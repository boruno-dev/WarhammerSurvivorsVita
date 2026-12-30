import ctypes as C
from ctypes import wintypes as W
from PIL import Image
u=C.windll.user32; g=C.windll.gdi32
try: C.windll.shcore.SetProcessDpiAwareness(2)
except Exception: pass
for f,a in ((g.CreateCompatibleDC,[W.HDC]),(g.CreateCompatibleBitmap,[W.HDC,C.c_int,C.c_int]),(g.SelectObject,[W.HDC,W.HGDIOBJ])): f.restype=W.HANDLE; f.argtypes=a
u.GetDC.restype=W.HDC; g.GetDIBits.argtypes=[W.HDC,W.HBITMAP,W.UINT,W.UINT,C.c_void_p,C.c_void_p,W.UINT]; u.PrintWindow.argtypes=[W.HWND,W.HDC,W.UINT]
def window(pid,path):
    """client area of that process's largest visible window"""
    found=[]
    def cb(h,_):
        q=W.DWORD(); u.GetWindowThreadProcessId(h,C.byref(q))
        if q.value==pid and u.IsWindowVisible(h):
            r=W.RECT(); u.GetClientRect(h,C.byref(r)); found.append((r.right*r.bottom,h,r.right,r.bottom))
        return True
    u.EnumWindows(C.WINFUNCTYPE(C.c_bool,W.HWND,W.LPARAM)(cb),0)
    if not found: return None
    _,h,w,ht=max(found); dc=u.GetDC(h); m=g.CreateCompatibleDC(dc); b=g.CreateCompatibleBitmap(dc,w,ht); g.SelectObject(m,b)
    u.PrintWindow(h,m,3)   # client area only | full content
    hd=(C.c_uint32*10)(40,w,(-ht)&0xffffffff,1|(32<<16),0,0,0,0,0,0); buf=C.create_string_buffer(w*ht*4)
    g.GetDIBits(m,b,0,ht,buf,hd,0); Image.frombuffer("RGB",(w,ht),buf,"raw","BGRX",0,1).save(path)
    return w,ht
