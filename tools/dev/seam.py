import sys,os,collections
import numpy as np
P=sys.argv[1]; which=int(sys.argv[2]); sys.path.insert(0,P+'/tools'); os.chdir(P)
import extract_stage_maps as M, UnityPy
tag,b=M.STAGES[which]
p=os.path.join(M.AA,b); p=p if os.path.exists(p) else os.path.join(M.APKINFO,b)
env=UnityPy.load(p); M._env_cache[b]=env
res={}
cache={}; err=collections.Counter()
def img(ref):
    k=(ref.get('m_FileID'),ref.get('m_PathID'))
    if k not in cache:
        cache[k]=None
        try:
            o,oe=M.resolve_ref(env,ref); t=o.read_typetree()
            im=M._sprite_image(oe or env,(t.get('m_RD') or {}).get('texture') or {},t['m_Rect'])
            if im.size==(32,32): cache[k]=np.asarray(im).astype(int)
        except Exception as e: err[repr(e)[:80]]+=1
    return cache[k]
def app(a,m): # Unity y-up matrix, a is y-down picture
    e00,e01,e10,e11=m; out=np.zeros_like(a)
    r=np.arange(32)-15.5; X,Y=np.meshgrid(r,-r)     # screen x, y up
    # local = inverse(M) * screen ; orthogonal: transpose
    lx=e00*X+e10*Y; ly=e01*X+e11*Y
    return a[np.rint(15.5-ly).astype(int),np.rint(lx+15.5).astype(int)]
sc=collections.defaultdict(lambda:[0,0,0])
def edge(a,b):
    k=(a[:,3]>40)&(b[:,3]>40)
    return None if k.sum()<8 else np.abs(a[k,:3]-b[k,:3]).mean()
for o in env.objects:
    if o.type.name!='Tilemap': continue
    t=o.read_typetree(); mm=t.get('m_TileMatrixArray') or []; sa=t.get('m_TileSpriteArray') or []
    g={}
    for it in t.get('m_Tiles') or []:
        if not(isinstance(it,(list,tuple)) and len(it)==2): continue
        q=it[1]; i=q['m_TileMatrixIndex']; d=mm[i]['m_Data']; s=q['m_TileSpriteIndex']
        if s>=len(sa): continue
        a=img(sa[s]['m_Data'])
        if a is None: continue
        g[it[0]['x'],it[0]['y']]=(a,tuple(int(round(d[k])) for k in('e00','e01','e10','e11')))
    n=0
    for (x,y),(a,m) in g.items():
        if m[0]!=0: continue
        n+=1
        if n>2500: break
        cw=(m[0],m[2],m[1],m[3])  # transposed: the other direction
        for dx,dy in((1,0),(-1,0),(0,1),(0,-1)):
            nb=g.get((x+dx,y+dy))
            if nb is None: continue
            v=[]
            T=lambda q:(q[0],q[2],q[1],q[3])
            for f in(lambda q:q,T):
                A=app(a,f(m)); B=app(nb[0],f(nb[1]))
                ea,eb={(1,0):(A[:,31],B[:,0]),(-1,0):(A[:,0],B[:,31]),(0,1):(A[0],B[31]),(0,-1):(A[31],B[0])}[dx,dy]
                v.append(edge(ea,eb))
            if None in v: continue
            r=sc[m]; r[0]+=1; r[1]+=v[0]; r[2]+=v[1]
print(which,tag,{m:'n=%d as-is %.1f other-way %.1f'%(r[0],r[1]/r[0],r[2]/r[0]) for m,r in sc.items()})

if err: print(which,'errors',err.most_common(3))

print(which,'images',sum(v is not None for v in cache.values()),'of',len(cache))
