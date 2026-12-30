# callers.py <regex>: which PC methods call (directly) the methods matching
import re,sys,bisect,numpy as np
L=[l.rstrip('\n').split('\t') for l in open('methods.tsv',encoding='utf8')]; A=[int(l[0],16) for l in L]
f=np.memmap('flat.bin',dtype=np.uint8,mode='r'); lo,hi=0x1000,0x519e8cc
b=np.asarray(f[lo:hi+8]); pos=np.nonzero((b[:hi-lo]==0xe8)|(b[:hi-lo]==0xe9))[0]
rel=(b[pos+1].astype(np.int64)|b[pos+2].astype(np.int64)<<8|b[pos+3].astype(np.int64)<<16|b[pos+4].astype(np.int64)<<24); rel=np.where(rel>=1<<31,rel-(1<<32),rel); tgt=pos+lo+5+rel
for a in sys.argv[1:]:
    for t in sorted({int(l[0],16) for l in L if re.search(a,l[1])}):
        nm=[l[1] for l in L if int(l[0],16)==t]; print('##',hex(t),nm[0],'(shared by %d)'%len(nm) if len(nm)>1 else '')
        c={}
        for p in pos[tgt==t]+lo: i=bisect.bisect_right(A,p)-1; c[L[i][1]]=c.get(L[i][1],0)+1
        for k in sorted(c): print('    ',k,c[k])
