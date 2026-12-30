// Packs every texture listed in src/textures.h into a few atlas pages, and
// compresses the images that are loaded one at a time (stage sheets, hero deaths).
// Host tool, run by tools/build.sh:
//   gcc -O2 -o build/pack_textures tools/pack_textures.c -llz4 -lm
//   build/pack_textures <assets dir> <output dir> <src/generated_atlas.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <math.h>
#include <lz4.h>
#include <lz4hc.h>
typedef struct { int unused; } Tex;
#include "../src/tables.h"
#include "../src/textures.h"
#include "../src/atlas.h"
#include "../src/lzt.h"

#define PAGE 2048
enum { G_CORE, G_UI, G_VFX, G_FX40, G_FXAOS, G_DEATH, G_MENU, G_BG, G_COUNT };
static const char *GROUP_NAME[G_COUNT] = {"core", "ui", "vfx", "fx40", "fxaos", "death", "menu", "bg"};
static const int GROUP_VRAM[G_COUNT] = {1, 0, 1, 1, 1, 0, 0, 0}; // deaths and menus draw few pixels: main memory is fine; with the menus (ui) the largest maps would not fit into the 112 MB

typedef struct {
  char name[96]; uint32_t hash; int group, w, h, x0, y0, x1, y1;
  int cw, ch; uint32_t *px;         // cell: the visible part plus a 1 px border of its real neighbours
  int page, cx, cy;
} Spr;
static Spr *spr; static int nspr, capspr, missing;
static const char *assets, *outdir;

static uint32_t *read_raw(const char *path, int pw, int ph) {
  char fn[512]; snprintf(fn, sizeof fn, "%s/%s", assets, path + 5); // skip "app0:"
  FILE *f = fopen(fn, "rb"); if (!f) return NULL;
  uint32_t *b = malloc((size_t)pw * ph * 4);
  size_t got = fread(b, 4, (size_t)pw * ph, f); fclose(f);
  if (got != (size_t)pw * ph) { fprintf(stderr, "short file %s\n", fn); exit(1); }
  return b;
}
static int group_of(const char *n) {
  if (strstr(n, "deathatlas")) return G_DEATH;
  if (strncmp(n, "real_wvfx", 9) == 0) return G_VFX;
  if (strncmp(n, "fx/d_", 5) == 0 || strstr(n, "WarpRift") || strstr(n, "Mortarion_Death")) return G_DEATH; // enemies dying; Mortarion's end, with no enemies left
  if (strncmp(n, "fx/k_", 5) == 0) return G_FX40;
  if (strncmp(n, "fx/a_", 5) == 0) return G_FXAOS;
  if (strncmp(n, "uibg_", 5) == 0 || strncmp(n, "uifx_", 5) == 0 || strncmp(n, "uich_", 5) == 0) return G_BG; // drawn enlarged with hard pixels (see load_atlas_page)
  if (strncmp(n, "ui_", 3) == 0) return G_UI;
  static const char *menu[] = {"real_best_", "real_stage4", "real_stageaos", "real_portrait", "real_stat_", "uiarc_", "uiarcb_"};
  for (unsigned i = 0; i < sizeof menu / sizeof *menu; i++) if (strncmp(n, menu[i], strlen(menu[i])) == 0) return G_MENU;
  return G_CORE;
}
static int add(const char *name, const uint32_t *img, int pw, int ph, int rx, int ry, int w, int h) {
  uint32_t hs = atlas_hash(name);
  for (int i = 0; i < nspr; i++) if (spr[i].hash == hs) {
    if (strcmp(spr[i].name, name)) { fprintf(stderr, "hash clash %s %s\n", name, spr[i].name); exit(1); }
    return 0; // same file listed twice
  }
  if (nspr == capspr) spr = realloc(spr, (size_t)(capspr = capspr ? capspr * 2 : 1024) * sizeof *spr);
  Spr *s = &spr[nspr++]; memset(s, 0, sizeof *s);
  snprintf(s->name, sizeof s->name, "%s", name); s->hash = hs; s->group = group_of(name); s->w = w; s->h = h;
  int x0 = w, y0 = h, x1 = -1, y1 = -1;
  for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) {
    int sx = rx + x, sy = ry + y;
    if (sx < 0 || sy < 0 || sx >= pw || sy >= ph || !(img[sy * pw + sx] >> 24)) continue;
    if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y;
  }
  if (x1 < 0) return 0; // fully transparent: x0 == x1 == 0
  // one transparent pixel around the shape keeps its filtered edge exactly as it was
  s->x0 = x0 > 0 ? x0 - 1 : 0; s->y0 = y0 > 0 ? y0 - 1 : 0;
  s->x1 = x1 + 2 < w ? x1 + 2 : w; s->y1 = y1 + 2 < h ? y1 + 2 : h;
  s->cw = s->x1 - s->x0 + 2; s->ch = s->y1 - s->y0 + 2; s->px = malloc((size_t)s->cw * s->ch * 4);
  for (int y = 0; y < s->ch; y++) for (int x = 0; x < s->cw; x++) {
    int sx = rx + s->x0 - 1 + x, sy = ry + s->y0 - 1 + y;
    sx = sx < 0 ? 0 : sx >= pw ? pw - 1 : sx; sy = sy < 0 ? 0 : sy >= ph ? ph - 1 : sy;
    s->px[y * s->cw + x] = img[sy * pw + sx];
  }
  return 0;
}
static int load_raw_tex(Tex *t, const char *path, int w, int h, int pw, int ph, int linear) {
  (void)t; (void)linear;
  uint32_t *img = read_raw(path, pw, ph);
  if (!img) { fprintf(stderr, "missing %s\n", path + 5); missing++; return -1; }
  add(path + 5, img, pw, ph, 0, 0, w, h); free(img); return 0;
}
static int load_frame_tex(Tex *t, const char *path, int frame, const short *r, int pw, int ph) {
  static char last[128]; static uint32_t *img; (void)t;
  if (!img || strcmp(last, path)) { free(img); img = read_raw(path, pw, ph); snprintf(last, sizeof last, "%s", path); }
  if (!img) { fprintf(stderr, "missing %s\n", path + 5); missing++; return -1; }
  char n[112]; snprintf(n, sizeof n, "%s#%d", path + 5, frame);
  return add(n, img, pw, ph, r[0], r[1], r[2], r[3]);
}

static size_t texel_at(int order, int w, int h, int x, int y) { // where the chip looks for pixel x, y
  if (order == LZT_ROWS) return (size_t)y * w + x;
  if (order == LZT_TILES) return (size_t)(y / 32 * (w / 32) + x / 32) * 1024 + (y % 32) * 32 + x % 32;
  size_t at = 0; int bit = 0, m = w < h ? w : h, k = 0;
  for (; 1 << k < m; k++) { at |= (size_t)(y >> k & 1) << bit++; at |= (size_t)(x >> k & 1) << bit++; }
  return at | (size_t)((w > h ? x : y) >> k) << bit;
}
static long write_lzt(const char *name, const uint32_t *rows, int w, int h) {
  int order = !(w & (w - 1)) && !(h & (h - 1)) ? LZT_SWIZZLED : !(w % 32) && !(h % 32) ? LZT_TILES : LZT_ROWS;
  uint32_t *px = malloc((size_t)w * h * 4);
  for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) px[texel_at(order, w, h, x, y)] = rows[(size_t)y * w + x];
  char fn[512]; snprintf(fn, sizeof fn, "%s/%s", outdir, name);
  FILE *f = fopen(fn, "wb"); if (!f) { perror(fn); exit(1); }
  size_t raw = (size_t)w * h * 4; LztHeader hd = {LZT_MAGIC, w, h, (uint32_t)((raw + LZT_BLOCK - 1) / LZT_BLOCK), (uint32_t)order};
  uint32_t *sz = calloc(hd.nblocks, 4); char *c = malloc(LZ4_compressBound(LZT_BLOCK));
  fwrite(&hd, sizeof hd, 1, f); fwrite(sz, 4, hd.nblocks, f);
  for (uint32_t i = 0; i < hd.nblocks; i++) {
    size_t o = (size_t)i * LZT_BLOCK, n = raw - o < LZT_BLOCK ? raw - o : LZT_BLOCK;
    sz[i] = (uint32_t)LZ4_compress_HC((const char *)px + o, c, (int)n, LZ4_compressBound(LZT_BLOCK), 9);
    fwrite(c, 1, sz[i], f);
  }
  long total = ftell(f); fseek(f, sizeof hd, SEEK_SET); fwrite(sz, 4, hd.nblocks, f); fclose(f); free(sz); free(c); free(px);
  return total;
}

// ---- skyline packing
typedef struct { int x, y, w; } Seg;
static int sky_place(Seg *s, int *n, int W, int H, int w, int h, int *ox, int *oy) {
  int best = -1, by = 1 << 30, bx = 0;
  for (int i = 0; i < *n; i++) {
    int x = s[i].x, y = 0, left = w; if (x + w > W) break;
    for (int j = i; left > 0; j++) { if (s[j].y > y) y = s[j].y; left -= s[j].w; }
    if (y + h <= H && y < by) { by = y; bx = x; best = i; }
  }
  if (best < 0) return 0;
  int j = best, end = bx + w; Seg tail = {0, 0, 0};
  while (j < *n && s[j].x + s[j].w <= end) j++;
  if (j < *n && s[j].x < end) { tail.x = end; tail.y = s[j].y; tail.w = s[j].x + s[j].w - end; j++; }
  int add_ = 1 + (tail.w > 0), rem = j - best;
  memmove(&s[best + add_], &s[j], (size_t)(*n - j) * sizeof *s); *n += add_ - rem;
  s[best] = (Seg){bx, by + h, w}; if (tail.w) s[best + 1] = tail;
  *ox = bx; *oy = by; return 1;
}
static int by_size(const void *a, const void *b) {
  const Spr *x = &spr[*(const int *)a], *y = &spr[*(const int *)b];
  if (x->ch != y->ch) return y->ch - x->ch;
  if (x->cw != y->cw) return y->cw - x->cw;
  return strcmp(x->name, y->name);
}
static int by_hash(const void *a, const void *b) { const Spr *x = a, *y = b; return x->hash < y->hash ? -1 : x->hash > y->hash; }

// place idx[0..n) on one WxH page; returns how many fit, moving the rest to the front of idx
static int fill_page(int *idx, int n, int W, int H, int page, int commit) {
  Seg *s = malloc((size_t)(W + 8) * sizeof *s); int ns = 1, placed = 0, rest = 0, x, y; s[0] = (Seg){0, 0, W};
  sky_place(s, &ns, W, H, ATLAS_DISC + 2 + 6, ATLAS_DISC + 2, &x, &y); // disc + white patch, always at 0,0
  for (int i = 0; i < n; i++) {
    Spr *p = &spr[idx[i]];
    if (sky_place(s, &ns, W, H, p->cw, p->ch, &x, &y)) { placed++; if (commit) { p->page = page; p->cx = x; p->cy = y; } }
    else if (commit) idx[rest++] = idx[i];
  }
  free(s); return placed;
}

int main(int argc, char **argv) {
  if (argc != 4) { fprintf(stderr, "usage: pack_textures <assets> <outdir> <header>\n"); return 1; }
  assets = argv[1]; outdir = argv[2];
  int banners; load_all_textures(&banners);
  for (int i = 0; i < nspr; i++) spr[i].page = -1; // not placed yet: page 0 must not draw what is left over for page 1
  qsort(spr, nspr, sizeof *spr, by_hash);
  int npages = 0; AtlasPage pages[32]; char names[32][32]; double area = 0; long bytes = 0;
  int *idx = malloc((size_t)nspr * sizeof *idx);
  for (int g = 0; g < G_COUNT; g++) {
    int n = 0; for (int i = 0; i < nspr; i++) if (spr[i].group == g && spr[i].px) idx[n++] = i;
    qsort(idx, n, sizeof *idx, by_size);
    for (int k = 0; n; k++) {
      int W = PAGE, H = PAGE;
      static const int small[][2] = {{512, 512}, {1024, 512}, {1024, 1024}, {1280, 1088}, {1536, 1024}, {2048, 1024}, {2048, 1536}};
      for (unsigned q = 0; q < sizeof small / sizeof *small; q++)
        if (small[q][0] * small[q][1] < W * H && fill_page(idx, n, small[q][0], small[q][1], 0, 0) == n) { W = small[q][0]; H = small[q][1]; break; }
      int got = fill_page(idx, n, W, H, npages, 1);
      if (!got) { fprintf(stderr, "%s does not fit a page\n", spr[idx[0]].name); return 1; }
      uint32_t *px = calloc((size_t)W * H, 4);
      const float c = 1 + ATLAS_DISC * 0.5f, r = ATLAS_DISC * 0.5f - 1.0f; // inside a 1 px border
      for (int y = 0; y < ATLAS_DISC + 2; y++) for (int x = 0; x < ATLAS_DISC + 2; x++) {
        float a = r + 0.5f - hypotf(x + 0.5f - c, y + 0.5f - c); a = a < 0 ? 0 : a > 1 ? 1 : a;
        px[y * W + x] = 0x00FFFFFFu | (uint32_t)(a * 255 + 0.5f) << 24;
      }
      for (int y = 0; y < 6; y++) for (int x = 0; x < 6; x++) px[y * W + ATLAS_DISC + 2 + x] = 0xFFFFFFFFu;
      for (int i = 0; i < nspr; i++) if (spr[i].px && spr[i].group == g && spr[i].page == npages && spr[i].cw) {
        Spr *p = &spr[i];
        for (int y = 0; y < p->ch; y++) memcpy(px + (size_t)(p->cy + y) * W + p->cx, p->px + (size_t)y * p->cw, (size_t)p->cw * 4);
        area += p->cw * p->ch;
      }
      snprintf(names[npages], 32, "atlas_%s%d.lzt", GROUP_NAME[g], k);
      long sz = write_lzt(names[npages], px, W, H); bytes += sz; free(px);
      pages[npages] = (AtlasPage){names[npages], W, H, GROUP_VRAM[g], ATLAS_DISC + 5, 3, 1, 1};
      printf("%-18s %4dx%-4d %4d images  %6.2f MB in memory (%s)  %5.2f MB file\n", names[npages], W, H, got, W * H * 4 / 1048576.0, GROUP_VRAM[g] ? "video" : "main", sz / 1048576.0);
      npages++; n -= got;
      if (npages == 32) { fprintf(stderr, "too many pages\n"); return 1; }
    }
  }
  FILE *f = fopen(argv[3], "w"); if (!f) { perror(argv[3]); return 1; }
  fprintf(f, "// Generated by tools/pack_textures.c -- do not edit.\n#pragma once\n#include \"atlas.h\"\n#define ATLAS_PAGE_COUNT %d\n#define ATLAS_ENTRY_COUNT %d\nstatic const AtlasPage ATLAS_PAGES[ATLAS_PAGE_COUNT] = {\n", npages, nspr);
  for (int i = 0; i < npages; i++) fprintf(f, "  {\"app0:%s\", %d, %d, %d, %d, %d, %d, %d},\n", pages[i].file, pages[i].w, pages[i].h, pages[i].in_vram, pages[i].white_x, pages[i].white_y, pages[i].disc_x, pages[i].disc_y);
  fprintf(f, "};\nstatic const AtlasEntry ATLAS_ENTRIES[ATLAS_ENTRY_COUNT] = {\n");
  for (int i = 0; i < nspr; i++) { Spr *p = &spr[i];
    fprintf(f, "  {0x%08xu,%d,0,%d,%d,%d,%d,%d,%d,%d,%d}, // %s\n", p->hash, p->page, p->w, p->h, p->x0, p->y0, p->x1, p->y1, p->cx + 1 - p->x0, p->cy + 1 - p->y0, p->name); }
  fprintf(f, "};\n"); fclose(f);
  // images loaded one at a time
  char path[64], out[64]; long solo = 0; int ns = 0;
  for (int i = 0; i < (int)(sizeof STAGE_MAPS / sizeof *STAGE_MAPS); i++) {
    snprintf(path, sizeof path, "app0:real_mapsheet%d.raw", i); snprintf(out, sizeof out, "mapsheet%d.lzt", i);
    uint32_t *p = read_raw(path, STAGE_MAPS[i].sheet_pw, STAGE_MAPS[i].sheet_ph); if (!p) { missing++; fprintf(stderr, "missing %s\n", path); continue; }
    solo += write_lzt(out, p, STAGE_MAPS[i].sheet_pw, STAGE_MAPS[i].sheet_ph); ns++; free(p);
  }
  for (int i = 0; i < HERO_COUNT_ALL; i++) {
    snprintf(path, sizeof path, "app0:real_hdeath%d.raw", i); snprintf(out, sizeof out, "hdeath%d.lzt", i);
    uint32_t *p = read_raw(path, HERO_DEATH_ATLAS[i][2], HERO_DEATH_ATLAS[i][3]); if (!p) { missing++; fprintf(stderr, "missing %s\n", path); continue; }
    solo += write_lzt(out, p, HERO_DEATH_ATLAS[i][2], HERO_DEATH_ATLAS[i][3]); ns++; free(p);
  }
  printf("%d images on %d pages, %.1f MB of files; %d single images, %.1f MB of files; %d missing\n", nspr, npages, bytes / 1048576.0, ns, solo / 1048576.0, missing);
  return 0;
}
