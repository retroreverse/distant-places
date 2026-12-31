"""Rebuild and verify the byte-exact DLL from C and Borland tools."""
from pathlib import Path
import os
import subprocess
import sys

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get('RETRO_WORKSPACE', '.'))
BC = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/nt-gsbl/toolchain/BC5'

def win(path):
    return 'Z:' + str(path.resolve()).replace('/', '\\')

def run(cmd, env=None):
    process = subprocess.run(cmd, cwd=HERE, env=env, text=True,
                             stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                             timeout=120)
    if process.returncode:
        raise RuntimeError(f'{cmd[0]} exited {process.returncode}: {process.stdout[-1500:]}')
    label = next((Path(str(arg)).name for arg in cmd[1:]
                  if str(arg).endswith('.py')), Path(cmd[1]).name if len(cmd) > 1 else Path(cmd[0]).name)
    print(label, 'exit 0')

# Every invocation rebuilds from generated data, fresh imports, and a fresh
# object/image. A stale successful link can never satisfy verification.
(HERE / 'OBJ').mkdir(exist_ok=True)
for name in ('OBJ/ALLTYPED.OBJ', 'cwd_lord.DLL', 'cwd_lord.MAP',
             'WGS_INVERT.LIB', 'GAL_INVERT.LIB', 'DATA_PREFIX.C',
             'DATA_STRINGS.C', 'EXACT.RSP', 'EXACT.LOG',
             'exact-result.json', 'source-audit.json'):
    (HERE / name).unlink(missing_ok=True)
run([sys.executable, '-B', str(HERE / 'make_initialized_data.py')])
run([sys.executable, '-B', str(HERE / 'verify_sources.py')])
run([sys.executable, '-B', '-m', 'unittest', '-q', 'test_verify_sources.py'])

env = dict(os.environ, DISPLAY='', SDL_VIDEODRIVER='dummy',
           SDL_AUDIODRIVER='dummy', WINEDEBUG='-all', WINEDLLOVERRIDES='winemenubuilder.exe=d',
           WINEPREFIX=str(HERE / 'wineprefix'))
if not (HERE / 'wineprefix/system.reg').exists():
    run(['wineboot', '-u'], env)
for stem in ('WGS', 'GAL'):
    run(['wine', str(BC / 'BIN/IMPLIB.EXE'),
         win(HERE / f'{stem}_INVERT.LIB'),
         win(HERE / f'{stem}_INVERT.DEF')], env)
run(['wine', str(BC / 'BIN/BCC32.EXE'), '-c', '-3', '-Od', '-k-', '-a4',
     '-I' + win(ROOT / 'src'),
     '-o' + win(HERE / 'OBJ/ALLTYPED.OBJ'),
     win(HERE / 'ALLDATA_TYPED.C')], env)
run([sys.executable, '-B', str(HERE / 'link_exact.py')])
run([sys.executable, '-B', str(HERE / 'verify_exact.py')])
