//@@ 06e9e13c Wilson.Objects.ExterminatusVfx$$Init
void ExterminatusVfx__Init
               (ExterminatusVfx *self,UnityEngine_Vector2 spawnPosition,void *a2)
{
  GM_c *pVVar1;
  GameManager *self_00;
  PhaserScene *pPVar2;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *a1_01;
  if ((bRam0000000008647382 & 1) == 0) {
    bRam0000000008647382 = 1;
    a2 = extraout_x1;
  }
  pVVar1 = GM_TypeInfo;
  (self->_spawnPosition).x = spawnPosition.x;
  (self->_spawnPosition).y = spawnPosition.y;
  self_00 = pVVar1->statics->Core;
  if (self_00 != NULL) {
    pPVar2 = GameManager__get_scene(self_00,NULL);
    self->_scene = pPVar2;
    self->laserStatus = 0;
    ExterminatusVfx__SetUpReticle(self,a1);
    ExterminatusVfx__SetUpLaser(self,a1_00);
    ExterminatusVfx__SetUpLaserImpact(self,a1_01);
    return;
  }
  throw_null(0,a2);
}
//@@ 06e9e784 Wilson.Objects.ExterminatusVfx$$Update
void ExterminatusVfx__Update(ExterminatusVfx *self,void *a1)
{
  ExterminatusVfx__UpdateLaser(self,a1);
  return;
}
//@@ 06e9e1d4 Wilson.Objects.ExterminatusVfx$$SetUpReticle
void ExterminatusVfx__SetUpReticle(ExterminatusVfx *self,void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target;
  void *pvVar3;
  void *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar4;
  undefined8 uStack_38;
  pDVar2 = self->_reticleScaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  if (self->_reticleRenderer != NULL) {
    target = Component__get_transform((UnityEngine_Component *)self->_reticleRenderer,NULL);
    pvVar3 = ShortcutExtensions__DOScale(target,self->_reticleTargetScale,0.5,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pvVar3,0x1b,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_reticleScaleTween = pDVar2;
    spriteRenderer = self->_reticleRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,-0x7d2,NULL);
    RenderingExtensions__SetAlpha(self->_reticleRenderer,1.0,NULL);
    sfxType = self->_targetingSFX;
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    fVar4 = Random__get_value(NULL);
    pvVar3 = _MI_Nullable_float___ctor__;
    if (self_00 != NULL) {
      uStack_38 = 0;
      *(float *)((long)self_00 + 0x20) = fVar4 * 300.0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar3);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      if (self->_reticleAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_reticleAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06e9e3c0 Wilson.Objects.ExterminatusVfx$$SetUpLaser
void ExterminatusVfx__SetUpLaser(ExterminatusVfx *self,void *a1)
{
  bool bVar1;
  int iVar2;
  TimerSystem_Timer *pVVar3;
  System_Action *pSVar4;
  void *self_00;
  void *pvVar5;
  PhaserScene_Renderer *pPVar6;
  SpriteAnimation *pVVar7;
  float fVar8;
  FrameAnimationData *pVStack_38;
  pVVar3 = self->_fireLaserTimer;
  if (pVVar3 != NULL) {
    Timer__Cancel(pVVar3,NULL);
  }
  fVar8 = self->_laserDelay;
  pSVar4 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar4,self,(int)_MI_FireLaser__,NULL);
  pvVar5 = NULL;
  pVVar3 = TimerHelper__RegisterMillis
                     (fVar8 * 1000.0,pSVar4,NULL,false,false,NULL
                      ,0,NULL);
  self->_fireLaserTimer = pVVar3;
  if ((self->_scene != NULL) &&
     (pPVar6 = self->_scene->_renderer, pPVar6 != NULL)) {
    iVar2 = ExterminatusVfx__GetFinalDepthRelative(self,*(int *)(pPVar6 + 0x1c),0.0,pvVar5);
    if (self->_laserBeamRenderer != NULL) {
      Renderer__set_sortingOrder
                ((UnityEngine_Renderer *)self->_laserBeamRenderer,iVar2 + 2,NULL);
      pVVar7 = self->_laserBeamAnimation;
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI__SetUpLaser_b__31_0__,NULL);
      pvVar5 = _STR__intro_;
      if (pVVar7 != NULL) {
        if (cRam0000000008647432 == '\0') {
          cRam0000000008647432 = '\x01';
        }
        self_00 = pVVar7->_animations;
        pVStack_38 = NULL;
        if (self_00 != NULL) {
          bVar1 = Dictionary_object__object___TryGetValue
                            (self_00,pvVar5,&pVStack_38,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          if (bVar1) {
            if (pVStack_38 == NULL)
            goto LAB_06e9e58c;
            FrameAnimationData__AddCompletionCallback(pVStack_38,pSVar4,NULL);
          }
          if (self->_laserBeamRenderer != NULL) {
            Renderer__set_enabled
                      ((UnityEngine_Renderer *)self->_laserBeamRenderer,false,NULL);
            return;
          }
        }
      }
    }
  }
LAB_06e9e58c:
  throw_null();
}
//@@ 06e9e590 Wilson.Objects.ExterminatusVfx$$SetUpLaserImpact
void ExterminatusVfx__SetUpLaserImpact(ExterminatusVfx *self,void *a1)
{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  System_Action *pSVar4;
  void *pvVar5;
  void *in_x2;
  PhaserScene_Renderer *pPVar6;
  SpriteAnimation *pVVar7;
  FrameAnimationData *pVStack_48;
  if ((self->_scene != NULL) &&
     (pPVar6 = self->_scene->_renderer, pPVar6 != NULL)) {
    iVar3 = ExterminatusVfx__GetFinalDepthRelative(self,*(int *)(pPVar6 + 0x1c),0.0,in_x2);
    if (self->_laserImpactRenderer != NULL) {
      Renderer__set_sortingOrder
                ((UnityEngine_Renderer *)self->_laserImpactRenderer,iVar3 + 3,NULL);
      pVVar7 = self->_laserImpactAnimation;
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI__SetUpLaserImpact_b__32_0__,NULL);
      pvVar1 = _STR__intro_;
      if (pVVar7 != NULL) {
        if (cRam0000000008647432 == '\0') {
          cRam0000000008647432 = '\x01';
        }
        pvVar5 = pVVar7->_animations;
        pVStack_48 = NULL;
        if (pvVar5 != NULL) {
          bVar2 = Dictionary_object__object___TryGetValue
                            (pvVar5,pvVar1,&pVStack_48,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          if (bVar2) {
            if (pVStack_48 == NULL)
            goto LAB_06e9e780;
            FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar4,NULL);
          }
          pVVar7 = self->_laserImpactAnimation;
          pSVar4 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar4,self,(int)_MI__SetUpLaserImpact_b__32_1__,NULL);
          pvVar1 = _STR__anticipation_;
          if (pVVar7 != NULL) {
            if (cRam0000000008647432 == '\0') {
              cRam0000000008647432 = '\x01';
            }
            pvVar5 = pVVar7->_animations;
            pVStack_48 = NULL;
            if (pvVar5 != NULL) {
              bVar2 = Dictionary_object__object___TryGetValue
                                (pvVar5,pvVar1,&pVStack_48,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
              if (bVar2) {
                if (pVStack_48 == NULL)
                goto LAB_06e9e780;
                FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar4,NULL);
              }
              if (self->_laserImpactRenderer != NULL) {
                Renderer__set_enabled
                          ((UnityEngine_Renderer *)self->_laserImpactRenderer,false,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_06e9e780:
  throw_null();
}
//@@ 06e9e788 Wilson.Objects.ExterminatusVfx$$UpdateLaser
void ExterminatusVfx__UpdateLaser(ExterminatusVfx *self,void *a1)
{
  bool bVar1;
  UnityEngine_Sprite *pUVar2;
  GameManager *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Camera *camera;
  void *extraout_x1;
  ArcadeTransform *pAVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector2 value;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Rect UVar11;
  UnityEngine_Bounds UStack_58;
  if ((bRam0000000008647386 & 1) == 0) {
    bRam0000000008647386 = 1;
    a1 = extraout_x1;
  }
  pUVar5 = self->_laserBeamRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar5,NULL);
  if (!bVar1) {
    return;
  }
  if (self->_laserBeamRenderer == NULL) goto LAB_06e9e9c8;
  pUVar2 = SpriteRenderer__get_sprite(self->_laserBeamRenderer,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 == NULL) ||
      (self_01 = GameManager__get_Player(self_00,NULL),
      self_01 == NULL)) ||
     (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     pUVar3 == NULL)) goto LAB_06e9e9c8;
  UVar9 = Transform__get_position(pUVar3,NULL);
  UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
  if (self_01->body != NULL) {
    pAVar4 = self_01->body->_transform;
    if (pAVar4 == NULL) goto LAB_06e9e9c8;
    *(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = UVar8;
  }
  camera = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_58,camera,NULL);
  pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar3 == NULL) goto LAB_06e9e9c8;
  UVar9 = Transform__get_position(pUVar3,NULL);
  fVar6 = UVar8.y + (UStack_58.m_Extents.y + UStack_58.m_Extents.y) * 0.6;
  fVar7 = fVar6;
  if (self->laserStatus == 0) {
LAB_06e9e934:
    self->_laserYPosEnd = fVar7;
  }
  else if (self->laserStatus == 2) {
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar3 == NULL) goto LAB_06e9e9c8;
    UVar10 = Transform__get_position(pUVar3,NULL);
    fVar7 = UVar10.y;
    goto LAB_06e9e934;
  }
  if (self->_laserBeamRenderer != NULL) {
    fVar7 = self->_laserYPosEnd;
    pUVar3 = Component__get_transform((UnityEngine_Component *)self->_laserBeamRenderer,NULL)
    ;
    if (pUVar3 != NULL) {
      UVar9.y = fVar6 + (fVar6 - fVar7) * -0.5;
      UVar9.z = 0.0;
      Transform__set_position(pUVar3,UVar9,NULL);
      pUVar5 = self->_laserBeamRenderer;
      if ((pUVar5 != NULL) &&
         (pUVar2 = SpriteRenderer__get_sprite(pUVar5,NULL),
         pUVar2 != NULL)) {
        UVar11 = Sprite__get_textureRect(pUVar2,NULL);
        value.y = fVar6 - self->_laserYPosEnd;
        value.x = UVar11.m_Width * 0.01;
        SpriteRenderer__set_size(pUVar5,value,NULL);
        return;
      }
    }
  }
LAB_06e9e9c8:
  throw_null();
}
//@@ 06e9eacc Wilson.Objects.ExterminatusVfx$$FireLaser
void ExterminatusVfx__FireLaser(ExterminatusVfx *self,void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Transform *self_00;
  DG_Tweening_TweenCallback *self_01;
  float fVar5;
  undefined8 in_d1;
  undefined4 uVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 uStack_58;
  uVar6 = (undefined4)((ulong)in_d1 >> 0x20);
  pDVar2 = self->_laserLengthTween;
  if (pDVar2 != NULL) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor(pvVar3,self,(int)_MI__FireLaser_b__34_0__,NULL);
  pvVar4 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(pvVar4,self,(int)_MI__FireLaser_b__34_1__,NULL);
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    UVar7 = Transform__get_position(self_00,NULL);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pvVar3 = DOTween__To(pvVar3,pvVar4,UVar7.y,0.25,NULL);
    self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_01,self,(int)_MI_OnLaserFired__,NULL);
    pDVar2 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar3,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_laserLengthTween = pDVar2;
    self->laserStatus = 1;
    if (self->_laserBeamRenderer != NULL) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_laserBeamRenderer,true,NULL);
      sfxType = self->_laserDescendSFX;
      pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar4,NULL);
      fVar5 = Random__get_value(NULL);
      pvVar3 = _MI_Nullable_float___ctor__;
      if (pvVar4 != NULL) {
        uStack_58 = 0;
        *(float *)((long)pvVar4 + 0x20) = fVar5 * 300.0;
        Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar3);
        pVVar1 = SoundManager_TypeInfo;
        *(undefined8 *)((long)pvVar4 + 0x14) = uStack_58;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (sfxType,pvVar4,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        if (self->_laserBeamAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_laserBeamAnimation,
                     _STR__intro_,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06e9edac Wilson.Objects.ExterminatusVfx$$KillReticle
void ExterminatusVfx__KillReticle(ExterminatusVfx *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *t;
  void *extraout_x1;
  if ((bRam0000000008647388 & 1) == 0) {
    bRam0000000008647388 = 1;
    a1 = extraout_x1;
  }
  if (self->_reticleAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_reticleAnimation,NULL)
    ;
    pDVar1 = self->_reticleFadeTween;
    if (pDVar1 != NULL) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    t = DOTweenModuleSprite__DOFade(self->_reticleRenderer,0.0,0.5,NULL);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (t,6,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_reticleFadeTween = pDVar1;
    return;
  }
  throw_null(0,a1);
}
//@@ 06e9ee4c Wilson.Objects.ExterminatusVfx$$OnLaserFired
void ExterminatusVfx__OnLaserFired(ExterminatusVfx *self,void *a1)
{
  bool bVar1;
  ExterminatusBlastVfx *exists;
  TimerSystem_Timer *pVVar2;
  System_Action *pSVar3;
  void *extraout_x1;
  float duration;
  if ((bRam0000000008647389 & 1) == 0) {
    bRam0000000008647389 = 1;
    a1 = extraout_x1;
  }
  self->laserStatus = 2;
  exists = ExterminatusVfx__SpawnBlastExplosion(self,a1);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar1) {
    if (exists == NULL) goto LAB_06e9f038;
    duration = exists->_blastLifetime * 1000.0;
  }
  else {
    duration = 500.0;
  }
  if (self->_laserImpactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_laserImpactRenderer,true,NULL);
    if (self->_laserImpactAnimation != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_laserImpactAnimation,
                 _STR__intro_,NULL);
      pVVar2 = self->_anticipationTimer;
      if (pVVar2 != NULL) {
        Timer__Cancel(pVVar2,NULL);
      }
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI__OnLaserFired_b__36_0__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (duration + -1000.0,pSVar3,NULL,false,false,
                          NULL,0,NULL);
      self->_anticipationTimer = pVVar2;
      pVVar2 = self->_killLaserTimer;
      if (pVVar2 != NULL) {
        Timer__Cancel(pVVar2,NULL);
      }
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_KillLaser__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (duration,pSVar3,NULL,false,false,NULL,0
                          ,NULL);
      self->_killLaserTimer = pVVar2;
      return;
    }
  }
LAB_06e9f038:
  throw_null();
}
//@@ 06e9f03c Wilson.Objects.ExterminatusVfx$$SpawnBlastExplosion
ExterminatusBlastVfx *
ExterminatusVfx__SpawnBlastExplosion(ExterminatusVfx *self,void *a1)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  System_String *pSVar2;
  UnityEngine_GameObject *self_01;
  ExterminatusBlastVfx *self_02;
  ExterminatusBlastVfx *pWVar3;
  void *a1_00;
  UnityEngine_Vector3 position;
  System_Enum SStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  self_00 = HeroVfxManager__GetPool(0x1394,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    SStack_58.klass = _HeroVfxType_TypeInfo;
    uStack_50 = 0xffffffffffffffff;
    uStack_48 = 0x1394;
    pSVar2 = Enum__ToString(&SStack_58,NULL);
    pSVar2 = String__Concat(_STR__Cannot_find_a_hero_VFX_pool_for_type__,pSVar2,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(pSVar2,NULL);
    pWVar3 = NULL;
  }
  else {
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if ((self_00 == NULL) ||
       (position.z = 0.0, position.x = (self->_spawnPosition).x,
       position.y = (self->_spawnPosition).y,
       self_01 = ObjectPool__GetObject
                           (self_00,position,
                            **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL),
       self_01 == NULL)) {
LAB_06e9f220:
      throw_null();
    }
    self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_ExterminatusBlastVfx___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
    pWVar3 = NULL;
    if (bVar1) {
      if (self_02 == NULL) goto LAB_06e9f220;
      ExterminatusBlastVfx__Init(self_02,a1_00);
      pWVar3 = self_02;
    }
  }
  return pWVar3;
}
//@@ 06e9f224 Wilson.Objects.ExterminatusVfx$$KillLaser
void ExterminatusVfx__KillLaser(ExterminatusVfx *self,void *a1)
{
  void *a1_00;
  void *a1_01;
  if (self->_laserBeamRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_laserBeamRenderer,false,NULL);
    ExterminatusVfx__KillReticle(self,a1_00);
    ExterminatusVfx__Despawn(self,a1_01);
    return;
  }
  throw_null();
}
//@@ 06e9f258 Wilson.Objects.ExterminatusVfx$$Despawn
void ExterminatusVfx__Despawn(ExterminatusVfx *self,void *a1)
{
  void *pvVar1;
  bool bVar2;
  System_Action *pSVar3;
  void *pvVar4;
  SpriteAnimation *pVVar5;
  FrameAnimationData *pVStack_48;
  if (self->_fireLaserTimer != NULL) {
    Timer__Cancel(self->_fireLaserTimer,NULL);
  }
  if (self->_anticipationTimer != NULL) {
    Timer__Cancel(self->_anticipationTimer,NULL);
  }
  if (self->_killLaserTimer != NULL) {
    Timer__Cancel(self->_killLaserTimer,NULL);
  }
  if (self->_reticleScaleTween != NULL) {
    TweenExtensions__Kill(self->_reticleScaleTween,false,NULL);
  }
  if (self->_reticleFadeTween != NULL) {
    TweenExtensions__Kill(self->_reticleFadeTween,false,NULL);
  }
  pVVar5 = self->_laserBeamAnimation;
  pSVar3 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar3,self,(int)_MI__Despawn_b__39_0__,NULL);
  pvVar1 = _STR__intro_;
  if (pVVar5 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    pvVar4 = pVVar5->_animations;
    pVStack_48 = NULL;
    if (pvVar4 != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pvVar4,pvVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == NULL) goto LAB_06e9f4ec;
        FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
      }
      pVVar5 = self->_laserImpactAnimation;
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI__Despawn_b__39_1__,NULL);
      pvVar1 = _STR__intro_;
      if (pVVar5 != NULL) {
        if (cRam0000000008647433 == '\0') {
          cRam0000000008647433 = '\x01';
        }
        pvVar4 = pVVar5->_animations;
        pVStack_48 = NULL;
        if (pvVar4 != NULL) {
          bVar2 = Dictionary_object__object___TryGetValue
                            (pvVar4,pvVar1,&pVStack_48,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          if (bVar2) {
            if (pVStack_48 == NULL)
            goto LAB_06e9f4ec;
            FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
          }
          pVVar5 = self->_laserImpactAnimation;
          pSVar3 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar3,self,(int)_MI__Despawn_b__39_2__,NULL);
          pvVar1 = _STR__anticipation_;
          if (pVVar5 != NULL) {
            if (cRam0000000008647433 == '\0') {
              cRam0000000008647433 = '\x01';
            }
            pvVar4 = pVVar5->_animations;
            pVStack_48 = NULL;
            if (pvVar4 != NULL) {
              bVar2 = Dictionary_object__object___TryGetValue
                                (pvVar4,pvVar1,&pVStack_48,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
              if (bVar2) {
                if (pVStack_48 == NULL)
                goto LAB_06e9f4ec;
                FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
              }
              PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_06e9f4ec:
  throw_null();
}
//@@ 06e9e9cc Wilson.Objects.ExterminatusVfx$$GetFinalDepthRelative
int ExterminatusVfx__GetFinalDepthRelative
              (ExterminatusVfx *self,int sortOrderOffset,
              float yAnchorSortOffsetPixels,void *a3)
{
  int iVar1;
  UnityEngine_Transform *self_00;
  PhaserScene_Renderer *pPVar2;
  double dVar3;
  undefined8 in_d1;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  double dStack_28;
  uVar4 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((self->_scene == NULL) ||
     (pPVar2 = self->_scene->_renderer, pPVar2 == NULL)) {
LAB_06e9eac8:
    throw_null();
  }
  fVar8 = *(float *)(pPVar2 + 0x2c);
  fVar7 = *(float *)(pPVar2 + 0x30);
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 == NULL) goto LAB_06e9eac8;
  UVar9 = Transform__get_position(self_00,NULL);
  fVar6 = UVar9.y * 100.0 + yAnchorSortOffsetPixels;
  dVar3 = (double)func_0x07bc5ce0((double)fVar6,CONCAT44(uVar4,UVar9.y),UVar9.z,&dStack_28);
  if (0.0 <= fVar6) {
    if (dVar3 != 0.5) {
      fVar6 = (float)(int)(fVar6 + 0.5);
      goto LAB_06e9ea8c;
    }
    fVar5 = 1.0;
  }
  else {
    if (dVar3 != -0.5) {
      fVar6 = (float)(int)(fVar6 + -0.5);
      goto LAB_06e9ea8c;
    }
    fVar5 = -1.0;
  }
  fVar6 = (float)dStack_28;
  if (((long)dStack_28 & 1U) != 0) {
    fVar6 = (float)dStack_28 + fVar5;
  }
LAB_06e9ea8c:
  fVar6 = (fVar7 + fVar8 * -0.5) - fVar6;
  iVar1 = -0x80000000;
  if (fVar6 != INFINITY) {
    iVar1 = (int)fVar6;
  }
  return iVar1 + sortOrderOffset;
}
//@@ 06e9f4f0 Wilson.Objects.ExterminatusVfx$$.ctor
void ExterminatusVfx___ctor(ExterminatusVfx *self,void *a1)
{
  self->_targetingSFX = 0x1468;
  self->_laserDescendSFX = 0x1469;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06e9f504 Wilson.Objects.ExterminatusVfx$$<SetUpLaser>b__31_0
void ExterminatusVfx___SetUpLaser_b__31_0(ExterminatusVfx *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864738c & 1) == 0) {
    bRam000000000864738c = 1;
    a1 = extraout_x1;
  }
  if (self->_laserBeamAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_laserBeamAnimation,
               _STR__loop_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 06e9f558 Wilson.Objects.ExterminatusVfx$$<SetUpLaserImpact>b__32_0
void ExterminatusVfx___SetUpLaserImpact_b__32_0(ExterminatusVfx *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864738d & 1) == 0) {
    bRam000000000864738d = 1;
    a1 = extraout_x1;
  }
  if (self->_laserImpactAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_laserImpactAnimation,
               _STR__loop_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 06e9f5ac Wilson.Objects.ExterminatusVfx$$<SetUpLaserImpact>b__32_1
void ExterminatusVfx___SetUpLaserImpact_b__32_1(ExterminatusVfx *self,void *a1)
{
  if (self->_laserImpactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_laserImpactRenderer,false,NULL);
    return;
  }
  throw_null();
}
//@@ 06e9f5c8 Wilson.Objects.ExterminatusVfx$$<FireLaser>b__34_0
float ExterminatusVfx___FireLaser_b__34_0(ExterminatusVfx *self,void *a1)
{
  return self->_laserYPosEnd;
}
//@@ 06e9f5d0 Wilson.Objects.ExterminatusVfx$$<FireLaser>b__34_1
void ExterminatusVfx___FireLaser_b__34_1(ExterminatusVfx *self,float x,void *a2)
{
  self->_laserYPosEnd = x;
  return;
}
//@@ 06e9f5d8 Wilson.Objects.ExterminatusVfx$$<OnLaserFired>b__36_0
void ExterminatusVfx___OnLaserFired_b__36_0(ExterminatusVfx *self,void *a1)
{
  if (self->_laserBeamAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_laserBeamAnimation,
               _STR__anticipation_,NULL);
    if (self->_laserImpactAnimation != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_laserImpactAnimation,
                 _STR__anticipation_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06e9f640 Wilson.Objects.ExterminatusVfx$$<Despawn>b__39_0
void ExterminatusVfx___Despawn_b__39_0(ExterminatusVfx *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864738f & 1) == 0) {
    bRam000000000864738f = 1;
    a1 = extraout_x1;
  }
  if (self->_laserImpactAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_laserImpactAnimation,
               _STR__loop_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 06e9f694 Wilson.Objects.ExterminatusVfx$$<Despawn>b__39_1
void ExterminatusVfx___Despawn_b__39_1(ExterminatusVfx *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647390 & 1) == 0) {
    bRam0000000008647390 = 1;
    a1 = extraout_x1;
  }
  if (self->_laserImpactAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_laserImpactAnimation,
               _STR__loop_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 06e9f6e8 Wilson.Objects.ExterminatusVfx$$<Despawn>b__39_2
void ExterminatusVfx___Despawn_b__39_2(ExterminatusVfx *self,void *a1)
{
  if (self->_laserImpactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_laserImpactRenderer,false,NULL);
    return;
  }
  throw_null();
}
//@@ 0720a87c Wilson.Objects.EnemyWeapons.GhazghkullGorksKlawSweepAbility.<>c__DisplayClass33_0$$.ctor
void __c__DisplayClass33_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0720ac10 Wilson.Objects.EnemyWeapons.GhazghkullGorksKlawSweepAbility.<>c__DisplayClass33_0$$<OnUpdate>b__0
void __c__DisplayClass33_0___OnUpdate_b__0(void *self,void *a1)
{
  EnemyController *pVVar1;
  void *in_x4;
  EnemyAbilityProjectilePool *self_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 direction;
  if ((*(long *)((long)self + 0x10) != 0) &&
     (pVVar1 = *(EnemyController **)
                (*(long *)((long)self + 0x10) + 0x60),
     pVVar1 != NULL)) {
    UVar7 = EnemyController__get_CurrentPos(pVVar1,NULL);
    if ((*(long *)((long)self + 0x10) != 0) &&
       (pVVar1 = *(EnemyController **)
                  (*(long *)((long)self + 0x10) + 0x60),
       pVVar1 != NULL)) {
      fVar3 = UVar7.x + *(float *)((long)self + 0x18);
      fVar4 = UVar7.y + *(float *)((long)self + 0x1c);
      UVar7 = EnemyController__get_CurrentPos(pVVar1,NULL);
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      fVar5 = fVar3 - UVar7.x;
      fVar6 = fVar4 - UVar7.y;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar2 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
      if (fVar2 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar5 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar5 = fVar5 / fVar2;
        fVar6 = fVar6 / fVar2;
      }
      if (*(long *)((long)self + 0x10) != 0) {
        self_00 = *(EnemyAbilityProjectilePool **)
                   (*(long *)((long)self + 0x10) + 0x68);
        UVar7.y = fVar4;
        UVar7.x = fVar3;
        pos = float2__op_Implicit(UVar7,NULL);
        v.y = fVar5;
        v.x = -fVar6;
        direction = float2__op_Implicit(v,NULL);
        if (self_00 != NULL) {
          EnemyAbilityProjectilePool__SpawnAt
                    (self_00,pos,direction,
                     *(EnemyWeapons_EnemyBossAbility **)((long)self + 0x10),0,
                     NULL,in_x4);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0720b25c Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility.<>c__DisplayClass6_0$$.ctor
void __c__DisplayClass6_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0720b51c Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility.<>c__DisplayClass6_0$$<Fire>b__0
void __c__DisplayClass6_0___Fire_b__0(void *self,void *a1)
{
  if (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10) !=
      NULL) {
    BulletHellAbility__Fire
              (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10),
               *(Unity_Mathematics_float2 *)((long)self + 0x18),*(int *)((long)self + 0x20),
               NULL);
    return;
  }
  throw_null();
}
//@@ 07340918 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 07340980 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07340988 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c$$<StartNextPatternInSequence>b__28_0
bool __c___StartNextPatternInSequence_b__28_0
               (void *self,EnemyWeapons_BulletHellPattern *item,void *a2)
{
  if (item != NULL) {
    return item->isEnabled;
  }
  throw_null();
}
//@@ 0733f94c Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass28_0$$.ctor
void __c__DisplayClass28_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0734099c Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass28_0$$<StartNextPatternInSequence>b__1
void __c__DisplayClass28_0___StartNextPatternInSequence_b__1(void *self,void *a1)
{
  void *in_x2;
  if (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10) !=
      NULL) {
    BulletHellAbility__StartPatternTimers
              (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10),
               *(EnemyWeapons_BulletHellPattern **)((long)self + 0x18),in_x2);
    return;
  }
  throw_null();
}
//@@ 0733fad8 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass29_0$$.ctor
void __c__DisplayClass29_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073409b8 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass29_0$$<StartPatternTimers>b__0
void __c__DisplayClass29_0___StartPatternTimers_b__0(void *self,void *a1)
{
  void *in_x2;
  if (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10) !=
      NULL) {
    BulletHellAbility__FireBulletHellCircle
              (*(EnemyWeapons_BulletHellAbility **)((long)self + 0x10),
               *(EnemyWeapons_BulletHellPattern **)((long)self + 0x18),in_x2);
    return;
  }
  throw_null();
}
//@@ 0734067c Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass31_0$$.ctor
void __c__DisplayClass31_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073409d4 Wilson.Objects.EnemyWeapons.BulletHellAbility.<>c__DisplayClass31_0$$<FireCircleAngleDirection>b__0
void __c__DisplayClass31_0___FireCircleAngleDirection_b__0(void *self,void *a1)
{
  int sfxType;
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam000000000864dfda & 1) == 0) {
    bRam000000000864dfda = 1;
    a1 = extraout_x1;
  }
  sfxType = *(int *)((long)self + 0x10);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,0.0,0x32,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07aeaa3c VampireSurvivors.Objects.Characters.EnemyController$$SetCurrentDirection
void EnemyController__SetCurrentDirection
               (EnemyController *self,
               UnityEngine_Vector3 newDirection,void *a2)
{
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  fVar3 = newDirection.y;
  fVar1 = newDirection.x;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
    a2 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(newDirection.z * newDirection.z + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    UVar2 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    UVar2.x = fVar1 / fVar4;
    UVar2.y = fVar3 / fVar4;
  }
  self->_currentDirection = UVar2;
  return;
}
//@@ 07af13ac VampireSurvivors.Objects.Characters.EnemyController$$CalculateVelocity
void EnemyController__CalculateVelocity
               (EnemyController *self,float directionScalar,
               void *a2)
{
  void *extraout_x1;
  void *a1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  if ((bRam00000000086518a2 & 1) == 0) {
    bRam00000000086518a2 = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar1 = GameManager__get_EnemySpeed(NULL);
  fVar3 = self->Speed;
  fVar4 = self->Slow;
  fVar2 = EnemyController__get_EnemyTimeScale(self,a1);
  fVar2 = fVar2 * fVar4 * ((fVar1 * fVar3) / 100.0) * directionScalar;
  velocity.x = (self->_currentDirection).x * fVar2;
  velocity.y = (self->_currentDirection).y * fVar2;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  return;
}
//@@ 07af1b78 VampireSurvivors.Objects.Characters.EnemyController$$DisableMovement
void EnemyController__DisableMovement
               (EnemyController *self,bool stopInPlace,void *a2)
{
  self->_movementDisabledCount = self->_movementDisabledCount + 1;
  if ((stopInPlace) && (self->body != NULL)) {
    self->Speed = 0.0;
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    ArcadeSprite__setVelocity
              ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL
              );
    return;
  }
  return;
}
//@@ 07af1bf4 VampireSurvivors.Objects.Characters.EnemyController$$TryEnableMovement
void EnemyController__TryEnableMovement
               (EnemyController *self,bool updateSpeed,
               bool forceEnable,void *a3)
{
  uint uVar1;
  float fVar2;
  if (forceEnable) {
    self->_movementDisabledCount = 0;
    if (!updateSpeed) {
      return;
    }
  }
  else {
    uVar1 = self->_movementDisabledCount - 1;
    self->_movementDisabledCount = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if (!updateSpeed) {
      return;
    }
    fVar2 = 0.0;
    if (0 < (int)uVar1) goto LAB_07af1c30;
  }
  fVar2 = self->_defaultSpeed * self->_speedModifier;
LAB_07af1c30:
  self->Speed = fVar2;
  return;
}
//@@ 07af3b24 VampireSurvivors.Objects.Characters.EnemyController$$OnRecycleEnemy
void EnemyController__OnRecycleEnemy
               (EnemyController *self,void *a1)
{
  VampireSurvivors_UI_Player_EnemyHpBar **ppVVar1;
  GM_c *pVVar2;
  bool bVar3;
  CharacterController *pVVar4;
  UnityEngine_Sprite *self_00;
  BaseBody *pBVar5;
  SpriteAnimation *self_01;
  UnityEngine_GameObject *obj;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  void *a2;
  void *a1_02;
  void *a2_00;
  Nullable_float NVar6;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *in_x2;
  void *pvVar7;
  EnemyData *pVVar8;
  Stage *pVVar9;
  GameManager *pVVar10;
  ColliderOverride *pVVar11;
  BaseBody_c *pBVar12;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VampireSurvivors_UI_Player_EnemyHpBar *x;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  Unity_Mathematics_float2 UVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Rect UVar20;
  Nullable_float NStack_90;
  undefined8 *puStack_88;
  Nullable_float NStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  pVVar8 = self->_currentEnemyData;
  uStack_50 = 0;
  self->_currentHitTokens = self->_maxHitFlashTokens;
  uStack_68 = 0;
  uStack_70 = 0;
  plStack_58 = NULL;
  uStack_60 = 0;
  if (pVVar8 == NULL) goto LAB_07af4344;
  bVar3 = pVVar8->doWiggle;
  self->TeleportOnCullBlocked = false;
  self->ConditionalCanMove = true;
  self->_shouldWiggle = bVar3;
  self->_damageWeakness = 1.0;
  self->_maxWeaknessFromStatuses = 0.0;
  self->DamageBlockChance = 0.0;
  self->_lastWanderChangeTime = self->_WanderChangeTimerSecs;
  if (self->_selfDestructTimer != NULL) {
    Timer__Cancel(self->_selfDestructTimer,NULL);
    if (self->_AlertSpriteRenderer == NULL) goto LAB_07af4344;
    in_x2 = NULL;
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    spriteRenderer = self->_AlertSpriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
    pVVar8 = self->_currentEnemyData;
    self->_isSelfDestructionTriggered = false;
  }
  self->_canBeDamagedByBloodline = true;
  self->_receivingDamage = false;
  self->_damageKb = 1.0;
  self->_doMoonMeleeBleed = false;
  self->_moonErratic = false;
  self->IsAnimPausedInBase = false;
  if (pVVar8 == NULL) goto LAB_07af4344;
  fVar16 = pVVar8->maxHp;
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar13 = GameManager__get_EnemyHealthMultiplier(NULL);
  if ((self->_gameSessionData == NULL) ||
     (pVVar4 = self->_gameSessionData->ActiveCharacter,
     pVVar4 == NULL)) goto LAB_07af4344;
  fVar14 = (float)(*pVVar4->klass->vt_PCurse)(pVVar4,pVVar4->klass->mi_PCurse);
  if ((self->_gameManager == NULL) ||
     (pVVar9 = self->_gameManager->_stage, pVVar9 == NULL))
  goto LAB_07af4344;
  self->_maxHp = fVar16 * fVar13 * fVar14 * *(float *)(pVVar9 + 0x29c);
  pvVar7 = extraout_x1;
  if (self->_hpXLevel != false) {
    pVVar8 = self->_currentEnemyData;
    if (((pVVar8 == NULL) ||
        (self->_gameSessionData == NULL)) ||
       (pVVar4 = self->_gameSessionData->ActiveCharacter,
       pVVar4 == NULL)) goto LAB_07af4344;
    fVar13 = pVVar8->maxHp * (float)pVVar4->_level;
    fVar16 = (pVVar8->minHp).value;
    if (fVar16 <= fVar13) {
      fVar16 = fVar13;
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar13 = GameManager__get_EnemyHealthMultiplier(NULL);
    if ((self->_gameManager == NULL) ||
       (pVVar9 = self->_gameManager->_stage, pVVar9 == NULL))
    goto LAB_07af4344;
    self->_maxHp = fVar16 * fVar13 * *(float *)(pVVar9 + 0x29c);
    pvVar7 = extraout_x1_00;
  }
  if ((self->_fixedDirection != false) || (self->_medusa != false)) {
    (self->_currentDirection).x = 0.0;
    (self->_currentDirection).y = 0.0;
  }
  EnemyController__ResetStatusEffectResistances(self,pvVar7);
  EnemyController__ApplyDefaultStatusEffectResistances(self,a1_00);
  EnemyController__ResetDamageTypeResistancesToDefaults(self,a1_01);
  self->IsDefanged = false;
  self->IsTimeStopped = false;
  self->_hp = self->_maxHp;
  self->_currentMaxPosStatusSpeedModifier = 0.0;
  self->_currentMaxNegStatusSpeedModifier = 0.0;
  self->IsFleeing = false;
  EnemyController__set_SpeedModifier(self,1.0,a2);
  pVVar2 = GM_TypeInfo;
  uVar15 = NEON_fmov(0x3f800000,4);
  self->_movementDisabledCount = 0;
  self->Slow = 1.0;
  self->AttackPowerModifier = 1.0;
  self->Speed = self->_defaultSpeed;
  self->ProjectileSpeedModifier = (float)(int)uVar15;
  self->AttackCooldownModifier = (float)(int)((ulong)uVar15 >> 0x20);
  self->_nullPendantCanModify = true;
  self->_nullPendantDamageModifierLevel = 0;
  pVVar10 = pVVar2->statics->Core;
  if (pVVar10 == NULL) goto LAB_07af4344;
  EnemyController__TryApplyNullPendantModifier(self,pVVar10->NullPendantLevel,in_x2);
  EnemyController__TryApplyEverblazeCometModifier(self,a1_02);
  pVVar2 = GM_TypeInfo;
  self->_maxHPModifier = 1.0;
  self->_persistentTintPriority = 0;
  self->_persistentTint = self->_saveTint;
  self->_taggedAtTimeOfDeath = false;
  pVVar10 = pVVar2->statics->Core;
  if (((pVVar10 == NULL) ||
      (pVVar4 = GameManager__get_Player(pVVar10,NULL),
      pVVar4 == NULL)) ||
     (pVVar4->_playerStats == NULL))
  goto LAB_07af4344;
  fVar16 = pVVar4->_playerStats->Defang;
  if (fVar16 != 0.0) {
    if (self->StatusEffectResistances == NULL)
    goto LAB_07af4344;
    fVar13 = Dictionary_Int32Enum__float___get_Item
                       (self->StatusEffectResistances,0xe,
                        _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (fVar13 == 0.0) {
      if (self->_currentEnemyData == NULL)
      goto LAB_07af4344;
      if (0.0 < self->_currentEnemyData->speed) {
        pVVar10 = GM_TypeInfo->statics->Core;
        if (pVVar10 == NULL) goto LAB_07af4344;
        fVar13 = GameManager__GetChanceFromArray(pVVar10,NULL);
        if (fVar13 < fVar16) {
          EnemyController__DoDefang(self,-1.0,a2_00);
        }
      }
    }
  }
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,(Nullable_float)0x0,NULL);
  if ((self->_EnemyRenderer == NULL) ||
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 == NULL)) goto LAB_07af4344;
  UVar20 = Sprite__get_rect(self_00,NULL);
  fVar16 = UVar20.m_Height;
  fVar13 = UVar20.m_Width;
  if (self->_currentEnemyData == NULL) goto LAB_07af4344;
  if (self->_currentEnemyData->silos == NULL) {
    pBVar5 = self->body;
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    fVar16 = fVar13 * 0.4 * 0.5;
    Nullable_float____ctor((Nullable_float)&NStack_90,fVar16,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,fVar16,_MI_Nullable_float___ctor__);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (*pBVar5->klass->vt_setCircle)
              (fVar13 * 0.4,pBVar5,NStack_90,uStack_78,0,pBVar5->klass->mi_setCircle);
    if (self->_cachedTransform == NULL) goto LAB_07af4344;
    pBVar5 = self->body;
    UVar19 = Transform__get_position(self->_cachedTransform,NULL);
    UVar17 = VectorUtils__ToVector2(UVar19,NULL);
    UVar18 = float2__op_Implicit(UVar17,NULL);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (pBVar5->_position).x = UVar18.x;
    (pBVar5->_position).y = UVar18.y;
    if (self->_currentEnemyData == NULL)
    goto LAB_07af4344;
    pVVar11 = self->_currentEnemyData->colliderOverride;
    if (pVVar11 != NULL) {
      pBVar5 = self->body;
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      fVar13 = fVar13 * *(float *)(pVVar11 + 0x10);
      fVar16 = fVar13 * 0.5;
      Nullable_float____ctor((Nullable_float)&NStack_90,fVar16,_MI_Nullable_float___ctor__);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,fVar16,_MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      (*pBVar5->klass->vt_setCircle)
                (fVar13,pBVar5,NStack_90,uStack_78,0,pBVar5->klass->mi_setCircle);
      if ((self->_currentEnemyData == NULL) ||
         (pVVar11 = self->_currentEnemyData->colliderOverride,
         pVVar11 == NULL)) goto LAB_07af4344;
      fVar13 = *(float *)(pVVar11 + 0x14);
      pBVar5 = self->body;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_80,fVar16 + *(float *)(pVVar11 + 0x18),
                 _MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      pBVar12 = pBVar5->klass;
      fVar16 = fVar16 + fVar13;
      NVar6 = NStack_80;
LAB_07af41a0:
      (*pBVar12->vt_setOffset)(fVar16,pBVar5,NVar6,pBVar12->mi_setOffset);
    }
  }
  else {
    pBVar5 = self->body;
    fVar14 = fVar16;
    if (fVar13 <= fVar16) {
      fVar14 = fVar13;
    }
    if (pBVar5 == NULL) goto LAB_07af4344;
    fVar14 = fVar14 * 0.4;
    (*pBVar5->klass->vt_setCircle)(fVar14,pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
    pBVar5 = self->body;
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_90,fVar16 - (fVar14 + fVar14),_MI_Nullable_float___ctor__);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (*pBVar5->klass->vt_setOffset)
              (fVar13 * 0.5 - fVar14,pBVar5,NStack_90,pBVar5->klass->mi_setOffset);
    if (self->_cachedTransform == NULL) goto LAB_07af4344;
    pBVar5 = self->body;
    UVar19 = Transform__get_position(self->_cachedTransform,NULL);
    UVar17 = VectorUtils__ToVector2(UVar19,NULL);
    UVar18 = float2__op_Implicit(UVar17,NULL);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (pBVar5->_position).x = UVar18.x;
    (pBVar5->_position).y = UVar18.y;
    if (self->_currentEnemyData == NULL)
    goto LAB_07af4344;
    pVVar11 = self->_currentEnemyData->colliderOverride;
    if (pVVar11 != NULL) {
      pBVar5 = self->body;
      if (pBVar5 == NULL) goto LAB_07af4344;
      if (fVar13 <= fVar16) {
        fVar16 = fVar13;
      }
      (*pBVar5->klass->vt_setCircle)
                (fVar16 * *(float *)(pVVar11 + 0x10),pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
      if ((self->_currentEnemyData == NULL) ||
         (pVVar11 = self->_currentEnemyData->colliderOverride,
         pVVar11 == NULL)) goto LAB_07af4344;
      fVar16 = *(float *)(pVVar11 + 0x14);
      pBVar5 = self->body;
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_90,*(float *)(pVVar11 + 0x18),_MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      pBVar12 = pBVar5->klass;
      NVar6 = NStack_90;
      goto LAB_07af41a0;
    }
  }
  NStack_90.hasValue = false;
  NStack_90._1_3_ = 0;
  NStack_90.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_90,1.0,_MI_Nullable_float___ctor__);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_90,NULL);
  self_01 = self->_SpriteAnimation;
  if (self_01 != NULL) {
    pvVar7 = NULL;
    self_01->AnimationSpeedModifier = 1.0;
    BaseSpriteAnimation__SetAnimation
              ((BaseSpriteAnimation *)self_01,_STR__idle_,NULL);
    EnemyController__UpdateScale(self,a1_03);
    EnemyController__UpdateAlpha(self,a1_04);
    EnemyController__RestoreTint(self,a1_05);
    EnemyController__DisableIsReceivingDamage(self,a1_06);
    (*self->klass->vt_InitWiggle)(self,self->klass->mi_InitWiggle);
    self->currentDepthEnemy = -1;
    self->currentDepthAlert = -1;
    EnemyController__set_IsBoss(self,false,pvVar7);
    x = self->_enemyHpBar;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar3) {
      ppVVar1 = &self->_enemyHpBar;
      if (*ppVVar1 == NULL) goto LAB_07af4344;
      obj = Component__get_gameObject((UnityEngine_Component *)*ppVVar1,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
      *ppVVar1 = NULL;
    }
    if (self->skills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      puStack_88 = &uStack_70;
      while( true ) {
        bVar3 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
        if (!bVar3) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
          return;
        }
        if (plStack_58 == NULL) break;
        (**(code **)(*plStack_58 + 0x178))(plStack_58,*(undefined8 *)(*plStack_58 + 0x180));
      }
      throw_null();
    }
  }
LAB_07af4344:
  throw_null();
}
