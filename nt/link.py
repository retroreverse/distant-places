"""Headless, unpatched Borland whole-image link experiment.

The input objects and DATA.C are the existing diagnostic build.  This script
never writes to the original DLL or to the function-level verifier's outputs.
"""
from pathlib import Path
import os
import subprocess
import sys

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get('RETRO_WORKSPACE', '.'))
BC = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/nt-gsbl/toolchain/BC5'
SDK = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/wg32x-patches/b/t/c5/gen'
GAL = Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research/elwynor-rebuilds/ezeglobs/build/nt-sdk/galgsbl.lib'

def win(path):
    return 'Z:' + str(path.resolve()).replace('/', '\\')

def main():
    old = (ROOT / 'build/whole-link/LINK2.RSP').read_text().strip()
    prefix, _dll, _map, libs = old.rsplit(',', 3)
    if (HERE / 'OBJ/DATA.OBJ').exists():
        import re
        prefix = re.sub(r'Z:\\home\\retroreverse\\agent\\dedos\\reconstructions\\distant-places-nt-decomp\\build\\([^\\,+]+\.obj)',
                        lambda m: win(HERE / 'OBJ' / m.group(1)), prefix, flags=re.I)
        prefix = prefix.replace(win(ROOT / 'build/whole-link/DATA.OBJ'), win(HERE / 'OBJ/DATA.OBJ'))
    libs += '+' + win(SDK / 'wgserver.lib') + '+' + win(GAL)
    rsp = HERE / 'LINK.RSP'
    rsp.write_text(','.join((prefix, win(HERE / 'CAND.DLL'), win(HERE / 'CAND.MAP'), libs, win(HERE / 'CWD_LORD.DEF'))) + '\n')
    env = dict(os.environ, DISPLAY='', SDL_VIDEODRIVER='dummy', SDL_AUDIODRIVER='dummy', WINEDEBUG='-all', WINEDLLOVERRIDES='winemenubuilder.exe=d', WINEPREFIX=str(HERE / 'wineprefix'))
    if not (HERE / 'wineprefix/system.reg').exists():
        subprocess.run(['wineboot', '-u'], cwd=HERE, env=env, check=True)
    cmd = ['wine', str(BC / 'BIN/TLINK32.EXE'), '@' + win(rsp)]
    p = subprocess.run(cmd, cwd=HERE, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    (HERE / 'LINK.LOG').write_text(p.stdout)
    print('command:', ' '.join(cmd))
    print('exit:', p.returncode)
    print('errors:', sum('Error:' in line for line in p.stdout.splitlines()))
    print('\n'.join(p.stdout.splitlines()[:8]))
    return p.returncode

if __name__ == '__main__':
    sys.exit(main())
