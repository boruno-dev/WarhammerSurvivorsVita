# pcdis.py <hex rva>... : disassemble whole functions of the PC 2.1.6 GameAssembly.dll; -c lists direct callers
import sys,struct,re
from capstone import *
d=open(r'C:/Users/LocalUser/Downloads/Warhammer.Survivors.v2.1.6/GameAssembly.dll','rb').read()
pe=struct.unpack_from('<I',d,60)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; oh=struct.unpack_from('<H',d,pe+20)[0]
S=[]
for i in range(n):
    o=pe+24+oh+40*i; vs,va,rs,ro=struct.unpack_from('<IIII',d,o+8); S.append((va,vs,ro,rs))
def v2f(v):
    for va,vs,ro,rs in S:
        if va<=v<va+rs: return v-va+ro
import bisect
pv,pvs,pro,prs=S[4]; F=[struct.unpack_from('<III',d,pro+12*i)[:2] for i in range(pvs//12)]; F=[f for f in F if f[0]]
st=[f[0] for f in F]
def func(v):
    i=bisect.bisect_right(st,v)-1; return F[i]
m=Cs(CS_ARCH_X86,CS_MODE_64)
def dis(v):
    s,e=func(v); 
    # join chained pieces
    i=bisect.bisect_right(st,v)-1
    while i+1<len(F) and F[i+1][0]==e: 
        i+=1; e=F[i][1]
    print('=====',hex(s),e-s)
    for i in m.disasm(d[v2f(s):v2f(s)+e-s],s):
        ex=''; k=re.search(r'\[rip ([+-]) (0x[0-9a-f]+)\]',i.op_str)
        if k:
            a=i.address+i.size+(int(k[2],16) if k[1]=='+' else -int(k[2],16)); o=v2f(a)
            if o and i.mnemonic[-2:] in('ss','sd','ps'): ex='; f=%g'%struct.unpack_from('<f',d,o)[0]
        print(hex(i.address),i.mnemonic,i.op_str,ex)
if __name__=='__main__':
    if sys.argv[1]=='-c':
        for t in [int(x,16) for x in sys.argv[2:]]:
            va,vs,ro,rs=S[1]
            for x in re.finditer(b'[\xe8\xe9]',d[ro:ro+rs]):
                p=x.start()
                if p+5<=rs and va+p+5+struct.unpack_from('<i',d,ro+p+1)[0]==t: print(hex(t),'<-',hex(va+p),'in',hex(func(va+p)[0]))
    else:
        for x in sys.argv[1:]: dis(int(x,16))
