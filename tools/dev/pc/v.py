# v.py <regex> [ph|pc|both]: a routine without the compiler's noise
import re,sys,glob,struct
sys.path.insert(0,'.')
def blocks(files):
    for f in files:
        n=None;b=[]
        for l in open(f,encoding='utf8',errors='replace'):
            if l.startswith('//@@ '):
                if n: yield n,''.join(b)
                n=l[5:].strip().split(None,1)[1]; b=[]
            else: b.append(l.replace('\r',''))
        if n: yield n,''.join(b)
def fl(m):
    u=int(m[1],16); v=struct.unpack('<f',struct.pack('<I',u&0xffffffff))[0]
    return '%gf'%v if len(m[1])==8 and 1e-4<abs(v)<1e6 else m[0]
def clean(t):
    t=re.sub(r'/\*.*?\*/','',t,flags=re.S)
    t=re.sub(r'MI_\w+|_*(VampireSurvivors|Wilson|Objects|Framework|System_Collections_Generic|Characters|Weapons|Projectiles)_+','',t)
    t=re.sub(r'\(void \*\)0x0|NULL','0',t)
    t=re.sub(r'0x([0-9a-f]{8})\b',fl,t)
    L=t.split('\n');out=[];i=0
    decl=re.compile(r'^ +(undefined\d*|void|int|uint|u?long(long)?|ulonglong|bool|float|double|char|byte|code|undefined|short|ushort|[A-Z]\w*) [^=(]*;$')
    noise=re.compile(r'0055c5f0|func_0x00550fe0|0054a6[0-9a-f]0|field_0xe4|DAT_[0-9a-f]+ (=|==) |LOCK\(|ThrowHelper|^ *return;$|pcVar\d+\)\(\);|m_CachedPtr|0686eb|0686ec|thunk_FUN|il2cpp|puVar\d+ =|^\s*[{}]\s*$|^ *(LAB_\w+:|goto LAB\w*;)$|68c5b80|0x1fffff|0x3f\)|^ *do \{|while \(!b|bVar\d+ = uVar\d+ ==|06857f90|^ *if \(b(Var)?\d*\) \{$|SetupMethod|== \(?\w* ?\*?\)?0\) *\{?$')
    for l in L:
        if decl.match(l) or not l.strip() or noise.search(l): continue
        out.append(re.sub(r'  +',lambda m:' '*(len(m[0])//2),l)[:W])
    return '\n'.join(out)
W=170
if __name__=='__main__':
    r=re.compile(sys.argv[1]); w=sys.argv[2] if len(sys.argv)>2 else 'pc'; seen=set()
    if w in('ph','both'):
        for n,b in blocks(glob.glob('../re/*.cc')):
            if r.search(n) and (n,len(b)) not in seen: seen.add((n,len(b))); print('//PHONE',n); print(clean(b))
    if w in('pc','both'):
        for n,b in blocks(glob.glob('*.c')):
            if r.search(n) and (n,len(b)) not in seen: seen.add((n,len(b))); print('//PC',n); print(clean(b))
