//@@ 07387a98 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$.ctor
void MortarionLanternProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               void *a1)
{
  self->_poisonDuration = 2500.0;
  self->_poisonDamagePerSecond = 2.0;
  self->_damage = 20.0;
  self->_projectileHp = 3.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 073d473c Wilson.Objects.Enemies.EnemyLiberMortis$$.ctor
void EnemyLiberMortis___ctor(EnemyLiberMortis *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e508 & 1) == 0) {
    bRam000000000864e508 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073d4794 Wilson.Objects.Enemies.EnemyLiberMortis$$.cctor
void EnemyLiberMortis___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  EnemyLiberMortis_TypeInfo->statics->LiberMortisEmitter = self;
  return;
}
//@@ 076dba1c VampireSurvivors.Objects.VFX.ContagionVfx$$GetUnscaledRadiusInUnits
float ContagionVfx__GetUnscaledRadiusInUnits
                (VFX_ContagionVfx *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Rect UVar1;
  UnityEngine_Vector3 UVar2;
  if ((self->radiusSprite != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->radiusSprite,NULL),
     self_00 != NULL)) {
    UVar1 = Sprite__get_rect(self_00,NULL);
    if ((self->radiusSprite != NULL) &&
       (self_01 = Component__get_transform((UnityEngine_Component *)self->radiusSprite,NULL),
       self_01 != NULL)) {
      UVar2 = Transform__get_localScale(self_01,NULL);
      return UVar1.m_Width * 0.5 * 0.01 * UVar2.x;
    }
  }
  throw_null();
}
//@@ 076dba8c VampireSurvivors.Objects.VFX.ContagionVfx$$ShowContagion
void ContagionVfx__ShowContagion
               (VFX_ContagionVfx *self,float vfxFadeDurationSeconds,
               bool immediate,void *a3)
{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float alpha;
  pDVar1 = self->fadeSequence;
  self->showContagion = true;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
  }
  if ((vfxFadeDurationSeconds <= 0.0) || (immediate)) {
    spriteRenderer = self->radiusSprite;
    alpha = self->radiusTargetAlpha;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,alpha,NULL);
    RenderingExtensions__SetAlpha(self->outerRingSprite,self->outerRingTargetAlpha,NULL);
    RenderingExtensions__SetAlpha(self->innerRingSprite,self->innerRingTargetAlpha,NULL);
  }
  else {
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar1 = DOTween__Sequence(NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->radiusSprite,self->radiusTargetAlpha,vfxFadeDurationSeconds,
                        NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->outerRingSprite,self->outerRingTargetAlpha,vfxFadeDurationSeconds,
                        NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->innerRingSprite,self->innerRingTargetAlpha,vfxFadeDurationSeconds,
                        NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    self->fadeSequence = pDVar1;
    TweenExtensions__SetGameId(self->fadeSequence,NULL);
  }
  if (self->smokePfx != NULL) {
    ParticleSystem__Play(self->smokePfx,NULL);
    if (self->particlesPfx != NULL) {
      ParticleSystem__Play(self->particlesPfx,NULL);
      self->VisibleAndEnabled = true;
      return;
    }
  }
  throw_null();
}
//@@ 076dbc54 VampireSurvivors.Objects.VFX.ContagionVfx$$HideContagion
void ContagionVfx__HideContagion
               (VFX_ContagionVfx *self,float vfxFadeDurationSeconds,
               bool immediate,bool cleanUpOnComplete,void *a4)
{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  a1 = (void *)(ulong)immediate;
  if ((bRam000000000864fc77 & 1) == 0) {
    bRam000000000864fc77 = 1;
    a1 = extraout_x1;
  }
  pDVar1 = self->fadeSequence;
  self->showContagion = false;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
    a1 = extraout_x1_00;
  }
  if ((0.0 < vfxFadeDurationSeconds) && (!immediate)) {
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar1 = DOTween__Sequence(NULL);
    pDVar2 = DOTweenModuleSprite__DOFade(self->radiusSprite,0.0,vfxFadeDurationSeconds,NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->outerRingSprite,0.0,vfxFadeDurationSeconds,NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->innerRingSprite,0.0,vfxFadeDurationSeconds,NULL);
    pDVar1 = TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
    self->fadeSequence = pDVar1;
    if (cleanUpOnComplete) {
      pDVar1 = self->fadeSequence;
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_Cleanup__,NULL);
      TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Sequence___);
    }
    TweenExtensions__SetGameId(self->fadeSequence,NULL);
    if (self->smokePfx != NULL) {
      ParticleSystem__Stop(self->smokePfx,NULL);
      if (self->particlesPfx != NULL) {
        ParticleSystem__Stop(self->particlesPfx,NULL);
        goto LAB_076dbe2c;
      }
    }
    throw_null();
  }
  ContagionVfx__Disable(self,a1);
  if (cleanUpOnComplete) {
    ContagionVfx__Cleanup(self,a1_00);
  }
LAB_076dbe2c:
  self->VisibleAndEnabled = false;
  return;
}
//@@ 076db918 VampireSurvivors.Objects.VFX.ContagionVfx$$SetOffset
void ContagionVfx__SetOffset
               (VFX_ContagionVfx *self,UnityEngine_Vector3 offset,void *a2)
{
  UnityEngine_Transform *self_00;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    Transform__set_localPosition(self_00,offset,NULL);
    return;
  }
  throw_null();
}
//@@ 076dbf04 VampireSurvivors.Objects.VFX.ContagionVfx$$SetDepth
void ContagionVfx__SetDepth(VFX_ContagionVfx *self,int depth,void *a2)
{
  int depth_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  spriteRenderer = self->radiusSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  depth_00 = depth + -1;
  RenderingExtensions__SetDepth(spriteRenderer,depth_00,NULL);
  RenderingExtensions__SetDepth(self->outerRingSprite,depth_00,NULL);
  RenderingExtensions__SetDepth(self->innerRingSprite,depth_00,NULL);
  RenderingExtensions__SetDepth(self->smokePfx,depth,NULL);
  RenderingExtensions__SetDepth(self->particlesPfx,depth,NULL);
  return;
}
//@@ 076dbfb4 VampireSurvivors.Objects.VFX.ContagionVfx$$Unparent
void ContagionVfx__Unparent(VFX_ContagionVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    Transform__SetParent(self_00,NULL,NULL);
    return;
  }
  throw_null();
}
//@@ 076dbe48 VampireSurvivors.Objects.VFX.ContagionVfx$$Cleanup
void ContagionVfx__Cleanup(VFX_ContagionVfx *self,void *a1)
{
  void *self_00;
  DG_Tweening_Sequence *t;
  undefined8 uVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864fc79 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_ITimeStoppable__Remove__);
    bRam000000000864fc79 = 1;
  }
  uVar1 = auVar4._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
     (self_00 = *(void **)(pVVar3 + 0x198), uVar1 = 0, self_00 != NULL)) {
    List_object___Remove(self_00,self,_MI_List_ITimeStoppable__Remove__);
    t = self->fadeSequence;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    self->fadeSequence = NULL;
    PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
    return;
  }
  throw_null(uVar1,auVar4._8_8_);
}
//@@ 076db960 VampireSurvivors.Objects.VFX.ContagionVfx$$Disable
void ContagionVfx__Disable(VFX_ContagionVfx *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864fc7a & 1) == 0) {
    bRam000000000864fc7a = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->radiusSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  RenderingExtensions__SetAlpha(self->outerRingSprite,0.0,NULL);
  RenderingExtensions__SetAlpha(self->innerRingSprite,0.0,NULL);
  if (self->smokePfx != NULL) {
    ParticleSystem__Stop(self->smokePfx,true,0,NULL);
    if (self->particlesPfx != NULL) {
      ParticleSystem__Stop(self->particlesPfx,true,0,NULL);
      self->VisibleAndEnabled = false;
      return;
    }
  }
  throw_null();
}
//@@ 076dbfd8 VampireSurvivors.Objects.VFX.ContagionVfx$$OnTimeStopStart
void ContagionVfx__OnTimeStopStart(VFX_ContagionVfx *self,void *a1)
{
  if (self->smokePfx != NULL) {
    ParticleSystem__Pause(self->smokePfx,NULL);
    if (self->particlesPfx != NULL) {
      ParticleSystem__Pause(self->particlesPfx,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076dc008 VampireSurvivors.Objects.VFX.ContagionVfx$$OnTimeStopResume
void ContagionVfx__OnTimeStopResume(VFX_ContagionVfx *self,void *a1)
{
  if (self->showContagion == false) {
    return;
  }
  if (self->smokePfx != NULL) {
    ParticleSystem__Play(self->smokePfx,NULL);
    if (self->particlesPfx != NULL) {
      ParticleSystem__Play(self->particlesPfx,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076dc048 VampireSurvivors.Objects.VFX.ContagionVfx$$.ctor
void ContagionVfx___ctor(VFX_ContagionVfx *self,void *a1)
{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
