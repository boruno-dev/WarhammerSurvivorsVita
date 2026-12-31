// The game only starts with a file from the player's own copy of Warhammer Survivors: global-metadata.dat,
// one file that both the PC and the Android version have. It is judged by names inside it, not by one exact
// fingerprint, so an update of the original does not shut out its owners. The free demo has none of the names
// in OWN_NAMES and calls itself a demo. It shows that somebody has the game's files, not that they paid.
// Included by main.c after the menus.
#pragma once
#define OWN_FILE DATA_DIR "/global-metadata.dat"
#define OWN_NOTE DATA_DIR "/owner.txt"   // size and check sum of the file that was accepted: later starts read 128 KB, not 27 MB
#define OWN_NEED 4                       // so many of the names: an update may drop some
#define OWN_KEEP 64                      // longer than any name: kept from one block to the next
enum { OWN_OK, OWN_NONE, OWN_WRONG, OWN_DEMO };
static const char *const OWN_NAMES[] = {
  "[VERSION_INFO][GAME] :: Warhammer Survivors", "WS_40K_SAINT_CELESTINE", "WS_AOS_Defeat_PlagueFurnace",
  "WS_40K_Survive_Gallowdark_Short", "WS_AOS_ReachLevel_Ulgromthier", "WPN_40k_BenedictionOfFury",
  "BG_TheWarp_Stars_Back", "Button_StageSelect_UnderEmpire",
  "Warhammer_Survivors_Demo_Standalone", "BeginDemoSpiel" };   // the last two: the demo
#define OWN_N ((int)(sizeof(OWN_NAMES) / sizeof(OWN_NAMES[0])))
static unsigned char own_buf[OWN_KEEP + 256 * 1024];

static uint32_t own_sum(SceUID f, SceOff size) { // of the first and last 64 KB
  uint32_t h = 2166136261u ^ (uint32_t)size;
  for (int k = 0; k < 2; k++) {
    sceIoLseek(f, k ? size - 65536 : 0, SCE_SEEK_SET);
    int n = sceIoRead(f, own_buf, 65536);
    for (int i = 0; i < n; i++) h = (h ^ own_buf[i]) * 16777619u;
  }
  return h;
}
static void own_page(int why, float done) {
  static const char *const WHY[] = { "Checking your copy...", "This game needs a file from your own copy of Warhammer Survivors",
    "This file is not from the full version of Warhammer Survivors", "This file is from the free demo: the full version is needed" };
  static const char *const HOW[] = {
    "Copy the file global-metadata.dat to this folder on the Vita:", "ux0:data/wsurv", "", // in capitals the font makes the U look like LI; the Vita takes both
    "PC version, in the folder of the game:", "WarhammerSurvivors_Data / il2cpp_data / Metadata", "",
    "Android version, inside the .apk (open it like a .zip):", "assets / bin / Data / Managed / Metadata", "",
    "The file has to stay there." };
  gfx_begin(0);
  float w = font_text_width(WHY[why], 5);
  font_print(480 - w * 0.5f, why ? 36 : 220, 5, HEX(0xe8c46a), "%s", WHY[why]);
  if (!why) {
    gfx_rect(280, 280, 400, 10, HEX(0x303030)); gfx_rect(280, 280, 400 * done, 10, HEX(0xe8c46a));
  } else {
    float y = 104;
    for (int i = 0; i < (int)(sizeof(HOW) / sizeof(HOW[0])); i++) {
      if (!HOW[i][0]) { y += 20; continue; }
      int path = i == 1 || i == 4 || i == 7;
      font_print(480 - font_text_width(HOW[i], 4.6f) * 0.5f, y, 4.6f, path ? HEX(0xffffff) : HEX(0xb0b0b0), "%s", HOW[i]);
      y += 38;
    }
    static const char KEYS[] = "Cross: check again      Circle: quit";
    font_print(480 - font_text_width(KEYS, 4.6f) * 0.5f, 484, 4.6f, HEX(0xe8c46a), "%s", KEYS);
  }
  font_flush(); gfx_end(); gfx_present();
}
static int own_check(void) {
  uint64_t t0 = sceKernelGetProcessTimeWide();
  SceUID f = sceIoOpen(OWN_FILE, SCE_O_RDONLY, 0);
  if (f < 0) return OWN_NONE;
  SceOff size = sceIoLseek(f, 0, SCE_SEEK_END);
  uint32_t magic = 0; sceIoLseek(f, 0, SCE_SEEK_SET); sceIoRead(f, &magic, 4);
  if (size < 8 * 1024 * 1024 || magic != 0xFAB11BAFu) { sceIoClose(f); return OWN_WRONG; } // il2cpp's own mark
  uint32_t sum = own_sum(f, size);
  long was = 0; unsigned was_sum = 0;
  FILE *n = fopen(OWN_NOTE, "r");
  if (n) { if (fscanf(n, "%ld %x", &was, &was_sum) != 2) was = 0; fclose(n); }
  if (was == (long)size && was_sum == sum) { sceIoClose(f); return OWN_OK; }

  unsigned char first[256] = {0}; int len[OWN_N]; unsigned seen = 0;
  for (int i = 0; i < OWN_N; i++) { first[(unsigned char)OWN_NAMES[i][0]] = 1; len[i] = (int)strlen(OWN_NAMES[i]); }
  sceIoLseek(f, 0, SCE_SEEK_SET);
  memset(own_buf, 0, OWN_KEEP);
  SceOff at = 0; int got, turn = 0;
  while ((got = sceIoRead(f, own_buf + OWN_KEEP, sizeof(own_buf) - OWN_KEEP)) > 0) {
    at += got;
    int end = OWN_KEEP + got;
    for (int p = 0; p < end; p++) {
      if (!first[own_buf[p]]) continue;
      for (int i = 0; i < OWN_N; i++)
        if (p + len[i] <= end && !memcmp(own_buf + p, OWN_NAMES[i], len[i])) seen |= 1u << i;
    }
    memmove(own_buf, own_buf + end - OWN_KEEP, OWN_KEEP);
    if (turn++ % 4 == 0) own_page(OWN_OK, (float)at / (float)size);
  }
  sceIoClose(f);
  int good = __builtin_popcount(seen & ((1u << (OWN_N - 2)) - 1)), r = seen >> (OWN_N - 2) ? OWN_DEMO : at == size && good >= OWN_NEED ? OWN_OK : OWN_WRONG;
  log_line("owner: names=%d of %d demo=%d read=%d of %d kb in %u ms", good, OWN_N - 2, r == OWN_DEMO, (int)(at >> 10), (int)(size >> 10),
    (unsigned)((sceKernelGetProcessTimeWide() - t0) / 1000));
  if (r == OWN_OK && (n = fopen(OWN_NOTE, "w"))) { fprintf(n, "%ld %x\n", (long)size, (unsigned)sum); fclose(n); }
  return r;
}
static int own_gate(void) { // 1: go on, 0: the player wants to quit
  for (;;) {
    int r = own_check();
    log_line("owner: %s", r == OWN_OK ? "ok" : r == OWN_NONE ? "no file" : r == OWN_DEMO ? "demo" : "not the game's file");
    if (r == OWN_OK) return 1;
    unsigned old = ~0u;
    for (;;) {
      own_page(r, 0);
      pad_read();
      unsigned e = pad.buttons & ~old; old = pad.buttons;
      if (e & SCE_CTRL_CROSS) break;
      if (e & SCE_CTRL_CIRCLE) return 0;
    }
  }
}
