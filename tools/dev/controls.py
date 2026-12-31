"""controls.py [-v vpk]: plays from the title into a mission with the emulator's own keys (no tour file, a stale autotest file left behind),
and says what the game made of each. Pictures -> caps/ctl_<n>_<what>.png"""
import sys,os,shutil,subprocess,time,zipfile,ctypes,re
P='C:/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/build/'; S='C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/perf'; H=os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0,S); import grab
vpk=sys.argv[2] if len(sys.argv)>2 else P+'dev.vpk'
E=S+'/v3k_2'; fs=E+'/fs'; app=fs+'/ux0/app/WSUR00001'; data=fs+'/ux0/data/WSURV'
shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(E+'/installed.txt','w').write('%s %d'%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns))
shutil.rmtree(data,ignore_errors=True); os.makedirs(data); open(data+'/autotest','w').close()
shutil.copy('C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat',data) # src/owner.h asks for it
U=ctypes.windll.user32; VK={'X':0x58,'C':0x43,'V':0x56,'Z':0x5A,'START':0x0D,'UP':0x26,'DOWN':0x28,'LEFT':0x25,'RIGHT':0x27,'W':0x57,'A':0x41,'S':0x53,'D':0x44,'Q':0x51,'E':0x45}
p=subprocess.Popen([E+'/Vita3K.exe','--frontend','sdl','-r','WSUR00001'],cwd=E,stdout=open(S+'/ctl.txt','w'),stderr=subprocess.STDOUT)
def wins():
    r=[]
    @ctypes.WINFUNCTYPE(ctypes.c_bool,ctypes.c_void_p,ctypes.c_void_p)
    def cb(h,_):
        q=ctypes.c_ulong(); U.GetWindowThreadProcessId(ctypes.c_void_p(h),ctypes.byref(q))
        if q.value==p.pid and U.IsWindowVisible(ctypes.c_void_p(h)): r.append(h)
        return True
    U.EnumWindows(cb,0); return r
def key(k,s=0.12):
    v=VK[k]; sc=U.MapVirtualKeyW(v,0); ext=(1<<24) if k in('UP','DOWN','LEFT','RIGHT') else 0
    for h in wins(): U.SendMessageW(ctypes.c_void_p(h),0x6,1,0); U.SendMessageW(ctypes.c_void_p(h),0x7,0,0); U.PostMessageW(ctypes.c_void_p(h),0x100,v,1|sc<<16|ext) # another window that opened may have taken the focus
    time.sleep(s)
    for h in wins(): U.PostMessageW(ctypes.c_void_p(h),0x101,v,(1|sc<<16|ext|0xC0000000)&0xffffffff)
    time.sleep(0.25)
def log():
    try: return open(data+'/log.txt',encoding='utf8',errors='replace').read()
    except OSError: return ''
t=time.time()
while 'ready state' not in log() and time.time()-t<40 and p.poll() is None: time.sleep(0.2)
time.sleep(1); n=0
for h in wins():
    c=ctypes.create_unicode_buffer(80); U.GetClassNameW(ctypes.c_void_p(h),c,80); print('window',h,c.value)
    U.SendMessageW(ctypes.c_void_p(h),0x6,1,0); U.SendMessageW(ctypes.c_void_p(h),0x7,0,0)
for step in (sys.argv[3] if len(sys.argv)>3 else 'X X wait3 shot X DOWN shot D shot A X shot RIGHT shot X shot DOWN shot X wait2 shot D*1.5 shot W*1.5 shot LEFT*1.5 shot START shot DOWN shot C shot').split():
    if step=='shot': n+=1; time.sleep(0.4); grab.window(p.pid,H+'/caps/ctl_%02d.png'%n)
    elif step.startswith('wait'): time.sleep(float(step[4:]))
    else: k,_,s=step.partition('*'); key(k,float(s or 0.2))
print('alive',p.poll() is None); p.kill(); print(log()[-2500:])
