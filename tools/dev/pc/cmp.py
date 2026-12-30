# cmp.py: numbers in each routine, phone (re/*.cc) against PC (z*.c)
import re,glob,struct,collections,sys
def load(files):
    D={}
    for f in files:
        n=None
        for l in open(f,encoding='utf8',errors='replace'):
            if l.startswith('//@@ '):
                a,n=l[5:].strip().split(None,1); D.setdefault(n,{}).setdefault(a,[])  ; b=D[n][a]; b.clear()
            elif n: b.append(l)
    return {n:[''.join(v) for v in d.values()] for n,d in D.items()}
def f32(u): return struct.unpack('<f',struct.pack('<I',u))[0]
def nums(t):
    t=re.sub(r'/\*.*?\*/|"[^"]*"','',t); S=collections.Counter()
    for m in re.finditer(r'(?<![\w.])(-?\d+\.\d+(?:e[+-]?\d+)?)',t): S[abs(float(m[1]))]+=1
    for m in re.finditer(r'(?<![\w])0x([0-9a-f]{8,16})(?![\w])',t):
        u=int(m[1],16)
        for h in {u&0xffffffff,u>>32}:
            v=abs(f32(h))
            if 1e-5<v<1e6 and (h&0x3ff)*(h&0xfff)*0==0 and 0x37000000<(h&0x7fffffff)<0x49800000: S[v]+=1
        if len(m[1])==16:
            d=abs(struct.unpack('<d',struct.pack('<Q',u))[0])
            if 1e-5<d<1e6: S[d]+=1
    return {float('%.4g'%k) for k in S}
SKIP={0.0,1.0,2.0,0.5,0.01,100.0,1000.0,3.403e38,2.147e9,1e-10,1e-11,0.001,4.0}
if __name__=='__main__':
    A=load(glob.glob('../re/*.cc')); B=load(sorted(glob.glob('z?.c'))+['q1.c','q2.c','q3.c','r1.c','r2.c','f1.c'])
    same=diff=0; out=[]
    for n in sorted(A):
        if n not in B: continue
        a=set().union(*map(nums,A[n])); b=set().union(*map(nums,B[n]))
        near=lambda x,S: any(abs(x-y)<=2e-3*max(abs(x),1e-6) for y in S)
        x=[v for v in a if v not in SKIP and not near(v,b)]; y=[v for v in b if v not in SKIP and not near(v,a)]
        if x or y: diff+=1; out.append((n,sorted(x),sorted(y)))
        else: same+=1
    print(len(A),'phone',len(B),'pc; same numbers',same,'different',diff)
    open('cmp.txt','w').write('\n'.join('%s\t%s\t%s'%o for o in out))
