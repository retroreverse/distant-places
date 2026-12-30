"""Audit the maintained whole-DLL C without printing proprietary string data."""
from pathlib import Path
import json
import re

HERE = Path(__file__).resolve().parent
PLACEHOLDER = re.compile(
    r'\b(?:sub_\w+|routine_\w+|loc_\w+|g_\w+|d\d+_\w+|s_\w+|arg[12]|unk_0x\w+)\b')
# These shared edges are part of the observed Borland control flow. Each has
# an adjacent (sic) explanation; any additional edge requires explicit review.
GOTO_EDGES = {'continue_script.c': ['loop_check'],
              'replace_text.c': ['restart', 'replace_match']}
LITERALS_AND_COMMENTS = re.compile(
    r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', re.S)


def code_only(text):
    """Mask literals and comments while preserving line boundaries."""
    return LITERALS_AND_COMMENTS.sub(
        lambda match: re.sub(r'[^\n]', ' ', match[0]), text)


def load_sources():
    return {path.name: path.read_text() for path in HERE.iterdir()
            if path.is_file() and path.suffix.lower() in ('.c', '.h')}


def audit(sources, manifest):
    """Return file/rule pairs only; never include source lines or string values."""
    errors = []
    for name, text in sources.items():
        code = code_only(text)
        if PLACEHOLDER.search(text):
            errors.append((name, 'placeholder'))
        if re.search(r'\b(?:asm|__asm|__asm__|__emit__|_emit)\b', code):
            errors.append((name, 'inline assembly or byte emission'))
        if (re.search(r'(?:\\x[0-9a-fA-F]{2}){3,}', text) or
                re.search(r'0x[0-9a-fA-F]{1,2}\s*,\s*0x[0-9a-fA-F]{1,2}\s*,\s*0x[0-9a-fA-F]{1,2}\b', code)):
            errors.append((name, 'raw hex byte run'))
        edges = re.findall(r'\bgoto\s+(\w+)\s*;', code)
        if sorted(edges) != sorted(GOTO_EDGES.get(name, [])):
            errors.append((name, 'unreviewed goto edges'))
        for match in re.finditer(r'\bgoto\s+\w+\s*;', code):
            if '(sic)' not in text[max(0, match.start()-180):match.start()]:
                errors.append((name, 'undocumented shared edge'))
        # Headers and included BSS field lists carry one offset per member.
        if name == 'BSS_TYPED.C':
            members = text.splitlines()
        elif name.lower().endswith('.h'):
            members = [line for record in re.finditer(
                r'\b(?:typedef\s+)?struct(?:\s+\w+)?\s*\{([^{}]*)\}', text, re.S)
                for line in record[1].splitlines() if ';' in code_only(line)]
        else:
            members = []
        for member in members:
            if ';' in code_only(member) and not re.search(r'/\*\s*\+0x[0-9a-fA-F]+\b', member):
                errors.append((name, 'missing field offset'))
    seen = set()
    for entry in manifest:
        name = entry['name']
        filename = name + '.c'
        if name in seen:
            errors.append((filename, 'duplicate manifest function'))
        seen.add(name)
        text = sources.get(filename, '')
        comment = re.search(r'/\*\n \* [^\n]+\n \* Original address: '
                            + re.escape(entry['original_address']) + r'\.\n \*/\n'
                            + r'[^\n;{}]*\b' + re.escape(name) + r'\(', text)
        if not comment:
            errors.append((filename, 'missing or incorrect function provenance'))
    # Keep the manifest complete when a new function source is added to ALL.C.
    includes = set(re.findall(r'#include "([^"]+\.c)"', sources.get('ALL.C', '')))
    if includes != {entry['name'] + '.c' for entry in manifest}:
        errors.append(('ALL.C', 'function manifest differs from compiled source list'))
    return errors


def main():
    sources = load_sources()
    manifest = json.loads((HERE/'humanized-functions.json').read_text())
    errors = audit(sources, manifest)
    result = {'source_files': len(sources), 'documented_functions': len(manifest),
              'placeholder_occurrences': sum(len(PLACEHOLDER.findall(text)) for text in sources.values()),
              'goto_edges': GOTO_EDGES, 'errors': errors}
    (HERE/'source-audit.json').write_text(json.dumps(result, indent=2)+'\n')
    print(f"Source audit: {len(sources)} files, {len(manifest)} documented functions, "
          f"{result['placeholder_occurrences']} placeholders, {len(errors)} errors")
    for name, rule in errors:
        print(f'{name}: {rule}')
    return bool(errors)


if __name__ == '__main__':
    raise SystemExit(main())
