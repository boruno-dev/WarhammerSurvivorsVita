// sceGxm renderer: triple-buffered 960x544, D24S8 depth, precompiled vita2d shaders.
#include "gfx.h"
#include <stdlib.h>
#include <string.h>
#include <psp2/display.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/clib.h>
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
#define FRAME_POOL_SIZE (24 * 1024 * 1024)
#define PATCHER_BUFFER_SIZE (64 * 1024)
#define PATCHER_USSE_SIZE (64 * 1024)

// Precompiled shaders shipped inside libvita2d.a
extern const SceGxmProgram clear_v_gxp_start;
extern const SceGxmProgram clear_f_gxp_start;
extern const SceGxmProgram color_v_gxp_start;
extern const SceGxmProgram color_f_gxp_start;
extern const SceGxmProgram texture_v_gxp_start;
extern const SceGxmProgram texture_tint_f_gxp_start;

unsigned gfx_draw_calls, gfx_triangles;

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

static SceUID vdmUid, vertUid, fragUid, fragUsseUid, depthUid, patchBufUid, patchVUid, patchFUid, poolUid;
static void *ctxHostMem;

static SceGxmVertexProgram *clearVP, *colorVP, *texVP;
static SceGxmFragmentProgram *clearFP, *colorFP[2], *texFP[3];
static const SceGxmProgramParameter *pClearColor, *pColorWvp, *pTexWvp, *pTint;
static SceGxmShaderPatcherId idClearV, idClearF, idColorV, idColorF, idTexV, idTexF;

static uint8_t *pool;
static unsigned poolUsed;
static float *clearQuad;
static uint16_t *clearIdx;
static int boundTex = 0;  // 1 when the texture program is bound

// ---------------------------------------------------------------- memory
void *gfx_block_alloc(unsigned size, int cdram, SceUID *uid) {
  SceKernelMemBlockType type = cdram ? SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW : SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE;
  size = cdram ? ALIGN(size, 256 * 1024) : ALIGN(size, 4 * 1024);
  *uid = sceKernelAllocMemBlock("gpu", type, size, NULL);
  if (*uid < 0) return NULL;
  void *mem = NULL;
  sceKernelGetMemBlockBase(*uid, &mem);
  if (sceGxmMapMemory(mem, size, SCE_GXM_MEMORY_ATTRIB_RW) < 0) {
    sceKernelFreeMemBlock(*uid);
    *uid = -1;
    return NULL;
  }
  return mem;
}

void gfx_block_free(SceUID uid) {
  if (uid < 0) return;
  void *mem = NULL;
  if (sceKernelGetMemBlockBase(uid, &mem) >= 0) sceGxmUnmapMemory(mem);
  sceKernelFreeMemBlock(uid);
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

void *gfx_frame_alloc(unsigned size, unsigned align) {
  unsigned off = ALIGN(poolUsed, align);
  if (off + size > FRAME_POOL_SIZE) return NULL;
  poolUsed = off + size;
  return pool + off;
}
unsigned gfx_frame_used(void) { return poolUsed; }
unsigned gfx_frame_capacity(void) { return FRAME_POOL_SIZE; }

SceGxmContext *gfx_context(void) { return ctx; }
SceGxmShaderPatcher *gfx_shader_patcher(void) { return patcher; }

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
}

void gfx_set_vsync(int on) { vsync = on; }

// ---------------------------------------------------------------- programs
static SceGxmBlendInfo blend_info(int mode) {
  SceGxmBlendInfo b;
  memset(&b, 0, sizeof b);
  b.colorMask = SCE_GXM_COLOR_MASK_ALL;
  b.colorFunc = SCE_GXM_BLEND_FUNC_ADD;
  b.alphaFunc = SCE_GXM_BLEND_FUNC_ADD;
  b.colorSrc = SCE_GXM_BLEND_FACTOR_SRC_ALPHA;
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

static int create_programs(void) {
  CHECK(sceGxmProgramCheck(&clear_v_gxp_start));
  CHECK(sceGxmProgramCheck(&clear_f_gxp_start));
  CHECK(sceGxmProgramCheck(&color_v_gxp_start));
  CHECK(sceGxmProgramCheck(&color_f_gxp_start));
  CHECK(sceGxmProgramCheck(&texture_v_gxp_start));
  CHECK(sceGxmProgramCheck(&texture_tint_f_gxp_start));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &clear_v_gxp_start, &idClearV));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &clear_f_gxp_start, &idClearF));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &color_v_gxp_start, &idColorV));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &color_f_gxp_start, &idColorF));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &texture_v_gxp_start, &idTexV));
  CHECK(sceGxmShaderPatcherRegisterProgram(patcher, &texture_tint_f_gxp_start, &idTexF));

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
  // color: float3 position + uchar4 normalized color
  {
    const SceGxmProgramParameter *pos = sceGxmProgramFindParameterByName(&color_v_gxp_start, "aPosition");
    const SceGxmProgramParameter *col = sceGxmProgramFindParameterByName(&color_v_gxp_start, "aColor");
    SceGxmVertexAttribute a[2];
    memset(a, 0, sizeof a);
    a[0].streamIndex = 0; a[0].offset = 0; a[0].format = SCE_GXM_ATTRIBUTE_FORMAT_F32; a[0].componentCount = 3;
    a[0].regIndex = sceGxmProgramParameterGetResourceIndex(pos);
    a[1].streamIndex = 0; a[1].offset = 12; a[1].format = SCE_GXM_ATTRIBUTE_FORMAT_U8N; a[1].componentCount = 4;
    a[1].regIndex = sceGxmProgramParameterGetResourceIndex(col);
    SceGxmVertexStream s = {0};
    s.stride = sizeof(VtxC); s.indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
    CHECK(sceGxmShaderPatcherCreateVertexProgram(patcher, idColorV, a, 2, &s, 1, &colorVP));
    SceGxmBlendInfo ba = blend_info(BLEND_ALPHA);
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idColorF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, NULL, &color_v_gxp_start, &colorFP[0]));
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idColorF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, &ba, &color_v_gxp_start, &colorFP[1]));
    pColorWvp = sceGxmProgramFindParameterByName(&color_v_gxp_start, "wvp");
  }
  // texture: float3 position + float2 uv, tinted
  {
    const SceGxmProgramParameter *pos = sceGxmProgramFindParameterByName(&texture_v_gxp_start, "aPosition");
    const SceGxmProgramParameter *uv = sceGxmProgramFindParameterByName(&texture_v_gxp_start, "aTexcoord");
    SceGxmVertexAttribute a[2];
    memset(a, 0, sizeof a);
    a[0].streamIndex = 0; a[0].offset = 0; a[0].format = SCE_GXM_ATTRIBUTE_FORMAT_F32; a[0].componentCount = 3;
    a[0].regIndex = sceGxmProgramParameterGetResourceIndex(pos);
    a[1].streamIndex = 0; a[1].offset = 12; a[1].format = SCE_GXM_ATTRIBUTE_FORMAT_F32; a[1].componentCount = 2;
    a[1].regIndex = sceGxmProgramParameterGetResourceIndex(uv);
    SceGxmVertexStream s = {0};
    s.stride = sizeof(VtxT); s.indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
    CHECK(sceGxmShaderPatcherCreateVertexProgram(patcher, idTexV, a, 2, &s, 1, &texVP));
    SceGxmBlendInfo ba = blend_info(BLEND_ALPHA), bd = blend_info(BLEND_ADD);
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idTexF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, NULL, &texture_v_gxp_start, &texFP[0]));
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idTexF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, &ba, &texture_v_gxp_start, &texFP[1]));
    CHECK(sceGxmShaderPatcherCreateFragmentProgram(patcher, idTexF, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4,
                                                   SCE_GXM_MULTISAMPLE_NONE, &bd, &texture_v_gxp_start, &texFP[2]));
    pTexWvp = sceGxmProgramFindParameterByName(&texture_v_gxp_start, "wvp");
    pTint = sceGxmProgramFindParameterByName(&texture_tint_f_gxp_start, "uTintColor");
  }
  if (!pClearColor || !pColorWvp || !pTexWvp || !pTint) {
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

  pool = gfx_block_alloc(FRAME_POOL_SIZE, 0, &poolUid);
  if (!pool) { sceClibPrintf("[gfx] frame pool alloc failed\n"); return -1; }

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
void gfx_depth(int test, int write) {
  sceGxmSetFrontDepthFunc(ctx, test ? SCE_GXM_DEPTH_FUNC_LESS_EQUAL : SCE_GXM_DEPTH_FUNC_ALWAYS);
  sceGxmSetFrontDepthWriteEnable(ctx, write ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED);
}

// Meshes use CCW front faces (GL convention); with this viewport GXM sees back faces as CW.
void gfx_cull(int on) { sceGxmSetCullMode(ctx, on ? SCE_GXM_CULL_CW : SCE_GXM_CULL_NONE); }

void gfx_begin(uint32_t clear_abgr) {
  poolUsed = 0;
  gfx_draw_calls = 0;
  gfx_triangles = 0;
  sceGxmBeginScene(ctx, 0, rt, NULL, NULL, dispSync[backIdx], &dispSurf[backIdx], &depthSurf);
  sceGxmSetViewport(ctx, SCREEN_W * 0.5f, SCREEN_W * 0.5f, SCREEN_H * 0.5f, -SCREEN_H * 0.5f, 0.5f, 0.5f);

  float c[4] = {(clear_abgr & 0xFF) / 255.0f, ((clear_abgr >> 8) & 0xFF) / 255.0f,
                ((clear_abgr >> 16) & 0xFF) / 255.0f, 1.0f};
  sceGxmSetVertexProgram(ctx, clearVP);
  sceGxmSetFragmentProgram(ctx, clearFP);
  gfx_cull(0);
  gfx_depth(0, 0);
  void *ub;
  sceGxmReserveFragmentDefaultUniformBuffer(ctx, &ub);
  sceGxmSetUniformDataF(ub, pClearColor, 0, 4, c);
  sceGxmSetVertexStream(ctx, 0, clearQuad);
  sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, clearIdx, 6);
  gfx_depth(1, 1);
  boundTex = -1;
}

void gfx_end(void) {
  sceGxmEndScene(ctx, NULL, NULL);
  sceGxmPadHeartbeat(&dispSurf[backIdx], dispSync[backIdx]);
}

void gfx_finish(void) { sceGxmFinish(ctx); }

void gfx_present(void) {
  DisplayData d = {dispBuf[backIdx]};
  sceGxmDisplayQueueAddEntry(dispSync[frontIdx], dispSync[backIdx], &d);
  frontIdx = backIdx;
  backIdx = (backIdx + 1) % NUM_BUFFERS;
}

// ---------------------------------------------------------------- draws
void gfx_bind_color(int blend) {
  sceGxmSetVertexProgram(ctx, colorVP);
  sceGxmSetFragmentProgram(ctx, colorFP[blend ? 1 : 0]);
  boundTex = 0;
}

void gfx_bind_tex(const Tex *t, int blend, const float tint[4]) {
  sceGxmSetVertexProgram(ctx, texVP);
  sceGxmSetFragmentProgram(ctx, texFP[blend]);
  sceGxmSetFragmentTexture(ctx, 0, &t->tex);
  boundTex = 1;
  if (tint) gfx_tint(tint);
}

void gfx_mvp(const float *m) {
  void *ub;
  sceGxmReserveVertexDefaultUniformBuffer(ctx, &ub);
  sceGxmSetUniformDataF(ub, boundTex == 1 ? pTexWvp : pColorWvp, 0, 16, m);
}

void gfx_tint(const float rgba[4]) {
  void *ub;
  sceGxmReserveFragmentDefaultUniformBuffer(ctx, &ub);
  sceGxmSetUniformDataF(ub, pTint, 0, 4, rgba);
}

void gfx_draw16(const void *verts, const uint16_t *idx, unsigned count) {
  sceGxmSetVertexStream(ctx, 0, verts);
  sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, idx, count);
  gfx_draw_calls++;
  gfx_triangles += count / 3;
}

void gfx_draw32(const void *verts, const uint32_t *idx, unsigned count) {
  sceGxmSetVertexStream(ctx, 0, verts);
  sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U32, idx, count);
  gfx_draw_calls++;
  gfx_triangles += count / 3;
}

// ---------------------------------------------------------------- textures
int tex_create(Tex *t, int w, int h, const uint32_t *abgr, int linear_filter) {
  t->w = w;
  t->h = h;
  t->data = gfx_block_alloc(w * h * 4, 1, &t->uid);
  if (!t->data) return -1;
  memcpy(t->data, abgr, w * h * 4);
  sceGxmTextureInitLinear(&t->tex, t->data, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR, w, h, 0);
  SceGxmTextureFilter f = linear_filter ? SCE_GXM_TEXTURE_FILTER_LINEAR : SCE_GXM_TEXTURE_FILTER_POINT;
  sceGxmTextureSetMinFilter(&t->tex, f);
  sceGxmTextureSetMagFilter(&t->tex, f);
  return 0;
}

void tex_destroy(Tex *t) {
  gfx_block_free(t->uid);
  t->data = NULL;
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
