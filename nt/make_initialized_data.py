"""Recover the target's initialized C data contributions without binary patching.

The module prefix is emitted as typed C (settings as shorts, the Worldgroup
module interface block with symbolic function pointers) and the string pool as
one readable C string literal per NUL-terminated text.  Nothing is printed
beyond item and byte counts.
"""
from pathlib import Path
import os
import re
import pefile

HERE = Path(__file__).resolve().parent
TARGET = Path(os.environ.get('DP_NT_DLL', os.path.join(os.environ.get('RETRO_WORKSPACE', '.'), 'research/nextgen-bbs/linux-live/byo-all/dp-extracted/CWD_LORD.DLL')))
pe = pefile.PE(str(TARGET))
data = next(section.get_data() for section in pe.sections if section.Name.rstrip(b'\0') == b'DATA')

assert len(data) == 0x1a00
assert int.from_bytes(data[0xc8:0xcc], 'little') == 0x40922b
assert int.from_bytes(data[0xf8:0xfc], 'little') == 0x401b7b
assert int.from_bytes(data[0xfc:0x100], 'little') == 0x40401c
assert int.from_bytes(data[0x114:0x118], 'little') == 0x402ae6


def short(offset):
    return int.from_bytes(data[offset:offset + 2], 'little', signed=True)


# 0xc8 version pointer, 0xcc six shorts, 0xd8 struct module (natural -a4 layout:
# descrp[25] padded to 28, then nine 4-byte routine pointers, 64 bytes).
MODULE = 0xd8
FIELDS = ('lonrou', 'sttrou', 'stsrou', 'injrou', 'lofrou', 'huprou',
          'mcurou', 'dlarou', 'finrou')
SETTINGS = ('maximum_needs', 'script_count', 'lines_per_pass', 'minimum_age',
            'trips_per_day', 'registered')
ROUTINES = {'sttrou': '(int (*)(void))game_input', 'stsrou': 'continue_script',
            'finrou': 'idle_callback'}
assert not any(data[MODULE:MODULE + 28])
for index, field in enumerate(FIELDS):
    cell = data[MODULE + 28 + 4 * index:MODULE + 32 + 4 * index]
    assert (field in ROUTINES) == any(cell), field
settings = [short(offset) for offset in range(0xcc, 0xd8, 2)]
module_lines = ''.join(
    f'        {ROUTINES.get(field, "0")}{"," if field != FIELDS[-1] else ""} /* {field} */\n'
    for field in FIELDS)
(HERE / 'DATA_PREFIX.C').write_text(
    '/* Native initialized module prefix; pointer cells remain link relocations. */\n'
    '#include "nt.h"\n'
    'extern short game_input(void);\n'
    'extern void continue_script(void), idle_callback(void);\n'
    'struct module_settings module_settings = {\n'
    '    nt_strings, /* version */\n'
    + ''.join(f'    {value}, /* {name} */\n' for name, value in zip(SETTINGS, settings)) +
    '    {\n'
    '        "", /* descrp */\n'
    + module_lines +
    '    }\n'
    '};\n')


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


# The module contribution ends at 0x1708. TLINK32 aligns the following CRT
# contribution to 0x1710 and emits the eight zero bytes between them.
assert int.from_bytes(data[0x1710:0x1714], 'little') == 0x40869b
START, END = 0x22b, 0x1708
pool = data[START:END]
assert pool.endswith(b'\0')

# STRING_NAMES.H is the maintained list of names for addresses in the pool.
known = {int(offset, 16): name for name, offset in re.findall(
    r'#define (\w+) \(nt_strings \+ (0x[0-9a-f]+)\)',
    (HERE / 'STRING_NAMES.H').read_text())}

lines = [
    '/* Module string pool: one C string per NUL-terminated text, in target order. */',
    '/* STRING_NAMES.H addresses the pool as nt_strings + offset, so these         */',
    '/* definitions must stay contiguous and in this order (the exact link checks  */',
    '/* it).  Each comment gives the pool offset and any names inside the text.    */',
]
offset = 0
strings = 0
while offset < len(pool):
    end = pool.index(b'\0', offset)
    name = 'nt_' + (known[offset] if offset else 'strings')
    notes = [f'+0x{offset:04x}'] + [f'{known[inner]} at +0x{inner:04x}'
                                    for inner in range(offset + 1, end + 1) if inner in known]
    lines.append(f'char {name}[] = "{c_string(pool[offset:end])}"; /* {", ".join(notes)} */')
    strings += 1
    offset = end + 1
assert offset == len(pool)
(HERE / 'DATA_STRINGS.C').write_text('\n'.join(lines) + '\n')
print(f'DATA_PREFIX.C: 1 symbolic data pointer, {len(settings)} shorts ({2 * len(settings)} bytes), '
      f'struct module (64 bytes, {len(ROUTINES)} symbolic routine pointers); 0 raw bytes')
print(f'DATA_STRINGS.C: {strings} C strings, {len(pool)} bytes; 0 raw bytes')
