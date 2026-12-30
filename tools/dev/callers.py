"""callers.py <libil2cpp.so> <methods.tsv> <hex address|name part>...: which functions of the original call these (direct calls only)."""
import sys,struct,bisect
import numpy as np
d=open(sys.argv[1],'rb').read(); M=sorted((int(l.split('\t')[0],16),l.split('\t')[1].strip()) for l in open(sys.argv[2],encoding='utf8') if '\t' in l); K=[m[0] for m in M]
T={}
for a in sys.argv[3:]:
    try: T[int(a,16)]=a
    except ValueError: T.update({m[0]:m[1] for m in M if a in m[1]})
ph=struct.unpack_from('<Q',d,32)[0]; n=struct.unpack_from('<H',d,56)[0]
for i in range(n):
    t,fl,off,va,pa,fs,ms,al=struct.unpack_from('<IIQQQQQQ',d,ph+56*i)
    if t!=1 or not fl&1: continue
    a=np.frombuffer(d,'<u4',fs//4,off); ix=np.nonzero((a&0x7C000000)==0x14000000)[0]
    imm=(a[ix]&0x3FFFFFF).astype(np.int64); imm=np.where(imm>=1<<25,imm-(1<<26),imm); to=va+(ix.astype(np.int64)+imm)*4
    for k,name in T.items():
        for j in np.nonzero(to==k)[0]:
            ad=va+int(ix[j])*4; q=bisect.bisect_right(K,ad)-1; print(name,'<-',hex(ad),M[q][1])
