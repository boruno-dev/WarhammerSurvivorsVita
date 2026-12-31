"""owncheck.py [vpk [case ...]]: tries the check of src/owner.h with the PC, Android and demo file, with fakes, without a file, and with one added while the
game asks for it. Three emulator copies side by side. Pictures -> caps/own_<case>.png"""
import sys,os,shutil,subprocess,time,zipfile,ctypes,re,threading
P='C:/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/'; S='C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/perf'; H=os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0,S); import grab
vpk=sys.argv[1] if len(sys.argv)>1 else P+'build/dev.vpk'; M='/il2cpp_data/Metadata/global-metadata.dat'
PC='C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data'+M; APK=P+'analysis/apk_root/assets/bin/Data/Managed/Metadata/global-metadata.dat'
DEMO='C:/Program Files (x86)/Steam/steamapps/common/Warhammer Survivors Demo/WarhammerSurvivors_Data'+M
names=re.findall(r'"([^"]+)"',re.search(r'OWN_NAMES\[\] = \{(.*?)\};',open(P+'src/owner.h').read(),re.S).group(1))[:-2]
mark=bytes.fromhex('af1bb1fa'); small=mark+'\0'.join(names).encode()+bytes(90000); empty=mark+bytes(9<<20)
# case: files at the start, the answer the log must give, file added before Cross is pressed
C={'none_then_added':(None,'no file',PC),'pc':(PC,'ok',0),'pc_again':('KEEP','ok',0),
   'apk':(APK,'ok',0),'note_without_file':('DROP','no file',0),'demo':(DEMO,'demo',0),
   'demo_with_note':('NOTE',"demo",0),'small_fake':(small,"not the game's file",0),'big_empty':(empty,"not the game's file",0)}
K=sys.argv[2:] or list(C); bad=[]
def run(emu,cases):
    E=S+('/v3k' if emu==0 else '/v3k_%d'%emu); app=E+'/fs/ux0/app/WSUR00001'; data=E+'/fs/ux0/data/WSURV'; own=data+'/global-metadata.dat'
    tag='%s %d'%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns); st=E+'/installed.txt'
    if not(os.path.exists(st) and open(st).read()==tag):
        shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(st,'w').write(tag)
    for c in cases:
        src,want,add=C[c]
        if src=='KEEP': os.remove(data+'/log.txt')
        elif src=='DROP': os.remove(own); os.remove(data+'/log.txt')
        else:
            shutil.rmtree(data,ignore_errors=True); os.makedirs(data)
            if src=='NOTE': shutil.copy(DEMO,own); open(data+'/owner.txt','w').write('%d 12345678\n'%os.path.getsize(DEMO))
            elif isinstance(src,bytes): open(own,'wb').write(src)
            elif src: shutil.copy(src,own)
        p=subprocess.Popen([E+'/Vita3K.exe','--frontend','sdl','-r','WSUR00001'],cwd=E,stdout=open(S+'/own%d.txt'%emu,'w'),stderr=subprocess.STDOUT)
        def log():
            try: return open(data+'/log.txt',encoding='utf8',errors='replace').read()
            except OSError: return ''
        def wait(s,t=25):
            e=time.time()+t
            while s not in log() and time.time()<e and p.poll() is None: time.sleep(0.1)
            return s in log()
        ok=wait('owner: '+want); r='' if ok else 'expected "%s"'%want
        if ok and want!='ok':
            time.sleep(1); grab.window(p.pid,H+'/caps/own_%s.png'%c)
            if 'menus ready' in log(): r='went on without a file'
        if ok and add:
            shutil.copy(add,own); r='Cross did not check again'
            for i in range(4): # a window that is not in front can miss a key
                key(p.pid,0x58)
                if wait('owner: ok',5): r=''; print('Cross worked at press',i+1); break
        if not r and (want=='ok' or add) and not wait('ready state'): r='did not start'
        p.kill(); p.wait()
        if r: bad.append(c)
        print('%-18s %s   %s'%(c,'FAIL '+r if r else 'ok',' | '.join(x.split('owner: ')[1] for x in log().splitlines() if 'owner: ' in x)),flush=True)
U=ctypes.windll.user32
def key(pid,v):
    w=[]
    @ctypes.WINFUNCTYPE(ctypes.c_bool,ctypes.c_void_p,ctypes.c_void_p)
    def cb(h,_):
        q=ctypes.c_ulong(); U.GetWindowThreadProcessId(ctypes.c_void_p(h),ctypes.byref(q))
        if q.value==pid and U.IsWindowVisible(ctypes.c_void_p(h)): w.append(ctypes.c_void_p(h))
        return True
    U.EnumWindows(cb,0); sc=U.MapVirtualKeyW(v,0)
    for h in w: U.SendMessageW(h,0x6,1,0); U.SendMessageW(h,0x7,0,0); U.PostMessageW(h,0x100,v,1|sc<<16)
    time.sleep(0.25)
    for h in w: U.PostMessageW(h,0x101,v,1|sc<<16|0xC0000000)
os.makedirs(H+'/caps',exist_ok=True)
T=[threading.Thread(target=run,args=(i,K[i*3:i*3+3])) for i in range((len(K)+2)//3)]; [t.start() for t in T]; [t.join() for t in T]
print('owncheck bad=%d'%len(bad)); sys.exit(bool(bad))
