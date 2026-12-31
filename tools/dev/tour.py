"""tour.py [-v vpk] [-s save.txt] [-e emus] name[@stage][:frames][/keys] ...   prefix 'a.' = Age of Sigmar, 'k.' = 40K, none = both.
Pictures -> caps/<k|a>_<name><_keys>.png. Emulator copies run side by side."""
import sys,os,shutil,subprocess,time,zipfile,re,threading
P='C:/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/build/'; S='C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/perf'; H=os.path.dirname(os.path.abspath(__file__)); O=H+'/caps'
sys.path.insert(0,S); import grab
os.makedirs(O,exist_ok=True); a=sys.argv[1:]; vpk=P+'dev.vpk'; save=None; emus='0,1,2'
while a[0] in('-v','-s','-e'):
    if a[0]=='-v': vpk=a[1]
    elif a[0]=='-s': save=a[1]
    else: emus=a[1]
    a=a[2:]
J=[]
for x in a:
    u=x[0] if x[1:2]=='.' else 'ka'; x=x[2:] if len(u)==1 else x
    m=re.fullmatch(r'(\w+)(?:@(\d+))?(?::(\d+))?(?:/([UDLRXOSTlrs.]+))?',x); n,st,fr,k=m.groups()
    for c in u: J.append((n,'ka'.index(c),int(st or (0 if c=='k' else 6)),int(fr or (60+8*len(k or ''))),k or '.',c+'_'+n+('_'+st if st else '')+('_'+k if k else '')))
def one(emu,jobs):
    E=os.path.join(S,'v3k' if emu=='0' else 'v3k_'+emu); fs=os.path.join(E,'fs'); app=os.path.join(fs,'ux0','app','WSUR00001'); data=os.path.join(fs,'ux0','data','WSURV')
    stamp=os.path.join(E,'installed.txt'); tag='%s %d'%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns)
    if not (os.path.exists(stamp) and open(stamp).read()==tag):
        shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(stamp,'w').write(tag)
    shutil.rmtree(data,ignore_errors=True); os.makedirs(data)
    shutil.copy('C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat',data) # src/owner.h asks for it
    open(os.path.join(data,'tour'),'w').write('\n'.join('%s %d %d %d %s'%j[:5] for j in jobs))
    open(os.path.join(data,'dev'),'w').close() # the test files count only with this one
    if save: shutil.copy(save,os.path.join(data,'save.txt'))
    if os.environ.get('SLOW'): open(os.path.join(data,'slowload'),'w').close() # only what the menus need is loaded: MISSED lines in the log
    if os.environ.get('PERF'): open(os.path.join(data,'perf'),'w').close() # PERF lines in the log
    cf=os.path.join(E,'config.yml'); c=open(cf,encoding='utf8').read()
    for k,v in (('disable-surface-sync','false'),('v-sync','false'),('audio-volume','0'),('pref-path',fs.replace('\\','/')+'/'),('backend-renderer','Vulkan'),('initial-setup','true'),('show-welcome','false'),('check-for-updates-mode','0'),('discord-rich-presence','false')): c=re.sub(r'(?m)^%s:.*'%k,'%s: %s'%(k,v),c)
    open(cf,'w',encoding='utf8').write(c)
    so=open(os.path.join(S,'tour%s.emu.txt'%emu),'w'); t0=t=time.time()
    p=subprocess.Popen([os.path.join(E,'Vita3K.exe'),'--frontend','sdl','-r','WSUR00001'],cwd=E,stdout=so,stderr=so)
    log=os.path.join(data,'log.txt'); done=0; L=''
    while time.time()-t<float(os.environ.get('TMO','30')) and p.poll() is None:
        time.sleep(0.03)
        try: L=open(log,encoding='utf8',errors='replace').read()
        except OSError: continue
        f=re.findall(r'TOUR (\d+) ',L)
        if len(f)>done:
            time.sleep(0.15); grab.window(p.pid,O+'/'+jobs[done][5]+'.png'); open(os.path.join(data,'tack_%d'%done),'w').close(); done+=1; t=time.time()
        if 'exit clean' in L: time.sleep(0.4); break
    st='ok' if 'exit clean' in L else 'EXITED %s'%p.poll() if p.poll() is not None else 'TIMEOUT'
    if p.poll() is None: p.kill()
    so.close(); print('emu',emu,st,'%d of %d pictures, %.0f s'%(done,len(jobs),time.time()-t0), '' if done==len(jobs) else 'stopped at '+jobs[done][5])
    for l in L.splitlines():
        if re.search(r'failed|assert|missing=[1-9]',l): print('  ',l)
    open(H+'/tour%s.log'%emu,'w',encoding='utf8').write(L)
E_=emus.split(','); T=[threading.Thread(target=one,args=(e,J[i::len(E_)])) for i,e in enumerate(E_) if J[i::len(E_)]]
[t.start() for t in T]; [t.join() for t in T]
