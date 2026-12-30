from pathlib import Path
import json,re,shutil
import records
ROOT=Path(__file__).resolve().parents[2]
OUT=Path(__file__).resolve().parent
maps={n:json.loads((ROOT/'src'/f'part{n}_map.json').read_text()) for n in ('01','02','03')}
canonical={}
for n,d in maps.items():
 for f in d['functions']:
  canonical[frozenset(d['symbols'][f['symbol']].items())]=f['symbol'][1:]
imports={
 '_imported_registration':'bturno',
 '_imported_user':'usrptr','_imported_user_number':'usrnum',
 '_imported_argc':'margc','_imported_argv':'margv','_imported_input':'input',
}
data_primary={}
tail_source=(ROOT/'src'/'part02.c').read_text()
tail_source=tail_source[tail_source.index('void DP_ENTRY sub_2_30da()\n{'):tail_source.index('#pragma option -O-b',tail_source.index('void DP_ENTRY sub_2_30da()\n{'))]
tail_names=set(re.findall(r'\b[A-Za-z_][A-Za-z_0-9]*\b',tail_source))
for data_map in maps.values():
 for symbol,location in data_map['symbols'].items():
  if location.get('segment')==3 and symbol!='__static_data':
   data_primary.setdefault(location['offset'],symbol[1:])
for data_map in maps.values():
 for symbol,location in data_map['symbols'].items():
  if location.get('segment')==3 and symbol[1:] in tail_names:
   data_primary[location['offset']]=symbol[1:]
data_primary[2752]='data_0ac0' # part 01's empty_text differs from part 02's.
data_primary[3593]='data_0e09'
data_primary[2026]='d_07ea'
all_declarations='\n'.join((ROOT/'src'/f'part{n}.c').read_text() for n in ('01','02','03'))+'\n'+(ROOT/'src'/'common.h').read_text()

def alias_cast(name, declaration, primary):
 if name=='p02_line_case1': return '(*((int near *)0x07ea))'
 base='struct position_words' if 'struct position_words' in declaration else ('unsigned char' if 'unsigned char' in declaration else ('FILE' if 'FILE' in declaration else ('float' if re.search(r'\bfloat\b',declaration) else ('long' if re.search(r'\blong\b',declaration) else ('int' if re.search(r'\bint\b',declaration) else 'char')))))
 token=re.search(r'(\*\s*)?\b'+re.escape(name)+r'\b(\s*\[[^;]*?)?(?=\s*[,;])',declaration)
 if not token: raise ValueError((name,declaration))
 if token.group(2):
  if name in ('name_slots','names'): return f'((char (*)[26])&{primary})'
  return f'(({base} *)&{primary})'
 if token.group(1):
  ptrbase=base+(' far' if re.search(r'\bfar\b',declaration[:token.start()]) else '')
  return f'(*(({ptrbase} **)&{primary}))'
 return f'(*(({base} *)&{primary}))'

for n,d in maps.items():
 src=(ROOT/'src'/f'part{n}.c').read_text()
 aliases={}
 for symbol,target in d['symbols'].items():
  if not symbol.startswith('_'): continue
  name=symbol[1:]
  if not re.search(r'\b'+re.escape(name)+r'\b',src): continue
  key=frozenset(target.items())
  if target.get('segment')==2 and key in canonical and name!=canonical[key]:
   aliases[name]=canonical[key]
  elif symbol in imports: aliases[name]=imports[symbol]
  elif re.fullmatch('(?:btuinj|clrmlt|outprf)_call_\\d+',name): aliases[name]=name.split('_call_')[0]
  elif re.fullmatch('p02_clear_branch\\d+',name): aliases[name]='clrmlt'
 import_aliases={a for a in aliases if re.fullmatch(r'btuinj_call_\d+',a)}
 src='\n'.join(line for line in src.split('\n') if not (line.strip().endswith(';') and any(re.search(r'\b'+re.escape(a)+r'\b',line) for a in import_aliases) and re.match(r'^\s*(?:extern\s+)?(?:void|char|int|struct)\b',line)))
 if n=='02':
  src=src.replace('sub_2_605e_branch3();\n                return;', 'return sub_2_605e_branch3();')
  src='\n'.join(line for line in src.split('\n') if not (line.startswith('void DP_ENTRY sub_2_1bb5(') or line.startswith('char far * DP_ENTRY sub_2_2b7b(')))
 if n=='01':
  # COMBINED.C defines the module block at 0010 itself (APPHEAD.C) and supplies data_0010 as a macro.
  assert 'extern char data_0010[];\n' in src
  src=src.replace('extern char data_0010[];\n','#ifndef DP_COMBINED_BUILD\nextern char data_0010[];\n#endif\n',1)
 if n=='03':
  src='\n'.join('#ifndef DP_COMBINED_BUILD\n'+line+'\n#endif' if line.startswith('void far send_record(') else line for line in src.split('\n'))
 lines=['/* Build-only canonical names from verified target relocation map. */']
 lines += [f'#define {a} {b}' for a,b in sorted(aliases.items())]
 if n=='01':
  hidden=['usrptr','usrnum','vdaptr','status','usaptr','margc','margv','input','bturno']
  lines += [f'#define {x} sdk_{x}' for x in hidden]
  src=src.replace('#include "common.h"', '#include "common.h"\n'+'\n'.join(f'#undef {x}' for x in hidden),1)
 data_macros=[];data_undef=[];needed=set()
 for symbol,location in d['symbols'].items():
  if location.get('segment')!=3 or symbol=='__static_data': continue
  name=symbol[1:];primary=data_primary[location['offset']]
  # A cell inside a packed record has no symbol of its own: each name is a view of a member.
  member=records.MEMBER.get(location['offset'])
  assert member or not records.covered(location['offset']),(name,hex(location['offset']))
  if (name==primary and not member) or not re.search(r'\b'+re.escape(name)+r'\b',src): continue
  assert name not in records.MEMBERS,name
  if member: primary=member
  declarations=[line for line in src.splitlines() if line.lstrip().startswith('extern ') and re.search(r'\b'+re.escape(name)+r'\b',line)]
  if not declarations:
   declarations=[line for line in (ROOT/'src'/'common.h').read_text().splitlines() if line.lstrip().startswith('extern ') and re.search(r'\b'+re.escape(name)+r'\b',line)]
  if not declarations: raise ValueError('No declaration for '+name)
  data_macros.append(f'#define {name} {alias_cast(name,declarations[0],primary)}')
  data_undef.append(f'#undef {name}')
  prior=(ROOT/'src'/'common.h').read_text()+'\n'+'\n'.join((ROOT/'src'/f'part{x}.c').read_text() for x in ('01','02','03')[:('01','02','03').index(n)+1])
  if not member and not any(line.lstrip().startswith('extern ') and re.search(r'\b'+re.escape(primary)+r'\b',line) for line in prior.splitlines()): needed.add(primary)
 if data_macros:
  match=re.search(r'^([^\n]*\)\n\{)',src,re.M)
  if not match: raise ValueError('No function definition in part'+n)
  externs=[]
  for x in sorted(needed):
   found=next((line for line in all_declarations.splitlines() if line.lstrip().startswith('extern ') and re.search(r'\b'+re.escape(x)+r'\b',line)),None)
   externs.append(found.split('/*')[0].rstrip() if found else f'extern unsigned char {x}[];')
  inject='/* Source-level aliases for coincident recovered data addresses. */\n'+'\n'.join(dict.fromkeys(externs))+'\n'+'\n'.join(data_macros)+'\n'
  src=src[:match.start()]+inject+src[match.start():]+'\n'+'\n'.join(data_undef)+'\n'
 (OUT/f'PART{n}.C').write_text('\n'.join(lines)+'\n'+src)
 print(n,len(aliases),len(src))
for name in ('common.h','distant.h'):
 shutil.copyfile(ROOT/'src'/name,OUT/name.upper())
(OUT/'COMBINED.C').write_text(
    '#define DP_COMBINED_TU\n'
    '#pragma pack(1)\n'
    '#include "APPHEAD.C"\n'
    '#pragma pack()\n'
    '#include "RECORDS.H"\n'
    '#include "PART01.C"\n'
    '#include "PART02.C"\n'
    '#include "PART03.C"\n')

# All readability changes belong to the generator, never src/.
import humanize
humanize.apply()
