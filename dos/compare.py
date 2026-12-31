"""Report literal file differences from the original Distant Places 1.2D DLL."""
import os
from collections import Counter
from hashlib import sha256
from pathlib import Path
import sys

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get('RETRO_WORKSPACE', '.'))
sys.path.insert(0, str(ROOT / 'tools/ne16'))
from ne_parse import parse  # noqa: E402

TARGET = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/wg2-dos-harness/modules/CXO-LORD-d2253921/CXO-LORD.DLL'
BUILT = HERE / 'CXO-LORD.DLL'
expected = 'd225392185f8975fb58e1ed1b5579be80e93095c3e4c9953c72cd7f27fdcf842'
a, b = TARGET.read_bytes(), BUILT.read_bytes()
assert sha256(a).hexdigest() == expected
try:
    image, candidate = parse(TARGET), parse(BUILT)
except (ValueError, IndexError) as error:
    raise SystemExit('invalid/truncated DLL: ' + str(error)) from error
regions = [
    ('header and NE tables', 0, 1024),
    ('startup code', 1024, 1024 + 1714),
    ('first alignment gap', 1024 + 1714, 3584),
    ('application code', 3584, 3584 + 30970),
    ('second alignment gap', 3584 + 30970, 47616),
    ('data and remaining file', 47616, len(a)),
]
total = 0
for name, start, end in regions:
    overlap = max(0, min(end, len(a), len(b)) - start)
    changed = sum(a[start + i] != b[start + i] for i in range(overlap))
    absent = max(0, end - max(len(b), start))
    total += changed + absent
    print(f'{name}: {changed} changed, {absent} absent, {changed + absent} total')
print(f'target: {len(a)} bytes {sha256(a).hexdigest()}')
print(f'built:  {len(b)} bytes {sha256(b).hexdigest()}')
print(f'literal byte differences: {total}')
print('target segments:', [(s['size'], s['bss']) for s in image['segments']])
print('built segments: ', [(s['size'], s['bss']) for s in candidate['segments']])
for target_segment, built_segment in zip(image['segments'], candidate['segments']):
    if not target_segment['file_offset'] or not built_segment['file_offset']:
        print(f"segment {target_segment['segment']}: BSS-only, target {target_segment['bss']} bytes, built {built_segment['bss']} bytes")
        continue
    target_bytes = a[target_segment['file_offset']:target_segment['file_offset'] + target_segment['size']]
    built_bytes = b[built_segment['file_offset']:built_segment['file_offset'] + built_segment['size']]
    changed = sum(x != y for x, y in zip(target_bytes, built_bytes))
    print(f"segment {target_segment['segment']}: {changed} changed, {max(0, len(built_bytes)-len(target_bytes))} extra, {max(0, len(target_bytes)-len(built_bytes))} absent")
print('target relocations:', dict(Counter(r['segment'] for r in image['relocations'])))
print('built relocations: ', dict(Counter(r['segment'] for r in candidate['relocations'])))
print('export names and ordinals equal:', image['names'] == candidate['names'])

if a != b:
    raise SystemExit('whole-DLL mismatch (including relocations and file extent)')
