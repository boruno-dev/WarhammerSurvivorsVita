// What status effects look like on whoever has them (the original's StatusEffectVFXManager):
// a small animation over the sprite and a tint, of which the most important one wins.
// Included by main.c after heroes.h.
#pragma once
static void status_anim(int fx, float fps, int overhead, float x, float feet, float w, float h, float phase) { // w, h: the sprite in world px
  float s = fmaxf(1.0f, fminf(w, h) / 64.0f);
  q_fx(L_BACK, BLEND_ALPHA, fx_frame(fx, elapsed + phase, fps, 1), x, feet - (overhead ? h : h * 0.5f), s, s, 1, 0, 0xFFFFFFFFu);
}
static unsigned enemy_status_draw(const Enemy *e, float w, float h) { // returns the tint
  float feet = e->y + e->feet, ph = (float)(e->uid & 15) * 0.1f;
  if (e->dot[DOT_BURN].t > 0) status_anim(FX_StatusEffect_Burning, 12, 0, e->x, feet, w, h, ph);
  if (e->dot[DOT_POISON].t > 0) status_anim(FX_StatusEffect_Poisoned, 12, 0, e->x, feet, w, h, ph);
  if (e->dot[DOT_BLEED].t > 0) status_anim(FX_StatusEffect_Bleeding, 12, 0, e->x, feet, w, h, ph);
  if (e->weak_t > 0) status_anim(FX_StatusEffect_Vulnerable, 4, 0, e->x, feet, w, h, ph);
  if (e->frenzied || (e->buffed && (e->sk & (SK(SK_LINKED) | SK(SK_BOUNCED)))) || (e->charging && e->sk_ph == 2)) status_anim(FX_StatusEffect_Frenzied, 12, 0, e->x, feet, w, h, ph);
  if (e->healing) status_anim(FX_StatusEffect_Healing, 12, 0, e->x, feet, w, h, ph);
  if (e->stun_fx > 0) status_anim(FX_StatusEffect_Stunned, 8, 1, e->x, feet, w, h, ph);
  return (e->aura && (e->sk & SK(SK_TOLLED))) ? HEX(0x03cafc) : e->tagged ? HEX(0x00e3ff) : e->slow_t > 0 ? HEX(0x8e4585) : e->fear_t > 0 ? HEX(0xffa500) : e->weak_t > 0 ? HEX(0xe3e3e3) : e->oil_t > 0 ? HEX(0x7b7b7b) : e->dot[DOT_BURN].t > 0 ? HEX(0xffa500) : 0xFFFFFF;
}
static unsigned hero_status_draw(float w, float h) {
  float feet = P.y + FEET;
  if (!arc.hs && wep_blessed <= 0 && buffs[BUFF_BERSERK].t <= 0 && buffs[BUFF_FRENZIED].t <= 0) return 0xFFFFFF;
  if (hero_has(HS_BLESSED) || wep_blessed > 0) status_anim(FX_StatusEffect_Blessed, 12, 0, P.x, feet, w, h, 0);
  if (hero_has(HS_FRENZIED) || buffs[BUFF_FRENZIED].t > 0) status_anim(FX_StatusEffect_Frenzied, 12, 0, P.x, feet, w, h, 0);
  if (buffs[BUFF_BERSERK].t > 0) status_anim(FX_StatusEffect_Berserk, 12, 0, P.x, feet, w, h, 0);
  if (hero_has(HS_BURNING)) status_anim(FX_StatusEffect_Burning, 12, 0, P.x, feet, w, h, 0);
  if (hero_has(HS_BLEEDING) || hero_has(HS_WOUND)) status_anim(FX_StatusEffect_Bleeding, 12, 0, P.x, feet, w, h, 0);
  if (hero_has(HS_POISONED)) status_anim(FX_StatusEffect_Poisoned, 12, 0, P.x, feet, w, h, 0);
  if (hero_has(HS_WARDED)) status_anim(FX_StatusEffect_Warded, 12, 0, P.x, feet, w, h, 0);
  return hero_has(HS_WARDED) ? HEX(0x03cafc) : hero_has(HS_CURSED) || hero_has(HS_CONTAGION) ? HEX(0xbb33ff) : hero_has(HS_SLOWED) || hero_has(HS_CHILLED) ? HEX(0x8e4585) : 0xFFFFFF;
}
