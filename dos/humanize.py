"""Final source transform. Names are reviewed in human_names.json; no binary writes.

SDK alias spelling and packed views remain distinct where their C types differ.
"""
import json
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
UNITS = ('APPHEAD.C', 'DATA.C', 'COMMON.H', 'DISTANT.H', 'RECORDS.H',
         'PART01.C', 'PART02.C', 'PART03.C', 'COMBINED.C')
TOKEN = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*|\b[A-Za-z_]\w*\b', re.S)

def rename(text, names):
    return TOKEN.sub(lambda m: names.get(m[0], m[0]), text)

def simplify(text, unit):
    if unit == 'PART01.C':
        start = text.index('int DP_ENTRY game_input(void)\n{')
        end = text.index('\n#pragma option -Od', start)
        body = text[start:end]
        body = body.replace('    if (imported_user->substt == 0)', '    do {\n    if (imported_user->substt == 0)', 1)
        body = body.replace('goto epilogue;', 'return _AX;')
        body = body.replace('epilogue:\n', '')
        body = re.sub(r'goto ret1(?:_[a-f])?;', 'break;', body)
        body = re.sub(r'^ret1(?:_[a-f])?:\n', '', body, flags=re.M)
        body = body.replace('    _AX = 1;', '    } while (0);\n    _AX = 1;')
        text = text[:start] + body + text[end:]
        start = text.index('int DP_ENTRY enter_external(void)\n{')
        end = text.index('\n\n#pragma option -Od', start)
        body = text[start:end]
        body = body.replace('    if (file != NULL) goto read_line;\n    prf(external_error);\n    goto failure;\nprocess_line:', '    do {\n    if (file == NULL) {\n        prf(external_error);\n        break;\n    }\n    while (fgets(line, 500, file)) {')
        body = body.replace('read_line:\n    if (fgets(line, 500, file)) goto process_line;', '    }')
        body = body.replace('failure:\n', '    } while (0);\n')
        text = text[:start] + body + text[end:]
    if unit == 'PART02.C':
        text = text.replace('goto done_exit;', 'return;').replace('done_exit:;', ';')
        text = text.replace('goto applied;', 'target_flag = 1; save_session_state(); return 0;').replace('        applied:\n', '')
        text = text.replace('goto do_btuinj;', 'btuinj(usrnum, 0xf0); return;')
        text = text.replace('goto do_clrmlt;', 'p02_clear_branch2(); btuinj(usrnum, 0xf0); return;')
        text = text.replace('            do_clrmlt:\n', '').replace('            do_btuinj:\n', '')
        text = text.replace('if (line_status_storage == 0) goto check_loop;', 'if (line_status_storage != 0) {')
        text = text.replace('    check_loop:\n', '        }\n')
    return text


def annotate(text, unit):
    reasons = {
        'restart': 'Restart crosses the nested copy loops; keep the direct backward branch to their shared initialization.',
        'replace_match': 'Single-character matches enter the shared writeback block inside the longer-match branch; duplicating that block changes BC 4.52 code layout.',
        'do_open': 'Zero wait skips the clock call and state reset, entering the shared open block inside the elapsed-wait branch.',
        'next_line': 'Keep the backward edge into the wait block; a structured do-while adds six application-code bytes with BC 4.52 -Ob.',
    }
    for label, reason in reasons.items():
        text = text.replace('goto ' + label + ';', 'goto ' + label + '; /* (sic) ' + reason + ' */')
    if unit == 'PART01.C':
        # Indent the two introduced single-pass blocks without altering tokens.
        start = text.index('int DP_ENTRY game_input(void)\n{')
        opened = text.index('    do {\n', start)
        closed = text.index('    } while (0);', opened)
        inner = text[opened + len('    do {\n'):closed]
        text = (text[:opened] + '    /* One pass shares the original AX = 1 exit across menu branches. */\n'
                + '    do {\n' + ''.join('    ' + line if line.strip() else line for line in inner.splitlines(True))
                + text[closed:])
        start = text.index('int DP_ENTRY enter_external(void)\n{')
        opened = text.index('    do {\n', start)
        closed = text.index('    } while (0);', opened)
        inner = text[opened + len('    do {\n'):closed]
        text = text[:opened] + '    do {\n' + ''.join('    ' + line if line.strip() else line for line in inner.splitlines(True)) + text[closed:]
    if unit == 'COMMON.H':
        offsets = [0, 0x160, 0x273, 0x386, 0x499, 0x7d4, 0x7d8]
        start = text.index('struct dp_utility_globals {')
        end = text.index('};', start)
        block = text[start:end]
        index = 0
        lines = []
        for line in block.splitlines():
            if ';' in line:
                line += ' /* +0x%03X */' % offsets[index]
                index += 1
            lines.append(line)
        text = text[:start] + '\n'.join(lines) + '\n' + text[end:]
    if unit == 'APPHEAD.C':
        offsets = iter([0] + [25 + 4*i for i in range(9)])
        start = text.index('struct app_module {')
        end = text.index('};', start)
        lines = []
        for line in text[start:end].splitlines():
            if ';' in line:
                line += ' /* +0x%02X */' % next(offsets)
            lines.append(line)
        text = text[:start] + '\n'.join(lines) + '\n' + text[end:]
    text = text.replace('struct position_words { unsigned low, high; }',
                        'struct position_words { unsigned low; /* +0x00 */ unsigned high; /* +0x02 */ }')
    text = text.replace('struct { int used, day; }',
                        'struct { int used; /* +0x00 */ int day; /* +0x02 */ }')
    text = text.replace('    char unused[2];', '    char stream_level[2]; /* +0x00 */')
    text = text.replace('    unsigned char flags;', '    unsigned char flags; /* +0x02 */')
    clears = 'entry end_of_file input_pause choice_pause leave_script return_to_menu restart_script restore_caller next_line'.split()
    names = {'p02_clear_branch%d' % (i+1): 'clear_' + name for i, name in enumerate(clears)}
    names.update({'p02_s17bb': 'arithmetic_command_view', 'p02_s17c0': 'compare_command_view'})
    text = rename(text, names)
    # Keep original oddities visible beside the retained source expressions.
    text = text.replace('return start_initial_script();', 'return start_initial_script(); /* (sic) Returning the void call prevents BC from merging distinct callback exits. */')
    text = text.replace('    _SI;\n    _DI;', '    _SI;\n    _DI; /* (sic) Empty callback retains the original register references. */')
    return text


def apply():
    manifest = json.loads((HERE / 'human_names.json').read_text())
    # Capture the generator inputs before this final transform for reproducible metrics.
    import audit_sources
    baseline = {}
    for unit in UNITS:
        raw = audit_sources.code_only((HERE / unit).read_text())
        for token in re.findall(r'\b\w+\b', raw):
            if audit_sources.PLACEHOLDER.fullmatch(token):
                category = 'p02_aliases' if token.startswith('p02_') else token.split('_')[0]
                baseline.setdefault(category, []).append(token)
    stats = {category: {'occurrences': len(tokens), 'distinct': len(set(tokens))}
             for category, tokens in baseline.items()}
    (HERE / 'baseline-audit.json').write_text(json.dumps(stats, indent=2) + '\n')
    for unit in UNITS:
        text = (HERE / unit).read_text()
        # Comments from the original recovery are historical rather than API documentation.
        if unit not in ('RECORDS.H',):
            text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
        text = re.sub(r'^#define (\w+) \1\n', '', text, flags=re.M)
        text = rename(text, manifest['names'])
        text = simplify(text, unit)
        text = annotate(text, unit)
        text = re.sub(r'^#define (\w+) \1\n', '', text, flags=re.M)
        if unit.startswith('PART'):
            for item in manifest['functions']:
                if item['unit'] != unit:
                    continue
                pattern = r'^([^\n;{}]*\b' + item['name'] + r'\([^\n]*\)\n\{)'
                comment = '/*\n * ' + item['purpose'] + '\n * Original address: 02:%04X.\n */\n' % item['offset']
                text, count = re.subn(pattern, lambda m: comment + m[0], text, flags=re.M)
                assert count == 1, (item, count)
        (HERE / unit).write_text(text)

if __name__ == '__main__':
    apply()

