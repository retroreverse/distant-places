"""Fail closed on regenerated-source readability and implementation regressions."""
import json
import re
from pathlib import Path
from humanize import TOKEN, UNITS

HERE = Path(__file__).resolve().parent
PLACEHOLDER = re.compile(r'^(?:sub_\w*|data_\w*|d\d*_\w*|s_\w*|g_\w*|loc_\w*|lab_\w*|arg\d+|var\d+|tmp\d+|pad\w*|unknown\w*|unreferenced_\w*|p\d+_[sg][0-9a-f]+)$')
FUNCTION = re.compile(r'^([^\n;{}]*\b(\w+)\([^\n]*\)\n\{)', re.M)

def code_only(text):
    return TOKEN.sub(lambda m: ' ' if m[0].startswith(('"', "'", '/*', '//')) else m[0], text)

def inspect(sources, manifest):
    errors = []
    if set(sources) != set(UNITS):
        errors.append('generated unit inventory changed')
    placeholders = set()
    gotos = comments = offsets = 0
    seen = set()
    expected = {(f['unit'], f['name']): f for f in manifest['functions']}
    for unit, text in sources.items():
        code = code_only(text)
        placeholders.update(t for t in re.findall(r'\b\w+\b', code) if PLACEHOLDER.fullmatch(t))
        if re.search(r'\b(?:__emit__|__asm__|__asm|_asm|asm)\b', code):
            errors.append(unit + ': assembly/emit escape')
        if re.search(r'\{\s*0x[\da-f]+\s*,\s*0x[\da-f]+\s*,\s*0x[\da-f]+', code, re.I) or re.search(r'(?:\\x[\da-f]{2}){3}', text, re.I):
            errors.append(unit + ': raw hex byte run')
        for match in re.finditer(r'\bgoto\s+(\w+)\s*;', text):
            gotos += 1
            if not re.match(r' /\* \(sic\) .+? \*/', text[match.end():]):
                errors.append(unit + ': undocumented goto ' + match[1])
        offsets += len(re.findall(r'/\* \+0x[\da-f]+', text, re.I))
        for match in FUNCTION.finditer(code):
            key = unit, match[2]
            seen.add(key)
            if key not in expected:
                errors.append('unregistered function: ' + str(key))
        if unit.startswith('PART'):
            for match in FUNCTION.finditer(text):
                key = unit, match[2]
                if key not in expected:
                    continue
                prefix = text[:match.start()].rstrip()
                comment = re.search(r'/\*((?:(?!/\*|\*/).)*)\*/$', prefix, re.S)
                address = 'Original address: 02:%04X.' % expected[key]['offset']
                if not comment or address not in comment[1]:
                    errors.append('missing/wrong function documentation: ' + str(key))
                else:
                    comments += 1
    if placeholders:
        errors.append('placeholder identifiers: ' + ', '.join(sorted(placeholders)))
    if seen != set(expected) or comments != 63:
        errors.append('function inventory/documentation must cover all 63 entries')
    if gotos != 4:
        errors.append('review the retained goto inventory (expected four)')
    if offsets < 100:
        errors.append('struct offset documentation lost')
    return dict(placeholders=len(placeholders), gotos=gotos, sic_gotos=gotos,
                function_comments=comments, struct_offsets=offsets, errors=errors)

def main():
    # Include unexpected historical C/H units so they cannot evade the scan.
    sources = {p.name: p.read_text() for p in HERE.iterdir() if p.suffix.lower() in ('.c', '.h')}
    result = inspect(sources, json.loads((HERE/'human_names.json').read_text()))
    (HERE/'source-audit.json').write_text(json.dumps(result, indent=2)+'\n')
    print(json.dumps(result))
    if result['errors']:
        raise SystemExit(1)

if __name__ == '__main__':
    main()
