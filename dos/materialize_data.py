"""Materialize the recovered application data as C initializers.

This is a source-generation step, never a DLL patching step. It writes only
APPHEAD.C and DATA.C in this directory. The original image is read-only.
"""
import os
from collections import defaultdict
from hashlib import sha256
import json
from pathlib import Path
import re
import sys

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get('RETRO_WORKSPACE', '.'))
sys.path.insert(0, str(ROOT / 'tools/ne16'))
from ne_parse import parse
sys.path.insert(0, str(HERE))
import records

TARGET = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/wg2-dos-harness/modules/CXO-LORD-d2253921/CXO-LORD.DLL'
EXPECTED = 'd225392185f8975fb58e1ed1b5579be80e93095c3e4c9953c72cd7f27fdcf842'
image = TARGET.read_bytes()
assert sha256(image).hexdigest() == EXPECTED
segment = parse(TARGET)['segments'][2]
data = image[segment['file_offset']:segment['file_offset'] + segment['size']]
assert len(data) == 8109

symbols = defaultdict(list)
for part in ('01', '02', '03'):
    mapping = json.loads((ROOT / 'src' / f'part{part}_map.json').read_text())
    for name, location in mapping['symbols'].items():
        if location.get('segment') == 3 and name not in symbols[location['offset']]:
            symbols[location['offset']].append(name)
tail_source = (ROOT / 'src' / 'part02.c').read_text()
tail_source = tail_source[tail_source.index('void DP_ENTRY sub_2_30da()\n{'):
                          tail_source.index('#pragma option -O-b', tail_source.index('void DP_ENTRY sub_2_30da()\n{'))]
tail_names = set(re.findall(r'\b[A-Za-z_][A-Za-z_0-9]*\b', tail_source))
for offset, names in symbols.items():
    preferred = [name for name in names if name[1:] in tail_names]
    if preferred:
        chosen = preferred[-1]
        names.remove(chosen)
        names.insert(0, chosen)
symbols[2752].remove('_data_0ac0')
symbols[2752].insert(0, '_data_0ac0')
symbols[3593].remove('_data_0e09')
symbols[3593].insert(0, '_data_0e09')
symbols[2026].remove('_d_07ea')
symbols[2026].insert(0, '_d_07ea')

def aliases(offset):
    return []

# --- C type recovery -------------------------------------------------------
# The types come from the extern declarations in src/ (part01-03.c, common.h).
# DATA.C is a separate translation unit, so each public keeps its recovered
# name and gets the strongest type any coincident alias was declared with.
DECLARATION = re.compile(
    r'^\s*extern\s+(?P<base>struct\s*\w*\s*\{[^}]*\}|unsigned char|char|int|long|float|FILE)'
    r'\s+(?P<rest>[^;()]*);')
DECLARATOR = re.compile(
    r'\s*(?P<pre>(?:far\s*)?\*?\s*(?:far\s*)?)(?P<name>\w+)\s*(?P<dims>(?:\[[^\]]*\])*)\s*')
SIZES = {'char': 1, 'unsigned char': 1, 'int': 2, 'long': 4, 'float': 4}
declared = defaultdict(list)
for source in ('part01.c', 'part02.c', 'part03.c', 'common.h'):
    for line in (ROOT / 'src' / source).read_text().splitlines():
        match = DECLARATION.match(re.sub(r'/\*.*?\*/', '', line))
        if not match:
            continue
        base = re.sub(r'\s+', ' ', match.group('base'))
        for declarator in match.group('rest').split(','):
            item = DECLARATOR.fullmatch(declarator)
            if not item:
                continue
            kind = ('pointer' if '*' in item.group('pre')
                    else 'array' if item.group('dims') else 'scalar')
            declared[item.group('name')].append((kind, base))

def recovered_type(names, size):
    """Return (kind, base) for a data cell, strongest declaration first."""
    found = [entry for name in names for entry in declared[name.removeprefix('_')]]
    def rank(entry):
        kind, base = entry
        if kind == 'pointer':
            return 0
        if kind == 'scalar' and base in ('long', 'float'):
            return 1
        if kind == 'scalar' and base.startswith('struct'):
            return 2
        if kind == 'scalar' and base == 'int':
            return 3
        if kind == 'array' and base not in ('char', 'unsigned char'):
            return 4
        if kind == 'scalar':
            return 5
        return 6
    for kind, base in sorted(found, key=rank):
        width = 4 if kind == 'pointer' or base.startswith('struct') else SIZES[base]
        if width <= size:
            return kind, base, width
    return 'array', 'unsigned char', 1

def c_string(blob):
    """Escape cp437 bytes as a C string literal body (octal for non-ASCII)."""
    out = []
    for value in blob:
        if value == 0x0a:
            out.append('\\n')
        elif value in (0x22, 0x5c):
            out.append('\\' + chr(value))
        elif value == 0x3f and out and out[-1] in ('?', '\\?'):
            out.append('\\?')  # never spell a trigraph
        elif 0x20 <= value < 0x7f:
            out.append(chr(value))
        else:
            out.append(f'\\{value:03o}')
    return ''.join(out)

stats = defaultdict(lambda: [0, 0])  # category -> [items, bytes]
def count(category, size):
    stats[category][0] += 1
    stats[category][1] += size

def spelled(kind, base):
    if kind == 'pointer':
        return base + ' far *'
    return 'struct ' + base[base.index('{'):] if base.startswith('struct') else base

def zero_cell(primary, names, offset, size):
    kind, base, width = recovered_type(names, size)
    lines = []
    # Borland C++ 4.52 word-aligns every non-char global, so a number at an odd
    # offset must be a member of a packed record (records.py).
    assert not (offset % 2 and width > 1), (primary, hex(offset))
    if kind == 'pointer':
        lines.append(f'{base} far *{primary} = 0;')
        count('typed pointer', width)
    elif kind == 'scalar' and base.startswith('struct'):
        fields = base[base.index('{'):]
        lines.append(f'struct {fields} {primary} = {{0, 0}};')
        count('typed struct', width)
    elif kind == 'scalar':
        lines.append(f'{base} {primary} = 0;')
        count('typed scalar', width)
    elif base in ('char', 'unsigned char'):
        lines.append(f'{base} {primary}[{size}] = {{0}};')
        count('zero-initialized array', size)
        return lines
    else:
        assert size % width == 0, (primary, size)
        lines.append(f'{base} {primary}[{size // width}] = {{0}};')
        count('typed scalar', size)
        return lines
    if size > width:
        # Bytes after a recovered scalar that no reconstructed code names.
        # A compiler-aligned object; two-byte cells claim no more than that.
        rest = size - width
        assert not rest % 2 and not (offset + width) % 2, (primary, size)
        lines.append(f'int unreferenced_{offset + width:04x}[{rest // 2}] = {{0}}; /* no code refers to it */')
        count('unreferenced cells (int assumed)', rest)
    return lines

def text_cell(primary, blob):
    if blob.endswith(b'\0') and 0 not in blob[:-1]:
        count('C string', len(blob))
        return [f'char {primary}[] = "{c_string(blob[:-1])}";']
    # A fragment whose terminator belongs to the next public (the code enters
    # the same text at more than one offset): exact-fit C string initializer.
    assert 0 not in blob, (primary, blob)
    count('C string', len(blob))
    return [f'char {primary}[{len(blob)}] = "{c_string(blob)}";']

head = [
    '/* Recovered offsets 0000-004c of the application data segment. */',
    '/* Included at the top of COMBINED.C: the target relocation records show that */',
    '/* these bytes and the code came from one object (segment fixups carry base 0). */',
    'extern char data_0abc[];',
    'int far _loadds game_input(void);',
    'void far _loadds sub_2_30da();',
    'void far idle_callback(void);',
    'char far *d_0000 = (char far *)data_0abc; /* version text */',
]
for offset in (4, 6, 8, 10, 12, 14):
    primary = symbols[offset][0].removeprefix('_')
    head.append(f'int {primary} = {int.from_bytes(data[offset:offset + 2], "little")};')
    head.extend(aliases(offset))
MODULE_FIELDS = ('lonrou', 'sttrou', 'stsrou', 'injrou', 'lofrou', 'huprou',
                 'mcurou', 'dlarou', 'finrou')
module_values = {'sttrou': 'game_input', 'stsrou': 'sub_2_30da',
                 'finrou': 'idle_callback'}
assert not any(data[16:41])
for index, field in enumerate(MODULE_FIELDS):
    cell = data[41 + 4 * index:45 + 4 * index]
    assert (field in module_values) == any(cell), field
head += [
    '/* MAJORBBS.H "struct module" (module interface block); the SDK header is */',
    '/* included later, after the build-only renames, so the layout is restated. */',
    'struct app_module {',
    '    char descrp[25];            /* description for main menu */',
    '    int (far *lonrou)();        /* user logon supplemental routine */',
    '    int (far *sttrou)();        /* input routine if selected */',
    '    void (far *stsrou)();       /* status-input routine if selected */',
    '    int (far *injrou)();        /* "injoth" routine for this module */',
    '    int (far *lofrou)();        /* user logoff supplemental routine */',
    '    void (far *huprou)();       /* hangup (lost carrier) routine */',
    '    void (far *mcurou)();       /* midnight cleanup routine */',
    '    void (far *dlarou)();       /* delete-account routine */',
    '    void (far *finrou)();       /* finish-up (sys shutdown) routine */',
    '};',
    'struct app_module app_module_head = {',
    '    "",',
    *[f'    {module_values.get(field, "0")}, /* {field} */' for field in MODULE_FIELDS[:-1]],
    f'    {module_values["finrou"]} /* finrou */',
    '};',
    '#define data_0010 ((char *)&app_module_head)',
]
(HERE / 'APPHEAD.C').write_text('\n'.join(head) + '\n')

body = [
    '/* Recovered initialized application data and string pool. */',
    '/* The combined code object supplies offsets 0000-015b. */',
    '#include <stdio.h>',
    '#include "RECORDS.H"',
]
(HERE / 'RECORDS.H').write_text(records.header())
body += zero_cell('d_015c', ['_d_015c'], 0x15c, 4)
offsets = sorted(x for x in symbols if x >= 352 and x < len(data))
assert offsets[0] == 352
for i, offset in enumerate(offsets):
    end = offsets[i + 1] if i + 1 < len(offsets) else len(data) - 1
    primary = symbols[offset][0].removeprefix('_')
    blob = data[offset:end]
    record = records.covered(offset)
    if record:
        tag, name, start, size = record
        if offset != start:
            continue
        blob = data[start:start + size]
        if any(blob):
            command, scale = blob[:7], __import__('struct').unpack('<f', blob[7:])[0]
            assert name == 'scale_literals' and command.endswith(b'\0')
            value = f'{{"{c_string(command[:-1])}", {scale:.1f}f}}'
        else:
            value = '{0}'
        body.append(f'struct {tag} {name} = {value};')
        count('packed record', size)
        tail = min(x for x in offsets if x >= start + size) - start - size
        if tail:
            # the compiler aligns the next object to a word itself
            assert tail == 1 and not data[start + size]
            count('alignment', tail)
        continue
    if offset == 0x0ab8:
        # d_0000 at offset 0 points at 0abc; give that address its own build-only name.
        assert end == 0x0ac0 and not any(blob[:4])
        body += zero_cell(primary, symbols[offset], offset, 4)
        body += text_cell('data_0abc', blob[4:])
    elif blob == b'\0' and offset >= 0x0abc:
        # A one-byte public inside the string pool is the empty string.
        body.append(f'char {primary}[] = "";')
        count('C string', 1)
    elif not any(blob):
        body += zero_cell(primary, symbols[offset], offset, len(blob))
    else:
        body += text_cell(primary, blob)
    body.extend(aliases(offset))
# With the terminator initialized, TLINK pads the group to the word-aligned BSS
# segment and writes 8,110 bytes; as the first BSS byte it writes the target's 8,109.
body.append('/* Terminator of the last string, kept in BSS so the segment is 8,109 bytes. */')
body.append('char app_data_terminal_nul;')
(HERE / 'DATA.C').write_text('\n'.join(body) + '\n')
assert sum(size for _, size in stats.values()) == len(data) - 1 - 348
print(f'Generated APPHEAD.C and DATA.C for {len(data)} data bytes')
for category in sorted(stats):
    print(f'  DATA.C {category}: {stats[category][0]} items, {stats[category][1]} bytes')
