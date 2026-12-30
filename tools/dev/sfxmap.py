"""Which clip each sound id of the original plays (SoundManager.GetSoundGroupFromType): python tools/dev/sfxmap.py > results/sfx_ids.txt"""
import sys,os,re,json; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import a64; from a64 import *
S={x['Address']:x['Value'] for x in json.load(open('analysis/il2cpp_out/script.json',encoding='utf-8'))['ScriptString']}
rel={}
for t,fl,o,v,p,fs,ms,al in seg:
    if t==2:
        dyn={}
        for i in range(0,fs,16):
            a,b=struct.unpack_from('<QQ',f,o+i); dyn.setdefault(a,b)
        if 7 in dyn:
            for i in range(0,dyn[8],24):
                r,info,add=struct.unpack_from('<QQq',f,off(dyn[7])+i)
                if info&0xffffffff==1027: rel[r]=add
cache={}
def one(va):
    if va not in cache: cache[va]=dis(va,1)[0]
    return cache[va]
def run(idv):
    R={'x19':idv,'w19':idv}; pc=0x6F86a90; fl=(0,0)
    g=lambda r:0 if r in('wzr','xzr') else R.get('x'+r[1:],0)&(0xffffffff if r[0]=='w' else (1<<64)-1)
    def st(r,v): R['x'+r[1:]]=v&(0xffffffff if r[0]=='w' else (1<<64)-1)
    for _ in range(400):
        i=one(pc); m=i.mnemonic; o=[x.strip() for x in re.split(r',(?![^\[]*\])',i.op_str)]; nx=pc+4
        im=lambda s:int(s.strip('#'),0)
        val=lambda s:im(s) if s[0]=='#' else g(s)
        if m in('adrp','adr'): st(o[0],im(o[1]))
        elif m=='mov': st(o[0],val(o[1]))
        elif m=='lsr': st(o[0],g(o[1])>>im(o[2]))
        elif m=='and': st(o[0],g(o[1])&val(o[2]))
        elif m=='movk': st(o[0],(g(o[0])&~(0xffff<<16))|(im(o[1])<<16))
        elif m in('add','sub'):
            b=val(o[2]); e=o[3] if len(o)>3 else ''
            if 'sxtw' in e and b>>31: b-=1<<32
            if '#' in e: b<<=im(e.split()[-1])
            st(o[0],g(o[1])+(b if m=='add' else -b))
        elif m=='subs' or m=='cmp':
            a,b=(g(o[0]),val(o[1])) if m=='cmp' else (g(o[1]),val(o[2])); 
            if m=='subs': st(o[0],a-b)
            if len(o)>2 and m=='cmp': b<<=im(o[2].split()[-1])
            s=lambda x:x-(1<<32) if x>>31 else x
            fl=(a,b,s(a),s(b))
        elif m.startswith('b.'):
            a,b,sa,sb=fl; c=m[2:]
            if dict(eq=a==b,ne=a!=b,hi=a>b,ls=a<=b,hs=a>=b,lo=a<b,gt=sa>sb,le=sa<=sb,ge=sa>=sb,lt=sa<sb)[c]: nx=im(o[0])
        elif m=='b': nx=im(o[0])
        elif m in('cbz','cbnz'):
            if (g(o[0])==0)==(m=='cbz'): nx=im(o[1])
        elif m=='br': nx=g(o[0])
        elif m=='ret':
            return R.get('ret')
        elif m.startswith('ldr') and o[1].startswith('['):
            p=[x.strip() for x in o[1].strip('[]').split(',')]; a=g(p[0])
            if len(p)>1:
                b=val(p[1])
                if len(p)>2 and '#' in p[2]: b<<=im(p[2].split()[-1])
                a+=b
            if m=='ldr' and o[0][0]=='x':
                if a in S: R['ret']=S[a]; v=a
                else: v=rel.get(a) or (q(a) if off(a) else 0)
            else:
                o2=off(a)
                v=0 if o2 is None else {'ldrb':f[o2],'ldrh':struct.unpack_from('<H',f,o2)[0],'ldrsw':struct.unpack_from('<i',f,o2)[0],'ldr':struct.unpack_from('<I',f,o2)[0]}[m]
            st(o[0],v)
        elif m=='bl':
            return 'NONE(warn)' if im(o[0])==0x6F8B6D4 else 'CALL '+o[0]
        elif m in('ldp','nop','stp','str','strb'): pass
        else: return 'UNKNOWN '+m+' '+i.op_str
        if nx==0x6F8B6D4: return 'NONE(warn)'
        pc=nx
    return 'LOOP'
if __name__=='__main__':
    names=[(int(m[2]),m[1]) for m in re.finditer(r'const SfxType (\w+) = (\d+);',open('analysis/il2cpp_out/dump.cs',encoding='utf-8',errors='replace').read())]
    for i,n in names:
        if i>=5000: print(i,n,'->',run(i))
