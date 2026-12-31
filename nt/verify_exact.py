"""Compare the unpatched Borland link with the archived DLL."""
from pathlib import Path
import hashlib
import json
import os
import pefile
import subprocess

HERE = Path(__file__).resolve().parent
TARGET = Path(os.environ.get(
    'DP_NT_DLL',
    os.path.join(os.environ.get('RETRO_WORKSPACE', '.'), 'research/nextgen-bbs/linux-live/byo-all/dp-extracted/CWD_LORD.DLL')))
CANDIDATE = HERE / 'cwd_lord.DLL'

target = TARGET.read_bytes()
candidate = CANDIDATE.read_bytes()
EXPECTED_SHA256 = '9958716608c0626cc39e9bc448db26c849f2670b6f25014f3512be478ac927f8'
if hashlib.sha256(target).hexdigest() != EXPECTED_SHA256:
    raise SystemExit('Reference DLL SHA-256 differs from the recorded exact target')
cmp_returncode = subprocess.run(['cmp', '-s', str(CANDIDATE), str(TARGET)],
                                check=False).returncode
target_pe = pefile.PE(data=target)
candidate_pe = pefile.PE(data=candidate)

def count_diff(a, b):
    return sum(x != y for x, y in zip(a, b)) + abs(len(a) - len(b))

sections = {}
for original, rebuilt in zip(target_pe.sections, candidate_pe.sections):
    name = original.Name.rstrip(b'\0').decode('ascii')
    sections[name] = {
        'target_bytes': len(original.get_data()),
        'candidate_bytes': len(rebuilt.get_data()),
        'byte_diff': count_diff(original.get_data(), rebuilt.get_data()),
    }
result = {
    'cmp_returncode': cmp_returncode,
    'target_sha256': hashlib.sha256(target).hexdigest(),
    'candidate_sha256': hashlib.sha256(candidate).hexdigest(),
    'target_bytes': len(target),
    'candidate_bytes': len(candidate),
    'total_byte_diff': count_diff(target, candidate),
    'pe_header_byte_diff': count_diff(target[:0x400], candidate[:0x400]),
    'sections': sections,
    'timestamp': hex(candidate_pe.FILE_HEADER.TimeDateStamp),
    'subsystem': candidate_pe.OPTIONAL_HEADER.Subsystem,
}
(HERE / 'exact-result.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps(result, indent=2))
if result['total_byte_diff'] or cmp_returncode:
    raise SystemExit(1)
