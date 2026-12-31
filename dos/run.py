import os,subprocess,pathlib,sys
p=pathlib.Path(__file__).resolve().parent; base=pathlib.Path(os.environ.get('RETRO_WORKSPACE', '.')) / 'research'
# Clean both generated source and compiled output: stale objects must never mask a compiler failure.
for stale in ('APPHEAD.C','DATA.C','RECORDS.H','COMMON.H','DISTANT.H','COMBINED.C','PART01.C','PART02.C','PART03.C','COMBINED.OBJ','DATA.OBJ','LINK.RC','CXO-LORD.DLL'):
 (p/stale).unlink(missing_ok=True)
subprocess.run([sys.executable, str(p/'materialize_data.py')], check=True)
subprocess.run([sys.executable, str(p/'prepare.py')], check=True)
subprocess.run([sys.executable, str(p/'audit_sources.py')], check=True)
for stale in ('LINK.RC', 'CXO-LORD.DLL'):
 (p/stale).unlink(missing_ok=True)
env=dict(os.environ,SDL_VIDEODRIVER='dummy',SDL_AUDIODRIVER='dummy'); env.pop('DISPLAY',None);env.pop('WAYLAND_DISPLAY',None)
for kind in ('CONFIG','STATE','CACHE','DATA'):
 q=p/('xdg-'+kind.lower());q.mkdir(exist_ok=True);env['XDG_'+kind+'_HOME']=str(q)
args=['timeout','240','dosbox-staging','-conf',str(p/'dosbox.conf'),'-noprimaryconf','-c','mount b '+str(base/'dos-ico/toolchain/BC45'),'-c','mount p '+str(base/'wg200-patches/toolchain/PHAR312/BC4/LIB'),'-c','mount q '+str(base/'wg200-patches/toolchain/PHAR312/INC'),'-c','mount s '+str(base/'wg200-patches/work/base200/src'),'-c','mount w '+str(base/'wg200-patches/toolchain/WG20DLIB'),'-c','mount c '+str(p),'-c','c:','-c','RUN.BAT','-c','exit']
with (p/'dosbox.log').open('w') as f: x=subprocess.run(args,env=env,stdout=f,stderr=subprocess.STDOUT)
link_log=(p/'LINK.LOG').read_text('cp437','replace') if (p/'LINK.LOG').exists() else ''
link_exit=(p/'LINK.RC').read_text('cp437','replace').strip() if (p/'LINK.RC').exists() else '?'
print('dosbox',x.returncode,'tlink',link_exit)
print(link_log.strip())
if x.returncode or link_exit!='0' or 'Error:' in link_log or 'Fatal:' in link_log or not (p/'CXO-LORD.DLL').exists():
 raise SystemExit('whole-DLL link failed')

# Literal comparison includes the NE header, all relocations, gaps and final extent.
subprocess.run([sys.executable, str(p/'compare.py')], check=True)
