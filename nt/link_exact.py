"""Link the reconstructed DLL with the original Borland clock and PE version."""
from pathlib import Path
import os
import subprocess
import time

HERE = Path(__file__).resolve().parent
BC = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/nt-gsbl/toolchain/BC5'
FAKETIME_LIB = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/elwynor-rebuilds/ezedmpst/classic/EZEDMPST/libfaketime.so.1'
PREFIX = HERE / 'faketime-final-prefix'

def win(path):
    return 'Z:' + str(path.resolve()).replace('/', '\\')

def run(cmd, env, timeout=120):
    process = subprocess.run(cmd, cwd=HERE, env=env, text=True,
                             stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                             timeout=timeout)
    if process.returncode:
        raise RuntimeError(f'{cmd[0]} exited {process.returncode}: {process.stdout[-1000:]}')
    return process.stdout

response = (HERE / 'TYPED_FINAL.RSP').read_text()
(HERE / 'EXACT.RSP').write_text(response.replace('-Tpd', '-V3.10 -Tpd', 1))
normal = dict(os.environ, DISPLAY='', SDL_VIDEODRIVER='dummy',
              SDL_AUDIODRIVER='dummy', WINEDEBUG='-all', WINEDLLOVERRIDES='winemenubuilder.exe=d',
              WINEPREFIX=str(PREFIX), TZ='UTC')
if not (PREFIX / 'system.reg').exists():
    run(['wineboot', '-u'], normal)
subprocess.run(['wineserver', '-k'], cwd=HERE, env=normal,
               stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
               timeout=20)
fake = dict(normal, LD_PRELOAD=str(FAKETIME_LIB),
            FAKETIME='1997-09-29 19:20:30',
            FAKETIME_DONT_FAKE_MONOTONIC='1')
server = subprocess.Popen(['wineserver', '-p'], cwd=HERE, env=fake,
                          stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                          start_new_session=True)
time.sleep(1)
try:
    output = run(['wine', str(BC / 'BIN/TLINK32.EXE'),
                  '@' + win(HERE / 'EXACT.RSP')], fake, 90)
    (HERE / 'EXACT.LOG').write_text(output)
    print('TLINK32 exit 0; errors', sum('Error:' in line for line in output.splitlines()))
finally:
    subprocess.run(['wineserver', '-k'], cwd=HERE, env=fake,
                   stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                   timeout=20)
