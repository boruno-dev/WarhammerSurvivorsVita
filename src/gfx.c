// Batched 2D sceGxm renderer: triple-buffered 960x544, precompiled shaders. See gfx.h.
#include "gfx.h"
#include "lzt.h"
#include "generated_shaders.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/display.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/clib.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/io/fcntl.h>

#ifndef SCE_GXM_TILE_SIZEX
#define SCE_GXM_TILE_SIZEX 32
#endif
#ifndef SCE_GXM_TILE_SIZEY
#define SCE_GXM_TILE_SIZEY 32
#endif
#ifndef SCE_GXM_COLOR_SURFACE_ALIGNMENT
#define SCE_GXM_COLOR_SURFACE_ALIGNMENT 4
#endif
#ifndef SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT
#define SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT 4
#endif

#define ALIGN(x, a) (((x) + ((a) - 1)) & ~((a) - 1))
#define NUM_BUFFERS 3
#define STRIDE 960
#define FRAME_VERTS (16384 * 4)                          // 1 MB per frame in flight
#define MAX_QUADS_PER_DRAW 16384                         // 16-bit indices
#define PATCHER_BUFFER_SIZE (64 * 1024)
#define PATCHER_USSE_SIZE (64 * 1024)

// Fullscreen clear shader from libvita2d.a
extern const SceGxmProgram clear_v_gxp_start;
extern const SceGxmProgram clear_f_gxp_start;

unsigned gfx_draw_calls, gfx_triangles, gfx_state_sets, gfx_wait_us, gfx_dropped_quads, gfx_unloaded;
const GfxPage *gfx_missed;
unsigned gfx_tex_count, gfx_tex_failed, gfx_tex_cdram_kb, gfx_tex_main_kb;
volatile unsigned gfx_flips[5];
GfxBatch gfx_b;

typedef struct { void *addr; } DisplayData;

static SceGxmContext *ctx;
static SceGxmRenderTarget *rt;
static SceGxmShaderPatcher *patcher;
static void *dispBuf[NUM_BUFFERS];
static SceUID dispUid[NUM_BUFFERS];
static SceGxmColorSurface dispSurf[NUM_BUFFERS];
static SceGxmSyncObject *dispSync[NUM_BUFFERS];
static SceGxmDepthStencilSurface depthSurf;
static unsigned backIdx = 0, frontIdx = NUM_BUFFERS - 1;
static volatile int vsync = 0;

static SceUID vdmUid, vertUid, fragUid, fragUsseUid, depthUid, patchBufUid, patchVUid, patchFUid, poolUid, idxUid;
static void *ctxHostMem;

static SceGxmVertexProgram *clearVP, *spriteVP, *meshVP;
static SceGxmFragmentProgram *clearFP, *spriteFP[3];
static const SceGxmProgramParameter *pClearColor, *pWvp;
static SceGxmShaderPatcherId idClearV, idClearF, idSpriteV, idSpriteF;

// One vertex pool per display buffer. The GPU reads a frame's vertices while the
// CPU already builds the next frame, so a pool is reused only after its fence.
static VtxS *pool[NUM_BUFFERS];
static VtxS *batchStart;
static SceGxmNotification fence[NUM_BUFFERS];
static uint16_t *quadIdx;   // 0,1,2, 2,1,3, 4,5,6, ... for MAX_QUADS_PER_DRAW quads
static float *clearQuad;
static uint16_t *clearIdx;
static float ortho[16], view[16];

// ---------------------------------------------------------------- memory
unsigned gfx_mem_kb[2], gfx_mem_top[2], gfx_vram_refused;
static struct { SceUID uid; unsigned kb; int vram; } gfx_blocks[128]; // what gfx_block_free gives back
static volatile int mem_lock_v; // the loader and the game both take and give back memory
static void mem_lock(void) { while (__sync_lock_test_and_set(&mem_lock_v, 1)) sceKernelDelayThread(50); }
static void mem_unlock(void) { __sync_lock_release(&mem_lock_v); }
static void *block_alloc(unsigned size, int vram, SceUID *uid) {
  SceKernelMemBlockType type = vram ? SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW : SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE;
  size = vram ? ALIGN(size, 256 * 1024) : ALIGN(size, 4 * 1024);
  if (vram && gfx_mem_kb[1] + size / 1024 > GFX_VRAM_KB) { gfx_vram_refused++; *uid = -1; return NULL; }
  *uid = sceKernelAllocMemBlock("gpu", type, size, NULL);
  if (*uid < 0) return NULL;
  void *mem = NULL;
  sceKernelGetMemBlockBase(*uid, &mem);
  if (sceGxmMapMemory(mem, size, SCE_GXM_MEMORY_ATTRIB_RW) < 0) {
    sceKernelFreeMemBlock(*uid);
    *uid = -1;
    return NULL;
  }
  gfx_mem_kb[vram] += size / 1024;
  if (gfx_mem_kb[vram] > gfx_mem_top[vram]) gfx_mem_top[vram] = gfx_mem_kb[vram];
  for (int i = 0; i < 128; i++) if (!gfx_blocks[i].kb) { gfx_blocks[i].uid = *uid; gfx_blocks[i].kb = size / 1024; gfx_blocks[i].vram = vram; break; }
  return mem;
}
void *gfx_block_alloc(unsigned size, int vram, SceUID *uid) { mem_lock(); void *m = block_alloc(size, vram, uid); mem_unlock(); return m; }

void gfx_block_free(SceUID uid) {
  if (uid < 0) return;
  sceGxmFinish(ctx);   // frames are drawn asynchronously and may still read it
  mem_lock();
  void *mem = NULL;
  if (sceKernelGetMemBlockBase(uid, &mem) >= 0) sceGxmUnmapMemory(mem);
  sceKernelFreeMemBlock(uid);
  for (int i = 0; i < 128; i++) if (gfx_blocks[i].kb && gfx_blocks[i].uid == uid) { gfx_mem_kb[gfx_blocks[i].vram] -= gfx_blocks[i].kb; gfx_blocks[i].kb = 0; break; }
  mem_unlock();
}

static void *usse_alloc(unsigned size, SceUID *uid, unsigned *offset, int vertex) {
  size = ALIGN(size, 4096);
  *uid = sceKernelAllocMemBlock("usse", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, size, NULL);
  if (*uid < 0) return NULL;
  void *mem = NULL;
  sceKernelGetMemBlockBase(*uid, &mem);
  if (vertex) sceGxmMapVertexUsseMemory(mem, size, offset);
  else sceGxmMapFragmentUsseMemory(mem, size, offset);
  return mem;
}

static void *patcher_host_alloc(void *user, unsigned size) { (void)user; return malloc(size); }
static void patcher_host_free(void *user, void *mem) { (void)user; free(mem); }

static unsigned frameUsed;
unsigned gfx_frame_used(void) { return frameUsed; }
unsigned gfx_frame_capacity(void) { return FRAME_VERTS * sizeof(VtxS); }

// ---------------------------------------------------------------- display
static void display_callback(const void *data) {
  const DisplayData *d = data;
  SceDisplayFrameBuf fb;
  memset(&fb, 0, sizeof fb);
  fb.size = sizeof fb;
  fb.base = d->addr;
  fb.pitch = STRIDE;
  fb.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8;
  fb.width = SCREEN_W;
  fb.height = SCREEN_H;
  sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME);
  if (vsync) sceDisplayWaitVblankStart();
  static int last;
  int now = sceDisplayGetVcount(), n = now - last;
  last = now;
  gfx_flips[n < 1 ? 0 : n > 5 ? 4 : n - 1]++;
}

void gfx_set_vsync(int on) { vsync = on; }

// ---------------------------------------------------------------- programs
static SceGxmBlendInfo blend_info(int mode) {
  SceGxmBlendInfo b;
  memset(&b, 0, sizeof b);
  b.colorMask = SCE_GXM_COLOR_MASK_ALL;
  b.colorFunc = SCE_GXM_BLEND_FUNC_ADD;
  b.alphaFunc = SCE_GXM_BLEND_FUNC_ADD;
  b.colorSrc = mode == BLEND_FILL ? SCE_GXM_BLEND_FACTOR_ONE : SCE_GXM_BLEND_FACTOR_SRC_ALPHA; // FILL comes multiplied by it
  b.colorDst = mode == BLEND_ADD ? SCE_GXM_BLEND_FACTOR_ONE : SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
  b.alphaSrc = SCE_GXM_BLEND_FACTOR_ONE;
  b.alphaDst = SCE_GXM_BLEND_FACTOR_ZERO;
  return b;
}

#define CHECK(call)                                                        \
  do {                                                                     \
    int _r = (call);                                                       \
    if (_r < 0) {                                                          \
      sceClibPrintf("[gfx] %s failed: 0x%08X\n", #call, (unsigned)_r);    \
      return _r;                                                           \
    }                                                                      \
  } while (0)

static int sprite_vertex_program(SceGxmAttributeFormat posFmt, unsigned posSize, unsigned stride, SceGxmVertexProgram **out) {
  const SceGxmProgram *vp = (const SceGxmProgram *)sprite_v_gxp;
  const SceGxmProgramParameter *p[3] = {sceGxmProgramFindParameterByName(vp, "aPosition"),
                                        sceGxmProgramFindParameterByName(vp, "aTexcoord"),
                                        sceGxmProgramFindParameterByName(vp, "aColor")};
  if (!p[0] || !p[1] || !p[2]) return -1;
  SceGxmVertexAttribute a[3];
  memset(a, 0, sizeof a);
  a[0].offset = 0; a[0].format = posFmt; a[0].componentCount = 2;
  a[1].offset = posSize; a[1].format = SCE_GXM_ATTRIBUTE_FORMAT_F16; a[1].componentCount = 2;
  a[2].offset = posSize + 4; a[2].format = SCE_GXM_ATTRIBUTE_FORMAT_U8N; a[2].componentCount = 4;
  for (int i = 0; i < 3; i++) a[i].regIndex = sceGxmProgramParameterGetResourceIndex(p[i]);
  SceGxmVertexStream s = {0};
  s.stride = stride; s.indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
  return sceGxmShaderPatcherCreateVertexProgram(patcher, idSpriteV, a, 3, &s, 1, out);
}

#define FILL_AT 0xDC
static int create_programs(void) {
  const SceGxmProgram *sv = (const SceGxmProgram *)sprite_v_gxp, *sf = (const SceGxmProgram *)sprite_f_gxp;
  CHECK(sceGxmProgramCheck(&clear_v_gxp_start));
  CHECK(sceGxmProgramCheck(&clear_f_gxp_start));
  CHECK(sceGxmProgramCheck(sv));
  CHECK(sceGxmProgramCheck(sf));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &clear_v_gxp_start, &idClearV));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &clear_f_gxp_start, &idClearF));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, sv, &idSpriteV));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, sf, &idSpriteF));

  // clear: float2 position
  {
    const SceGxmProgramParameter *pos = sceGxmProgramFindParameterByName(&clear_v_gxp_start, "aPosition");
    SceGxmVertexAttribute a = {0};
    a.streamIndex = 0; a.offset = 0; a.format = SCE_GXM_ATTRIBUTE_FORMAT_F32; a.componentCount = 2;
    a.regIndex = sceGxmProgramParameterGetResourceIndex(pos);
    SceGxmVertexStream s = {0};
    s.stride = 2 * sizeof(float); s.indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
    CHECK(sceGxmShaderPatcherCreateVertexProgram(patcher, idClearV, &a, 1, &s, 1, &clearVP));
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idClearF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, NULL, &clear_v_gxp_start, &clearFP));
    pClearColor = sceGxmProgramFindParameterByName(&clear_f_gxp_start, "uClearColor");
  }
  // sprites and static meshes: same shader, different vertex layout
  CHECK(sprite_vertex_program(SCE_GXM_ATTRIBUTE_FORMAT_F32, 8, sizeof(VtxS), &spriteVP));
  CHECK(sprite_vertex_program(SCE_GXM_ATTRIBUTE_FORMAT_S16, 4, sizeof(VtxG), &meshVP));
  // FILL needs "alpha of the picture times colour". No compiler for these runs on the PC, so it is the sprite shader with
  // four bits changed: its instruction at 0xDC unpacks the picture's x, y, z, w; now w, w, w, w.
  static uint32_t fill_gxp[sizeof(sprite_f_gxp) / 4];
  SceGxmShaderPatcherId idFillF;
  memcpy(fill_gxp, sprite_f_gxp, sizeof(sprite_f_gxp));
  fill_gxp[FILL_AT / 4] |= 0x24081;
  if (sceGxmShaderPatcherRegisterProgram(patcher, (const SceGxmProgram *)fill_gxp, &idFillF) < 0) idFillF = 0; // then no flash, see below
  for (int i = 0; i < 3; i++) {
    SceGxmBlendInfo bi = blend_info(i);
    if (i == BLEND_FILL && (!idFillF || sceGxmShaderPatcherCreateFragmentProgram(patcher, idFillF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                                                SCE_GXM_MULTISAMPLE_NONE, &bi, sv, &spriteFP[i]) < 0)) {
      sceClibPrintf("[gfx] no solid fill\n"); spriteFP[i] = spriteFP[BLEND_ALPHA];
    }
    if (i == BLEND_FILL) break;
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idSpriteF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, &bi, sv, &spriteFP[i]));
  }
  pWvp = sceGxmProgramFindParameterByName(sv, "wvp");
  if (!pClearColor || !pWvp) {
    sceClibPrintf("[gfx] shader parameter lookup failed\n");
    return -1;
  }
  return 0;
}

// ---------------------------------------------------------------- init
int gfx_init(void) {
  SceGxmInitializeParams ip;
  memset(&ip, 0, sizeof ip);
  ip.flags = 0;
  ip.displayQueueMaxPendingCount = 2;
  ip.displayQueueCallback = display_callback;
  ip.displayQueueCallbackDataSize = sizeof(DisplayData);
  ip.parameterBufferSize = SCE_GXM_DEFAULT_PARAMETER_BUFFER_SIZE;
  CHECK(sceGxmInitialize(&ip));

  void *vdm = gfx_block_alloc(SCE_GXM_DEFAULT_VDM_RING_BUFFER_SIZE, 0, &vdmUid);
  void *vert = gfx_block_alloc(SCE_GXM_DEFAULT_VERTEX_RING_BUFFER_SIZE, 0, &vertUid);
  void *frag = gfx_block_alloc(SCE_GXM_DEFAULT_FRAGMENT_RING_BUFFER_SIZE, 0, &fragUid);
  unsigned fragUsseOff = 0;
  void *fragUsse = usse_alloc(SCE_GXM_DEFAULT_FRAGMENT_USSE_RING_BUFFER_SIZE, &fragUsseUid, &fragUsseOff, 0);
  if (!vdm || !vert || !frag || !fragUsse) { sceClibPrintf("[gfx] ring alloc failed\n"); return -1; }

  ctxHostMem = malloc(SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE);
  SceGxmContextParams cp;
  memset(&cp, 0, sizeof cp);
  cp.hostMem = ctxHostMem;
  cp.hostMemSize = SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE;
  cp.vdmRingBufferMem = vdm;
  cp.vdmRingBufferMemSize = SCE_GXM_DEFAULT_VDM_RING_BUFFER_SIZE;
  cp.vertexRingBufferMem = vert;
  cp.vertexRingBufferMemSize = SCE_GXM_DEFAULT_VERTEX_RING_BUFFER_SIZE;
  cp.fragmentRingBufferMem = frag;
  cp.fragmentRingBufferMemSize = SCE_GXM_DEFAULT_FRAGMENT_RING_BUFFER_SIZE;
  cp.fragmentUsseRingBufferMem = fragUsse;
  cp.fragmentUsseRingBufferMemSize = SCE_GXM_DEFAULT_FRAGMENT_USSE_RING_BUFFER_SIZE;
  cp.fragmentUsseRingBufferOffset = fragUsseOff;
  CHECK(sceGxmCreateContext(&cp, &ctx));

  SceGxmRenderTargetParams rp;
  memset(&rp, 0, sizeof rp);
  rp.flags = 0;
  rp.width = SCREEN_W;
  rp.height = SCREEN_H;
  rp.scenesPerFrame = 1;
  rp.multisampleMode = SCE_GXM_MULTISAMPLE_NONE;
  rp.multisampleLocations = 0;
  rp.driverMemBlock = -1;
  CHECK(sceGxmCreateRenderTarget(&rp, &rt));

  for (int i = 0; i < NUM_BUFFERS; i++) {
    dispBuf[i] = gfx_block_alloc(4 * STRIDE * SCREEN_H, 1, &dispUid[i]);
    if (!dispBuf[i]) { sceClibPrintf("[gfx] framebuffer alloc failed\n"); return -1; }
    memset(dispBuf[i], 0, 4 * STRIDE * SCREEN_H);
    CHECK(sceGxmColorSurfaceInit(&dispSurf[i], SCE_GXM_COLOR_FORMAT_A8B8G8R8, SCE_GXM_COLOR_SURFACE_LINEAR,
                                 SCE_GXM_COLOR_SURFACE_SCALE_NONE, SCE_GXM_OUTPUT_REGISTER_SIZE_32BIT, SCREEN_W,
                                 SCREEN_H, STRIDE, dispBuf[i]));
    CHECK(sceGxmSyncObjectCreate(&dispSync[i]));
  }

  unsigned dw = ALIGN(SCREEN_W, SCE_GXM_TILE_SIZEX), dh = ALIGN(SCREEN_H, SCE_GXM_TILE_SIZEY);
  void *depth = gfx_block_alloc(4 * dw * dh, 1, &depthUid);
  if (!depth) { sceClibPrintf("[gfx] depth alloc failed\n"); return -1; }
  CHECK(sceGxmDepthStencilSurfaceInit(&depthSurf, SCE_GXM_DEPTH_STENCIL_FORMAT_S8D24,
                                      SCE_GXM_DEPTH_STENCIL_SURFACE_TILED, dw, depth, NULL));
  sceGxmDepthStencilSurfaceSetBackgroundDepth(&depthSurf, 1.0f);

  unsigned vOff = 0, fOff = 0;
  void *pbuf = gfx_block_alloc(PATCHER_BUFFER_SIZE, 0, &patchBufUid);
  void *pv = usse_alloc(PATCHER_USSE_SIZE, &patchVUid, &vOff, 1);
  void *pf = usse_alloc(PATCHER_USSE_SIZE, &patchFUid, &fOff, 0);
  SceGxmShaderPatcherParams pp;
  memset(&pp, 0, sizeof pp);
  pp.hostAllocCallback = patcher_host_alloc;
  pp.hostFreeCallback = patcher_host_free;
  pp.bufferMem = pbuf;
  pp.bufferMemSize = PATCHER_BUFFER_SIZE;
  pp.vertexUsseMem = pv;
  pp.vertexUsseMemSize = PATCHER_USSE_SIZE;
  pp.vertexUsseOffset = vOff;
  pp.fragmentUsseMem = pf;
  pp.fragmentUsseMemSize = PATCHER_USSE_SIZE;
  pp.fragmentUsseOffset = fOff;
  CHECK(sceGxmShaderPatcherCreate(&pp, &patcher));
  if (create_programs() < 0) return -1;

  VtxS *mem = gfx_block_alloc(NUM_BUFFERS * FRAME_VERTS * sizeof(VtxS), 0, &poolUid);
  quadIdx = gfx_block_alloc(MAX_QUADS_PER_DRAW * 6 * sizeof(uint16_t), 0, &idxUid);
  if (!mem || !quadIdx) { sceClibPrintf("[gfx] vertex memory alloc failed\n"); return -1; }
  volatile uint32_t *region = sceGxmGetNotificationRegion();
  for (int i = 0; i < NUM_BUFFERS; i++) {
    pool[i] = mem + i * FRAME_VERTS;
    fence[i].address = region + i;
    fence[i].value = 0;
    *fence[i].address = 0;
  }
  for (unsigned q = 0; q < MAX_QUADS_PER_DRAW; q++) {
    uint16_t b = (uint16_t)(q * 4), *ix = quadIdx + q * 6;
    ix[0] = b; ix[1] = b + 1; ix[2] = b + 2; ix[3] = b + 2; ix[4] = b + 1; ix[5] = b + 3;
  }
  ortho[0] = 2.0f / SCREEN_W; ortho[5] = -2.0f / SCREEN_H; ortho[10] = 1.0f;
  ortho[12] = -1.0f; ortho[13] = 1.0f; ortho[15] = 1.0f;
  memcpy(view, ortho, sizeof view);

  // static fullscreen clear quad
  SceUID tmp;
  clearQuad = gfx_block_alloc(4096, 0, &tmp);
  clearIdx = (uint16_t *)(clearQuad + 8);
  const float q[8] = {-1, -1, 1, -1, -1, 1, 1, 1};
  memcpy(clearQuad, q, sizeof q);
  const uint16_t qi[6] = {0, 1, 2, 2, 1, 3};
  memcpy(clearIdx, qi, sizeof qi);
  return 0;
}

void gfx_term(void) {
  sceGxmDisplayQueueFinish();
  sceGxmFinish(ctx);
}

// ---------------------------------------------------------------- frame
void gfx_begin(uint32_t clear_abgr) {
  uint64_t t0 = sceKernelGetProcessTimeWide();
  sceGxmNotificationWait(&fence[backIdx]);   // the GPU is done with this pool
  gfx_wait_us = (unsigned)(sceKernelGetProcessTimeWide() - t0);
  gfx_draw_calls = 0;
  gfx_triangles = 0;
  gfx_state_sets = 0;
  batchStart = gfx_b.cur = gfx_b.end = pool[backIdx];
  gfx_b.page = NULL;
  memcpy(view, ortho, sizeof view);
  sceGxmBeginScene(ctx, 0, rt, NULL, NULL, dispSync[backIdx], &dispSurf[backIdx], &depthSurf);
  sceGxmSetViewport(ctx, SCREEN_W * 0.5f, SCREEN_W * 0.5f, SCREEN_H * 0.5f, -SCREEN_H * 0.5f, 0.5f, 0.5f);
  sceGxmSetCullMode(ctx, SCE_GXM_CULL_NONE);
  sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
  sceGxmSetFrontDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_DISABLED);

  float c[4] = {(clear_abgr & 0xFF) / 255.0f, ((clear_abgr >> 8) & 0xFF) / 255.0f,
                ((clear_abgr >> 16) & 0xFF) / 255.0f, 1.0f};
  sceGxmSetVertexProgram(ctx, clearVP);
  sceGxmSetFragmentProgram(ctx, clearFP);
  void *ub;
  sceGxmReserveFragmentDefaultUniformBuffer(ctx, &ub);
  sceGxmSetUniformDataF(ub, pClearColor, 0, 4, c);
  sceGxmSetVertexStream(ctx, 0, clearQuad);
  sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, clearIdx, 6);
}

void gfx_end(void) {
  gfx_flush();
  frameUsed = (unsigned)((char *)gfx_b.cur - (char *)pool[backIdx]);
  fence[backIdx].value++;
  sceGxmEndScene(ctx, NULL, &fence[backIdx]);
  sceGxmPadHeartbeat(&dispSurf[backIdx], dispSync[backIdx]);
}

void gfx_finish(void) { sceGxmFinish(ctx); }

void gfx_present(void) {
  DisplayData d = {dispBuf[backIdx]};
  uint64_t t0 = sceKernelGetProcessTimeWide();
  sceGxmDisplayQueueAddEntry(dispSync[frontIdx], dispSync[backIdx], &d);
  gfx_wait_us += (unsigned)(sceKernelGetProcessTimeWide() - t0);
  frontIdx = backIdx;
  backIdx = (backIdx + 1) % NUM_BUFFERS;
}

// ---------------------------------------------------------------- draws
static void draw_quads(SceGxmVertexProgram *vp, int blend, const GfxPage *pg, const float *m, const void *verts, unsigned quads) {
  void *ub;
  sceGxmSetVertexProgram(ctx, vp);
  sceGxmSetFragmentProgram(ctx, spriteFP[blend]);
  sceGxmSetFragmentTexture(ctx, 0, &pg->tex);
  sceGxmReserveVertexDefaultUniformBuffer(ctx, &ub);
  sceGxmSetUniformDataF(ub, pWvp, 0, 16, m);
  sceGxmSetVertexStream(ctx, 0, verts);
  sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, quadIdx, quads * 6);
  gfx_draw_calls++;
  gfx_state_sets++;
  gfx_triangles += quads * 2;
}

void gfx_flush(void) {
  if (gfx_b.page && gfx_b.cur > batchStart)
    draw_quads(spriteVP, gfx_b.blend, gfx_b.page, view, batchStart, (unsigned)(gfx_b.cur - batchStart) / 4);
  batchStart = gfx_b.cur;
}

void gfx_view(float cx, float cy, float scale, float rad) {
  gfx_flush();
  float c = cosf(rad) * scale, s = sinf(rad) * scale, tx = cx - c * cx + s * cy, ty = cy - s * cx - c * cy;
  memcpy(view, ortho, sizeof view);
  view[0] = ortho[0] * c; view[1] = ortho[5] * s; view[4] = -ortho[0] * s; view[5] = ortho[5] * c;
  view[12] = ortho[0] * tx - 1; view[13] = ortho[5] * ty + 1;
}

VtxS *gfx_quads_slow(GfxPage *pg, int blend, int n) {
  static VtxS spill[64 * 4];
  gfx_flush();
  if (!pg->mem) { gfx_unloaded++; gfx_missed = pg; return spill; } // a page that is not loaded: the real GPU crashes on it, the emulator draws nothing
  VtxS *limit = pool[backIdx] + FRAME_VERTS, *most = batchStart + MAX_QUADS_PER_DRAW * 4;
  gfx_b.page = pg;
  gfx_b.blend = blend;
  gfx_b.end = most < limit ? most : limit;
  if (batchStart + n * 4 > gfx_b.end) { gfx_dropped_quads += (unsigned)n; return spill; }
  gfx_b.cur = batchStart + n * 4;
  return batchStart;
}

void gfx_mesh(const GfxPage *pg, const VtxG *verts, unsigned nquads, const float *m) {
  gfx_flush();
  if (!pg->mem) { gfx_unloaded++; return; }
  while (nquads) {
    unsigned n = nquads < MAX_QUADS_PER_DRAW ? nquads : MAX_QUADS_PER_DRAW;
    draw_quads(meshVP, BLEND_ALPHA, pg, m, verts, n);
    verts += n * 4;
    nquads -= n;
  }
}

// ---------------------------------------------------------------- texture pages
static int lz4_decode(const uint8_t *s, unsigned sn, uint8_t *d, unsigned dn) {
  const uint8_t *se = s + sn;
  uint8_t *o = d, *oe = d + dn;
  while (s < se) {
    unsigned tok = *s++, len = tok >> 4, b;
    if (len == 15) do { if (s >= se) return -1; b = *s++; len += b; } while (b == 255);
    if ((unsigned)(se - s) < len || (unsigned)(oe - o) < len) return -1;
    memcpy(o, s, len);
    o += len; s += len;
    if (s >= se) break;
    if (se - s < 2) return -1;
    unsigned off = s[0] | (unsigned)s[1] << 8;
    s += 2;
    if (!off || off > (unsigned)(o - d)) return -1;
    len = tok & 15;
    if (len == 15) do { if (s >= se) return -1; b = *s++; len += b; } while (b == 255);
    len += 4;
    if ((unsigned)(oe - o) < len) return -1;
    // the source may overlap the output (a repeating pattern): copy what exists, which doubles each time
    const uint8_t *m = o - off;
    while (len) {
      unsigned n = (unsigned)(o - m);
      if (n > len) n = len;
      memcpy(o, m, n);
      o += n; len -= n;
    }
  }
  return o == oe ? 0 : -1;
}

static int read_all(SceUID fd, void *p, unsigned n) {
  for (unsigned got = 0; got < n;) {
    int r = sceIoRead(fd, (char *)p + got, n - got);
    if (r <= 0) return -1;
    got += (unsigned)r;
  }
  return 0;
}

// Reads the blocks of a file one ahead of whoever unpacks them, so that the card and the processor work at the same time.
typedef struct { SceUID fd, full, empty; const uint32_t *size; uint8_t *buf[2]; uint32_t n; volatile int bad, stop; } ReadAhead;
static int read_ahead(SceSize len, void *arg) {
  (void)len;
  ReadAhead *a = *(ReadAhead **)arg;
  for (uint32_t i = 0; i < a->n; i++) {
    sceKernelWaitSema(a->empty, 1, NULL);
    if (a->stop) break;
    if (!a->bad && read_all(a->fd, a->buf[i & 1], a->size[i]) < 0) a->bad = 1;
    __sync_synchronize();
    sceKernelSignalSema(a->full, 1);
  }
  return 0;
}

static void tex_count(const GfxPage *pg, int sign) {
  unsigned bytes = (unsigned)(pg->w * pg->h) * 4;
  if (pg->vram) __sync_fetch_and_add(&gfx_tex_cdram_kb, (unsigned)sign * (ALIGN(bytes, 256 * 1024) / 1024)); else __sync_fetch_and_add(&gfx_tex_main_kb, (unsigned)sign * (ALIGN(bytes, 4096) / 1024));
}

int gfx_page_load(GfxPage *pg, const char *path, int vram, int linear) {
  memset(pg, 0, sizeof *pg);
  pg->uid = -1;
  int r = -1;
  uint32_t *size = NULL;
  uint8_t *in = NULL, *in2 = NULL, *out = NULL;
  ReadAhead ra = {.full = -1, .empty = -1}; SceUID th = -1;
  SceUID fd = sceIoOpen(path, SCE_O_RDONLY, 0);
  LztHeader h;
  if (fd < 0 || read_all(fd, &h, sizeof h) < 0 || h.magic != LZT_MAGIC || h.order > LZT_SWIZZLED || !h.w || h.w > 4096 || !h.h || h.h > 4096) goto done;
  unsigned bytes = h.w * h.h * 4;
  if (h.nblocks != (bytes + LZT_BLOCK - 1) / LZT_BLOCK) goto done;
  const unsigned maxin = LZT_BLOCK + LZT_BLOCK / 255 + 16;
  size = malloc(h.nblocks * 4);
  in = malloc(maxin);
  out = malloc(LZT_BLOCK);   // decoding reads back what it wrote: do that in cached memory
  if (!size || !in || !out || read_all(fd, size, h.nblocks * 4) < 0) goto done;
  for (uint32_t i = 0; i < h.nblocks; i++) if (size[i] > maxin) goto done;
  pg->mem = gfx_block_alloc(bytes, vram, &pg->uid);
  if (!pg->mem) pg->mem = gfx_block_alloc(bytes, vram = !vram, &pg->uid);
  if (!pg->mem) goto done;
  if (h.nblocks > 2 && (in2 = malloc(maxin))) { // without the helper it reads and unpacks in turn
    ra.fd = fd; ra.size = size; ra.n = h.nblocks; ra.buf[0] = in; ra.buf[1] = in2;
    ra.full = sceKernelCreateSema("lzt_full", 0, 0, 2, NULL); ra.empty = sceKernelCreateSema("lzt_empty", 0, 2, 2, NULL);
    if (ra.full >= 0 && ra.empty >= 0) th = sceKernelCreateThread("lzt_read", read_ahead, 0x9F, 16 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_2, NULL);
    ReadAhead *a = &ra;
    if (th >= 0 && sceKernelStartThread(th, sizeof a, &a) < 0) { sceKernelDeleteThread(th); th = -1; }
  }
  for (uint32_t i = 0; i < h.nblocks; i++) {
    unsigned at = i * LZT_BLOCK, n = bytes - at < LZT_BLOCK ? bytes - at : LZT_BLOCK;
    const uint8_t *src = in;
    if (th >= 0) { sceKernelWaitSema(ra.full, 1, NULL); __sync_synchronize(); if (ra.bad) goto done; src = ra.buf[i & 1]; }
    else if (read_all(fd, in, size[i]) < 0) goto done;
    if (lz4_decode(src, size[i], out, n) < 0) goto done;
    if (th >= 0) sceKernelSignalSema(ra.empty, 1);
    memcpy((char *)pg->mem + at, out, n);
  }
  pg->w = (int)h.w; pg->h = (int)h.h;
  int (*init)(SceGxmTexture *, const void *, SceGxmTextureFormat, unsigned, unsigned, unsigned) =
    h.order == LZT_SWIZZLED ? sceGxmTextureInitSwizzled : h.order == LZT_TILES ? sceGxmTextureInitTiled : sceGxmTextureInitLinear;
  if (init(&pg->tex, pg->mem, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR, h.w, h.h, 0) < 0) goto done;
  SceGxmTextureFilter f = linear ? SCE_GXM_TEXTURE_FILTER_LINEAR : SCE_GXM_TEXTURE_FILTER_POINT;
  sceGxmTextureSetMinFilter(&pg->tex, f);
  sceGxmTextureSetMagFilter(&pg->tex, f);
  sceGxmTextureSetUAddrMode(&pg->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
  sceGxmTextureSetVAddrMode(&pg->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
  __sync_fetch_and_add(&gfx_tex_count, 1);
  pg->vram = vram;
  tex_count(pg, 1);
  r = 0;
done:
  if (th >= 0) { ra.stop = 1; __sync_synchronize(); sceKernelSignalSema(ra.empty, 1); sceKernelWaitThreadEnd(th, NULL, NULL); sceKernelDeleteThread(th); }
  if (ra.full >= 0) sceKernelDeleteSema(ra.full);
  if (ra.empty >= 0) sceKernelDeleteSema(ra.empty);
  if (r < 0) {
    sceClibPrintf("[gfx] cannot load %s\n", path);
    gfx_tex_failed++;
    if (pg->mem) { gfx_block_free(pg->uid); pg->mem = NULL; }
  }
  free(size); free(in); free(in2); free(out);
  if (fd >= 0) sceIoClose(fd);
  return r;
}

void gfx_page_free(GfxPage *pg) {
  if (!pg->mem) return;
  gfx_block_free(pg->uid);
  pg->mem = NULL;
  tex_count(pg, -1);
}

int gfx_page_move(GfxPage *pg, int vram) { // between video and main memory; stays where it is if there is no room
  if (!pg->mem || pg->vram == vram) return 0;
  SceUID uid;
  void *mem = gfx_block_alloc((unsigned)(pg->w * pg->h) * 4, vram, &uid);
  if (!mem) return -1;
  gfx_finish(); // the display queue may still use the old one
  memcpy(mem, pg->mem, (size_t)(pg->w * pg->h) * 4);
  sceGxmTextureSetData(&pg->tex, mem);
  gfx_block_free(pg->uid);
  tex_count(pg, -1); pg->vram = vram; tex_count(pg, 1);
  pg->mem = mem; pg->uid = uid;
  return 0;
}

// ---------------------------------------------------------------- screenshot (PPM)
int gfx_screenshot(const char *path, int ds) {
  if (ds < 1) ds = 1;
  int w = SCREEN_W / ds, h = SCREEN_H / ds;
  char hdr[32];
  int hl = sceClibSnprintf(hdr, sizeof hdr, "P6\n%d %d\n255\n", w, h);
  uint8_t *out = malloc(w * h * 3);
  if (!out) return -1;
  const uint32_t *src = dispBuf[backIdx];
  for (int y = 0; y < h; y++)
    for (int x = 0; x < w; x++) {
      uint32_t p = src[(y * ds) * STRIDE + x * ds];
      uint8_t *o = out + (y * w + x) * 3;
      o[0] = p & 0xFF;
      o[1] = (p >> 8) & 0xFF;
      o[2] = (p >> 16) & 0xFF;
    }
  SceUID fd = sceIoOpen(path, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
  if (fd < 0) { free(out); return fd; }
  sceIoWrite(fd, hdr, hl);
  sceIoWrite(fd, out, w * h * 3);
  sceIoClose(fd);
  free(out);
  return 0;
}
