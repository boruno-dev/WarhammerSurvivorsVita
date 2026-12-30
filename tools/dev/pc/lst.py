import re,sys
L=[l.rstrip('\n').split('\t') for l in open('methods.tsv',encoding='utf8')]
k=sorted({(l[0],l[1]) for l in L if re.search(sys.argv[2],l[1])}); s=set(); k=[x for x in k if not(x[0] in s or s.add(x[0]))]
open(sys.argv[1]+'.lst','w').write(''.join('%s %s\n'%x for x in k)); print(sys.argv[1],len(k))
