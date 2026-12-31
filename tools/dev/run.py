"""run.py <vpk> <outname> <emu 0..n> <timeout> flag [flag...]  -- one run in an isolated Vita3K copy; only ever stops the process it started."""
import sys,os,shutil,subprocess,time,zipfile,re
S=os.path.dirname(os.path.abspath(__file__)); vpk,out,emu,tmo=sys.argv[1],sys.argv[2],sys.argv[3],float(sys.argv[4]); flags=sys.argv[5:]
E=os.path.join(S,"v3k" if emu=="0" else "v3k_"+emu); fs=os.path.join(E,"fs"); app=os.path.join(fs,"ux0","app","WSUR00001"); data=os.path.join(fs,"ux0","data","WSURV")
assert S in os.path.abspath(app)
stamp=os.path.join(E,"installed.txt"); tag="%s %d"%(os.path.abspath(vpk),os.stat(vpk).st_mtime_ns)
if not (os.path.exists(stamp) and open(stamp).read()==tag):
    shutil.rmtree(app,ignore_errors=True); os.makedirs(app); zipfile.ZipFile(vpk).extractall(app); open(stamp,"w").write(tag)
shutil.rmtree(data,ignore_errors=True); os.makedirs(data)
shutil.copy('C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat',data) # src/owner.h asks for it
for f in flags: n,_,v=f.partition("="); open(os.path.join(data,n),"w").write(v)
if os.environ.get("SAVE"): shutil.copy(os.environ["SAVE"],os.path.join(data,"save.txt"))
cfgp=os.path.join(E,"config.yml"); c=open(cfgp,encoding="utf8").read()
for k,v in dict([("disable-surface-sync","false"),("v-sync","false"),("audio-volume","0"),("pref-path",fs.replace("\\","/")+"/"),("texture-cache","true"),("initial-setup","true"),("memory-mapping","double-buffer"),("backend-renderer","Vulkan")]+[tuple(x.split("=")) for x in os.environ.get("V3KCFG","").split(",") if x]+[("initial-setup","true"),("show-welcome","false"),("check-for-updates-mode","0"),("discord-rich-presence","false")]).items(): c=re.sub(r"(?m)^%s:.*"%k,"%s: %s"%(k,v),c)
open(cfgp,"w",encoding="utf8").write(c)
log=os.path.join(data,"log.txt"); t0=time.time()
so=open(os.path.join(S,out+".emu.txt"),"w")
p=subprocess.Popen([os.path.join(E,"Vita3K.exe"),"--frontend","sdl","-r","WSUR00001"],cwd=E,stdout=so,stderr=so)
st="TIMEOUT"; held=False
while time.time()-t0<tmo:
    time.sleep(0.5)
    try: L=open(log,encoding="utf8",errors="replace").read()
    except OSError: L=""
    if "HOLD frame" in L and not held:
        held=True; time.sleep(1.5); import grab; ("grab",grab.window(p.pid,os.path.join(S,out+".win.png")))
    if "exit clean" in L: st="OK"; time.sleep(0.7); break
    if p.poll() is not None: st="EXITED %s"%p.returncode; break
if p.poll() is None: p.kill()
so.close()
o=os.path.join(S,"out",out); shutil.rmtree(o,ignore_errors=True); os.makedirs(o)
if held and os.path.exists(os.path.join(S,out+".win.png")): shutil.move(os.path.join(S,out+".win.png"),os.path.join(o,"win.png"))
for f in os.listdir(data):
    if os.path.getsize(os.path.join(data,f)): shutil.copy(os.path.join(data,f),o)
if os.path.exists(os.path.join(o,"shot.ppm")):
    from PIL import Image; Image.open(os.path.join(o,"shot.ppm")).save(os.path.join(o,"shot.png"))
print("==",out,st,"%.0fs"%(time.time()-t0))
if os.path.exists(os.path.join(o,"log.txt")):
    for l in open(os.path.join(o,"log.txt"),encoding="utf8",errors="replace"):
        if re.search(r"PERF|SIMHASH|TEXMEM|DONE|textures loaded|failed|exit clean",l): print("  ",l.rstrip())
else: print(open(os.path.join(S,out+".emu.txt"),errors="replace").read()[-1500:])
