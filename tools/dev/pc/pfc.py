from pfd import *
ph=collections.defaultdict(list); byc=collections.defaultdict(set)
for g,f,n,d in pickle.load(open('phy.pkl','rb')): ph[f,n].append(d); byc[f]|=set(d)
raw=pickle.load(open('pfraw.pkl','rb')); st=collections.Counter(); out=open('pfcmp%s.txt'%sys.argv[1],'w',encoding='utf8'); dec={}
def norm(v):
    if isinstance(v,tuple) and v[0]=='pp': return 'ref' if v[2] else 'none'
    if isinstance(v,tuple): return v[1]
    if isinstance(v,dict):
        if 'fileID' in v: return 'ref' if v['fileID'] else 'none'
        if 'm_Curve' in v: return [(round(float(k['time']),5),round(float(k['value']),4)) for k in v['m_Curve']]
        return {k:norm(x) for k,x in v.items() if k!='serializedVersion'}
    if isinstance(v,list): return [norm(x) for x in v]
    if isinstance(v,(int,float)): return round(float(v),4)
    if v is None: return ''
    if isinstance(v,str) and re.fullmatch(r'[0-9a-f]+',v) and len(v)%8==0 and len(v)>=8: return [float(x) for x in struct.unpack('<%di'%(len(v)//8),bytes.fromhex(v))]
    return str(v)
PART=int(sys.argv[1]); rx=re.compile(r'^(Wilson|VampireSurvivors)\.(Objects|Data|Framework\.(?!Phaser|Plat|DLC)|App\.(Framework|Data|Objects|Weap))'); import zlib
for (c,g),bl in sorted(raw.items(),key=lambda x:str(x[0])):
    if not c or not rx.match(c) or zlib.crc32(c.encode())%5!=PART: continue
    f=fid(c); k=byc.get(f,set()); P=ph.get((f,g),[])
    for j,b in enumerate(bl):
        d,why=parse(c,b,k); st['ok' if d is not None and not why else why.split(' ')[0]]+=1
        dec.setdefault((c,g),[]).append((d,why))
        if d is None: out.write('?? %s [%s] %s\n'%(c,g,why)); continue
        if not P: out.write('++ %s [%s] PC only: %s %s\n'%(c,g,{a:norm(v) for a,v in d.items()} if len(bl)<3 else '',why)); continue
        if len(P)!=len(bl) and len(bl)>1: st['count']+=1
        q_=P[min(j,len(P)-1)]; L=[]
        def eq(x,y):
            if isinstance(x,float) and isinstance(y,float): return abs(x-y)<=2e-3*max(1e-2,abs(x),abs(y))
            if isinstance(x,(list,tuple)) and isinstance(y,(list,tuple)): return len(x)==len(y) and all(map(eq,x,y))
            if isinstance(x,dict) and isinstance(y,dict): return all(eq(x.get(k,'-'),y.get(k,'-')) for k in set(x)|set(y))
            return x==y
        def df(x,y):
            if isinstance(x,list) and isinstance(y,list) and len(x)==len(y): return ' '.join('#%d{%s}'%(i,df(p,r)) for i,(p,r) in enumerate(zip(x,y)) if not eq(p,r))
            if isinstance(x,dict) and isinstance(y,dict): return ' '.join('%s(%s)'%(k,df(x.get(k,'-'),y.get(k,'-'))) for k in {**x,**y} if not eq(x.get(k,'-'),y.get(k,'-')))
            return '%s | %s'%(x,y)
        for a in list(d)+[a for a in q_ if a not in d]:
            x=norm(d[a]) if a in d else '-'; y=norm(q_[a]) if a in q_ else '-'
            if not eq(x,y) and not(x in('',[]) and y in('',[],{})): L.append('%s: PC|phone %s'%(a,df(x,y)))
        if L or why: out.write('%s [%s] %s\n'%(c,g,why)+''.join('    '+l[:300]+'\n' for l in L))
pcset={(fid(c),g) for (c,g) in raw if c}
for (f,g),v in (ph.items() if PART==0 else ()):
    if (f,g) not in pcset and any(isinstance(x,(int,float)) for d in v for x in d.values()): out.write('-- phone only [%s] %s\n'%(g,list(v[0])[:6]))
pickle.dump(dec,open('pfdec%d.pkl'%PART,'wb')); print(st)
