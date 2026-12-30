// Writes log.txt and save.txt from a low-priority thread (included by main.c).
//
// A write to the memory card can block for tens of milliseconds, and formatting
// the 29 KB save takes longer than a frame. On the game thread each of those is
// a visible hitch, so the game only copies and this thread does the rest.
#define BG_RING 32768
static char bg_ring[BG_RING];
static volatile unsigned bg_head = 0, bg_tail = 0;   // bytes written by the game thread / by this thread
static SceUID bg_thread = -1, bg_sema = -1;
static volatile int bg_stop = 0, bg_save_pending = 0;
static SaveData bg_save;
static int bg_save_sfx = 1;
static void save_format(const SaveData *s, int sfx_on);

static void bg_log(const char *s, unsigned n) {      // game thread only; drops the line if the ring is full
  if (n > BG_RING - (bg_head - bg_tail)) return;
  for (unsigned i = 0; i < n; i++) bg_ring[(bg_head + i) % BG_RING] = s[i];
  __sync_synchronize();
  bg_head += n;
}
static int bg_main(SceSize args, void *argp) {
  (void)args; (void)argp;
  SceUID fd = sceIoOpen(DATA_DIR "/log.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
  for (int last = 0; !last;) {
    SceUInt timeout = 1000 * 1000;
    sceKernelWaitSema(bg_sema, 1, &timeout);
    last = bg_stop;                                  // one more pass after the stop request
    __sync_synchronize();
    if (bg_save_pending) { save_format(&bg_save, bg_save_sfx); __sync_synchronize(); bg_save_pending = 0; }
    unsigned head = bg_head;
    __sync_synchronize();
    while (bg_tail != head) {
      unsigned at = bg_tail % BG_RING, n = head - bg_tail;
      if (n > BG_RING - at) n = BG_RING - at;
      if (fd >= 0) sceIoWrite(fd, bg_ring + at, n);
      bg_tail += n;
    }
  }
  if (fd >= 0) sceIoClose(fd);
  return 0;
}
static void bg_start(void) {
  bg_sema = sceKernelCreateSema("bg_io", 0, 0, 16, NULL);
  bg_thread = sceKernelCreateThread("bg_io", bg_main, 0xBF, 64 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_2, NULL);
  if (bg_thread >= 0) sceKernelStartThread(bg_thread, 0, NULL);
}
static void bg_finish(void) {                        // everything is on the card when this returns
  if (bg_thread < 0) return;
  bg_stop = 1;
  sceKernelSignalSema(bg_sema, 1);
  sceKernelWaitThreadEnd(bg_thread, NULL, NULL);
  bg_thread = -1;
}
static void save_write(void) {
  if (bg_thread < 0) { save_format(&SV, sfx_enabled); return; }
  while (bg_save_pending) sceKernelDelayThread(1000);  // two saves within milliseconds: menus only
  bg_save = SV;
  bg_save_sfx = sfx_enabled;
  __sync_synchronize();
  bg_save_pending = 1;
  sceKernelSignalSema(bg_sema, 1);
}
