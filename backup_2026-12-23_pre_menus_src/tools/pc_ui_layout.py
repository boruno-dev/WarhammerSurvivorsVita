"""pcui.py <level2|level3> <name regex> [W H scale] [maxdepth]: the PC build's own UI, laid out at a canvas size (read only)."""
import UnityPy,sys,pickle,struct,re,os,collections
D='C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/'
C=os.path.dirname(os.path.abspath(__file__))+'/uicache/'
class R:
    def __init__(s,b): s.b=b; s.p=0
    def i(s): v=struct.unpack_from('<i',s.b,s.p)[0]; s.p+=4; return v
    def u(s): v=struct.unpack_from('<I',s.b,s.p)[0]; s.p+=4; return v
    def f(s): v=struct.unpack_from('<f',s.b,s.p)[0]; s.p+=4; return v
    def fs(s,n): return [s.f() for _ in range(n)]
    def b1(s): v=s.b[s.p]; s.p+=4; return v
    def pp(s): v=struct.unpack_from('<iq',s.b,s.p); s.p+=12; return v
    def st(s):
        n=s.i(); assert 0<=n<200000; v=s.b[s.p:s.p+n].decode('utf8','replace'); s.p+=(n+3)//4*4; return v
def graphic(r):
    d=dict(mat=r.pp(),color=r.fs(4)); r.b1(); r.fs(4); r.b1(); n=r.i(); assert n==0,n; return d
def one(name,r):
    if name=='Image':
        d=graphic(r); d['sprite']=r.pp(); d['type']=r.i(); d['keep']=r.b1(); d['fill']=r.b1(); r.i(); d['amount']=r.f(); r.b1(); r.i(); r.b1(); d['ppu']=r.f(); return d
    if name=='TextMeshProUGUI':
        d=graphic(r); d['text']=r.st(); r.b1(); r.pp(); r.pp(); [r.pp() for _ in range(r.i())]; r.pp(); [r.pp() for _ in range(r.i())]; r.u(); d['color']=r.fs(4)
        r.b1(); r.i(); r.fs(16); r.pp(); r.pp(); r.b1(); r.pp(); r.i(); r.b1(); r.u(); d['size']=r.f(); r.f(); r.i(); d['auto']=r.b1(); d['min']=r.f(); d['max']=r.f(); r.i(); d['ha']=r.i(); d['va']=r.i(); return d
    if name in('HorizontalLayoutGroup','VerticalLayoutGroup'):
        d=dict(pad=[r.i() for _ in range(4)],al=r.i(),sp=r.f(),few=r.b1(),feh=r.b1(),cw=r.b1(),ch=r.b1()); return d
    if name=='GridLayoutGroup': return dict(pad=[r.i() for _ in range(4)],al=r.i(),corner=r.i(),axis=r.i(),cell=r.fs(2),sp=r.fs(2),con=r.i(),cc=r.i())
    if name=='LayoutElement': return dict(ign=r.b1(),v=r.fs(6))
    if name=='ContentSizeFitter': return dict(h=r.i(),v=r.i())
    if name=='AspectRatioFitter': return dict(mode=r.i(),ar=r.f())
    if name=='CanvasScaler': return dict()
    if name=='SiloReactiveGraphicColor':
        def cd(): k=[r.i() for _ in range(r.i())]; v=[r.fs(4) for _ in range(r.i())]; return dict(zip(k,v))
        a=cd(); ks=[r.st() for _ in range(r.i())]; return dict(c=a,st=dict(zip(ks,[cd() for _ in range(r.i())])))
    if name=='SiloReactiveSetActive': return dict(on=[r.i() for _ in range(r.i())])
    if name=='SiloReactiveButton': return dict(new=r.i())
    if name=='SiloReactiveImage':
        new=r.b1()
        def cd(): k=[r.i() for _ in range(r.i())]; v=[r.pp() for _ in range(r.i())]; return dict(zip(k,v))
        a=cd(); ks=[r.st() for _ in range(r.i())]; return dict(new=new,im=a,st=dict(zip(ks,[cd() for _ in range(r.i())])))
def load(level):
    fn=C+level+'.pk'
    if os.path.exists(fn): return pickle.load(open(fn,'rb'))
    env=UnityPy.load(D+level); F=list(env.files.values())[0]
    ext=[e.path for e in F.externals]; cache={}
    def extf(i):
        if i not in cache:
            p=D+ext[i-1]
            cache[i]=list(UnityPy.load(p).files.values())[0].objects if os.path.exists(p) else {}
        return cache[i]
    scr,spr={},{}
    def sname(p):
        if p not in scr:
            o=(F.objects if p[0]==0 else extf(p[0])).get(p[1]); scr[p]=o.read().m_ClassName if o else '?'
        return scr[p]
    def sprite(p):
        if p[1]==0: return None
        if p not in spr:
            o=(F.objects if p[0]==0 else extf(p[0])).get(p[1])
            if not o: spr[p]=('?',0,0,[0]*4,100)
            else:
                d=o.read(); b=d.m_Border; spr[p]=(d.m_Name,d.m_Rect.width,d.m_Rect.height,[b.x,b.w,b.z,b.y],d.m_PixelsToUnits)
        return spr[p]
    go,rt,co={},{},collections.defaultdict(list); bad=collections.Counter()
    for i,o in F.objects.items():
        t=o.type.name
        if t=='GameObject': d=o.read(); go[i]=(d.m_Name,bool(d.m_IsActive))
        elif t in('RectTransform','Transform'):
            d=o.read(); v=dict(go=d.m_GameObject.path_id,father=d.m_Father.path_id,kids=[c.path_id for c in d.m_Children],s=d.m_LocalScale.x)
            if t=='RectTransform':
                for k in('m_AnchorMin','m_AnchorMax','m_AnchoredPosition','m_SizeDelta','m_Pivot'): a=getattr(d,k); v[k[2:]]=(a.x,a.y)
            rt[i]=v
        elif t=='MonoBehaviour':
            r=R(o.get_raw_data()); g=r.pp()[1]; en=r.b1(); s=r.pp(); n=sname(s); r.st()
            try: d=one(n,r)
            except Exception as e: d=None; bad[n]+=1
            if d and 'sprite' in d: d['sprite']=sprite(d['sprite'])
            if d and 'im' in d:
                d['im']={k:(sprite(v) or ['-'])[0] for k,v in d['im'].items()}; d['st']={s_:{k:(sprite(v) or ['-'])[0] for k,v in q.items()} for s_,q in d['st'].items()}
            co[g].append((n,en,d))
    print('unread:',dict(bad),file=sys.stderr)
    v=(go,rt,dict(co)); pickle.dump(v,open(fn,'wb')); return v
def tw(s,size): # text width guess (Alagard)
    s=re.sub(r'<[^>]*>','',s); return max([len(l) for l in s.split('\n')] or [0])*size*0.47
class UI:
    def __init__(s,level): s.go,s.rt,s.co=load(level); s.rect={}
    def comps(s,i): return s.co.get(s.rt[i]['go'],[])
    def get(s,i,*names):
        for n,en,d in s.comps(i):
            if n in names and en and d is not None: return d
    def on(s,i): return s.go.get(s.rt[i]['go'],('?',0))[1]
    def name(s,i): return s.go.get(s.rt[i]['go'],('?',0))[0]
    def kids(s,i): return [k for k in s.rt[i]['kids'] if k in s.rt and 'Pivot' in s.rt[k] and s.on(k)]
    def lkids(s,i): return [k for k in s.kids(i) if not (s.get(k,'LayoutElement') or {}).get('ign')]
    def pref(s,i,ax,cross=None): # (min, preferred, flexible)
        mn=pf=0.; fl=0.
        L=s.get(i,'HorizontalLayoutGroup','VerticalLayoutGroup'); G=s.get(i,'GridLayoutGroup')
        if L:
            horiz=any(n=='HorizontalLayoutGroup' for n,_,_ in s.comps(i)); pad=L['pad'][0]+L['pad'][1] if ax==0 else L['pad'][2]+L['pad'][3]; ks=s.lkids(i); ctl=L['cw'] if ax==0 else L['ch']; fe=L['few'] if ax==0 else L['feh']
            v=[]
            for k in ks:
                a=s.pref(k,ax) if ctl else (s.rt[k]['SizeDelta'][ax],)*2+(0,)
                if fe: a=(a[0],a[1],max(a[2],1))
                v.append(a)
            if (ax==0)==horiz: mn=sum(a[0] for a in v)+pad+L['sp']*max(0,len(v)-1); pf=sum(a[1] for a in v)+pad+L['sp']*max(0,len(v)-1); fl=sum(a[2] for a in v)
            else: mn=max([a[0] for a in v] or [0])+pad; pf=max([a[1] for a in v] or [0])+pad; fl=max([a[2] for a in v] or [0])
        elif G:
            n=len(s.lkids(i)); c=G['cc'] if G['con']==1 else (n+G['cc']-1)//max(1,G['cc']) if G['con']==2 else max(1,int(n**.5+.99)); q=c if ax==0 else (n+c-1)//max(1,c)
            pf=(G['pad'][0]+G['pad'][1] if ax==0 else G['pad'][2]+G['pad'][3])+q*(G['cell'][ax]+G['sp'][ax])-G['sp'][ax]; mn=pf
        else:
            T=s.get(i,'TextMeshProUGUI'); I=s.get(i,'Image')
            if T:
                sz=T['max'] if T['auto'] else T['size']; w=tw(T['text'],sz)
                if ax==0: pf=w
                else:
                    W=s.rect.get(i,(0,0,0,0))[2]; pf=sz*1.15*(max(1,-(-w//W)) if W>8 else 1+T['text'].count('\n'))
            elif I and I['sprite']:
                sp=I['sprite']; b=sp[3]; k=1/ (sp[4]/100.)/(I['ppu'] or 1)
                pf=((b[0]+b[2] if ax==0 else b[1]+b[3])*k if I['type'] in(1,2) else sp[1+ax]*100/sp[4])
        E=s.get(i,'LayoutElement')
        if E and not E['ign']:
            v=E['v']
            if v[ax]>=0: mn=v[ax]
            if v[2+ax]>=0: pf=v[2+ax]
            elif v[ax]>=0: pf=max(pf,mn)
            if v[4+ax]>=0: fl=v[4+ax]
        return mn,max(mn,pf),fl
    def place(s,i,p): # rect of i from its anchors in p
        r=s.rt[i]; a,b,o,d,v=r['AnchorMin'],r['AnchorMax'],r['AnchoredPosition'],r['SizeDelta'],r['Pivot']; px,py,pw,ph=p
        w=(b[0]-a[0])*pw+d[0]; h=(b[1]-a[1])*ph+d[1]; cx=px+(a[0]+(b[0]-a[0])*v[0])*pw+o[0]; cy=py+(1-(a[1]+(b[1]-a[1])*v[1]))*ph-o[1]
        return [cx-v[0]*w,cy-(1-v[1])*h,w,h]
    def fit(s,i,q,p):
        A=s.get(i,'AspectRatioFitter'); v=s.rt[i]['Pivot']; x,y,w,h=q; cx,cy=x+v[0]*w,y+(1-v[1])*h
        if A and A['ar']>0:
            m=A['mode']
            if m==1: h=w/A['ar']
            elif m==2: w=h*A['ar']
            elif m in(3,4):
                x,y,w,h=p; cx,cy=x+w/2,y+h/2; v=(.5,.5)
                if (w/h<A['ar'])==(m==3): h=w/A['ar']
                else: w=h*A['ar']
            return [cx-v[0]*w,cy-(1-v[1])*h,w,h]
        F=s.get(i,'ContentSizeFitter')
        if F:
            if F['h']: w=s.pref(i,0)[1 if F['h']==2 else 0]
            s.rect[i]=[0,0,w,h]
            if F['v']: h=s.pref(i,1)[1 if F['v']==2 else 0]
        return [cx-v[0]*w,cy-(1-v[1])*h,w,h]
    def run(s,i,q):
        s.rect[i]=q; x,y,w,h=q
        L=s.get(i,'HorizontalLayoutGroup','VerticalLayoutGroup'); G=s.get(i,'GridLayoutGroup'); done=set()
        if L:
            horiz=any(n=='HorizontalLayoutGroup' for n,_,_ in s.comps(i)); ks=s.lkids(i); l,r_,t,b=L['pad']; pos={k:[0,0,0,0] for k in ks}
            for ax in(0,1):
                room=(w-l-r_) if ax==0 else (h-t-b); st=(x+l) if ax==0 else (y+t); ctl=L['cw'] if ax==0 else L['ch']; fe=L['few'] if ax==0 else L['feh']; al=(L['al']%3 if ax==0 else L['al']//3)*.5
                P=[]
                for k in ks:
                    a=s.pref(k,ax) if ctl else (s.rt[k]['SizeDelta'][ax],)*2+(0,)
                    P.append((a[0],a[1],max(a[2],1) if fe else a[2]))
                if (ax==0)==horiz:
                    sp=L['sp']*max(0,len(ks)-1); mn=sum(a[0] for a in P); pf=sum(a[1] for a in P); fl=sum(a[2] for a in P); free=room-sp-pf; cur=st
                    if free>0 and fl==0: cur+=free*al
                    t_=1 if pf<=mn else min(1,max(0,(room-sp-mn)/(pf-mn)))
                    for k,a in zip(ks,P):
                        z=a[0]+(a[1]-a[0])*t_+(a[2]*free/fl if free>0 and fl>0 else 0)
                        if ctl: pos[k][ax]=cur; pos[k][2+ax]=z
                        else: pos[k][ax]=cur+(z-a[1])*al; pos[k][2+ax]=a[1]
                        cur+=z+L['sp']
                else:
                    for k,a in zip(ks,P):
                        z=min(max(a[0],room),room if a[2]>0 else a[1]) if ctl else a[1]
                        pos[k][ax]=st+(room-z)*al; pos[k][2+ax]=z
                for k in ks: s.rect[k]=pos[k]
            for k in ks: s.run(k,s.fit(k,pos[k],q) if s.get(k,'AspectRatioFitter') else pos[k]); done.add(k)
        elif G:
            ks=s.lkids(i); cw,ch=G['cell']; sx,sy=G['sp']; l,r_,t,b=G['pad']; n=len(ks)
            c=G['cc'] if G['con']==1 else max(1,(n+G['cc']-1)//max(1,G['cc'])) if G['con']==2 else max(1,int((w-l-r_+sx+.001)//(cw+sx)) if cw+sx>0 else 1)
            c2=min(c,n) or 1; rows=(n+c-1)//c; ox=x+l+(w-l-r_-(c2*(cw+sx)-sx))*(G['al']%3)*.5; oy=y+t+(h-t-b-(rows*(ch+sy)-sy))*(G['al']//3)*.5
            for j,k in enumerate(ks): s.run(k,[ox+(j%c)*(cw+sx),oy+(j//c)*(ch+sy),cw,ch]); done.add(k)
        for k in s.kids(i):
            if k not in done: s.run(k,s.fit(k,s.place(k,q),q))
    def show(s,i,sc,d=0,mx=99,ox=0):
        x,y,w,h=[v*sc for v in s.rect[i]]; o=[]
        for n,en,c in s.comps(i):
            e='' if en else ' OFF'
            if n=='Image' and c: sp=c['sprite']; o.append('IMG %s t%d%s%s%s'%(sp[0] if sp else '-',c['type'],'' if not sp or not sp[1] else ' s%.2f'%(sc*100/sp[4]/(c['ppu'] or 1) if c['type'] in(1,2) else (min(w/sp[1],h/sp[2]) if c['keep'] else w/sp[1])),'' if c['color']==[1,1,1,1] else ' c'+','.join('%.2f'%v for v in c['color']),e))
            elif n=='TextMeshProUGUI' and c: o.append('TXT %r %.0f%s al%d c%s%s'%(c['text'][:50],(c['max'] if c['auto'] else c['size'])*sc,'~%.0f'%(c['min']*sc) if c['auto'] else '',c['ha'],','.join('%.2f'%v for v in c['color']),e))
            elif n=='SiloReactiveGraphicColor' and c:
                hx=lambda q:' '.join('%s:%s'%({1:'40K',2:'AOS'}.get(k,k),'%02x%02x%02x%s'%(*[round(min(1,max(0,z))*255) for z in v[:3]],'' if v[3]>.995 else '@%.2f'%v[3])) for k,v in q.items())
                o.append('COL '+hx(c['c'])+''.join(' {%s %s}'%(k,hx(v)) for k,v in c['st'].items()))
            elif n=='SiloReactiveSetActive' and c: o.append('ONLY%s'%c['on'])
            elif n=='SiloReactiveImage' and c and (any(v!='-' for v in c['im'].values()) or c['st']): o.append('SPR %s %s'%(c['im'],c['st']))
            elif n in('GridLayoutGroup',): o.append('GRID %s sp%s con%d/%d'%([round(v*sc) for v in c['cell']],[round(v*sc) for v in c['sp']],c['con'],c['cc']))
        print('%s%s [%.0f,%.0f %.0fx%.0f]%s %s'%(' '*d,s.name(i).replace('Text - ','T-').replace('Button - ','B-').replace(' - Desktop','').replace('WSUI','')[:26],x+ox,y,w,h,'' if abs(s.rt[i]['s']-1)<.01 else ' s%.2f'%s.rt[i]['s'],' | '.join(o)))
        if d<mx:
            for k in s.kids(i): s.show(k,sc,d+1,mx,ox)
def find(u,rx): return [i for i in u.rt if 'Pivot' in u.rt[i] and re.search(rx,u.name(i))]
if __name__=='__main__':
    a=sys.argv; u=UI(a[1]); W=float(a[3]) if len(a)>3 else 1733; H=float(a[4]) if len(a)>4 else 982; sc=float(a[5]) if len(a)>5 else .554; mx=int(a[6]) if len(a)>6 else 99
    for i in find(u,a[2]): u.run(i,[0,0,W,H]); u.show(i,sc,0,mx)

def dump(level,view,out,W=1920,H=1088,sc=.5):
    import io,contextlib
    u=UI(level); b=io.StringIO()
    with contextlib.redirect_stdout(b):
        for i in find(u,view): u.run(i,[0,0,W,H]); u.show(i,sc)
    L=[l for l in b.getvalue().split('\n') if 'IMG' in l or 'TXT' in l or 'GRID' in l or l.count(' ')<8]
    open(out,'w',encoding='utf8').write('\n'.join(L)); return len(L)
