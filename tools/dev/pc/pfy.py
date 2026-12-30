import yaml,glob,re,pickle,struct,time
from concurrent.futures import ProcessPoolExecutor
yaml.CSafeLoader.add_constructor('tag:yaml.org,2002:value',lambda l,n:n.value)
P='C:/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/analysis/ar_export/ExportedProject/Assets/'
def one(f):
    t=open(f,encoding='utf8').read(); r=[]; go={}; mb=[]
    for part in re.split(r'^--- ',t,flags=re.M)[1:]:
        h,b=part.split('\n',1); m=re.match(r'!u!(\d+) &(-?\d+)',h)
        if m[1]=='1': go[int(m[2])]=re.search(r'm_Name: ?(.*)',b)[1].strip().strip("'\"")
        elif m[1]=='114':
            d=yaml.load(b,yaml.CSafeLoader)['MonoBehaviour']; mb.append(d)
    return [(d['m_Script'].get('guid'),d['m_Script']['fileID'],go.get(d['m_GameObject']['fileID'],'') or str(d.get('m_Name')or''),{k:v for k,v in d.items() if not k.startswith('m_') or k not in('m_ObjectHideFlags','m_CorrespondingSourceObject','m_PrefabInstance','m_PrefabAsset','m_GameObject','m_Enabled','m_EditorHideFlags','m_Script','m_Name','m_EditorClassIdentifier')}) for d in mb]
if __name__=='__main__':
    t=time.time(); fs=glob.glob(P+'GameObject/*.prefab')+glob.glob(P+'MonoBehaviour/*.asset')
    with ProcessPoolExecutor(6) as ex: out=[x for l in ex.map(one,fs,chunksize=16) for x in l]
    pickle.dump(out,open('phy.pkl','wb')); print(len(out),time.time()-t)
