// Minimal column-major 4x4 matrix math (OpenGL conventions: clip = P * V * M * v).
// Column-major storage uploads directly to the vita2d Cg shaders, which compute mul(v, wvp).
#pragma once
#include <math.h>
#include <string.h>

typedef struct { float m[16]; } mat4;
typedef struct { float x, y, z; } vec3;

static inline vec3 v3(float x, float y, float z) { vec3 r = {x, y, z}; return r; }
static inline vec3 v3_sub(vec3 a, vec3 b) { return v3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float v3_dot(vec3 a, vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline vec3 v3_cross(vec3 a, vec3 b) {
  return v3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline vec3 v3_norm(vec3 a) {
  float l = sqrtf(v3_dot(a, a));
  return l > 0 ? v3(a.x / l, a.y / l, a.z / l) : a;
}

static inline mat4 m4_identity(void) {
  mat4 r; memset(&r, 0, sizeof r);
  r.m[0] = r.m[5] = r.m[10] = r.m[15] = 1.0f;
  return r;
}

static inline mat4 m4_mul(const mat4 *a, const mat4 *b) {
  mat4 r;
  for (int c = 0; c < 4; c++)
    for (int row = 0; row < 4; row++)
      r.m[c * 4 + row] = a->m[0 * 4 + row] * b->m[c * 4 + 0] + a->m[1 * 4 + row] * b->m[c * 4 + 1] +
                         a->m[2 * 4 + row] * b->m[c * 4 + 2] + a->m[3 * 4 + row] * b->m[c * 4 + 3];
  return r;
}

static inline mat4 m4_perspective(float fovy_rad, float aspect, float zn, float zf) {
  mat4 r; memset(&r, 0, sizeof r);
  float f = 1.0f / tanf(fovy_rad * 0.5f);
  r.m[0] = f / aspect;
  r.m[5] = f;
  r.m[10] = (zf + zn) / (zn - zf);
  r.m[11] = -1.0f;
  r.m[14] = 2.0f * zf * zn / (zn - zf);
  return r;
}

static inline mat4 m4_ortho(float l, float r_, float b, float t, float n, float f) {
  mat4 r = m4_identity();
  r.m[0] = 2.0f / (r_ - l);
  r.m[5] = 2.0f / (t - b);
  r.m[10] = -2.0f / (f - n);
  r.m[12] = -(r_ + l) / (r_ - l);
  r.m[13] = -(t + b) / (t - b);
  r.m[14] = -(f + n) / (f - n);
  return r;
}

static inline mat4 m4_lookat(vec3 eye, vec3 at, vec3 up) {
  vec3 f = v3_norm(v3_sub(at, eye));
  vec3 s = v3_norm(v3_cross(f, up));
  vec3 u = v3_cross(s, f);
  mat4 r = m4_identity();
  r.m[0] = s.x; r.m[4] = s.y; r.m[8] = s.z;
  r.m[1] = u.x; r.m[5] = u.y; r.m[9] = u.z;
  r.m[2] = -f.x; r.m[6] = -f.y; r.m[10] = -f.z;
  r.m[12] = -v3_dot(s, eye);
  r.m[13] = -v3_dot(u, eye);
  r.m[14] = v3_dot(f, eye);
  return r;
}

// Model matrix = T(x,y,z) * RotY(c,s) * Scale(sx,sy,sz)
static inline mat4 m4_trs_y(float x, float y, float z, float c, float s, float sx, float sy, float sz) {
  mat4 r; memset(&r, 0, sizeof r);
  r.m[0] = c * sx;  r.m[1] = 0;  r.m[2] = -s * sx;
  r.m[4] = 0;       r.m[5] = sy; r.m[6] = 0;
  r.m[8] = s * sz;  r.m[9] = 0;  r.m[10] = c * sz;
  r.m[12] = x; r.m[13] = y; r.m[14] = z; r.m[15] = 1;
  return r;
}
