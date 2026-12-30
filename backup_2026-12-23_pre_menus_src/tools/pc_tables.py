import sys,os,re,json
def strip(s):
    o=[];i=0;n=len(s)
    while i<n:
        c=s[i]
        if c=='"':
            j=i+1
            while s[j]!='"': j+=2 if s[j]=='\\' else 1
            o.append(s[i:j+1]); i=j+1
        elif s.startswith('//',i):
            while i<n and s[i]!='\n': i+=1
        elif s.startswith('/*',i): i=s.index('*/',i)+2
        else: o.append(c); i+=1
    t=''.join(o)
    return re.sub(r',(\s*[}\]])',r'\1',t)
def dup(p):
    d={}
    for k,v in p: d[k]=v
    return d
def L(p):
    s=strip(open(p,encoding='utf-8-sig').read())
    s=re.sub(r'(?<=[\s:\[,])\+(\d)',r'\1',s); s=re.sub(r'(?<=[\s:\[,-])\.(\d)',r'0.\1',s)
    s=re.sub(r'(?m)^(\s*)([A-Za-z_]\w*):',r'\1"\2":',s)   # keys without quotes
    return json.loads(s,strict=False,object_pairs_hook=dup)
T=os.path.join(os.path.dirname(os.path.abspath(__file__)),"..","analysis","ar_export","ExportedProject","Assets","TextAsset","")
P=os.path.join(os.path.dirname(os.path.abspath(__file__)),"..","analysis","pc216_tables","")
def diff(a,b,path=''):
    if type(a)!=type(b) and not (isinstance(a,(int,float)) and isinstance(b,(int,float))): yield path,a,b; return
    if isinstance(a,dict):
        for k in list(a)+[k for k in b if k not in a]:
            if k not in a: yield f'{path}.{k}','<none>',b[k]
            elif k not in b: yield f'{path}.{k}',a[k],'<none>'
            else: yield from diff(a[k],b[k],f'{path}.{k}')
    elif isinstance(a,list):
        if len(a)!=len(b): yield path+'#len',len(a),len(b)
        for i,(x,y) in enumerate(zip(a,b)): yield from diff(x,y,f'{path}[{i}]')
    elif a!=b: yield path,a,b
if __name__=='__main__':
    for f in ['POWERUP_DATA.txt','ACHIEVEMENT_DATA.json','ITEM_DATA.txt','CHARACTER_DATA.txt','STAGE_DATA.txt','WEAPON_DATA.txt','ARCANA_DATA.txt','SECRET_DATA.txt','PROPS_DATA.json','CUSTOM_MERCHANTS_DATA.txt','PAINTPOT_DATA.txt','ENEMY_DATA.txt','LIMITLESS_DATA.txt','SILO_DATA.txt','ALBUM_DATA.json','MUSIC_DATA.json']:
        try: a,b=L(P+f.rsplit('.',1)[0]+'.txt'),L(T+f)
        except Exception as e: print(f,'ERR',e); continue
        A,B=list(a),list(b); d=list(diff(a,b)); ch=[k for k in A if k in b and a[k]!=b[k]]
        print(f"=== {f}: PC {len(A)} APK {len(B)}; PC only {[k for k in A if k not in b][:12]}; APK only {[k for k in B if k not in a][:12]}; changed entries {len(ch)}, fields {len(d)}")
        if '-v' in sys.argv:
            for p,x,y in d[:60]: print('   ',p,'| PC',str(x)[:90],'| APK',str(y)[:90])
