"""film.py <vpk> <out> <emus> "wep,lvl,first,step,count" ...  -- a film strip per weapon (cropped around the player), in isolated Vita3K copies."""
import sys,os,shutil,subprocess,time,zipfile,re,threading
import grab
from PIL import Image,ImageDraw
S=os.path.dirname(os.path.abspath(__file__)); vpk,out,emus=sys.argv[1:4]; jobs=[tuple(map(int,a.split(","))) for a in sys.argv[4:]]
o=os.path.join(S,"out",out); shutil.rmtree(o,ignore_errors=True); os.makedirs(o)
CR=float(os.environ.get("CROP","0.42"))
def one(emu,jobs):
    E=os.path.join(S,"v3k" if emu=="0" else "v3k_"+emu); fs=os.path.join(E,"fs"); app=os.path.join(fs,"ux0","app","WSUR00001"); data=os.path.join(fs,"ux0","data","WSURV")
    stamp=os.path.join(E,"installed.txt"); tag="%s %d"%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns)
    if not (os.path.exists(stamp) and open(stamp).read()==tag):
        shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(stamp,"w").write(tag)
    shutil.rmtree(data,ignore_errors=True); os.makedirs(data)
    shutil.copy('C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat',data) # src/owner.h asks for it
    open(os.path.join(data,"dev"),"w").close(); open(os.path.join(data,"film"),"w").write("\n".join(" ".join(map(str,j)) for j in jobs))
    c=open(os.path.join(E,"config.yml"),encoding="utf8").read()
    for k,v in (("disable-surface-sync","false"),("v-sync","false"),("audio-volume","0"),("pref-path",fs.replace("\\","/")+"/"),("backend-renderer","Vulkan"),("initial-setup","true"),("show-welcome","false"),("check-for-updates-mode","0"),("discord-rich-presence","false")): c=re.sub(r"(?m)^%s:.*"%k,"%s: %s"%(k,v),c)
    open(os.path.join(E,"config.yml"),"w",encoding="utf8").write(c)
    so=open(os.path.join(S,out+emu+".emu.txt"),"w")
    p=subprocess.Popen([os.path.join(E,"Vita3K.exe"),"--frontend","sdl","-r","WSUR00001"],cwd=E,stdout=so,stderr=so)
    log=os.path.join(data,"log.txt"); t=time.time(); done=set(); L=""; strips={}
    while time.time()-t<45 and p.poll() is None:
        time.sleep(0.03)
        try: L=open(log,encoding="utf8",errors="replace").read()
        except OSError: continue
        for a,b in re.findall(r"FILM (\d+) (\d+)",L):
            if (a,b) in done: continue
            done.add((a,b)); t=time.time(); time.sleep(0.12)
            f=os.path.join(S,out+emu+".tmp.png"); grab.window(p.pid,f); im=Image.open(f).convert("RGB"); W,H=im.size
            h=H*CR*2; w=h*1.15; strips.setdefault(int(a),[]).append(im.crop((int(W/2-w/2),int(H/2-h/2),int(W/2+w/2),int(H/2+h/2))))
            open(os.path.join(data,"ack_%s_%s"%(a,b)),"w").close()
        if "exit clean" in L: time.sleep(0.5); break
    st="ok" if "exit clean" in L else "exited %s"%p.poll() if p.poll() is not None else "TIMEOUT"
    if p.poll() is None: p.kill()
    so.close(); print("emu",emu,st)
    for l in L.splitlines():
        if re.search(r"FILMDMG|failed",l): print("  ",l)
    for a,ims in strips.items():
        w,h=ims[0].size; k=460/w; cols=min(4,len(ims)); rows=(len(ims)+cols-1)//cols
        sh=Image.new("RGB",(cols*460,rows*int(h*k)))
        for i,im in enumerate(ims):
            sh.paste(im.resize((460,int(h*k)),Image.LANCZOS),((i%cols)*460,(i//cols)*int(h*k)))
        ImageDraw.Draw(sh).text((6,4),"weapon %d level %d frames %s"%(jobs[a][0],jobs[a][1],[jobs[a][2]+jobs[a][3]*i for i in range(len(ims))]),fill=(255,255,0))
        sh.save(os.path.join(o,"w%02d.png"%jobs[a][0]))
E_=emus.split(","); T=[threading.Thread(target=one,args=(e,jobs[i::len(E_)])) for i,e in enumerate(E_) if jobs[i::len(E_)]]
[t.start() for t in T]; [t.join() for t in T]
