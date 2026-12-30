//@@ 073ab190 Wilson.Objects.Weapons.GalaxyWeapon$$get_Radius

float GalaxyWeapon__get_Radius(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  VampireSurvivors_Framework_NumberTypes_EggFloat *eggFloat;
  VampireSurvivors_Objects_MagnetZone *pVVar1;
  float fVar2;
  
  if ((self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     (pVVar1 = self->Owner->_magnet, pVVar1 != (VampireSurvivors_Objects_MagnetZone *)0x0)) {
    eggFloat = EggFloat__op_Multiply
                         (*(VampireSurvivors_Framework_NumberTypes_EggFloat **)(pVVar1 + 0x88),
                          self->_currentPulseModifier,(void *)0x0);
    fVar2 = EggFloat__op_Implicit(eggFloat,(void *)0x0);
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ab1c8 Wilson.Objects.Weapons.GalaxyWeapon$$get_AuraScale

float GalaxyWeapon__get_AuraScale(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = GalaxyWeapon__get_Radius(self,a1);
  return fVar1 / self->_auraSpriteRadius;
}


//@@ 073ab1e4 Wilson.Objects.Weapons.GalaxyWeapon$$InitWeapon

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__InitWeapon
               (Wilson_Objects_Weapons_GalaxyWeapon *self,
               VampireSurvivors_Objects_Characters_CharacterController *characterController,
               int weaponType,void *a3)

{
  void *a1;
  void *a1_00;
  long lVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  
  Weapon__InitWeapon((VampireSurvivors_Objects_Weapons_Weapon *)self,characterController,weaponType,
                     (void *)0x0);
  GalaxyWeapon__UpdateRendererScaleToArea(self,a1);
  self_00 = self->_cachedTransform;
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    fVar2 = self->_yOriginOffset;
    if (cRam000000000862ed0d == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed0d = '\x01';
    }
    lVar1 = *(long *)(_Vector3_TypeInfo + 0xb8);
    value.z = UVar3.z + fVar2 * *(float *)(lVar1 + 0x20);
    value.x = UVar3.x + fVar2 * *(float *)(lVar1 + 0x18);
    value.y = UVar3.y + fVar2 * *(float *)(lVar1 + 0x1c);
    Transform__set_position(self_00,value,(void *)0x0);
    GalaxyWeapon__SetupAura(self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ab84c Wilson.Objects.Weapons.GalaxyWeapon$$InternalUpdate

void GalaxyWeapon__InternalUpdate(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  VampireSurvivors_Framework_Phaser_PhaserSprite *self_00;
  float fVar1;
  
  Weapon__InternalUpdate((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  self_00 = self->_animatedSprite;
  fVar1 = GalaxyWeapon__get_Radius(self,a1_00);
  if (self_00 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setScale(self_00,fVar1 / self->_auraSpriteRadius,(Nullable_float)0x0,(void *)0x0);
    GalaxyWeapon__UpdateRendererScaleToArea(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ab89c Wilson.Objects.Weapons.GalaxyWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__Fire(Wilson_Objects_Weapons_GalaxyWeapon *self,bool skipTriggers,void *a2)

{
  VampireSurvivors_Graphics_BaseSpriteAnimation *self_00;
  void *a1;
  void *extraout_x1;
  
  a1 = (void *)(ulong)skipTriggers;
  if ((bRam000000000864e3a5 & 1) == 0) {
    init_metadata(&STR__trigger_);
    bRam000000000864e3a5 = 1;
    a1 = extraout_x1;
  }
  GalaxyWeapon__UpdateRendererScaleToArea(self,a1);
  if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (self_00 = (VampireSurvivors_Graphics_BaseSpriteAnimation *)
                self->_animatedSprite->_spriteAnimation,
     self_00 != (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0)) {
    BaseSpriteAnimation__Play(self_00,_STR__trigger_,(void *)0x0);
    Weapon__Fire((VampireSurvivors_Objects_Weapons_Weapon *)self,skipTriggers,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ab914 Wilson.Objects.Weapons.GalaxyWeapon$$PPower

float GalaxyWeapon__PPower(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = Weapon__PPower((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  pVVar1 = self->Owner;
  if (pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fVar3 = (float)(*pVVar1->klass->vt_PAmount)(pVVar1,pVVar1->klass->mi_PAmount);
    return fVar2 * (fVar3 + 1.0);
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ab960 Wilson.Objects.Weapons.GalaxyWeapon$$SetVisible

void GalaxyWeapon__SetVisible(Wilson_Objects_Weapons_GalaxyWeapon *self,bool visible,void *a2)

{
  VampireSurvivors_App_Tools_RenderingExtensions_c *pVVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e3a6 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e3a6 = 1;
  }
  pVVar1 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_renderer;
  self->_isVisible = visible;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetVisible(spriteRenderer,visible,(void *)0x0);
  return;
}


//@@ 073ab9d4 Wilson.Objects.Weapons.GalaxyWeapon$$Cleanup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__Cleanup(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  void *key;
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  DG_Tweening_Sequence *t;
  System_Action *self_00;
  void *self_01;
  UnityEngine_SpriteRenderer *x;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar3;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_28;
  
  if ((bRam000000000864e3a7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnTriggerAnimComplete__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__trigger_);
    bRam000000000864e3a7 = 1;
  }
  Weapon__Cleanup((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  x = self->_renderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_renderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_073abb90;
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if ((self->_renderer == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,(void *)0x0),
         pUVar2 == (UnityEngine_GameObject *)0x0)) goto LAB_073abb90;
      GameObject__SetActive(pUVar2,false,(void *)0x0);
    }
  }
  t = self->_pulseTween;
  if ((t != (DG_Tweening_Sequence *)0x0) && (t->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t,false,(void *)0x0);
  }
  if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (pVVar3 = self->_animatedSprite->_spriteAnimation,
     pVVar3 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnTriggerAnimComplete__,(void *)0x0);
    key = _STR__trigger_;
    if (cRam0000000008647433 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647433 = '\x01';
    }
    self_01 = *(void **)(pVVar3 + 0x30);
    pVStack_28 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (self_01 == (void *)0x0) {
LAB_073abb90:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar1 = Dictionary_object__object___TryGetValue
                      (self_01,key,&pVStack_28,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar1) {
      if (pVStack_28 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_073abb90;
      FrameAnimationData__RemoveCompletionCallback(pVStack_28,self_00,(void *)0x0);
    }
  }
  return;
}


//@@ 073abb94 Wilson.Objects.Weapons.GalaxyWeapon$$PAmount

float GalaxyWeapon__PAmount(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073ab328 Wilson.Objects.Weapons.GalaxyWeapon$$SetupAura

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__SetupAura(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  UnityEngine_Vector2 pos;
  System_String *key;
  bool bVar1;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar2;
  void *pvVar3;
  void *pvVar4;
  VampireSurvivors_Graphics_BaseSpriteAnimation *pVVar5;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  DG_Tweening_Sequence *pDVar6;
  DG_Tweening_Tween *t;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar7;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_68;
  
  if ((bRam000000000864e3a8 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_OnTriggerAnimComplete__);
    init_metadata(&MI__SetupAura_b__21_0__);
    init_metadata(&MI__SetupAura_b__21_1__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&MI_SetEase_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetLoops_Sequence___);
    init_metadata(&STR__idle_);
    init_metadata(&STR__VFX_Arcana_I_Galaxy_Idle__);
    init_metadata(&STR__trigger_);
    init_metadata(&STR__VFX_Arcana_I_Galaxy_Trigger__);
    init_metadata(&STR__40K_VFX_);
    init_metadata(&STR__VFX_Arcana_I_Galaxy_Idle_1_);
    bRam000000000864e3a8 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ef70 == '\0') {
    init_metadata(&Vector2_TypeInfo,a1);
    cRam000000000862ef70 = '\x01';
  }
  pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pVVar2 = RenderingExtensions__AddPhaserSprite
                     ((UnityEngine_MonoBehaviour *)self,pos,_STR__40K_VFX_,
                      _STR__VFX_Arcana_I_Galaxy_Idle_1_,(void *)0x0);
  self->_animatedSprite = pVVar2;
  write_barrier(&self->_animatedSprite,pVVar2);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar3 = SpriteManager__GetAnimationFrames
                     (_STR__VFX_Arcana_I_Galaxy_Idle__,1,6,(UnityEngine_Vector2)0x3f0000003f000000,
                      _STR__40K_VFX_,0,false,(void *)0x0);
  pvVar4 = SpriteManager__GetAnimationFrames
                     (_STR__VFX_Arcana_I_Galaxy_Trigger__,1,6,
                      (UnityEngine_Vector2)0x3f0000003f000000,_STR__40K_VFX_,0,false,(void *)0x0);
  if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (pVVar5 = (VampireSurvivors_Graphics_BaseSpriteAnimation *)
               self->_animatedSprite->_spriteAnimation,
     pVVar5 != (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0)) {
    BaseSpriteAnimation__AddAnimation
              (pVVar5,_STR__idle_,pvVar3,0x10,true,false,(System_Action *)0x0,true,0.0,(void *)0x0);
    if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
       (pVVar5 = (VampireSurvivors_Graphics_BaseSpriteAnimation *)
                 self->_animatedSprite->_spriteAnimation,
       pVVar5 != (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0)) {
      BaseSpriteAnimation__AddAnimation
                (pVVar5,_STR__trigger_,pvVar4,0x10,false,false,(System_Action *)0x0,true,0.0,
                 (void *)0x0);
      if (self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
        self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->_animatedSprite,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (self_00 != (UnityEngine_Transform *)0x0) {
          Transform__set_localPosition
                    (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
          if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
             (pVVar5 = (VampireSurvivors_Graphics_BaseSpriteAnimation *)
                       self->_animatedSprite->_spriteAnimation,
             pVVar5 != (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0)) {
            BaseSpriteAnimation__Play(pVVar5,_STR__trigger_,(void *)0x0);
            if (self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
              PhaserSprite__setVisible(self->_animatedSprite,true,(void *)0x0);
              if (self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                pVVar7 = self->_animatedSprite->_spriteAnimation;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)_MI_OnTriggerAnimComplete__,(void *)0x0);
                key = _STR__trigger_;
                if (pVVar7 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                  if (cRam0000000008647432 == '\0') {
                    init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                    cRam0000000008647432 = '\x01';
                  }
                  pvVar3 = *(void **)(pVVar7 + 0x30);
                  pVStack_68 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
                  if (pvVar3 != (void *)0x0) {
                    bVar1 = Dictionary_object__object___TryGetValue
                                      (pvVar3,key,&pVStack_68,
                                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                    if (bVar1) {
                      if (pVStack_68 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0)
                      goto LAB_073ab848;
                      FrameAnimationData__AddCompletionCallback(pVStack_68,self_01,(void *)0x0);
                    }
                    pDVar6 = self->_pulseTween;
                    if ((pDVar6 != (DG_Tweening_Sequence *)0x0) && (pDVar6->active != false)) {
                      TweenExtensions__Kill((DG_Tweening_Tween *)pDVar6,false,(void *)0x0);
                    }
                    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    pDVar6 = DOTween__Sequence((void *)0x0);
                    self->_pulseTween = pDVar6;
                    write_barrier(&self->_pulseTween,pDVar6);
                    pDVar6 = self->_pulseTween;
                    pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
                    DOGetter_float____ctor(pvVar3,self,(int)_MI__SetupAura_b__21_0__,(void *)0x0);
                    pvVar4 = (void *)object_new(_DOSetter_float__TypeInfo);
                    DOSetter_float____ctor(pvVar4,self,(int)_MI__SetupAura_b__21_1__,(void *)0x0);
                    pvVar3 = DOTween__To(pvVar3,pvVar4,self->_pulseSizeModifier + 1.0,
                                         self->_pulseDurationMs,(void *)0x0);
                    t = TweenSettingsExtensions__SetEase_object_
                                  (pvVar3,self->_pulseEaseType,
                                   _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                    TweenSettingsExtensions__Append(pDVar6,t,(void *)0x0);
                    TweenSettingsExtensions__SetLoops_object_
                              (self->_pulseTween,-1,1,_MI_SetLoops_Sequence___);
                    TweenExtensions__SetGameId(self->_pulseTween,(void *)0x0);
                    spriteRenderer = self->_renderer;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    RenderingExtensions__SetDepth(spriteRenderer,-0x3ea,(void *)0x0);
                    if (self->_animatedSprite !=
                        (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                      PhaserSprite__setDepth(self->_animatedSprite,-0x3ea,(void *)0x0);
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
  }
LAB_073ab848:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073abb9c Wilson.Objects.Weapons.GalaxyWeapon$$OnTriggerAnimComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__OnTriggerAnimComplete(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  VampireSurvivors_Graphics_BaseSpriteAnimation *self_00;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864e3a9 & 1) == 0) {
    auVar2 = init_metadata(&STR__idle_);
    bRam000000000864e3a9 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_animatedSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (self_00 = (VampireSurvivors_Graphics_BaseSpriteAnimation *)
                self->_animatedSprite->_spriteAnimation, uVar1 = 0,
     self_00 != (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0)) {
    BaseSpriteAnimation__Play(self_00,_STR__idle_,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar1,auVar2._8_8_);
}


//@@ 073ab2a4 Wilson.Objects.Weapons.GalaxyWeapon$$UpdateRendererScaleToArea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyWeapon__UpdateRendererScaleToArea(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  UnityEngine_Transform *self_00;
  long lVar1;
  float fVar2;
  UnityEngine_Vector3 value;
  
  if (self->_renderer != (UnityEngine_SpriteRenderer *)0x0) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_renderer,(void *)0x0);
    if (cRam000000000862eddc == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862eddc = '\x01';
    }
    if (self_00 != (UnityEngine_Transform *)0x0) {
      fVar2 = self->auraScale;
      lVar1 = *(long *)(_Vector3_TypeInfo + 0xb8);
      value.z = *(float *)(lVar1 + 0x14) * fVar2;
      value.x = fVar2 * *(float *)(lVar1 + 0xc);
      value.y = fVar2 * *(float *)(lVar1 + 0x10);
      Transform__set_localScale(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073abbf8 Wilson.Objects.Weapons.GalaxyWeapon$$.ctor

void GalaxyWeapon___ctor(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Weapons_Weapon_c *pVVar2;
  void *extraout_x1;
  
  if ((bRam000000000864e3aa & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e3aa = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_pulseSizeModifier = 0.2;
  self->auraScale = 4.0;
  self->_pulseDurationMs = 1.0;
  self->_auraSpriteRadius = 16.0;
  self->_yOriginOffset = 0.16;
  self->_currentPulseModifier = 1.0;
  if (iVar1 == 0) {
    rt_class_init(pVVar2,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073abc74 Wilson.Objects.Weapons.GalaxyWeapon$$<SetupAura>b__21_0

float GalaxyWeapon___SetupAura_b__21_0(Wilson_Objects_Weapons_GalaxyWeapon *self,void *a1)

{
  return self->_currentPulseModifier;
}


//@@ 073abc7c Wilson.Objects.Weapons.GalaxyWeapon$$<SetupAura>b__21_1

void GalaxyWeapon___SetupAura_b__21_1(Wilson_Objects_Weapons_GalaxyWeapon *self,float x,void *a2)

{
  self->_currentPulseModifier = x;
  return;
}


//@@ 073bc9f0 Wilson.Objects.Weapons.RealmOfGhyranWeapon$$PAmount

float RealmOfGhyranWeapon__PAmount(Wilson_Objects_Weapons_RealmOfGhyranWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073bc9f8 Wilson.Objects.Weapons.RealmOfGhyranWeapon$$PPower

float RealmOfGhyranWeapon__PPower(Wilson_Objects_Weapons_RealmOfGhyranWeapon *self,void *a1)

{
  return self->_healAmount;
}


//@@ 073bca00 Wilson.Objects.Weapons.RealmOfGhyranWeapon$$ResetFiringTimer

void RealmOfGhyranWeapon__ResetFiringTimer
               (Wilson_Objects_Weapons_RealmOfGhyranWeapon *self,void *a1)

{
  if (self->_firingTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073bca14 Wilson.Objects.Weapons.RealmOfGhyranWeapon$$.ctor

void RealmOfGhyranWeapon___ctor(Wilson_Objects_Weapons_RealmOfGhyranWeapon *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e446 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e446 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Weapon_TypeInfo,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073be510 Wilson.Objects.Weapons.SkullGemCannonWeapon$$get_GemValue

float SkullGemCannonWeapon__get_GemValue(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  return self->GemValue;
}


//@@ 073be518 Wilson.Objects.Weapons.SkullGemCannonWeapon$$set_GemValue

void SkullGemCannonWeapon__set_GemValue
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,float value,void *a2)

{
  self->GemValue = value;
  return;
}


//@@ 073be520 Wilson.Objects.Weapons.SkullGemCannonWeapon$$get_GemFrame

System_String *
SkullGemCannonWeapon__get_GemFrame(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  return self->GemFrame;
}


//@@ 073be528 Wilson.Objects.Weapons.SkullGemCannonWeapon$$set_GemFrame

void SkullGemCannonWeapon__set_GemFrame
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,System_String *value,void *a2)

{
  self->GemFrame = value;
  write_barrier(&self->GemFrame);
  return;
}


//@@ 073be538 Wilson.Objects.Weapons.SkullGemCannonWeapon$$OnStart

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkullGemCannonWeapon__OnStart(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Pools_BulletPool *pVVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  VampireSurvivors_Objects_Projectiles_Projectile *projectilePrefab;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  
  if ((bRam000000000864e453 & 1) == 0) {
    init_metadata(&ArcadePhysicsCallback_TypeInfo);
    init_metadata(&BulletPool_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_OnExplosionOverlapsDestructible__);
    init_metadata(&MI_OnExplosionOverlapsEnemy__);
    init_metadata(&STR__SkullGemCannonExplosion_Destructibles_);
    init_metadata(&STR__SkullGemCannonExplosion_Enemies_);
    bRam000000000864e453 = 1;
  }
  Weapon__OnStart((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  projectilePrefab = self->_ExplosionProjectilePrefab;
  pVVar1 = (VampireSurvivors_Objects_Pools_BulletPool *)object_new(BulletPool_TypeInfo);
  BulletPool___ctor(pVVar1,projectilePrefab,0x14,(void *)0x0);
  self->_explosionPool = pVVar1;
  write_barrier(&self->_explosionPool,pVVar1);
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0)) &&
      (pPVar3->physics != (ArcadePhysics *)0x0)) &&
     (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    pFVar6 = *(Factory **)(pPVar3->physics + 0x30);
    pVVar1 = self->_explosionPool;
    pPVar7 = pVVar2->Enemies;
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnExplosionOverlapsEnemy__,(void *)0x0);
    if ((pFVar6 != (Factory *)0x0) &&
       (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,(ArcadePhysicsCallback *)0x0,
                                  (CallbackContext *)0x0,(void *)0x0), pCVar5 != (Collider *)0x0)) {
      Collider__setName(pCVar5,_STR__SkullGemCannonExplosion_Enemies_,(void *)0x0);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          ((pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0 &&
           (pPVar3->physics != (ArcadePhysics *)0x0)))) &&
         (pVVar2 = GM_TypeInfo->statics->Core,
         pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        pFVar6 = *(Factory **)(pPVar3->physics + 0x30);
        pVVar1 = self->_explosionPool;
        pPVar7 = GameManager__get_Destructibles(pVVar2,(void *)0x0);
        pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar4,self,(int)_MI_OnExplosionOverlapsDestructible__,(void *)0x0);
        if ((pFVar6 != (Factory *)0x0) &&
           (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,(ArcadePhysicsCallback *)0x0,
                                      (CallbackContext *)0x0,(void *)0x0), pCVar5 != (Collider *)0x0
           )) {
          Collider__setName(pCVar5,_STR__SkullGemCannonExplosion_Destructibles_,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073be768 Wilson.Objects.Weapons.SkullGemCannonWeapon$$PAmount

float SkullGemCannonWeapon__PAmount(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073be770 Wilson.Objects.Weapons.SkullGemCannonWeapon$$PPower

float SkullGemCannonWeapon__PPower(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  return self->GemValue;
}


//@@ 073be778 Wilson.Objects.Weapons.SkullGemCannonWeapon$$ResetFiringTimer

void SkullGemCannonWeapon__ResetFiringTimer
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  if (self->_firingTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073be78c Wilson.Objects.Weapons.SkullGemCannonWeapon$$OnBulletOverlapsEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SkullGemCannonWeapon__OnBulletOverlapsEnemy
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Component *self_00;
  long *plVar6;
  UnityEngine_Transform *self_01;
  void *a2;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Vector3 UVar12;
  
  if ((bRam000000000864e454 & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyController___);
    init_metadata(&MI_GetComponent_Projectile___);
    bRam000000000864e454 = 1;
  }
  if (first != (void *)0x0) {
    lVar7 = *(long *)first;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_073be83c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073be83c:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (self_00 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_EnemyController___),
       self_00 != (UnityEngine_Component *)0x0)) {
      if (*(char *)((long)&self_00[0x24].m_CachedPtr.m_value + 4) != '\0') {
        return false;
      }
      if (second != (void *)0x0) {
        lVar7 = *(long *)second;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
              goto LAB_073be8c0;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073be8c0:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
           (plVar6 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___),
           plVar6 != (long *)0x0)) {
          uVar8 = (**(code **)(*plVar6 + 0x398))(plVar6,self_00,*(undefined8 *)(*plVar6 + 0x3a0));
          if ((uVar8 & 1) == 0) {
            uVar10 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
            *(undefined4 *)((long)&self_00[0x19].m_CachedPtr.m_value + 4) = uVar10;
            iVar2 = Weapon__get_VfxType((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0)
            ;
            uVar11 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            iVar1 = self->_equipmentType;
            iVar3 = Weapon__get_DamageType
                              ((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
            (**(code **)&self_00->klass[4].field_0x68)
                      (uVar10,uVar11,self_00,iVar2,iVar1,0,iVar3,
                       *(undefined8 *)&self_00->klass[4].field_0x70);
            Weapon__TrackDamage((VampireSurvivors_Objects_Weapons_Weapon *)self,
                                *(float *)((long)&self_00[0x19].m_CachedPtr.m_value + 4),(void *)0x0
                               );
            self_01 = Component__get_transform(self_00,(void *)0x0);
            if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_073be9c4;
            UVar12 = Transform__get_position(self_01,(void *)0x0);
            SkullGemCannonWeapon__TriggerExplosion(self,UVar12._0_8_,a2);
          }
          return false;
        }
      }
    }
  }
LAB_073be9c4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073be9e8 Wilson.Objects.Weapons.SkullGemCannonWeapon$$OnExplosionOverlapsEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SkullGemCannonWeapon__OnExplosionOverlapsEnemy
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if ((bRam000000000864e455 & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyController___);
    init_metadata(&MI_GetComponent_Projectile___);
    bRam000000000864e455 = 1;
  }
  if (first != (void *)0x0) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_073bea98;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073bea98:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (plVar6 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_EnemyController___),
       plVar6 != (long *)0x0)) {
      if (*(char *)((long)plVar6 + 0x374) != '\0') {
        return false;
      }
      if (second != (void *)0x0) {
        lVar8 = *(long *)second;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_073beb1c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073beb1c:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
           (plVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___),
           plVar7 != (long *)0x0)) {
          uVar9 = (**(code **)(*plVar7 + 0x398))(plVar7,plVar6,*(undefined8 *)(*plVar7 + 0x3a0));
          if ((uVar9 & 1) != 0) {
            return false;
          }
          uVar11 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          *(undefined4 *)((long)plVar6 + 0x26c) = uVar11;
          iVar2 = Weapon__get_VfxType((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
          uVar12 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
          iVar1 = self->_equipmentType;
          iVar3 = Weapon__get_DamageType
                            ((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
          (**(code **)(*plVar6 + 0x648))
                    (uVar11,uVar12,plVar6,iVar2,iVar1,0,iVar3,*(undefined8 *)(*plVar6 + 0x650));
          Weapon__TrackDamage((VampireSurvivors_Objects_Weapons_Weapon *)self,
                              *(float *)((long)plVar6 + 0x26c),(void *)0x0);
          return false;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bec04 Wilson.Objects.Weapons.SkullGemCannonWeapon$$OnExplosionOverlapsDestructible

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SkullGemCannonWeapon__OnExplosionOverlapsDestructible
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)

{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  
  if ((bRam000000000864e456 & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&MI_GetComponent_Destructible___);
    init_metadata(&MI_GetComponent_Projectile___);
    bRam000000000864e456 = 1;
  }
  if (first != (void *)0x0) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073becb0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073becb0:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Destructible___),
       second != (void *)0x0)) {
      lVar5 = *(long *)second;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
            goto LAB_073bed28;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073bed28:
      pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
      if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
         (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
         plVar4 != (long *)0x0)) {
        uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar3,*(undefined8 *)(*plVar4 + 0x3a0));
        if ((uVar6 & 1) == 0) {
          auVar8 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          if (plVar3 == (long *)0x0) goto LAB_073bedb8;
          (**(code **)(*plVar3 + 0x398))
                    (auVar8,0x3f800000,plVar3,1,0,1,0,*(undefined8 *)(*plVar3 + 0x3a0));
        }
        return false;
      }
    }
  }
LAB_073bedb8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073be9c8 Wilson.Objects.Weapons.SkullGemCannonWeapon$$TriggerExplosion

void SkullGemCannonWeapon__TriggerExplosion
               (Wilson_Objects_Weapons_SkullGemCannonWeapon *self,UnityEngine_Vector2 pos,void *a2)

{
  if (self->_explosionPool != (VampireSurvivors_Objects_Pools_BulletPool *)0x0) {
    BulletPool__SpawnAt(self->_explosionPool,pos.x,pos.y,
                        (VampireSurvivors_Objects_Weapons_Weapon *)self,0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bedbc Wilson.Objects.Weapons.SkullGemCannonWeapon$$Cleanup

void SkullGemCannonWeapon__Cleanup(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  if (self->_firingTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingTimer,(void *)0x0);
  }
  if (self->_projectilePool != (VampireSurvivors_Objects_Pools_BulletPool *)0x0) {
    BulletPool__Cleanup(self->_projectilePool,(void *)0x0);
  }
  if (self->_explosionPool != (VampireSurvivors_Objects_Pools_BulletPool *)0x0) {
    BulletPool__Cleanup(self->_explosionPool,(void *)0x0);
    return;
  }
  return;
}


//@@ 073bee00 Wilson.Objects.Weapons.SkullGemCannonWeapon$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkullGemCannonWeapon___ctor(Wilson_Objects_Weapons_SkullGemCannonWeapon *self,void *a1)

{
  void *pvVar1;
  
  if ((bRam000000000864e457 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    init_metadata(&STR__Pickup_SkullGem_Blue_);
    bRam000000000864e457 = 1;
  }
  pvVar1 = _STR__Pickup_SkullGem_Blue_;
  self->GemValue = 1.0;
  self->GemFrame = pvVar1;
  write_barrier(&self->GemFrame);
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 0742df28 Wilson.Objects.Projectiles.GalaxyProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GalaxyProjectile__InitProjectile
               (Wilson_Objects_Projectiles_GalaxyProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_GalaxyWeapon_c *pWVar2;
  ArcadeTransform *self_00;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar3;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  UnityEngine_Transform *self_02;
  void *a1;
  Wilson_Objects_Weapons_GalaxyWeapon *pWVar5;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar6;
  UnityEngine_Transform *self_03;
  float duration;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e827 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_SyncCollider__);
    init_metadata(&GalaxyWeapon_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&UpdateDesynced_TypeInfo);
    bRam000000000864e827 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  pWVar2 = GalaxyWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_GalaxyWeapon *)0x0;
  }
  else {
    bVar1 = GalaxyWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Weapons_GalaxyWeapon *)0x0;
    }
    else {
      pWVar5 = (Wilson_Objects_Weapons_GalaxyWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_GalaxyWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != GalaxyWeapon_TypeInfo) {
        pWVar5 = (Wilson_Objects_Weapons_GalaxyWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_GalaxyWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  write_barrier(&self->_trueWeapon,weapon);
  pBVar6 = self->body;
  self->_isCullable = false;
  if (pBVar6 != (BaseBody *)0x0) {
    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar6->klass->field_0x130) &&
       (*(Body_c **)
         (*(long *)&pBVar6->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) ==
        Body_TypeInfo)) {
      self_00 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,(void *)0x0)
      ;
      pBVar6[1]._transform = self_00;
      write_barrier(&pBVar6[1]._transform,self_00);
    }
  }
  pVVar3 = self->_weapon;
  if (pVVar3 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    duration = (float)(*pVVar3->klass->vt_PInterval)(pVVar3,pVVar3->klass->mi_PInterval);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
    pVVar4 = TimerHelper__RegisterMillis
                       (duration,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_expireTimer = pVVar4;
    write_barrier();
    GalaxyProjectile__SyncCollider(self,a1);
    if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
      self_03 = self->_cachedTransform;
      self_02 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
      if ((self_02 != (UnityEngine_Transform *)0x0) &&
         (value = Transform__get_position(self_02,(void *)0x0),
         self_03 != (UnityEngine_Transform *)0x0)) {
        Transform__set_position(self_03,value,(void *)0x0);
        spriteRenderer = self->_renderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetVisible(spriteRenderer,false,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0742e280 Wilson.Objects.Projectiles.GalaxyProjectile$$InternalUpdate

void GalaxyProjectile__InternalUpdate(Wilson_Objects_Projectiles_GalaxyProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  void *a1_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  GalaxyProjectile__SyncCollider(self,a1_00);
  if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
    if ((self_00 != (UnityEngine_Transform *)0x0) &&
       (value = Transform__get_position(self_00,(void *)0x0),
       self_01 != (UnityEngine_Transform *)0x0)) {
      Transform__set_position(self_01,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0742e1b0 Wilson.Objects.Projectiles.GalaxyProjectile$$SyncCollider

void GalaxyProjectile__SyncCollider(Wilson_Objects_Projectiles_GalaxyProjectile *self,void *a1)

{
  BaseBody *pBVar1;
  UnityEngine_Transform *pUVar2;
  float fVar3;
  Unity_Mathematics_float2 UVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  
  if (self->_trueWeapon != (Wilson_Objects_Weapons_GalaxyWeapon *)0x0) {
    fVar3 = GalaxyWeapon__get_Radius(self->_trueWeapon,(void *)0x0);
    pBVar1 = self->body;
    if (pBVar1 != (BaseBody *)0x0) {
      (*pBVar1->klass->vt_setCircle)(pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
      pBVar1 = self->body;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UVar6 = Transform__get_position(pUVar2,(void *)0x0);
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar7 = Transform__get_position(pUVar2,(void *)0x0);
          if (pBVar1 != (BaseBody *)0x0) {
            (pBVar1->_position).x = UVar6.x - fVar3 / 100.0;
            (pBVar1->_position).y = UVar7.y - fVar3 / 100.0;
            pBVar1 = self->body;
            if (pBVar1 != (BaseBody *)0x0) {
              UVar4 = pBVar1->_position;
              UVar5.x = UVar4.x + (pBVar1->_halfSize).x;
              UVar5.y = UVar4.y + (pBVar1->_halfSize).y;
              pBVar1->MinX = UVar4.x;
              pBVar1->MinY = UVar4.y;
              pBVar1->MaxX = UVar4.x + (pBVar1->_size).x;
              pBVar1->MaxY = UVar4.y + (pBVar1->_size).y;
              pBVar1->_center = UVar5;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0742e2d0 Wilson.Objects.Projectiles.GalaxyProjectile$$Despawn

void GalaxyProjectile__Despawn(Wilson_Objects_Projectiles_GalaxyProjectile *self,void *a1)

{
  if (self->_hitboxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_hitboxTimer,(void *)0x0);
  }
  if (self->_expireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_expireTimer,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 0742e308 Wilson.Objects.Projectiles.GalaxyProjectile$$.ctor

void GalaxyProjectile___ctor(Wilson_Objects_Projectiles_GalaxyProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e828 & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e828 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07440bf8 Wilson.Objects.Projectiles.RealmOfGhyranProjectile$$InitProjectile

void RealmOfGhyranProjectile__InitProjectile
               (Wilson_Objects_Projectiles_RealmOfGhyranProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_RealmOfGhyranWeapon_c *pWVar2;
  void *a1;
  Wilson_Objects_Weapons_RealmOfGhyranWeapon *pWVar3;
  
  if ((bRam000000000864e8b3 & 1) == 0) {
    init_metadata(&RealmOfGhyranWeapon_TypeInfo);
    bRam000000000864e8b3 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  pWVar2 = RealmOfGhyranWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_RealmOfGhyranWeapon *)0x0;
  }
  else {
    bVar1 = RealmOfGhyranWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = (Wilson_Objects_Weapons_RealmOfGhyranWeapon *)0x0;
    }
    else {
      pWVar3 = (Wilson_Objects_Weapons_RealmOfGhyranWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_RealmOfGhyranWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          RealmOfGhyranWeapon_TypeInfo) {
        pWVar3 = (Wilson_Objects_Weapons_RealmOfGhyranWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_RealmOfGhyranWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  write_barrier(&self->_trueWeapon,weapon);
  RealmOfGhyranProjectile__NormalAttack(self,a1);
  return;
}


//@@ 07440ce8 Wilson.Objects.Projectiles.RealmOfGhyranProjectile$$NormalAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RealmOfGhyranProjectile__NormalAttack
               (Wilson_Objects_Projectiles_RealmOfGhyranProjectile *self,void *a1)

{
  BaseBody *pBVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *pUVar2;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar5;
  DG_Tweening_TweenCallback *self_01;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar6;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e8b4 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e8b4 = 1;
  }
  pBVar1 = self->body;
  if (pBVar1 != (BaseBody *)0x0) {
    (*pBVar1->klass->vt_setCircle)(self->_radius,pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
    if ((self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) &&
       (self_00 = self->_weapon->Owner,
       self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
      self->_cachedOwnerTransform = pUVar2;
      write_barrier(&self->_cachedOwnerTransform,pUVar2);
      pUVar2 = self->_cachedTransform;
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        Transform__set_localScale
                  (pUVar2,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
        spriteRenderer = self->_renderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetAlpha(spriteRenderer,0.2,(void *)0x0);
        RenderingExtensions__SetVisible(self->_renderer,true,(void *)0x0);
        RenderingExtensions__SetBlendMode(self->_renderer,1,(void *)0x0);
        pDVar3 = self->_alphaTween;
        if (pDVar3 != (DG_Tweening_Tween *)0x0) {
          TweenExtensions__Kill(pDVar3,false,(void *)0x0);
        }
        pvVar4 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,0.3,(void *)0x0);
        pDVar3 = TweenSettingsExtensions__SetEase_object_
                           (pvVar4,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
        self->_alphaTween = pDVar3;
        write_barrier(&self->_alphaTween,pDVar3);
        TweenExtensions__SetGameId(self->_alphaTween,(void *)0x0);
        pVVar5 = self->_weapon;
        if (pVVar5 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          fVar6 = (float)(*pVVar5->klass->vt_PArea)(pVVar5,pVVar5->klass->mi_PArea);
          pDVar3 = self->_scaleTween;
          if (pDVar3 != (DG_Tweening_Tween *)0x0) {
            TweenExtensions__Kill(pDVar3,false,(void *)0x0);
          }
          endValue.x = fVar6 + fVar6;
          endValue.y = endValue.x;
          endValue.z = endValue.x;
          pvVar4 = ShortcutExtensions__DOScale(self->_cachedTransform,endValue,0.3,(void *)0x0);
          pvVar4 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
          pDVar3 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar4,self_01,
                              _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          self->_scaleTween = pDVar3;
          write_barrier(&self->_scaleTween,pDVar3);
          TweenExtensions__SetGameId(self->_scaleTween,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07440f7c Wilson.Objects.Projectiles.RealmOfGhyranProjectile$$InternalUpdate

void RealmOfGhyranProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_RealmOfGhyranProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  
  if (self->_cachedOwnerTransform != (UnityEngine_Transform *)0x0) {
    self_00 = self->_cachedTransform;
    value = Transform__get_position(self->_cachedOwnerTransform,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_position(self_00,value,(void *)0x0);
      Projectile__InternalUpdate
                ((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07440fc4 Wilson.Objects.Projectiles.RealmOfGhyranProjectile$$Despawn

void RealmOfGhyranProjectile__Despawn
               (Wilson_Objects_Projectiles_RealmOfGhyranProjectile *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  
  pDVar1 = self->_alphaTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  self->_alphaTween = (DG_Tweening_Tween *)0x0;
  write_barrier(&self->_alphaTween,0);
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  self->_scaleTween = (DG_Tweening_Tween *)0x0;
  write_barrier(&self->_scaleTween,0);
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07441044 Wilson.Objects.Projectiles.RealmOfGhyranProjectile$$.ctor

void RealmOfGhyranProjectile___ctor
               (Wilson_Objects_Projectiles_RealmOfGhyranProjectile *self,void *a1)

{
  VampireSurvivors_Objects_Projectiles_Projectile_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e8b5 & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e8b5 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_radius = 16.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07441c18 Wilson.Objects.Projectiles.SkullGemCannonProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkullGemCannonProjectile__InitProjectile
               (Wilson_Objects_Projectiles_SkullGemCannonProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  int iVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  void *a2;
  bool bVar3;
  UnityEngine_Sprite *pUVar4;
  BaseBody *pBVar5;
  void *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Data_Weapons_WeaponData *pVVar6;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar7;
  System_String *spriteName;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_68;
  
  if ((bRam000000000864e8bc & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&SkullGemCannonWeapon_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__WS_Items_);
    init_metadata(&STR__Pickup_SkullGem_Blue_);
    bRam000000000864e8bc = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pUVar4 = SpriteManager__GetSprite(_STR__Pickup_SkullGem_Blue_,_STR__WS_Items_,true,(void *)0x0);
  ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar4,(void *)0x0);
  pBVar5 = self->body;
  if (pBVar5 != (BaseBody *)0x0) {
    (*pBVar5->klass->vt_setCircle)(0x41000000,pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar10 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      value.z = UVar10.z;
      fVar8 = Random__get_value((void *)0x0);
      iVar1 = self->_indexInWeapon;
      fVar9 = Random__get_value((void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        value.y = UVar10.y + (fVar9 + -0.5) * (float)self->_indexInWeapon * 0.099999994;
        value.x = UVar10.x + (fVar8 + -0.5) * (float)iVar1 * 0.099999994;
        Transform__set_position(self->_cachedTransform,value,(void *)0x0);
        (*self->klass->vt_AimForRandomEnemy)(self,1,self->klass->mi_AimForRandomEnemy);
        if ((self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) &&
           (pVVar6 = self->_weapon->_currentWeaponData,
           pVVar6 != (VampireSurvivors_Data_Weapons_WeaponData *)0x0)) {
          bVar3 = (pVVar6->volume).hasValue;
          fVar8 = (pVVar6->volume).value;
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,(void *)0x0);
          a2 = _MI_Nullable_float___ctor__;
          if (self_00 != (void *)0x0) {
            uStack_68 = 0;
            fVar9 = 0.15;
            if (bVar3 != false) {
              fVar9 = fVar8;
            }
            *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
            Nullable_float____ctor((Nullable_float)&uStack_68,fVar9,a2);
            pVVar2 = SoundManager_TypeInfo;
            *(undefined8 *)((long)self_00 + 0x14) = uStack_68;
            if (*(int *)&pVVar2->field_0xe4 == 0) {
              rt_class_init();
            }
            SoundManager__PlaySound
                      (0x1450,self_00,200.0,0xc,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                       (void *)0x0);
            if ((self->_renderer != (UnityEngine_SpriteRenderer *)0x0) &&
               (self_01 = Component__get_transform
                                    ((UnityEngine_Component *)self->_renderer,(void *)0x0),
               self_01 != (UnityEngine_Transform *)0x0)) {
              UVar10 = Transform__get_localEulerAngles(self_01,(void *)0x0);
              value_00.z = -90.0;
              value_00.x = (float)(int)UVar10._0_8_;
              value_00.y = (float)(int)((ulong)UVar10._0_8_ >> 0x20);
              Transform__set_localEulerAngles(self_01,value_00,(void *)0x0);
              pVVar7 = self->_weapon;
              if (pVVar7 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                if ((((byte)SkullGemCannonWeapon_TypeInfo->field_0x130 <=
                      (byte)pVVar7->klass->field_0x130) &&
                    (*(Wilson_Objects_Weapons_SkullGemCannonWeapon_c **)
                      (*(long *)&pVVar7->klass->field_0xc8 +
                       (ulong)(byte)SkullGemCannonWeapon_TypeInfo->field_0x130 * 8 + -8) ==
                     SkullGemCannonWeapon_TypeInfo)) &&
                   (bVar3 = String__IsNullOrEmpty
                                      (*(System_String **)((long)&pVVar7[1].m_CachedPtr.m_value + 3)
                                       ,(void *)0x0), !bVar3)) {
                  spriteName = *(System_String **)((long)&pVVar7[1].m_CachedPtr.m_value + 3);
                  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  pUVar4 = SpriteManager__GetSprite(spriteName,_STR__WS_Items_,true,(void *)0x0);
                  ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar4,(void *)0x0);
                }
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07441f9c Wilson.Objects.Projectiles.SkullGemCannonProjectile$$InternalUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkullGemCannonProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_SkullGemCannonProjectile *self,void *a1)

{
  BaseBody *pBVar1;
  UnityEngine_Transform *self_00;
  float angle;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if ((self->_sprite != (ArcadeSprite *)0x0) &&
     (pBVar1 = self->_sprite->body, pBVar1 != (BaseBody *)0x0)) {
    self_00 = self->_cachedTransform;
    velocity = float2__op_Implicit(pBVar1->_velocity,(void *)0x0);
    angle = Projectile__AngleFromVelocity
                      ((VampireSurvivors_Objects_Projectiles_Projectile *)self,velocity,(void *)0x0)
    ;
    if (cRam000000000862ed11 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (angle,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       (void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_rotation(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07442048 Wilson.Objects.Projectiles.SkullGemCannonProjectile$$OnHasHitAnObject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkullGemCannonProjectile__OnHasHitAnObject
               (Wilson_Objects_Projectiles_SkullGemCannonProjectile *self,void *other,void *a2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000864e8bd & 1) == 0) {
    init_metadata(&IDamageable_TypeInfo);
    bRam000000000864e8bd = 1;
  }
  if (other == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  lVar3 = *(long *)other;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_074420d4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_074420d4:
  uVar4 = (*(code *)*puVar2)(other,puVar2[1]);
  if (((uVar4 & 1) == 0) && (iVar1 = self->_penetrating + -1, self->_penetrating = iVar1, iVar1 < 1)
     ) {
                    /* WARNING: Could not recover jumptable at 0x0744211c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  return;
}


//@@ 07442124 Wilson.Objects.Projectiles.SkullGemCannonProjectile$$.ctor

void SkullGemCannonProjectile___ctor
               (Wilson_Objects_Projectiles_SkullGemCannonProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e8be & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e8be = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


