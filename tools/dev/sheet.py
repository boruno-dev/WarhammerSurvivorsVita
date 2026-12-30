import sys
from PIL import Image
H='C:/Users/LocalUser/AppData/Local/Temp/claude/s/746298075299/scratchpad/'
o=sys.argv[1]; n=sys.argv[2:]; im=Image.new('RGB',(960*2+8,(544+8)*((len(n)+1)//2)),(255,0,255))
for i,f in enumerate(n): im.paste(Image.open(H+'caps/'+f+'.png').convert('RGB'),((i%2)*968,(i//2)*552))
im.save(H+o)
