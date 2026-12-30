//@@ 06e94774 Wilson.UI.VizzikBossUI$$SetupUI
void VizzikBossUI__SetupUI
               (Wilson_UI_VizzikBossUI *self,EnemyVizzik *enemyVizzik,
               void *a2)
{
  bool bVar1;
  UnityEngine_Behaviour *self_00;
  DG_Tweening_Sequence *pDVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  DG_Tweening_Tween *pDVar5;
  void *a1;
  GameManager *pVVar6;
  VampireSurvivors_MainGamePage *pVVar7;
  EnemyVizzik **ppWVar8;
  DG_Tweening_Sequence **ppDVar9;
  EnemyVizzik *exists;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 endValue_00;
  if (self->_setupComplete != false) {
    return;
  }
  ppWVar8 = &self->_vizzik;
  *ppWVar8 = enemyVizzik;
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != NULL) &&
      (pVVar7 = pVVar6->MainUI, pVVar7 != NULL)) &&
     (self_00 = *(UnityEngine_Behaviour **)(pVVar7 + 0x160), self_00 != NULL
     )) {
    Behaviour__set_enabled(self_00,false,NULL);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar2 = DOTween__Sequence(NULL);
    ppDVar9 = &self->_textGrowSequence;
    *ppDVar9 = pDVar2;
    if (self->_countdownTimerText != NULL) {
      pDVar2 = self->_textGrowSequence;
      pUVar3 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_countdownTimerText,NULL);
      endValue.z = 1.75;
      endValue.x = 1.75;
      endValue.y = 1.75;
      pvVar4 = ShortcutExtensions__DOScale(pUVar3,endValue,0.5,NULL);
      pDVar5 = TweenSettingsExtensions__SetEase_object_
                         (pvVar4,9,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenSettingsExtensions__Append(pDVar2,pDVar5,NULL);
      TweenSettingsExtensions__AppendInterval(self->_textGrowSequence,2.5,NULL);
      if (self->_countdownTimerText != NULL) {
        pDVar2 = *ppDVar9;
        pUVar3 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_countdownTimerText,NULL);
        endValue_00.z = 1.0;
        endValue_00.x = 1.0;
        endValue_00.y = 1.0;
        pvVar4 = ShortcutExtensions__DOScale(pUVar3,endValue_00,2.0,NULL);
        pDVar5 = TweenSettingsExtensions__SetEase_object_
                           (pvVar4,8,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        TweenSettingsExtensions__Append(pDVar2,pDVar5,NULL);
        TweenExtensions__SetGameId(*ppDVar9,NULL);
        TweenExtensions__Play_object_(*ppDVar9,_MI_Play_Sequence___);
        exists = *ppWVar8;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
        if (bVar1) {
          if (*ppWVar8 == NULL) goto LAB_06e94988;
          if (0.0 < (*ppWVar8)->StageCountdownTimeRemaining) {
            VizzikBossUI__UpdateTextFromDuration(self,a1);
            return;
          }
        }
        return;
      }
    }
  }
LAB_06e94988:
  throw_null();
}
//@@ 06e9498c Wilson.UI.VizzikBossUI$$UpdateTextFromDuration
void VizzikBossUI__UpdateTextFromDuration(Wilson_UI_VizzikBossUI *self,void *a1)
{
  void *pvVar1;
  undefined8 uVar2;
  TMPro_TextMeshProUGUI *pTVar3;
  System_Text_StringBuilder *pSVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  int iStack_28;
  int iStack_24;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam0000000008647323 & 1) == 0) {
    auVar7 = init_metadata(&STR____);
    bRam0000000008647323 = 1;
  }
  if (self->_vizzik != NULL) {
    fVar6 = self->_vizzik->StageCountdownTimeRemaining;
    fVar5 = (float)func_0x07bc5cc0(fVar6,0x42700000,auVar7._0_8_,auVar7._8_8_);
    if (self->_timeFormatStringBuilder != NULL) {
      StringBuilder__Clear(self->_timeFormatStringBuilder,NULL);
      pSVar4 = self->_timeFormatStringBuilder;
      iStack_24 = (int)(fVar6 / 60.0);
      pvVar1 = (void *)func_0x0368822c(uRam00000000086532a0,&iStack_24);
      if (pSVar4 != NULL) {
        StringBuilder__AppendFormat(pSVar4,_STR___0_00__,pvVar1,NULL);
        if (self->_timeFormatStringBuilder != NULL) {
          StringBuilder__Append(self->_timeFormatStringBuilder,_STR____,NULL);
          pSVar4 = self->_timeFormatStringBuilder;
          iStack_28 = (int)fVar5;
          pvVar1 = (void *)func_0x0368822c(uRam00000000086532a0,&iStack_28);
          if (pSVar4 != NULL) {
            StringBuilder__AppendFormat(pSVar4,_STR___0_00__,pvVar1,NULL);
            pSVar4 = self->_timeFormatStringBuilder;
            if (pSVar4 != NULL) {
              pTVar3 = self->_countdownTimerText;
              uVar2 = (*pSVar4->klass->vt_ToString)(pSVar4,pSVar4->klass->mi_ToString);
              if (pTVar3 != NULL) {
                (*pTVar3->klass->vt_set_text)(pTVar3,uVar2,pTVar3->klass->mi_set_text);
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07341da0 Wilson.Objects.EnemyWeapons.SkarbrandInescapableWrathAbility.<>c__DisplayClass24_0$$.ctor
void __c__DisplayClass24_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0737fb0c Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility.<>c__DisplayClass26_0$$.ctor
void __c__DisplayClass26_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07383d18 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile.<>c__DisplayClass15_0$$.ctor
void __c__DisplayClass15_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073839a8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$InitProjectile
void VizzikDeathFrenzyProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  ulong uVar1;
  ulong uVar2;
  Unity_Mathematics_float2 direction_00;
  UnityEngine_Color UVar3;
  Nullable_float NStack_38;
  uVar2 = (ulong)direction >> 0x20;
  uVar1 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e256 & 1) == 0) {
    uVar1 = init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e256 = 1;
  }
  direction_00.x = (float)uVar1;
  direction_00.y = (float)uVar2;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  self->_despawnOnHit = false;
  if (self->body != NULL) {
    self->body->_enable = false;
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x18a1,0.0,10,0.0,NStack_38,1.0,0.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
    spriteRenderer = self->_deathFrenzyRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
    if (self->_screenFillRenderer != NULL) {
      UVar3 = SpriteRenderer__get_color(self->_screenFillRenderer,NULL);
      self->screenFillTargetAlpha = UVar3.a;
      RenderingExtensions__SetAlpha(self->_screenFillRenderer,0.0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07383d20 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$PlayDeathFrenzyAnim
void VizzikDeathFrenzyProjectile__PlayDeathFrenzyAnim
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  UnityEngine_Sprite *self_00;
  DG_Tweening_Tween *pDVar3;
  void *t;
  DG_Tweening_TweenCallback *self_01;
  UnityEngine_Transform *component;
  float fVar4;
  float fVar5;
  UnityEngine_Rect UVar6;
  if (self->_deathFrenzyPFX != NULL) {
    ParticleSystem__Play(self->_deathFrenzyPFX,true,NULL);
    component = self->_scaleTransform;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetScale_object_(component,0.0,_MI_SetScale_Transform___);
    RenderingExtensions__SetAlpha(self->_deathFrenzyRenderer,0.0,NULL);
    RenderingExtensions__SetAlpha(self->_screenFillRenderer,0.0,NULL);
    RenderingExtensions__SetDepth(self->_deathFrenzyRenderer,1000,NULL);
    RenderingExtensions__SetDepth(self->_screenFillRenderer,1000,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((((pVVar1 != NULL) &&
         (pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL)) &&
        (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar5 = *(float *)(pPVar2->_renderer + 0x20);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
        fVar4 = *(float *)(pPVar2->_renderer + 0x24);
        if (fVar5 <= fVar4) {
          fVar5 = fVar4;
        }
        if ((self->_screenFillRenderer != NULL) &&
           (self_00 = SpriteRenderer__get_sprite(self->_screenFillRenderer,NULL),
           self_00 != NULL)) {
          UVar6 = Sprite__get_rect(self_00,NULL);
          RenderingExtensions__SetScale_object_
                    (self->_screenFillRenderer,((fVar5 + fVar5) * 100.0) / UVar6.m_Width,
                     _MI_SetScale_SpriteRenderer___);
          pDVar3 = self->_alphaScreenFillTween;
          if ((pDVar3 != NULL) && (pDVar3->active != false)) {
            TweenExtensions__Kill(pDVar3,false,NULL);
          }
          pDVar3 = DOTweenModuleSprite__DOFade
                             (self->_screenFillRenderer,self->screenFillTargetAlpha,
                              self->_animDuration,NULL);
          pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
          pDVar3 = TweenSettingsExtensions__SetEase_object_
                             (pDVar3,self->_alphaScreenCurve,_MI_SetEase_Tween___);
          self->_alphaScreenFillTween = pDVar3;
          pDVar3 = self->_scaleSymbolTween;
          if ((pDVar3 != NULL) && (pDVar3->active != false)) {
            TweenExtensions__Kill(pDVar3,false,NULL);
          }
          pDVar3 = ShortcutExtensions__DOScale
                             (self->_scaleTransform,1.0,self->_animDuration,NULL);
          pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
          pDVar3 = TweenSettingsExtensions__SetEase_object_
                             (pDVar3,self->_scaleSymbolCurve,_MI_SetEase_Tween___);
          self->_scaleSymbolTween = pDVar3;
          pDVar3 = self->_alphaSymbolTween;
          if ((pDVar3 != NULL) && (pDVar3->active != false)) {
            TweenExtensions__Kill(pDVar3,false,NULL);
          }
          t = DOTweenModuleSprite__DOFade
                        (self->_deathFrenzyRenderer,1.0,self->_animDuration,NULL);
          pDVar3 = TweenSettingsExtensions__SetEase_object_
                             (t,self->_alphaSymbolCurve,
                              _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
          pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_01,self,(int)_MI_OnDeathFrenzyAnimComplete__,NULL);
          pDVar3 = TweenSettingsExtensions__OnComplete_object_
                             (pDVar3,self_01,_MI_OnComplete_Tween___);
          self->_alphaSymbolTween = pDVar3;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07384064 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$Despawn
void VizzikDeathFrenzyProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               void *a1)
{
  bool bVar1;
  EnemyWeapons_VizzikDeathFrenzyAbility *self_00;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *a1_00;
  EnemyWeapons_EnemyBossAbility *x;
  if ((bRam000000000864e259 & 1) == 0) {
    bRam000000000864e259 = 1;
    a1 = extraout_x1;
  }
  x = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  a1_00 = extraout_x1_00;
  if (bVar1) {
    self_00 = (EnemyWeapons_VizzikDeathFrenzyAbility *)self->_weapon;
    if (self_00 == NULL) {
      throw_null();
    }
    if (((byte)self_00->klass->field_0x130 < (byte)VizzikDeathFrenzyAbility_TypeInfo->field_0x130)
       || (*(EnemyWeapons_VizzikDeathFrenzyAbility_c **)
            (*(long *)&self_00->klass->field_0xc8 +
             (ulong)(byte)VizzikDeathFrenzyAbility_TypeInfo->field_0x130 * 8 + -8) !=
           VizzikDeathFrenzyAbility_TypeInfo)) {
      throw_cast();
    }
    VizzikDeathFrenzyAbility__EndAbility(self_00,NULL);
    a1_00 = extraout_x1_01;
  }
  pDVar2 = self->_scaleSymbolTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
    a1_00 = extraout_x1_02;
  }
  pDVar2 = self->_alphaSymbolTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
    a1_00 = extraout_x1_03;
  }
  pDVar2 = self->_alphaScreenFillTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
    a1_00 = extraout_x1_04;
  }
  if (self->_castTimer != NULL) {
    Timer__Cancel(self->_castTimer,NULL);
    a1_00 = extraout_x1_05;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 07384194 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$OnHasHitWallPhaser
void VizzikDeathFrenzyProjectile__OnHasHitWallPhaser
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               PhaserTile *tile,void *a2)
{
  return;
}
//@@ 0738419c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$OnHitPlayer
void VizzikDeathFrenzyProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               CharacterController *player,void *a2)
{
  return;
}
//@@ 073841a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$.ctor
void VizzikDeathFrenzyProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               void *a1)
{
  self->_castDuration = 3000.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 07384358 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$InitProjectile
void VizzikGnawstaffLaserAoEProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  TimerSystem_Timer *pVVar3;
  System_Action *pSVar4;
  void *self_00;
  BaseBody *pBVar5;
  float fVar6;
  ulong uVar7;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_58;
  undefined8 uStack_48;
  uVar7 = (ulong)direction >> 0x20;
  fVar6 = direction.x;
  if ((bRam000000000864e25a & 1) == 0) {
    fVar6 = (float)init_metadata(&MI__InitProjectile_b__9_0__);
    bRam000000000864e25a = 1;
  }
  direction_00.y = (float)uVar7;
  direction_00.x = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pvVar2 = _MI_Nullable_float___ctor__;
  pBVar5 = self->body;
  self->_despawnOnHit = false;
  self->_isCullable = false;
  self->Damage = self->aoeDamage;
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,-16.0,pvVar2);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,-16.0,_MI_Nullable_float___ctor__);
  if (pBVar5 != NULL) {
    (*pBVar5->klass->vt_setCircle)
              (0x41800000,pBVar5,uStack_48,uStack_58,0,pBVar5->klass->mi_setCircle);
    pVVar3 = self->_lifetimeTimer;
    if (pVVar3 != NULL) {
      Timer__Cancel(pVVar3,NULL);
    }
    fVar6 = self->lifetimeDuration;
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,self,(int)self->klass->mi_Despawn,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar6,pSVar4,NULL,false,false,NULL,0,
                        NULL);
    self->_lifetimeTimer = pVVar3;
    pVVar3 = self->_hitboxTimer;
    if (pVVar3 != NULL) {
      Timer__Cancel(pVVar3,NULL);
    }
    fVar6 = self->hitboxDelay;
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,self,(int)_MI__InitProjectile_b__9_0__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar6,pSVar4,NULL,true,false,NULL,0,
                        NULL);
    self->_hitboxTimer = pVVar3;
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    fVar6 = Random__get_value(NULL);
    pvVar2 = _MI_Nullable_float___ctor__;
    if (self_00 != NULL) {
      uStack_48 = 0;
      *(float *)((long)self_00 + 0x20) = fVar6 * -100.0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar2);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x189e,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073845f0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$SetBodySize
void VizzikGnawstaffLaserAoEProjectile__SetBodySize
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,float size,void *a2)
{
  BaseBody *pBVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  pBVar1 = self->body;
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,-size,_MI_Nullable_float___ctor__);
  uStack_40 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_40,-size,_MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(size,pBVar1,uStack_38,uStack_40,0,pBVar1->klass->mi_setCircle);
    return;
  }
  throw_null();
}
//@@ 073846a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$Despawn
void VizzikGnawstaffLaserAoEProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  bool bVar1;
  EnemyWeapons_VizzikGnawstaffLaserAbility *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  EnemyWeapons_EnemyBossAbility *x;
  if ((bRam000000000864e25d & 1) == 0) {
    bRam000000000864e25d = 1;
    a1 = extraout_x1;
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
    a1 = extraout_x1_00;
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
    a1 = extraout_x1_01;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  x = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  self_00 = (EnemyWeapons_VizzikGnawstaffLaserAbility *)self->_weapon;
  if (self_00 == NULL) {
    throw_null();
  }
  if (((byte)VizzikGnawstaffLaserAbility_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
     && (*(EnemyWeapons_VizzikGnawstaffLaserAbility_c **)
          (*(long *)&self_00->klass->field_0xc8 +
           (ulong)(byte)VizzikGnawstaffLaserAbility_TypeInfo->field_0x130 * 8 + -8) ==
         VizzikGnawstaffLaserAbility_TypeInfo)) {
    VizzikGnawstaffLaserAbility__CheckAbilityEnd(self_00,NULL);
    return;
  }
  throw_cast();
}
//@@ 07384820 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$.ctor
void VizzikGnawstaffLaserAoEProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  self->aoeDamage = 2.0;
  self->hitboxDelay = 100.0;
  self->lifetimeDuration = 3000.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738488c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$Awake
void VizzikGnawstaffLaserProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  UnityEngine_Sprite *sprite;
  VampireSurvivors_BeamProjectileTrail *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e260 & 1) == 0) {
    bRam000000000864e260 = 1;
    a1 = extraout_x1;
  }
  EnemyAbilityProjectile__Awake
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite
                     (_STR__VFX_GreySeer_WarpBlast_A_i01_,_STR__AOS_Enemies_VFX_,true,NULL);
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
  pVVar1 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,
                      _MI_GetComponentInChildren_BeamProjectileTrail___);
  self->_beamTrail = pVVar1;
  return;
}
//@@ 07384ed0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$ShouldHitWalls
bool VizzikGnawstaffLaserProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  return false;
}
//@@ 07384f94 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$OnUpdate
void VizzikGnawstaffLaserProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  UnityEngine_Transform *pUVar1;
  EnemyInvulnerableExtremisBoss *pWVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a2;
  void *a1_00;
  ArcadeTransform *pAVar3;
  float *pfVar4;
  BaseBody *pBVar5;
  CharacterController *self_00;
  VampireSurvivors_BeamProjectileTrail *self_01;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 originPosition;
  UnityEngine_Vector2 bodyPos;
  UnityEngine_Vector2 UVar15;
  Unity_Mathematics_float2 UVar16;
  Unity_Mathematics_float2 UVar17;
  Unity_Mathematics_float2 v;
  if (self->body != NULL) {
    bodyPos = VectorUtils__ToVector2(self->body->_center,NULL);
    if (self->_beamChargeTimer != NULL) {
      fVar6 = Timer__GetTimeRemaining(self->_beamChargeTimer,NULL);
      if (fVar6 <= 0.0) {
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 == NULL) goto LAB_07385518;
        UVar14 = Transform__get_position(pUVar1,NULL);
        UVar16 = float2__op_Implicit(UVar14._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07385518;
          (pAVar3->position).x = UVar16.x;
          (pAVar3->position).y = UVar16.y;
        }
        if ((self->_weapon == NULL) ||
           (pWVar2 = self->_weapon->_enemyOwner,
           pWVar2 == NULL))
        goto LAB_07385518;
        UVar15 = EnemyController__get_DefaultProjectileSpawnPosition
                           ((EnemyController *)pWVar2,
                            NULL);
        UVar17 = VectorUtils__ToFloat2(UVar15,NULL);
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
        }
        fVar12 = UVar16.x - UVar17.x;
        fVar6 = UVar16.y - UVar17.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar7 = fVar12 * fVar12 + fVar6 * fVar6;
        fVar10 = 1.0 / SQRT(fVar7);
        fVar6 = fVar6 * fVar10;
        fVar12 = fVar12 * fVar10;
        if (fVar7 <= 1.1754944e-38) {
          fVar6 = 0.0;
          fVar12 = 0.0;
        }
        if (self->_firstVelocityUpdate == false) {
          pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
          UVar16.y = fVar6;
          UVar16.x = fVar12;
          UVar14 = VectorUtils__ToVector3(UVar16,NULL);
          if (pUVar1 == NULL) goto LAB_07385518;
          Transform__set_right(pUVar1,UVar14,NULL);
          UVar17.y = fVar6;
          UVar17.x = fVar12;
        }
        else {
          UVar17 = self->_initialTargetDirection;
        }
        if (self->body == NULL) goto LAB_07385518;
        fVar6 = self->_speed * 1.6500001 * self->speedModifier;
        UVar8.x = UVar17.x * fVar6;
        UVar8.y = UVar17.y * fVar6;
        self->body->_velocity = UVar8;
        self_00 = self->_target;
        if ((self_00 == NULL) ||
           (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
           pUVar1 == NULL)) goto LAB_07385518;
        UVar14 = Transform__get_position(pUVar1,NULL);
        UVar16 = float2__op_Implicit(UVar14._0_8_,NULL);
        if (self_00->body != NULL) {
          pAVar3 = self_00->body->_transform;
          if (pAVar3 == NULL) goto LAB_07385518;
          (pAVar3->position).x = UVar16.x;
          (pAVar3->position).y = UVar16.y;
        }
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 == NULL) goto LAB_07385518;
        UVar14 = Transform__get_position(pUVar1,NULL);
        UVar17 = float2__op_Implicit(UVar14._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07385518;
          (pAVar3->position).x = UVar17.x;
          (pAVar3->position).y = UVar17.y;
        }
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
        }
        fVar6 = UVar16.x - UVar17.x;
        fVar12 = UVar16.y - UVar17.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar7 = fVar6 * fVar6 + fVar12 * fVar12;
        fVar10 = 1.0 / SQRT(fVar7);
        fVar6 = fVar6 * fVar10;
        fVar12 = fVar12 * fVar10;
        if (fVar7 <= 1.1754944e-38) {
          fVar6 = 0.0;
          fVar12 = 0.0;
        }
        v.y = fVar12;
        v.x = fVar6;
        UVar14 = VectorUtils__ToVector3(v,NULL);
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 == NULL) goto LAB_07385518;
        UVar13 = Transform__get_up(pUVar1,NULL);
        fVar7 = UVar13.z;
        fVar12 = UVar13.y;
        fVar6 = UVar13.x;
        if (cRam000000000862f776 == '\0') {
          cRam000000000862f776 = '\x01';
        }
        fVar10 = fVar7 * fVar7 + fVar6 * fVar6 + fVar12 * fVar12;
        if (**(float **)(_Mathf_TypeInfo + 0xb8) <= fVar10) {
          fVar11 = UVar14.z * fVar7 + UVar14.x * fVar6 + UVar14.y * fVar12;
          fVar6 = (fVar6 * fVar11) / fVar10;
          fVar12 = (fVar12 * fVar11) / fVar10;
          fVar10 = (fVar7 * fVar11) / fVar10;
        }
        else {
          if (cRam000000000862ed10 == '\0') {
            cRam000000000862ed10 = '\x01';
          }
          pfVar4 = *(float **)(_Vector3_TypeInfo + 0xb8);
          fVar6 = *pfVar4;
          fVar12 = pfVar4[1];
          fVar10 = pfVar4[2];
        }
        UVar14.y = fVar12;
        UVar14.x = fVar6;
        UVar14.z = fVar10;
        UVar16 = VectorUtils__ToFloat2(UVar14,NULL);
        fVar12 = UVar16.y;
        fVar6 = UVar16.x;
        a2 = extraout_x1;
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
          a2 = extraout_x1_00;
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          a2 = extraout_x1_01;
        }
        pBVar5 = self->body;
        fVar7 = fVar6 * fVar6 + fVar12 * fVar12;
        fVar10 = 1.0 / SQRT(fVar7);
        fVar6 = fVar6 * fVar10;
        fVar12 = fVar12 * fVar10;
        if (fVar7 <= 1.1754944e-38) {
          fVar12 = 0.0;
          fVar6 = 0.0;
        }
        if ((pBVar5 == NULL) ||
           (self->_ability == NULL))
        goto LAB_07385518;
        fVar7 = self->_speed * 1.6500001 * self->speedModifier * self->_ability->BeamHomingSpeed;
        UVar9.x = (pBVar5->_velocity).x + fVar6 * fVar7;
        UVar9.y = (pBVar5->_velocity).y + fVar12 * fVar7;
        pBVar5->_velocity = UVar9;
        fVar12 = (self->_previousAOEPosition).x;
        fVar6 = (self->_previousAOEPosition).y;
        if (cRam000000000862f2a4 == '\0') {
          cRam000000000862f2a4 = '\x01';
          a2 = extraout_x1_02;
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          a2 = extraout_x1_03;
        }
        fVar6 = fVar6 - bodyPos.y;
        fVar12 = fVar12 - bodyPos.x;
        self->_distanceSinceLastAOE = SQRT(fVar12 * fVar12 + fVar6 * fVar6);
        VizzikGnawstaffLaserProjectile__PlaceAOEs(self,bodyPos,a2);
      }
      else {
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if ((self->_weapon == NULL) ||
           (pWVar2 = self->_weapon->_enemyOwner,
           pWVar2 == NULL))
        goto LAB_07385518;
        UVar15 = EnemyController__get_DefaultProjectileSpawnPosition
                           ((EnemyController *)pWVar2,
                            NULL);
        if (pUVar1 == NULL) goto LAB_07385518;
        UVar13.x = UVar15.x;
        UVar13.y = (undefined4)((ulong)UVar15 >> 0x20);
        UVar13.z = 0.0;
        Transform__set_position(pUVar1,UVar13,NULL);
        (self->_previousAOEPosition).x = bodyPos.x;
        (self->_previousAOEPosition).y = bodyPos.y;
      }
      if ((self->_weapon != NULL) &&
         (pWVar2 = self->_weapon->_enemyOwner,
         pWVar2 != NULL)) {
        self_01 = self->_beamTrail;
        originPosition._0_8_ =
             EnemyController__get_DefaultProjectileSpawnPosition
                       ((EnemyController *)pWVar2,NULL);
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if ((pUVar1 != NULL) &&
           (UVar14 = Transform__get_position(pUVar1,NULL),
           self_01 != NULL)) {
          originPosition.z = 0.0;
          BeamProjectileTrail__UpdateBeamTrail(self_01,originPosition,UVar14,NULL);
          GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
          EnemyAbilityProjectile__CheckIfVisibleOnScreen
                    ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,
                     a1_00);
          return;
        }
      }
    }
  }
LAB_07385518:
  throw_null();
}
//@@ 07385690 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$OnHitEnemy
void VizzikGnawstaffLaserProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  void *a2_00;
  EnemyInvulnerableExtremisBoss *x;
  if (self->_weapon == NULL) {
    throw_null();
  }
  x = self->_weapon->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)enemy,NULL);
  if (bVar1) {
    return;
  }
  EnemyAbilityProjectile__OnHitEnemy
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,enemy,a2_00
            );
  return;
}
//@@ 07385720 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$<InitProjectile>b__21_0
void VizzikGnawstaffLaserProjectile___InitProjectile_b__21_0
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  undefined8 uVar1;
  char cVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  void *self_00;
  DG_Tweening_Tween *pDVar5;
  ArcadeTransform *pAVar6;
  EnemyWeapons_VizzikGnawstaffLaserAbility *pWVar7;
  CharacterController *self_01;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 UVar13;
  Unity_Mathematics_float2 UVar14;
  if (self->_ability != NULL) {
    self_01 = self->_target;
    self->_speed = self->_ability->BeamInitialSpeed;
    if ((self_01 != NULL) &&
       (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
       pUVar3 != NULL)) {
      UVar12 = Transform__get_position(pUVar3,NULL);
      UVar13 = float2__op_Implicit(UVar12._0_8_,NULL);
      if (self_01->body != NULL) {
        pAVar6 = self_01->body->_transform;
        if (pAVar6 == NULL) goto LAB_073859a0;
        (pAVar6->position).x = UVar13.x;
        (pAVar6->position).y = UVar13.y;
      }
      pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar3 != NULL) {
        UVar12 = Transform__get_position(pUVar3,NULL);
        UVar14 = float2__op_Implicit(UVar12._0_8_,NULL);
        if (self->body != NULL) {
          pAVar6 = self->body->_transform;
          if (pAVar6 == NULL) goto LAB_073859a0;
          pAVar6->position = UVar14;
        }
        cVar2 = cRam00000000086360fd;
        fVar11 = UVar13.x - UVar14.x;
        fVar10 = UVar13.y - UVar14.y;
        (self->_initialTargetDirection).x = fVar11;
        (self->_initialTargetDirection).y = fVar10;
        if (cVar2 == '\0') {
          cRam00000000086360fd = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar8 = fVar11 * fVar11 + fVar10 * fVar10;
        fVar9 = 1.0 / SQRT(fVar8);
        fVar10 = fVar10 * fVar9;
        fVar11 = fVar11 * fVar9;
        if (fVar8 <= 1.1754944e-38) {
          fVar10 = 0.0;
          fVar11 = 0.0;
        }
        (self->_initialTargetDirection).x = fVar11;
        (self->_initialTargetDirection).y = fVar10;
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar3 != NULL) {
          UVar12.z = 0.0;
          UVar12.x = (self->_initialTargetDirection).x;
          UVar12.y = (self->_initialTargetDirection).y;
          Transform__set_right(pUVar3,UVar12,NULL);
          uVar1 = _DOGetter_float__TypeInfo;
          self->_firstVelocityUpdate = true;
          pvVar4 = (void *)object_new(uVar1);
          DOGetter_float____ctor(pvVar4,self,(int)_MI__InitProjectile_b__21_2__,NULL);
          self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
          DOSetter_float____ctor(self_00,self,(int)_MI__InitProjectile_b__21_3__,NULL);
          pWVar7 = self->_ability;
          if (pWVar7 != NULL) {
            fVar10 = pWVar7->BeamMaxSpeed;
            fVar11 = pWVar7->BeamAccelerationTime;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            pvVar4 = DOTween__To(pvVar4,self_00,fVar10,fVar11 * 0.001,NULL);
            pDVar5 = TweenSettingsExtensions__SetEase_object_
                               (pvVar4,8,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
            pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
            self->_speedIncreaseTween = pDVar5;
            return;
          }
        }
      }
    }
  }
LAB_073859a0:
  throw_null();
}
//@@ 073859ac Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$<InitProjectile>b__21_3
void VizzikGnawstaffLaserProjectile___InitProjectile_b__21_3
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               float x,void *a2)
{
  self->_speed = x;
  return;
}
//@@ 07385a04 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$Awake
void VizzikGnawstaffMeleeProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               void *a1)
{
  EnemyAbilityProjectile__Awake
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 07385d90 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$OnUpdate
void VizzikGnawstaffMeleeProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 07385db4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$Despawn
void VizzikGnawstaffMeleeProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               void *a1)
{
  EnemyWeapons_VizzikGnawstaffMeleeAbility_c *pWVar1;
  bool bVar2;
  DG_Tweening_Tween *t;
  void *extraout_x1;
  EnemyWeapons_VizzikGnawstaffMeleeAbility_c *extraout_x1_00;
  EnemyWeapons_VizzikGnawstaffMeleeAbility_c *extraout_x1_01;
  EnemyWeapons_VizzikGnawstaffMeleeAbility_c *extraout_x1_02;
  EnemyWeapons_VizzikGnawstaffMeleeAbility_c *a1_00;
  EnemyWeapons_EnemyBossAbility *pWVar3;
  if ((bRam000000000864e266 & 1) == 0) {
    bRam000000000864e266 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar3,NULL,NULL);
  pWVar1 = VizzikGnawstaffMeleeAbility_TypeInfo;
  a1_00 = extraout_x1_00;
  if (bVar2) {
    pWVar3 = self->_weapon;
    if (pWVar3 == NULL) {
      throw_null();
    }
    if (((byte)pWVar3->klass->field_0x130 < (byte)VizzikGnawstaffMeleeAbility_TypeInfo->field_0x130)
       || (*(EnemyWeapons_VizzikGnawstaffMeleeAbility_c **)
            (*(long *)&pWVar3->klass->field_0xc8 +
             (ulong)(byte)VizzikGnawstaffMeleeAbility_TypeInfo->field_0x130 * 8 + -8) !=
           VizzikGnawstaffMeleeAbility_TypeInfo)) {
      throw_cast();
    }
    pWVar3->_cdWaitAbilityInProgress = false;
    a1_00 = pWVar1;
  }
  if (self->_hitLifetimeTimer != NULL) {
    Timer__Cancel(self->_hitLifetimeTimer,NULL);
    a1_00 = extraout_x1_01;
  }
  t = self->_fadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    a1_00 = extraout_x1_02;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 07385fb4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$OnHitEnemy
void VizzikGnawstaffMeleeProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  void *a2_00;
  EnemyInvulnerableExtremisBoss *x;
  if (self->_weapon == NULL) {
    throw_null();
  }
  x = self->_weapon->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)enemy,NULL);
  if (bVar1) {
    return;
  }
  EnemyAbilityProjectile__OnHitEnemy
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,enemy,a2_00
            );
  return;
}
//@@ 0738605c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$<InitProjectile>b__11_0
float VizzikGnawstaffMeleeProjectile___InitProjectile_b__11_0
                (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
                void *a1)
{
  return self->_speed;
}
//@@ 0738606c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$Awake
void VizzikWarpFissureProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  UnityEngine_Camera *pUVar1;
  undefined8 uVar2;
  EnemyAbilityProjectile__Awake
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  pUVar1 = Camera__get_main(NULL);
  self->_mainCamera = pUVar1;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)&(self->_alertMinSize).z = 0x3f8000003f000000;
  (self->_alertMinSize).x = 0.5;
  (self->_alertMinSize).y = 0.5;
  (self->_alertMaxSize).y = (float)(int)uVar2;
  (self->_alertMaxSize).z = (float)(int)((ulong)uVar2 >> 0x20);
  return;
}
//@@ 07386764 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$OnUpdate
void VizzikWarpFissureProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  if (cRam000000000863606b == '\0') {
    cRam000000000863606b = '\x01';
  }
  return;
}
//@@ 07386b2c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$ShouldHitWalls
bool VizzikWarpFissureProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  return false;
}
//@@ 07386b34 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$Despawn
void VizzikWarpFissureProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  pDVar1 = self->_alphaOutTween;
  self->_isActiveState = false;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1 = extraout_x1;
  }
  pDVar1 = self->_positionTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1 = extraout_x1_00;
  }
  pDVar1 = self->_warningTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1 = extraout_x1_01;
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
    a1 = extraout_x1_02;
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
    a1 = extraout_x1_03;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 07386c4c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$.ctor
void VizzikWarpFissureProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  self->_shouldEmitZonePfx = true;
  self->zoneHitBoxDelay = 20.0;
  self->fadeDuration = 1500.0;
  self->zoneDamage = 3.0;
  self->zoneDuration = 45000.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738b7e0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$InitProjectile
void NornEmissaryNeurolanceProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  EnemyWeapons_NornEmissaryNeurolanceAbility_c *pWVar4;
  SoundManager_c *pVVar5;
  undefined8 uVar6;
  void *pvVar7;
  UnityEngine_GameObject *self_00;
  ArcadeTransform *self_01;
  void *self_02;
  EnemyWeapons_NornEmissaryNeurolanceAbility *pWVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar9;
  float fVar10;
  ulong uVar11;
  ulong uVar12;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uVar12 = (ulong)direction >> 0x20;
  uVar11 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e294 & 1) == 0) {
    uVar11 = init_metadata(&STR__beam_);
    bRam000000000864e294 = 1;
  }
  direction_00.x = (float)uVar11;
  direction_00.y = (float)uVar12;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  self->_hitPlayer = false;
  self->_expiring = false;
  self->_despawnOnHit = false;
  self->_isCullable = false;
  if ((self->_disintegrationPfx != NULL) &&
     (self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_disintegrationPfx,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    pvVar7 = _MI_Nullable_float___ctor__;
    fVar10 = self->_targetYOffset;
    pBVar9 = self->body;
    (self->_targetOffset).x = 0.0;
    (self->_targetOffset).y = fVar10;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,-16.0,pvVar7);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,-24.0,_MI_Nullable_float___ctor__);
    if (pBVar9 != NULL) {
      (*pBVar9->klass->vt_setCircle)
                (0x41800000,pBVar9,uStack_48,uStack_50,0,pBVar9->klass->mi_setCircle);
      pBVar9 = self->body;
      self_01 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor((Body_UpdateDesynced *)self_01,self,(int)_MI_SyncCollider__,NULL)
      ;
      pBVar3 = Body_TypeInfo;
      if (pBVar9 != NULL) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar9->klass->field_0x130) &&
           (lVar1 = *(long *)&pBVar9->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
           *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
          pBVar9[1]._transform = self_01;
          if (*(Body_c **)(lVar1 + -8) != pBVar3) {
            pBVar9 = NULL;
          }
          pWVar4 = NornEmissaryNeurolanceAbility_TypeInfo;
          if (ability == NULL) {
            ability = NULL;
            self->_neuroAbility = NULL;
          }
          else {
            bVar2 = NornEmissaryNeurolanceAbility_TypeInfo->field_0x130;
            if ((byte)ability->klass->field_0x130 < bVar2) {
              pWVar8 = NULL;
            }
            else {
              pWVar8 = (EnemyWeapons_NornEmissaryNeurolanceAbility *)ability;
              if (*(EnemyWeapons_NornEmissaryNeurolanceAbility_c **)
                   (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
                  NornEmissaryNeurolanceAbility_TypeInfo) {
                pWVar8 = NULL;
              }
            }
            self->_neuroAbility = pWVar8;
            if ((byte)ability->klass->field_0x130 < bVar2) {
              ability = NULL;
            }
            else if (*(EnemyWeapons_NornEmissaryNeurolanceAbility_c **)
                      (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
              ability = NULL;
            }
          }
          if (self->_beamAnimation != NULL) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)self->_beamAnimation,
                       _STR__beam_,NULL);
            ArcadeSprite__setDepth((ArcadeSprite *)self,1000,NULL);
            self->_speed = 2.6;
            ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
            spriteRenderer = self->_beamSprite;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
            RenderingExtensions__SetScale_object_
                      (self->_beamSprite,1.0,_MI_SetScale_SpriteRenderer___);
            uVar6 = _SoundConfig_TypeInfo;
            self->_CurrentLerpAmount = 0.0;
            (self->_disintegrationPfxOffset).x = 0.0;
            (self->_disintegrationPfxOffset).y = 0.16;
            self_02 = (void *)object_new(uVar6);
            SoundConfig___ctor(self_02,NULL);
            fVar10 = Random__get_value(NULL);
            pvVar7 = _MI_Nullable_float___ctor__;
            if (self_02 != NULL) {
              uStack_58 = 0;
              *(float *)((long)self_02 + 0x20) = fVar10 * -100.0;
              Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar7);
              pVVar5 = SoundManager_TypeInfo;
              *(undefined8 *)((long)self_02 + 0x14) = uStack_58;
              if (*(int *)&pVVar5->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (0x1518,self_02,200.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738bf04 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnUpdate
void NornEmissaryNeurolanceProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  CharacterController *exists;
  if ((bRam000000000864e295 & 1) == 0) {
    bRam000000000864e295 = 1;
    a1 = extraout_x1;
  }
  exists = self->targetCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar1) {
    NornEmissaryNeurolanceProjectile__UpdateBeamPos(self,a1_00);
    GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
    EnemyAbilityProjectile__CheckIfVisibleOnScreen
              ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_01);
    return;
  }
  return;
}
//@@ 0738c404 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$ShouldHitWalls
bool NornEmissaryNeurolanceProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  return false;
}
//@@ 0738c0b8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnBeamReachPlayer
void NornEmissaryNeurolanceProjectile__OnBeamReachPlayer
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  void *extraout_x1;
  EnemyWeapons_EnemyBossAbility *x;
  EnemyInvulnerableExtremisBoss *pWVar4;
  CharacterController *target;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_60 [32];
  Nullable_float NStack_40;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_38;
  Weapon *pVStack_30;
  undefined8 uStack_28;
  if ((bRam000000000864e297 & 1) == 0) {
    bRam000000000864e297 = 1;
    a1 = extraout_x1;
  }
  if (self->_hitPlayer != false) {
    return;
  }
  self->_hitPlayer = true;
  x = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_weapon == NULL) goto LAB_0738c400;
    pWVar4 = self->_weapon->_enemyOwner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar4,NULL,NULL);
    if (bVar1) {
      if (self->_weapon == NULL) goto LAB_0738c400;
      target = self->targetCharacter;
      pWVar4 = self->_weapon->_enemyOwner;
      if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      StunnedStatusEffect__MakeData
                ((StatusEffectData *)&NStack_40,-1.0,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_60._8_8_ = pLStack_38;
      auStack_60[0] = NStack_40.hasValue;
      auStack_60._1_3_ = NStack_40._1_3_;
      auStack_60._4_4_ = NStack_40.value;
      auStack_60._24_8_ = uStack_28;
      auStack_60._16_8_ = pVStack_30;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,pWVar4,(StatusEffectData *)auStack_60,
                 NULL,true,NULL);
    }
  }
  if (self->_disintegrationTimer != NULL) {
    Timer__Cancel(self->_disintegrationTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__OnBeamReachPlayer_b__24_0__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (2000.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_disintegrationTimer = pVVar2;
  if ((self->_disintegrationPfx != NULL) &&
     (self_01 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_disintegrationPfx,NULL),
     self_01 != NULL)) {
    GameObject__SetActive(self_01,true,NULL);
    if (self->_disintegrationPfx != NULL) {
      pUVar3 = Component__get_transform
                         ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
      if ((self->targetCharacter != NULL)
         && (value = Component__get_transform
                               ((UnityEngine_Component *)self->targetCharacter,NULL),
            pUVar3 != NULL)) {
        Transform__set_parent(pUVar3,value,NULL);
        if (self->_disintegrationPfx != NULL) {
          pUVar3 = Component__get_transform
                             ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
          value_00 = VectorUtils__ToVector3(self->_disintegrationPfxOffset,NULL);
          if (pUVar3 != NULL) {
            Transform__set_localPosition(pUVar3,value_00,NULL);
            spriteRenderer = self->_disintegrationPfx;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetDepth(spriteRenderer,0x3eb,NULL);
            RenderingExtensions__SetAlpha(self->_disintegrationPfx,1.0,NULL);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__FadeMusic(0.0,1000.0,NULL);
            NStack_40.hasValue = false;
            NStack_40._1_3_ = 0;
            NStack_40.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_40,1.0,_MI_Nullable_float___ctor__);
            fVar5 = Random__get_value(NULL);
            SoundManager__PlaySoundNonAlloc
                      (0x1518,500.0,1,0.0,NStack_40,1.0,(fVar5 + -1.0) * 500.0,false,0.0,
                       (Nullable_int)0x0,NULL,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0738c400:
  throw_null();
}
//@@ 0738c4a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$SyncCollider
void NornEmissaryNeurolanceProjectile__SyncCollider
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  UnityEngine_Transform *pUVar1;
  BaseBody *pBVar2;
  float fVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 v;
  UnityEngine_Vector2 UVar7;
  Unity_Mathematics_float2 UVar8;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar5 = Transform__get_position(pUVar1,NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar6 = Transform__get_right(pUVar1,NULL);
      if (self->_beamSprite != NULL) {
        UVar7 = SpriteRenderer__get_size(self->_beamSprite,NULL);
        fVar3 = UVar7.x * 0.5;
        v.x = UVar5.x + UVar6.x * fVar3;
        v.y = UVar5.y + UVar6.y * fVar3;
        v.z = UVar5.z + UVar6.z * fVar3;
        UVar7 = VectorUtils__ToVector2(v,NULL);
        pBVar2 = self->body;
        UVar7.y = (float)((ulong)UVar7 >> 0x20);
        UVar8 = float2__op_Implicit(UVar7,NULL);
        if (pBVar2 != NULL) {
          (pBVar2->_position).x = UVar8.x;
          (pBVar2->_position).y = UVar8.y;
          pBVar2 = self->body;
          if (pBVar2 != NULL) {
            UVar8 = pBVar2->_position;
            UVar4.x = UVar8.x + (pBVar2->_halfSize).x;
            UVar4.y = UVar8.y + (pBVar2->_halfSize).y;
            pBVar2->MinX = UVar8.x;
            pBVar2->MinY = UVar8.y;
            pBVar2->MaxX = UVar8.x + (pBVar2->_size).x;
            pBVar2->MaxY = UVar8.y + (pBVar2->_size).y;
            pBVar2->_center = UVar4;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738c588 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitEnemy
void NornEmissaryNeurolanceProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               EnemyController *enemy,void *a2)
{
  return;
}
//@@ 0738c590 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitPlayerProjectile
void NornEmissaryNeurolanceProjectile__OnHitPlayerProjectile
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               Projectile *playerProjectile,void *a2)
{
  return;
}
//@@ 0738c5a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$<OnBeamReachPlayer>b__24_0
void NornEmissaryNeurolanceProjectile___OnBeamReachPlayer_b__24_0
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  CharacterController *self_00;
  void *a1_00;
  EnemyInvulnerableExtremisBoss *pWVar1;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  if ((self->_weapon != NULL) &&
     (pWVar1 = self->_weapon->_enemyOwner,
     pWVar1 != NULL)) {
    self_00 = self->targetCharacter;
    pWVar1->ConditionalCanMove = false;
    if (self_00 != NULL) {
      CharacterController__Kill(self_00,NULL);
      NornEmissaryNeurolanceProjectile__Expire(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0738d39c Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$OnHitPlayer
void SkarbrandBoomerangAxesProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               CharacterController *player,void *a2)
{
  if (player != NULL) {
    CharacterController__GetDamaged(player,self->Damage,1,1.0,0,true,self->DamageType,NULL);
    return;
  }
  throw_null();
}
//@@ 0738d458 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$OnUpdate
void SkarbrandBoomerangAxesProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               void *a1)
{
  void *a1_00;
  BaseBody *pBVar1;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar2;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  pBVar1 = self->body;
  v.x = (self->_velocity).x * self->_acceleration;
  v.y = (self->_velocity).y * self->_acceleration;
  UVar2 = float2__op_Implicit(v,NULL);
  if (pBVar1 != NULL) {
    pBVar1->_velocity = UVar2;
    return;
  }
  throw_null();
}
//@@ 0738d4fc Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$<InitProjectile>b__5_0
float SkarbrandBoomerangAxesProjectile___InitProjectile_b__5_0
                (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self
                ,void *a1)
{
  return self->_acceleration;
}
//@@ 0738d50c Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandInescapableWrathProjectile$$InitProjectile
void SkarbrandInescapableWrathProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_SkarbrandInescapableWrathProjectile
                *self,int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  SoundManager_c *pVVar1;
  void *a2;
  EnemyController *pVVar2;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *pUVar3;
  void *self_01;
  TimerSystem_Timer *pVVar4;
  System_Action *self_02;
  void *a1;
  BaseBody *pBVar5;
  EnemyController **ppVVar6;
  float fVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 direction_00;
  UnityEngine_Vector2 UVar13;
  undefined8 uStack_78;
  undefined8 uStack_38;
  uVar8 = (ulong)direction >> 0x20;
  fVar7 = direction.x;
  if ((bRam000000000864e29c & 1) == 0) {
    fVar7 = (float)init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e29c = 1;
  }
  direction_00.y = (float)uVar8;
  direction_00.x = fVar7;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  UVar13 = float2__op_Implicit(direction,NULL);
  self->_chargeEndPos = UVar13;
  if (ability != NULL) {
    ppVVar6 = &self->_enemyOwner;
    *ppVVar6 = (EnemyController *)ability->_enemyOwner;
    if ((byte)ability->klass->field_0x130 <
        (byte)SkarbrandInescapableWrathAbility_TypeInfo->field_0x130) {
      ability = NULL;
    }
    else if (*(EnemyWeapons_SkarbrandInescapableWrathAbility_c **)
              (*(long *)&ability->klass->field_0xc8 +
               (ulong)(byte)SkarbrandInescapableWrathAbility_TypeInfo->field_0x130 * 8 + -8) !=
             SkarbrandInescapableWrathAbility_TypeInfo) {
      ability = NULL;
    }
    pVVar2 = *ppVVar6;
    if (pVVar2 != NULL) {
      fVar7 = (float)(*pVVar2->klass->vt_get_AttackPower)(pVVar2,pVVar2->klass->mi_get_AttackPower);
      self->Damage = fVar7 + fVar7;
      if (ability != NULL) {
        self->_windUpDuration = *(float *)&ability[1].field_0x26;
        self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (self_00 != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar3 != NULL) {
            UVar11 = Transform__get_position(pUVar3,NULL);
            UVar12 = VectorUtils__ToVector3(direction,NULL);
            if (cRam000000000862f4d2 == '\0') {
              cRam000000000862f4d2 = '\x01';
            }
            fVar10 = UVar11.x - UVar12.x;
            fVar9 = UVar11.y - UVar12.y;
            fVar7 = UVar11.z - UVar12.z;
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            if (SQRT(fVar7 * fVar7 + fVar10 * fVar10 + fVar9 * fVar9) <= 1e-05 &&
                cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar3 != NULL) {
              UVar11 = Transform__get_position(pUVar3,NULL);
              (self->_chargeStartPos).x = UVar11.x;
              (self->_chargeStartPos).y = UVar11.y;
              SkarbrandInescapableWrathProjectile__PlayWarningZone(self,a1);
              self_01 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_01,NULL);
              a2 = _MI_Nullable_float___ctor__;
              if (self_01 != NULL) {
                uStack_38 = 0;
                *(float *)((long)self_01 + 0x20) = (float)self->_indexInWeapon * -100.0;
                Nullable_float____ctor((Nullable_float)&uStack_38,1.0,a2);
                pVVar1 = SoundManager_TypeInfo;
                *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
                if (*(int *)&pVVar1->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0x18ae,self_01,300.0,10,0.0,(Nullable_int)0x0,
                           NULL,NULL);
                pVVar4 = self->_despawnTimer;
                if (pVVar4 != NULL) {
                  Timer__Cancel(pVVar4,NULL);
                }
                self_02 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
                pVVar4 = TimerHelper__RegisterSecs
                                   (3.0,self_02,NULL,false,false,
                                    NULL,0,NULL);
                self->_despawnTimer = pVVar4;
                if ((self->_enemyOwner != NULL
                    ) && (pBVar5 = self->_enemyOwner->body, pBVar5 != NULL)) {
                  fVar9 = pBVar5->_radius;
                  pBVar5 = self->body;
                  uStack_38 = 0;
                  fVar7 = -(fVar9 * 100.0);
                  Nullable_float____ctor
                            ((Nullable_float)&uStack_38,fVar7,_MI_Nullable_float___ctor__);
                  uStack_78 = 0;
                  Nullable_float____ctor
                            ((Nullable_float)&uStack_78,fVar7,_MI_Nullable_float___ctor__);
                  if (pBVar5 != NULL) {
                    (*pBVar5->klass->vt_setCircle)
                              (fVar9 * 100.0,pBVar5,uStack_38,uStack_78,0,
                               pBVar5->klass->mi_setCircle);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738dae8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandInescapableWrathProjectile$$OnUpdate
void SkarbrandInescapableWrathProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_SkarbrandInescapableWrathProjectile
                *self,void *a1)
{
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  void *a1_00;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar7;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  if (self->_enemyOwner != NULL) {
    fVar4 = (self->_chargeStartPos).x;
    fVar5 = (self->_chargeEndPos).x;
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self->_enemyOwner,NULL);
    if ((pUVar1 != NULL) &&
       (pUVar2 = Component__get_transform((UnityEngine_Component *)pUVar1,NULL),
       pUVar2 != NULL)) {
      UVar6 = Transform__get_position(pUVar2,NULL);
      if (fVar4 == fVar5) {
        fVar4 = 0.0;
      }
      else {
        fVar3 = (UVar6.x - fVar4) / (fVar5 - fVar4);
        fVar5 = 1.0;
        if (fVar3 <= 1.0) {
          fVar5 = fVar3;
        }
        fVar4 = 0.0;
        if (0.0 <= fVar3) {
          fVar4 = fVar5;
        }
      }
      fVar5 = (self->_chargeStartPos).x;
      fVar3 = (self->_chargeStartPos).y;
      v.x = fVar5 + ((self->_chargeEndPos).x - fVar5) * fVar4;
      v.y = fVar3 + ((self->_chargeEndPos).y - fVar3) * fVar4;
      UVar7 = float2__op_Implicit(v,NULL);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (((self->_enemyOwner != NULL) &&
          (pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self->_enemyOwner,NULL),
          pUVar1 != NULL)) &&
         (self_00 = Component__get_transform((UnityEngine_Component *)pUVar1,NULL),
         self_00 != NULL)) {
        UVar6 = Transform__get_position(self_00,NULL);
        if (pUVar2 != NULL) {
          UVar6.y = UVar7.y;
          UVar6.z = 0.0;
          Transform__set_position(pUVar2,UVar6,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0738dc8c Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandInescapableWrathProjectile$$.ctor
void SkarbrandInescapableWrathProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_SkarbrandInescapableWrathProjectile
                *self,void *a1)
{
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738e058 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandSlaughterAndCarnageProjectile$$SyncCollider
void SkarbrandSlaughterAndCarnageProjectile__SyncCollider
               (EnemyWeapons_EnemyProjectiles_SkarbrandSlaughterAndCarnageProjectile
                *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar4;
  if (((self->_spriteAnimation != NULL) &&
      (self_00 = Component__get_gameObject
                           ((UnityEngine_Component *)self->_spriteAnimation,NULL),
      self_00 != NULL)) &&
     (self_01 = GameObject__get_transform(self_00,NULL),
     self_01 != NULL)) {
    UVar3 = Transform__get_position(self_01,NULL);
    pBVar1 = self->body;
    v.x = UVar3.x - self->_collSizeWs;
    v.y = UVar3.y - self->_collSizeWs;
    UVar4 = float2__op_Implicit(v,NULL);
    if (pBVar1 != NULL) {
      (pBVar1->_position).x = UVar4.x;
      (pBVar1->_position).y = UVar4.y;
      pBVar1 = self->body;
      if (pBVar1 != NULL) {
        UVar4 = pBVar1->_position;
        UVar2.x = UVar4.x + (pBVar1->_halfSize).x;
        UVar2.y = UVar4.y + (pBVar1->_halfSize).y;
        pBVar1->MinX = UVar4.x;
        pBVar1->MinY = UVar4.y;
        pBVar1->MaxX = UVar4.x + (pBVar1->_size).x;
        pBVar1->MaxY = UVar4.y + (pBVar1->_size).y;
        pBVar1->_center = UVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0738e194 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandSlaughterAndCarnageProjectile$$.ctor
void SkarbrandSlaughterAndCarnageProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_SkarbrandSlaughterAndCarnageProjectile
                *self,void *a1)
{
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 073e28b8 Wilson.Objects.Enemies.EnemyNornEmissary$$GetRequiredWeaponTypes
void * EnemyNornEmissary__GetRequiredWeaponTypes
                 (EnemyNornEmissary *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e57e & 1) == 0) {
    bRam000000000864e57e = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x139f;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x139f,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073e2b40 Wilson.Objects.Enemies.EnemyNornEmissary$$OnUpdate
void EnemyNornEmissary__OnUpdate(EnemyNornEmissary *self,void *a1)
{
  byte bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->IsEncounterActive != false) {
    a1_00 = extraout_x1;
    if ((self->canBeKilled == false) && (self->_startedKillAbility == false)) {
      bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                        (self,self->klass->mi_ValidateKillableCriteria);
      self->canBeKilled = (bool)(bVar1 & 1);
      a1_00 = extraout_x1_00;
      if ((bVar1 & 1) != 0) {
        (*self->klass->vt_OnBecomeKillableAfterInit)(self,self->klass->mi_OnBecomeKillableAfterInit)
        ;
        a1_00 = extraout_x1_01;
      }
    }
    EnemyNornEmissary__EvaluateEncounterStateTransition(self,a1_00);
    return;
  }
  return;
}
//@@ 073e2d70 Wilson.Objects.Enemies.EnemyNornEmissary$$ValidatePlayerLoadoutCriteria
bool EnemyNornEmissary__ValidatePlayerLoadoutCriteria
               (EnemyNornEmissary *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *exists;
  undefined8 uVar3;
  GameManager *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864e580 & 1) == 0) {
    auVar5 = init_metadata(&Object_TypeInfo);
    bRam000000000864e580 = 1;
  }
  uVar3 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (self_00 = pVVar4->_characters, uVar3 = 0,
     self_00 == NULL)) {
    throw_null(uVar3,auVar5._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
    if (!bVar1) break;
    if (lStack_38 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_38 + 0xb8) ==
        NULL) {
      throw_null();
    }
    exists = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_38 + 0xb8),
                        0x139f,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  } while (!bVar2);
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
  return bVar1;
}
//@@ 073e2f54 Wilson.Objects.Enemies.EnemyNornEmissary$$Die
void EnemyNornEmissary__Die(EnemyNornEmissary *self,void *a1)
{
  if (self->IsDead != false) {
    return;
  }
  EnemyInvulnerableExtremisBoss__Die
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073e2f20 Wilson.Objects.Enemies.EnemyNornEmissary$$SetupPhase2A
void EnemyNornEmissary__SetupPhase2A(EnemyNornEmissary *self,void *a1)
{
  float fVar1;
  self->_defaultSpeed = self->MoveSpeed2A;
  fVar1 = EnemyController__get_ModifiedSpeed
                    ((EnemyController *)self,NULL);
  self->Speed = fVar1;
  return;
}
//@@ 073e2f90 Wilson.Objects.Enemies.EnemyNornEmissary$$PlayDeathSfx
void EnemyNornEmissary__PlayDeathSfx(EnemyNornEmissary *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  if ((bRam000000000864e582 & 1) == 0) {
    bRam000000000864e582 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x151b,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 073e89b8 Wilson.Objects.Enemies.EnemySkarbrand$$get_NumOfCharges
int EnemySkarbrand__get_NumOfCharges(EnemySkarbrand *self,void *a1)
{
  return self->NumOfCharges;
}
//@@ 073e89c8 Wilson.Objects.Enemies.EnemySkarbrand$$get_NumOfSlashes
int EnemySkarbrand__get_NumOfSlashes(EnemySkarbrand *self,void *a1)
{
  return self->NumOfSlashes;
}
//@@ 073e89d8 Wilson.Objects.Enemies.EnemySkarbrand$$set_DisableMovementWhenRoaring
void EnemySkarbrand__set_DisableMovementWhenRoaring
               (EnemySkarbrand *self,bool value,void *a2)
{
  Skills_RoarSkill *self_00;
  UnityEngine_Vector2 UStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  self_00 = self->_roarSkill;
  (self->_roarSkillData).disableMovement = value;
  if (self_00 != NULL) {
    uStack_48._0_1_ = (self->_roarSkillData).shakeScreen;
    uStack_48._1_3_ = *(undefined3 *)&(self->_roarSkillData).field_0x9;
    uStack_48._4_4_ = (self->_roarSkillData).damage;
    UStack_50 = (self->_roarSkillData).offset;
    uStack_38._0_4_ = (self->_roarSkillData).roarDuration;
    uStack_38._4_4_ = (self->_roarSkillData).slowedDecrease;
    uStack_40._0_4_ = (self->_roarSkillData).interval;
    uStack_40._4_4_ = (self->_roarSkillData).repeatDamageCooldown;
    uStack_28._0_4_ = (self->_roarSkillData).roarRadius;
    uStack_28._4_1_ = (self->_roarSkillData).disableMovement;
    uStack_28._5_1_ = (self->_roarSkillData).parentWarningToEnemy;
    uStack_28._6_2_ = *(undefined2 *)&(self->_roarSkillData).field_0x2e;
    uStack_30._0_4_ = (self->_roarSkillData).slowedDuration;
    uStack_30._4_4_ = (self->_roarSkillData).warningZoneDuration;
    iStack_20 = (self->_roarSkillData).roarSfx;
    RoarSkill__SetData(self_00,(int)&UStack_50,NULL);
    return;
  }
  throw_null();
}
//@@ 073e8bc4 Wilson.Objects.Enemies.EnemySkarbrand$$CanEnemyTeleport
bool EnemySkarbrand__CanEnemyTeleport(EnemySkarbrand *self,void *a1)
{
  bool bVar1;
  bVar1 = EnemyInvulnerableExtremisBoss__CanEnemyTeleport
                    ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (bVar1) {
    if (self->_inescapableWrathAbility ==
        NULL) {
      throw_null();
    }
    bVar1 = self->_inescapableWrathAbility->_cdWaitAbilityInProgress == false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 073e8cdc Wilson.Objects.Enemies.EnemySkarbrand$$RoarSkill_OnRoar
void EnemySkarbrand__RoarSkill_OnRoar(EnemySkarbrand *self,void *a1)
{
  int iVar1;
  Skills_RoarSkill *self_00;
  float fVar2;
  UnityEngine_Vector2 UStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  fVar2 = (self->_baseRoarSkillData).interval;
  iVar1 = Random__Range(self->_minRoarIntervalMod,self->_maxRoarIntervalMod,NULL);
  self_00 = self->_roarSkill;
  (self->_roarSkillData).interval = fVar2 + (float)iVar1;
  if (self_00 != NULL) {
    uStack_58._0_1_ = (self->_roarSkillData).shakeScreen;
    uStack_58._1_3_ = *(undefined3 *)&(self->_roarSkillData).field_0x9;
    uStack_58._4_4_ = (self->_roarSkillData).damage;
    UStack_60 = (self->_roarSkillData).offset;
    uStack_48._0_4_ = (self->_roarSkillData).roarDuration;
    uStack_48._4_4_ = (self->_roarSkillData).slowedDecrease;
    uStack_50._0_4_ = (self->_roarSkillData).interval;
    uStack_50._4_4_ = (self->_roarSkillData).repeatDamageCooldown;
    uStack_38._0_4_ = (self->_roarSkillData).roarRadius;
    uStack_38._4_1_ = (self->_roarSkillData).disableMovement;
    uStack_38._5_1_ = (self->_roarSkillData).parentWarningToEnemy;
    uStack_38._6_2_ = *(undefined2 *)&(self->_roarSkillData).field_0x2e;
    uStack_40._0_4_ = (self->_roarSkillData).slowedDuration;
    uStack_40._4_4_ = (self->_roarSkillData).warningZoneDuration;
    iStack_30 = (self->_roarSkillData).roarSfx;
    RoarSkill__SetData(self_00,(int)&UStack_60,NULL);
    return;
  }
  throw_null();
}
//@@ 073e8db8 Wilson.Objects.Enemies.EnemySkarbrand$$OnBecomeKillableAfterInit
void EnemySkarbrand__OnBecomeKillableAfterInit(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  EnemyInvulnerableExtremisBoss__OnBecomeKillableAfterInit
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  pWVar1 = self->_roarSkill;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_StartTimers)(pWVar1,pWVar1->klass->mi_StartTimers);
    return;
  }
  throw_null();
}
//@@ 073e8e08 Wilson.Objects.Enemies.EnemySkarbrand$$ValidatePlayerLoadoutCriteria
bool EnemySkarbrand__ValidatePlayerLoadoutCriteria
               (EnemySkarbrand *self,void *a1)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *pVVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  undefined1 auVar7 [16];
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e5b4 & 1) == 0) {
    auVar7 = init_metadata(&Object_TypeInfo);
    bRam000000000864e5b4 = 1;
  }
  uVar5 = auVar7._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (self_00 = pVVar6->_characters, uVar5 = 0,
     self_00 == NULL)) {
    throw_null(uVar5,auVar7._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  lStack_50 = lStack_68;
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    lVar1 = lStack_50;
    if (!bVar2) break;
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_50 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_50 + 0xb8),
                        0x1790,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
    if (bVar3) break;
    if (*(CharacterWeaponsManager **)(lVar1 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lVar1 + 0xb8),0x1789,
                        false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  } while (!bVar3);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}
//@@ 073e9108 Wilson.Objects.Enemies.EnemySkarbrand$$KillAbilityAttack
void EnemySkarbrand__KillAbilityAttack(EnemySkarbrand *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  pWVar2 = self->_stunningGroundStrike;
  self->DealsContactDamage = true;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_073e9180;
      pAVar1->position = UVar4;
    }
    if (pWVar2 != NULL) {
      (*pWVar2->klass->vt_Fire)(pWVar2,0,pWVar2->klass->mi_Fire);
      return;
    }
  }
LAB_073e9180:
  throw_null();
}
//@@ 073e91b4 Wilson.Objects.Enemies.EnemySkarbrand$$ResumeAllAbilities
void EnemySkarbrand__ResumeAllAbilities(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  EnemyInvulnerableExtremisBoss__ResumeAllAbilities
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  pWVar1 = self->_roarSkill;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_ResumeTimers)(pWVar1,pWVar1->klass->mi_ResumeTimers);
    return;
  }
  throw_null();
}
//@@ 073e9280 Wilson.Objects.Enemies.EnemySkarbrand$$MakeKillable
void EnemySkarbrand__MakeKillable(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  pWVar1 = self->_roarSkill;
  self->canBeKilled = true;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_StartTimers)(pWVar1,pWVar1->klass->mi_StartTimers);
    return;
  }
  throw_null();
}
//@@ 073e9308 Wilson.Objects.Enemies.EnemySkarbrand$$SetHpTo33Percent
void EnemySkarbrand__SetHpTo33Percent(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  pWVar1 = self->_roarSkill;
  self->canBeKilled = true;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_StartTimers)(pWVar1,pWVar1->klass->mi_StartTimers);
    (*self->klass->vt_DealDamage)(self->_hp + self->_maxHp * -0.33,self,self->klass->mi_DealDamage);
    return;
  }
  throw_null();
}
//@@ 073e947c Wilson.Objects.Enemies.EnemySkarbrand$$PlayDeathSfx
void EnemySkarbrand__PlayDeathSfx(EnemySkarbrand *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam000000000864e5b8 & 1) == 0) {
    bRam000000000864e5b8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    fVar2 = Random__get_value(NULL);
    a2 = _MI_Nullable_float___ctor__;
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 500.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18ac,self_00,300.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 073eb2d8 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$get_ExtraDespawnDistance
float EnemyTruggTheTroggothKing__get_ExtraDespawnDistance
                (EnemyTruggTheTroggothKing *self,void *a1)
{
  return 0.3;
}
//@@ 073eb2ec Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$set_CurrentState
void EnemyTruggTheTroggothKing__set_CurrentState
               (EnemyTruggTheTroggothKing *self,int value,void *a2)
{
  self->CurrentState = value;
  return;
}
//@@ 073eb2fc Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$InitEnemy
void EnemyTruggTheTroggothKing__InitEnemy
               (EnemyTruggTheTroggothKing *self,int enemyType,void *a2)
{
  SoundManager_c *pVVar1;
  undefined8 uVar2;
  void *a2_00;
  void *self_00;
  float fVar3;
  undefined8 uStack_28;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  if (self->weightedRandom != NULL) {
    WeightedRandom__Init(self->weightedRandom,NULL);
    if (self->rangedWeightedRandom != NULL) {
      WeightedRandom__Init(self->rangedWeightedRandom,NULL);
      uVar2 = _SoundConfig_TypeInfo;
      self->currentNumberOfGrowths = 0;
      self->CurrentState = 0;
      self_00 = (void *)object_new(uVar2);
      SoundConfig___ctor(self_00,NULL);
      fVar3 = Random__get_value(NULL);
      a2_00 = _MI_Nullable_float___ctor__;
      if (self_00 != NULL) {
        uStack_28 = 0;
        *(float *)((long)self_00 + 0x20) = fVar3 * -100.0;
        Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2_00);
        pVVar1 = SoundManager_TypeInfo;
        *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x18b1,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073eb510 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$Despawn
void EnemyTruggTheTroggothKing__Despawn
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->growTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  EnemyInvulnerableExtremisBoss__Despawn
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073eb6e4 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$OnPause
void EnemyTruggTheTroggothKing__OnPause
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073eb764 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$PauseAnimations
void EnemyTruggTheTroggothKing__PauseAnimations
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  EnemyController__PauseAnimations
            ((EnemyController *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073eb7bc Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$ValidateKillableCriteria
bool EnemyTruggTheTroggothKing__ValidateKillableCriteria
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073eb9f0 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$KillAbilityAttack
void EnemyTruggTheTroggothKing__KillAbilityAttack
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  BaseBody *pBVar2;
  ArcadeTransform *pAVar3;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  self->DealsContactDamage = true;
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  pWVar4 = self->stunningGroundStrikeAbility;
  if (pWVar4 != NULL) {
    pBVar2 = self->body;
    pWVar4->ForcePauseCooldown = false;
    pWVar4->ForceAbilityActive = true;
    if (pBVar2 == NULL) {
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 != NULL) {
        UVar7 = Transform__get_position(pUVar1,NULL);
        fVar6 = UVar7.x;
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 != NULL) {
          UVar7 = Transform__get_position(pUVar1,NULL);
          fVar5 = UVar7.y;
          goto LAB_073eba80;
        }
      }
    }
    else {
      pAVar3 = pBVar2->_transform;
      if (pAVar3 != NULL) {
        fVar6 = (pAVar3->position).x;
        fVar5 = (pAVar3->position).y;
LAB_073eba80:
        (*pWVar4->klass->vt_Fire)(fVar6,fVar5,pWVar4,0,pWVar4->klass->mi_Fire);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073ebb84 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$SetFlipX
void EnemyTruggTheTroggothKing__SetFlipX
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  if (0 < self->_movementDisabledCount) {
    return;
  }
  EnemyController__SetFlipX((EnemyController *)self,NULL)
  ;
  return;
}
//@@ 073eb5c4 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$EvaluateEncounterStateTransition
void EnemyTruggTheTroggothKing__EvaluateEncounterStateTransition
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  int iVar2;
  float duration;
  if ((bRam000000000864e5cb & 1) == 0) {
    bRam000000000864e5cb = 1;
    a1 = extraout_x1;
  }
  if (self->CurrentState == 1) {
    if (self->canBeKilled != false) {
      self->CurrentState = 2;
LAB_073eb6c0:
      EnemyTruggTheTroggothKing__AddSelfHealingSkill(self,a1);
      return;
    }
  }
  else if ((self->CurrentState == 0) && (self->IsEncounterActive != false)) {
    iVar2 = 1;
    if (self->canBeKilled != false) {
      iVar2 = 2;
    }
    self->CurrentState = iVar2;
    if (self->attackTimer != NULL) {
      Timer__Cancel(self->attackTimer,NULL);
    }
    duration = self->initialAttackInterval;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Attack__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->attackTimer = pVVar1;
    a1 = extraout_x1_00;
    if (self->CurrentState == 2) goto LAB_073eb6c0;
  }
  return;
}
//@@ 073eb710 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$HandlePause
void EnemyTruggTheTroggothKing__HandlePause
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ebd24 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$AddSelfHealingSkill
void EnemyTruggTheTroggothKing__AddSelfHealingSkill
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  bool bVar1;
  Skills_ExtremisBossHealingSkill *self_00;
  System_Action *self_01;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  float fStack_40;
  Skills_Skill_c *pWStack_28;
  pWStack_28 = NULL;
  bVar1 = EnemyController__TryGetDynamicSkill
                    ((EnemyController *)self,0x11,
                     (Skills_Skill *)&pWStack_28,NULL);
  if (!bVar1) {
    fStack_40 = (self->selfHealingData).nullPendantL2Modifier;
    uStack_58._0_4_ = (self->selfHealingData).maxThreshold;
    uStack_58._4_4_ = (self->selfHealingData).selfHealingDuration;
    uStack_60._0_4_ = (self->selfHealingData).initialActivateThreshold;
    uStack_60._4_4_ = (self->selfHealingData).minThreshold;
    uStack_48._0_4_ = (self->selfHealingData).numberOfUsesLimit;
    uStack_48._4_4_ = (self->selfHealingData).nullPendantL5Modifier;
    uStack_50._0_4_ = (self->selfHealingData).selfHealingPercent;
    uStack_50._4_4_ = (self->selfHealingData).selfHealingCooldown;
    self_00 = (Skills_ExtremisBossHealingSkill *)
              object_new(ExtremisBossHealingSkill_TypeInfo);
    uStack_88 = uStack_58;
    uStack_90 = uStack_60;
    uStack_78 = uStack_48;
    uStack_80 = uStack_50;
    fStack_70 = fStack_40;
    ExtremisBossHealingSkill___ctor
              (self_00,(EnemyController *)self,(int)&uStack_90,
               NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_ExtremisBossHealingSkill_OnSelfHealingStarted__,NULL)
    ;
    if (self_00 == NULL) {
      throw_null();
    }
    ExtremisBossHealingSkill__add_OnSelfHealingStarted(self_00,self_01,NULL);
    EnemyController__AddDynamicSkill
              ((EnemyController *)self,0x11,
               (Skills_Skill *)self_00,NULL);
  }
  return;
}
//@@ 073ebfec Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$.ctor
void EnemyTruggTheTroggothKing___ctor
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  void *pvVar10;
  WeightedRandom *pWVar11;
  Skills_ExtremisBossHealingSkill_c *pWVar12;
  Skills_ExtremisBossHealingSkill_static *pWVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  pvVar10 = (void *)func_0x03688194(_WeightedItem___TypeInfo,3);
  uStack_38 = 0;
  WeightedItem___ctor((int)&uStack_38,0,0x1e,NULL);
  if (pvVar10 != NULL) {
    if (*(int *)((long)pvVar10 + 0x18) != 0) {
      *(undefined8 *)((long)pvVar10 + 0x20) = uStack_38;
      uStack_40 = 0;
      WeightedItem___ctor((int)&uStack_40,1,0x28,NULL);
      if ((*(uint *)((long)pvVar10 + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)((long)pvVar10 + 0x28) = uStack_40;
        uStack_48 = 0;
        WeightedItem___ctor((int)&uStack_48,2,0x1e,NULL);
        if (2 < *(uint *)((long)pvVar10 + 0x18)) {
          *(undefined8 *)((long)pvVar10 + 0x30) = uStack_48;
          pWVar11 = (WeightedRandom *)object_new(WeightedRandom_TypeInfo);
          WeightedRandom___ctor(pWVar11,pvVar10,NULL);
          self->weightedRandom = pWVar11;
          pvVar10 = (void *)func_0x03688194(_WeightedItem___TypeInfo,2);
          uStack_50 = 0;
          WeightedItem___ctor((int)&uStack_50,0,0x1e,NULL);
          if (pvVar10 == NULL) goto LAB_073ec214;
          if (*(int *)((long)pvVar10 + 0x18) != 0) {
            *(undefined8 *)((long)pvVar10 + 0x20) = uStack_50;
            uStack_58 = 0;
            WeightedItem___ctor((int)&uStack_58,2,0x1e,NULL);
            if ((*(uint *)((long)pvVar10 + 0x18) & 0xfffffffe) != 0) {
              *(undefined8 *)((long)pvVar10 + 0x28) = uStack_58;
              pWVar11 = (WeightedRandom *)object_new(WeightedRandom_TypeInfo);
              WeightedRandom___ctor(pWVar11,pvVar10,NULL);
              self->rangedWeightedRandom = pWVar11;
              pWVar12 = ExtremisBossHealingSkill_TypeInfo;
              iVar1 = *(int *)&ExtremisBossHealingSkill_TypeInfo->field_0xe4;
              self->meleeRange = 60000.0;
              if (iVar1 == 0) {
                pWVar12 = ExtremisBossHealingSkill_TypeInfo;
              }
              pWVar13 = pWVar12->statics;
              fVar2 = (pWVar13->Default).nullPendantL2Modifier;
              fVar3 = (pWVar13->Default).maxThreshold;
              fVar4 = (pWVar13->Default).selfHealingDuration;
              fVar5 = (pWVar13->Default).initialActivateThreshold;
              fVar6 = (pWVar13->Default).minThreshold;
              iVar1 = (pWVar13->Default).numberOfUsesLimit;
              fVar7 = (pWVar13->Default).nullPendantL5Modifier;
              fVar8 = (pWVar13->Default).selfHealingPercent;
              fVar9 = (pWVar13->Default).selfHealingCooldown;
              self->initialAttackInterval = 500.0;
              self->attackInterval = 1250.0;
              (self->selfHealingData).nullPendantL2Modifier = fVar2;
              (self->selfHealingData).maxThreshold = fVar3;
              (self->selfHealingData).selfHealingDuration = fVar4;
              (self->selfHealingData).initialActivateThreshold = fVar5;
              (self->selfHealingData).minThreshold = fVar6;
              (self->selfHealingData).numberOfUsesLimit = iVar1;
              (self->selfHealingData).nullPendantL5Modifier = fVar7;
              (self->selfHealingData).selfHealingPercent = fVar8;
              (self->selfHealingData).selfHealingCooldown = fVar9;
              self->maxNumberOfGrowths = 5;
              self->growPercentage = 0.05;
              EnemyInvulnerableExtremisBoss___ctor
                        ((EnemyInvulnerableExtremisBoss *)self,NULL);
              return;
            }
          }
        }
      }
    }
    throw_range();
  }
LAB_073ec214:
  throw_null();
}
//@@ 073ec394 Wilson.Objects.Enemies.EnemyUncleanOne$$GetRequiredWeaponTypes
void * EnemyUncleanOne__GetRequiredWeaponTypes
                 (EnemyUncleanOne *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e5d0 & 1) == 0) {
    bRam000000000864e5d0 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x13be;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13be,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073ec66c Wilson.Objects.Enemies.EnemyUncleanOne$$OnPause
void EnemyUncleanOne__OnPause(EnemyUncleanOne *self,void *a1)
{
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ec6ec Wilson.Objects.Enemies.EnemyUncleanOne$$PauseAnimations
void EnemyUncleanOne__PauseAnimations(EnemyUncleanOne *self,void *a1)
{
  EnemyController__PauseAnimations
            ((EnemyController *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ec744 Wilson.Objects.Enemies.EnemyUncleanOne$$Despawn
void EnemyUncleanOne__Despawn(EnemyUncleanOne *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  EnemyInvulnerableExtremisBoss__Despawn
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073ec78c Wilson.Objects.Enemies.EnemyUncleanOne$$ValidatePlayerLoadoutCriteria
bool EnemyUncleanOne__ValidatePlayerLoadoutCriteria
               (EnemyUncleanOne *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *exists;
  undefined8 uVar3;
  GameManager *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864e5d1 & 1) == 0) {
    auVar5 = init_metadata(&Object_TypeInfo);
    bRam000000000864e5d1 = 1;
  }
  uVar3 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (self_00 = pVVar4->_characters, uVar3 = 0,
     self_00 == NULL)) {
    throw_null(uVar3,auVar5._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
    if (!bVar1) break;
    if (lStack_38 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_38 + 0xb8) ==
        NULL) {
      throw_null();
    }
    exists = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_38 + 0xb8),
                        0x13be,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  } while (!bVar2);
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
  return bVar1;
}
//@@ 073eca10 Wilson.Objects.Enemies.EnemyUncleanOne$$CalculateVelocity
void EnemyUncleanOne__CalculateVelocity
               (EnemyUncleanOne *self,float directionScalar,void *a2)
{
  float fVar1;
  UnityEngine_Vector2 velocity;
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if ((self->IsEncounterActive != false) && (self->_allPlayersDead == false)) {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_EnemySpeed(NULL);
    fVar1 = self->Slow * ((fVar1 * self->Speed) / 100.0) * directionScalar;
    velocity.x = (self->_currentDirection).x * fVar1;
    velocity.y = (self->_currentDirection).y * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
    return;
  }
  return;
}
//@@ 073ecc50 Wilson.Objects.Enemies.EnemyUncleanOne$$Die
void EnemyUncleanOne__Die(EnemyUncleanOne *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  EnemyInvulnerableExtremisBoss__Die
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073ec698 Wilson.Objects.Enemies.EnemyUncleanOne$$HandlePause
void EnemyUncleanOne__HandlePause(EnemyUncleanOne *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Pause(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ecc78 Wilson.Objects.Enemies.EnemyUncleanOne$$PlayDeathSfx
void EnemyUncleanOne__PlayDeathSfx(EnemyUncleanOne *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_18;
  if ((bRam000000000864e5d5 & 1) == 0) {
    bRam000000000864e5d5 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  fVar2 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_18 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1532,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 073ee008 Wilson.Objects.Enemies.EnemyVizzik.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 073ee078 Wilson.Objects.Enemies.EnemyVizzik.<>c$$<KillAbilityAttack>b__18_0
bool __c___KillAbilityAttack_b__18_0
               (void *self,EnemyWeapons_EnemyBossAbility *a,void *a2)
{
  if (a != NULL) {
    return a->_cdWaitAbilityInProgress;
  }
  throw_null();
}
//@@ 073ed684 Wilson.Objects.Enemies.EnemyVizzik$$set_StageCountdownTimeRemaining
void EnemyVizzik__set_StageCountdownTimeRemaining
               (EnemyVizzik *self,float value,void *a2)
{
  self->StageCountdownTimeRemaining = value;
  return;
}
//@@ 073ed8b0 Wilson.Objects.Enemies.EnemyVizzik$$OnUpdate
void EnemyVizzik__OnUpdate(EnemyVizzik *self,void *a1)
{
  byte bVar1;
  void **ppvVar2;
  void **ppvVar3;
  float fVar4;
  float fVar5;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->IsEncounterActive != false) {
    if (self->canBeKilled == false) {
      if (self->_startedKillAbility == false) {
        bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                          (self,self->klass->mi_ValidateKillableCriteria);
        self->canBeKilled = (bool)(bVar1 & 1);
        if ((bVar1 & 1) != 0) {
          ppvVar2 = &self->klass->vt_OnBecomeKillableAfterInit;
          ppvVar3 = &self->klass->mi_OnBecomeKillableAfterInit;
          goto LAB_073ed958;
        }
      }
    }
    else {
      fVar5 = self->StageCountdownTimeRemaining;
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      fVar5 = fVar5 - fVar4;
      self->StageCountdownTimeRemaining = fVar5;
      if (fVar5 <= 0.0) {
        if (self->_deathFrenzyAbility == NULL
           ) {
          throw_null();
        }
        if (self->_deathFrenzyAbility->_cdWaitAbilityInProgress == false) {
          (*self->klass->vt_PauseAllAbilities)(self,self->klass->mi_PauseAllAbilities);
          ppvVar2 = &self->klass->vt_KillAbilityAttack;
          ppvVar3 = &self->klass->mi_KillAbilityAttack;
LAB_073ed958:
          (**ppvVar2)(self,*ppvVar3);
          return;
        }
      }
    }
  }
  return;
}
//@@ 073ed9a0 Wilson.Objects.Enemies.EnemyVizzik$$ValidatePlayerLoadoutCriteria
bool EnemyVizzik__ValidatePlayerLoadoutCriteria(EnemyVizzik *self,void *a1)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *pVVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  undefined1 auVar7 [16];
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e5dd & 1) == 0) {
    auVar7 = init_metadata(&Object_TypeInfo);
    bRam000000000864e5dd = 1;
  }
  uVar5 = auVar7._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (self_00 = pVVar6->_characters, uVar5 = 0,
     self_00 == NULL)) {
    throw_null(uVar5,auVar7._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  lStack_50 = lStack_68;
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    lVar1 = lStack_50;
    if (!bVar2) break;
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_50 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_50 + 0xb8),
                        0x1782,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
    if (bVar3) break;
    if (*(CharacterWeaponsManager **)(lVar1 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lVar1 + 0xb8),0x1789,
                        false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  } while (!bVar3);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}
//@@ 073edc90 Wilson.Objects.Enemies.EnemyVizzik$$CalculateVelocity
void EnemyVizzik__CalculateVelocity
               (EnemyVizzik *self,float directionScalar,void *a2)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined4 uVar3;
  undefined8 in_d2;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar7;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector2 velocity;
  uVar4 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar3 = (undefined4)((ulong)in_d1 >> 0x20);
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if ((self->IsEncounterActive == false) || (self->_allPlayersDead != false)) {
    return;
  }
  if (self->_startedKillAbility != false) {
    self->_defaultSpeed = self->DeathFrenzyMoveSpeed;
    fVar1 = EnemyController__get_ModifiedSpeed
                      ((EnemyController *)self,NULL);
    self->Speed = fVar1;
    if (self->_targetTransform != NULL) {
      UVar8 = Transform__get_position(self->_targetTransform,NULL);
      fVar1 = UVar8.y;
      if (cRam000000000862ed0d == '\0') {
        cRam000000000862ed0d = '\x01';
      }
      uVar5 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x18);
      self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_00 != NULL) {
        uVar2 = NEON_fmov(0x3f400000,4);
        fVar7 = fVar1 + (float)((ulong)uVar5 >> 0x20) * (float)((ulong)uVar2 >> 0x20);
        UVar9 = Transform__get_position(self_00,NULL);
        if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        }
        UVar6.x = (UVar8.x + (float)uVar5 * (float)uVar2) - UVar9.x;
        UVar6.y = fVar7 - UVar9.y;
        fVar1 = GameManager__get_EnemySpeed(NULL);
        fVar1 = (fVar1 * self->Speed) / 100.0;
        goto LAB_073ede48;
      }
    }
    throw_null();
  }
  fVar7 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
  fVar1 = 0.0;
  if ((self->TargetDistanceKept <= fVar7) &&
     (fVar1 = directionScalar, self->TargetDistanceKept < fVar7)) {
    fVar1 = 1.0;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar7 = GameManager__get_EnemySpeed(NULL);
  UVar6 = self->_currentDirection;
  fVar1 = self->Slow * fVar1 * ((fVar7 * self->Speed) / 100.0);
LAB_073ede48:
  velocity.x = UVar6.x * fVar1;
  velocity.y = UVar6.y * fVar1;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  return;
}
//@@ 073edfec Wilson.Objects.Enemies.EnemyVizzik$$.ctor
void EnemyVizzik___ctor(EnemyVizzik *self,void *a1)
{
  self->Phase2StageCountdownTimeSeconds = 780.0;
  self->TargetDistanceKept = 30000.0;
  self->DeathFrenzyMoveSpeed = 800.0;
  EnemyInvulnerableExtremisBoss___ctor
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 0746ac60 Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 0746acd0 Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds.<>c$$<SortList>b__2_0
int __c___SortList_b__2_0
              (void *self,BossEncounters_NornEmissaryDamageZonesStats *a,
              BossEncounters_NornEmissaryDamageZonesStats *b,void *a3)
{
  int iVar1;
  if ((a != NULL) &&
     (b != NULL)) {
    iVar1 = -1;
    if (a->hpThreshold < b->hpThreshold) {
      iVar1 = 1;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0746ab54 Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds$$SortList
void NornEmissaryDamageZonesThresholds__SortList
               (BossEncounters_NornEmissaryDamageZonesThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_NornEmissaryDamageZonesStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea0e & 1) == 0) {
    bRam000000000864ea0e = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)object_new(_Comparison_NornEmissaryDamageZonesStats__TypeInfo)
    ;
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_NornEmissaryDamageZonesStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0746acfc Wilson.Data.BossEncounters.EnemyBossAbilitySkarbrandsRageStats$$.ctor
void EnemyBossAbilitySkarbrandsRageStats___ctor
               (BossEncounters_EnemyBossAbilitySkarbrandsRageStats *self,void *a1)
{
  self->disableMovementWhenRoaring = true;
  self->rageVfxLevel = 1;
  self->statsModifier = 1.0;
  self->abilityActive = true;
  self->hpThreshold = 0.5;
  self->numOfCharges = 2;
  self->numOfSlashes = 2;
  self->abilityInterval = 1000.0;
  Object___ctor(self,NULL);
  return;
}
//@@ 0746aeb0 Wilson.Data.BossEncounters.SkarbrandsRageThresholds.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0746ad34 Wilson.Data.BossEncounters.SkarbrandsRageThresholds$$GetStats
void * SkarbrandsRageThresholds__GetStats
                 (BossEncounters_SkarbrandsRageThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746ae40 Wilson.Data.BossEncounters.SkarbrandsRageThresholds$$.ctor
void SkarbrandsRageThresholds___ctor
               (BossEncounters_SkarbrandsRageThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0746b094 Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0746af18 Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds$$GetStats
void * VizzikGnawstaffLaserThresholds__GetStats
                 (BossEncounters_VizzikGnawstaffLaserThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746b024 Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds$$.ctor
void VizzikGnawstaffLaserThresholds___ctor
               (BossEncounters_VizzikGnawstaffLaserThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0746b278 Wilson.Data.BossEncounters.VizzikRatHordeThresholds.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0746b0fc Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$GetStats
void * VizzikRatHordeThresholds__GetStats
                 (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746b208 Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$.ctor
void VizzikRatHordeThresholds___ctor
               (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0746b45c Wilson.Data.BossEncounters.VizzikWarpFissureThresholds.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0746b2e0 Wilson.Data.BossEncounters.VizzikWarpFissureThresholds$$GetStats
void * VizzikWarpFissureThresholds__GetStats
                 (BossEncounters_VizzikWarpFissureThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746b3ec Wilson.Data.BossEncounters.VizzikWarpFissureThresholds$$.ctor
void VizzikWarpFissureThresholds___ctor
               (BossEncounters_VizzikWarpFissureThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0764ad94 VampireSurvivors.Objects.DamageZoneFlexible$$CreateZone
DamageZoneFlexible *
DamageZoneFlexible__CreateZone(UnityEngine_Camera *targetCamera,void *a1)
{
  UnityEngine_Transform *self;
  QFSW_MOP2_ObjectPool *self_00;
  DamageZoneFlexible *self_01;
  UnityEngine_GameObject *gameObject;
  GameManager *pVVar1;
  Zenject_DiContainer *self_02;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 position;
  if ((targetCamera != NULL) &&
     (self = Component__get_transform((UnityEngine_Component *)targetCamera,NULL),
     self != NULL)) {
    UVar2 = Transform__get_position(self,NULL);
    self_00 = HeroVfxManager__GetPool(0x12,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      position.z = 0.0;
      position.x = (float)(int)UVar2._0_8_;
      position.y = (float)(int)(UVar2._0_8_ >> 0x20);
      self_01 = ObjectPool__GetObjectComponent_object_
                          (self_00,position,
                           **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                           _MI_GetObjectComponent_DamageZoneFlexible___);
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != NULL) &&
         (self_01 != NULL)) {
        self_02 = pVVar1->_diContainer;
        gameObject = Component__get_gameObject((UnityEngine_Component *)self_01,NULL);
        if (self_02 != NULL) {
          DiContainer__InjectGameObject(self_02,gameObject,NULL);
          return self_01;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764b280 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZone
void DamageZoneFlexible__InitDamageZone
               (DamageZoneFlexible *self,float damage,float durationMillis,
               float hitDelayMillis,Unity_Mathematics_float2 spawnLocation,void *a5)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar2;
  self->_damage = damage;
  self->_durationMillis = durationMillis;
  self->_hitDelayMillis = hitDelayMillis;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  UVar2 = VectorUtils__ToVector3(spawnLocation,NULL);
  if (pUVar1 != NULL) {
    Transform__set_position(pUVar1,UVar2,NULL);
    self_00 = self->_cachedTransform;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if ((pUVar1 != NULL) &&
       (UVar2 = Transform__get_position(pUVar1,NULL), self_00 != NULL
       )) {
      Transform__set_position(self_00,UVar2,NULL);
      pUVar1 = self->_cachedTransform;
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar1 != NULL) {
        Transform__set_localScale
                  (pUVar1,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764b494 VampireSurvivors.Objects.DamageZoneFlexible$$SetCircleDamageZone
void DamageZoneFlexible__SetCircleDamageZone
               (DamageZoneFlexible *self,int radius,void *a2)
{
  bool bVar1;
  Geom_Circle *self_00;
  UnityEngine_Sprite *pUVar2;
  UnityEngine_Transform *self_01;
  void *a2_00;
  UnityEngine_SpriteRenderer *x;
  undefined8 in_d2;
  undefined4 uVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Rect UVar7;
  uVar3 = (undefined4)((ulong)in_d2 >> 0x20);
  if (self->_cachedTransform == NULL) goto LAB_0764b64c;
  UVar5 = Transform__get_position(self->_cachedTransform,NULL);
  if (self->_cachedTransform == NULL) goto LAB_0764b64c;
  UVar6 = Transform__get_position(self->_cachedTransform,NULL);
  self_00 = (Geom_Circle *)
            object_new(UVar6.x,UVar6.y,CONCAT44(uVar3,UVar6.z),Circle_TypeInfo);
  fVar4 = (float)radius;
  Circle___ctor(self_00,UVar5.x,UVar6.y,fVar4 * 0.01,NULL);
  self->_circleCollider = self_00;
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) goto LAB_0764b64c;
    pUVar2 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (!bVar1) goto LAB_0764b5ec;
    if ((self->_spriteRenderer == NULL) ||
       (pUVar2 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL),
       pUVar2 == NULL)) goto LAB_0764b64c;
    UVar7 = Sprite__get_rect(pUVar2,NULL);
    fVar4 = (fVar4 + fVar4) * (100.0 / UVar7.m_Width);
  }
  else {
LAB_0764b5ec:
    fVar4 = fVar4 + fVar4;
  }
  a2_00 = NULL;
  PhaserSprite__setScale
            ((Phaser_PhaserSprite *)self,1.0,(Nullable_float)0x0,
             NULL);
  if ((self->_spriteRenderer != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self->_spriteRenderer,NULL)
     , self_01 != NULL)) {
    UVar5.y = fVar4;
    UVar5.x = fVar4;
    UVar5.z = 0.0;
    Transform__set_localScale(self_01,UVar5,NULL);
    DamageZoneFlexible__ActivateWarningZone(self,radius,a2_00);
    return;
  }
LAB_0764b64c:
  throw_null();
}
//@@ 0764bb7c VampireSurvivors.Objects.DamageZoneFlexible$$InitWarningBehaviour
void DamageZoneFlexible__InitWarningBehaviour
               (DamageZoneFlexible *self,bool haveWarningMark,
               float warningTimeMillis,void *a3)
{
  self->_haveWarningMark = haveWarningMark;
  self->_warningTimeMillis = warningTimeMillis;
  return;
}
//@@ 0764bbc8 VampireSurvivors.Objects.DamageZoneFlexible$$InitParticleVisuals
void DamageZoneFlexible__InitParticleVisuals
               (DamageZoneFlexible *self,
               Particles_ParticleSystemConfig *newConfig,int newAlignment
               ,void *a3)
{
  UnityEngine_Transform *self_00;
  void *a2;
  Particles_ParticleSystemConfig *config2;
  UnityEngine_Vector3 newPos;
  config2 = (Particles_ParticleSystemConfig *)(ulong)(uint)newAlignment;
  self->_usingParticles = true;
  self->_zoneAlignment = newAlignment;
  DamageZoneFlexible__MakeEmitterManager(self,newConfig);
  DamageZoneFlexible__MakeEmitters(self,newConfig,config2,a3);
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    newPos = Transform__get_position(self_00,NULL);
    DamageZoneFlexible__SetEmitterLocation(self,newPos,a2);
    return;
  }
  throw_null();
}
//@@ 0764c034 VampireSurvivors.Objects.DamageZoneFlexible$$EnableZone
void DamageZoneFlexible__EnableZone(DamageZoneFlexible *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  void *self_01;
  UnityEngine_Transform *self_02;
  TimerSystem_Timer **ppVVar2;
  float fVar3;
  UnityEngine_Vector3 value;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  pVVar1 = self->_hitboxTimer;
  self->_activateDamage = false;
  self->_hasHit = false;
  self->_isActive = true;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  fVar3 = self->_hitDelayMillis;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__EnableZone_b__46_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar3,self_00,NULL,true,false,NULL,0,
                      NULL);
  self->_hitboxTimer = pVVar1;
  ppVVar2 = &self->_despawnTimer;
  if (*ppVVar2 != NULL) {
    Timer__Cancel(*ppVVar2,NULL);
  }
  *ppVVar2 = NULL;
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
    fVar3 = Random__get_value(NULL);
    *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
    *(float *)((long)self_01 + 0x20) = fVar3 * 500.0;
    self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_02 != NULL) {
      value = Transform__get_position(self_02,NULL);
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0;
      pUStack_50 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1db0,self_01,0.0,10,0.0,NStack_58,pUStack_50,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764b988 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateWarningZone
void DamageZoneFlexible__ActivateWarningZone
               (DamageZoneFlexible *self,int sizeX,int sizeY,void *a3)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_Transform *self_01;
  WarningZone *pWVar2;
  System_Action *self_02;
  UnityEngine_Vector3 position;
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_01 != NULL) {
    position = Transform__get_position(self_01,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      self->_warningZoneInstance = pWVar2;
      pWVar2 = self->_warningZoneInstance;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL
                                 );
      if (bVar1) {
        return;
      }
      if (self->_warningZoneInstance != NULL) {
        WarningZone__PlayRectWarning
                  (self->_warningZoneInstance,sizeX,sizeY,0,self->_warningTimeMillis,2,true,true,
                   true,true,-1.0,1.0,NULL);
        pWVar2 = self->_warningZoneInstance;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_ActivateDamage__,NULL);
        if (pWVar2 != NULL) {
          WarningZone__add_OnWarningCompleted(pWVar2,self_02,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764c7a8 VampireSurvivors.Objects.DamageZoneFlexible$$OnUpdate
void DamageZoneFlexible__OnUpdate(DamageZoneFlexible *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *self_00;
  ArcadeSprite *self_01;
  CharacterController *self_02;
  void *a2;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  Phaser_PhaserSprite *pVVar6;
  WarningZone *x;
  UnityEngine_ParticleSystem *x_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  int index;
  Geom_Circle *self_04;
  float x_01;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 newPos;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar21;
  Unity_Mathematics_float2 UVar22;
  UnityEngine_Vector2 point;
  UnityEngine_Bounds UStack_b8;
  UnityEngine_Bounds UStack_a0;
  float y;
  float fVar12;
  UStack_a0.m_Center.x = 0.0;
  UStack_a0.m_Center.y = 0.0;
  UStack_a0.m_Center.z = 0.0;
  UStack_a0.m_Extents.x = 0.0;
  UStack_a0.m_Extents.y = 0.0;
  UStack_a0.m_Extents.z = 0.0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->_cachedTransform == NULL) goto LAB_0764cd1c;
  UVar20 = Transform__get_position(self->_cachedTransform,NULL);
  fVar12 = UVar20.z;
  y = UVar20.y;
  x_01 = UVar20.x;
  if (((self->_lockX != false) || (self->_lockY != false)) || (self->_follow != false)) {
    if (self->_targetTransform == NULL) goto LAB_0764cd1c;
    UVar20 = Transform__get_position(self->_targetTransform,NULL);
    fVar13 = UVar20.z;
    fVar11 = UVar20.y;
    fVar7 = UVar20.x;
    fVar16 = x_01;
    fVar18 = fVar12;
    fVar10 = y;
    if (self->_follow != false) {
      fVar8 = self->_followSpeed;
      fVar9 = Time__get_deltaTime(NULL);
      if (cRam000000000862eddb == '\0') {
        cRam000000000862eddb = '\x01';
      }
      fVar19 = fVar7 - x_01;
      fVar14 = fVar13 - fVar12;
      fVar17 = fVar11 - y;
      fVar15 = fVar14 * fVar14 + fVar19 * fVar19 + fVar17 * fVar17;
      fVar16 = fVar7;
      fVar18 = fVar13;
      fVar10 = fVar11;
      if ((fVar15 != 0.0) &&
         ((fVar9 = fVar8 * 0.01 * fVar9, fVar9 < 0.0 || (fVar9 * fVar9 < fVar15)))) {
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar15 = SQRT(fVar15);
        fVar16 = x_01 + (fVar19 / fVar15) * fVar9;
        fVar18 = fVar12 + (fVar14 / fVar15) * fVar9;
        fVar10 = y + (fVar17 / fVar15) * fVar9;
      }
    }
    if (self->_cachedTransform == NULL) goto LAB_0764cd1c;
    y = fVar10;
    if (self->_lockY != false) {
      y = fVar11;
    }
    x_01 = fVar16;
    if (self->_lockX != false) {
      x_01 = fVar7;
    }
    UVar20.y = y;
    UVar20.x = x_01;
    UVar20.z = fVar18;
    Transform__set_position(self->_cachedTransform,UVar20,NULL);
    fVar12 = fVar18;
  }
  pVVar6 = self->_exclamationMark;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Implicit((UnityEngine_Object *)pVVar6,NULL);
  if (bVar2) {
    pVVar6 = self->_exclamationMark;
    UVar21.y = y;
    UVar21.x = x_01;
    UVar21.z = fVar12;
    value._0_8_ = VectorUtils__ToFloat2(UVar21,NULL);
    if (pVVar6 == NULL) goto LAB_0764cd1c;
    pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar6,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)pVVar6,NULL);
    if (self_00 == NULL) goto LAB_0764cd1c;
    UVar20 = Transform__get_position(self_00,NULL);
    value.z = UVar20.z;
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    Transform__set_position(pUVar3,value,NULL);
  }
  if (self->_circleCollider != NULL) {
    Circle__SetPosition(self->_circleCollider,x_01,y,NULL);
  }
  x = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if ((self->_warningZoneInstance == NULL) ||
       (pUVar3 = Component__get_transform
                           ((UnityEngine_Component *)self->_warningZoneInstance,NULL),
       pUVar3 == NULL)) goto LAB_0764cd1c;
    value_00.y = y;
    value_00.x = x_01;
    value_00.z = fVar12;
    Transform__set_position(pUVar3,value_00,NULL);
  }
  if (self->_usingParticles == false) {
    if (self->_damageSprite == NULL)
    goto LAB_0764cd1c;
    fVar16 = (self->_offsetPosition).x;
    fVar18 = (self->_offsetPosition).y;
    pUVar3 = Component__get_transform((UnityEngine_Component *)self->_damageSprite,NULL);
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    value_01.x = x_01 + fVar16;
    value_01.y = y + fVar18;
    value_01.z = fVar12;
    Transform__set_position(pUVar3,value_01,NULL);
    pVVar6 = self->_damageSprite;
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    UVar20 = Transform__get_position(pUVar3,NULL);
    if (self->_targetTransform == NULL) goto LAB_0764cd1c;
    UVar21 = Transform__get_position(self->_targetTransform,NULL);
    if (pVVar6 == NULL) goto LAB_0764cd1c;
    PhaserSprite__setFlipX(pVVar6,UVar20.x < UVar21.x,NULL);
  }
  else {
    x_00 = self->_currentEmitter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
    if (bVar2) {
      newPos.y = y;
      newPos.x = x_01;
      newPos.z = fVar12;
      DamageZoneFlexible__SetEmitterLocation(self,newPos,a2);
    }
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    if ((((self->_hasHit == false) && (self->_activateDamage != false)) &&
        (self_03 = pVVar4->_mainCharacters,
        self_03 != NULL)) &&
       (iVar1 = self_03->_size, 0 < iVar1)) {
      index = 0;
      do {
        self_01 = List_object___get_Item(self_03,index,_MI_List_CharacterController__get_Item__);
        if (self->_isCircle == false) {
          PhaserSprite__get_Bounds
                    (&UStack_b8,(Phaser_PhaserSprite *)self,NULL);
          UStack_a0.m_Center.z = UStack_b8.m_Center.z;
          UStack_a0.m_Extents.x = UStack_b8.m_Extents.x;
          UStack_a0.m_Center.x = UStack_b8.m_Center.x;
          UStack_a0.m_Center.y = UStack_b8.m_Center.y;
          UStack_a0.m_Extents.y = UStack_b8.m_Extents.y;
          UStack_a0.m_Extents.z = UStack_b8.m_Extents.z;
          if ((self_01 == NULL) ||
             (pUVar3 = ArcadeSprite__get_CachedTrans(self_01,NULL),
             pUVar3 == NULL)) goto LAB_0764cd1c;
          UVar20 = Transform__get_position(pUVar3,NULL);
          UVar22 = float2__op_Implicit(UVar20._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar5 = self_01->body->_transform;
            if (pAVar5 == NULL) goto LAB_0764cd1c;
            (pAVar5->position).x = UVar22.x;
            (pAVar5->position).y = UVar22.y;
          }
          UVar20 = VectorUtils__ToVector3(UVar22,NULL);
          bVar2 = Bounds__Contains(&UStack_a0,UVar20,NULL);
          if (bVar2) goto LAB_0764ccd0;
        }
        else {
          if (self_01 == NULL) goto LAB_0764cd1c;
          self_04 = self->_circleCollider;
          pUVar3 = ArcadeSprite__get_CachedTrans(self_01,NULL);
          if (pUVar3 == NULL) goto LAB_0764cd1c;
          UVar20 = Transform__get_position(pUVar3,NULL);
          UVar22 = float2__op_Implicit(UVar20._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar5 = self_01->body->_transform;
            if (pAVar5 == NULL) goto LAB_0764cd1c;
            (pAVar5->position).x = UVar22.x;
            (pAVar5->position).y = UVar22.y;
          }
          point = float2__op_Implicit(UVar22,NULL);
          if (self_04 == NULL) goto LAB_0764cd1c;
          bVar2 = Circle__Contains(self_04,point,NULL);
          if (bVar2) {
LAB_0764ccd0:
            self_02 = List_object___get_Item(self_03,index,_MI_List_CharacterController__get_Item__)
            ;
            if (self_02 == NULL)
            goto LAB_0764cd1c;
            CharacterController__GetDamaged(self_02,self->_damage,1,1.0,0,true,0,NULL);
          }
        }
        index = index + 1;
      } while (iVar1 != index);
    }
    return;
  }
LAB_0764cd1c:
  throw_null();
}
//@@ 0764cee0 VampireSurvivors.Objects.DamageZoneFlexible$$ForceCancelAndDespawn
void DamageZoneFlexible__ForceCancelAndDespawn
               (DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  UnityEngine_GameObject *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  UnityEngine_ParticleSystem *x;
  if (self->_isActive == false) {
    return;
  }
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles != false) {
    x = self->_pfxEmitter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    a1_00 = extraout_x1;
    if (bVar1) {
      if (self->_pfxEmitter == NULL) goto LAB_0764cfc4;
      ParticleSystem__Stop(self->_pfxEmitter,NULL);
      a1_00 = extraout_x1_00;
    }
LAB_0764cfb4:
    DamageZoneFlexible__Despawn(self,a1_00);
    return;
  }
  if ((self->_damageSprite != NULL) &&
     (self_00 = self->_damageSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_00,NULL);
    if ((self->_damageSprite != NULL) &&
       (self_01 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_01 != NULL)) {
      GameObject__SetActive(self_01,false,NULL);
      a1_00 = extraout_x1_01;
      goto LAB_0764cfb4;
    }
  }
LAB_0764cfc4:
  throw_null();
}
//@@ 0764d1d0 VampireSurvivors.Objects.DamageZoneFlexible$$GetZoneAlignmentPosition
UnityEngine_Vector3
DamageZoneFlexible__GetZoneAlignmentPosition
          (DamageZoneFlexible *self,UnityEngine_Vector3 pos,void *a2)
{
  int iVar1;
  System_ArgumentOutOfRangeException *self_00;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Bounds UStack_48;
  UVar6.z = pos.z;
  fVar4 = pos.y;
  fVar5 = pos.x;
  iVar1 = self->_zoneAlignment;
  if (iVar1 < 2) {
    if (iVar1 != 0) {
      if (iVar1 != 1) {
LAB_0764d32c:
        init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
        self_00 = (System_ArgumentOutOfRangeException *)object_new();
        ArgumentOutOfRangeException___ctor(self_00,NULL);
        uVar2 = init_method_metadata(&MI_GetZoneAlignmentPosition__);
        throw_exc(self_00,uVar2);
      }
      if (self->_isCircle == false) {
        PhaserSprite__get_Bounds
                  (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
        fVar3 = (UStack_48.m_Extents.x + UStack_48.m_Extents.x) * 0.5;
      }
      else {
        if (self->_circleCollider == NULL)
        goto LAB_0764d328;
        fVar3 = self->_circleCollider->_radius;
      }
      fVar5 = fVar5 - fVar3;
    }
  }
  else if (iVar1 == 2) {
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.x + UStack_48.m_Extents.x) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) {
LAB_0764d328:
        throw_null();
      }
      fVar3 = self->_circleCollider->_radius;
    }
    fVar5 = fVar5 + fVar3;
  }
  else if (iVar1 == 4) {
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.y + UStack_48.m_Extents.y) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) goto LAB_0764d328;
      fVar3 = self->_circleCollider->_radius;
    }
    fVar4 = fVar4 - fVar3;
  }
  else {
    if (iVar1 != 3) goto LAB_0764d32c;
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.y + UStack_48.m_Extents.y) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) goto LAB_0764d328;
      fVar3 = self->_circleCollider->_radius;
    }
    fVar4 = fVar4 + fVar3;
  }
  UVar6.y = fVar4;
  UVar6.x = fVar5;
  return UVar6;
}
//@@ 0764d360 VampireSurvivors.Objects.DamageZoneFlexible$$SetEmitterBounds
void DamageZoneFlexible__SetEmitterBounds
               (DamageZoneFlexible *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  void *pvVar2;
  UnityEngine_ParticleSystem *particleSystem;
  Particles_ParticleSystemConfig *config;
  long lVar3;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Bounds UStack_58;
  UnityEngine_Bounds UStack_40;
  if (self->_isCircle != false) {
    return;
  }
  if (((UnityEngine_Component *)self->_currentEmitter != NULL) &&
     (pvVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_currentEmitter,_MI_GetComponent_PfxData___
                         ), pvVar2 != NULL)) {
    lVar3 = *(long *)((long)pvVar2 + 0x28);
    PhaserSprite__get_Bounds
              (&UStack_58,(Phaser_PhaserSprite *)self,NULL);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    UStack_40.m_Center.z = UStack_58.m_Center.z;
    UStack_40.m_Extents.x = UStack_58.m_Extents.x;
    UStack_40.m_Center.x = UStack_58.m_Center.x;
    UStack_40.m_Center.y = UStack_58.m_Center.y;
    UStack_40.m_Extents.y = UStack_58.m_Extents.y;
    UStack_40.m_Extents.z = UStack_58.m_Extents.z;
    Nullable_Bounds____ctor((Nullable_int)&uStack_78,&UStack_40,_MI_Nullable_Bounds___ctor__);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x294) = CONCAT44(uStack_6c,uStack_70);
      *(undefined8 *)(lVar3 + 0x28c) = uStack_78;
      pVVar1 = RenderingExtensions_TypeInfo;
      *(ulong *)(lVar3 + 0x2a0) = CONCAT44(uStack_60,uStack_64);
      *(ulong *)(lVar3 + 0x298) = CONCAT44(uStack_68,uStack_6c);
      particleSystem = self->_currentEmitter;
      config = *(Particles_ParticleSystemConfig **)((long)pvVar2 + 0x28);
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      RenderingExtensions__SetCollisionBoundsWorld(particleSystem,config,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764bce8 VampireSurvivors.Objects.DamageZoneFlexible$$MakeEmitters
void DamageZoneFlexible__MakeEmitters
               (DamageZoneFlexible *self,
               Particles_ParticleSystemConfig *config1,
               Particles_ParticleSystemConfig *config2,void *a3)
{
  uint uVar1;
  UnityEngine_ParticleSystem *pUVar2;
  UnityEngine_ParticleSystem **ppUVar3;
  ulong uStack_30;
  ulong uStack_28;
  uStack_30 = 0;
  uStack_28 = 0;
  if (self->_particlesManager != NULL)
  {
    pUVar2 = ParticleEmitterManager__CreateEmitter
                       (self->_particlesManager,config1,NULL,
                        _STR__PfxEmitter1_,NULL);
    ppUVar3 = &self->_pfxEmitter;
    *ppUVar3 = pUVar2;
    self->_currentEmitter = *ppUVar3;
    if (*ppUVar3 != NULL) {
      uVar1 = ParticleSystem__get_main(*ppUVar3,NULL);
      uStack_28 = (ulong)uVar1;
      MainModule__set_cullingMode((int)&uStack_28,3,NULL);
      if (*ppUVar3 != NULL) {
        uVar1 = ParticleSystem__get_main(*ppUVar3,NULL);
        uStack_30 = (ulong)uVar1;
        MainModule__set_cullingMode((int)&uStack_30,3,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764ce74 VampireSurvivors.Objects.DamageZoneFlexible$$StopAllEmitters
void DamageZoneFlexible__StopAllEmitters(DamageZoneFlexible *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_ParticleSystem *pfx;
  if ((bRam000000000864f8ff & 1) == 0) {
    bRam000000000864f8ff = 1;
    a1 = extraout_x1;
  }
  pfx = self->_pfxEmitter;
  if (pfx != NULL) {
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__StopEmitting(pfx,NULL);
    return;
  }
  return;
}
//@@ 0764d548 VampireSurvivors.Objects.DamageZoneFlexible$$SetParentAndScale
void DamageZoneFlexible__SetParentAndScale
               (UnityEngine_Transform *trans,UnityEngine_Transform *parent,void *a2)
{
  if (trans != NULL) {
    Transform__SetParent(trans,parent,NULL);
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    Transform__set_localScale
              (trans,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),NULL
              );
    return;
  }
  throw_null();
}
//@@ 0764d5d4 VampireSurvivors.Objects.DamageZoneFlexible$$<EnableZone>b__46_0
void DamageZoneFlexible___EnableZone_b__46_0
               (DamageZoneFlexible *self,void *a1)
{
  self->_hasHit = false;
  return;
}
//@@ 0764d604 VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_2
void DamageZoneFlexible___ActivateDamage_b__49_2
               (DamageZoneFlexible *self,void *a1)
{
  self->_activateDamage = true;
  return;
}
//@@ 07652f74 VampireSurvivors.Objects.DamagingZonePrefab$$get_MainCamera
UnityEngine_Camera *
DamagingZonePrefab__get_MainCamera(DamagingZonePrefab *self,void *a1)
{
  UnityEngine_Camera *pUVar1;
  pUVar1 = Camera__get_main(NULL);
  return pUVar1;
}
//@@ 07653914 VampireSurvivors.Objects.DamagingZonePrefab$$SpawnZoneWithResult
void * DamagingZonePrefab__SpawnZoneWithResult
                 (DamagingZonePrefab *self,void *a1)
{
  void *pvVar1;
  if (self->spawnType == 5) {
    pvVar1 = DamagingZonePrefab__SpawnCrosshatchPattern(self,a1);
    return pvVar1;
  }
  pvVar1 = DamagingZonePrefab__SpawnPattern(self,a1);
  return pvVar1;
}
//@@ 07652f90 VampireSurvivors.Objects.DamagingZonePrefab$$SpawnCrosshatchPattern
void * DamagingZonePrefab__SpawnCrosshatchPattern
                 (DamagingZonePrefab *self,void *a1)
{
  int iVar1;
  int height;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  GM_c *pVVar5;
  long lVar6;
  void *self_00;
  void *pvVar7;
  UnityEngine_Camera *pUVar8;
  DamageZoneFlexible *pVVar9;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar10;
  UnityEngine_Transform *pUVar11;
  undefined8 *puVar12;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  void *a5;
  void *a1_02;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_03;
  void *a1_04;
  void *a5_00;
  void *a1_05;
  void *in_x3;
  int iVar13;
  GameManager *pVVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  Unity_Mathematics_float2 UVar21;
  UnityEngine_Bounds UStack_98;
  if ((bRam000000000864f90d & 1) == 0) {
    bRam000000000864f90d = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_DamageZoneFlexible__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_DamageZoneFlexible___ctor__);
  pvVar7 = DamagingZonePrefab__GetVerticalFixedSpawnLocations(self,a1_00);
  if (pvVar7 != NULL) {
    uVar2 = *(uint *)((long)pvVar7 + 0x18);
    a1_03 = extraout_x1_00;
    if (0 < (int)uVar2) {
      uVar16 = 0;
      do {
        pUVar8 = Camera__get_main(NULL);
        pVVar9 = DamageZoneFlexible__CreateZone(pUVar8,a1_01);
        fVar17 = self->damage;
        fVar18 = self->duration;
        fVar19 = self->activationDelay;
        UVar21 = List_float2___get_Item(pvVar7,uVar16,_MI_List_float2__get_Item__);
        if (pVVar9 == NULL) goto LAB_076534a8;
        DamageZoneFlexible__InitDamageZone(pVVar9,fVar17,fVar18,fVar19,UVar21,a5);
        fVar17 = self->warningTime;
        pVVar9->_haveWarningMark = self->hasWarningMark;
        pVVar5 = GM_TypeInfo;
        pVVar9->_warningTimeMillis = fVar17;
        pVVar14 = pVVar5->statics->Core;
        if ((pVVar14 == NULL) ||
           (pLVar10 = pVVar14->_mainCharacters,
           pLVar10 == NULL))
        goto LAB_076534a8;
        List_object___get_Item(pLVar10,0,_MI_List_CharacterController__get_Item__);
        bVar3 = self->follow;
        pUVar8 = Camera__get_main(NULL);
        if (pUVar8 == NULL) goto LAB_076534a8;
        pUVar11 = Component__get_transform((UnityEngine_Component *)pUVar8,NULL);
        fVar17 = self->followSpeed;
        pVVar9->_targetTransform = pUVar11;
        pVVar9->_follow = bVar3;
        pVVar9->_followSpeed = fVar17;
        pVVar9->_lockX = false;
        pVVar9->_lockY = true;
        pUVar8 = Camera__get_main(NULL);
        if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
        }
        CameraExtensions__OrthographicBounds(&UStack_98,pUVar8,NULL);
        fVar17 = (UStack_98.m_Extents.y + UStack_98.m_Extents.y) * 100.0;
        iVar13 = -0x80000000;
        if (self->width != INFINITY) {
          iVar13 = (int)self->width;
        }
        iVar1 = -0x80000000;
        if (fVar17 != INFINITY) {
          iVar1 = (int)fVar17;
        }
        DamageZoneFlexible__InitDamageZoneWarningRectangle(pVVar9,iVar13,iVar1,in_x3);
        UVar21 = List_float2___get_Item(pvVar7,uVar16,_MI_List_float2__get_Item__);
        UVar20 = VectorUtils__ToVector3(UVar21,NULL);
        iVar13 = 3;
        if ((uVar16 & 1) != 0) {
          iVar13 = 4;
        }
        DamagingZonePrefab__SetupVisualElement(self,UVar20,pVVar9,iVar13,in_x3);
        DamageZoneFlexible__EnableZone(pVVar9,a1_02);
        lVar6 = _MI_List_DamageZoneFlexible__Add__;
        if (self_00 == NULL) goto LAB_076534a8;
        lVar15 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar15 == 0) goto LAB_076534a8;
        uVar4 = *(uint *)((long)self_00 + 0x18);
        if (uVar4 < *(uint *)(lVar15 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar4 + 1;
          puVar12 = (undefined8 *)(lVar15 + (long)(int)uVar4 * 8 + 0x20);
          *puVar12 = pVVar9;
          a1_03 = extraout_x1_01;
        }
        else {
          List_object___AddWithResize
                    (self_00,pVVar9,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          a1_03 = extraout_x1_02;
        }
        uVar16 = uVar16 + 1;
      } while (uVar2 != uVar16);
    }
    pvVar7 = DamagingZonePrefab__GetHorizontalFixedSpawnLocations(self,a1_03);
    if (pvVar7 != NULL) {
      uVar2 = *(uint *)((long)pvVar7 + 0x18);
      if (0 < (int)uVar2) {
        uVar16 = 0;
        do {
          pUVar8 = Camera__get_main(NULL);
          pVVar9 = DamageZoneFlexible__CreateZone(pUVar8,a1_04);
          fVar17 = self->damage;
          fVar18 = self->duration;
          fVar19 = self->activationDelay;
          UVar21 = List_float2___get_Item(pvVar7,uVar16,_MI_List_float2__get_Item__);
          if (pVVar9 == NULL) goto LAB_076534a8;
          DamageZoneFlexible__InitDamageZone(pVVar9,fVar17,fVar18,fVar19,UVar21,a5_00);
          fVar17 = self->warningTime;
          pVVar9->_haveWarningMark = self->hasWarningMark;
          pVVar5 = GM_TypeInfo;
          pVVar9->_warningTimeMillis = fVar17;
          pVVar14 = pVVar5->statics->Core;
          if ((pVVar14 == NULL) ||
             (pLVar10 = pVVar14->_mainCharacters,
             pLVar10 == NULL))
          goto LAB_076534a8;
          List_object___get_Item(pLVar10,0,_MI_List_CharacterController__get_Item__);
          bVar3 = self->follow;
          pUVar8 = Camera__get_main(NULL);
          if (pUVar8 == NULL) goto LAB_076534a8;
          pUVar11 = Component__get_transform((UnityEngine_Component *)pUVar8,NULL);
          fVar17 = self->followSpeed;
          pVVar9->_targetTransform = pUVar11;
          pVVar9->_follow = bVar3;
          pVVar9->_followSpeed = fVar17;
          iVar13 = 1;
          pVVar9->_lockX = true;
          pVVar9->_lockY = false;
          pUVar8 = Camera__get_main(NULL);
          if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
          }
          CameraExtensions__OrthographicBounds(&UStack_98,pUVar8,NULL);
          fVar17 = (UStack_98.m_Extents.x + UStack_98.m_Extents.x) * 100.0;
          iVar1 = -0x80000000;
          if (fVar17 != INFINITY) {
            iVar1 = (int)fVar17;
          }
          height = -0x80000000;
          if (self->height != INFINITY) {
            height = (int)self->height;
          }
          DamageZoneFlexible__InitDamageZoneWarningRectangle(pVVar9,iVar1,height,in_x3);
          UVar21 = List_float2___get_Item(pvVar7,uVar16,_MI_List_float2__get_Item__);
          UVar20 = VectorUtils__ToVector3(UVar21,NULL);
          if ((uVar16 & 1) != 0) {
            iVar13 = 2;
          }
          DamagingZonePrefab__SetupVisualElement(self,UVar20,pVVar9,iVar13,in_x3);
          DamageZoneFlexible__EnableZone(pVVar9,a1_05);
          lVar6 = _MI_List_DamageZoneFlexible__Add__;
          if (self_00 == NULL) goto LAB_076534a8;
          lVar15 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar15 == 0) goto LAB_076534a8;
          uVar4 = *(uint *)((long)self_00 + 0x18);
          if (uVar4 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)((long)self_00 + 0x18) = uVar4 + 1;
            puVar12 = (undefined8 *)(lVar15 + (long)(int)uVar4 * 8 + 0x20);
            *puVar12 = pVVar9;
          }
          else {
            List_object___AddWithResize
                      (self_00,pVVar9,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          uVar16 = uVar16 + 1;
        } while (uVar2 != uVar16);
      }
      return self_00;
    }
  }
LAB_076534a8:
  throw_null();
}
//@@ 07653928 VampireSurvivors.Objects.DamagingZonePrefab$$GetSpawnLocations
void * DamagingZonePrefab__GetSpawnLocations
                 (DamagingZonePrefab *self,void *a1)
{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  System_ArgumentOutOfRangeException *self_00;
  undefined8 uVar5;
  void *a0;
  void *extraout_x1;
  void *a1_00;
  long lVar6;
  Unity_Mathematics_float2 item;
  if ((bRam000000000864f90f & 1) == 0) {
    bRam000000000864f90f = 1;
    a1 = extraout_x1;
  }
  pvVar4 = (void *)object_new(_List_float2__TypeInfo,a1);
  List_float2____ctor(pvVar4,_MI_List_float2___ctor__);
  iVar2 = self->spawnType;
  if (iVar2 < 3) {
    if (iVar2 == 0) {
      pvVar4 = (void *)object_new(_List_float2__TypeInfo);
      List_float2____ctor(pvVar4,_MI_List_float2___ctor__);
      item = DamagingZonePrefab__GetTargetedSpawnLocation(a0);
      lVar1 = _MI_List_float2__Add__;
      if (pvVar4 != NULL) {
        lVar6 = *(long *)((long)pvVar4 + 0x10);
        *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
        if (lVar6 != 0) {
          uVar3 = *(uint *)((long)pvVar4 + 0x18);
          if (uVar3 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)pvVar4 + 0x18) = uVar3 + 1;
            *(Unity_Mathematics_float2 *)(lVar6 + (long)(int)uVar3 * 8 + 0x20) = item;
            return pvVar4;
          }
          List_float2___AddWithResize
                    (pvVar4,item,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
          return pvVar4;
        }
      }
      throw_null();
    }
    if (iVar2 == 1) {
      pvVar4 = DamagingZonePrefab__GetHorizontalFixedSpawnLocations(self,a1_00);
      return pvVar4;
    }
    if (iVar2 == 2) {
      lVar1 = 0xd4;
      if (self->isCircle != false) {
        lVar1 = 0xdc;
      }
      pvVar4 = DamagingZonePrefab__GetHorizontalRandomSpawnLocations
                         (self,*(float *)((long)&self->klass + lVar1) / 100.0,a1_00);
      return pvVar4;
    }
  }
  else {
    if (iVar2 == 3) {
      pvVar4 = DamagingZonePrefab__GetVerticalFixedSpawnLocations(self,a1_00);
      return pvVar4;
    }
    if (iVar2 == 4) {
      lVar1 = 0xd8;
      if (self->isCircle != false) {
        lVar1 = 0xdc;
      }
      pvVar4 = DamagingZonePrefab__GetVerticalRandomSpawnLocations
                         (self,*(float *)((long)&self->klass + lVar1) / 100.0,a1_00);
      return pvVar4;
    }
    if (iVar2 == 5) {
      return pvVar4;
    }
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  ArgumentOutOfRangeException___ctor(self_00,NULL);
  uVar5 = init_method_metadata(&MI_GetSpawnLocations__);
  throw_exc(self_00,uVar5);
}
//@@ 07654530 VampireSurvivors.Objects.DamagingZonePrefab$$GetTargetedSpawnLocation
Unity_Mathematics_float2 DamagingZonePrefab__GetTargetedSpawnLocation(void *a0)
{
  CharacterController *self;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 v;
  Unity_Mathematics_float2 UVar1;
  self = DamagingZonePrefab__GetRandomCharacterController(a0);
  if ((self != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self,NULL),
     self_00 != NULL)) {
    v = Transform__get_position(self_00,NULL);
    UVar1 = VectorUtils__ToFloat2(v,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 076546e4 VampireSurvivors.Objects.DamagingZonePrefab$$GetVerticalRandomSpawnLocations
void * DamagingZonePrefab__GetVerticalRandomSpawnLocations
                 (DamagingZonePrefab *self,float zoneSizeAdjustment,
                 void *a2)
{
  int iVar1;
  void *self_00;
  UnityEngine_Camera *pUVar2;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  int index;
  float fVar3;
  UnityEngine_Vector3 v;
  Unity_Mathematics_float2 UVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Bounds UStack_78;
  if ((bRam000000000864f912 & 1) == 0) {
    bRam000000000864f912 = 1;
    a2 = extraout_x1;
  }
  self_00 = DamagingZonePrefab__GetVerticalFixedSpawnLocations(self,a2);
  pUVar2 = Camera__get_main(NULL);
  if ((pUVar2 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)pUVar2,NULL),
     self_01 != NULL)) {
    v = Transform__get_position(self_01,NULL);
    UVar4 = VectorUtils__ToFloat2(v,NULL);
    pUVar2 = Camera__get_main(NULL);
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_78,pUVar2,NULL);
    if (self_00 != NULL) {
      iVar1 = *(int *)((long)self_00 + 0x18);
      if (1 < iVar1) {
        index = 1;
        do {
          fVar3 = Random__Range(0.0,(UStack_78.m_Extents.y + UStack_78.m_Extents.y) -
                                    zoneSizeAdjustment,NULL);
          UVar5 = List_float2___get_Item(self_00,index,_MI_List_float2__get_Item__);
          UVar5.y = ((UVar4.y + fVar3) - (UStack_78.m_Extents.y + UStack_78.m_Extents.y) * 0.5) +
                    zoneSizeAdjustment;
          List_float2___set_Item(self_00,index,UVar5,_MI_List_float2__set_Item__);
          index = index + 1;
        } while (iVar1 != index);
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 07654560 VampireSurvivors.Objects.DamagingZonePrefab$$GetHorizontalRandomSpawnLocations
void * DamagingZonePrefab__GetHorizontalRandomSpawnLocations
                 (DamagingZonePrefab *self,float zoneSizeAdjustment,
                 void *a2)
{
  int iVar1;
  void *self_00;
  UnityEngine_Camera *pUVar2;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  int index;
  float fVar3;
  UnityEngine_Vector3 v;
  Unity_Mathematics_float2 UVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Bounds UStack_78;
  if ((bRam000000000864f914 & 1) == 0) {
    bRam000000000864f914 = 1;
    a2 = extraout_x1;
  }
  self_00 = DamagingZonePrefab__GetHorizontalFixedSpawnLocations(self,a2);
  pUVar2 = Camera__get_main(NULL);
  if ((pUVar2 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)pUVar2,NULL),
     self_01 != NULL)) {
    v = Transform__get_position(self_01,NULL);
    UVar4 = VectorUtils__ToFloat2(v,NULL);
    pUVar2 = Camera__get_main(NULL);
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_78,pUVar2,NULL);
    if (self_00 != NULL) {
      iVar1 = *(int *)((long)self_00 + 0x18);
      if (0 < iVar1) {
        index = 0;
        do {
          fVar3 = Random__Range(0.0,(UStack_78.m_Extents.x + UStack_78.m_Extents.x) -
                                    zoneSizeAdjustment,NULL);
          UVar5 = List_float2___get_Item(self_00,index,_MI_List_float2__get_Item__);
          UVar5.x = ((UVar4.x + fVar3) - (UStack_78.m_Extents.x + UStack_78.m_Extents.x) * 0.5) +
                    zoneSizeAdjustment;
          List_float2___set_Item(self_00,index,UVar5,_MI_List_float2__set_Item__);
          index = index + 1;
        } while (iVar1 != index);
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 0769bc08 VampireSurvivors.Objects.StageEventManager.<>c$$<VizzikRatHorde>b__130_0
void __c___VizzikRatHorde_b__130_0(void *self,void *a1)
{
  Stage *pVVar1;
  GameManager *pVVar2;
  List_Nullable_int *pLVar3;
  StageData *pVVar4;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (pVVar1 = pVVar2->_stage, pVVar1 != NULL)) &&
     (pLVar3 = pVVar1->_enemyTypes, pLVar3 != NULL)) {
    pVVar4 = pVVar1->_stageData;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (pVVar4 != NULL) {
      pVVar4->minimum = 0;
      pVVar4->frequency = 0.0;
      Stage__RecalculateCurseAndCharm(pVVar1,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (pVVar1 = pVVar2->_stage, pVVar1 != NULL)) {
        Stage__UpdateNormalEnemyPoolsOnly(pVVar1,pVVar1->_enemyTypes,NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 != NULL) &&
           (pVVar1 = pVVar2->_stage, pVVar1 != NULL)) {
          Stage__StartTimers(pVVar1,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
