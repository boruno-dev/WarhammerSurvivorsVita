import re,struct,pickle,collections,itertools,sys
src=open('dump.py',encoding='utf8').read().split('# android signatures')[0]
src=src.replace("open(O+'flat.bin','wb').write(fl)","None"); import io,contextlib
with contextlib.redirect_stdout(io.StringIO()): exec(src)
def md4(b):
    M=0xffffffff; rol=lambda x,n:((x<<n)|(x>>(32-n)))&M
    l=len(b)*8; b=b+b'\x80'; b+=b'\0'*((56-len(b))%64)+struct.pack('<Q',l); A,B,C,D=0x67452301,0xefcdab89,0x98badcfe,0x10325476
    for o in range(0,len(b),64):
        X=struct.unpack('<16I',b[o:o+64]); a,b_,c,d_=A,B,C,D
        for i in range(48):
            r=i//16
            if r==0: f=(b_&c)|(~b_&d_); k=i; s_=(3,7,11,19)[i%4]; K=0
            elif r==1: f=(b_&c)|(b_&d_)|(c&d_); j=i-16; k=(j%4)*4+j//4; s_=(3,5,9,13)[i%4]; K=0x5a827999
            else: f=b_^c^d_; k=(0,8,4,12,2,10,6,14,1,9,5,13,3,11,7,15)[i-32]; s_=(3,9,11,15)[i%4]; K=0x6ed9eba1
            a,b_,c,d_=d_,rol((a+(f&M)+X[k]+K)&M,s_),b_,c
        A,B,C,D=(A+a)&M,(B+b_)&M,(C+c)&M,(D+d_)&M
    return struct.pack('<4I',A,B,C,D)
def fid(full):
    ns,_,n=full.rpartition('.'); return struct.unpack('<i',md4(b's\0\0\0'+ns.encode()+n.encode())[:4])[0]
name2={tn(i):i for i in range(len(TD))}
UO=name2['UnityEngine.Object']
def parent(i): return tdidx(TD[i][4]) if TD[i][4]>=0 else None
def isuo(i):
    while i is not None:
        if i==UO: return True
        i=parent(i)
    return False
def tinfo(t): r=p(types+8*t); return u('<QI',fl,r)
def decl(i):
    t=TD[i]; return [(s(FD[t[8]+k][0]),)+tinfo(FD[t[8]+k][1]) for k in range(t[18])]
PR={2:'b1',4:'i1',5:'u1',6:'i2',7:'u2',8:'i4',9:'u4',10:'i8',11:'u8',12:'f4',13:'f8',14:'str',3:'u2'}
def ty(data,attr,depth=0):
    k=(attr>>16)&255
    if k in PR: return PR[k]
    if k==0x1d: e=ty(*u('<QI',fl,data-IB),depth); return ('L',e) if e and not(isinstance(e,tuple) and e[0]=='L') else None
    if k==0x15:
        g=data-IB; r=q(g)-IB; dd,at=u('<QI',fl,r); n=tn(dd)
        if n!='System.Collections.Generic.List`1': return None
        ci=p(g+8); n_,av=u('<QQ',fl,ci); e=ty(*u('<QI',fl,q(av-IB)-IB),depth); return ('L',e) if e and not(isinstance(e,tuple) and e[0]=='L') else None
    if k in(0x11,0x12):
        n=tn(data); pr=parent(data)
        if pr is not None and tn(pr)=='System.Enum': return ty(*decl(data)[0][1:])
        if n=='UnityEngine.AnimationCurve': return 'curve'
        if n=='UnityEngine.Gradient': return ('raw',168)
        if n=='UnityEngine.LayerMask': return 'u4'
        if isuo(data): return 'pp'
        if TD[data][7]&0x20: return None
        if n.startswith('System.') : return None
        if n.startswith('UnityEngine.') and n.split('.')[1] in('Vector2','Vector3','Vector4','Color','Rect','Quaternion','Vector2Int','Vector3Int'): return ('S',n)
        if not TD[data][7]&0x2000 or depth>6: return None
        return ('S',n)
    return None
BUILT={'UnityEngine.Vector2':'xy','UnityEngine.Vector3':'xyz','UnityEngine.Vector4':'xyzw','UnityEngine.Quaternion':'xyzw','UnityEngine.Color':'rgba','UnityEngine.Rect':'xywh'}
def al(o): return (o+3)&~3
def rd(b,o,t,known):
    if isinstance(t,str):
        if t=='b1': 
            if b[o]>1: raise ValueError
            return b[o],al(o+1)
        if t in('u1','i1'): return b[o],al(o+1)
        if t in('i2','u2'): return u('<h',b,o)[0],al(o+2)
        if t=='i4': return u('<i',b,o)[0],o+4
        if t=='u4': return u('<I',b,o)[0],o+4
        if t=='f4': return float('%.7g'%u('<f',b,o)[0]),o+4
        if t in('i8','u8'): return u('<q',b,o)[0],o+8
        if t=='f8': return u('<d',b,o)[0],o+8
        if t=='pp': return ('pp',)+u('<iq',b,o),o+12
        if t=='str':
            n=u('<i',b,o)[0]
            if n<0 or n>len(b)-o: raise ValueError
            return b[o+4:o+4+n].decode('utf8'),al(o+4+n)
        if t=='curve':
            n=u('<i',b,o)[0]
            if n<0 or n>200: raise ValueError
            ks=[tuple(float('%.6g'%x) for x in u('<ff',b,o+4+28*i)) for i in range(n)]; return ('curve',ks),o+4+28*n+12
    if t[0]=='raw': return '?',o+t[1]
    if t[0]=='L':
        n=u('<i',b,o)[0]; o+=4; r=[]
        if n<0 or n>5000: raise ValueError
        if t[1] in('u1','b1','i1'): return list(b[o:o+n]),al(o+n)
        for _ in range(n): v,o=rd(b,o,t[1],known); r.append(v)
        return r,o
    if t[1]=='UnityEngine.Vector2Int': return dict(zip('xy',u('<ii',b,o))),o+8
    if t[1] in BUILT:
        n=BUILT[t[1]]; return {c:float('%.7g'%x) for c,x in zip(n,u('<%df'%len(n),b,o))},o+4*len(n)
    d={}
    for n,ft in flds(name2[t[1]],known): d[n],o=rd(b,o,ft,known)
    return d,o
def chain(i):
    ch=[]
    while i is not None and tn(i) not in('UnityEngine.MonoBehaviour','UnityEngine.ScriptableObject','UnityEngine.Object','System.Object','System.ValueType'): ch.append(i); i=parent(i)
    return ch[::-1]
import functools
@functools.lru_cache(None)
def cty(data,attr): return ty(data,attr)
def flds(i,known,opt=None):
    r=[]
    for c in chain(i):
        for n,data,attr in decl(c):
            if attr&0x10 or attr&0x40 or attr&0x80 or attr&0x20: continue   # static, const, notserialized, readonly
            pub=(attr&7)==6
            t=cty(data,attr)
            if t is None: continue
            if pub or n in known: r.append((n,t))
            elif opt is not None: 
                opt.append(n)
    return r
def parse(cls,b,known):
    i=name2.get(cls)
    if i is None: return None,'class?'
    opt=[]; f=flds(i,known,opt)
    def go(fs):
        o=0; d={}
        for n,t in fs: d[n],o=rd(b,o,t,known)
        if o!=len(b): raise ValueError
        return d
    try: return go(f),''
    except Exception: pass
    # some private PC-only fields are stored too: find the sets that use the bytes up exactly
    good=[]; skip=set(n for c in chain(i)[:-1] for n,_,_ in decl(c)); opt=[n for n in opt if n not in skip] or opt; opt=opt[:16]
    for k in range(1,min(len(opt),9)+1):
        if len(list(itertools.islice(itertools.combinations(opt,k),2001)))>2000: break
        for c in itertools.combinations(opt,k):
            try: d=go(flds(i,known|set(c)))
            except Exception: continue
            good.append((c,d))
        if good: return good[0][1],'guess %d ways, extra %s'%(len(good),'|'.join(','.join(c) for c,_ in good[:4]))
    return None,'no fit; opt %s'%opt
