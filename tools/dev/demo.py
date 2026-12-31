"""demo.py <out folder> <save.txt> "name|kind universe stage hero skip play seed|keys" ...   films of the game with its own sound, see src/dev_demo.h.
Up to three emulator copies side by side; every picture is one frame of the game, so the film is smooth whatever the speed of the PC."""
import sys,os,shutil,subprocess,time,zipfile,re,threading,queue
S='C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/perf'; P='C:/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/'; vpk=P+'build/dev.vpk'; out,save=sys.argv[1:3]
sys.path.insert(0,S); import grab,ctypes as C
from ctypes import wintypes as W
u,g=grab.u,grab.g; g.DeleteObject.argtypes=[W.HANDLE]; g.DeleteDC.argtypes=[W.HDC]; u.ReleaseDC.argtypes=[W.HWND,W.HDC]
def shot(pid): # like grab.window, without a file
    found=[]
    def cb(h,_):
        q=W.DWORD(); u.GetWindowThreadProcessId(h,C.byref(q))
        if q.value==pid and u.IsWindowVisible(h): r=W.RECT(); u.GetClientRect(h,C.byref(r)); found.append((r.right*r.bottom,h,r.right,r.bottom))
        return True
    u.EnumWindows(C.WINFUNCTYPE(C.c_bool,W.HWND,W.LPARAM)(cb),0)
    if not found: raise ValueError
    _,h,w,t=max(found)
    if (w,t)!=(960,544): raise ValueError('window %dx%d'%(w,t))
    dc=u.GetDC(h); m=g.CreateCompatibleDC(dc); b=g.CreateCompatibleBitmap(dc,w,t); o=g.SelectObject(m,b); u.PrintWindow(h,m,3)
    hd=(C.c_uint32*10)(40,w,(-t)&0xffffffff,1|(32<<16),0,0,0,0,0,0); buf=C.create_string_buffer(w*t*4); g.GetDIBits(m,b,0,t,buf,hd,0)
    g.SelectObject(m,o); g.DeleteObject(b); g.DeleteDC(m); u.ReleaseDC(h,dc); return buf.raw
Q=queue.Queue(); [Q.put(a.split('|')) for a in sys.argv[3:]]
def run(emu):
    E=S+('/v3k' if emu==0 else '/v3k_%d'%emu); data=E+'/fs/ux0/data/WSURV'; app=E+'/fs/ux0/app/WSUR00001'
    tag='%s %d'%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns); st=E+'/installed.txt'
    while True:
        try: name,what,keys=Q.get_nowait()
        except queue.Empty: return
        if not(os.path.exists(st) and open(st).read()==tag):
            shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(st,'w').write(tag)
        shutil.rmtree(data,ignore_errors=True); os.makedirs(data); shutil.copy(save,data+'/save.txt'); open(data+'/dev','w').close(); open(data+'/demo','w').write(what+'\n'+keys+'\n')
        shutil.copy('C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat',data)
        v=out+'/'+name; t0=time.time(); n=same=tick=0; prev=L=''
        ff=subprocess.Popen(['ffmpeg','-y','-loglevel','error','-f','rawvideo','-pix_fmt','bgr0','-s','960x544','-r','60','-i','-','-c:v','libx264','-preset','veryfast','-crf','12','-pix_fmt','yuv420p',v+'.v.mp4'],stdin=subprocess.PIPE)
        p=subprocess.Popen([E+'/Vita3K.exe','--frontend','sdl','-r','WSUR00001'],cwd=E,stdout=open(S+'/demo%d.txt'%emu,'w'),stderr=subprocess.STDOUT); last=time.time()
        while time.time()-last<45:
            a=data+'/g_%05d'%n; over=p.poll() is not None or 'exit clean' in L
            if os.path.exists(a):
                try: im=shot(p.pid)
                except ValueError: time.sleep(.05); continue
                ff.stdin.write(im); same+=im==prev; prev=im
                open(data+'/t_%05d'%n,'w').close()
                if n>9: os.remove(data+'/g_%05d'%(n-10)); os.remove(data+'/t_%05d'%(n-10)) # never one the game looks at: the emulator fails then
                n+=1; last=time.time(); continue
            if over: break
            time.sleep(.001); tick+=1
            if tick%100: continue
            try: L=open(data+'/log.txt',encoding='utf8',errors='replace').read()
            except OSError: pass
        time.sleep(.3); p.kill(); p.wait(); ff.stdin.close(); ff.wait()
        if os.path.exists(data+'/a.pcm') and n:
            subprocess.run(['ffmpeg','-y','-loglevel','error','-i',v+'.v.mp4','-f','s16le','-ar','48000','-ac','2','-i',data+'/a.pcm','-c:v','copy','-c:a','pcm_s16le','-shortest',v+'.mov'],check=True); os.remove(v+'.v.mp4')
        open(v+'.log','w',encoding='utf8').write(L)
        print(name,'%d frames (%d like the one before) in %.0f s'%(n,same,time.time()-t0),'| '.join(x.split('DEMO ')[1] for x in L.splitlines() if 'DEMO ' in x),flush=True)
T=[threading.Thread(target=run,args=(i,)) for i in range(3)]; [t.start() for t in T]; [t.join() for t in T]
