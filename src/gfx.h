// 2D sceGxm renderer built around batching: every sprite, rectangle and disc is
// four vertices in one stream, and a draw call is only issued when the texture
// page or blend mode changes. (A draw call costs roughly 50 us of CPU time on a
// real Vita, so a sprite per call was the main cost of a busy frame.)
#pragma once
#include <stdint.h>
#include <string.h>
#include <psp2/gxm.h>
#include <psp2/types.h>

#define SCREEN_W 960
#define SCREEN_H 544

typedef struct { float x, y; uint16_t u, v; uint32_t color; } VtxS;    // 16 bytes, screen pixels, color = 0xAABBGGRR
typedef struct { int16_t x, y; uint16_t u, v; uint32_t color; } VtxG;  // 12 bytes, static meshes, position in half units
// u and v are half floats: those represent n/2048 exactly, so point-sampled
// tiles never pick up the texel next to their edge.

typedef struct {
  SceGxmTexture tex;
  void *mem;
  SceUID uid;
  int w, h, vram;
  int has_shapes;                           // carries the white patch and the disc
  uint16_t wu, wv; float wfu, wfv;          // white patch
  uint16_t du0, dv0, du1, dv1;              // disc
} GfxPage;

typedef struct {
  GfxPage *data;                            // NULL: not loaded
  int w, h;                                 // logical size
  float x0, y0, x1, y1;                     // visible part of it (x0 == x1: nothing to draw)
  int ax, ay;                               // where logical (0,0) is on the page
  uint16_t u0, v0, u1, v1;                  // page coordinates of the visible part
} Tex;

enum { BLEND_ALPHA = 0, BLEND_ADD = 1, BLEND_FILL = 2 }; // FILL: the picture's shape in the vertex colour

int  gfx_init(void);
void gfx_term(void);
void gfx_set_vsync(int on);

void *gfx_block_alloc(unsigned size, int vram, SceUID *uid);   // long-lived GPU-visible memory
void  gfx_block_free(SceUID uid);                              // waits until the GPU no longer uses it

void gfx_begin(uint32_t clear_abgr);
void gfx_end(void);
void gfx_finish(void);     // wait for the GPU; only needed before gfx_screenshot
void gfx_present(void);    // queue the frame for display and advance
int  gfx_screenshot(const char *path, int downscale);

// ---- batch
typedef struct { VtxS *cur, *end; GfxPage *page; int blend; } GfxBatch;
extern GfxBatch gfx_b;
VtxS *gfx_quads_slow(GfxPage *pg, int blend, int n);
// Room for n quads (n <= 64), each in the order top left, top right, bottom left, bottom right.
// The memory is uncached: write it front to back and never read it.
static inline VtxS *gfx_quads(GfxPage *pg, int blend, int n) {
  VtxS *v = gfx_b.cur;
  if (pg == gfx_b.page && blend == gfx_b.blend && v + n * 4 <= gfx_b.end) { gfx_b.cur = v + n * 4; return v; }
  return gfx_quads_slow(pg, blend, n);
}
void gfx_flush(void);
void gfx_view(float cx, float cy, float scale, float rad);   // what follows is drawn larger and turned about (cx, cy), until the next call or frame; gfx_mesh is not
// Static mesh, drawn with its own matrix (column major, clip = m * v).
void gfx_mesh(const GfxPage *pg, const VtxG *verts, unsigned nquads, const float *m);

int  gfx_page_load(GfxPage *pg, const char *path, int vram, int linear);  // .lzt file, see lzt.h
int  gfx_page_move(GfxPage *pg, int vram);  // to video (1) or main memory (0)
void gfx_page_free(GfxPage *pg);

static inline uint16_t gfx_half(float f) {   // for 0 <= f < 2
  uint32_t b; memcpy(&b, &f, 4);
  if (f < 0.00006103515625f) return (uint16_t)(f * 16777216.0f + 0.5f);
  return (uint16_t)(((b + 0x1000u) >> 13) - (112u << 10));
}

// ---- counters
extern unsigned gfx_draw_calls, gfx_triangles, gfx_state_sets;                          // this frame
extern unsigned gfx_wait_us;                                                            // this frame: blocked on GPU or display
extern unsigned gfx_unloaded; extern const GfxPage *gfx_missed;                                                           // since start: draws from a page that is not loaded; must stay 0
extern unsigned gfx_dropped_quads;                                                      // since start
#define GFX_VRAM_KB (112u * 1024)   // what the Vita gives a game; the emulator gives more, so gfx_block_alloc holds to it itself
extern unsigned gfx_mem_kb[2], gfx_mem_top[2], gfx_vram_refused; // all blocks, [0] main [1] video: now and at most
extern unsigned gfx_tex_count, gfx_tex_failed, gfx_tex_cdram_kb, gfx_tex_main_kb;       // totals
extern volatile unsigned gfx_flips[5];   // frames that stayed on screen for 1, 2, 3, 4, 5+ refreshes
unsigned gfx_frame_used(void);
unsigned gfx_frame_capacity(void);
