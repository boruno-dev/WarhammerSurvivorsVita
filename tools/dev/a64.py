"""Machine code of the original (Android) as text: python tools/dev/a64.py 0x73D3380 34   (address and number of instructions;
addresses are the "VA" in analysis/il2cpp_out/dump.cs, names in script.json). Run from the project folder; needs capstone."""
import struct,json,sys,re
from capstone import *
f=open('analysis/apk_root/lib/arm64-v8a/libil2cpp.so','rb').read()
phoff=struct.unpack_from('<Q',f,32)[0]; n=struct.unpack_from('<H',f,56)[0]
seg=[struct.unpack_from('<IIQQQQQQ',f,phoff+56*i) for i in range(n)]
def off(va):
    for t,fl,o,v,p,fs,ms,al in seg:
        if t==1 and v<=va<v+fs: return va-v+o
def q(va): return struct.unpack_from('<Q',f,off(va))[0]
def u32(va): return struct.unpack_from('<I',f,off(va))[0]
def dis(va,n): 
    md=Cs(CS_ARCH_ARM64,CS_MODE_ARM); return list(md.disasm(f[off(va):off(va)+4*n],va))
if __name__=='__main__':
    for i in dis(int(sys.argv[1],16),int(sys.argv[2])): print(hex(i.address),i.mnemonic,i.op_str)
