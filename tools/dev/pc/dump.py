import struct,re,mmap,bisect
R='C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/'; A='C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/re/'; O=A.replace('/re/','/pcre/')
d=open(R+'GameAssembly.dll','rb').read(); m=open(R+'WarhammerSurvivors_Data/il2cpp_data/Metadata/global-metadata.dat','rb').read()
u=struct.unpack_from
pe=u('<I',d,60)[0]; n=u('<H',d,pe+6)[0]; oh=u('<H',d,pe+20)[0]; IB=u('<Q',d,pe+24+24)[0]; SI=u('<I',d,pe+24+56)[0]
S=[]
for i in range(n):
    o=pe+24+oh+40*i; nm=d[o:o+8].rstrip(b'\0'); vs,va,rs,ro=u('<IIII',d,o+8); S.append((nm,va,vs,ro,rs)); print(nm,hex(va),hex(vs),hex(rs))
fl=bytearray(SI)
for nm,va,vs,ro,rs in S: k=min(rs,SI-va); fl[va:va+k]=d[ro:ro+k]
fl=bytes(fl); open(O+'flat.bin','wb').write(fl)
q=lambda r:u('<Q',fl,r)[0]
p=lambda r:q(r)-IB
H=[u('<II',m,8+8*i) for i in range(31)]
def s(i): e=m.index(b'\0',H[2][0]+i); return m[H[2][0]+i:e].decode('utf8','replace')
MD=[u('<iiiIiiIHHHH',m,H[5][0]+36*i) for i in range(H[5][1]//36)]
TD=[u('<iiiiiiiIiiiiiiii8HII',m,H[19][0]+88*i) for i in range(H[19][1]//88)]
FD=[u('<iiI',m,H[11][0]+12*i) for i in range(H[11][1]//12)]
IM=[u('<iiiiiiiIii',m,H[20][0]+40*i) for i in range(H[20][1]//40)]
print(len(MD),len(TD),len(FD),len(IM))
pat=struct.pack('<Q',len(TD)); MR=None
for x in re.finditer(re.escape(pat),fl):
    a=x.start()
    if a%8==0 and fl[a+16:a+24]==pat: MR=a-80; break
print('metareg',hex(MR)); ntypes,types=q(MR+48),p(MR+56); nspec,spec=q(MR+64),p(MR+72); foff=p(MR+88)
def tdidx(t):
    r=p(types+8*t); data,attr=u('<QI',fl,r); k=(attr>>16)&255
    if k in(0x11,0x12): return data
    if k==0x15: # generic inst -> generic class -> type
        r=data-IB; r=q(r)-IB; dd,at=u('<QI',fl,r); return dd if (at>>16)&255 in(0x11,0x12) else None
    return None
full={}
def tn(i):
    if i in full: return full[i]
    t=TD[i]; nm=s(t[0])
    if t[3]>=0 and (o:=tdidx(t[3])) is not None: r=tn(o)+'.'+nm
    else: ns=s(t[1]); r=(ns+'.' if ns else '')+nm
    full[i]=r; return r
# android signatures by name
import collections
sig=collections.defaultdict(list)
for l in open(A+'methods.tsv',encoding='utf8'):
    a,b,c=(l.rstrip('\n').split('\t')+['',''])[:3]
    if '__Il2CppFullyShared' in b: continue
    sig[b].append((int(a,16),c))
for v in sig.values(): v.sort()
out=[]; mname={}; where={}
for im in IM:
    nm=s(im[0]).encode()+b'\0'; at=0; mod=None
    for x in re.finditer(b'\0'+re.escape(nm),fl):
        ptr=struct.pack('<Q',x.start()+1+IB)
        for y in re.finditer(re.escape(ptr),fl):
            c=q(y.start()+8); mp=q(y.start()+16)-IB
            if y.start()%8==0 and 0<c<300000 and 0<mp<SI: mod=(c,mp)
        if mod: break
    for ti in range(im[2],im[2]+im[3]):
        t=TD[ti]; cnt=t[16]; seen=collections.Counter()
        for mi in range(t[9],t[9]+cnt):
            M=MD[mi]; name=tn(ti)+'$$'+s(M[0]); mname[mi]=name
            a=0
            if mod and (k:=(M[6]&0xffffff)-1)<mod[0]: a=q(mod[1]+8*k); a=a-IB if a else 0
            key=re.sub(r'`\d+','',name); c=[x for x in sig.get(name,[]) if x[1].split('(',1)[-1].count(',')==M[10]+(0 if M[7]&0x10 else 1)]
            # static flag 0x10: only MethodInfo besides the arguments
            j=seen[(name,M[10])]; seen[(name,M[10])]+=1
            sg=c[min(j,len(c)-1)][1] if c else ''
            if a: out.append((a,name,sg)); where[a]=name
    if nm.startswith(b'Assembly-CSharp'): print(nm,mod)
out.sort(); open(O+'methods.tsv','w',encoding='utf8').write(''.join('%x\t%s\t%s\n'%x for x in out)); print('methods',len(out),'with signature',sum(1 for x in out if x[2]))
# fields and slots
def san(x): return re.sub('[^A-Za-z0-9_]','_',x)
def parent(i): return tdidx(TD[i][4]) if TD[i][4]>=0 else None
def own(i):
    t=TD[i]; r=p(foff+8*i) if q(foff+8*i) else None
    return [(s(FD[t[8]+k][0]),u('<i',fl,r+4*k)[0]) for k in range(t[18])] if r else []
cls={san(tn(i)):i for i in range(len(TD))}
rows=[]; cur=None; patched=miss=0; fo={}; keep=True
for l in open(A+'structs.tsv',encoding='utf8'):
    r=l.rstrip('\n').split('\t')
    if r[0]=='T':
        rows.append(l.rstrip('\n')); i=cls.get(r[1]); fo={}; cur=i; vt=r[2]=='struct'
        if i is not None:
            j=i; ch=[]
            while j is not None and len(ch)<12: ch.append(j); j=parent(j)
            for j in ch:
                for a,b in own(j): fo.setdefault(san(a).strip('_').replace('k__BackingField','k__BackingField'),b-(16 if vt else 0))
            sl={}
            for j in reversed(ch):
                for mi in range(TD[j][9],TD[j][9]+TD[j][16]):
                    if MD[mi][9]!=0xffff: sl[MD[mi][9]]=san(s(MD[mi][0]).split('.')[-1])
            if not vt:
                for k,v in sorted(sl.items()): rows.append('V\t%d\t%s'%(k,v))
        continue
    if r[0]=='V':
        if cur is None: rows.append(l.rstrip('\n'))
        continue
    k=r[-1].strip('_'); 
    if cur is not None:
        v=fo.get(k)
        if v is None: miss+=1; continue
        patched+=v!=int(r[1],16); r[1]='%x'%v
    rows.append('\t'.join(r))
open(O+'structs.tsv','w',encoding='utf8').write('\n'.join(rows)+'\n'); print('fields moved',patched,'gone',miss)
# metadata slots
lit=lambda i:(lambda L:m[H[1][0]+L[1]:H[1][0]+L[1]+L[0]].decode('utf8','replace'))(u('<II',m,H[0][0]+8*i))
nl=H[0][1]//8; me=[];st=[]
dv=[x for x in S if x[0]==b'.data'][0]
for a in range(dv[1],dv[1]+min(dv[2],dv[4])-7,8):
    v=q(a)
    if not v&1 or v>>32: continue
    k=v>>29; i=(v&0x1fffffff)>>1
    try:
        if k==1 or k==2:
            t=tdidx(i) if i<ntypes else None
            if t is not None: me.append((a,tn(t)+'_TypeInfo'))
        elif k==3 and i in mname: me.append((a,'MI_'+mname[i]))
        elif k==5 and i<nl: st.append((a,repr(lit(i)).replace('\t',' ')))
        elif k==6 and i<nspec: me.append((a,'MI_'+mname.get(u('<i',fl,spec+12*i)[0],'?')))
    except Exception: pass
open(O+'meta.tsv','w',encoding='utf8').write(''.join('%x\t%s\n'%x for x in me)); open(O+'strings.tsv','w',encoding='utf8').write(''.join('%x\t%s\n'%x for x in st)); print('slots',len(me),len(st))
