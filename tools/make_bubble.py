# The Vita bubble and its page, from the PC 2.1.6 art (exe icon, splash picture, logo). The Vita wants 8-bit palette PNGs in exact sizes.
import os
from PIL import Image
R=os.path.join(os.path.dirname(os.path.abspath(__file__)),'..'); A=os.path.join(R,'analysis/pc216_logos'); O=os.path.join(R,'assets')
def cover(i,w,h,cy=.5):
    k=max(w/i.width,h/i.height); i=i.resize((round(i.width*k),round(i.height*k)),Image.LANCZOS); x=(i.width-w)//2; y=int((i.height-h)*cy); return i.crop((x,y,x+w,y+h))
def save(i,n): i.convert('RGB').quantize(256,dither=Image.Dither.FLOYDSTEINBERG).save(os.path.join(O,n),optimize=True)
icon=Image.open(A+'/exe_icon_256.png').convert('RGB'); bg=Image.open(A+'/splash_background.png').convert('RGB'); logo=Image.open(A+'/Logo_816x290.png').convert('RGBA')
save(icon.resize((128,128),Image.LANCZOS),'icon0.png')
save(cover(icon,280,158,.1),'livearea/startup.png')
b=cover(bg,840,500); l=logo.resize((408,145),Image.LANCZOS); b.paste(l,(216,12),l); save(b,'livearea/bg.png')
