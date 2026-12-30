// The pictures of an enemy: those of its kind (LOOKS, from tools/looks.py). Some lie in enemy_frames, some among
// the effects; both stand on the middle of their lower edge. Included by main.c after the Corpse.
#pragma once
static const Tex *look_pic(const Look *l, int alt, float t, float *scale) { // frame at the time t; scale: world px per px
  if (alt && l->alt >= 0) { *scale = 1; return &fx_tex[FX_SEQ[l->alt].first + (int)(t * (float)l->fps) % FX_SEQ[l->alt].n]; }
  int f = (int)(t * (float)l->fps) % l->n;
  if (l->idle >= 0) { *scale = 1; return &fx_tex[FX_SEQ[l->idle].first + f]; }
  *scale = ENEMY_DRAW_SCALE[l->type] * ENEMY_ANIM_ADJ[l->type][l->variant] / CAM_SCALE;
  return &enemy_frames[l->type][l->variant][f];
}
static const Tex *enemy_pic(const Enemy *e, float *scale) {
  const Look *l = &LOOKS[e->look];
  const Tex *t = look_pic(l, e->raging || (e->buffed && l->alt >= 0), e->anim_phase, scale);
  if (l->idle >= 0) *scale *= ENEMY_VARS[e->var].scale * (1 + e->grow);
  return t;
}
static float tall(const Enemy *e) { float s; const Tex *t = enemy_pic(e, &s); return (float)t->h * s; } // in world px
static int look_face(const Look *l) { return l->idle >= 0 ? -1 : ENEMY_NATIVE_FACE[l->type]; }
static int corpse_frames(const Look *l) { return l->idle >= 0 ? (l->death >= 0 ? FX_SEQ[l->death].n : 0) : ENEMY_DEATH_FRAMES[l->type][l->variant]; }
static float corpse_time(const Corpse *c) { return (float)corpse_frames(&LOOKS[c->look]) / ENEMY_DEATH_FPS; }
// The rocking of a walk: 5 degrees to either side and back in 1.33 s, less the larger the picture. -> the angle
static float enemy_rock(const Enemy *e, const Tex *t) {
  if (ENEMY_VARS[e->var].fl & EV_STILL) return 0;
  float big = clampf(((float)(t->w > t->h ? t->w : t->h) - 30) / 124, 0, 1);
  return (1 - 0.9f * big) * 0.0872665f * (2 * fabsf(e->rock - 1) - 1);
}
// t standing at (sx, feet) of the screen, leaning by the small angle a
static void draw_standing(const Tex *t, float sx, float feet, float scale_x, float scale_y, float a, unsigned tint) {
  float up = (float)t->h * 0.5f * scale_y;
  draw_sprite_dir((Tex *)t, sx + up * a, feet - up, scale_x, scale_y, 1 - a * a * 0.5f, a, tint);
}
