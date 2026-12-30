import sys,struct,bisect
so=sys.argv[1]; vals=[int(v) for v in sys.argv[2:]]
import numpy as np
d=open(so,'rb').read()
# ELF64 program headers
ph=struct.unpack_from('<Q',d,32)[0]; n=struct.unpack_from('<H',d,56)[0]; segs=[]
for i in range(n):
    t,fl,off,va,pa,fs,ms,al=struct.unpack_from('<IIQQQQQQ',d,ph+56*i)
    if t==1 and fl&1: segs.append((off,va,fs))
M=[(int(l.split('\t')[0],16),l.split('\t')[1].strip()) for l in open(r'C:/Users/LocalUser/AppData/Local/Temp/claude/s/212247788341/scratchpad/re/methods.tsv',encoding='utf8') if '\t' in l]; M.sort(); K=[m[0] for m in M]
for off,va,fs in segs:
    a=np.frombuffer(d,'<u4',fs//4,off)
    for v in vals:
        for i in np.nonzero((a&0xFFFFFFE0)==(0x52800000|v<<5))[0]:
            ad=va+int(i)*4; j=bisect.bisect_right(K,ad)-1; print(v,hex(ad),M[j][1])
