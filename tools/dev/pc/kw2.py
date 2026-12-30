src=open('dump.py').read().split('# android signatures')[0]
import io,contextlib
with contextlib.redirect_stdout(io.StringIO()): exec(src)
D={}
for i in range(H[7][1]//12):
    a,b,c=u('<iii',m,H[7][0]+12*i); D[a]=c
def cint(o):
    b=m[H[8][0]+o]; g=H[8][0]+o
    if b&0x80==0: v=b
    elif b&0xC0==0x80: v=((b&0x3F)<<8)|m[g+1]
    else: v=((b&0x1F)<<24)|(m[g+1]<<16)|(m[g+2]<<8)|m[g+3]
    return (v>>1)^-(v&1)
for i,t in enumerate(TD):
    n=tn(i)
    if 'eyword' in n and t[8]>=0:
        f=[(s(FD[g][0]),D.get(g)) for g in range(t[8],t[8]+t[18] if t[18]<2000 else t[8]+200) if g<len(FD)]
        ks=[(a,cint(o)) for a,o in f if o is not None and o>=0]
        if any(a=='PSYKER' for a,_ in ks): print(n,[x for x in ks if x[1] in(85,78,38,24)],len(ks),ks[:4])
