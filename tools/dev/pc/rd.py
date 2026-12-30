# rd.py pc|ph regex : cleaned bodies, compact
import sys,re,glob
a=sys.argv[1:]; sys.argv=['x']; sys.path.insert(0,'.')
import v
N=re.compile(r'func_0x00557fc0|func_0x0054ac20|func_0x00555970|func_0x0059cb30|swi\(3\)|>> 0xc|return;|_PlayerIndex|_deficiencyControl|_followedCharacter|\+ 1000\)|TypeInfo->field_0x130|field_0xc8|^ *else \{|= (true|false);$|Timer__Cancel|stringId|_STR__Default|uStack_\w+ = 0;|goto LAB|cRam0|\+ 0x130\)|0x12e\)|throw_null|piVar\d+ = piVar|_TypeInfo\) \{$|uVar\d+ = uVar\d+ - 1;|UNLOCK|0x3f8000003f8|0x3f80000000000001')
seen=set(); fs=['x1.c','x2.c']+sorted(set(glob.glob('*.c'))-{'x1.c','x2.c'}) if a[0]=='pc' else glob.glob('../re/*.cc')
for n,b in v.blocks(fs):
    if n in seen or not re.search(a[1],n): continue
    seen.add(n); print('//'+a[0].upper(),n); print('\n'.join(l for l in v.clean(b).split('\n') if not N.search(l)))
