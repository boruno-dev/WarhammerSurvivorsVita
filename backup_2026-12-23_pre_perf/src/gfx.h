// Thin sceGxm renderer for the performance test bed.
#pragma once
#include <stdint.h>
#include <psp2/gxm.h>
#include <psp2/types.h>

#define SCREEN_W 960
#define SCREEN_H 544

typedef struct { float x, y, z; uint32_t color; } VtxC;   // 16 bytes, color = 0xAABBGGRR
typedef struct { float x, y, z, u, v; } VtxT;             // 20 bytes

typedef struct {
  SceGxmTexture tex;
  void *data;
  SceUID uid;
  int w, h;
} Tex;

enum { BLEND_OPAQUE = 0, BLEND_ALPHA = 1, BLEND_ADD = 2 };

int  gfx_init(void);
void gfx_term(void);
void gfx_set_vsync(int on);

// Per-frame transient GPU-visible memory (reset at gfx_begin; safe because each frame is finished).
void *gfx_frame_alloc(unsigned size, unsigned align);
unsigned gfx_frame_used(void);
unsigned gfx_frame_capacity(void);

// Long-lived GPU-visible memory blocks.
void *gfx_block_alloc(unsigned size, int cdram, SceUID *uid);
void  gfx_block_free(SceUID uid);

void gfx_begin(uint32_t clear_abgr);
void gfx_end(void);        // sceGxmEndScene
void gfx_finish(void);     // wait for GPU (used for timing)
void gfx_present(void);    // queue the finished buffer for display and advance
int  gfx_screenshot(const char *path, int downscale);  // dump current back buffer (call after gfx_finish)

void gfx_depth(int test, int write);
void gfx_cull(int on);

void gfx_bind_color(int blend);
void gfx_bind_tex(const Tex *t, int blend, const float tint[4]);
void gfx_mvp(const float *m);       // uniform for the next draw
void gfx_tint(const float rgba[4]); // texture tint for the next draw
void gfx_draw16(const void *verts, const uint16_t *idx, unsigned count);
void gfx_draw32(const void *verts, const uint32_t *idx, unsigned count);

int  tex_create(Tex *t, int w, int h, const uint32_t *abgr, int linear_filter);
void tex_destroy(Tex *t);

// For renderers that manage their own shader programs (r3d.c). Programs bound through these are
// replaced by the next gfx_bind_color / gfx_bind_tex.
SceGxmContext *gfx_context(void);
SceGxmShaderPatcher *gfx_shader_patcher(void);

extern unsigned gfx_draw_calls;     // per frame counters
extern unsigned gfx_triangles;
