# declared fields of the last class + raw words, for the settings that need reading by hand
from pfd import *
raw=pickle.load(open('pfraw.pkl','rb'))
for (c,g),bl in raw.items():
    if c and re.search(sys.argv[1],c):
        b=bl[0]; w=[u('<i',b,o)[0] for o in range(0,len(b)-3,4)]; f=[('%.5g'%u('<f',b,o)[0]) if abs(u('<i',b,o)[0])>100000 else str(u('<i',b,o)[0]) for o in range(0,len(b)-3,4)]
        print('#',c,g,len(b)); print('  F:',[(n,('pub' if a&7==6 else 'prv'),ty(d,a)) for n,d,a in decl(name2[c]) if not a&0xf0]); print('  W:',' '.join(f))
