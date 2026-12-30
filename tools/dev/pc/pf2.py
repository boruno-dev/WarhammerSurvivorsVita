# raw MonoBehaviour bytes of the PC's main asset files -> pfraw.pkl {(class,gameobject):[bytes]}
import UnityPy,struct,pickle,os,collections,time
R='C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/'
t=time.time(); out=collections.defaultdict(list); fs=['globalgamemanagers.assets','resources.assets']+['sharedassets%d.assets'%i for i in range(4)]
env=UnityPy.Environment(); A={}
for f in fs: env.load_file(R+f)
for k,f in env.files.items(): A[os.path.basename(k).lower()]=f; print(k,type(f).__name__,len(getattr(f,'objects',{})))
scr={}
def script(sf,fid,pid):
    n=sf if fid==0 else A.get(os.path.basename(sf.externals[fid-1].path).lower())
    if n is None: return None
    k=(id(n),pid)
    if k not in scr:
        o=n.objects.get(pid)
        try: d=o.read(); scr[k]=((d.m_Namespace+'.') if d.m_Namespace else '')+d.m_ClassName
        except Exception as e: scr[k]=None
    return scr[k]
for sf in A.values():
    for o in getattr(sf,'objects',{}).values():
        if o.type.name!='MonoBehaviour': continue
        b=o.get_raw_data(); gf,gp=struct.unpack_from('<iq',b,0); sfid,sp=struct.unpack_from('<iq',b,16); n=struct.unpack_from('<i',b,28)[0]; p=32+((n+3)&~3)
        c=script(sf,sfid,sp); g=''
        if gp:
            go=sf.objects.get(gp)
            try: g=go.read().m_Name
            except Exception: pass
        out[c,g or b[32:32+n].decode('utf8','replace')].append(b[p:])
pickle.dump(dict(out),open('pfraw.pkl','wb')); print(len(out),time.time()-t)
for k,v in out.items():
    if k[0] and 'AssaultCannon' in k[0]: print(k,[len(x) for x in v],v[0].hex())
