//@@ 06e9cf8c Wilson.Objects.DeathstrikeMissileReticule$$Target
void DeathstrikeMissileReticule__Target
               (DeathstrikeMissileReticule *self,UnityEngine_Transform *target,
               void *a2)
{
  SoundManager_c *pVVar1;
  DG_Tweening_Sequence *pDVar2;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_Transform *target_00;
  void *self_00;
  void *a1;
  float fVar4;
  undefined8 uStack_38;
  self->reticuleTarget = target;
  if (self->spawned != false) {
    return;
  }
  DeathstrikeMissileReticule__Reset(self,a1);
  pDVar2 = self->fadeSequence;
  fVar4 = self->fadeInTime;
  self->spawned = true;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,NULL);
  }
  fVar4 = fVar4 * 0.001;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar2 = DOTween__Sequence(NULL);
  self->fadeSequence = pDVar2;
  pDVar2 = self->fadeSequence;
  pDVar3 = DOTweenModuleSprite__DOFade(self->spriteRenderer,self->toAlpha,fVar4,NULL);
  TweenSettingsExtensions__Append(pDVar2,pDVar3,NULL);
  pDVar2 = self->fadeSequence;
  target_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  pDVar3 = ShortcutExtensions__DOScale(target_00,self->toScale,fVar4,NULL);
  TweenSettingsExtensions__Join(pDVar2,pDVar3,NULL);
  TweenExtensions__SetGameId(self->fadeSequence,NULL);
  if (self->spriteAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->spriteAnimation,_STR__Target_,
               NULL);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    if (self_00 != NULL) {
      *(undefined4 *)((long)self_00 + 0x20) = 0;
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1496,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06e9d25c Wilson.Objects.DeathstrikeMissileReticule$$Target
void DeathstrikeMissileReticule__Target
               (DeathstrikeMissileReticule *self,
               EnemyController *target,void *a2)
{
  UnityEngine_Transform *target_00;
  if (target != NULL) {
    target_00 = Component__get_transform((UnityEngine_Component *)target,NULL);
    DeathstrikeMissileReticule__Target(self,target_00,a2);
    return;
  }
  throw_null();
}
//@@ 06e9d288 Wilson.Objects.DeathstrikeMissileReticule$$Target
void DeathstrikeMissileReticule__Target
               (DeathstrikeMissileReticule *self,
               CharacterController *target,void *a2)
{
  UnityEngine_Transform *target_00;
  if (target != NULL) {
    target_00 = Component__get_transform((UnityEngine_Component *)target,NULL);
    DeathstrikeMissileReticule__Target(self,target_00,a2);
    return;
  }
  throw_null();
}
//@@ 06e9d2b4 Wilson.Objects.DeathstrikeMissileReticule$$Stop
void DeathstrikeMissileReticule__Stop(DeathstrikeMissileReticule *self,void *a1)
{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target;
  DG_Tweening_TweenCallback *self_00;
  float fVar3;
  pDVar1 = self->fadeSequence;
  fVar3 = self->fadeOutTime;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = fVar3 * 0.001;
  pDVar1 = DOTween__Sequence(NULL);
  self->fadeSequence = pDVar1;
  pDVar1 = self->fadeSequence;
  pDVar2 = DOTweenModuleSprite__DOFade(self->spriteRenderer,self->fromAlpha,fVar3,NULL);
  TweenSettingsExtensions__Append(pDVar1,pDVar2,NULL);
  pDVar1 = self->fadeSequence;
  target = Component__get_transform((UnityEngine_Component *)self,NULL);
  pDVar2 = ShortcutExtensions__DOScale(target,self->fromScale,fVar3,NULL);
  TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
  TweenExtensions__SetGameId(self->fadeSequence,NULL);
  pDVar1 = self->fadeSequence;
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI_Cleanup__,NULL);
  TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Sequence___);
  return;
}
//@@ 06e9d428 Wilson.Objects.DeathstrikeMissileReticule$$Cleanup
void DeathstrikeMissileReticule__Cleanup(DeathstrikeMissileReticule *self,void *a1)
{
  DeathstrikeMissileReticule__Reset(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06e9d1a0 Wilson.Objects.DeathstrikeMissileReticule$$Reset
void DeathstrikeMissileReticule__Reset(DeathstrikeMissileReticule *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float alpha;
  UnityEngine_Vector3 value;
  self->spawned = false;
  if (self->fadeSequence != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->fadeSequence,false,NULL);
  }
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    value.x = self->fromScale;
    value.y = value.x;
    value.z = value.x;
    Transform__set_localScale(self_00,value,NULL);
    spriteRenderer = self->spriteRenderer;
    alpha = self->fromAlpha;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,alpha,NULL);
    self->reticuleTarget = NULL;
    return;
  }
  throw_null();
}
//@@ 06e9d444 Wilson.Objects.DeathstrikeMissileReticule$$Update
void DeathstrikeMissileReticule__Update(DeathstrikeMissileReticule *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 value;
  if ((bRam000000000864737b & 1) == 0) {
    bRam000000000864737b = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->reticuleTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    return;
  }
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (((self->reticuleTarget != NULL) &&
      (self_00 = Component__get_transform((UnityEngine_Component *)self->reticuleTarget,NULL)
      , self_00 != NULL)) &&
     (value = Transform__get_position(self_00,NULL), pUVar2 != NULL))
  {
    Transform__set_position(pUVar2,value,NULL);
    spriteRenderer = self->spriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,-1000,NULL);
    return;
  }
  throw_null();
}
//@@ 06e9d530 Wilson.Objects.DeathstrikeMissileReticule$$.ctor
void DeathstrikeMissileReticule___ctor(DeathstrikeMissileReticule *self,void *a1)
{
  undefined8 uVar1;
  uVar1 = NEON_fmov(0x3f800000,4);
  self->toAlpha = (float)(int)uVar1;
  self->toScale = (float)(int)((ulong)uVar1 >> 0x20);
  self->fadeInTime = 500.0;
  self->fadeOutTime = 500.0;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 07399e84 Wilson.Objects.Weapons.CinderblastBombWeapon$$get_invisibleProjectilePoolCount
int CinderblastBombWeapon__get_invisibleProjectilePoolCount
              (CinderblastBombWeapon *self,void *a1)
{
  int iVar1;
  if (self->_invisibleProjectilePool != NULL) {
    iVar1 = Group__countActive((Group *)self->_invisibleProjectilePool,true,NULL);
    return iVar1;
  }
  return 0;
}
//@@ 07399e9c Wilson.Objects.Weapons.CinderblastBombWeapon$$get_BurningDuration
float CinderblastBombWeapon__get_BurningDuration
                (CinderblastBombWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 07399eac Wilson.Objects.Weapons.CinderblastBombWeapon$$get_BurningDamage
float CinderblastBombWeapon__get_BurningDamage
                (CinderblastBombWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 07399ebc Wilson.Objects.Weapons.CinderblastBombWeapon$$Awake
void CinderblastBombWeapon__Awake(CinderblastBombWeapon *self,void *a1)
{
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  Projectile *projectilePrefab;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  Weapon__Awake((Weapon *)self,NULL);
  projectilePrefab = self->_invisibleProjectilePrefab;
  pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
  BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
  self->_invisibleProjectilePool = pVVar1;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((((pVVar2 != NULL) &&
       (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
      (pPVar3->physics != NULL)) &&
     (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL))
  {
    pFVar6 = (Factory *)pPVar3->physics->add;
    pVVar1 = self->_invisibleProjectilePool;
    pPVar7 = pVVar2->Enemies;
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL)
    ;
    if ((pFVar6 != NULL) &&
       (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                  NULL,NULL), pCVar5 != NULL)) {
      Collider__setName(pCVar5,_STR__Cinderblast_Enemies_,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          ((pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL &&
           (pPVar3->physics != NULL)))) &&
         (pVVar2 = GM_TypeInfo->statics->Core,
         pVVar2 != NULL)) {
        pFVar6 = (Factory *)pPVar3->physics->add;
        pVVar1 = self->_invisibleProjectilePool;
        pPVar7 = GameManager__get_Destructibles(pVVar2,NULL);
        pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
        if ((pFVar6 != NULL) &&
           (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                      NULL,NULL), pCVar5 != NULL
           )) {
          Collider__setName(pCVar5,_STR__Cinderblast_Destructibles_,NULL);
          self->_explosionType = 0x17bf;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739a0d8 Wilson.Objects.Weapons.CinderblastBombWeapon$$Fire
void CinderblastBombWeapon__Fire
               (CinderblastBombWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Vector2 UVar2;
  if ((self->_hasBeenFired == false) || (-1 < self->_grenadePendingAmount)) {
    UVar2 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    x = (UnityEngine_Object *)
        (*self->klass->vt_FireOneProjectile)
                  (UVar2.x,UVar2.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile
                  );
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      self->_hasBeenFired = true;
      self->_grenadePendingAmount = self->_grenadePendingAmount + -1;
    }
  }
  return;
}
//@@ 0739a194 Wilson.Objects.Weapons.CinderblastBombWeapon$$InternalUpdate
void CinderblastBombWeapon__InternalUpdate
               (CinderblastBombWeapon *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if ((self->_hasBeenFired != false) && (self->_grenadePendingAmount < 0)) {
    iVar1 = (*self->klass->vt_ActiveProjectileCount)(self,self->klass->mi_ActiveProjectileCount);
    if (iVar1 == 0) {
      iVar1 = (*self->klass->vt_ActiveSecondaryProjectileCount)
                        (self,self->klass->mi_ActiveSecondaryProjectileCount);
      if (((iVar1 == 0) && (self->_explosionSpawned != false)) &&
         ((a1_00 = extraout_x1,
          self->_invisibleProjectilePool == NULL ||
          (iVar1 = Group__countActive((Group *)self->_invisibleProjectilePool,true,NULL),
          a1_00 = extraout_x1_00, iVar1 == 0)))) {
        CinderblastBombWeapon__StopWeapon(self,a1_00);
        return;
      }
    }
  }
  return;
}
//@@ 0739a29c Wilson.Objects.Weapons.CinderblastBombWeapon$$SpawnExplosionAt
void CinderblastBombWeapon__SpawnExplosionAt
               (CinderblastBombWeapon *self,Unity_Mathematics_float2 pos,
               void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Vector2 UVar2;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (bVar1) {
      UVar2 = float2__op_Implicit(pos,NULL);
      (*self->klass->vt_FireOneProjectile)
                (UVar2.x,UVar2.y,self,0,self->_targetTransform,self->_invisibleProjectilePool,
                 self->klass->mi_FireOneProjectile);
      self->_explosionSpawned = true;
    }
    return;
  }
  throw_null();
}
//@@ 0739a310 Wilson.Objects.Weapons.CinderblastBombWeapon$$CheckArcanas
void CinderblastBombWeapon__CheckArcanas
               (CinderblastBombWeapon *self,void *a1)
{
  bool bVar1;
  ArcanaManager *pVVar2;
  FireExplosionWeapon *pVVar3;
  long lVar4;
  UnityEngine_Object *exists;
  Weapon__CheckArcanas((Weapon *)self,NULL);
  bVar1 = Weapon__HasActiveArcanaOfType
                    ((Weapon *)self,0x13,NULL);
  if (bVar1) {
    if ((self->_gameMan == NULL) ||
       (pVVar2 = self->_gameMan->_arcanaManager,
       pVVar2 == NULL)) {
LAB_0739a3dc:
      throw_null();
    }
    exists = (UnityEngine_Object *)pVVar2->_fireExplosionWeapon;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit(exists,NULL);
    if (bVar1) {
      if ((((self->_gameMan == NULL) ||
           (pVVar2 = self->_gameMan->_arcanaManager,
           pVVar2 == NULL)) ||
          (pVVar3 = pVVar2->_fireExplosionWeapon,
          pVVar3 == NULL)) ||
         ((self->_currentWeaponData == NULL ||
          (lVar4 = *(long *)(pVVar3 + 0x80), lVar4 == 0)))) goto LAB_0739a3dc;
      *(float *)(lVar4 + 0xd8) = self->_currentWeaponData->power * 0.5;
    }
  }
  return;
}
//@@ 0739a3e0 Wilson.Objects.Weapons.CinderblastBombWeapon$$GetFiringAnimation
int CinderblastBombWeapon__GetFiringAnimation
              (CinderblastBombWeapon *self,void *a1)
{
  return 2;
}
//@@ 0739a218 Wilson.Objects.Weapons.CinderblastBombWeapon$$StopWeapon
void CinderblastBombWeapon__StopWeapon(CinderblastBombWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17be);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->_hasBeenFired = false;
    self->_explosionSpawned = false;
    self->_grenadePendingAmount = 0;
    return;
  }
  throw_null();
}
//@@ 0739a3e8 Wilson.Objects.Weapons.CinderblastBombWeapon$$AddGrenade
void CinderblastBombWeapon__AddGrenade(CinderblastBombWeapon *self,void *a1)
{
  self->_grenadePendingAmount = self->_grenadePendingAmount + 1;
  return;
}
//@@ 0739a3f8 Wilson.Objects.Weapons.CinderblastBombWeapon$$DealDamage
void CinderblastBombWeapon__DealDamage
               (CinderblastBombWeapon *self,void *other,void *a2)
{
  void *a2_00;
  a2_00 = NULL;
  Weapon__DealDamage((Weapon *)self,other,NULL);
  CinderblastBombWeapon__ApplyBurningStatusEffect(self,other,a2_00);
  return;
}
//@@ 0739a424 Wilson.Objects.Weapons.CinderblastBombWeapon$$ApplyBurningStatusEffect
void CinderblastBombWeapon__ApplyBurningStatusEffect
               (CinderblastBombWeapon *self,void *other,void *a2)
{
  long *target;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float duration;
  float totalDotDamage;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  target = (long *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (target != NULL) {
    lVar3 = *target;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_0739a4f4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_0739a4f4:
    plVar2 = (long *)(*(code *)*puVar1)(target,puVar1[1]);
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_0739a560;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_0739a560:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      totalDotDamage =
           (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
      speedChange = self->_burningStatusMoveSpeedChange;
      if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BurningStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,duration,totalDotDamage
                 ,speedChange,NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,self,(StatusEffectData *)auStack_80,NULL
                 ,false,NULL);
    }
  }
  return;
}
//@@ 0739a634 Wilson.Objects.Weapons.CinderblastBombWeapon$$.ctor
void CinderblastBombWeapon___ctor(CinderblastBombWeapon *self,void *a1)
{
  Weapon_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e310 & 1) == 0) {
    bRam000000000864e310 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->_burningStatusMoveSpeedChange = 0.5;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0739b088 Wilson.Objects.Weapons.D6DiceWeapon$$get_ColliderRadius
float D6DiceWeapon__get_ColliderRadius(D6DiceWeapon *self,void *a1)
{
  return self->ColliderRadius;
}
//@@ 0739b090 Wilson.Objects.Weapons.D6DiceWeapon$$set_ColliderRadius
void D6DiceWeapon__set_ColliderRadius
               (D6DiceWeapon *self,float value,void *a2)
{
  self->ColliderRadius = value;
  return;
}
//@@ 0739b098 Wilson.Objects.Weapons.D6DiceWeapon$$get_TimeToExplodeMs
float D6DiceWeapon__get_TimeToExplodeMs(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->timeToExplodeMs;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar2 / (fVar1 * 0.001);
}
//@@ 0739b0d0 Wilson.Objects.Weapons.D6DiceWeapon$$get_ScaleOnGround
float D6DiceWeapon__get_ScaleOnGround(D6DiceWeapon *self,void *a1)
{
  return self->ScaleOnGround;
}
//@@ 0739b0d8 Wilson.Objects.Weapons.D6DiceWeapon$$set_ScaleOnGround
void D6DiceWeapon__set_ScaleOnGround(D6DiceWeapon *self,float value,void *a2)
{
  self->ScaleOnGround = value;
  return;
}
//@@ 0739b0e0 Wilson.Objects.Weapons.D6DiceWeapon$$get_ScaleAtPeak
float D6DiceWeapon__get_ScaleAtPeak(D6DiceWeapon *self,void *a1)
{
  return self->ScaleAtPeak;
}
//@@ 0739b0e8 Wilson.Objects.Weapons.D6DiceWeapon$$set_ScaleAtPeak
void D6DiceWeapon__set_ScaleAtPeak(D6DiceWeapon *self,float value,void *a2)
{
  self->ScaleAtPeak = value;
  return;
}
//@@ 0739b0f0 Wilson.Objects.Weapons.D6DiceWeapon$$get_RollSpeed
float D6DiceWeapon__get_RollSpeed(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->rollSpeed;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  return fVar2 * fVar1;
}
//@@ 0739b11c Wilson.Objects.Weapons.D6DiceWeapon$$get_DecelerationOnHit
float D6DiceWeapon__get_DecelerationOnHit(D6DiceWeapon *self,void *a1)
{
  return self->DecelerationOnHit;
}
//@@ 0739b124 Wilson.Objects.Weapons.D6DiceWeapon$$set_DecelerationOnHit
void D6DiceWeapon__set_DecelerationOnHit
               (D6DiceWeapon *self,float value,void *a2)
{
  self->DecelerationOnHit = value;
  return;
}
//@@ 0739b12c Wilson.Objects.Weapons.D6DiceWeapon$$get_BounceSpeed
float D6DiceWeapon__get_BounceSpeed(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->bounceSpeed;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  return fVar2 / fVar1;
}
//@@ 0739b158 Wilson.Objects.Weapons.D6DiceWeapon$$get_MinBounceHeight
float D6DiceWeapon__get_MinBounceHeight(D6DiceWeapon *self,void *a1)
{
  return self->MinBounceHeight;
}
//@@ 0739b160 Wilson.Objects.Weapons.D6DiceWeapon$$set_MinBounceHeight
void D6DiceWeapon__set_MinBounceHeight
               (D6DiceWeapon *self,float value,void *a2)
{
  self->MinBounceHeight = value;
  return;
}
//@@ 0739b168 Wilson.Objects.Weapons.D6DiceWeapon$$get_MaxBounceHeight
float D6DiceWeapon__get_MaxBounceHeight(D6DiceWeapon *self,void *a1)
{
  return self->MaxBounceHeight;
}
//@@ 0739b170 Wilson.Objects.Weapons.D6DiceWeapon$$set_MaxBounceHeight
void D6DiceWeapon__set_MaxBounceHeight
               (D6DiceWeapon *self,float value,void *a2)
{
  self->MaxBounceHeight = value;
  return;
}
//@@ 0739b178 Wilson.Objects.Weapons.D6DiceWeapon$$get_BounceStrength
float D6DiceWeapon__get_BounceStrength(D6DiceWeapon *self,void *a1)
{
  return self->BounceStrength;
}
//@@ 0739b180 Wilson.Objects.Weapons.D6DiceWeapon$$set_BounceStrength
void D6DiceWeapon__set_BounceStrength
               (D6DiceWeapon *self,float value,void *a2)
{
  self->BounceStrength = value;
  return;
}
//@@ 0739b188 Wilson.Objects.Weapons.D6DiceWeapon$$get_Gravity
float D6DiceWeapon__get_Gravity(D6DiceWeapon *self,void *a1)
{
  return self->Gravity;
}
//@@ 0739b190 Wilson.Objects.Weapons.D6DiceWeapon$$set_Gravity
void D6DiceWeapon__set_Gravity(D6DiceWeapon *self,float value,void *a2)
{
  self->Gravity = value;
  return;
}
//@@ 0739b198 Wilson.Objects.Weapons.D6DiceWeapon$$get_StartPosOffset
float D6DiceWeapon__get_StartPosOffset(D6DiceWeapon *self,void *a1)
{
  return self->StartPosOffset;
}
//@@ 0739b1a0 Wilson.Objects.Weapons.D6DiceWeapon$$set_StartPosOffset
void D6DiceWeapon__set_StartPosOffset
               (D6DiceWeapon *self,float value,void *a2)
{
  self->StartPosOffset = value;
  return;
}
//@@ 0739b1a8 Wilson.Objects.Weapons.D6DiceWeapon$$get_EndPosMaxOffset
float D6DiceWeapon__get_EndPosMaxOffset(D6DiceWeapon *self,void *a1)
{
  return self->EndPosMaxOffset;
}
//@@ 0739b1b0 Wilson.Objects.Weapons.D6DiceWeapon$$set_EndPosMaxOffset
void D6DiceWeapon__set_EndPosMaxOffset
               (D6DiceWeapon *self,float value,void *a2)
{
  self->EndPosMaxOffset = value;
  return;
}
//@@ 0739b1b8 Wilson.Objects.Weapons.D6DiceWeapon$$get_InterruptDuration
float D6DiceWeapon__get_InterruptDuration(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->interruptDuration;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  return fVar2 / fVar1;
}
//@@ 0739b1e4 Wilson.Objects.Weapons.D6DiceWeapon$$get_TotalRollDurationMs
float D6DiceWeapon__get_TotalRollDurationMs(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->_baseRollDurationMs;
  fVar3 = self->_skillScalingDampening;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  return fVar2 * ((fVar3 + 1.0) / (fVar1 + self->_skillScalingDampening));
}
//@@ 0739b22c Wilson.Objects.Weapons.D6DiceWeapon$$get_DiceFaces
void * D6DiceWeapon__get_DiceFaces(D6DiceWeapon *self,void *a1)
{
  return self->_diceFaces;
}
//@@ 0739b234 Wilson.Objects.Weapons.D6DiceWeapon$$OnStart
void D6DiceWeapon__OnStart(D6DiceWeapon *self,void *a1)
{
  PhysicsGroup *object2;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  void *a1_00;
  PhaserScene *pPVar1;
  ArcadePhysics *pAVar2;
  Factory *self_02;
  BulletPool *object1;
  Weapon__OnStart((Weapon *)self,NULL);
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar1 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar1 != NULL) && (pAVar2 = pPVar1->physics, pAVar2 != NULL))
     && (self->_gameMan != NULL)) {
    self_02 = (Factory *)pAVar2->add;
    object1 = self->_projectilePool;
    object2 = GameManager__get_PlayerGroup(self->_gameMan,NULL);
    self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (self_00,self,(int)self->klass->mi_OnBulletOverlapsPlayer,NULL);
    if ((self_02 != NULL) &&
       (self_01 = Factory__overlap(self_02,object1,object2,self_00,NULL,
                                   NULL,NULL), self_01 != NULL))
    {
      Collider__setName(self_01,_STR__D6DiceProjectiles_Player_,NULL);
      D6DiceWeapon__RunInitialFire(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0739b438 Wilson.Objects.Weapons.D6DiceWeapon$$InitWeapon
void D6DiceWeapon__InitWeapon
               (D6DiceWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x1b6b;
  return;
}
//@@ 0739b458 Wilson.Objects.Weapons.D6DiceWeapon$$FireOneProjectile
Projectile *
D6DiceWeapon__FireOneProjectile
          (D6DiceWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  Projectile *pVVar1;
  pVVar1 = D6DiceWeapon__FireOneDie(self,pos,index,target,false,a5);
  return pVVar1;
}
//@@ 0739b578 Wilson.Objects.Weapons.D6DiceWeapon$$RandomLandingRotation
float D6DiceWeapon__RandomLandingRotation(D6DiceWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = Random__Range((self->_scatterRotationRange).x,(self->_scatterRotationRange).y,NULL)
  ;
  return fVar1;
}
//@@ 0739b460 Wilson.Objects.Weapons.D6DiceWeapon$$FireOneDie
Projectile *
D6DiceWeapon__FireOneDie
          (D6DiceWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,bool asScatter,void *a5)
{
  bool bVar1;
  Projectile *x;
  x = Weapon__FireOneProjectile
                ((Weapon *)self,pos,index,target,
                 NULL,NULL);
  if (x != NULL) {
    if ((byte)D6DiceProjectile_TypeInfo->field_0x130 <= (byte)x->klass->field_0x130) {
      if (*(D6DiceProjectile_c **)
           (*(long *)&x->klass->field_0xc8 + (ulong)(byte)D6DiceProjectile_TypeInfo->field_0x130 * 8
           + -8) != D6DiceProjectile_TypeInfo) {
        x = NULL;
      }
      goto LAB_0739b51c;
    }
  }
  x = NULL;
LAB_0739b51c:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (x == NULL) {
      throw_null();
    }
    (**(code **)(x->klass + 1))(x,asScatter,*(undefined8 *)&x->klass[1].field_0x8);
  }
  return x;
}
//@@ 0739b358 Wilson.Objects.Weapons.D6DiceWeapon$$RunInitialFire
void D6DiceWeapon__RunInitialFire(D6DiceWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  float fVar3;
  float fVar4;
  Weapon__RemoveFiringTimer((Weapon *)self,NULL);
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar4 = self->_firstFireDelayMs;
    fVar3 = (float)(*pVVar1->klass->vt_PCooldownFinal)
                             (0x3dcccccd,pVVar1,pVVar1->klass->mi_PCooldownFinal);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__RunInitialFire_b__69_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar4 * fVar3,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_firingTimer = pVVar2;
    return;
  }
  throw_null();
}
//@@ 0739b58c Wilson.Objects.Weapons.D6DiceWeapon$$SpawnDiceExplosion
Projectile *
D6DiceWeapon__SpawnDiceExplosion
          (D6DiceWeapon *self,Unity_Mathematics_float2 pos,
          float damageMultiplier,float sizeMultiplier,void *a4)
{
  bool bVar1;
  D6DiceExplosionProjectile *self_00;
  D6DiceExplosionProjectile *pWVar2;
  self_00 = (D6DiceExplosionProjectile *)
            (*self->klass->vt_SpawnExplosionAt)
                      (pos.x,pos.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  if (self_00 != NULL) {
    if (((byte)self_00->klass->field_0x130 < (byte)D6DiceExplosionProjectile_TypeInfo->field_0x130)
       || (*(D6DiceExplosionProjectile_c **)
            (*(long *)&self_00->klass->field_0xc8 +
             (ulong)(byte)D6DiceExplosionProjectile_TypeInfo->field_0x130 * 8 + -8) !=
           D6DiceExplosionProjectile_TypeInfo)) {
      throw_cast(self_00);
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  pWVar2 = NULL;
  if (!bVar1) {
    if (self_00 == NULL) {
      throw_null();
    }
    self_00->DamageMultiplier = damageMultiplier;
    D6DiceExplosionProjectile__Explode(self_00,sizeMultiplier,NULL);
    pWVar2 = self_00;
  }
  return (Projectile *)pWVar2;
}
//@@ 0739b6b0 Wilson.Objects.Weapons.D6DiceWeapon$$SpawnExplosionAt
Projectile *
D6DiceWeapon__SpawnExplosionAt
          (D6DiceWeapon *self,Unity_Mathematics_float2 pos,int enemiesHit,
          int damage,float area,void *a5)
{
  BulletPool *pVVar1;
  Projectile *pVVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *pAVar5;
  Collider *pCVar6;
  Factory *pFVar7;
  PhysicsGroup *pPVar8;
  pVVar1 = self->_secondaryPool;
  if (pVVar1 == NULL) {
    if (self->_projectileFactory != NULL) {
      pVVar2 = ProjectileFactory__GetProjectilePrefab
                         (self->_projectileFactory,self->_explosionType,NULL);
      pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
      BulletPool___ctor(pVVar1,pVVar2,0x14,NULL);
      self->_secondaryPool = pVVar1;
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((((pVVar3 != NULL) &&
           (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 != NULL)) &&
          (pPVar4->physics != NULL)) &&
         (pVVar3 = GM_TypeInfo->statics->Core,
         pVVar3 != NULL)) {
        pFVar7 = (Factory *)pPVar4->physics->add;
        pVVar1 = self->_secondaryPool;
        pPVar8 = pVVar3->Enemies;
        pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar5,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemy,NULL);
        if ((pFVar7 != NULL) &&
           (pCVar6 = Factory__overlap(pFVar7,pVVar1,pPVar8,pAVar5,NULL,
                                      NULL,NULL), pCVar6 != NULL
           )) {
          Collider__setName(pCVar6,_STR__D6DiceSecondary_Enemies_,NULL);
          pVVar3 = GM_TypeInfo->statics->Core;
          if (((pVVar3 != NULL) &&
              ((pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 != NULL &&
               (pPVar4->physics != NULL)))) &&
             (pVVar3 = GM_TypeInfo->statics->Core,
             pVVar3 != NULL)) {
            pFVar7 = (Factory *)pPVar4->physics->add;
            pVVar1 = self->_secondaryPool;
            pPVar8 = GameManager__get_Destructibles(pVVar3,NULL);
            pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar5,self,(int)_MI_OnSecondaryBulletOverlapsDestructible__,NULL);
            if ((pFVar7 != NULL) &&
               (pCVar6 = Factory__overlap(pFVar7,pVVar1,pPVar8,pAVar5,NULL,
                                          NULL,NULL),
               pCVar6 != NULL)) {
              Collider__setName(pCVar6,_STR__D6DiceSecondary_Destructibles_,NULL);
              pVVar1 = self->_secondaryPool;
              if (pVVar1 != NULL) goto LAB_0739b8ec;
            }
          }
        }
      }
    }
    throw_null();
  }
LAB_0739b8ec:
  pVVar2 = BulletPool__SpawnAt(pVVar1,pos,(Weapon *)self,enemiesHit
                               ,NULL);
  return pVVar2;
}
//@@ 0739b920 Wilson.Objects.Weapons.D6DiceWeapon$$OnBulletOverlapsPlayer
bool D6DiceWeapon__OnBulletOverlapsPlayer
               (D6DiceWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  D6DiceProjectile *self_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if ((bRam000000000864e31c & 1) == 0) {
    self = (D6DiceWeapon *)init_metadata(&Object_TypeInfo);
    bRam000000000864e31c = 1;
  }
  if (first == NULL) goto LAB_0739bb20;
  lVar4 = *(long *)first;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_0739b9dc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739b9dc:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
  self = NULL;
  if ((pUVar3 == NULL) ||
     (self = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_CharacterController___),
     self == NULL)) goto LAB_0739bb20;
  if (*(char *)((long)&self[1].Gravity + 1) != '\0') {
    return false;
  }
  if (second == NULL) goto LAB_0739bb20;
  lVar4 = *(long *)second;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_0739ba5c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739ba5c:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
  self = NULL;
  if (pUVar3 == NULL) goto LAB_0739bb20;
  self_00 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___);
  if (self_00 == NULL) {
LAB_0739baa0:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 < (byte)D6DiceProjectile_TypeInfo->field_0x130)
    goto LAB_0739baa0;
    if (*(D6DiceProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)D6DiceProjectile_TypeInfo->field_0x130 * 8 + -8) != D6DiceProjectile_TypeInfo
       ) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    self = (D6DiceWeapon *)&UNK_00000001;
    if (self_00 == NULL) {
LAB_0739bb20:
      throw_null(self);
    }
    if ((self_00->HasDropped == false) && (self_00->HasInterrupted == false)) {
      D6DiceProjectile__Interrupt(self_00,NULL);
      return true;
    }
  }
  return false;
}
//@@ 0739bb24 Wilson.Objects.Weapons.D6DiceWeapon$$OnSecondaryBulletOverlapsEnemy
bool D6DiceWeapon__OnSecondaryBulletOverlapsEnemy
               (D6DiceWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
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
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  if (first != NULL) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_0739bbd4;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739bbd4:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
    if ((pUVar5 != NULL) &&
       (plVar6 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_EnemyController___),
       plVar6 != NULL)) {
      if (*(char *)((long)plVar6 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar8 = *(long *)second;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_0739bc58;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739bc58:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != NULL) &&
           (plVar7 = GameObject__GetComponent_object_
                               (pUVar5,_MI_GetComponent_D6DiceExplosionProjectile___),
           plVar7 != NULL)) {
          uVar9 = (**(code **)(*plVar7 + 0x398))(plVar7,plVar6,*(undefined8 *)(*plVar7 + 0x3a0));
          if ((uVar9 & 1) != 0) {
            return false;
          }
          fVar11 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
          fVar13 = *(float *)(plVar7 + 0x22);
          *(float *)((long)plVar6 + 0x26c) = fVar11 * fVar13;
          iVar2 = Weapon__get_VfxType((Weapon *)self,NULL);
          uVar12 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
          iVar1 = self->_equipmentType;
          iVar3 = Weapon__get_DamageType
                            ((Weapon *)self,NULL);
          (**(code **)(*plVar6 + 0x648))
                    (fVar11 * fVar13,uVar12,plVar6,iVar2,iVar1,1,iVar3,
                     *(undefined8 *)(*plVar6 + 0x650));
          Weapon__TrackDamage((Weapon *)self,
                              *(float *)((long)plVar6 + 0x26c),NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739bd48 Wilson.Objects.Weapons.D6DiceWeapon$$OnSecondaryBulletOverlapsDestructible
bool D6DiceWeapon__OnSecondaryBulletOverlapsDestructible
               (D6DiceWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int iVar1;
  uint uVar2;
  D6DiceWeapon *pWVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  D6DiceWeapon *pWVar6;
  D6DiceWeapon *pWVar7;
  void **ppvVar8;
  long lVar9;
  D6DiceWeapon_c *pWVar10;
  ulong uVar11;
  int *piVar12;
  float extraout_s0;
  float fVar13;
  pWVar3 = self;
  if ((bRam000000000864e31e & 1) == 0) {
    pWVar3 = (D6DiceWeapon *)init_metadata(&IDamageable_TypeInfo);
    bRam000000000864e31e = 1;
  }
  if (second != NULL) {
    lVar9 = *(long *)second;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
          goto LAB_0739be04;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739be04:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
    pWVar3 = NULL;
    if ((pUVar5 != NULL) &&
       (pWVar6 = GameObject__GetComponent_object_
                           (pUVar5,_MI_GetComponent_D6DiceExplosionProjectile___), pWVar3 = pWVar6,
       first != NULL)) {
      lVar9 = *(long *)first;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_0739be7c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739be7c:
      pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
      pWVar3 = NULL;
      if ((pUVar5 != NULL) &&
         (pWVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_IDamageable___),
         pWVar3 = pWVar7, pWVar6 != NULL)) {
        uVar11 = (*pWVar6->klass->vt_OnSecondaryBulletOverlapsEnemyCurse)
                           (pWVar6,pWVar7,pWVar6->klass->mi_OnSecondaryBulletOverlapsEnemyCurse);
        if ((uVar11 & 1) != 0) {
          return false;
        }
        pWVar3 = (D6DiceWeapon *)
                 (*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
        if (self->_currentWeaponData != NULL) {
          fVar13 = *(float *)&pWVar6->_projectileFactory;
          iVar1 = self->_currentWeaponData->bulletType;
          uVar2 = Weapon__get_DamageType
                            ((Weapon *)self,NULL);
          pWVar3 = (D6DiceWeapon *)(ulong)uVar2;
          if (pWVar7 != NULL) {
            pWVar10 = pWVar7->klass;
            uVar11 = (ulong)*(ushort *)&pWVar10->field_0x12e;
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)&pWVar10->field_0xb0 + 8);
              do {
                if (*(long *)(piVar12 + -2) == _IDamageable_TypeInfo) {
                  ppvVar8 = &pWVar10->vt_Equals + (long)*piVar12 * 2;
                  goto LAB_0739bf54;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            ppvVar8 = (void **)func_0x036c1bd8(pWVar7,_IDamageable_TypeInfo,0);
LAB_0739bf54:
            (**ppvVar8)(extraout_s0 * fVar13,0,pWVar7,0,iVar1,1,pWVar3,ppvVar8[1]);
            return false;
          }
        }
      }
    }
  }
  throw_null(pWVar3);
}
//@@ 0739bf94 Wilson.Objects.Weapons.D6DiceWeapon$$GetRollDistribution
void * D6DiceWeapon__GetRollDistribution(D6DiceWeapon *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  CharacterController *pVVar4;
  void *self_00;
  Array_D6DiceWeapon_DiceFace *pAVar5;
  long lVar6;
  List_float *pLVar7;
  Array_float *pAVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  pVVar4 = self->Owner;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (pVVar4 != NULL) {
    fVar10 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
    if (fVar10 == self->_luckCache) goto LAB_0739c214;
    self_00 = (void *)object_new(_List_float__TypeInfo);
    List_float____ctor(self_00,_MI_List_float___ctor__);
    pAVar5 = self->_diceFaces;
    if (pAVar5 != NULL) {
      fVar10 = 0.0;
      iVar9 = 1;
      do {
        if (pAVar5->length < iVar9) {
          pLVar7 = self->_probabilitiesCache;
          if (pLVar7 != NULL) {
            pLVar7->_size = 0;
            pLVar7->_version = pLVar7->_version + 1;
            if (self_00 != NULL) {
              List_float___GetEnumerator(self_00,_MI_List_float__GetEnumerator__);
              goto LAB_0739c174;
            }
          }
          break;
        }
        pVVar4 = self->Owner;
        if (pVVar4 == NULL) break;
        fVar11 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
        fVar11 = (float)func_0x07bc5cd0((float)iVar9,fVar11 + -1.0);
        lVar2 = _MI_List_float__Add__;
        if (self_00 == NULL) break;
        lVar6 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar6 == 0) break;
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(float *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
        }
        else {
          List_float___AddWithResize
                    (self_00,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        fVar10 = fVar10 + fVar11;
        pAVar5 = self->_diceFaces;
        iVar9 = iVar9 + 1;
      } while (pAVar5 != NULL);
    }
  }
  goto LAB_0739c130;
LAB_0739c174:
  bVar3 = Enumerator_float___MoveNext((int)&uStack_58,_MI_Enumerator_float__MoveNext__);
  lVar2 = _MI_List_float__Add__;
  if (bVar3) {
    pLVar7 = self->_probabilitiesCache;
    if (pLVar7 == NULL) {
LAB_0739c234:
      throw_null();
    }
    pAVar8 = pLVar7->_items;
    pLVar7->_version = pLVar7->_version + 1;
    if (pAVar8 == NULL) goto LAB_0739c234;
    uVar1 = pLVar7->_size;
    if (uVar1 < (uint)pAVar8->length) {
      pLVar7->_size = uVar1 + 1;
      pAVar8->items[(int)uVar1] = (float)uStack_48 / fVar10;
    }
    else {
      List_float___AddWithResize
                (pLVar7,(float)uStack_48 / fVar10,
                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    goto LAB_0739c174;
  }
  Enumerator_float___Dispose((int)&uStack_58,_MI_Enumerator_float__Dispose__);
  pVVar4 = self->Owner;
  if (pVVar4 != NULL) {
    fVar10 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
    self->_luckCache = fVar10;
LAB_0739c214:
    return self->_probabilitiesCache;
  }
LAB_0739c130:
  throw_null();
}
//@@ 0739c298 Wilson.Objects.Weapons.D6DiceWeapon$$.ctor
void D6DiceWeapon___ctor(D6DiceWeapon *self,void *a1)
{
  undefined8 uVar1;
  Weapon_c *pVVar2;
  List_float *self_00;
  void *extraout_x1;
  if ((bRam000000000864e320 & 1) == 0) {
    bRam000000000864e320 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_float__TypeInfo;
  self->_skillScalingDampening = 0.5;
  (self->_scatterRotationRange).x = -45.0;
  self->_firstFireDelayMs = 2000.0;
  self->_baseRollDurationMs = 3000.0;
  self->ScaleOnGround = 1.0;
  self->ScaleAtPeak = 2.0;
  self->ColliderRadius = 12.0;
  self->timeToExplodeMs = 1000.0;
  self->bounceSpeed = 2.0;
  self->MinBounceHeight = 0.25;
  self->rollSpeed = 4.0;
  self->DecelerationOnHit = 0.2;
  (self->_scatterRotationRange).y = 45.0;
  self->Gravity = -5.0;
  self->StartPosOffset = -1.0;
  self->MaxBounceHeight = 0.5;
  self->BounceStrength = 1.0;
  self->EndPosMaxOffset = -1.0;
  self->interruptDuration = 0.5;
  self_00 = (List_float *)object_new(uVar1,a1);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  self->_probabilitiesCache = self_00;
  pVVar2 = Weapon_TypeInfo;
  self->_luckCache = -3.4028235e+38;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0739c3a8 Wilson.Objects.Weapons.D6DiceWeapon$$<RunInitialFire>b__69_0
void D6DiceWeapon___RunInitialFire_b__69_0(D6DiceWeapon *self,void *a1)
{
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 073a45dc Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ProjectileSpawnRotation
UnityEngine_Vector2
DeathstrikeMissileWeapon__get_ProjectileSpawnRotation
          (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ProjectileSpawnRotation;
}
//@@ 073a45e8 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ProjectileSpawnRotation
void DeathstrikeMissileWeapon__set_ProjectileSpawnRotation
               (DeathstrikeMissileWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->ProjectileSpawnRotation).x = value.x;
  (self->ProjectileSpawnRotation).y = value.y;
  return;
}
//@@ 073a45f4 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ShadowSize
UnityEngine_Vector2
DeathstrikeMissileWeapon__get_ShadowSize
          (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ShadowSize;
}
//@@ 073a4600 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ShadowSize
void DeathstrikeMissileWeapon__set_ShadowSize
               (DeathstrikeMissileWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->ShadowSize).x = value.x;
  (self->ShadowSize).y = value.y;
  return;
}
//@@ 073a460c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ShockwaveScale
float DeathstrikeMissileWeapon__get_ShockwaveScale
                (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ShockwaveScale;
}
//@@ 073a4614 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ShockwaveScale
void DeathstrikeMissileWeapon__set_ShockwaveScale
               (DeathstrikeMissileWeapon *self,float value,void *a2)
{
  self->ShockwaveScale = value;
  return;
}
//@@ 073a461c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ShockwaveRadius
UnityEngine_Vector2
DeathstrikeMissileWeapon__get_ShockwaveRadius
          (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ShockwaveRadius;
}
//@@ 073a4628 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ShockwaveRadius
void DeathstrikeMissileWeapon__set_ShockwaveRadius
               (DeathstrikeMissileWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->ShockwaveRadius).x = value.x;
  (self->ShockwaveRadius).y = value.y;
  return;
}
//@@ 073a4634 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ShockwaveDuration
float DeathstrikeMissileWeapon__get_ShockwaveDuration
                (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ShockwaveDuration;
}
//@@ 073a463c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ShockwaveDuration
void DeathstrikeMissileWeapon__set_ShockwaveDuration
               (DeathstrikeMissileWeapon *self,float value,void *a2)
{
  self->ShockwaveDuration = value;
  return;
}
//@@ 073a4644 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_ScreenFlashToShockWaveDelay
float DeathstrikeMissileWeapon__get_ScreenFlashToShockWaveDelay
                (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->ScreenFlashToShockWaveDelay;
}
//@@ 073a464c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_ScreenFlashToShockWaveDelay
void DeathstrikeMissileWeapon__set_ScreenFlashToShockWaveDelay
               (DeathstrikeMissileWeapon *self,float value,void *a2)
{
  self->ScreenFlashToShockWaveDelay = value;
  return;
}
//@@ 073a4654 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$get_TargetEnemyController
EnemyController *
DeathstrikeMissileWeapon__get_TargetEnemyController
          (DeathstrikeMissileWeapon *self,void *a1)
{
  return self->TargetEnemyController;
}
//@@ 073a465c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$set_TargetEnemyController
void DeathstrikeMissileWeapon__set_TargetEnemyController
               (DeathstrikeMissileWeapon *self,
               EnemyController *value,void *a2)
{
  self->TargetEnemyController = value;
  return;
}
//@@ 073a466c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$InitWeapon
void DeathstrikeMissileWeapon__InitWeapon
               (DeathstrikeMissileWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  void *a1;
  DeathstrikeMissileShockwaveProjectile *projectilePrefab;
  Factory *self_02;
  PhysicsGroup *object2;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_secondaryPool == NULL) {
    projectilePrefab = self->shockwavePrefab;
    pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar1,(Projectile *)projectilePrefab,
                      0x14,NULL);
    self->_secondaryPool = pVVar1;
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((((pVVar2 == NULL) ||
         (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 == NULL)) ||
        (pPVar3->physics == NULL)) ||
       (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 == NULL
       )) goto LAB_073a47f0;
    self_02 = (Factory *)pPVar3->physics->add;
    pVVar1 = self->_secondaryPool;
    object2 = pVVar2->Enemies;
    self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (self_00,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemy,NULL);
    if ((self_02 == NULL) ||
       (self_01 = Factory__overlap(self_02,pVVar1,object2,self_00,NULL,
                                   NULL,NULL), self_01 == NULL))
    goto LAB_073a47f0;
    Collider__setName(self_01,_STR__DeathStrikeMissileSecondary_Enemies_,NULL);
  }
  if (self->chargeBar != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->chargeBar,false,NULL);
    DeathstrikeMissileWeapon__RunInitialFire(self,a1);
    return;
  }
LAB_073a47f0:
  throw_null();
}
//@@ 073a491c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$PAmount
float DeathstrikeMissileWeapon__PAmount
                (DeathstrikeMissileWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 073a4924 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$SetVisible
void DeathstrikeMissileWeapon__SetVisible
               (DeathstrikeMissileWeapon *self,bool visible,void *a2)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  void *a1;
  void *extraout_x1;
  DeathstrikeMissileReticule *x;
  a1 = (void *)(ulong)visible;
  if ((bRam000000000864e371 & 1) == 0) {
    bRam000000000864e371 = 1;
    a1 = extraout_x1;
  }
  self->_isVisible = visible;
  if (visible) {
    DeathstrikeMissileWeapon__RestartReticuleTimer(self,a1);
    return;
  }
  if (self->_levelOneFireTimer != NULL) {
    Timer__Cancel(self->_levelOneFireTimer,NULL);
  }
  if (self->displayReticuleTimer != NULL) {
    Timer__Cancel(self->displayReticuleTimer,NULL);
  }
  pUVar1 = Object_TypeInfo;
  x = self->reticuleVFX;
  self->isTargeting = false;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->reticuleVFX != NULL) {
      DeathstrikeMissileReticule__Stop(self->reticuleVFX,NULL);
      self->reticuleVFX = NULL;
      return;
    }
    throw_null();
  }
  return;
}
//@@ 073a47f4 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$RunInitialFire
void DeathstrikeMissileWeapon__RunInitialFire
               (DeathstrikeMissileWeapon *self,void *a1)
{
  System_Action *pSVar1;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  float duration;
  float fVar3;
  if ((bRam000000000864e372 & 1) == 0) {
    bRam000000000864e372 = 1;
    a1 = extraout_x1;
  }
  duration = self->targetingDuration + 1000.0;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI__RunInitialFire_b__66_0__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (duration,pSVar1,NULL,false,false,NULL,0,
                      NULL);
  self->_levelOneFireTimer = pVVar2;
  fVar3 = self->targetingDuration;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar1,self,(int)_MI_StartReticule__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (duration - fVar3,pSVar1,NULL,false,false,
                      NULL,0,NULL);
  self->displayReticuleTimer = pVVar2;
  return;
}
//@@ 073a4b58 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$Cleanup
void DeathstrikeMissileWeapon__Cleanup
               (DeathstrikeMissileWeapon *self,void *a1)
{
  int length;
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar2;
  DeathstrikeMissileReticule *x;
  pLVar2 = self->enemiesInScreenBounds;
  if (pLVar2 != NULL) {
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
    }
  }
  if (self->displayReticuleTimer != NULL) {
    Timer__Cancel(self->displayReticuleTimer,NULL);
  }
  if (self->timer != NULL) {
    Timer__Cancel(self->timer,NULL);
  }
  if (self->screenShakeTween != NULL) {
    MultiTargetTween__Kill(self->screenShakeTween,NULL);
  }
  x = self->reticuleVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  a1_00 = extraout_x1;
  if (bVar1) {
    if (self->reticuleVFX == NULL) {
      throw_null();
    }
    DeathstrikeMissileReticule__Stop(self->reticuleVFX,NULL);
    self->reticuleVFX = NULL;
    a1_00 = extraout_x1_00;
  }
  DeathstrikeMissileWeapon__KillCurrentVacuum(self,a1_00);
  if (self->hasIncreasedMagnet != false) {
    self->hasIncreasedMagnet = false;
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073a512c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$Fire
void DeathstrikeMissileWeapon__Fire
               (DeathstrikeMissileWeapon *self,bool skipTriggers,void *a2)
{
  int sfxType;
  SoundManager_c *pVVar1;
  void *self_00;
  void *a1;
  undefined8 uStack_38;
  sfxType = self->rocketLaunchedSFX;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x20) = 0x3f800000;
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,200.0,4,0.0,(Nullable_int)0x0,NULL,
               NULL);
    Weapon__Fire((Weapon *)self,skipTriggers,NULL);
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    DeathstrikeMissileWeapon__RestartReticuleTimer(self,a1);
    return;
  }
  throw_null();
}
//@@ 073a5254 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$OnUpdate
void DeathstrikeMissileWeapon__OnUpdate
               (DeathstrikeMissileWeapon *self,void *a1)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  CharacterController *target;
  void *a1_00;
  EnemyController *pVVar2;
  DeathstrikeMissileReticule *pWVar3;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->isTargeting == false) {
    return;
  }
  pVVar2 = self->TargetEnemyController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
LAB_073a52e0:
    DeathstrikeMissileWeapon__SelectNextTarget(self,a1_00);
  }
  else {
    if (self->TargetEnemyController == NULL)
    goto LAB_073a53bc;
    if (self->TargetEnemyController->IsDead != false) goto LAB_073a52e0;
  }
  pWVar3 = self->reticuleVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar3,NULL,NULL);
  if (bVar1) {
    self_00 = HeroVfxManager__GetPool(0x1391,NULL);
    if (self_00 == NULL) goto LAB_073a53bc;
    pWVar3 = ObjectPool__GetObjectComponent_object_
                       (self_00,_MI_GetObjectComponent_DeathstrikeMissileReticule___);
    self->reticuleVFX = pWVar3;
  }
  pVVar2 = self->TargetEnemyController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  pWVar3 = self->reticuleVFX;
  if (bVar1) {
    target = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pWVar3 != NULL) {
      DeathstrikeMissileReticule__Target(pWVar3,target,NULL);
      return;
    }
  }
  else if (pWVar3 != NULL) {
    DeathstrikeMissileReticule__Target(pWVar3,self->TargetEnemyController,NULL);
    return;
  }
LAB_073a53bc:
  throw_null();
}
//@@ 073a54dc Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$InternalUpdate
void DeathstrikeMissileWeapon__InternalUpdate
               (DeathstrikeMissileWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  UnityEngine_Transform *pUVar2;
  void *a1_00;
  ArcadeTransform *pAVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Color colour;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->hasIncreasedMagnet != false) {
    DeathstrikeMissileWeapon__UpdateMagnet(self,a1_00);
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    if (VSDebug_TypeInfo->statics->s_drawDebug != false) {
      pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if ((pVVar1 != NULL) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar1,NULL),
         pUVar2 != NULL)) {
        UVar5 = Transform__get_position(pUVar2,NULL);
        UVar6 = float2__op_Implicit(UVar5._0_8_,NULL);
        if (pVVar1->body != NULL) {
          pAVar3 = pVVar1->body->_transform;
          if (pAVar3 == NULL) goto LAB_073a564c;
          (pAVar3->position).x = UVar6.x;
          (pAVar3->position).y = UVar6.y;
        }
        pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if ((pVVar1 != NULL) &&
           (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar1,NULL),
           pUVar2 != NULL)) {
          UVar5 = Transform__get_position(pUVar2,NULL);
          UVar7 = float2__op_Implicit(UVar5._0_8_,NULL);
          if (pVVar1->body != NULL) {
            pAVar3 = pVVar1->body->_transform;
            if (pAVar3 == NULL) goto LAB_073a564c;
            pAVar3->position = UVar7;
          }
          fVar4 = self->playerMagnetRadius;
          if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
          }
          colour.b = 0.0;
          colour.a = 1.0;
          colour.r = 1.0;
          colour.g = 0.0;
          VSDebug__DrawDebugCircle
                    ((double)UVar6.x,(double)UVar7.y,(double)(fVar4 * 0.01),colour,NULL);
          return;
        }
      }
LAB_073a564c:
      throw_null();
    }
  }
  return;
}
//@@ 073a59c4 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$OnBulletOverlapsEnemy
bool DeathstrikeMissileWeapon__OnBulletOverlapsEnemy
               (DeathstrikeMissileWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  return false;
}
//@@ 073a59cc Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$OnSecondaryBulletOverlapsEnemy
bool DeathstrikeMissileWeapon__OnSecondaryBulletOverlapsEnemy
               (DeathstrikeMissileWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  ArcadeSprite *self_00;
  long *plVar7;
  UnityEngine_Transform *self_01;
  CharacterController *pVVar8;
  long lVar9;
  ArcadeTransform *pAVar10;
  ulong uVar11;
  int *piVar12;
  GameManager *self_02;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float speedChange;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 v;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  UnityEngine_Vector2 UVar20;
  if (first != NULL) {
    lVar9 = *(long *)first;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
          goto LAB_073a5ad0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073a5ad0:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if (pUVar6 != NULL) {
      self_00 = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (bVar2) {
        return false;
      }
      if (self_00 != NULL) {
        if (*(char *)((long)&self_00[9].m_CachedPtr.m_value + 4) != '\0') {
          return false;
        }
        if (second != NULL) {
          lVar9 = *(long *)second;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                goto LAB_073a5b84;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073a5b84:
          pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
          if ((pUVar6 != NULL) &&
             (plVar7 = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_Projectile___),
             plVar7 != NULL)) {
            uVar11 = (**(code **)(*plVar7 + 0x398))(plVar7,self_00,*(undefined8 *)(*plVar7 + 0x3a0))
            ;
            if ((uVar11 & 1) != 0) {
              return false;
            }
            uVar16 = *(undefined4 *)((long)&self_00[7].m_CachedPtr.m_value + 4);
            *(undefined4 *)((long)&self_00[6].body + 4) = uVar16;
            iVar3 = Weapon__get_VfxType((Weapon *)self,NULL)
            ;
            uVar13 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            iVar1 = self->_equipmentType;
            iVar4 = Weapon__get_DamageType
                              ((Weapon *)self,NULL);
            (*self_00->klass[2].vt_GetHashCode)
                      (uVar16,uVar13,self_00,iVar3,iVar1,1,iVar4,self_00->klass[2].mi_GetHashCode);
            Weapon__TrackDamage((Weapon *)self,
                                *(float *)((long)&self_00[6].body + 4),NULL);
            if (*(char *)((long)&self_00[9].m_CachedPtr.m_value + 4) == '\0') {
              fVar14 = self->stunnedDuration;
              if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
              }
              StunnedStatusEffect__MakeData
                        ((StatusEffectData *)auStack_80,fVar14,
                         NULL);
              if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
              }
              auStack_a0._8_8_ = auStack_80._8_8_;
              auStack_a0._0_8_ = auStack_80._0_8_;
              auStack_a0._24_8_ = auStack_80._24_8_;
              auStack_a0._16_8_ = auStack_80._16_8_;
              StatusEffectHelper__AddOrUpdateStatusEffect
                        (self_00,self,(StatusEffectData *)auStack_a0,
                         NULL,false,NULL);
              fVar14 = self->bleedingDuration;
              fVar17 = self->bleedingDamagePerSecond;
              pVVar8 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self,NULL);
              if (pVVar8 != NULL) {
                fVar15 = (float)(*pVVar8->klass->vt_PPower)(pVVar8,pVVar8->klass->mi_PPower);
                if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
                }
                BleedingStatusEffect__MakeData
                          ((StatusEffectData *)auStack_c0,fVar14,
                           fVar17 * fVar14 * 0.001 * fVar15,
                           NULL,NULL);
                auStack_e0._8_8_ = auStack_c0._8_8_;
                auStack_e0._0_8_ = auStack_c0._0_8_;
                auStack_e0._24_8_ = auStack_c0._24_8_;
                auStack_e0._16_8_ = auStack_c0._16_8_;
                StatusEffectHelper__AddOrUpdateStatusEffect
                          (self_00,self,(StatusEffectData *)auStack_e0,
                           NULL,false,NULL);
                fVar14 = self->burningDuration;
                fVar17 = self->burningDamagePerSecond;
                pVVar8 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self,NULL);
                if (pVVar8 != NULL) {
                  fVar15 = (float)(*pVVar8->klass->vt_PPower)(pVVar8,pVVar8->klass->mi_PPower);
                  speedChange = self->burningStatusMoveSpeedChange;
                  if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
                  }
                  BurningStatusEffect__MakeData
                            ((StatusEffectData *)auStack_100,fVar14,
                             fVar17 * fVar14 * 0.001 * fVar15,speedChange,
                             NULL,NULL);
                  auStack_120._8_8_ = auStack_100._8_8_;
                  auStack_120._0_8_ = auStack_100._0_8_;
                  auStack_120._24_8_ = auStack_100._24_8_;
                  auStack_120._16_8_ = auStack_100._16_8_;
                  StatusEffectHelper__AddOrUpdateStatusEffect
                            (self_00,self,
                             (StatusEffectData *)auStack_120,
                             NULL,false,NULL);
                  return false;
                }
              }
            }
            else {
              self_01 = ArcadeSprite__get_CachedTrans(self_00,NULL);
              if (self_01 != NULL) {
                UVar18 = Transform__get_position(self_01,NULL);
                UVar19 = float2__op_Implicit(UVar18._0_8_,NULL);
                if (self_00->body != NULL) {
                  pAVar10 = self_00->body->_transform;
                  if (pAVar10 == NULL) goto LAB_073a5e84;
                  (pAVar10->position).x = UVar19.x;
                  (pAVar10->position).y = UVar19.y;
                }
                fVar14 = Extensions__GetRandomRange(self->bonusGemRandomOffset,NULL);
                v.y = UVar19.y + fVar14;
                self_02 = GM_TypeInfo->statics->Core;
                v.x = UVar19.x + fVar14;
                UVar20 = float2__op_Implicit(v,NULL);
                if (self_02 != NULL) {
                  UVar20.y = (float)((ulong)UVar20 >> 0x20);
                  GameManager__MakeGem
                            (self_02,UVar20,(float)self->bonusGems,NULL,NULL);
                  return false;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_073a5e84:
  throw_null();
}
//@@ 073a5e88 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$SpawnShockwave
void DeathstrikeMissileWeapon__SpawnShockwave
               (DeathstrikeMissileWeapon *self,UnityEngine_Vector3 position,
               void *a2)
{
  int sfxType;
  SoundManager_c *pVVar1;
  ScreenFlashVfx *self_00;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  QFSW_MOP2_ObjectPool *self_01;
  UnityEngine_GameObject *self_02;
  PlayerOptions *self_03;
  PlayerOptionsData *pVVar5;
  PhaserTweens_TweenConfig *self_04;
  Array_void *pAVar6;
  PhaserScene *pPVar7;
  PhaserTweens_MultiTargetTween *pVVar8;
  undefined8 uVar9;
  void *extraout_x1;
  GameManager *pVVar10;
  long lVar11;
  undefined8 *puVar12;
  DG_Tweening_TweenCallback *pDVar13;
  Nullable_float NStack_70;
  ScreenFlashVfx *pWStack_68;
  if ((bRam000000000864e378 & 1) == 0) {
    bRam000000000864e378 = 1;
    a2 = extraout_x1;
  }
  pWStack_68 = NULL;
  pvVar3 = (void *)object_new(___c__DisplayClass73_0_TypeInfo,a2);
  Object___ctor(pvVar3,NULL);
  if (pvVar3 != NULL) {
    *(undefined8 *)((long)pvVar3 + 0x10) = self;
    *(float *)((long)pvVar3 + 0x18) = position.x;
    *(float *)((long)pvVar3 + 0x1c) = position.y;
    uVar9 = _SoundConfig_TypeInfo;
    *(float *)((long)pvVar3 + 0x20) = position.z;
    sfxType = self->rocketImpactSFX;
    pvVar4 = (void *)object_new(uVar9);
    SoundConfig___ctor(pvVar4,NULL);
    if (pvVar4 != NULL) {
      *(undefined4 *)((long)pvVar4 + 0x20) = 0x3f800000;
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_70,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      *(Nullable_float *)((long)pvVar4 + 0x14) = NStack_70;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (sfxType,pvVar4,200.0,4,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      self_01 = HeroVfxManager__GetPool(0x1453,NULL);
      if ((self_01 != NULL) &&
         (self_02 = ObjectPool__GetObject(self_01,NULL),
         self_02 != NULL)) {
        pvVar4 = _MI_TryGetComponent_ScreenFlashVfx___;
        bVar2 = GameObject__TryGetComponent_object_
                          (self_02,&pWStack_68,_MI_TryGetComponent_ScreenFlashVfx___);
        self_00 = pWStack_68;
        if (bVar2) {
          pvVar4 = (void *)object_new(_Action_ScreenFlashVfx__TypeInfo);
          Action_object____ctor
                    (pvVar4,pvVar3,
                     (int)_MI___c__DisplayClass73_0__SpawnShockwave_g__HandleFlashComplete_0__,
                     NULL);
          if ((self_00 == NULL) ||
             (ScreenFlashVfx__add_OnVFXComplete(self_00,pvVar4,NULL),
             pWStack_68 == NULL)) goto LAB_073a63c4;
          ScreenFlashVfx__Play(pWStack_68,NULL);
        }
        else {
          __c__DisplayClass73_0___SpawnShockwave_g__HandleFlashComplete_0
                    (pvVar3,NULL,pvVar4);
        }
        pVVar10 = GM_TypeInfo->statics->Core;
        if (((pVVar10 != NULL) &&
            (self_03 = pVVar10->_playerOptions,
            self_03 != NULL)) &&
           (pVVar5 = PlayerOptions__get_Config(self_03,NULL),
           pVVar5 != NULL)) {
          if (pVVar5->ScreenShakeEnabled == false) {
            return;
          }
          if (self->screenShakeTween !=
              NULL) {
            MultiTargetTween__Kill(self->screenShakeTween,NULL);
          }
          self_04 = (PhaserTweens_TweenConfig *)
                    object_new(TweenConfig_TypeInfo);
          TweenConfig___ctor(self_04,NULL);
          pAVar6 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 != NULL) &&
              (pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 != NULL))
             && ((pPVar7->cameras != NULL &&
                 ((lVar11 = *(long *)(pPVar7->cameras + 0x10), lVar11 != 0 &&
                  (pAVar6 != NULL)))))) {
            pvVar4 = *(void **)(lVar11 + 0x20);
            if ((pvVar4 != NULL) &&
               (lVar11 = func_0x03688228(pvVar4,*(undefined8 *)(*(long *)pAVar6 + 0x40)),
               lVar11 == 0)) {
              uVar9 = func_0x03688374();
              throw_exc(uVar9,0);
            }
            if (pAVar6->length == 0) {
              throw_range();
            }
            pAVar6->items[0] = pvVar4;
            if (self_04 != NULL) {
              self_04->targets = pAVar6;
              NStack_70.hasValue = false;
              NStack_70._1_3_ = 0;
              NStack_70.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_70,5.0,_MI_Nullable_float___ctor__);
              self_04->duration = 80.0;
              lVar11 = ___c_TypeInfo;
              self_04->yoyo = true;
              self_04->y = NStack_70;
              self_04->repeat = 0xc;
              if (*(int *)(lVar11 + 0xe4) == 0) {
                lVar11 = ___c_TypeInfo;
              }
              puVar12 = *(undefined8 **)(lVar11 + 0xb8);
              pDVar13 = (DG_Tweening_TweenCallback *)puVar12[1];
              if (pDVar13 == NULL) {
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                }
                pvVar4 = (void *)*puVar12;
                pDVar13 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar13,pvVar4,(int)_MI___c__SpawnShockwave_b__73_1__,NULL);
                puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
                *puVar12 = pDVar13;
              }
              self_04->onStart = pDVar13;
              pDVar13 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar13,pvVar3,(int)_MI___c__DisplayClass73_0__SpawnShockwave_b__2__,
                         NULL);
              self_04->onUpdate = pDVar13;
              puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              pDVar13 = (DG_Tweening_TweenCallback *)puVar12[2];
              if (pDVar13 == NULL) {
                if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                  puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                }
                pvVar3 = (void *)*puVar12;
                pDVar13 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar13,pvVar3,(int)_MI___c__SpawnShockwave_b__73_3__,NULL);
                puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
                *puVar12 = pDVar13;
              }
              self_04->onComplete = pDVar13;
              if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
              }
              pVVar8 = Tweens__Add(self_04,NULL);
              self->screenShakeTween = pVVar8;
              return;
            }
          }
        }
      }
    }
  }
LAB_073a63c4:
  throw_null();
}
//@@ 073a6588 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$ClearTarget
void DeathstrikeMissileWeapon__ClearTarget
               (DeathstrikeMissileWeapon *self,void *a1)
{
  self->TargetEnemyController = NULL;
  return;
}
//@@ 073a49fc Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$RestartReticuleTimer
void DeathstrikeMissileWeapon__RestartReticuleTimer
               (DeathstrikeMissileWeapon *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *a1_00;
  DeathstrikeMissileReticule *x;
  float fVar3;
  if ((bRam000000000864e379 & 1) == 0) {
    bRam000000000864e379 = 1;
    a1 = extraout_x1;
  }
  x = self->reticuleVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->reticuleVFX == NULL) {
      throw_null();
    }
    DeathstrikeMissileReticule__Stop(self->reticuleVFX,NULL);
    self->reticuleVFX = NULL;
  }
  if (self->displayReticuleTimer != NULL) {
    Timer__Cancel(self->displayReticuleTimer,NULL);
  }
  self->isTargeting = false;
  fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  fVar3 = fVar3 - self->targetingDuration;
  if (0.0 < fVar3) {
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_StartReticule__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar3,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->displayReticuleTimer = pVVar2;
    return;
  }
  self->isTargeting = true;
  DeathstrikeMissileWeapon__SelectNextTarget(self,a1_00);
  return;
}
//@@ 073a659c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$StartReticule
void DeathstrikeMissileWeapon__StartReticule
               (DeathstrikeMissileWeapon *self,void *a1)
{
  self->isTargeting = true;
  DeathstrikeMissileWeapon__SelectNextTarget(self,a1);
  return;
}
//@@ 073a53c0 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$SelectNextTarget
void DeathstrikeMissileWeapon__SelectNextTarget
               (DeathstrikeMissileWeapon *self,void *a1)
{
  int iVar1;
  Stage *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar2;
  EnemyController *pVVar3;
  int index;
  if ((self->_gameMan != NULL) &&
     (self_00 = self->_gameMan->_stage, self_00 != NULL)) {
    pLVar2 = Stage__GetAllEnemiesInScreenBounds(self_00,0.0,true,NULL);
    self->enemiesInScreenBounds = pLVar2;
    pLVar2 = self->enemiesInScreenBounds;
    if ((pLVar2 != NULL) &&
       (0 < pLVar2->_size)) {
      pVVar3 = List_object___get_Item(pLVar2,0,_MI_List_EnemyController__get_Item__);
      self->TargetEnemyController = pVVar3;
      if (self->enemiesInScreenBounds ==
          NULL) goto LAB_073a54d8;
      iVar1 = self->enemiesInScreenBounds->_size;
      if (1 < iVar1) {
        index = 1;
        do {
          if (((self->enemiesInScreenBounds ==
                NULL) ||
              (pVVar3 = List_object___get_Item
                                  (self->enemiesInScreenBounds,index,
                                   _MI_List_EnemyController__get_Item__),
              pVVar3 == NULL)) ||
             (self->TargetEnemyController ==
              NULL)) goto LAB_073a54d8;
          if (self->TargetEnemyController->_hp < pVVar3->_hp) {
            self->TargetEnemyController = pVVar3;
          }
          index = index + 1;
        } while (iVar1 != index);
      }
    }
    return;
  }
LAB_073a54d8:
  throw_null();
}
//@@ 073a65a8 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$ExplosionPickupVacuum
void DeathstrikeMissileWeapon__ExplosionPickupVacuum
               (DeathstrikeMissileWeapon *self,void *a1)
{
  UnityEngine_Vector2 position;
  PhaserGameObject *child;
  bool bVar1;
  Stage *self_00;
  void *pvVar2;
  Group *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  PhysicsManager *pVVar4;
  void *self_03;
  float duration;
  undefined8 uStack_88;
  undefined8 uStack_80;
  PhaserGameObject *pPStack_78;
  if ((bRam000000000864e37b & 1) == 0) {
    bRam000000000864e37b = 1;
    a1 = extraout_x1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  pPStack_78 = NULL;
  DeathstrikeMissileWeapon__KillCurrentVacuum(self,a1);
  if ((self->_gameMan != NULL) &&
     (self_00 = self->_gameMan->_stage, self_00 != NULL)) {
    position.x = (self->lastShockwaveLocation).x;
    position.y = (self->lastShockwaveLocation).y;
    self_03 = self->vacuumPickups;
    pvVar2 = Stage__GetPickupsInRange
                       (self_00,position,self->explosionMagnetRadius,true,NULL,
                        self->vacuumItemTypeBlocklist,NULL);
    if (self_03 != NULL) {
      HashSet_object___UnionWith(self_03,pvVar2,_MI_HashSet_Pickup__UnionWith__);
      if (self->vacuumPickups != NULL) {
        HashSet_object___GetEnumerator(self->vacuumPickups,_MI_HashSet_Pickup__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_object___MoveNext((int)&uStack_88,_MI_Enumerator_Pickup__MoveNext__);
          child = pPStack_78;
          if (!bVar1) {
            Enumerator_object___Dispose((int)&uStack_88,_MI_Enumerator_Pickup__Dispose__);
            self->currentGemTravelSpeed = self->startingPickupTravelSpeed;
            if (self->timer != NULL) {
              Timer__Cancel(self->timer,NULL);
            }
            duration = self->explosionMagnetDuration;
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)_MI_PlayerPickupVacuum__,NULL);
            pvVar2 = (void *)object_new(_Action_float__TypeInfo);
            Action_float____ctor(pvVar2,self,(int)_MI_VacuumPickups__,NULL);
            pVVar3 = TimerHelper__RegisterMillis
                               (duration,self_02,pvVar2,false,false,NULL
                                ,0,NULL);
            self->timer = pVVar3;
            return;
          }
          if (cRam0000000008647718 == '\0') {
            cRam0000000008647718 = '\x01';
          }
          pVVar4 = PhysicsManager_TypeInfo->statics->_sInstance;
          if (pVVar4 == NULL) break;
          self_01 = (Group *)pVVar4->_pickupGroup;
          if (self_01 == NULL) {
            throw_null();
          }
          Group__remove(self_01,child,NULL);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 073a6884 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$VacuumPickups
void DeathstrikeMissileWeapon__VacuumPickups
               (DeathstrikeMissileWeapon *self,float dt,void *a2)
{
  List_VampireSurvivors_Objects_Pickups_Pickup **ppLVar1;
  int length;
  uint uVar2;
  long lVar3;
  Pickup *pVVar4;
  bool bVar5;
  List_VampireSurvivors_Objects_Pickups_Pickup *pLVar6;
  Group *self_00;
  void *in_x3;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar7;
  PhysicsManager *pVVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2 velocity;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  Pickup *pVStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  Pickup *pVStack_d0;
  UnityEngine_Vector3 UStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  Pickup *pVStack_a0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pVStack_a0 = NULL;
  UStack_c0.z = 0.0;
  UStack_c0.x = 0.0;
  UStack_c0.y = 0.0;
  uStack_e0 = 0;
  puStack_d8 = NULL;
  pVStack_d0 = NULL;
  if ((self->vacuumPickups == NULL) || (*(int *)((long)self->vacuumPickups + 0x20) < 1)) {
    if (self->timer == NULL) goto LAB_073a6d94;
    Timer__Complete(self->timer,false,NULL);
  }
  ppLVar1 = &self->removedPickups;
  if (self->removedPickups == NULL) {
    pLVar6 = (List_VampireSurvivors_Objects_Pickups_Pickup *)object_new(_List_Pickup__TypeInfo);
    List_object____ctor(pLVar6,_MI_List_Pickup___ctor__);
    *ppLVar1 = pLVar6;
  }
  if (self->vacuumPickups != NULL) {
    HashSet_object___GetEnumerator(self->vacuumPickups,_MI_HashSet_Pickup__GetEnumerator__);
    uStack_a8 = uStack_f0;
    uStack_b0 = uStack_f8;
    pVStack_a0 = pVStack_e8;
LAB_073a6a84:
    bVar5 = Enumerator_object___MoveNext((int)&uStack_b0,_MI_Enumerator_Pickup__MoveNext__);
    pVVar4 = pVStack_a0;
    if (bVar5) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL
                                 );
      if (!bVar5) {
        if (pVVar4 == NULL) {
          throw_null();
        }
        bVar5 = PhaserGameObject__get_active((PhaserGameObject *)pVVar4,NULL);
        if (bVar5) {
          bVar5 = DeathstrikeMissileWeapon__CheckPickupIsInRangeOfExplosion
                            (self,pVVar4,&UStack_c0,in_x3);
          fVar10 = UStack_c0.z;
          fVar11 = UStack_c0.y;
          fVar9 = UStack_c0.x;
          lVar3 = _MI_List_Pickup__Add__;
          if (bVar5) {
            pLVar6 = *ppLVar1;
            if (pLVar6 != NULL) {
              pAVar7 = pLVar6->_items;
              pLVar6->_version = pLVar6->_version + 1;
              if (pAVar7 != NULL) {
                uVar2 = pLVar6->_size;
                if (uVar2 < (uint)pAVar7->length) {
                  pLVar6->_size = uVar2 + 1;
                  pAVar7->items[(int)uVar2] = pVVar4;
                }
                else {
                  List_object___AddWithResize
                            (pLVar6,pVVar4,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                ArcadeSprite__setVelocity
                          ((ArcadeSprite *)pVVar4,0.0,(Nullable_float)0x0,NULL);
                if (pVVar4->PickupType == 5000) {
                  if (self->mergeableGems == NULL) {
                    throw_null();
                  }
                  HashSet_object___Add(self->mergeableGems,pVVar4,_MI_HashSet_Pickup__Add__);
                }
                goto LAB_073a6a84;
              }
            }
            throw_null();
          }
          fVar12 = self->currentGemTravelSpeed;
          if (cRam000000000862f4d2 == '\0') {
            cRam000000000862f4d2 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar10 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
          if (fVar10 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            fVar9 = **(float **)(_Vector3_TypeInfo + 0xb8);
            fVar11 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
          }
          else {
            fVar9 = fVar9 / fVar10;
            fVar11 = fVar11 / fVar10;
          }
          fVar10 = fVar12 * 0.01 * dt;
          velocity.x = fVar10 * fVar9;
          velocity.y = fVar10 * fVar11;
          ArcadeSprite__setVelocity((ArcadeSprite *)pVVar4,velocity,NULL);
        }
      }
      goto LAB_073a6a84;
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_Pickup__Dispose__);
    if (*ppLVar1 != NULL) {
      List_object___GetEnumerator(*ppLVar1,_MI_List_Pickup__GetEnumerator__);
      uStack_e0 = 0;
      pVStack_d0 = pVStack_e8;
      puStack_d8 = &uStack_b0;
      while (bVar5 = Enumerator_object___MoveNext((int)&uStack_e0,_MI_Enumerator_Pickup__MoveNext__)
            , pVVar4 = pVStack_d0, bVar5) {
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar8 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (pVVar8 == NULL) {
          throw_null();
        }
        self_00 = (Group *)pVVar8->_pickupGroup;
        if (self_00 == NULL) {
          throw_null();
        }
        Group__add(self_00,(PhaserGameObject *)pVVar4,NULL);
        if (self->vacuumPickups == NULL) {
          throw_null();
        }
        HashSet_object___Remove(self->vacuumPickups,pVVar4,_MI_HashSet_Pickup__Remove__);
      }
      Enumerator_object___Dispose((int)&uStack_e0,_MI_Enumerator_Pickup__Dispose__);
      pLVar6 = *ppLVar1;
      if (pLVar6 != NULL) {
        length = pLVar6->_size;
        pLVar6->_size = 0;
        pLVar6->_version = pLVar6->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
        }
        self->currentGemTravelSpeed = self->currentGemTravelSpeed + 1.0;
        return;
      }
    }
  }
LAB_073a6d94:
  throw_null();
}
//@@ 073a6f88 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$PlayerPickupVacuum
void DeathstrikeMissileWeapon__PlayerPickupVacuum
               (DeathstrikeMissileWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float duration;
  if ((bRam000000000864e37d & 1) == 0) {
    bRam000000000864e37d = 1;
    a1 = extraout_x1;
  }
  DeathstrikeMissileWeapon__KillCurrentVacuum(self,a1);
  self->hasIncreasedMagnet = true;
  if (self->timer != NULL) {
    Timer__Cancel(self->timer,NULL);
  }
  duration = self->playerMagnetDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_DecreasePlayerMagnet__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->timer = pVVar1;
  return;
}
//@@ 073a4c68 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$KillCurrentVacuum
void DeathstrikeMissileWeapon__KillCurrentVacuum
               (DeathstrikeMissileWeapon *self,void *a1)
{
  Pickup *pVVar1;
  bool bVar2;
  void *self_00;
  Group *self_01;
  void *in_x3;
  PhysicsManager *pVVar3;
  Pickup_c *pVVar4;
  GameManager *self_02;
  float fVar5;
  float xp;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 v;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  Pickup *pVStack_a8;
  UnityEngine_Vector3 UStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  Pickup *pVStack_80;
  UnityEngine_Vector2 pos;
  self_00 = self->vacuumPickups;
  uStack_90 = 0;
  puStack_88 = NULL;
  pVStack_80 = NULL;
  UStack_a0.z = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  if ((self_00 != NULL) && (0 < *(int *)((long)self_00 + 0x20))) {
    HashSet_object___GetEnumerator(self_00,_MI_HashSet_Pickup__GetEnumerator__);
    puStack_88 = puStack_b0;
    uStack_90 = uStack_b8;
    pVStack_80 = pVStack_a8;
    while( true ) {
      do {
        do {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_Pickup__MoveNext__);
          pVVar1 = pVStack_80;
          if (!bVar2) {
            Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_Pickup__Dispose__);
            if (self->mergeableGems != NULL) {
              HashSet_object___GetEnumerator
                        (self->mergeableGems,_MI_HashSet_Pickup__GetEnumerator__);
              xp = 0.0;
              uStack_90 = 0;
              pVStack_80 = pVStack_a8;
              puStack_88 = &uStack_90;
              while (bVar2 = Enumerator_object___MoveNext
                                       ((int)&uStack_90,_MI_Enumerator_Pickup__MoveNext__),
                    pVVar1 = pVStack_80, bVar2) {
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar1,NULL,
                                            NULL);
                if (!bVar2) {
                  if (pVVar1 == NULL) {
                    throw_null();
                  }
                  bVar2 = PhaserGameObject__get_active((PhaserGameObject *)pVVar1,NULL);
                  if (bVar2) {
                    pVVar4 = pVVar1->klass;
                    if (((byte)SkullGemPickup_TypeInfo->field_0x130 <= (byte)pVVar4->field_0x130) &&
                       (*(SkullGemPickup_c **)
                         (*(long *)&pVVar4->field_0xc8 +
                          (ulong)(byte)SkullGemPickup_TypeInfo->field_0x130 * 8 + -8) ==
                        SkullGemPickup_TypeInfo)) {
                      xp = xp + pVVar1->Value;
                      (*pVVar4->vt_Despawn)(pVVar1,pVVar4->mi_Despawn);
                    }
                  }
                }
              }
              Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_Pickup__Dispose__);
              UVar6 = VectorUtils__ToFloat2(self->lastShockwaveLocation,NULL);
              fVar5 = Extensions__GetRandomRange(self->bonusGemRandomOffset,NULL);
              v.y = UVar6.y + fVar5;
              self_02 = GM_TypeInfo->statics->Core;
              v.x = UVar6.x + fVar5;
              pos = float2__op_Implicit(v,NULL);
              if (self_02 != NULL) {
                GameManager__MakeGem(self_02,pos,xp,NULL,NULL);
                if (self->vacuumPickups != NULL) {
                  HashSet_object___Clear(self->vacuumPickups,_MI_HashSet_Pickup__Clear__);
                  if (self->mergeableGems != NULL) {
                    HashSet_object___Clear(self->mergeableGems,_MI_HashSet_Pickup__Clear__);
                    return;
                  }
                }
              }
            }
            throw_null();
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar1,NULL,
                                      NULL);
        } while (bVar2);
        if (pVVar1 == NULL) {
          throw_null();
        }
        bVar2 = PhaserGameObject__get_active((PhaserGameObject *)pVVar1,NULL);
      } while (!bVar2);
      ArcadeSprite__setVelocity((ArcadeSprite *)pVVar1,0.0,(Nullable_float)0x0,NULL);
      if (cRam0000000008647718 == '\0') {
        cRam0000000008647718 = '\x01';
      }
      pVVar3 = PhysicsManager_TypeInfo->statics->_sInstance;
      if (pVVar3 == NULL) break;
      self_01 = (Group *)pVVar3->_pickupGroup;
      if (self_01 == NULL) {
        throw_null();
      }
      Group__add(self_01,(PhaserGameObject *)pVVar1,NULL);
      bVar2 = DeathstrikeMissileWeapon__CheckPickupIsInRangeOfExplosion
                        (self,pVVar1,&UStack_a0,in_x3);
      if ((bVar2) && (pVVar1->PickupType == 5000)) {
        if (self->mergeableGems == NULL) {
          throw_null();
        }
        HashSet_object___Add(self->mergeableGems,pVVar1,_MI_HashSet_Pickup__Add__);
      }
    }
    throw_null();
  }
  return;
}
//@@ 073a5650 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$UpdateMagnet
void DeathstrikeMissileWeapon__UpdateMagnet
               (DeathstrikeMissileWeapon *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  Group *specificGroup;
  void *self_00;
  Pickup *self_01;
  CharacterController *pVVar3;
  ulong uVar4;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  ArcadePhysics *self_03;
  float x;
  float y;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  if ((bRam000000000864e37f & 1) == 0) {
    bRam000000000864e37f = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (self->hasIncreasedMagnet == false) {
    return;
  }
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    x = (self->lastShockwaveLocation).x;
    y = (self->lastShockwaveLocation).y;
    fVar5 = self->playerMagnetRadius;
    self_03 = ArcadePhysics_TypeInfo->statics->s_instance;
    specificGroup = (Group *)GameManager__get_PickupGroup(pVVar2,NULL);
    if ((self_03 != NULL) &&
       (self_00 = ArcadePhysics__OverlapCirc
                            (self_03,x,y,fVar5 * 0.01,true,false,specificGroup,NULL),
       self_00 != NULL)) {
      List_object___GetEnumerator(self_00,_MI_List_BaseBody__GetEnumerator__);
      lStack_70 = lStack_88;
      while( true ) {
        do {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_BaseBody__MoveNext__);
            if (!bVar1) {
              Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_BaseBody__Dispose__);
              return;
            }
          } while (lStack_70 == 0);
          if (*(UnityEngine_Component **)(lStack_70 + 0x38) == NULL) {
            throw_null();
          }
          self_01 = Component__GetComponent_object_
                              (*(UnityEngine_Component **)(lStack_70 + 0x38),
                               _MI_GetComponent_Pickup___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
        } while (!bVar1);
        if (self_01 == NULL) {
          throw_null();
        }
        if (self->vacuumItemTypeBlocklist == NULL) break;
        bVar1 = HashSet_Int32Enum___Contains
                          (self->vacuumItemTypeBlocklist,self_01->PickupType,
                           _MI_HashSet_ItemType__Contains__);
        if (!bVar1) {
          pVVar3 = Equipment__get_OwnerPlayer
                             ((Equipment *)self,NULL);
          if (pVVar3 == NULL) {
            throw_null();
          }
          if (pVVar3->_isDead == false) {
            pVVar3 = Equipment__get_OwnerPlayer
                               ((Equipment *)self,NULL);
            if (pVVar3 == NULL) {
              throw_null();
            }
            uVar4 = (*pVVar3->klass->vt_DoesWantPickup)
                              (pVVar3,self_01,pVVar3->klass->mi_DoesWantPickup);
            if ((uVar4 & 1) != 0) {
              pVVar3 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self,NULL);
              bVar1 = Pickup__Vacuum(self_01,pVVar3,NULL);
              if (bVar1) {
                pVVar2 = self->_gameMan;
                self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
                if (self_02 == NULL) {
                  throw_null();
                }
                UVar6 = Transform__get_position(self_02,NULL);
                if (pVVar2 == NULL) {
                  throw_null(UVar6.x,UVar6.y,UVar6.z);
                }
                GameManager__SpawnPickupEffectsParticles(pVVar2,UVar6._0_8_,NULL);
              }
            }
          }
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 073a511c Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$DecreasePlayerMagnet
void DeathstrikeMissileWeapon__DecreasePlayerMagnet
               (DeathstrikeMissileWeapon *self,void *a1)
{
  if (self->hasIncreasedMagnet != false) {
    self->hasIncreasedMagnet = false;
  }
  return;
}
//@@ 073a6e88 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$CheckPickupIsInRangeOfExplosion
bool DeathstrikeMissileWeapon__CheckPickupIsInRangeOfExplosion
               (DeathstrikeMissileWeapon *self,
               Pickup *pickup,UnityEngine_Vector3 *length,void *a3)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  if (pickup != NULL) {
    fVar2 = (self->lastShockwaveLocation).x;
    fVar3 = (self->lastShockwaveLocation).y;
    fVar4 = (self->lastShockwaveLocation).z;
    self_00 = Component__get_transform((UnityEngine_Component *)pickup,NULL);
    if (self_00 != NULL) {
      UVar5 = Transform__get_position(self_00,NULL);
      fVar2 = fVar2 - UVar5.x;
      fVar3 = fVar3 - UVar5.y;
      fVar4 = fVar4 - UVar5.z;
      length->x = fVar2;
      length->y = fVar3;
      length->z = fVar4;
      if (pickup->PickupType == 5000) {
        fVar1 = 0.05;
      }
      else {
        if (*(int *)&DeathstrikeMissileWeapon_TypeInfo->field_0xe4 == 0) {
        }
        fVar1 = Extensions__GetRandomRange
                          (DeathstrikeMissileWeapon_TypeInfo->statics->PICKUP_DISTANCE_TOLERANCE,
                           NULL);
      }
      return fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 <= fVar1 * fVar1;
    }
  }
  throw_null();
}
//@@ 073a7054 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$.ctor
void DeathstrikeMissileWeapon___ctor(DeathstrikeMissileWeapon *self,void *a1)
{
  undefined8 uVar1;
  System_Collections_Generic_HashSet_T_ *self_00;
  void *pvVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_01;
  void *extraout_x1;
  if ((bRam000000000864e381 & 1) == 0) {
    bRam000000000864e381 = 1;
    a1 = extraout_x1;
  }
  self->rocketLaunchedSFX = 0x145a;
  self->rocketImpactSFX = 0x145c;
  (self->ShadowSize).x = 1.0;
  (self->ShadowSize).y = 2.5;
  (self->ProjectileSpawnRotation).x = -45.0;
  (self->ProjectileSpawnRotation).y = 45.0;
  self->targetingDuration = 5000.0;
  uVar1 = _HashSet_ItemType__TypeInfo;
  self->ShockwaveScale = 1.25;
  (self->ShockwaveRadius).x = 1.0;
  (self->ShockwaveRadius).y = 500.0;
  self->ShockwaveDuration = 500.0;
  self->ScreenFlashToShockWaveDelay = 200.0;
  self->bleedingDamagePerSecond = 2.0;
  self->burningDuration = 1000.0;
  self->stunnedDuration = 1000.0;
  self->bleedingDuration = 1000.0;
  self->explosionMagnetRadius = 372.0;
  self->explosionMagnetDuration = 5000.0;
  self->burningDamagePerSecond = 2.0;
  self->burningStatusMoveSpeedChange = 0.5;
  self->startingPickupTravelSpeed = 250.0;
  self->bonusGems = 1;
  self->playerMagnetRadius = 372.0;
  self->playerMagnetDuration = 3000.0;
  (self->bonusGemRandomOffset).x = -0.125;
  (self->bonusGemRandomOffset).y = 0.125;
  self_00 = (System_Collections_Generic_HashSet_T_ *)object_new(uVar1,a1);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_ItemType___ctor__);
  if (self_00 != NULL) {
    HashSet_Int32Enum___Add(self_00,0x1d,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x50,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x138b,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x3d,_MI_HashSet_ItemType__Add__);
    self->vacuumItemTypeBlocklist = self_00;
    pvVar2 = (void *)object_new(_HashSet_Pickup__TypeInfo);
    HashSet_object____ctor(pvVar2,_MI_HashSet_Pickup___ctor__);
    self->mergeableGems = pvVar2;
    pvVar2 = (void *)object_new(_HashSet_Pickup__TypeInfo);
    HashSet_object____ctor(pvVar2,_MI_HashSet_Pickup___ctor__);
    self->vacuumPickups = pvVar2;
    self_01 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
              object_new(_List_EnemyController__TypeInfo);
    List_object____ctor(self_01,_MI_List_EnemyController___ctor__);
    self->enemiesInScreenBounds = self_01;
    if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    }
    Weapon___ctor((Weapon *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 073a72a8 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$.cctor
void DeathstrikeMissileWeapon___cctor(void *a0)
{
  UnityEngine_Vector2 *pUVar1;
  pUVar1 = &DeathstrikeMissileWeapon_TypeInfo->statics->PICKUP_DISTANCE_TOLERANCE;
  pUVar1->x = 0.75;
  pUVar1->y = 1.25;
  return;
}
//@@ 073a72f8 Wilson.Objects.Weapons.DeathstrikeMissileWeapon$$<RunInitialFire>b__66_0
void DeathstrikeMissileWeapon___RunInitialFire_b__66_0
               (DeathstrikeMissileWeapon *self,void *a1)
{
  self->_levelOneFireTimer = NULL;
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 073acea8 Wilson.Objects.Weapons.GnashingJawsWeapon$$get_DotDuration
float GnashingJawsWeapon__get_DotDuration(GnashingJawsWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 073aceb8 Wilson.Objects.Weapons.GnashingJawsWeapon$$get_DotDamage
float GnashingJawsWeapon__get_DotDamage(GnashingJawsWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 073acec8 Wilson.Objects.Weapons.GnashingJawsWeapon$$InitWeapon
void GnashingJawsWeapon__InitWeapon
               (GnashingJawsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  byte bVar1;
  uint uVar2;
  GnashingJawsProjectile_c *pWVar3;
  long lVar4;
  UnityEngine_Transform *pUVar5;
  Geom_Circle *pVVar6;
  List_Unity_Mathematics_float2 *pLVar7;
  Geom_Polygon *self_00;
  GnashingJawsProjectile *pWVar8;
  ArcadeTransform *pAVar9;
  Array_Unity_Mathematics_float2 *pAVar10;
  GnashingJawsProjectile *pWVar11;
  Unity_Mathematics_float2 *pUVar12;
  CharacterController *pVVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  Unity_Mathematics_float2 UVar17;
  Unity_Mathematics_float2 UVar18;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar13 = self->Owner;
  if ((pVVar13 != NULL) &&
     (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar13,NULL),
     pUVar5 != NULL)) {
    UVar16 = Transform__get_position(pUVar5,NULL);
    UVar17 = float2__op_Implicit(UVar16._0_8_,NULL);
    if (pVVar13->body != NULL) {
      pAVar9 = pVVar13->body->_transform;
      if (pAVar9 == NULL) goto LAB_073ad3a4;
      (pAVar9->position).x = UVar17.x;
      (pAVar9->position).y = UVar17.y;
    }
    pVVar13 = self->Owner;
    if ((pVVar13 != NULL) &&
       (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar13,NULL),
       pUVar5 != NULL)) {
      UVar16 = Transform__get_position(pUVar5,NULL);
      UVar18 = float2__op_Implicit(UVar16._0_8_,NULL);
      if (pVVar13->body != NULL) {
        pAVar9 = pVVar13->body->_transform;
        if (pAVar9 == NULL) goto LAB_073ad3a4;
        pAVar9->position = UVar18;
      }
      fVar15 = self->restrainAreaRadius;
      pVVar6 = (Geom_Circle *)object_new(Circle_TypeInfo);
      Circle___ctor(pVVar6,UVar17.x,UVar18.y + 0.3,fVar15,NULL);
      self->_restrainArea = pVVar6;
      pVVar13 = self->Owner;
      if ((pVVar13 != NULL) &&
         (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar13,NULL),
         pUVar5 != NULL)) {
        UVar16 = Transform__get_position(pUVar5,NULL);
        UVar17 = float2__op_Implicit(UVar16._0_8_,NULL);
        if (pVVar13->body != NULL) {
          pAVar9 = pVVar13->body->_transform;
          if (pAVar9 == NULL) goto LAB_073ad3a4;
          (pAVar9->position).x = UVar17.x;
          (pAVar9->position).y = UVar17.y;
        }
        pVVar13 = self->Owner;
        if ((pVVar13 != NULL) &&
           (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar13,NULL),
           pUVar5 != NULL)) {
          UVar16 = Transform__get_position(pUVar5,NULL);
          UVar18 = float2__op_Implicit(UVar16._0_8_,NULL);
          if (pVVar13->body != NULL) {
            pAVar9 = pVVar13->body->_transform;
            if (pAVar9 == NULL) goto LAB_073ad3a4;
            pAVar9->position = UVar18;
          }
          fVar15 = self->targetAreaRadius;
          pVVar6 = (Geom_Circle *)object_new(Circle_TypeInfo);
          Circle___ctor(pVVar6,UVar17.x,UVar18.y + 0.3,fVar15,NULL);
          self->_targetAreaCircle = pVVar6;
          pLVar7 = (List_Unity_Mathematics_float2 *)object_new(_List_float2__TypeInfo);
          List_float2____ctor(pLVar7,_MI_List_float2___ctor__);
          lVar4 = _MI_List_float2__Add__;
          if (pLVar7 != NULL) {
            pUVar12 = *(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
            pAVar10 = pLVar7->_items;
            fVar15 = pUVar12->x;
            fVar14 = pUVar12->y;
            UVar17 = *pUVar12;
            pLVar7->_version = pLVar7->_version + 1;
            if (pAVar10 != NULL) {
              uVar2 = pLVar7->_size;
              if (uVar2 < (uint)pAVar10->length) {
                pLVar7->_size = uVar2 + 1;
                pAVar10->items[(int)uVar2].x = fVar15;
                pAVar10->items[(int)uVar2].y = fVar14;
              }
              else {
                List_float2___AddWithResize
                          (pLVar7,UVar17,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              lVar4 = _MI_List_float2__Add__;
              pUVar12 = *(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
              pAVar10 = pLVar7->_items;
              fVar15 = pUVar12->x;
              fVar14 = pUVar12->y;
              UVar17 = *pUVar12;
              pLVar7->_version = pLVar7->_version + 1;
              if (pAVar10 != NULL) {
                uVar2 = pLVar7->_size;
                if (uVar2 < (uint)pAVar10->length) {
                  pLVar7->_size = uVar2 + 1;
                  pAVar10->items[(int)uVar2].x = fVar15;
                  pAVar10->items[(int)uVar2].y = fVar14;
                }
                else {
                  List_float2___AddWithResize
                            (pLVar7,UVar17,
                             *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                }
                lVar4 = _MI_List_float2__Add__;
                pUVar12 = *(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
                pAVar10 = pLVar7->_items;
                fVar15 = pUVar12->x;
                fVar14 = pUVar12->y;
                UVar17 = *pUVar12;
                pLVar7->_version = pLVar7->_version + 1;
                if (pAVar10 != NULL) {
                  uVar2 = pLVar7->_size;
                  if (uVar2 < (uint)pAVar10->length) {
                    pLVar7->_size = uVar2 + 1;
                    pAVar10->items[(int)uVar2].x = fVar15;
                    pAVar10->items[(int)uVar2].y = fVar14;
                  }
                  else {
                    List_float2___AddWithResize
                              (pLVar7,UVar17,
                               *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar4 = _MI_List_float2__Add__;
                  pUVar12 = *(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
                  pAVar10 = pLVar7->_items;
                  fVar15 = pUVar12->x;
                  fVar14 = pUVar12->y;
                  UVar17 = *pUVar12;
                  pLVar7->_version = pLVar7->_version + 1;
                  if (pAVar10 != NULL) {
                    uVar2 = pLVar7->_size;
                    if (uVar2 < (uint)pAVar10->length) {
                      pLVar7->_size = uVar2 + 1;
                      pAVar10->items[(int)uVar2].x = fVar15;
                      pAVar10->items[(int)uVar2].y = fVar14;
                    }
                    else {
                      List_float2___AddWithResize
                                (pLVar7,UVar17,
                                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                    }
                    self->_polygonPoints = pLVar7;
                    pLVar7 = self->_polygonPoints;
                    self_00 = (Geom_Polygon *)
                              object_new(Polygon_TypeInfo);
                    Polygon___ctor(self_00,pLVar7,NULL);
                    self->_targetArea = self_00;
                    if ((self->Owner !=
                         NULL) &&
                       (pUVar5 = Component__get_transform
                                           ((UnityEngine_Component *)self->Owner,NULL),
                       pUVar5 != NULL)) {
                      UVar16 = Transform__get_position(pUVar5,NULL);
                      pWVar8 = (GnashingJawsProjectile *)
                               (*self->klass->vt_FireOneProjectile)
                                         (UVar16.x,UVar16.y,UVar16.z,self,0,0,0,
                                          self->klass->mi_FireOneProjectile);
                      pWVar3 = GnashingJawsProjectile_TypeInfo;
                      if (pWVar8 == NULL) {
                        pWVar8 = NULL;
                        self->_projectile = NULL
                        ;
                      }
                      else {
                        bVar1 = GnashingJawsProjectile_TypeInfo->field_0x130;
                        if ((byte)pWVar8->klass->field_0x130 < bVar1) {
                          pWVar11 = NULL;
                        }
                        else {
                          pWVar11 = pWVar8;
                          if (*(GnashingJawsProjectile_c **)
                               (*(long *)&pWVar8->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                              GnashingJawsProjectile_TypeInfo) {
                            pWVar11 = NULL;
                          }
                        }
                        self->_projectile = pWVar11;
                        if ((byte)pWVar8->klass->field_0x130 < bVar1) {
                          pWVar8 = NULL;
                        }
                        else if (*(GnashingJawsProjectile_c **)
                                  (*(long *)&pWVar8->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                                 pWVar3) {
                          pWVar8 = NULL;
                        }
                      }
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
LAB_073ad3a4:
  throw_null();
}
//@@ 073ad3a8 Wilson.Objects.Weapons.GnashingJawsWeapon$$SetVisible
void GnashingJawsWeapon__SetVisible
               (GnashingJawsWeapon *self,bool visible,void *a2)
{
  bool bVar1;
  Zenject_SignalBus *self_00;
  GnashingJawsProjectile *pWVar2;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  self->_isVisible = visible;
  if (!visible) {
    pWVar2 = self->_projectile;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar2,NULL,NULL);
    if (bVar1) {
      pWVar2 = self->_projectile;
      if (pWVar2 != NULL) {
        (*pWVar2->klass->vt_Despawn)(pWVar2,pWVar2->klass->mi_Despawn);
        self->OnJawsRemoved = NULL;
        pVStack_30 = self->Owner;
        self_00 = self->_signalBus;
        pvStack_28 = NULL;
        pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x178c);
        if (self_00 != NULL) {
          SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
                    (self_00,(int)pVStack_30,pvStack_28);
          return;
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 073ad49c Wilson.Objects.Weapons.GnashingJawsWeapon$$InternalUpdate
void GnashingJawsWeapon__InternalUpdate(GnashingJawsWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *pvVar2;
  void *a2;
  CharacterController *pVVar3;
  ArcadeTransform *pAVar4;
  System_Action *pSVar5;
  EnemyController *pVVar6;
  Geom_Circle *self_01;
  Zenject_SignalBus *self_02;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 point;
  CharacterController *pVStack_40;
  void *pvStack_38;
  pVStack_40 = NULL;
  pvStack_38 = NULL;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  pVVar6 = self->_currentTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
  pvVar2 = extraout_x1;
  if (bVar1) {
LAB_073ad530:
    GnashingJawsWeapon__ReleaseTarget(self,pvVar2);
  }
  else {
    if (self->_currentTarget == NULL)
    goto LAB_073ad6f8;
    bVar1 = EnemyController__IsUnitDead(self->_currentTarget,NULL);
    pvVar2 = extraout_x1_00;
    if (bVar1) goto LAB_073ad530;
  }
  pVVar3 = self->Owner;
  if (pVVar3 == NULL) goto LAB_073ad6f8;
  fVar7 = (float)func_0x07bc5d20((pVVar3->_lastFacingDirection).y,(pVVar3->_lastFacingDirection).x);
  self->facingAngle = fVar7;
  pvVar2 = extraout_x1_01;
  if (self->_attacking == false) {
LAB_073ad5b4:
    bVar1 = GnashingJawsWeapon__FindEnemyInTargetArea(self,pvVar2);
    if (bVar1) {
      GnashingJawsWeapon__AssignTarget(self,self->_currentTarget,a2);
    }
  }
  else {
    pVVar6 = self->_currentTarget;
    if (pVVar6 == NULL) goto LAB_073ad6f8;
    self_01 = self->_restrainArea;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,NULL);
    if (self_00 == NULL) goto LAB_073ad6f8;
    UVar9 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar9._0_8_,NULL);
    if (pVVar6->body != NULL) {
      pAVar4 = pVVar6->body->_transform;
      if (pAVar4 == NULL) goto LAB_073ad6f8;
      pAVar4->position = v;
    }
    point = float2__op_Implicit(v,NULL);
    if (self_01 == NULL) goto LAB_073ad6f8;
    bVar1 = Circle__Contains(self_01,point,NULL);
    pvVar2 = a1_00;
    if (bVar1) goto LAB_073ad5b4;
    GnashingJawsWeapon__ReleaseTarget(self,a1_00);
  }
  fVar8 = self->TotalTime;
  fVar7 = PauseSystem__get_DeltaTime(NULL);
  pVVar3 = self->Owner;
  fVar8 = fVar8 + fVar7 * 1000.0;
  self->TotalTime = fVar8;
  if (pVVar3 != NULL) {
    fVar7 = (float)(*pVVar3->klass->vt_PDuration)(pVVar3,pVVar3->klass->mi_PDuration);
    if (fVar8 <= fVar7 * 10000.0) {
      if (self->_projectile != NULL) {
        if (self->_projectile->Despawning != false) {
          return;
        }
        pVVar3 = self->Owner;
        if (pVVar3 != NULL) {
          fVar8 = self->TotalTime;
          fVar7 = (float)(*pVVar3->klass->vt_PDuration)(pVVar3,pVVar3->klass->mi_PDuration);
          if (fVar8 <= fVar7 * 10000.0 + self->despawnTime * -1000.0) {
            return;
          }
          if (self->_projectile != NULL) {
            GnashingJawsProjectile__Expire(self->_projectile,NULL);
            return;
          }
        }
      }
    }
    else {
      pVStack_40 = self->Owner;
      self_02 = self->_signalBus;
      pvStack_38 = NULL;
      pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,0x178c);
      if (self_02 != NULL) {
        SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
                  (self_02,(int)pVStack_40,pvStack_38);
        pSVar5 = self->OnJawsRemoved;
        if (pSVar5 == NULL) {
          return;
        }
        (*(pSVar5->invoke_impl).m_value)((pSVar5->method_code).m_value,(pSVar5->method).m_value);
        return;
      }
    }
  }
LAB_073ad6f8:
  throw_null();
}
//@@ 073adb30 Wilson.Objects.Weapons.GnashingJawsWeapon$$Fire
void GnashingJawsWeapon__Fire(GnashingJawsWeapon *self,void *a1)
{
  return;
}
//@@ 073ad730 Wilson.Objects.Weapons.GnashingJawsWeapon$$FindEnemyInTargetArea
bool GnashingJawsWeapon__FindEnemyInTargetArea
               (GnashingJawsWeapon *self,void *a1)
{
  EnemyController *pVVar1;
  bool bVar2;
  bool bVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  void *extraout_x1;
  void *a1_00;
  ArcadeTransform *pAVar6;
  GameManager *pVVar7;
  Geom_Circle *pVVar8;
  Stage *self_00;
  CharacterController *pVVar9;
  Geom_Polygon *self_01;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 v;
  UnityEngine_Color c;
  EnemyController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  EnemyController *pVStack_50;
  if ((bRam000000000864e3ba & 1) == 0) {
    bRam000000000864e3ba = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = NULL;
  pvVar4 = (void *)object_new(_List_EnemyController__TypeInfo,a1);
  List_object____ctor(pvVar4,_MI_List_EnemyController___ctor__);
  pVVar9 = self->Owner;
  if (pVVar9 != NULL) {
    pVVar8 = self->_targetAreaCircle;
    pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL);
    if (pUVar5 != NULL) {
      UVar10 = Transform__get_position(pUVar5,NULL);
      UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (pVVar9->body != NULL) {
        pAVar6 = pVVar9->body->_transform;
        if (pAVar6 == NULL) goto LAB_073ada88;
        (pAVar6->position).x = UVar11.x;
        (pAVar6->position).y = UVar11.y;
      }
      pVVar9 = self->Owner;
      if ((pVVar9 != NULL) &&
         (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
         pUVar5 != NULL)) {
        UVar10 = Transform__get_position(pUVar5,NULL);
        UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (pVVar9->body != NULL) {
          pAVar6 = pVVar9->body->_transform;
          if (pAVar6 == NULL) goto LAB_073ada88;
          (pAVar6->position).x = UVar12.x;
          (pAVar6->position).y = UVar12.y;
        }
        if (pVVar8 != NULL) {
          Circle__SetPosition(pVVar8,UVar11.x,UVar12.y,NULL);
          pVVar9 = self->Owner;
          if (pVVar9 != NULL) {
            pVVar8 = self->_restrainArea;
            pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL);
            if (pUVar5 != NULL) {
              UVar10 = Transform__get_position(pUVar5,NULL);
              UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
              if (pVVar9->body != NULL) {
                pAVar6 = pVVar9->body->_transform;
                if (pAVar6 == NULL) goto LAB_073ada88;
                (pAVar6->position).x = UVar11.x;
                (pAVar6->position).y = UVar11.y;
              }
              pVVar9 = self->Owner;
              if ((pVVar9 != NULL) &&
                 (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                 pUVar5 != NULL)) {
                UVar10 = Transform__get_position(pUVar5,NULL);
                UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
                if (pVVar9->body != NULL) {
                  pAVar6 = pVVar9->body->_transform;
                  if (pAVar6 == NULL) goto LAB_073ada88;
                  (pAVar6->position).x = UVar12.x;
                  (pAVar6->position).y = UVar12.y;
                }
                if (pVVar8 != NULL) {
                  Circle__SetPosition(pVVar8,UVar11.x,UVar12.y,NULL);
                  if (self->_restrainArea != NULL) {
                    Circle__set_Radius(self->_restrainArea,self->restrainAreaRadius,NULL);
                    pVVar7 = GM_TypeInfo->statics->Core;
                    if ((pVVar7 != NULL) &&
                       (self->_targetAreaCircle != NULL)) {
                      self_00 = pVVar7->_stage;
                      v = Circle__get_Position(self->_targetAreaCircle,NULL);
                      UVar11 = float2__op_Implicit(v,NULL);
                      if ((self->_targetAreaCircle != NULL)
                         && (self_00 != NULL)) {
                        pvVar4 = Stage__GetEnemiesInCircle
                                           (self_00,UVar11,self->_targetAreaCircle->_radius,
                                            NULL,false,NULL);
                        GnashingJawsWeapon__CalculateTargetArea(self,a1_00);
                        if ((self->_targetArea != NULL) &&
                           (c.b = 1.0, c.a = 1.0, c.r = 0.0, c.g = 1.0,
                           Polygon__DrawDebug(self->_targetArea,c,NULL),
                           pvVar4 != NULL)) {
                          List_object___GetEnumerator
                                    (pvVar4,_MI_List_EnemyController__GetEnumerator__);
                          pVStack_50 = pVStack_68;
                          do {
                            bVar2 = Enumerator_object___MoveNext
                                              ((int)&uStack_60,
                                               _MI_Enumerator_EnemyController__MoveNext__);
                            pVVar1 = pVStack_50;
                            if (!bVar2) goto LAB_073ada58;
                            if (pVStack_50 ==
                                NULL) {
                              throw_null();
                            }
                            self_01 = self->_targetArea;
                            pUVar5 = ArcadeSprite__get_CachedTrans
                                               ((ArcadeSprite *)pVStack_50,NULL);
                            if (pUVar5 == NULL) {
LAB_073ada84:
                              throw_null();
                            }
                            UVar10 = Transform__get_position(pUVar5,NULL);
                            UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
                            if (pVVar1->body != NULL) {
                              pAVar6 = pVVar1->body->_transform;
                              if (pAVar6 == NULL) goto LAB_073ada84;
                              pAVar6->position = UVar11;
                            }
                            if (self_01 == NULL) {
                              throw_null();
                            }
                            bVar3 = Polygon__IsPointInside(self_01,UVar11,NULL);
                          } while (!bVar3);
                          self->_currentTarget = pVVar1;
LAB_073ada58:
                          Enumerator_object___Dispose
                                    ((int)&uStack_60,_MI_Enumerator_EnemyController__Dispose__);
                          return bVar2;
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
    }
  }
LAB_073ada88:
  throw_null();
}
//@@ 073adb34 Wilson.Objects.Weapons.GnashingJawsWeapon$$CalculateTargetArea
void GnashingJawsWeapon__CalculateTargetArea
               (GnashingJawsWeapon *self,void *a1)
{
  UnityEngine_Vector2 v;
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  List_Unity_Mathematics_float2 *pLVar3;
  Geom_Polygon *pVVar4;
  CharacterController *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 v_02;
  if ((self->_targetArea != NULL) &&
     (pVVar5 = self->Owner, pVVar5 != NULL
     )) {
    pLVar3 = self->_targetArea->_points;
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL);
    if (pUVar1 != NULL) {
      UVar10 = Transform__get_position(pUVar1,NULL);
      UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (pVVar5->body != NULL) {
        pAVar2 = pVVar5->body->_transform;
        if (pAVar2 == NULL) goto LAB_073adf14;
        (pAVar2->position).x = UVar11.x;
        (pAVar2->position).y = UVar11.y;
      }
      pVVar5 = self->Owner;
      if ((pVVar5 != NULL) &&
         (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
         pUVar1 != NULL)) {
        UVar10 = Transform__get_position(pUVar1,NULL);
        UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (pVVar5->body != NULL) {
          pAVar2 = pVVar5->body->_transform;
          if (pAVar2 == NULL) goto LAB_073adf14;
          pAVar2->position = UVar12;
        }
        v.y = UVar12.y + 0.12;
        v.x = UVar11.x;
        UVar11 = float2__op_Implicit(v,NULL);
        if (pLVar3 != NULL) {
          List_float2___set_Item(pLVar3,0,UVar11,_MI_List_float2__set_Item__);
          pVVar5 = self->Owner;
          if ((pVVar5 != NULL) &&
             (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
             pUVar1 != NULL)) {
            UVar10 = Transform__get_position(pUVar1,NULL);
            UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
            if (pVVar5->body != NULL) {
              pAVar2 = pVVar5->body->_transform;
              if (pAVar2 == NULL) goto LAB_073adf14;
              (pAVar2->position).x = UVar11.x;
              (pAVar2->position).y = UVar11.y;
            }
            fVar9 = self->targetAreaRadius;
            fVar6 = (float)func_0x07bc5de0(self->facingAngle);
            pVVar5 = self->Owner;
            if ((pVVar5 != NULL) &&
               (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
               pUVar1 != NULL)) {
              UVar10 = Transform__get_position(pUVar1,NULL);
              UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
              if (pVVar5->body != NULL) {
                pAVar2 = pVVar5->body->_transform;
                if (pAVar2 == NULL) goto LAB_073adf14;
                pAVar2->position = UVar12;
              }
              pVVar4 = self->_targetArea;
              if (pVVar4 != NULL) {
                fVar8 = self->targetAreaRadius;
                fVar7 = (float)func_0x07bc5d60(self->facingAngle);
                pLVar3 = pVVar4->_points;
                v_00.y = UVar12.y + fVar8 * fVar7;
                v_00.x = UVar11.x + fVar9 * fVar6;
                UVar11 = float2__op_Implicit(v_00,NULL);
                if (pLVar3 != NULL) {
                  List_float2___set_Item(pLVar3,2,UVar11,_MI_List_float2__set_Item__);
                  pVVar5 = self->Owner;
                  if ((pVVar5 != NULL) &&
                     (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
                     pUVar1 != NULL)) {
                    UVar10 = Transform__get_position(pUVar1,NULL);
                    UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
                    if (pVVar5->body != NULL) {
                      pAVar2 = pVVar5->body->_transform;
                      if (pAVar2 == NULL) goto LAB_073adf14;
                      (pAVar2->position).x = UVar11.x;
                      (pAVar2->position).y = UVar11.y;
                    }
                    fVar9 = self->targetAreaRadius;
                    fVar6 = (float)func_0x07bc5de0(self->facingAngle +
                                                   (float)self->targetAreaArcAngle * 0.017453292);
                    pVVar5 = self->Owner;
                    if ((pVVar5 != NULL)
                       && (pUVar1 = ArcadeSprite__get_CachedTrans
                                              ((ArcadeSprite *)pVVar5,NULL),
                          pUVar1 != NULL)) {
                      UVar10 = Transform__get_position(pUVar1,NULL);
                      UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
                      if (pVVar5->body != NULL) {
                        pAVar2 = pVVar5->body->_transform;
                        if (pAVar2 == NULL) goto LAB_073adf14;
                        pAVar2->position = UVar12;
                      }
                      pVVar4 = self->_targetArea;
                      if (pVVar4 != NULL) {
                        fVar8 = self->targetAreaRadius;
                        fVar7 = (float)func_0x07bc5d60(self->facingAngle +
                                                       (float)self->targetAreaArcAngle * 0.017453292
                                                      );
                        pLVar3 = pVVar4->_points;
                        v_01.y = UVar12.y + fVar8 * fVar7;
                        v_01.x = UVar11.x + fVar9 * fVar6;
                        UVar11 = float2__op_Implicit(v_01,NULL);
                        if (pLVar3 != NULL) {
                          List_float2___set_Item(pLVar3,1,UVar11,_MI_List_float2__set_Item__);
                          pVVar5 = self->Owner;
                          if ((pVVar5 != (CharacterController *)
                                         0x0) &&
                             (pUVar1 = ArcadeSprite__get_CachedTrans
                                                 ((ArcadeSprite *)pVVar5,NULL),
                             pUVar1 != NULL)) {
                            UVar10 = Transform__get_position(pUVar1,NULL);
                            UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
                            if (pVVar5->body != NULL) {
                              pAVar2 = pVVar5->body->_transform;
                              if (pAVar2 == NULL) goto LAB_073adf14;
                              (pAVar2->position).x = UVar11.x;
                              (pAVar2->position).y = UVar11.y;
                            }
                            fVar9 = self->targetAreaRadius;
                            fVar6 = (float)func_0x07bc5de0(self->facingAngle +
                                                           (float)self->targetAreaArcAngle *
                                                           -0.017453292);
                            pVVar5 = self->Owner;
                            if ((pVVar5 != (CharacterController
                                            *)0x0) &&
                               (pUVar1 = ArcadeSprite__get_CachedTrans
                                                   ((ArcadeSprite *)pVVar5,NULL),
                               pUVar1 != NULL)) {
                              UVar10 = Transform__get_position(pUVar1,NULL);
                              UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
                              if (pVVar5->body != NULL) {
                                pAVar2 = pVVar5->body->_transform;
                                if (pAVar2 == NULL) goto LAB_073adf14;
                                pAVar2->position = UVar12;
                              }
                              pVVar4 = self->_targetArea;
                              if (pVVar4 != NULL) {
                                fVar8 = self->targetAreaRadius;
                                fVar7 = (float)func_0x07bc5d60(self->facingAngle +
                                                               (float)self->targetAreaArcAngle *
                                                               -0.017453292);
                                pLVar3 = pVVar4->_points;
                                v_02.y = UVar12.y + fVar8 * fVar7;
                                v_02.x = UVar11.x + fVar9 * fVar6;
                                UVar11 = float2__op_Implicit(v_02,NULL);
                                if (pLVar3 != NULL) {
                                  List_float2___set_Item
                                            (pLVar3,3,UVar11,_MI_List_float2__set_Item__);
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
            }
          }
        }
      }
    }
  }
LAB_073adf14:
  throw_null();
}
//@@ 073adb04 Wilson.Objects.Weapons.GnashingJawsWeapon$$AssignTarget
void GnashingJawsWeapon__AssignTarget
               (GnashingJawsWeapon *self,
               EnemyController *target,void *a2)
{
  if (self->_projectile != NULL) {
    GnashingJawsProjectile__SetTarget(self->_projectile,target,NULL);
    self->_attacking = true;
    return;
  }
  throw_null();
}
//@@ 073ad6fc Wilson.Objects.Weapons.GnashingJawsWeapon$$ReleaseTarget
void GnashingJawsWeapon__ReleaseTarget(GnashingJawsWeapon *self,void *a1)
{
  if (self->_projectile != NULL) {
    GnashingJawsProjectile__ReleaseTarget(self->_projectile,NULL);
    self->_attacking = false;
    self->_currentTarget = NULL;
    return;
  }
  throw_null();
}
//@@ 073adf18 Wilson.Objects.Weapons.GnashingJawsWeapon$$ApplyDoT
void GnashingJawsWeapon__ApplyDoT
               (GnashingJawsWeapon *self,void *other,void *a2)
{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  plVar1 = (long *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (plVar1 == NULL) {
    return;
  }
  lVar3 = *plVar1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
        goto LAB_073adfe8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IStatusEffectReceptive_TypeInfo,7);
LAB_073adfe8:
  puVar2 = (undefined8 *)(*(code *)*puVar2)(plVar1,puVar2[1]);
  if (puVar2 != NULL) {
    func_0x07bc5ae4(*puVar2);
    return;
  }
  throw_null();
}
//@@ 073ae128 Wilson.Objects.Weapons.GnashingJawsWeapon$$DealDamage
void GnashingJawsWeapon__DealDamage
               (GnashingJawsWeapon *self,void *other,void *a2)
{
  Weapon__DealDamage((Weapon *)self,other,NULL);
  if (self->dotEnabled != false) {
    (*self->klass->vt_ApplyDoT)(self,other,self->klass->mi_ApplyDoT);
    return;
  }
  return;
}
//@@ 073ae174 Wilson.Objects.Weapons.GnashingJawsWeapon$$RefreshTimer
void GnashingJawsWeapon__RefreshTimer(GnashingJawsWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = self->TotalTime + -10000.0;
  fVar2 = 1.0;
  if (1.0 <= fVar1) {
    fVar2 = fVar1;
  }
  self->TotalTime = fVar2;
  return;
}
//@@ 073ae198 Wilson.Objects.Weapons.GnashingJawsWeapon$$.ctor
void GnashingJawsWeapon___ctor(GnashingJawsWeapon *self,void *a1)
{
  Weapon_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e3bd & 1) == 0) {
    bRam000000000864e3bd = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->burningStatusMoveSpeedChange = 0.5;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b1824 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_TargetOffset
UnityEngine_Vector2
KrakGrenadeWeapon__get_TargetOffset(KrakGrenadeWeapon *self,void *a1)
{
  return self->TargetOffset;
}
//@@ 073b1830 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_TargetOffset
void KrakGrenadeWeapon__set_TargetOffset
               (KrakGrenadeWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->TargetOffset).x = value.x;
  (self->TargetOffset).y = value.y;
  return;
}
//@@ 073b183c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileJumpPower
float KrakGrenadeWeapon__get_ProjectileJumpPower
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileJumpPower;
}
//@@ 073b1844 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileJumpPower
void KrakGrenadeWeapon__set_ProjectileJumpPower
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectileJumpPower = value;
  return;
}
//@@ 073b184c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileNoTargetThrowDistance
float KrakGrenadeWeapon__get_ProjectileNoTargetThrowDistance
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileNoTargetThrowDistance;
}
//@@ 073b1854 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileNoTargetThrowDistance
void KrakGrenadeWeapon__set_ProjectileNoTargetThrowDistance
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectileNoTargetThrowDistance = value;
  return;
}
//@@ 073b185c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectilePeakScale
float KrakGrenadeWeapon__get_ProjectilePeakScale
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectilePeakScale;
}
//@@ 073b1864 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectilePeakScale
void KrakGrenadeWeapon__set_ProjectilePeakScale
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectilePeakScale = value;
  return;
}
//@@ 073b186c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileThrowSpeed
float KrakGrenadeWeapon__get_ProjectileThrowSpeed
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileThrowSpeed;
}
//@@ 073b1874 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileThrowSpeed
void KrakGrenadeWeapon__set_ProjectileThrowSpeed
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectileThrowSpeed = value;
  return;
}
//@@ 073b187c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileTargetRadius
float KrakGrenadeWeapon__get_ProjectileTargetRadius
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileTargetRadius;
}
//@@ 073b1884 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileTargetRadius
void KrakGrenadeWeapon__set_ProjectileTargetRadius
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectileTargetRadius = value;
  return;
}
//@@ 073b188c Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectilePulseColour
UnityEngine_Color
KrakGrenadeWeapon__get_ProjectilePulseColour
          (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectilePulseColour;
}
//@@ 073b18a0 Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectilePulseColour
void KrakGrenadeWeapon__set_ProjectilePulseColour
               (KrakGrenadeWeapon *self,UnityEngine_Color value,void *a2)
{
  (self->ProjectilePulseColour).r = value.r;
  (self->ProjectilePulseColour).g = value.g;
  (self->ProjectilePulseColour).b = value.b;
  (self->ProjectilePulseColour).a = value.a;
  return;
}
//@@ 073b18b4 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectilePulseTime
float KrakGrenadeWeapon__get_ProjectilePulseTime
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectilePulseTime;
}
//@@ 073b18bc Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectilePulseTime
void KrakGrenadeWeapon__set_ProjectilePulseTime
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectilePulseTime = value;
  return;
}
//@@ 073b18c4 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileStuckScale
float KrakGrenadeWeapon__get_ProjectileStuckScale
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileStuckScale;
}
//@@ 073b18cc Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileStuckScale
void KrakGrenadeWeapon__set_ProjectileStuckScale
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ProjectileStuckScale = value;
  return;
}
//@@ 073b18d4 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ProjectileNumberPulses
int KrakGrenadeWeapon__get_ProjectileNumberPulses
              (KrakGrenadeWeapon *self,void *a1)
{
  return self->ProjectileNumberPulses;
}
//@@ 073b18dc Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ProjectileNumberPulses
void KrakGrenadeWeapon__set_ProjectileNumberPulses
               (KrakGrenadeWeapon *self,int value,void *a2)
{
  self->ProjectileNumberPulses = value;
  return;
}
//@@ 073b18e4 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_RemoveGrenadeTime
float KrakGrenadeWeapon__get_RemoveGrenadeTime
                (KrakGrenadeWeapon *self,void *a1)
{
  return self->RemoveGrenadeTime;
}
//@@ 073b18ec Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_RemoveGrenadeTime
void KrakGrenadeWeapon__set_RemoveGrenadeTime
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->RemoveGrenadeTime = value;
  return;
}
//@@ 073b18f4 Wilson.Objects.Weapons.KrakGrenadeWeapon$$get_ExplosionScale
float KrakGrenadeWeapon__get_ExplosionScale(KrakGrenadeWeapon *self,void *a1)
{
  return self->ExplosionScale;
}
//@@ 073b18fc Wilson.Objects.Weapons.KrakGrenadeWeapon$$set_ExplosionScale
void KrakGrenadeWeapon__set_ExplosionScale
               (KrakGrenadeWeapon *self,float value,void *a2)
{
  self->ExplosionScale = value;
  return;
}
//@@ 073b1904 Wilson.Objects.Weapons.KrakGrenadeWeapon$$Fire
void KrakGrenadeWeapon__Fire
               (KrakGrenadeWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  void *a1;
  UnityEngine_Vector2 UVar3;
  if (self->amount < 0) {
    iVar2 = (*self->klass->vt_ActiveProjectileCount)(self,self->klass->mi_ActiveProjectileCount);
    if (iVar2 < 1) {
      iVar2 = (*self->klass->vt_ActiveSecondaryProjectileCount)
                        (self,self->klass->mi_ActiveSecondaryProjectileCount);
      if (iVar2 < 1) {
        KrakGrenadeWeapon__StopWeapon(self,a1);
        return;
      }
    }
  }
  else {
    UVar3 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    x = (UnityEngine_Object *)
        (*self->klass->vt_FireOneProjectile)
                  (UVar3.x,UVar3.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile
                  );
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      self->amount = self->amount + -1;
    }
  }
  return;
}
//@@ 073b1a88 Wilson.Objects.Weapons.KrakGrenadeWeapon$$GetFiringAnimation
int KrakGrenadeWeapon__GetFiringAnimation(KrakGrenadeWeapon *self,void *a1)
{
  return 2;
}
//@@ 073b1a90 Wilson.Objects.Weapons.KrakGrenadeWeapon$$Cleanup
void KrakGrenadeWeapon__Cleanup(KrakGrenadeWeapon *self,void *a1)
{
  Weapon__Cleanup((Weapon *)self,NULL);
  self->amount = 0;
  return;
}
//@@ 073b1aac Wilson.Objects.Weapons.KrakGrenadeWeapon$$AddGrenade
void KrakGrenadeWeapon__AddGrenade(KrakGrenadeWeapon *self,void *a1)
{
  self->amount = self->amount + 1;
  return;
}
//@@ 073b19fc Wilson.Objects.Weapons.KrakGrenadeWeapon$$StopWeapon
void KrakGrenadeWeapon__StopWeapon(KrakGrenadeWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  if (self->amount < 0) {
    pVStack_30 = self->Owner;
    self_00 = self->_signalBus;
    pvStack_28 = NULL;
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13ba);
    if (self_00 == NULL) {
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->amount = 0;
  }
  return;
}
//@@ 073b1abc Wilson.Objects.Weapons.KrakGrenadeWeapon$$.ctor
void KrakGrenadeWeapon___ctor(KrakGrenadeWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e3dc & 1) == 0) {
    bRam000000000864e3dc = 1;
    a1 = extraout_x1;
  }
  (self->TargetOffset).x = 0.0;
  (self->TargetOffset).y = 0.5;
  (self->ProjectilePulseColour).g = 0.0;
  (self->ProjectilePulseColour).b = 0.0;
  self->ProjectileTargetRadius = 20.0;
  pVVar2 = Weapon_TypeInfo;
  (self->ProjectilePulseColour).r = 1.0;
  *(undefined8 *)&(self->ProjectilePulseColour).a = 0x447a00003f800000;
  self->ProjectileStuckScale = 0.75;
  self->ProjectileNumberPulses = 4;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->ProjectilePeakScale = 1.5;
  self->ProjectileThrowSpeed = 1500.0;
  self->ProjectileJumpPower = 0.15;
  self->ProjectileNoTargetThrowDistance = 2.0;
  self->RemoveGrenadeTime = 200.0;
  self->ExplosionScale = 0.125;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b37a8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_GrowthTime
float MalevolentMaelstromWeapon__get_GrowthTime
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_growthTime;
}
//@@ 073b37b0 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_PullRadius
float MalevolentMaelstromWeapon__get_PullRadius
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_pullRadius;
}
//@@ 073b37b8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_MinVortexRadius
float MalevolentMaelstromWeapon__get_MinVortexRadius
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_minVortexRadius;
}
//@@ 073b37c0 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_MaxVortexRadius
float MalevolentMaelstromWeapon__get_MaxVortexRadius
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_maxVortexRadius;
}
//@@ 073b37c8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_DelayBeforeExplosion
float MalevolentMaelstromWeapon__get_DelayBeforeExplosion
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_delayBeforeExplosion;
}
//@@ 073b37d0 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_MaxEnemies
int MalevolentMaelstromWeapon__get_MaxEnemies
              (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_maxEnemies;
}
//@@ 073b37d8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_PullStrength
float MalevolentMaelstromWeapon__get_PullStrength
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_pullStrength;
}
//@@ 073b37e0 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_DamageCooldown
float MalevolentMaelstromWeapon__get_DamageCooldown
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_damageCooldown;
}
//@@ 073b37e8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_BaseExplosionRadius
float MalevolentMaelstromWeapon__get_BaseExplosionRadius
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_baseExplosionRadius;
}
//@@ 073b37f0 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_MaxExplosionRadius
float MalevolentMaelstromWeapon__get_MaxExplosionRadius
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_maxExplosionRadius;
}
//@@ 073b37f8 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_ExplosionDuration
float MalevolentMaelstromWeapon__get_ExplosionDuration
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_explosionDuration;
}
//@@ 073b3800 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_ExplosionFadeOutTime
float MalevolentMaelstromWeapon__get_ExplosionFadeOutTime
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_explosionFadeOutTime;
}
//@@ 073b3808 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_SpeedFactor
float MalevolentMaelstromWeapon__get_SpeedFactor
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_speedFactor;
}
//@@ 073b3810 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$get_PullMultiplier
float MalevolentMaelstromWeapon__get_PullMultiplier
                (MalevolentMaelstromWeapon *self,void *a1)
{
  return self->_pullMultiplier;
}
//@@ 073b3818 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$InitWeapon
void MalevolentMaelstromWeapon__InitWeapon
               (MalevolentMaelstromWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  self->_necroQuakeAdditionalTriggers = 0;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pvVar1 = self->klass->mi_Fire;
  UNRECOVERED_JUMPTABLE = self->klass->vt_Fire;
  self->_explosionType = 0x17c2;
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}
//@@ 073b384c Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$Fire
void MalevolentMaelstromWeapon__Fire
               (MalevolentMaelstromWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UVar4 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)(UVar4.x,UVar4.y,self,0,0,0,self->klass->mi_FireOneProjectile)
  ;
  fVar3 = self->_lastFiringInterval;
  fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar3 - fVar2)) {
    fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar2;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    (*pVVar1->klass->vt_OnWeaponFired)(pVVar1,self,pVVar1->klass->mi_OnWeaponFired);
    return;
  }
  throw_null();
}
//@@ 073b395c Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$FireOneProjectile
Projectile *
MalevolentMaelstromWeapon__FireOneProjectile
          (MalevolentMaelstromWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  uint uVar1;
  long lVar2;
  Projectile *item;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  Array_VampireSurvivors_Objects_Projectiles_Projectile *pAVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UVar7 = Random__get_insideUnitCircle(NULL);
  fVar6 = UVar7.y;
  fVar4 = UVar7.x;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar5 = SQRT(fVar4 * fVar4 + fVar6 * fVar6);
  if (fVar5 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar6 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar4 = fVar4 / fVar5;
    fVar6 = fVar6 / fVar5;
  }
  UVar7.x = pos.x + fVar4 * self->_spawnDistanceFromPlayer;
  UVar7.y = pos.y + fVar6 * self->_spawnDistanceFromPlayer;
  item = Weapon__FireOneProjectile
                   ((Weapon *)self,UVar7,index,target,pool,
                    NULL);
  lVar2 = _MI_List_Projectile__Add__;
  self_00 = self->_activeSpawnedProjectiles;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = item;
      }
      else {
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return item;
    }
  }
  throw_null();
}
//@@ 073b3b0c Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$AddAdditionalProjectileAtEnd
void MalevolentMaelstromWeapon__AddAdditionalProjectileAtEnd
               (MalevolentMaelstromWeapon *self,void *a1)
{
  self->_necroQuakeAdditionalTriggers = self->_necroQuakeAdditionalTriggers + 1;
  return;
}
//@@ 073b3b1c Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$SpawnExplosionAt
Projectile *
MalevolentMaelstromWeapon__SpawnExplosionAt
          (MalevolentMaelstromWeapon *self,Unity_Mathematics_float2 pos,
          int enemiesHit,int damage,float area,void *a5)
{
  uint uVar1;
  long lVar2;
  Projectile *item;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  Array_VampireSurvivors_Objects_Projectiles_Projectile *pAVar3;
  item = Weapon__SpawnExplosionAt
                   ((Weapon *)self,pos,enemiesHit,damage,area,
                    NULL);
  lVar2 = _MI_List_Projectile__Add__;
  self_00 = self->_activeSpawnedProjectiles;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = item;
      }
      else {
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return item;
    }
  }
  throw_null();
}
//@@ 073b3c18 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$DealDamage
void MalevolentMaelstromWeapon__DealDamage
               (MalevolentMaelstromWeapon *self,void *other,void *a2)
{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined4 uVar7;
  float fVar8;
  fVar8 = self->_damageAmount;
  iVar2 = Weapon__get_VfxType((Weapon *)self,NULL);
  uVar7 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
  if (other == NULL) {
    throw_null();
  }
  lVar4 = *(long *)other;
  iVar1 = self->_equipmentType;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_073b3cd8;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,0);
LAB_073b3cd8:
  (*(code *)*puVar3)(fVar8,uVar7,other,iVar2,iVar1,1,0,puVar3[1]);
  Weapon__TrackDamage((Weapon *)self,self->_damageAmount,
                      NULL);
  return;
}
//@@ 073b3d20 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$RemoveSpawnedProjectile
void MalevolentMaelstromWeapon__RemoveSpawnedProjectile
               (MalevolentMaelstromWeapon *self,
               Projectile *spawnedProjectile,void *a2)
{
  bool bVar1;
  void *a1;
  if (self->_activeSpawnedProjectiles == NULL
     ) {
LAB_073b3e64:
    throw_null();
  }
  bVar1 = List_object___Contains
                    (self->_activeSpawnedProjectiles,spawnedProjectile,
                     _MI_List_Projectile__Contains__);
  if (bVar1) {
    if (self->_activeSpawnedProjectiles ==
        NULL) goto LAB_073b3e64;
    List_object___Remove
              (self->_activeSpawnedProjectiles,spawnedProjectile,_MI_List_Projectile__Remove__);
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  if (spawnedProjectile != NULL) {
    if ((byte)MalevolentMaelstromExplosionProjectile_TypeInfo->field_0x130 <=
        (byte)spawnedProjectile->klass->field_0x130) {
      if (*(MalevolentMaelstromExplosionProjectile_c **)
           (*(long *)&spawnedProjectile->klass->field_0xc8 +
            (ulong)(byte)MalevolentMaelstromExplosionProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          MalevolentMaelstromExplosionProjectile_TypeInfo) {
        spawnedProjectile = NULL;
      }
      goto LAB_073b3e10;
    }
  }
  spawnedProjectile = NULL;
LAB_073b3e10:
  bVar1 = Object__op_Implicit((UnityEngine_Object *)spawnedProjectile,NULL);
  if ((bVar1) && (0 < self->_necroQuakeAdditionalTriggers)) {
    (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
    self->_necroQuakeAdditionalTriggers = self->_necroQuakeAdditionalTriggers + -1;
    return;
  }
  MalevolentMaelstromWeapon__TryRemoveWeapon(self,a1);
  return;
}
//@@ 073b3e68 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$TryRemoveWeapon
void MalevolentMaelstromWeapon__TryRemoveWeapon
               (MalevolentMaelstromWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  undefined1 auVar1 [16];
  CharacterController *pVStack_30;
  void *pvStack_28;
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864e3f3 & 1) == 0) {
    auVar1 = init_metadata(&MI_Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal___);
    bRam000000000864e3f3 = 1;
  }
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if (self->_activeSpawnedProjectiles != NULL
     ) {
    if (self->_activeSpawnedProjectiles->_size == 0) {
      pVStack_30 = self->Owner;
      self_00 = self->_signalBus;
      pvStack_28 = NULL;
      auVar1 = write_barrier(&pVStack_30);
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17c1);
      if (self_00 == NULL) goto LAB_073b3f00;
      SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
                (self_00,(int)pVStack_30,pvStack_28);
    }
    return;
  }
LAB_073b3f00:
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 073b3f04 Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$OnBulletOverlapsEnemy
bool MalevolentMaelstromWeapon__OnBulletOverlapsEnemy
               (MalevolentMaelstromWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *gameObject;
  CallbackContext *extraout_x1;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if ((bRam000000000864e3f4 & 1) == 0) {
    bRam000000000864e3f4 = 1;
    context = extraout_x1;
  }
  if (second != NULL) {
    if (*(byte *)(*(long *)second + 0x130) <
        (byte)MalevolentMaelstromProjectile_TypeInfo->field_0x130) {
      second = NULL;
    }
    else if (*(MalevolentMaelstromProjectile_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)MalevolentMaelstromProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             MalevolentMaelstromProjectile_TypeInfo) {
      second = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit(second,NULL);
  if (bVar1) {
    if (second == NULL) {
LAB_073b4048:
      throw_null();
    }
    if (((MalevolentMaelstromProjectile *)second)->HasInit != false) {
      if (first == NULL) goto LAB_073b4048;
      lVar3 = *(long *)first;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
            goto LAB_073b401c;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073b401c:
      gameObject = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
      MalevolentMaelstromProjectile__TryAddPulledEnemy(second,gameObject,NULL);
    }
  }
  return false;
}
//@@ 073b404c Wilson.Objects.Weapons.MalevolentMaelstromWeapon$$.ctor
void MalevolentMaelstromWeapon___ctor
               (MalevolentMaelstromWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  void *extraout_x1;
  if ((bRam000000000864e3f5 & 1) == 0) {
    bRam000000000864e3f5 = 1;
    a1 = extraout_x1;
  }
  self->_growthTime = 5.0;
  self->_maxEnemies = 10;
  self->_maxVortexRadius = 1.0;
  self->_delayBeforeExplosion = 0.5;
  self->_spawnDistanceFromPlayer = 2.0;
  self->_minVortexRadius = 0.2;
  self->_pullMultiplier = 0.01;
  self->_speedFactor = 0.5;
  self->_pullRadius = 0.5;
  uVar1 = _List_Projectile__TypeInfo;
  self->_pullStrength = 1.5;
  self->_baseExplosionRadius = 20.0;
  self->_maxExplosionRadius = 40.0;
  self->_damageCooldown = 0.25;
  self->_damageAmount = 0.05;
  self->_explosionDuration = 5.0;
  self->_explosionFadeOutTime = 0.5;
  self_00 = (List_VampireSurvivors_Objects_Projectiles_Projectile *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_Projectile___ctor__);
  self->_activeSpawnedProjectiles = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b5198 Wilson.Objects.Weapons.MeltaBombWeapon$$get_MinBombTargetRadius
float MeltaBombWeapon__get_MinBombTargetRadius
                (MeltaBombWeapon *self,void *a1)
{
  return self->_minBombTargetRadius;
}
//@@ 073b51a0 Wilson.Objects.Weapons.MeltaBombWeapon$$get_MaxBombTargetRadius
float MeltaBombWeapon__get_MaxBombTargetRadius
                (MeltaBombWeapon *self,void *a1)
{
  return self->_maxBombTargetRadius;
}
//@@ 073b51a8 Wilson.Objects.Weapons.MeltaBombWeapon$$get_BombArcYOffset
float MeltaBombWeapon__get_BombArcYOffset(MeltaBombWeapon *self,void *a1)
{
  return self->_bombArcYOffset;
}
//@@ 073b51b0 Wilson.Objects.Weapons.MeltaBombWeapon$$get_BaseExplosionDelayMs
float MeltaBombWeapon__get_BaseExplosionDelayMs
                (MeltaBombWeapon *self,void *a1)
{
  return self->_baseExplosionDelayMs;
}
//@@ 073b51b8 Wilson.Objects.Weapons.MeltaBombWeapon$$get_BaseExplosionThrowSpeed
float MeltaBombWeapon__get_BaseExplosionThrowSpeed
                (MeltaBombWeapon *self,void *a1)
{
  return self->_baseExplosionThrowSpeed;
}
//@@ 073b51c0 Wilson.Objects.Weapons.MeltaBombWeapon$$get_DefaultMineScale
float MeltaBombWeapon__get_DefaultMineScale(MeltaBombWeapon *self,void *a1)
{
  return self->_defaultMineScale;
}
//@@ 073b51c8 Wilson.Objects.Weapons.MeltaBombWeapon$$get_PeakMineScale
float MeltaBombWeapon__get_PeakMineScale(MeltaBombWeapon *self,void *a1)
{
  return self->_peakMineScale;
}
//@@ 073b51d0 Wilson.Objects.Weapons.MeltaBombWeapon$$get_FlashColour
UnityEngine_Color
MeltaBombWeapon__get_FlashColour(MeltaBombWeapon *self,void *a1)
{
  return self->_flashColour;
}
//@@ 073b51e4 Wilson.Objects.Weapons.MeltaBombWeapon$$get_FlashAmount
int MeltaBombWeapon__get_FlashAmount(MeltaBombWeapon *self,void *a1)
{
  return self->_flashesAmount;
}
//@@ 073b51ec Wilson.Objects.Weapons.MeltaBombWeapon$$get_ExplosionCollisionRadius
float MeltaBombWeapon__get_ExplosionCollisionRadius
                (MeltaBombWeapon *self,void *a1)
{
  return self->_explosionCollisionRadius;
}
//@@ 073b51f4 Wilson.Objects.Weapons.MeltaBombWeapon$$get_ExplosionBaseScale
float MeltaBombWeapon__get_ExplosionBaseScale(MeltaBombWeapon *self,void *a1)
{
  return self->_explosionBaseScale;
}
//@@ 073b51fc Wilson.Objects.Weapons.MeltaBombWeapon$$get_ExplosionScaleDurationMs
float MeltaBombWeapon__get_ExplosionScaleDurationMs
                (MeltaBombWeapon *self,void *a1)
{
  return self->_explosionScaleDurationMs;
}
//@@ 073b5204 Wilson.Objects.Weapons.MeltaBombWeapon$$get_ExplosionFadeDurationMs
float MeltaBombWeapon__get_ExplosionFadeDurationMs
                (MeltaBombWeapon *self,void *a1)
{
  return self->_explosionFadeDurationMs;
}
//@@ 073b520c Wilson.Objects.Weapons.MeltaBombWeapon$$get_ExplosionCollisionSizeCurve
UnityEngine_AnimationCurve *
MeltaBombWeapon__get_ExplosionCollisionSizeCurve
          (MeltaBombWeapon *self,void *a1)
{
  return self->_explosionCollisionSizeCurve;
}
//@@ 073b5214 Wilson.Objects.Weapons.MeltaBombWeapon$$Awake
void MeltaBombWeapon__Awake(MeltaBombWeapon *self,void *a1)
{
  Weapon__Awake((Weapon *)self,NULL);
  self->_explosionType = 0x13c0;
  return;
}
//@@ 073b5234 Wilson.Objects.Weapons.MeltaBombWeapon$$Fire
void MeltaBombWeapon__Fire(MeltaBombWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  void *a1;
  UnityEngine_Vector2 UVar3;
  if (self->_grenadePendingAmount < 0) {
    iVar2 = (*self->klass->vt_ActiveProjectileCount)(self,self->klass->mi_ActiveProjectileCount);
    if (iVar2 == 0) {
      iVar2 = (*self->klass->vt_ActiveSecondaryProjectileCount)
                        (self,self->klass->mi_ActiveSecondaryProjectileCount);
      if (iVar2 == 0) {
        MeltaBombWeapon__StopWeapon(self,a1);
        return;
      }
    }
  }
  else {
    UVar3 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    x = (UnityEngine_Object *)
        (*self->klass->vt_FireOneProjectile)
                  (UVar3.x,UVar3.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile
                  );
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      self->_grenadePendingAmount = self->_grenadePendingAmount + -1;
    }
  }
  return;
}
//@@ 073b53b0 Wilson.Objects.Weapons.MeltaBombWeapon$$SpawnBombExplosionAt
void MeltaBombWeapon__SpawnBombExplosionAt
               (MeltaBombWeapon *self,Unity_Mathematics_float2 position,
               void *a2)
{
  (*self->klass->vt_SpawnExplosionAt)
            (position.x,position.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  return;
}
//@@ 073b53cc Wilson.Objects.Weapons.MeltaBombWeapon$$GetFiringAnimation
int MeltaBombWeapon__GetFiringAnimation(MeltaBombWeapon *self,void *a1)
{
  return 2;
}
//@@ 073b5324 Wilson.Objects.Weapons.MeltaBombWeapon$$StopWeapon
void MeltaBombWeapon__StopWeapon(MeltaBombWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  if (self->_grenadePendingAmount < 0) {
    pVStack_30 = self->Owner;
    self_00 = self->_signalBus;
    pvStack_28 = NULL;
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13bf);
    if (self_00 == NULL) {
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->_grenadePendingAmount = 0;
  }
  return;
}
//@@ 073b53d4 Wilson.Objects.Weapons.MeltaBombWeapon$$AddGrenade
void MeltaBombWeapon__AddGrenade(MeltaBombWeapon *self,void *a1)
{
  self->_grenadePendingAmount = self->_grenadePendingAmount + 1;
  return;
}
//@@ 073b53e4 Wilson.Objects.Weapons.MeltaBombWeapon$$.ctor
void MeltaBombWeapon___ctor(MeltaBombWeapon *self,void *a1)
{
  Weapon_c *pVVar1;
  UnityEngine_AnimationCurve *pUVar2;
  self->_bombArcYOffset = 0.3;
  self->_baseExplosionDelayMs = 2000.0;
  self->_minBombTargetRadius = 0.2;
  self->_maxBombTargetRadius = 1.0;
  self->_peakMineScale = 2.0;
  (self->_flashColour).r = 1.0;
  self->_baseExplosionThrowSpeed = 1500.0;
  self->_defaultMineScale = 1.0;
  self->_explosionCollisionRadius = 16.0;
  self->_explosionScaleDurationMs = 1000.0;
  (self->_flashColour).g = 0.0;
  (self->_flashColour).b = 0.0;
  *(undefined8 *)&(self->_flashColour).a = 0x43f800000;
  self->_explosionBaseScale = 0.75;
  pUVar2 = AnimationCurve__Linear(0.0,0.0,1.0,1.0,NULL);
  self->_explosionCollisionSizeCurve = pUVar2;
  pVVar1 = Weapon_TypeInfo;
  self->_explosionFadeDurationMs = 1000.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b7c04 Wilson.Objects.Weapons.MordantEarthWeapon$$get_PuddleMoveDelay
float MordantEarthWeapon__get_PuddleMoveDelay
                (MordantEarthWeapon *self,void *a1)
{
  return self->puddleMoveDelay;
}
//@@ 073b7c0c Wilson.Objects.Weapons.MordantEarthWeapon$$get_PuddleMoveSpeed
float MordantEarthWeapon__get_PuddleMoveSpeed
                (MordantEarthWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar3 = self->puddleMoveSpeedFactor;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_ProjectileSpeed(NULL);
  return fVar3 * fVar1 * fVar2;
}
//@@ 073b7c90 Wilson.Objects.Weapons.MordantEarthWeapon$$get_PuddleEndScale
float MordantEarthWeapon__get_PuddleEndScale
                (MordantEarthWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->puddleEndScaleCap;
  fVar3 = self->puddleEndScaleFactor;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  fVar3 = fVar3 * fVar1;
  if (fVar3 <= fVar2) {
    fVar2 = fVar3;
  }
  return fVar2;
}
//@@ 073b7cc8 Wilson.Objects.Weapons.MordantEarthWeapon$$get_PuddleFloorDepth
int MordantEarthWeapon__get_PuddleFloorDepth
              (MordantEarthWeapon *self,void *a1)
{
  return -0x7d3;
}
//@@ 073b7cd0 Wilson.Objects.Weapons.MordantEarthWeapon$$ApplyStatusEffect
void MordantEarthWeapon__ApplyStatusEffect
               (MordantEarthWeapon *self,void *other,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float speedDecrease;
  float fVar4;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (other != NULL) {
    if (*(byte *)(*(long *)other + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      other = NULL;
    }
    else if (*(EnemyController_c **)
              (*(long *)(*(long *)other + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      other = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(other,NULL,NULL);
  if (!bVar1) {
    if (other == NULL) {
LAB_073b7e5c:
      throw_null();
    }
    bVar1 = EnemyController__IsUnitDead(other,NULL);
    if (!bVar1) {
      fVar4 = self->_slowDurationMs;
      pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar2 == NULL)
      goto LAB_073b7e5c;
      fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
      speedDecrease = self->_slowMovespeedDecrease;
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      SlowedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,fVar4 * fVar3,
                 speedDecrease,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (other,self,(StatusEffectData *)auStack_80,NULL,
                 false,NULL);
    }
  }
  return;
}
//@@ 073b7e60 Wilson.Objects.Weapons.MordantEarthWeapon$$.ctor
void MordantEarthWeapon___ctor(MordantEarthWeapon *self,void *a1)
{
  self->puddleEndScaleFactor = 2.0;
  self->puddleEndScaleCap = 5.0;
  self->puddleMoveDelay = 100.0;
  self->puddleMoveSpeedFactor = 10.0;
  self->_slowDurationMs = 3000.0;
  self->_slowMovespeedDecrease = -0.5;
  NulnOilWeapon___ctor((NulnOilWeapon *)self,a1);
  return;
}
//@@ 073b9ca8 Wilson.Objects.Weapons.NulnOilWeapon$$get_FiredIndex
int NulnOilWeapon__get_FiredIndex(NulnOilWeapon *self,void *a1)
{
  return self->FiredIndex;
}
//@@ 073b9cb0 Wilson.Objects.Weapons.NulnOilWeapon$$set_FiredIndex
void NulnOilWeapon__set_FiredIndex(NulnOilWeapon *self,int value,void *a2)
{
  self->FiredIndex = value;
  return;
}
//@@ 073b9cb8 Wilson.Objects.Weapons.NulnOilWeapon$$DealDamage
void NulnOilWeapon__DealDamage(NulnOilWeapon *self,void *other,void *a2)
{
  Weapon__DealDamage((Weapon *)self,other,NULL);
  (*self->klass->vt_ApplyStatusEffect)(self,other,self->klass->mi_ApplyStatusEffect);
  return;
}
//@@ 073b9cf0 Wilson.Objects.Weapons.NulnOilWeapon$$ApplyStatusEffect
void NulnOilWeapon__ApplyStatusEffect
               (NulnOilWeapon *self,void *other,void *a2)
{
  long *target;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  target = (long *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (target != NULL) {
    lVar3 = *target;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_073b9dbc;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_073b9dbc:
    plVar2 = (long *)(*(code *)*puVar1)(target,puVar1[1]);
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_073b9e28;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_073b9e28:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      if (*(int *)&OiledStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      OiledStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,duration,-1.0,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,self,(StatusEffectData *)auStack_70,NULL
                 ,false,NULL);
    }
  }
  return;
}
//@@ 073b9ed4 Wilson.Objects.Weapons.NulnOilWeapon$$FireOneProjectile
Projectile *
NulnOilWeapon__FireOneProjectile
          (NulnOilWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  Projectile *pVVar1;
  pVVar1 = Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  self->FiredIndex = self->FiredIndex + 1;
  return pVVar1;
}
//@@ 073b7e88 Wilson.Objects.Weapons.NulnOilWeapon$$.ctor
void NulnOilWeapon___ctor(NulnOilWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e42d & 1) == 0) {
    bRam000000000864e42d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c0964 Wilson.Objects.Weapons.StormEagleRocketWeapon$$get_EraseItems
bool StormEagleRocketWeapon__get_EraseItems
               (StormEagleRocketWeapon *self,void *a1)
{
  return self->_eraseItems;
}
//@@ 073c096c Wilson.Objects.Weapons.StormEagleRocketWeapon$$get_ExplosionDuration
float StormEagleRocketWeapon__get_ExplosionDuration
                (StormEagleRocketWeapon *self,void *a1)
{
  return self->_explosionDuration;
}
//@@ 073c0974 Wilson.Objects.Weapons.StormEagleRocketWeapon$$InitWeapon
void StormEagleRocketWeapon__InitWeapon
               (StormEagleRocketWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  int capacity;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  WeaponData *pVVar1;
  Projectile *projectilePrefab;
  BulletPool *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  void *a1;
  GameManager *pVVar6;
  Factory *pFVar7;
  PhysicsGroup *pPVar8;
  Nullable_int NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 == NULL) ||
       (self_00 = pVVar6->_dataManager, self_00 == NULL)) ||
      (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
      self_01 == NULL)) ||
     (self_02 = Dictionary_Int32Enum__object___get_Item
                          (self_01,0x13cc,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     self_02 == NULL)) goto LAB_073c0d6c;
  pVVar1 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
  self->_blastData = pVVar1;
  if (self->_blastPool == NULL) {
    if (self->_projectileFactory == NULL)
    goto LAB_073c0d6c;
    projectilePrefab =
         ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x13cd,NULL);
    if (self->_blastData == NULL) goto LAB_073c0d6c;
    NStack_48 = self->_blastData->poolLimit;
    capacity = Nullable_int___get_Value((Nullable_int)&NStack_48,_MI_Nullable_int__get_Value__);
    pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar2,projectilePrefab,capacity,NULL);
    self->_blastPool = pVVar2;
    pVVar6 = GM_TypeInfo->statics->Core;
    if (((pVVar6 == NULL) ||
        (pPVar3 = GameManager__get_scene(pVVar6,NULL), pPVar3 == NULL)) ||
       ((pPVar3->physics == NULL ||
        (pVVar6 = GM_TypeInfo->statics->Core,
        pVVar6 == NULL)))) goto LAB_073c0d6c;
    pFVar7 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_blastPool;
    pPVar8 = pVVar6->Enemies;
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBlastOverlapsEnemy__,NULL);
    if ((pFVar7 == NULL) ||
       (pCVar5 = Factory__overlap(pFVar7,pVVar2,pPVar8,pAVar4,NULL,
                                  NULL,NULL), pCVar5 == NULL))
    goto LAB_073c0d6c;
    Collider__setName(pCVar5,_STR__StormEagleRocketBlast_Enemies_,NULL);
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 == NULL) ||
       (((pPVar3 = GameManager__get_scene(pVVar6,NULL), pPVar3 == NULL ||
         (pPVar3->physics == NULL)) ||
        (pVVar6 = GM_TypeInfo->statics->Core,
        pVVar6 == NULL)))) goto LAB_073c0d6c;
    pFVar7 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_blastPool;
    pPVar8 = GameManager__get_Destructibles(pVVar6,NULL);
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBlastOverlapsDestructible__,NULL);
    if ((pFVar7 == NULL) ||
       (pCVar5 = Factory__overlap(pFVar7,pVVar2,pPVar8,pAVar4,NULL,
                                  NULL,NULL), pCVar5 == NULL))
    goto LAB_073c0d6c;
    Collider__setName(pCVar5,_STR__StormEagleRocketBlast_Destructibles_,NULL);
    pVVar6 = GM_TypeInfo->statics->Core;
    if (((pVVar6 == NULL) ||
        ((pPVar3 = GameManager__get_scene(pVVar6,NULL), pPVar3 == NULL ||
         (pPVar3->physics == NULL)))) ||
       (pVVar6 = GM_TypeInfo->statics->Core, pVVar6 == NULL
       )) goto LAB_073c0d6c;
    pFVar7 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_blastPool;
    pPVar8 = GameManager__get_PickupGroup(pVVar6,NULL);
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBlastOverlapsPickups__,NULL);
    if ((pFVar7 == NULL) ||
       (pCVar5 = Factory__overlap(pFVar7,pVVar2,pPVar8,pAVar4,NULL,
                                  NULL,NULL), pCVar5 == NULL))
    goto LAB_073c0d6c;
    Collider__setName(pCVar5,_STR__StormEagleRocketBlast_Pickups_,NULL);
  }
  if (self->_ChargeBar != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_ChargeBar,false,NULL);
    StormEagleRocketWeapon__RunInitialFire(self,a1);
    return;
  }
LAB_073c0d6c:
  throw_null();
}
//@@ 073c0e5c Wilson.Objects.Weapons.StormEagleRocketWeapon$$Fire
void StormEagleRocketWeapon__Fire
               (StormEagleRocketWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  int iVar2;
  List_float *self_00;
  CharacterController *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  self_00 = self->_critChancesArray;
  if (self_00 != NULL) {
    iVar1 = self_00->_size;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = self->_critIndex / iVar1;
    }
    fVar4 = List_float___get_Item
                      (self_00,self->_critIndex - iVar2 * iVar1,_MI_List_float__get_Item__);
    self->_critIndex = self->_critIndex + 1;
    pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar3 != NULL) {
      fVar5 = (float)(*pVVar3->klass->vt_PLuck)(pVVar3,pVVar3->klass->mi_PLuck);
      fVar6 = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
      self->_eraseItems = fVar6 < fVar4 * (1.0 / fVar5);
      Weapon__Fire((Weapon *)self,skipTriggers,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073c0f40 Wilson.Objects.Weapons.StormEagleRocketWeapon$$InternalUpdate
void StormEagleRocketWeapon__InternalUpdate
               (StormEagleRocketWeapon *self,void *a1)
{
  Weapon__InternalUpdate((Weapon *)self,NULL);
  return;
}
//@@ 073c0f48 Wilson.Objects.Weapons.StormEagleRocketWeapon$$SpawnExplosion
void StormEagleRocketWeapon__SpawnExplosion
               (StormEagleRocketWeapon *self,float animLength,void *a2)
{
  BulletPool *self_00;
  UnityEngine_Vector2 position;
  self_00 = self->_blastPool;
  self->_explosionDuration = animLength;
  position = Weapon__get_PlayerPos((Weapon *)self,NULL);
  if (self_00 != NULL) {
    BulletPool__SpawnAt(self_00,position,(Weapon *)self,0,
                        NULL);
    return;
  }
  throw_null();
}
//@@ 073c0f88 Wilson.Objects.Weapons.StormEagleRocketWeapon$$OnBlastOverlapsEnemy
bool StormEagleRocketWeapon__OnBlastOverlapsEnemy
               (StormEagleRocketWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *enemy;
  void *a2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_073c102c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c102c:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (self_00 != NULL) {
      enemy = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)enemy,NULL,NULL);
      if (bVar1) {
        if (enemy == NULL) goto LAB_073c10a8;
        if (enemy->IsDead == false) {
          StormEagleRocketWeapon__EraseEnemies(self,enemy,a2);
        }
      }
      return false;
    }
  }
LAB_073c10a8:
  throw_null();
}
//@@ 073c10ac Wilson.Objects.Weapons.StormEagleRocketWeapon$$EraseEnemies
void StormEagleRocketWeapon__EraseEnemies
               (StormEagleRocketWeapon *self,
               EnemyController *enemy,void *a2)
{
  void *pvVar1;
  code *pcVar2;
  float damage;
  float fVar3;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (enemy != NULL) {
    damage = enemy->_hp;
    pcVar2 = enemy->klass->vt_GetDamaged;
    pvVar1 = enemy->klass->mi_GetDamaged;
    enemy->lastDamageTaken = damage;
    (*pcVar2)(damage,0,enemy,0,&UNK_000013cc,1,8,pvVar1);
    if (enemy->IsDead == false) {
      fVar3 = self->_stunDuration;
      if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      StunnedStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,fVar3 * 1000.0,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (enemy,self,(StatusEffectData *)auStack_70,NULL,
                 false,NULL);
    }
    Weapon__TrackDamage((Weapon *)self,damage,NULL);
    return;
  }
  throw_null();
}
//@@ 073c11c8 Wilson.Objects.Weapons.StormEagleRocketWeapon$$OnBlastOverlapsDestructible
bool StormEagleRocketWeapon__OnBlastOverlapsDestructible
               (StormEagleRocketWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *self_00;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_073c126c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c126c:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if (self_00 != NULL) {
      plVar2 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_IDamageable___);
      if (self->_eraseItems != false) {
        if (plVar2 == NULL) goto LAB_073c1310;
        lVar3 = *plVar2;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
              puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
              goto LAB_073c12f4;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,6);
LAB_073c12f4:
        (*(code *)*puVar1)(plVar2,puVar1[1]);
      }
      return false;
    }
  }
LAB_073c1310:
  throw_null();
}
//@@ 073c1314 Wilson.Objects.Weapons.StormEagleRocketWeapon$$OnBlastOverlapsPickups
bool StormEagleRocketWeapon__OnBlastOverlapsPickups
               (StormEagleRocketWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *self_00;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_073c13ac;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c13ac:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if (self_00 != NULL) {
      plVar2 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_Pickup___);
      if (self->_eraseItems != false) {
        if (plVar2 == NULL) goto LAB_073c1404;
        if (*(float *)((long)plVar2 + 0xfc) == 0.0) {
          (**(code **)(*plVar2 + 0x3a8))(plVar2,*(undefined8 *)(*plVar2 + 0x3b0));
        }
      }
      return false;
    }
  }
LAB_073c1404:
  throw_null();
}
//@@ 073c0d70 Wilson.Objects.Weapons.StormEagleRocketWeapon$$RunInitialFire
void StormEagleRocketWeapon__RunInitialFire
               (StormEagleRocketWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  float duration;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864e46c & 1) == 0) {
    auVar4 = init_metadata(&MI__RunInitialFire_b__21_0__);
    bRam000000000864e46c = 1;
  }
  if (((self->Owner != NULL) &&
      (pVVar2 = self->Owner->_weaponsManager,
      pVVar2 != NULL)) &&
     (pLVar3 = pVVar2->ActiveEquipment, pLVar3 != NULL)) {
    duration = 1000.0;
    if (pLVar3->_size != 0) {
      duration = 100.0;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__RunInitialFire_b__21_0__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_levelOneFireTimer = pVVar1;
    return;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 073c1408 Wilson.Objects.Weapons.StormEagleRocketWeapon$$.ctor
void StormEagleRocketWeapon___ctor(StormEagleRocketWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e46d & 1) == 0) {
    bRam000000000864e46d = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_stunDuration = 1.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_eraseItems = true;
  self->_explosionDuration = 1.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c1474 Wilson.Objects.Weapons.StormEagleRocketWeapon$$<RunInitialFire>b__21_0
void StormEagleRocketWeapon___RunInitialFire_b__21_0
               (StormEagleRocketWeapon *self,void *a1)
{
  self->_levelOneFireTimer = NULL;
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 073c3480 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$get_WaveDurationBaseMs
float SuffocatingGravetideWeapon__get_WaveDurationBaseMs
                (SuffocatingGravetideWeapon *self,void *a1)
{
  return self->_waveDurationBaseMs;
}
//@@ 073c3488 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$get_WaveVerticalScreenEdgeOffsetPx
float SuffocatingGravetideWeapon__get_WaveVerticalScreenEdgeOffsetPx
                (SuffocatingGravetideWeapon *self,void *a1)
{
  return self->_waveVerticalScreenEdgeOffsetPx;
}
//@@ 073c3490 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$get_WaveCollisionVerticalHeightPx
float SuffocatingGravetideWeapon__get_WaveCollisionVerticalHeightPx
                (SuffocatingGravetideWeapon *self,void *a1)
{
  return self->_waveCollisionVerticalHeightPx;
}
//@@ 073c3498 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$InitWeapon
void SuffocatingGravetideWeapon__InitWeapon
               (SuffocatingGravetideWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_enqueuedGravetides = self->_enqueuedGravetides + 1;
  return;
}
//@@ 073c34cc Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$Fire
void SuffocatingGravetideWeapon__Fire
               (SuffocatingGravetideWeapon *self,bool skipTriggers,void *a2)
{
  return;
}
//@@ 073c34bc Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$FireGravetide
void SuffocatingGravetideWeapon__FireGravetide
               (SuffocatingGravetideWeapon *self,void *a1)
{
  self->_enqueuedGravetides = self->_enqueuedGravetides + 1;
  return;
}
//@@ 073c34d0 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$InternalUpdate
void SuffocatingGravetideWeapon__InternalUpdate
               (SuffocatingGravetideWeapon *self,void *a1)
{
  void *a1_00;
  UnityEngine_Vector2 UVar1;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->_hasFired != false) {
    if (self->_spawnedProjectiles == NULL) {
      throw_null();
    }
    if ((self->_spawnedProjectiles->_size == 0) && (self->_enqueuedGravetides < 1)) {
      SuffocatingGravetideWeapon__RemoveWeapon(self,a1_00);
      return;
    }
  }
  if (0 < self->_enqueuedGravetides) {
    UVar1 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar1.x,UVar1.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
    self->_hasFired = true;
    self->_enqueuedGravetides = self->_enqueuedGravetides + -1;
  }
  return;
}
//@@ 073c3618 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$OnBulletOverlapsEnemy
bool SuffocatingGravetideWeapon__OnBulletOverlapsEnemy
               (SuffocatingGravetideWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *target;
  long *plVar3;
  System_Action_T1__T2_ *self_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c36fc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c36fc:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (*(char *)((long)target + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar4 = *(long *)second;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_073c3780;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c3780:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,target,self->klass->mi_DealDamage);
          duration = self->_stunDurationBaseMs;
          if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          StunnedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_50,duration,
                     NULL);
          self_00 = (System_Action_T1__T2_ *)object_new(_Action_StatusEffect__bool__TypeInfo);
          Action_object__bool____ctor(self_00,self,(int)_MI_OnStunnedComplete__,NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_70._8_8_ = auStack_50._8_8_;
          auStack_70._0_8_ = auStack_50._0_8_;
          auStack_70._24_8_ = auStack_50._24_8_;
          auStack_70._16_8_ = auStack_50._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (target,self,(StatusEffectData *)auStack_70,self_00
                     ,false,NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c3888 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$OnStunnedComplete
void SuffocatingGravetideWeapon__OnStunnedComplete
               (SuffocatingGravetideWeapon *self,
               StatusEffect *statusEffect,bool isTargetDead,void *a3)
{
  IStatusEffectReceptive *target;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (!isTargetDead) {
    if (statusEffect == NULL) {
      throw_null();
    }
    target = statusEffect->Target;
    if (target != NULL) {
      if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)target + 0x130)) &&
         (*(EnemyController_c **)
           (*(long *)(*(long *)target + 200) +
            (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) == EnemyController_TypeInfo
         )) {
        duration = self->_battleShockDurationBaseMs;
        if (*(int *)&BattleShockedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        BattleShockedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,duration,NULL)
        ;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (target,self,(StatusEffectData *)auStack_70,
                   NULL,false,NULL);
      }
    }
  }
  return;
}
//@@ 073c3598 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$RemoveWeapon
void SuffocatingGravetideWeapon__RemoveWeapon
               (SuffocatingGravetideWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17c0);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->_hasFired = false;
    return;
  }
  throw_null();
}
//@@ 073c39a8 Wilson.Objects.Weapons.SuffocatingGravetideWeapon$$.ctor
void SuffocatingGravetideWeapon___ctor
               (SuffocatingGravetideWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e47a & 1) == 0) {
    bRam000000000864e47a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_waveVerticalScreenEdgeOffsetPx = 60.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_waveDurationBaseMs = 3000.0;
  self->_waveCollisionVerticalHeightPx = 60.0;
  self->_stunDurationBaseMs = 2000.0;
  self->_battleShockDurationBaseMs = 5000.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c3a14 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$get_ScatterTimeFactor
float SustainedFireDiceWeapon__get_ScatterTimeFactor
                (SustainedFireDiceWeapon *self,void *a1)
{
  return self->ScatterTimeFactor;
}
//@@ 073c3a1c Wilson.Objects.Weapons.SustainedFireDiceWeapon$$set_ScatterTimeFactor
void SustainedFireDiceWeapon__set_ScatterTimeFactor
               (SustainedFireDiceWeapon *self,float value,void *a2)
{
  self->ScatterTimeFactor = value;
  return;
}
//@@ 073c3a24 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$get_ExplosionRepeatDelayMs
float SustainedFireDiceWeapon__get_ExplosionRepeatDelayMs
                (SustainedFireDiceWeapon *self,void *a1)
{
  return self->ExplosionRepeatDelayMs;
}
//@@ 073c3a2c Wilson.Objects.Weapons.SustainedFireDiceWeapon$$set_ExplosionRepeatDelayMs
void SustainedFireDiceWeapon__set_ExplosionRepeatDelayMs
               (SustainedFireDiceWeapon *self,float value,void *a2)
{
  self->ExplosionRepeatDelayMs = value;
  return;
}
//@@ 073c3a34 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$get_ScatterRollDurationMs
float SustainedFireDiceWeapon__get_ScatterRollDurationMs
                (SustainedFireDiceWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = D6DiceWeapon__get_TotalRollDurationMs
                    ((D6DiceWeapon *)self,NULL);
  return fVar1 * self->ScatterTimeFactor;
}
//@@ 073c3a54 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$InitWeapon
void SustainedFireDiceWeapon__InitWeapon
               (SustainedFireDiceWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  D6DiceWeapon__InitWeapon
            ((D6DiceWeapon *)self,characterController,weaponType,NULL)
  ;
  self->_explosionType = 0x1b6e;
  return;
}
//@@ 073c3a74 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$Fire
void SustainedFireDiceWeapon__Fire
               (SustainedFireDiceWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  void *self_00;
  float fVar2;
  undefined8 uStack_38;
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1e14,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 073c3b8c Wilson.Objects.Weapons.SustainedFireDiceWeapon$$SpawnAdditionalDice
void SustainedFireDiceWeapon__SpawnAdditionalDice
               (SustainedFireDiceWeapon *self,Unity_Mathematics_float2 pos,
               int count,void *a3)
{
  int index;
  UnityEngine_Vector2 pos_00;
  if (0 < count) {
    index = 0;
    do {
      pos_00 = float2__op_Implicit(pos,NULL);
      D6DiceWeapon__FireOneDie
                ((D6DiceWeapon *)self,pos_00,index,
                 NULL,true,NULL);
      index = index + 1;
    } while (count != index);
  }
  return;
}
//@@ 073c3bf8 Wilson.Objects.Weapons.SustainedFireDiceWeapon$$GetLandingPositionForScatter
Unity_Mathematics_float2
SustainedFireDiceWeapon__GetLandingPositionForScatter
          (SustainedFireDiceWeapon *self,Unity_Mathematics_float2 pos,
          void *a2)
{
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar1;
  Unity_Mathematics_float2 UVar2;
  v = Random__get_insideUnitCircle(NULL);
  UVar1 = VectorUtils__ToFloat2(v,NULL);
  UVar2.x = pos.x + UVar1.x * self->_scatterZoneRadius;
  UVar2.y = pos.y + UVar1.y * self->_scatterZoneRadius;
  return UVar2;
}
//@@ 073c3c3c Wilson.Objects.Weapons.SustainedFireDiceWeapon$$.ctor
void SustainedFireDiceWeapon___ctor(SustainedFireDiceWeapon *self,void *a1)
{
  self->_scatterZoneRadius = 1.0;
  self->ScatterTimeFactor = 0.25;
  self->ExplosionRepeatDelayMs = 250.0;
  D6DiceWeapon___ctor((D6DiceWeapon *)self,NULL);
  return;
}
//@@ 073e3e08 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$get_WarningZoneSize
UnityEngine_Vector2Int
EnemyPurpleSunOfShyish__get_WarningZoneSize
          (EnemyPurpleSunOfShyish *self,void *a1)
{
  return self->WarningZoneSize;
}
//@@ 073e3e10 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$set_WarningZoneSize
void EnemyPurpleSunOfShyish__set_WarningZoneSize
               (EnemyPurpleSunOfShyish *self,UnityEngine_Vector2Int value,
               void *a2)
{
  self->WarningZoneSize = value;
  return;
}
//@@ 073e3e18 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$get_WarningZoneOffset
float EnemyPurpleSunOfShyish__get_WarningZoneOffset
                (EnemyPurpleSunOfShyish *self,void *a1)
{
  return self->WarningZoneOffset;
}
//@@ 073e3e20 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$set_WarningZoneOffset
void EnemyPurpleSunOfShyish__set_WarningZoneOffset
               (EnemyPurpleSunOfShyish *self,float value,void *a2)
{
  self->WarningZoneOffset = value;
  return;
}
//@@ 073e3e28 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$get_WarningZoneRotationOffset
int EnemyPurpleSunOfShyish__get_WarningZoneRotationOffset
              (EnemyPurpleSunOfShyish *self,void *a1)
{
  return self->WarningZoneRotationOffset;
}
//@@ 073e3e30 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$set_WarningZoneRotationOffset
void EnemyPurpleSunOfShyish__set_WarningZoneRotationOffset
               (EnemyPurpleSunOfShyish *self,int value,void *a2)
{
  self->WarningZoneRotationOffset = value;
  return;
}
//@@ 073e3e38 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$get_WarningExclamationScale
float EnemyPurpleSunOfShyish__get_WarningExclamationScale
                (EnemyPurpleSunOfShyish *self,void *a1)
{
  return self->WarningExclamationScale;
}
//@@ 073e3e40 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$set_WarningExclamationScale
void EnemyPurpleSunOfShyish__set_WarningExclamationScale
               (EnemyPurpleSunOfShyish *self,float value,void *a2)
{
  self->WarningExclamationScale = value;
  return;
}
//@@ 073e3e48 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$get_RayLength
float EnemyPurpleSunOfShyish__get_RayLength
                (EnemyPurpleSunOfShyish *self,void *a1)
{
  return (float)(self->WarningZoneSize).m_X * 0.01;
}
//@@ 073e3e60 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$InitEnemy
void EnemyPurpleSunOfShyish__InitEnemy
               (EnemyPurpleSunOfShyish *self,int enemyType,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  Group *pGVar5;
  TransmutingRaysWeapon *self_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Camera *pUVar8;
  void *t;
  DG_Tweening_TweenCallback *self_03;
  DG_Tweening_Tween *pDVar9;
  ulong uVar10;
  PhysicsGroup *object2;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Sprite *pUVar12;
  Factory *self_04;
  EnemyProjectile *projectilePrefab;
  Array_UnityEngine_SpriteRenderer *pAVar13;
  ulong uVar14;
  UnityEngine_Vector3 UVar15;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  Nullable_float NStack_38;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  if (self->_isPhysicsSetUp == false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 == NULL) ||
         (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
        (pPVar4->physics == NULL)) ||
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 == NULL
       )) goto LAB_073e4510;
    self_04 = (Factory *)pPVar4->physics->add;
    object2 = pVVar3->Enemies;
    self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(self_00,self,(int)_MI_OnEnemyOverlap__,NULL);
    if ((self_04 == NULL) ||
       (self_01 = Factory__overlap(self_04,self,object2,self_00,NULL,
                                   NULL,NULL), self_01 == NULL))
    goto LAB_073e4510;
    Collider__setName(self_01,_STR__EnemyPurpleSunOfShyish_Enemies_,NULL);
    self->_isPhysicsSetUp = true;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (pGVar5 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar3,NULL),
     pGVar5 != NULL)) {
    Group__remove(pGVar5,(PhaserGameObject *)self,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pGVar5 = (Group *)GameManager__get_EnemyGroupPassThroughWalls(pVVar3,NULL),
       pGVar5 != NULL)) {
      Group__remove(pGVar5,(PhaserGameObject *)self,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != NULL) &&
         (pGVar5 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar3,NULL),
         pGVar5 != NULL)) {
        Group__add(pGVar5,(PhaserGameObject *)self,NULL);
        pUVar11 = self->_spawnFlashRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetDepth(pUVar11,1000,NULL);
        pUVar11 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        RenderingExtensions__SetDepth(pUVar11,0x3e9,NULL);
        spriteRenderer = self->_glowRenderer;
        pUVar11 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (pUVar11 != NULL) {
          iVar2 = Renderer__get_sortingOrder((UnityEngine_Renderer *)pUVar11,NULL);
          RenderingExtensions__SetDepth(spriteRenderer,iVar2 + 1,NULL);
          RenderingExtensions__SetDepth(self->_attackGlowRenderer,0x3e9,NULL);
          projectilePrefab = self->_transmutingRaysProjectilePrefab;
          self_02 = (TransmutingRaysWeapon *)
                    object_new(TransmutingRaysWeapon_TypeInfo);
          TransmutingRaysWeapon___ctor
                    (self_02,projectilePrefab,true,
                     (EnemyController *)self,200,NULL);
          if (self_02 != NULL) {
            self->_weapon = self_02;
            self_02->YOffset = self->_weaponYOffset;
            if (self->body != NULL) {
              self->body->_enable = false;
              ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
              RenderingExtensions__SetAlpha(self->_glowRenderer,0.0,NULL);
              if (self->_spawnFlashRenderer != NULL) {
                pUVar6 = Component__get_transform
                                   ((UnityEngine_Component *)self->_spawnFlashRenderer,NULL);
                pUVar11 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
                if (((pUVar11 != NULL) &&
                    (pUVar7 = Component__get_transform((UnityEngine_Component *)pUVar11,NULL)
                    , pUVar7 != NULL)) &&
                   (UVar15 = Transform__get_position(pUVar7,NULL),
                   pUVar6 != NULL)) {
                  Transform__set_position(pUVar6,UVar15,NULL);
                  RenderingExtensions__SetAlpha(self->_spawnFlashRenderer,0.0,NULL);
                  if (self->_spawnFlashRenderer != NULL) {
                    Renderer__set_enabled
                              ((UnityEngine_Renderer *)self->_spawnFlashRenderer,true,NULL);
                    pUVar12 = self->_beamSprite;
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar12,
                                                NULL,NULL);
                    if (bVar1) {
                      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                      }
                      pUVar12 = SpriteManager__GetSprite
                                          (_STR__VFX_PurpleSunOfShyish_Beam_,_STR__AOS_VFX_,true,
                                           NULL);
                      self->_beamSprite = pUVar12;
                    }
                    pAVar13 = self->_attackRays;
                    if (pAVar13 != NULL) {
                      if (0 < (int)*(ulong *)&pAVar13->length) {
                        uVar14 = 0;
                        uVar10 = *(ulong *)&pAVar13->length & 0xffffffff;
                        do {
                          if (uVar10 <= uVar14) {
                            throw_range();
                          }
                          pUVar11 = pAVar13->items[uVar14];
                          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          }
                          RenderingExtensions__SetAlpha(pUVar11,0.0,NULL);
                          RenderingExtensions__SetDepth(pUVar11,1000,NULL);
                          uVar10 = (ulong)(uint)pAVar13->length;
                          uVar14 = uVar14 + 1;
                        } while ((long)uVar14 < (long)pAVar13->length);
                      }
                      pUVar11 = self->_attackGlowRenderer;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetAlpha(pUVar11,0.0,NULL);
                      RenderingExtensions__SetDepth(self->_ScreenFillRenderer,999,NULL);
                      RenderingExtensions__SetAlpha(self->_ScreenFillRenderer,0.0,NULL);
                      if (self->_ScreenFillRenderer != NULL) {
                        pUVar6 = Component__get_transform
                                           ((UnityEngine_Component *)self->_ScreenFillRenderer,
                                            NULL);
                        pUVar8 = Camera__get_main(NULL);
                        if ((pUVar8 != NULL) &&
                           (pUVar7 = Component__get_transform
                                               ((UnityEngine_Component *)pUVar8,NULL),
                           pUVar6 != NULL)) {
                          Transform__set_parent(pUVar6,pUVar7,NULL);
                          if ((self->_ScreenFillRenderer != NULL) &&
                             (pUVar6 = Component__get_transform
                                                 ((UnityEngine_Component *)self->_ScreenFillRenderer
                                                  ,NULL),
                             pUVar6 != NULL)) {
                            Transform__set_localPosition
                                      (pUVar6,(UnityEngine_Vector3)(ZEXT412(0x41200000) << 0x40),
                                       NULL);
                            if (self->_glowPFX != NULL) {
                              ParticleSystem__Play(self->_glowPFX,true,NULL);
                              NStack_38.hasValue = false;
                              NStack_38._1_3_ = 0;
                              NStack_38.value = 0.0;
                              Nullable_float____ctor
                                        ((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__)
                              ;
                              pUVar6 = Component__get_transform
                                                 ((UnityEngine_Component *)self,NULL);
                              if (pUVar6 != NULL) {
                                UVar15 = Transform__get_position(pUVar6,NULL);
                                NStack_50.hasValue = false;
                                NStack_50._1_3_ = 0;
                                NStack_50.value = 0;
                                pUStack_48 = NULL;
                                Nullable_Vector3____ctor
                                          ((Nullable_int)&NStack_50,UVar15,
                                           _MI_Nullable_Vector3___ctor__);
                                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                                }
                                SoundManager__PlaySoundNonAlloc
                                          (0x17dc,2250.0,1,0.0,NStack_38,1.0,0.0,false,0.0,NStack_50
                                           ,pUStack_48,NULL);
                                t = DOTweenModuleSprite__DOFade
                                              (self->_spawnFlashRenderer,1.0,0.5,NULL);
                                self_03 = (DG_Tweening_TweenCallback *)
                                          object_new(TweenCallback_TypeInfo);
                                TweenCallback___ctor
                                          (self_03,self,(int)_MI__InitEnemy_b__57_0__,NULL);
                                pDVar9 = TweenSettingsExtensions__OnComplete_object_
                                                   (t,self_03,
                                                  _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____
                                                  );
                                pDVar9 = TweenExtensions__SetGameId(pDVar9,NULL);
                                self->_spawnFlashFadeTween = pDVar9;
                                pUVar6 = Component__get_transform
                                                   ((UnityEngine_Component *)self,NULL);
                                if (pUVar6 != NULL) {
                                  Transform__set_parent
                                            (pUVar6,NULL,NULL);
                                  self->_isPositioned = false;
                                  self->IsCullable = false;
                                  self->ProjectileSpeedModifier = self->_rayProjectileSpeed;
                                  pUVar8 = Camera__get_main(NULL);
                                  self->cam = pUVar8;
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
            }
          }
        }
      }
    }
  }
LAB_073e4510:
  throw_null();
}
//@@ 073e4518 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$GetOuterBoxPush
UnityEngine_Vector2
EnemyPurpleSunOfShyish__GetOuterBoxPush
          (EnemyPurpleSunOfShyish *self,void *a1)
{
  float fVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  float fVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  float fVar4;
  if (self->cam != NULL) {
    fVar2 = Camera__get_orthographicSize(self->cam,NULL);
    if (self->cam != NULL) {
      fVar3 = Camera__get_aspect(self->cam,NULL);
      if ((self->cam != NULL) &&
         (self_00 = Component__get_transform((UnityEngine_Component *)self->cam,NULL),
         self_00 != NULL)) {
        UVar8 = Transform__get_position(self_00,NULL);
        if (self->body != NULL) {
          fVar6 = self->_camBoundsPadding;
          fVar7 = fVar6 + (UVar8.x - fVar2 * fVar3);
          UVar9 = float2__op_Implicit(self->body->_center,NULL);
          fVar4 = UVar9.y;
          fVar1 = UVar9.x;
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar5 = fVar6 + (UVar8.y - fVar2);
          if ((fVar1 < fVar7) || (fVar7 = (fVar2 * fVar3 + UVar8.x) - fVar6, fVar7 < fVar1)) {
            fVar3 = (fVar7 - fVar1) * self->_pushStrength;
          }
          else {
            fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          }
          if ((fVar4 < fVar5) || (fVar5 = (fVar2 + UVar8.y) - fVar6, fVar5 < fVar4)) {
            fVar2 = (fVar5 - fVar4) * self->_pushStrength;
          }
          else {
            fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          UVar9.y = fVar2;
          UVar9.x = fVar3;
          return UVar9;
        }
      }
    }
  }
  throw_null();
}
//@@ 073e4660 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$OnEnemyOverlap
bool EnemyPurpleSunOfShyish__OnEnemyOverlap
               (EnemyPurpleSunOfShyish *self,CallbackContext *context,
               void *object1,void *object2,void *a4)
{
  bool bVar1;
  int iVar2;
  CallbackContext *extraout_x1;
  undefined4 uVar3;
  if ((bRam000000000864e58f & 1) == 0) {
    bRam000000000864e58f = 1;
    context = extraout_x1;
  }
  if (object2 != NULL) {
    if (*(byte *)(*(long *)object2 + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      object2 = NULL;
    }
    else if (*(EnemyController_c **)
              (*(long *)(*(long *)object2 + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      object2 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(object2,NULL,NULL);
  if (bVar1) {
    return false;
  }
  iVar2 = 0;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Add(self->_objectsHit,object2,_MI_HashSet_IDamageable__Add__);
    if (!bVar1) {
      return false;
    }
    uVar3 = (*self->klass->vt_get_AttackPower)(self,self->klass->mi_get_AttackPower);
    iVar2 = EnemyController__get_DamageType
                      ((EnemyController *)self,NULL);
    if (object2 != NULL) {
      (**(code **)&((UnityEngine_Object *)object2)->klass[4].field_0x68)
                (uVar3,0x3f800000,object2,1,0,1,iVar2,
                 *(undefined8 *)&((UnityEngine_Object *)object2)->klass[4].field_0x70);
      return true;
    }
  }
  throw_null(iVar2);
}
//@@ 073e47b0 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$GetRandomPosition
UnityEngine_Vector2
EnemyPurpleSunOfShyish__GetRandomPosition
          (EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_Camera *camera;
  float fVar1;
  float fVar2;
  Unity_Mathematics_float2 v;
  UnityEngine_Bounds UStack_48;
  UnityEngine_Vector2 UVar3;
  camera = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_48,camera,NULL);
  fVar1 = Random__get_value(NULL);
  fVar2 = Random__get_value(NULL);
  v.x = UStack_48.m_Center.x +
        (UStack_48.m_Extents.x + UStack_48.m_Extents.x) * (fVar1 + -0.5) * 0.33;
  v.y = UStack_48.m_Center.y +
        (UStack_48.m_Extents.y + UStack_48.m_Extents.y) * (fVar2 + -0.5) * 0.33;
  UVar3 = float2__op_Implicit(v,NULL);
  return UVar3;
}
//@@ 073e4880 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$OnUpdate
void EnemyPurpleSunOfShyish__OnUpdate(EnemyPurpleSunOfShyish *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *a1_00;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  Unity_Mathematics_float2 UVar10;
  UnityEngine_Vector2 velocity;
  if (self->_weapon != NULL) {
    bVar1 = self->_isPositioned;
    self->_weapon->YOffset = self->_weaponYOffset;
    if (bVar1 == false) {
      UVar9 = EnemyPurpleSunOfShyish__GetRandomPosition(self,a1);
      UVar10 = float2__op_Implicit(UVar9,NULL);
      func_0x06ec0df0(UVar10.x,UVar10.y,self,0);
      self->_isPositioned = true;
    }
    if (self->_attackGlowRenderer != NULL) {
      pUVar2 = Component__get_transform
                         ((UnityEngine_Component *)self->_attackGlowRenderer,NULL);
      pUVar3 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if (((pUVar3 != NULL) &&
          (pUVar4 = Component__get_transform((UnityEngine_Component *)pUVar3,NULL),
          pUVar4 != NULL)) &&
         (UVar8 = Transform__get_position(pUVar4,NULL),
         pUVar2 != NULL)) {
        Transform__set_position(pUVar2,UVar8,NULL);
        if (self->_beams != NULL) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)self->_beams,NULL);
          pUVar3 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
          if (((pUVar3 != NULL) &&
              (pUVar4 = Component__get_transform((UnityEngine_Component *)pUVar3,NULL),
              pUVar4 != NULL)) &&
             (UVar8 = Transform__get_position(pUVar4,NULL),
             pUVar2 != NULL)) {
            Transform__set_position(pUVar2,UVar8,NULL);
            if (self->_glowRenderer != NULL) {
              pUVar2 = Component__get_transform
                                 ((UnityEngine_Component *)self->_glowRenderer,NULL);
              pUVar3 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
              if (((pUVar3 != NULL) &&
                  (pUVar4 = Component__get_transform((UnityEngine_Component *)pUVar3,NULL),
                  pUVar4 != NULL)) &&
                 (UVar8 = Transform__get_position(pUVar4,NULL),
                 pUVar2 != NULL)) {
                Transform__set_position(pUVar2,UVar8,NULL);
                fVar5 = (self->_currentDirection).x;
                fVar6 = (self->_currentDirection).y;
                fVar7 = self->_speedModifier;
                UVar9 = EnemyPurpleSunOfShyish__GetOuterBoxPush(self,a1_00);
                velocity.x = fVar5 * fVar7 + UVar9.x;
                velocity.y = fVar6 * fVar7 + UVar9.y;
                ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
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
//@@ 073e49e0 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$Despawn
void EnemyPurpleSunOfShyish__Despawn(EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *value;
  GameManager *self_01;
  Group *self_02;
  ulong uVar1;
  Array_DG_Tweening_Tween *pAVar2;
  ulong uVar3;
  if (self->_spawnFlashFadeTween != NULL) {
    TweenExtensions__Kill(self->_spawnFlashFadeTween,false,NULL);
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  pAVar2 = self->_attackRayFadeTweens;
  if (pAVar2 != NULL) {
    if (0 < (int)*(ulong *)&pAVar2->length) {
      uVar3 = 0;
      uVar1 = *(ulong *)&pAVar2->length & 0xffffffff;
      do {
        if (uVar1 <= uVar3) {
          throw_range();
        }
        if (pAVar2->items[uVar3] != NULL) {
          TweenExtensions__Kill(pAVar2->items[uVar3],false,NULL);
        }
        uVar1 = (ulong)(uint)pAVar2->length;
        uVar3 = uVar3 + 1;
      } while ((long)uVar3 < (long)pAVar2->length);
    }
    if (self->_shakeTween != NULL) {
      TweenExtensions__Kill(self->_shakeTween,false,NULL);
    }
    if (self->_attackGlowFadeTween != NULL) {
      TweenExtensions__Kill(self->_attackGlowFadeTween,false,NULL);
    }
    if (self->_moveTween != NULL) {
      TweenExtensions__Kill(self->_moveTween,false,NULL);
    }
    if (self->_screenFillFadeTween != NULL) {
      TweenExtensions__Kill(self->_screenFillFadeTween,false,NULL);
    }
    if (self->_glowTween != NULL) {
      TweenExtensions__Kill(self->_glowTween,false,NULL);
    }
    if (self->_warningTimer != NULL) {
      Timer__Cancel(self->_warningTimer,NULL);
    }
    if (self->_fleeTimer != NULL) {
      Timer__Cancel(self->_fleeTimer,NULL);
    }
    if (self->_objectsHit != NULL) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      if (self->_ScreenFillRenderer != NULL) {
        self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->_ScreenFillRenderer,NULL);
        value = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_00 != NULL) {
          Transform__set_parent(self_00,value,NULL);
          self_01 = GM_TypeInfo->statics->Core;
          if ((self_01 != NULL) &&
             (self_02 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(self_01,NULL),
             self_02 != NULL)) {
            Group__remove(self_02,(PhaserGameObject *)self,NULL);
            EnemyController__Despawn
                      ((EnemyController *)self,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073e4bb0 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$.ctor
void EnemyPurpleSunOfShyish___ctor(EnemyPurpleSunOfShyish *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  EnemyController_c *pVVar3;
  Array_DG_Tweening_Tween *pAVar4;
  void *self_00;
  self->_swayDuration = 3.5;
  uVar2 = _Tween___TypeInfo;
  self->WarningZoneOffset = 60.0;
  self->WarningZoneRotationOffset = 0x5a;
  (self->WarningZoneSize).m_X = 300;
  (self->WarningZoneSize).m_Y = 0x37;
  self->_moveDuration1 = 0.5;
  self->_moveDuration2 = 2.0;
  self->WarningExclamationScale = 0.8;
  pAVar4 = (Array_DG_Tweening_Tween *)func_0x03688194(uVar2,8);
  self->_attackRayFadeTweens = pAVar4;
  self_00 = (void *)object_new(_HashSet_IDamageable__TypeInfo);
  HashSet_object____ctor(self_00,_MI_HashSet_IDamageable___ctor__);
  self->_objectsHit = self_00;
  pVVar3 = EnemyController_TypeInfo;
  self->_rayProjectileSpeed = 5.0;
  iVar1 = *(int *)&pVVar3->field_0xe4;
  self->_pushStrength = 5.0;
  self->_camBoundsPadding = 1.0;
  if (iVar1 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073e4ce0 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_0
void EnemyPurpleSunOfShyish___InitEnemy_b__57_0
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_SpriteRenderer *pUVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *self_00;
  float endValue;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_(pUVar1,0.0,_MI_SetScale_SpriteRenderer___);
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
  pDVar2 = self->_xMoveTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_yMoveTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  endValue = self->_moveStrength;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar1,NULL);
    pDVar2 = ShortcutExtensions__DOLocalMoveX(pUVar3,endValue,self->_swayDuration,false,NULL)
    ;
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pvVar4 = TweenSettingsExtensions__SetDelay_object_(pDVar2,1.0,_MI_SetDelay_Tween___);
    pDVar2 = TweenSettingsExtensions__SetEase_object_(pvVar4,self->_xMoveCurve,_MI_SetEase_Tween___)
    ;
    self->_xMoveTween = pDVar2;
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (pUVar1 != NULL) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar1,NULL);
      pDVar2 = ShortcutExtensions__DOLocalMoveY
                         (pUVar3,endValue,self->_swayDuration,false,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pvVar4 = TweenSettingsExtensions__SetDelay_object_(pDVar2,1.0,_MI_SetDelay_Tween___);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pvVar4,self->_yMoveCurve,_MI_SetEase_Tween___);
      self->_yMoveTween = pDVar2;
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if (pUVar1 != NULL) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar1,NULL);
        pDVar2 = ShortcutExtensions__DOScale(pUVar3,1.0,1.5,NULL);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        pvVar4 = TweenSettingsExtensions__SetEase_object_
                           (pDVar2,self->_scaleCurve,_MI_SetEase_Tween___);
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_00,self,(int)_MI__InitEnemy_b__57_1__,NULL);
        pDVar2 = TweenSettingsExtensions__OnComplete_object_(pvVar4,self_00,_MI_OnComplete_Tween___)
        ;
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_scaleTween = pDVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 073e4f68 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_1
void EnemyPurpleSunOfShyish___InitEnemy_b__57_1
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *self_01;
  UnityEngine_Transform *value;
  DG_Tweening_Tween *pDVar2;
  void *t;
  DG_Tweening_TweenCallback *pDVar3;
  void *extraout_x1;
  ulong uVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Array_UnityEngine_Vector2 *pAVar5;
  ulong uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 euler;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 v;
  UnityEngine_Quaternion rotation;
  if ((bRam000000000864e594 & 1) == 0) {
    bRam000000000864e594 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_spawnFlashRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    Transform__set_parent(pUVar1,NULL,NULL);
    if (self->body != NULL) {
      self->body->_enable = true;
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar1 != NULL) {
        UVar14 = Transform__get_position(pUVar1,NULL);
        UVar15 = VectorUtils__ToVector2(UVar14,NULL);
        fVar10 = self->_weaponYOffset;
        fVar12 = self->WarningZoneOffset;
        iVar13 = (self->WarningZoneSize).m_X;
        if (*(int *)&TransmutingRaysWeapon_TypeInfo->field_0xe4 == 0) {
        }
        pAVar5 = TransmutingRaysWeapon_TypeInfo->statics->RayDirs;
        if (pAVar5 != NULL) {
          if (0 < (int)*(ulong *)&pAVar5->length) {
            uVar6 = 0;
            uVar4 = *(ulong *)&pAVar5->length & 0xffffffff;
            pfVar7 = &pAVar5->items[0].y;
            fVar12 = (fVar12 + (float)iVar13 * 0.5) * 0.01;
            do {
              if (uVar4 <= uVar6) {
                throw_range();
              }
              v.x = ((UnityEngine_Vector2 *)(pfVar7 + -1))->x;
              v.y = *pfVar7;
              UVar14 = VectorUtils__ToVector3(v,NULL);
              fVar11 = UVar14.y;
              fVar9 = UVar14.x;
              if (cRam000000000862f4d2 == '\0') {
                cRam000000000862f4d2 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar8 = SQRT(UVar14.z * UVar14.z + fVar9 * fVar9 + fVar11 * fVar11);
              if (fVar8 <= 1e-05) {
                if (cRam000000000862ed10 == '\0') {
                  cRam000000000862ed10 = '\x01';
                }
                fVar9 = **(float **)(_Vector3_TypeInfo + 0xb8);
                fVar11 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
              }
              else {
                fVar9 = fVar9 / fVar8;
                fVar11 = fVar11 / fVar8;
              }
              if (cRam000000000862f720 == '\0') {
                cRam000000000862f720 = '\x01';
              }
              UVar14.y = fVar11;
              UVar14.x = fVar9;
              UVar14.z = 0.0;
              rotation = Quaternion__LookRotation
                                   (*(UnityEngine_Vector3 *)
                                     (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x54),UVar14,NULL
                                   );
              UVar14 = Quaternion__Internal_ToEulerRad(rotation,NULL);
              euler.x = UVar14.x * 57.29578;
              euler.y = UVar14.y * 57.29578;
              euler.z = UVar14.z * 57.29578;
              UVar14 = Quaternion__Internal_MakePositive(euler,NULL);
              iVar13 = self->WarningZoneRotationOffset;
              self_00 = HeroVfxManager__GetPool(0x1451,NULL);
              if ((self_00 == NULL) ||
                 (position.y = UVar15.y + fVar10 + fVar12 * fVar11,
                 position.x = UVar15.x + 0.0 + fVar12 * fVar9, position.z = 0.0,
                 self_01 = ObjectPool__GetObjectComponent_object_
                                     (self_00,position,_MI_GetObjectComponent_WarningZone___),
                 self_01 == NULL)) goto LAB_073e5418;
              fVar9 = UVar14.z - (float)iVar13;
              iVar13 = -0x80000000;
              if (fVar9 != INFINITY) {
                iVar13 = (int)fVar9;
              }
              WarningZone__PlayRectWarning
                        (self_01,(self->WarningZoneSize).m_X,(self->WarningZoneSize).m_Y,iVar13,
                         2500.0,2,true,true,true,true,-1.0,self->WarningExclamationScale,NULL
                        );
              pUVar1 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
              value = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar1 == NULL) goto LAB_073e5418;
              Transform__set_parent(pUVar1,value,NULL);
              uVar4 = (ulong)(uint)pAVar5->length;
              uVar6 = uVar6 + 1;
              pfVar7 = pfVar7 + 2;
            } while ((long)uVar6 < (long)pAVar5->length);
          }
          pDVar2 = DOTweenModuleSprite__DOFade(self->_glowRenderer,1.0,2.5,NULL);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
          t = TweenSettingsExtensions__SetEase_object_(pDVar2,self->_glowCurve,_MI_SetEase_Tween___)
          ;
          pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar3,self,(int)_MI__InitEnemy_b__57_2__,NULL);
          pDVar2 = TweenSettingsExtensions__OnComplete_object_(t,pDVar3,_MI_OnComplete_Tween___);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
          pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar3,self,(int)_MI__InitEnemy_b__57_3__,NULL);
          pDVar2 = TweenSettingsExtensions__OnStart_object_(pDVar2,pDVar3,_MI_OnStart_Tween___);
          self->_glowTween = pDVar2;
          return;
        }
      }
    }
  }
LAB_073e5418:
  throw_null();
}
//@@ 073e5420 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_2
void EnemyPurpleSunOfShyish___InitEnemy_b__57_2
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  DG_Tweening_Tween *pDVar5;
  void *pvVar6;
  long lVar7;
  UnityEngine_Camera *self_00;
  UnityEngine_Sprite *self_01;
  DG_Tweening_TweenCallback *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar8;
  undefined8 uVar9;
  ArcadeTransform *pAVar10;
  Array_UnityEngine_SpriteRenderer *pAVar11;
  UnityEngine_SpriteRenderer *spriteRenderer;
  TransmutingRaysWeapon *pWVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  Array_DG_Tweening_Tween *pAVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  Unity_Mathematics_float2 UVar19;
  Nullable_int NStack_98;
  undefined8 uStack_90;
  float fStack_88;
  Nullable_float NStack_78;
  if (self->_glowPFX != NULL) {
    ParticleSystem__Stop(self->_glowPFX,true,NULL);
    if (self->_glowPFX != NULL) {
      ParticleSystem__Clear(self->_glowPFX,true,NULL);
      spriteRenderer = self->_glowRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
      if (self->_pulsePFX != NULL) {
        ParticleSystem__Play(self->_pulsePFX,NULL);
        pWVar12 = self->_weapon;
        pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar4 != NULL) {
          UVar18 = Transform__get_position(pUVar4,NULL);
          UVar19 = float2__op_Implicit(UVar18._0_8_,NULL);
          if (self->body != NULL) {
            pAVar10 = self->body->_transform;
            if (pAVar10 == NULL) goto LAB_073e5738;
            pAVar10->position = UVar19;
          }
          if (pWVar12 != NULL) {
            (*pWVar12->klass->vt_Fire)(pWVar12,pWVar12->klass->mi_Fire);
            NStack_78.hasValue = false;
            NStack_78._1_3_ = 0;
            NStack_78.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_78,1.0,_MI_Nullable_float___ctor__);
            pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar4 != NULL) {
              UVar18 = Transform__get_position(pUVar4,NULL);
              NStack_98.hasValue = false;
              NStack_98._1_3_ = 0;
              NStack_98.value = 0;
              uStack_90 = NULL;
              Nullable_Vector3____ctor
                        ((Nullable_int)&NStack_98,UVar18,_MI_Nullable_Vector3___ctor__);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              SoundManager__PlaySoundNonAlloc
                        (0x17de,1250.0,3,0.0,NStack_78,1.0,0.0,false,0.0,NStack_98,uStack_90,
                         NULL);
              pDVar5 = DOTweenModuleSprite__DOFade(self->_attackGlowRenderer,1.0,0.1,NULL);
              pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
              self->_attackGlowFadeTween = pDVar5;
              pAVar11 = self->_attackRays;
              if (pAVar11 != NULL) {
                lVar13 = 4;
                lVar14 = 0x20;
                do {
                  uVar15 = lVar13 - 4;
                  if ((long)pAVar11->length <= (long)uVar15) {
                    self_00 = Camera__get_main(NULL);
                    if (self_00 != NULL) {
                      fVar17 = Camera__get_orthographicSize(self_00,NULL);
                      iVar2 = Screen__get_height(NULL);
                      iVar3 = Screen__get_width(NULL);
                      if (self->_ScreenFillRenderer != NULL) {
                        self_01 = SpriteRenderer__get_sprite(self->_ScreenFillRenderer,NULL);
                        if ((self->_ScreenFillRenderer != NULL) &&
                           (pUVar4 = Component__get_transform
                                               ((UnityEngine_Component *)self->_ScreenFillRenderer,
                                                NULL), self_01 != NULL))
                        {
                          Sprite__get_bounds((UnityEngine_Bounds *)&NStack_98,self_01,NULL);
                          fVar1 = uStack_90._4_4_;
                          Sprite__get_bounds((UnityEngine_Bounds *)&NStack_98,self_01,NULL);
                          if (pUVar4 != NULL) {
                            UVar18.y = (fVar17 + fVar17) / (fStack_88 + fStack_88);
                            UVar18.x = (((fVar17 + fVar17) / (float)iVar2) * (float)iVar3) /
                                       (fVar1 + fVar1);
                            UVar18.z = 1.0;
                            Transform__set_localScale(pUVar4,UVar18,NULL);
                            pvVar6 = DOTweenModuleSprite__DOFade
                                               (self->_ScreenFillRenderer,1.0,0.1,NULL);
                            pDVar5 = TweenSettingsExtensions__SetLoops_object_
                                               (pvVar6,2,1,
                                                _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____
                                               );
                            pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                            self_02 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_02,self,(int)_MI__InitEnemy_b__57_4__,NULL);
                            pDVar5 = TweenSettingsExtensions__OnComplete_object_
                                               (pDVar5,self_02,_MI_OnComplete_Tween___);
                            self->_screenFillFadeTween = pDVar5;
                            self_03 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(self_03,self,(int)_MI__InitEnemy_b__57_5__,NULL);
                            pVVar8 = TimerHelper__RegisterSecs
                                               (1.0,self_03,NULL,false,false,
                                                NULL,0,NULL);
                            self->_fleeTimer = pVVar8;
                            return;
                          }
                        }
                      }
                    }
                    break;
                  }
                  if ((uint)pAVar11->length <= uVar15) {
LAB_073e58f8:
                    throw_range();
                  }
                  pAVar16 = self->_attackRayFadeTweens;
                  pvVar6 = DOTweenModuleSprite__DOFade
                                     (pAVar11->items[lVar13 + -4],1.0,0.5,NULL);
                  pvVar6 = TweenSettingsExtensions__SetEase_object_
                                     (pvVar6,6,
                                      _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
                  pDVar5 = TweenSettingsExtensions__SetLoops_object_
                                     (pvVar6,2,1,
                                      _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
                  pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                  if (pAVar16 == NULL) break;
                  if ((pDVar5 != NULL) &&
                     (lVar7 = func_0x03688228(pDVar5,*(undefined8 *)(*(long *)pAVar16 + 0x40)),
                     lVar7 == 0)) {
                    uVar9 = func_0x03688374();
                    throw_exc(uVar9,0);
                  }
                  if ((uint)pAVar16->length <= uVar15) goto LAB_073e58f8;
                  pAVar16->items[lVar13 + -4] = pDVar5;
                  pAVar11 = self->_attackRays;
                  lVar13 = lVar13 + 1;
                  lVar14 = lVar14 + 8;
                } while (pAVar11 != NULL);
              }
            }
          }
        }
      }
    }
  }
LAB_073e5738:
  throw_null();
}
//@@ 073e5908 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_4
void EnemyPurpleSunOfShyish___InitEnemy_b__57_4
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *value;
  if (self->_ScreenFillRenderer != NULL) {
    self_00 = Component__get_transform
                        ((UnityEngine_Component *)self->_ScreenFillRenderer,NULL);
    value = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      Transform__set_parent(self_00,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073e5954 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_5
void EnemyPurpleSunOfShyish___InitEnemy_b__57_5
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *self_01;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_02;
  void *extraout_x1;
  ArcadeTransform *pAVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector2 UVar10;
  Unity_Mathematics_float2 v;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  Nullable_float NStack_48;
  if ((bRam000000000864e596 & 1) == 0) {
    bRam000000000864e596 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass57_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_48,1.0,_MI_Nullable_float___ctor__);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar9 = Transform__get_position(pUVar1,NULL);
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0;
      pUStack_50 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_58,UVar9,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySoundNonAlloc
                (0x17e7,0.0,10,0.0,NStack_48,1.0,0.0,false,0.0,NStack_58,pUStack_50,NULL);
      if (self->_attackGlowFadeTween != NULL) {
        TweenExtensions__Kill(self->_attackGlowFadeTween,false,NULL);
      }
      pDVar2 = DOTweenModuleSprite__DOFade(self->_attackGlowRenderer,0.0,1.0,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_attackGlowFadeTween = pDVar2;
      UVar10 = Random__get_insideUnitCircle(NULL);
      fVar7 = UVar10.y;
      fVar5 = UVar10.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar8 = SQRT(fVar5 * fVar5 + fVar7 * fVar7);
      if (fVar8 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        uVar6 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        uVar6 = CONCAT44(fVar7 / fVar8,fVar5 / fVar8);
      }
      *(undefined8 *)((long)self_00 + 0x10) = uVar6;
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
      self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_01 != NULL) {
        UVar9 = Transform__get_position(self_01,NULL);
        v = float2__op_Implicit(UVar9._0_8_,NULL);
        if (self->body != NULL) {
          pAVar4 = self->body->_transform;
          if (pAVar4 == NULL) goto LAB_073e5cac;
          (pAVar4->position).x = v.x;
          (pAVar4->position).y = v.y;
        }
        UVar10 = VectorUtils__ToVector2(v,NULL);
        UVar9.x = UVar10.x + *(float *)((long)self_00 + 0x10) * 0.5;
        UVar9.y = UVar10.y + *(float *)((long)self_00 + 0x14) * 0.5;
        UVar9.z = 0.0;
        pvVar3 = ShortcutExtensions__DOMove(pUVar1,UVar9,self->_moveDuration1,false,NULL);
        pvVar3 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,6,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (self_02,self_00,(int)_MI___c__DisplayClass57_0__InitEnemy_b__6__,NULL);
        pDVar2 = TweenSettingsExtensions__OnComplete_object_
                           (pvVar3,self_02,
                            _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_moveTween = pDVar2;
        return;
      }
    }
  }
LAB_073e5cac:
  throw_null();
}
//@@ 073e5cb8 Wilson.Objects.Enemies.EnemyPurpleSunOfShyish$$<InitEnemy>b__57_3
void EnemyPurpleSunOfShyish___InitEnemy_b__57_3
               (EnemyPurpleSunOfShyish *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    value = Transform__get_position(self_00,NULL);
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0;
    pUStack_30 = NULL;
    Nullable_Vector3____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_Vector3___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x17dd,1500.0,1,0.0,NStack_28,1.0,0.0,false,0.0,NStack_38,pUStack_30,NULL);
    return;
  }
  throw_null();
}
//@@ 074167a8 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$Awake
void CinderblastBombExplosionProjectile__Awake
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  byte bVar1;
  CinderblastBombWeapon_c *pWVar2;
  UnityEngine_Sprite *value;
  Phaser_PhaserSprite *pVVar3;
  void *frames;
  System_Action *self_00;
  CinderblastBombWeapon *pWVar4;
  CinderblastBombWeapon *pWVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  SpriteAnimation *self_01;
  Projectile__Awake((Projectile *)self,NULL);
  pUVar6 = self->_renderer;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  value = SpriteManager__GetSprite(_STR__VFX_WhiteDot_,_STR__WS_VFX_,true,NULL);
  if (pUVar6 != NULL) {
    SpriteRenderer__set_sprite(pUVar6,value,NULL);
    pUVar6 = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(pUVar6,false,NULL);
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pVVar3 = RenderingExtensions__AddPhaserSprite
                       ((UnityEngine_MonoBehaviour *)self,
                        **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),_STR__AOS_VFX_,
                        _STR__VFX_CinderblastBomb_1_,NULL);
    self->_animatedSprite = pVVar3;
    frames = SpriteManager__GetAnimationFrames
                       (_STR__VFX_CinderblastBomb__,1,0x11,_STR__AOS_VFX_,0,NULL);
    if (self->_animatedSprite != NULL) {
      self_01 = self->_animatedSprite->_spriteAnimation;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_HideExplosion__,NULL);
      if (self_01 != NULL) {
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self_01,_STR__explode_,frames,
                   0x20,false,false,self_00,true,0.0,NULL);
        pWVar2 = CinderblastBombWeapon_TypeInfo;
        pWVar4 = (CinderblastBombWeapon *)self->_weapon;
        if (pWVar4 == NULL) {
          pWVar4 = NULL;
          self->_sourceWeapon = NULL;
        }
        else {
          bVar1 = CinderblastBombWeapon_TypeInfo->field_0x130;
          if ((byte)((Weapon_c *)pWVar4->klass)->field_0x130 <
              bVar1) {
            pWVar5 = NULL;
          }
          else {
            pWVar5 = pWVar4;
            if (*(CinderblastBombWeapon_c **)
                 (*(long *)&((Weapon_c *)pWVar4->klass)->field_0xc8
                  + (ulong)bVar1 * 8 + -8) != CinderblastBombWeapon_TypeInfo) {
              pWVar5 = NULL;
            }
          }
          self->_sourceWeapon = pWVar5;
          if ((byte)((Weapon_c *)pWVar4->klass)->field_0x130 <
              bVar1) {
            pWVar4 = NULL;
          }
          else if (*(CinderblastBombWeapon_c **)
                    (*(long *)&((Weapon_c *)pWVar4->klass)->
                               field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
            pWVar4 = NULL;
          }
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 07416a80 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$InitProjectile
void CinderblastBombExplosionProjectile__InitProjectile
               (CinderblastBombExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *a2;
  UnityEngine_Transform *self_00;
  void *a1;
  BaseBody *pBVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  if (self->_animatedSprite != NULL) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_animatedSprite,NULL);
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    if (self_00 != NULL) {
      Transform__set_localPosition
                (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
      a2 = _MI_Nullable_float___ctor__;
      pBVar1 = self->body;
      self->_isCullable = false;
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,-0.5,a2);
      uStack_40 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_40,-0.5,_MI_Nullable_float___ctor__);
      if (pBVar1 != NULL) {
        (*pBVar1->klass->vt_setCircle)
                  (0x3f800000,pBVar1,uStack_38,uStack_40,0,pBVar1->klass->mi_setCircle);
        ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
        CinderblastBombExplosionProjectile__Explode(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07416f5c Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$HideExplosion
void CinderblastBombExplosionProjectile__HideExplosion
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  if (self->_animatedSprite != NULL) {
    PhaserSprite__setVisible(self->_animatedSprite,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07416bc4 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$Explode
void CinderblastBombExplosionProjectile__Explode
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  SoundManager_c *pVVar1;
  int depth;
  Weapon *pVVar2;
  SpriteAnimation *self_00;
  TimerSystem_Timer *pVVar3;
  System_Action *self_01;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  void *pvVar6;
  DG_Tweening_Tween **ppDVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_48;
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    fVar8 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
    depth = func_0x06ec0e78(0,self,0,0);
    ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
    if (self->_animatedSprite != NULL) {
      PhaserSprite__setDepth(self->_animatedSprite,depth + 1,NULL);
      if (self->_animatedSprite != NULL) {
        PhaserSprite__setVisible(self->_animatedSprite,true,NULL);
        if (self->_animatedSprite != NULL) {
          PhaserSprite__setBlendMode(self->_animatedSprite,1,NULL);
          if (self->_animatedSprite != NULL) {
            PhaserSprite__setScale
                      (self->_animatedSprite,fVar8 * self->_spriteScale,(Nullable_float)0x0,
                       NULL);
            if ((self->_animatedSprite != NULL) &&
               (self_00 = self->_animatedSprite->_spriteAnimation,
               self_00 != NULL)) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)self_00,_STR__explode_,
                         NULL);
              pVVar3 = self->_despawnTimer;
              if (pVVar3 != NULL) {
                Timer__Cancel(pVVar3,NULL);
              }
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)_MI_TriggerDespawnTimer__,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (500.0,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_despawnTimer = pVVar3;
              if (self->body != NULL) {
                ppDVar7 = &self->_radiusTween;
                pDVar4 = *ppDVar7;
                fVar9 = self->_colliderRadius;
                self->body->_enable = true;
                if ((pDVar4 != NULL) && (pDVar4->active != false)) {
                  TweenExtensions__Kill(pDVar4,false,NULL);
                }
                pvVar5 = (void *)object_new(_DOGetter_float__TypeInfo);
                DOGetter_float____ctor(pvVar5,self,(int)_MI__Explode_b__12_0__,NULL);
                pvVar6 = (void *)object_new(_DOSetter_float__TypeInfo);
                DOSetter_float____ctor(pvVar6,self,(int)_MI__Explode_b__12_1__,NULL);
                if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                }
                pDVar4 = DOTween__To(pvVar5,pvVar6,fVar8 * fVar9,0.120000005,NULL);
                pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
                *ppDVar7 = pDVar4;
                pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar5,NULL);
                if (pvVar5 != NULL) {
                  *(undefined4 *)((long)pvVar5 + 0x1c) = 0x3f800000;
                  fVar8 = Random__get_value(NULL);
                  pvVar6 = _MI_Nullable_float___ctor__;
                  uStack_48 = 0;
                  *(float *)((long)pvVar5 + 0x20) = (fVar8 + -0.5) * 500.0;
                  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar6);
                  pVVar1 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar5 + 0x14) = uStack_48;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x17e6,pvVar5,200.0,3,0.0,(Nullable_int)0x0,
                             NULL,NULL);
                  return;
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
//@@ 07416f78 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$TriggerDespawnTimer
void CinderblastBombExplosionProjectile__TriggerDespawnTimer
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e77a & 1) == 0) {
    auVar3 = init_metadata(&Action_TypeInfo);
    bRam000000000864e77a = 1;
  }
  if (self->body != NULL) {
    pDVar1 = self->_alphaTween;
    self->body->_enable = false;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_radiusTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_timer;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pVVar2 = self->_despawnTimer;
    if (pVVar2 != NULL) {
      Timer__Cancel(pVVar2,NULL);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (700.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_despawnTimer = pVVar2;
    return;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07417084 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$Despawn
void CinderblastBombExplosionProjectile__Despawn
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  if (self->_timer != NULL) {
    TweenExtensions__Kill(self->_timer,false,NULL);
  }
  if (self->_alphaTween != NULL) {
    TweenExtensions__Kill(self->_alphaTween,false,NULL);
  }
  if (self->_radiusTween != NULL) {
    TweenExtensions__Kill(self->_radiusTween,false,NULL);
  }
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  if (self->_despawnTween != NULL) {
    TweenExtensions__Kill(self->_despawnTween,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 074170fc Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$.ctor
void CinderblastBombExplosionProjectile___ctor
               (CinderblastBombExplosionProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e77b & 1) == 0) {
    bRam000000000864e77b = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_colliderRadius = 20.0;
  self->_spriteScale = 0.5;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07417160 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$<Explode>b__12_0
float CinderblastBombExplosionProjectile___Explode_b__12_0
                (CinderblastBombExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07417178 Wilson.Objects.Projectiles.CinderblastBombExplosionProjectile$$<Explode>b__12_1
void CinderblastBombExplosionProjectile___Explode_b__12_1
               (CinderblastBombExplosionProjectile *self,float r,void *a2
               )
{
  BaseBody *pBVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  pBVar1 = self->body;
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,-r,_MI_Nullable_float___ctor__);
  uStack_40 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_40,-r,_MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(r,pBVar1,uStack_38,uStack_40,0,pBVar1->klass->mi_setCircle);
    return;
  }
  throw_null();
}
//@@ 07417224 Wilson.Objects.Projectiles.CinderblastBombProjectile$$Awake
void CinderblastBombProjectile__Awake
               (CinderblastBombProjectile *self,void *a1)
{
  UnityEngine_Sprite *sprite;
  Projectile__Awake((Projectile *)self,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(_STR__W_CinderblastBomb_,_STR__AOS_Items_,true,NULL);
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
  return;
}
//@@ 074172d0 Wilson.Objects.Projectiles.CinderblastBombProjectile$$InitProjectile
void CinderblastBombProjectile__InitProjectile
               (CinderblastBombProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  CinderblastBombWeapon_c *pWVar4;
  SoundManager_c *pVVar5;
  DG_Tweening_TweenCallback_c *pDVar6;
  PhaserTweens_Tweens_c *pVVar7;
  void *a2;
  bool bVar8;
  void *self_00;
  CharacterController *pVVar9;
  void *pvVar10;
  UnityEngine_Transform *pUVar11;
  EnemyController *self_01;
  UnityEngine_Camera *pUVar12;
  DG_Tweening_Tween *pDVar13;
  PhaserTweens_MultiTargetTween *pVVar14;
  PhaserTweens_TweenConfig *pVVar15;
  Array_void *pAVar16;
  long lVar17;
  DG_Tweening_TweenCallback *pDVar18;
  System_Action *self_02;
  TimerSystem_Timer *pVVar19;
  undefined8 uVar20;
  int iVar21;
  CinderblastBombWeapon *pWVar22;
  Weapon *pVVar23;
  ArcadeTransform *pAVar24;
  CinderblastBombWeapon *pWVar25;
  Stage *self_03;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Vector3 UVar35;
  Unity_Mathematics_float2 UVar36;
  Unity_Mathematics_float2 UVar37;
  UnityEngine_Vector2 UVar38;
  UnityEngine_Vector2 UVar39;
  UnityEngine_Vector2 UVar40;
  UnityEngine_Quaternion value;
  Nullable_float NStack_b8;
  float fStack_ac;
  float fStack_a8;
  self_00 = (void *)object_new(___c__DisplayClass13_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    Projectile__InitProjectile
              ((Projectile *)self,pool,weapon,index,NULL
              );
    self->_isCullable = false;
    if ((weapon != NULL) &&
       (pVVar9 = weapon->Owner,
       pVVar9 != NULL)) {
      fVar26 = (float)(*pVVar9->klass->vt_PArea)(pVVar9,pVVar9->klass->mi_PArea);
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar26,(Nullable_float)0x0,NULL);
      pWVar4 = CinderblastBombWeapon_TypeInfo;
      pWVar22 = (CinderblastBombWeapon *)self->_weapon;
      if (pWVar22 == NULL) {
        pWVar22 = NULL;
        self->_sourceWeapon = NULL;
      }
      else {
        bVar1 = CinderblastBombWeapon_TypeInfo->field_0x130;
        if ((byte)((Weapon_c *)pWVar22->klass)->field_0x130 < bVar1
           ) {
          pWVar25 = NULL;
        }
        else {
          pWVar25 = pWVar22;
          if (*(CinderblastBombWeapon_c **)
               (*(long *)&((Weapon_c *)pWVar22->klass)->field_0xc8
                + (ulong)bVar1 * 8 + -8) != CinderblastBombWeapon_TypeInfo) {
            pWVar25 = NULL;
          }
        }
        self->_sourceWeapon = pWVar25;
        if ((byte)((Weapon_c *)pWVar22->klass)->field_0x130 < bVar1
           ) {
          pWVar22 = NULL;
        }
        else if (*(CinderblastBombWeapon_c **)
                  (*(long *)&((Weapon_c *)pWVar22->klass)->
                             field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar4) {
          pWVar22 = NULL;
        }
      }
      if (self->body != NULL) {
        self->body->_enable = false;
        ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
        pvVar10 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar10,NULL);
        if (pvVar10 != NULL) {
          *(undefined4 *)((long)pvVar10 + 0x1c) = 0x3f800000;
          fVar26 = Random__get_value(NULL);
          a2 = _MI_Nullable_float___ctor__;
          NStack_b8.hasValue = false;
          NStack_b8._1_3_ = 0;
          NStack_b8.value = 0.0;
          *(float *)((long)pvVar10 + 0x20) = (fVar26 + -0.5) * 200.0;
          Nullable_float____ctor((Nullable_float)&NStack_b8,1.0,a2);
          pVVar5 = SoundManager_TypeInfo;
          *(Nullable_float *)((long)pvVar10 + 0x14) = NStack_b8;
          if (*(int *)&pVVar5->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x17e5,pvVar10,200.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          *(undefined8 *)((long)self_00 + 0x18) = **(undefined8 **)(_float2_TypeInfo + 0xb8);
          pVVar23 = self->_weapon;
          if (((pVVar23 != NULL) &&
              (pVVar23->_gameMan != NULL)) &&
             (pVVar23->Owner != NULL)) {
            self_03 = pVVar23->_gameMan->_stage;
            pUVar11 = Component__get_transform((UnityEngine_Component *)pVVar23->Owner,NULL);
            if ((pUVar11 != NULL) &&
               (UVar34 = Transform__get_position(pUVar11,NULL),
               self_03 != NULL)) {
              self_01 = Stage__FindClosestEnemy
                                  (self_03,UVar34,true,2.0,NULL,true,NULL);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar8 = Object__op_Inequality
                                ((UnityEngine_Object *)self_01,NULL,NULL
                                );
              if (bVar8) {
                if ((self_01 == NULL) ||
                   (pUVar11 = Component__get_transform((UnityEngine_Component *)self_01,NULL)
                   , pUVar11 == NULL)) goto LAB_07417ef4;
                UVar34 = Transform__get_position(pUVar11,NULL);
                fVar27 = UVar34.y;
                fVar26 = UVar34.x;
                *(float *)((long)self_00 + 0x18) = fVar26;
                *(float *)((long)self_00 + 0x1c) = fVar27;
              }
              else {
                pUVar12 = Camera__get_main(NULL);
                if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
                }
                CameraExtensions__OrthographicBounds
                          ((UnityEngine_Bounds *)&NStack_b8,pUVar12,NULL);
                pUVar12 = Camera__get_main(NULL);
                CameraExtensions__OrthographicBounds
                          ((UnityEngine_Bounds *)&NStack_b8,pUVar12,NULL);
                fVar26 = fStack_ac + fStack_ac;
                if (fStack_a8 + fStack_a8 <= fStack_ac + fStack_ac) {
                  fVar26 = fStack_a8 + fStack_a8;
                }
                fVar27 = Random__get_value(NULL);
                fVar32 = Random__get_value(NULL);
                if (((self->_weapon == NULL) ||
                    (pVVar9 = self->_weapon->Owner,
                    pVVar9 == NULL)) ||
                   (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                   pUVar11 == NULL)) goto LAB_07417ef4;
                UVar34 = Transform__get_position(pUVar11,NULL);
                UVar36 = float2__op_Implicit(UVar34._0_8_,NULL);
                if (pVVar9->body != NULL) {
                  pAVar24 = pVVar9->body->_transform;
                  if (pAVar24 == NULL) goto LAB_07417ef4;
                  (pAVar24->position).x = UVar36.x;
                  (pAVar24->position).y = UVar36.y;
                }
                fVar32 = fVar26 * 0.2 + fVar32 * fVar26 * 0.2;
                fVar26 = (float)func_0x07bc5de0(fVar27 * 6.2831855);
                *(float *)((long)self_00 + 0x18) = fVar26 * fVar32 + UVar36.x;
                if (((self->_weapon == NULL) ||
                    (pVVar9 = self->_weapon->Owner,
                    pVVar9 == NULL)) ||
                   (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                   pUVar11 == NULL)) goto LAB_07417ef4;
                UVar34 = Transform__get_position(pUVar11,NULL);
                UVar36 = float2__op_Implicit(UVar34._0_8_,NULL);
                if (pVVar9->body != NULL) {
                  pAVar24 = pVVar9->body->_transform;
                  if (pAVar24 == NULL) goto LAB_07417ef4;
                  (pAVar24->position).x = UVar36.x;
                  (pAVar24->position).y = UVar36.y;
                }
                fVar26 = (float)func_0x07bc5d60(fVar27 * 6.2831855);
                fVar27 = fVar26 * fVar32 + UVar36.y;
                fVar26 = *(float *)((long)self_00 + 0x18);
                *(float *)((long)self_00 + 0x1c) = fVar27;
              }
              if (((self->_weapon != NULL) &&
                  (pVVar9 = self->_weapon->Owner,
                  pVVar9 != NULL)) &&
                 (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                 pUVar11 != NULL)) {
                UVar34 = Transform__get_position(pUVar11,NULL);
                UVar36 = float2__op_Implicit(UVar34._0_8_,NULL);
                if (pVVar9->body != NULL) {
                  pAVar24 = pVVar9->body->_transform;
                  if (pAVar24 == NULL) goto LAB_07417ef4;
                  (pAVar24->position).x = UVar36.x;
                  (pAVar24->position).y = UVar36.y;
                }
                if (((self->_weapon != NULL) &&
                    (pVVar9 = self->_weapon->Owner,
                    pVVar9 != NULL)) &&
                   (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                   pUVar11 != NULL)) {
                  UVar34 = Transform__get_position(pUVar11,NULL);
                  UVar37 = float2__op_Implicit(UVar34._0_8_,NULL);
                  if (pVVar9->body != NULL) {
                    pAVar24 = pVVar9->body->_transform;
                    if (pAVar24 == NULL) goto LAB_07417ef4;
                    (pAVar24->position).x = UVar37.x;
                    (pAVar24->position).y = UVar37.y;
                  }
                  if (((self->_weapon != NULL) &&
                      (pVVar9 = self->_weapon->Owner,
                      pVVar9 != NULL)) &&
                     (pUVar11 = Component__get_transform
                                          ((UnityEngine_Component *)pVVar9,NULL),
                     pUVar11 != NULL)) {
                    UVar34 = Transform__get_position(pUVar11,NULL);
                    UVar38 = float2__op_Implicit(*(Unity_Mathematics_float2 *)((long)self_00 + 0x18)
                                                 ,NULL);
                    if (cRam000000000862f2a4 == '\0') {
                      cRam000000000862f2a4 = '\x01';
                    }
                    fVar32 = (fVar26 - UVar36.x) * 0.9 + UVar37.x;
                    fVar26 = (fVar27 - UVar36.y) * 0.9 + UVar37.y;
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    fVar33 = self->_throwSpeed;
                    fVar27 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                              (self,self->klass->mi_get_ProjectileSpeed);
                    UVar36.y = fVar26;
                    UVar36.x = fVar32;
                    UVar39 = float2__op_Implicit(UVar36,NULL);
                    UVar40 = float2__op_Implicit(*(Unity_Mathematics_float2 *)((long)self_00 + 0x18)
                                                 ,NULL);
                    if (cRam000000000862f2a4 == '\0') {
                      cRam000000000862f2a4 = '\x01';
                    }
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    fVar28 = UVar39.y - UVar40.y;
                    fVar30 = UVar39.x - UVar40.x;
                    fVar31 = self->_rollSpeed;
                    fVar29 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                              (self,self->klass->mi_get_ProjectileSpeed);
                    *(float *)((long)self_00 + 0x20) =
                         (SQRT(fVar30 * fVar30 + fVar28 * fVar28) * fVar31) / fVar29;
                    if ((self->_weapon != NULL) &&
                       (pVVar9 = self->_weapon->Owner,
                       pVVar9 != NULL)) {
                      fVar28 = *(float *)((long)self_00 + 0x18);
                      pUVar11 = Component__get_transform
                                          ((UnityEngine_Component *)pVVar9,NULL);
                      if (pUVar11 != NULL) {
                        UVar35 = Transform__get_position(pUVar11,NULL);
                        iVar21 = -1;
                        if (UVar35.x <= fVar28) {
                          iVar21 = 1;
                        }
                        *(int *)((long)self_00 + 0x24) = iVar21;
                        pUVar11 = self->_cachedTransform;
                        auVar2._4_8_ = 0;
                        auVar2._0_4_ = (float)(iVar21 * 0x5a) * 0.017453292;
                        value = Quaternion__Internal_FromEulerRad
                                          ((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
                        if (pUVar11 != NULL) {
                          fVar28 = UVar34.y - UVar38.y;
                          fVar29 = UVar34.x - UVar38.x;
                          fVar27 = (SQRT(fVar29 * fVar29 + fVar28 * fVar28) * fVar33) / fVar27;
                          Transform__set_rotation(pUVar11,value,NULL);
                          pDVar13 = self->_angleTween;
                          if (pDVar13 != NULL) {
                            TweenExtensions__Kill(pDVar13,false,NULL);
                          }
                          auVar3._4_8_ = 0;
                          auVar3._0_4_ = (float)*(int *)((long)self_00 + 0x24) * -160.0;
                          pvVar10 = ShortcutExtensions__DOLocalRotate
                                              (self->_cachedTransform,
                                               (UnityEngine_Vector3)(auVar3 << 0x40),fVar27 * 0.001,
                                               1,NULL);
                          pDVar13 = TweenSettingsExtensions__SetRelative_object_
                                              (pvVar10,true,
                                               _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                              );
                          pDVar13 = TweenExtensions__SetGameId(pDVar13,NULL);
                          self->_angleTween = pDVar13;
                          pVVar14 = self->_scaleGrenadeTween;
                          if (pVVar14 !=
                              NULL) {
                            MultiTargetTween__Stop(pVVar14,NULL);
                          }
                          pVVar15 = (PhaserTweens_TweenConfig *)
                                    object_new(TweenConfig_TypeInfo);
                          TweenConfig___ctor(pVVar15,NULL);
                          pAVar16 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                          if (pAVar16 != NULL) {
                            lVar17 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar16 + 0x40));
                            if (lVar17 == 0) goto LAB_07417ef8;
                            if (pAVar16->length == 0) goto LAB_07417f04;
                            pAVar16->items[0] = self;
                            if (pVVar15 !=
                                NULL) {
                              pVVar15->targets = pAVar16;
                              pVVar9 = weapon->Owner;
                              if (pVVar9 != (CharacterController
                                             *)0x0) {
                                fVar33 = (float)(*pVVar9->klass->vt_PArea)
                                                          (pVVar9,pVVar9->klass->mi_PArea);
                                NStack_b8.hasValue = false;
                                NStack_b8._1_3_ = 0;
                                NStack_b8.value = 0.0;
                                Nullable_float____ctor
                                          ((Nullable_float)&NStack_b8,fVar33 + fVar33,
                                           _MI_Nullable_float___ctor__);
                                pVVar7 = Tweens_TypeInfo;
                                pVVar15->scale = NStack_b8;
                                pVVar15->yoyo = true;
                                pVVar15->duration = fVar27 * 0.5;
                                if (*(int *)&pVVar7->field_0xe4 == 0) {
                                }
                                pVVar14 = Tweens__Add(pVVar15,NULL);
                                self->_scaleGrenadeTween = pVVar14;
                                pVVar14 = self->_moveXTween;
                                if (pVVar14 !=
                                    NULL)
                                {
                                  MultiTargetTween__Stop(pVVar14,NULL);
                                }
                                pVVar15 = (PhaserTweens_TweenConfig *)
                                          object_new(TweenConfig_TypeInfo);
                                TweenConfig___ctor(pVVar15,NULL);
                                pAVar16 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                                if (pAVar16 != NULL) {
                                  lVar17 = func_0x03688228(self,*(undefined8 *)
                                                                 (*(long *)pAVar16 + 0x40));
                                  if (lVar17 == 0) {
LAB_07417ef8:
                                    uVar20 = func_0x03688374();
                                    throw_exc(uVar20,0);
                                  }
                                  if (pAVar16->length == 0) {
LAB_07417f04:
                                    throw_range();
                                  }
                                  pAVar16->items[0] = self;
                                  if (pVVar15 !=
                                      NULL) {
                                    pVVar15->targets = pAVar16;
                                    NStack_b8.hasValue = false;
                                    NStack_b8._1_3_ = 0;
                                    NStack_b8.value = 0.0;
                                    Nullable_float____ctor
                                              ((Nullable_float)&NStack_b8,fVar32,
                                               _MI_Nullable_float___ctor__);
                                    pDVar6 = TweenCallback_TypeInfo;
                                    pVVar15->duration = fVar27;
                                    pVVar15->x = NStack_b8;
                                    pVVar15->ease = 4;
                                    pDVar18 = (DG_Tweening_TweenCallback *)object_new(pDVar6);
                                    TweenCallback___ctor
                                              (pDVar18,self_00,
                                               (int)_MI___c__DisplayClass13_0__InitProjectile_b__0__
                                               ,NULL);
                                    pVVar15->onComplete = pDVar18;
                                    if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                                    }
                                    pVVar14 = Tweens__Add(pVVar15,NULL);
                                    self->_moveXTween = pVVar14;
                                    pVVar14 = self->_moveYTween;
                                    if (pVVar14 !=
                                        (PhaserTweens_MultiTargetTween *)
                                        0x0) {
                                      MultiTargetTween__Stop(pVVar14,NULL);
                                    }
                                    pVVar15 = (PhaserTweens_TweenConfig *
                                              )object_new(TweenConfig_TypeInfo);
                                    TweenConfig___ctor(pVVar15,NULL);
                                    pAVar16 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                                    if (pAVar16 != NULL) {
                                      lVar17 = func_0x03688228(self,*(undefined8 *)
                                                                     (*(long *)pAVar16 + 0x40));
                                      if (lVar17 == 0) goto LAB_07417ef8;
                                      if (pAVar16->length == 0) goto LAB_07417f04;
                                      pAVar16->items[0] = self;
                                      if (pVVar15 !=
                                          NULL
                                         ) {
                                        pVVar15->targets = pAVar16;
                                        NStack_b8.hasValue = false;
                                        NStack_b8._1_3_ = 0;
                                        NStack_b8.value = 0.0;
                                        Nullable_float____ctor
                                                  ((Nullable_float)&NStack_b8,fVar26,
                                                   _MI_Nullable_float___ctor__);
                                        pVVar15->duration = fVar27;
                                        pVVar15->y = NStack_b8;
                                        if ((self->_weapon !=
                                             NULL) &&
                                           (pVVar9 = self->_weapon->Owner,
                                           pVVar9 != (
                                                  CharacterController
                                                  *)0x0)) {
                                          fVar26 = *(float *)((long)self_00 + 0x1c);
                                          pUVar11 = ArcadeSprite__get_CachedTrans
                                                              ((ArcadeSprite *)pVVar9,NULL);
                                          if (pUVar11 != NULL) {
                                            UVar34 = Transform__get_position(pUVar11,NULL);
                                            UVar36 = float2__op_Implicit(UVar34._0_8_,NULL);
                                            if (pVVar9->body != NULL) {
                                              pAVar24 = pVVar9->body->_transform;
                                              if (pAVar24 == NULL)
                                              goto LAB_07417ef4;
                                              pAVar24->position = UVar36;
                                            }
                                            pDVar6 = TweenCallback_TypeInfo;
                                            iVar21 = 0x1a;
                                            if (UVar36.y <= fVar26) {
                                              iVar21 = 0x1b;
                                            }
                                            pVVar15->ease = iVar21;
                                            pDVar18 = (DG_Tweening_TweenCallback *)
                                                      object_new(pDVar6);
                                            TweenCallback___ctor
                                                      (pDVar18,self_00,
                                                       (int)
                                                  _MI___c__DisplayClass13_0__InitProjectile_b__2__,
                                                  NULL);
                                            pVVar15->onComplete = pDVar18;
                                            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                                            }
                                            pVVar14 = Tweens__Add(pVVar15,NULL);
                                            self->_moveYTween = pVVar14;
                                            if (self->_explosionTimer !=
                                                NULL)
                                            {
                                              Timer__Cancel(self->_explosionTimer,NULL);
                                            }
                                            fVar26 = self->_explosionDelay;
                                            self_02 = (System_Action *)object_new(Action_TypeInfo);
                                            Action___ctor(self_02,self,(int)_MI_Explode__,
                                                          NULL);
                                            pVVar19 = TimerHelper__RegisterMillis
                                                                (fVar27 + fVar26,self_02,NULL
                                                                 ,false,false,
                                                                 NULL,0,
                                                                 NULL);
                                            self->_explosionTimer = pVVar19;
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
  }
LAB_07417ef4:
  throw_null();
}
//@@ 07417f10 Wilson.Objects.Projectiles.CinderblastBombProjectile$$Explode
void CinderblastBombProjectile__Explode
               (CinderblastBombProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CinderblastBombWeapon *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 pos;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  self_01 = self->_sourceWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    pos = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07417f8c;
      pAVar1->position = pos;
    }
    if (self_01 != NULL) {
      CinderblastBombWeapon__SpawnExplosionAt(self_01,pos,NULL);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
LAB_07417f8c:
  throw_null();
}
//@@ 07417f90 Wilson.Objects.Projectiles.CinderblastBombProjectile$$Despawn
void CinderblastBombProjectile__Despawn
               (CinderblastBombProjectile *self,void *a1)
{
  TweenExtensions__Kill(self->_angleTween,false,NULL);
  if (self->_moveXTween != NULL) {
    MultiTargetTween__Kill(self->_moveXTween,NULL);
  }
  if (self->_moveYTween != NULL) {
    MultiTargetTween__Kill(self->_moveYTween,NULL);
  }
  if (self->_moveYTween2 != NULL) {
    MultiTargetTween__Kill(self->_moveYTween2,NULL);
  }
  if (self->_scaleGrenadeTween != NULL) {
    MultiTargetTween__Kill(self->_scaleGrenadeTween,NULL);
  }
  if (self->_explosionTimer != NULL) {
    Timer__Cancel(self->_explosionTimer,NULL);
  }
  if (self->_tintTimer != NULL) {
    Timer__Cancel(self->_tintTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07418018 Wilson.Objects.Projectiles.CinderblastBombProjectile$$.ctor
void CinderblastBombProjectile___ctor
               (CinderblastBombProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e77f & 1) == 0) {
    bRam000000000864e77f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_explosionDelay = 250.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_throwSpeed = 800.0;
  self->_rollSpeed = 1500.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0741958c Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$get_DamageMultiplier
float D6DiceExplosionProjectile__get_DamageMultiplier
                (D6DiceExplosionProjectile *self,void *a1)
{
  return self->DamageMultiplier;
}
//@@ 07419594 Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$set_DamageMultiplier
void D6DiceExplosionProjectile__set_DamageMultiplier
               (D6DiceExplosionProjectile *self,float value,void *a2)
{
  self->DamageMultiplier = value;
  return;
}
//@@ 0741959c Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$Explode
void D6DiceExplosionProjectile__Explode
               (D6DiceExplosionProjectile *self,float sizeMultiplier,
               void *a2)
{
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  BaseBody *pBVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  pvVar3 = _MI_Nullable_float___ctor__;
  pBVar4 = self->body;
  uStack_68 = 0;
  fVar5 = (self->AnimationCenterInPixels).x;
  self->_radius = (self->_colliderRadius * sizeMultiplier) / self->_vfxScale;
  Nullable_float____ctor((Nullable_float)&uStack_68,fVar5 + -1.0,pvVar3);
  uStack_70 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_70,(self->AnimationCenterInPixels).y + -1.0,
             _MI_Nullable_float___ctor__);
  if (pBVar4 != NULL) {
    (*pBVar4->klass->vt_setCircle)
              (0x3f800000,pBVar4,uStack_68,uStack_70,0,pBVar4->klass->mi_setCircle);
    pVVar1 = self->_weapon;
    if (pVVar1 != NULL) {
      fVar6 = self->_vfxScale;
      fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,fVar6 * sizeMultiplier * fVar5,(Nullable_float)0x0,NULL
                );
      if (self->body != NULL) {
        pDVar2 = self->_radiusTween;
        fVar5 = self->_radius;
        self->body->_enable = true;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar3,self,(int)_MI__Explode_b__9_0__,NULL);
        self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(self_00,self,(int)_MI__Explode_b__9_1__,NULL);
        fVar6 = self->_radiusTweenDurationMS;
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        pvVar3 = DOTween__To(pvVar3,self_00,fVar5,fVar6 * 0.001,NULL);
        self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_01,self,(int)_MI__Explode_b__9_2__,NULL);
        pDVar2 = TweenSettingsExtensions__OnComplete_object_
                           (pvVar3,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____
                           );
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_radiusTween = pDVar2;
        (*self->klass->vt_PlayExplosionAudio)(self,self->klass->mi_PlayExplosionAudio);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0741984c Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$PlayExplosionAudio
void D6DiceExplosionProjectile__PlayExplosionAudio
               (D6DiceExplosionProjectile *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  if ((bRam000000000864e788 & 1) == 0) {
    bRam000000000864e788 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar1 = Random__get_value(NULL);
    *(float *)((long)self_00 + 0x20) = (fVar1 + -0.5) * 500.0;
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      value = Transform__get_position(self_01,NULL);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      pUStack_38 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1e19,self_00,150.0,3,0.0,NStack_40,pUStack_38,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07419990 Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$HideOnComplete
void D6DiceExplosionProjectile__HideOnComplete
               (D6DiceExplosionProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  AnimatedProjectile__HideOnComplete
            ((AnimatedProjectile *)self,NULL);
  if (self->body == NULL) {
    throw_null();
  }
  t = self->_radiusTween;
  self->body->_enable = false;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    return;
  }
  return;
}
//@@ 074199d8 Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$.ctor
void D6DiceExplosionProjectile___ctor
               (D6DiceExplosionProjectile *self,void *a1)
{
  self->_vfxScale = 1.5;
  self->_colliderRadius = 24.0;
  self->_radiusTweenDurationMS = 220.0;
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 074199f4 Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$<Explode>b__9_0
float D6DiceExplosionProjectile___Explode_b__9_0
                (D6DiceExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07419a0c Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$<Explode>b__9_1
void D6DiceExplosionProjectile___Explode_b__9_1
               (D6DiceExplosionProjectile *self,float r,void *a2)
{
  BaseBody *pBVar1;
  undefined8 uStack_38;
  undefined8 uStack_28;
  pBVar1 = self->body;
  uStack_28 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_28,(self->AnimationCenterInPixels).x - r,
             _MI_Nullable_float___ctor__);
  uStack_38 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_38,(self->AnimationCenterInPixels).y - r,
             _MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(r,pBVar1,uStack_28,uStack_38,0,pBVar1->klass->mi_setCircle);
    return;
  }
  throw_null();
}
//@@ 07419ac0 Wilson.Objects.Projectiles.D6DiceExplosionProjectile$$<Explode>b__9_2
void D6DiceExplosionProjectile___Explode_b__9_2
               (D6DiceExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 07419ad8 Wilson.Objects.Projectiles.D6DiceProjectile$$get_HasDropped
bool D6DiceProjectile__get_HasDropped(D6DiceProjectile *self,void *a1)
{
  return self->HasDropped;
}
//@@ 07419ae0 Wilson.Objects.Projectiles.D6DiceProjectile$$set_HasDropped
void D6DiceProjectile__set_HasDropped
               (D6DiceProjectile *self,bool value,void *a2)
{
  self->HasDropped = value;
  return;
}
//@@ 07419ae8 Wilson.Objects.Projectiles.D6DiceProjectile$$get_HasInterrupted
bool D6DiceProjectile__get_HasInterrupted
               (D6DiceProjectile *self,void *a1)
{
  return self->HasInterrupted;
}
//@@ 07419af0 Wilson.Objects.Projectiles.D6DiceProjectile$$set_HasInterrupted
void D6DiceProjectile__set_HasInterrupted
               (D6DiceProjectile *self,bool value,void *a2)
{
  self->HasInterrupted = value;
  return;
}
//@@ 07419af8 Wilson.Objects.Projectiles.D6DiceProjectile$$InitProjectile
void D6DiceProjectile__InitProjectile
               (D6DiceProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  D6DiceWeapon_c *pWVar2;
  int depth;
  void *collection;
  List_float *self_00;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Sprite *self_02;
  PhaserScene *pPVar3;
  D6DiceWeapon *pWVar4;
  D6DiceWeapon *pWVar5;
  BaseBody *pBVar6;
  float fVar7;
  UnityEngine_Rect UVar8;
  UnityEngine_Color value;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar4 = (D6DiceWeapon *)self->_weapon;
  self->_isCullable = false;
  pWVar2 = D6DiceWeapon_TypeInfo;
  if (pWVar4 == NULL) {
    pWVar4 = NULL;
    self->_d6DiceWeapon = NULL;
  }
  else {
    bVar1 = D6DiceWeapon_TypeInfo->field_0x130;
    if ((byte)pWVar4->klass->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = pWVar4;
      if (*(D6DiceWeapon_c **)
           (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != D6DiceWeapon_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->_d6DiceWeapon = pWVar5;
    if ((byte)pWVar4->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else if (*(D6DiceWeapon_c **)
              (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar4 = NULL;
    }
  }
  self->_isScatterDie = false;
  self->HasDropped = false;
  self->_isExploding = false;
  self->_landedFaceIdx = 0;
  if (self->_d6DiceWeapon != NULL) {
    collection = D6DiceWeapon__GetRollDistribution(self->_d6DiceWeapon,NULL);
    self_00 = (List_float *)object_new(_List_float__TypeInfo);
    List_float____ctor(self_00,collection,_MI_List_float___ctor__);
    self->_probabilities = self_00;
    (*self->klass->vt_MakeSprites)(self,self->klass->mi_MakeSprites);
    self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if ((self_01 != NULL) &&
       (self_02 = SpriteRenderer__get_sprite(self_01,NULL),
       self_02 != NULL)) {
      UVar8 = Sprite__get_textureRect(self_02,NULL);
      pWVar4 = self->_d6DiceWeapon;
      if (pWVar4 != NULL) {
        fVar7 = pWVar4->ColliderRadius;
        pBVar6 = self->body;
        uStack_48 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_48,UVar8.m_Width * 0.5 - fVar7,
                   _MI_Nullable_float___ctor__);
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,UVar8.m_Height * 0.5 - fVar7,
                   _MI_Nullable_float___ctor__);
        if (pBVar6 != NULL) {
          (*pBVar6->klass->vt_setCircle)
                    (fVar7,pBVar6,uStack_48,uStack_58,0,pBVar6->klass->mi_setCircle);
          pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
          if ((pPVar3 != NULL) && (pPVar3->_renderer != NULL))
          {
            depth = func_0x06ec0e78(0,self,*(int *)(pPVar3->_renderer + 0x1c) << 1,0);
            ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
            if (self->_colourTween != NULL) {
              TweenExtensions__Kill(self->_colourTween,false,NULL);
            }
            if (self->_renderer != NULL) {
              value.b = 1.0;
              value.a = 1.0;
              value.r = 1.0;
              value.g = 1.0;
              SpriteRenderer__set_color(self->_renderer,value,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07419db4 Wilson.Objects.Projectiles.D6DiceProjectile$$DoThrow
void D6DiceProjectile__DoThrow
               (D6DiceProjectile *self,bool asScatter,void *a2)
{
  UnityEngine_Camera *camera;
  CharacterController *pVVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  D6DiceWeapon *pWVar3;
  ArcadeTransform *pAVar4;
  Phaser_PhaserSprite *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Bounds UStack_58;
  camera = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_58,camera,NULL);
  fVar5 = Random__Range(UStack_58.m_Center.y - UStack_58.m_Extents.y,
                        UStack_58.m_Center.y + UStack_58.m_Extents.y,NULL);
  if ((self->_weapon != NULL) &&
     (pVVar1 = Equipment__get_OwnerPlayer
                         ((Equipment *)self->_weapon,NULL),
     pVVar1 != NULL)) {
    self->isRightFacing = (bool)(pVVar1->_isFlipped ^ 1);
    if (self->_d6DiceWeapon != NULL) {
      fVar9 = UStack_58.m_Center.x - UStack_58.m_Extents.x;
      fVar10 = UStack_58.m_Center.x + UStack_58.m_Extents.x;
      fVar6 = Random__Range(self->_d6DiceWeapon->MinBounceHeight,self->bounceHeight,NULL);
      fVar7 = fVar5 + fVar6;
      self->bounceHeight = fVar6;
      if (self->isRightFacing == false) {
        pWVar3 = self->_d6DiceWeapon;
        (self->startPos).x = fVar9;
        (self->startPos).y = fVar7;
        (self->startPos).z = 0.0;
        if (pWVar3 == NULL) goto LAB_0741a0c4;
        fVar8 = pWVar3->StartPosOffset;
        (self->endPos).x = fVar10;
        (self->endPos).y = fVar7;
        (self->endPos).z = 0.0;
        (self->startPos).x = fVar9 + fVar8;
        fVar9 = Random__Range(0.0,pWVar3->EndPosMaxOffset * (fVar6 / pWVar3->MaxBounceHeight),
                              NULL);
        fVar9 = fVar10 + fVar9;
      }
      else {
        pWVar3 = self->_d6DiceWeapon;
        (self->startPos).x = fVar10;
        (self->startPos).y = fVar7;
        (self->startPos).z = 0.0;
        if (pWVar3 == NULL) goto LAB_0741a0c4;
        fVar8 = pWVar3->StartPosOffset;
        (self->endPos).x = fVar9;
        (self->endPos).y = fVar7;
        (self->endPos).z = 0.0;
        (self->startPos).x = fVar10 - fVar8;
        fVar6 = Random__Range(0.0,pWVar3->EndPosMaxOffset * (fVar6 / pWVar3->MaxBounceHeight),
                              NULL);
        fVar9 = fVar9 - fVar6;
      }
      pWVar3 = self->_d6DiceWeapon;
      (self->endPos).x = fVar9;
      if (pWVar3 != NULL) {
        fVar7 = (self->startPos).x;
        fVar6 = D6DiceWeapon__get_RollSpeed(pWVar3,NULL);
        if (self->_d6DiceWeapon != NULL) {
          fVar7 = ABS(fVar9 - fVar7);
          fVar9 = D6DiceWeapon__get_RollSpeed(self->_d6DiceWeapon,NULL);
          pWVar3 = self->_d6DiceWeapon;
          self->deceleration = -(fVar6 * fVar9) / (fVar7 + fVar7);
          if (self->isRightFacing == false) {
            if (pWVar3 == NULL) goto LAB_0741a0c4;
            fVar6 = D6DiceWeapon__get_RollSpeed(pWVar3,NULL);
          }
          else {
            if (pWVar3 == NULL) goto LAB_0741a0c4;
            fVar6 = D6DiceWeapon__get_RollSpeed(pWVar3,NULL);
            fVar6 = -fVar6;
          }
          self->xVelocity = fVar6;
          if (self->_d6DiceWeapon != NULL) {
            fVar6 = D6DiceWeapon__get_BounceSpeed(self->_d6DiceWeapon,NULL);
            fVar9 = (self->startPos).x;
            self->yVelocity = fVar6;
            UVar11.y = (self->startPos).y;
            UVar11.z = (self->startPos).z;
            self->groundY = fVar5;
            UVar11.x = fVar9;
            UVar12 = VectorUtils__ToFloat2(UVar11,NULL);
            func_0x06ec0df0((ulong)UVar12 & 0xffffffff,UVar12.y,self,0);
            self_01 = self->_shadow;
            pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar2 != NULL) {
              UVar11 = Transform__get_position(pUVar2,NULL);
              value._0_8_ = float2__op_Implicit(UVar11._0_8_,NULL);
              if (self->body != NULL) {
                pAVar4 = self->body->_transform;
                if (pAVar4 == NULL) goto LAB_0741a0c4;
                (pAVar4->position).x = value.x;
                (pAVar4->position).y = value.y;
              }
              if (self_01 != NULL) {
                pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
                self_00 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
                if (self_00 != NULL) {
                  UVar11 = Transform__get_position(self_00,NULL);
                  value.z = UVar11.z;
                  if (pUVar2 != NULL) {
                    Transform__set_position(pUVar2,value,NULL);
                    if (self->_shadow != NULL) {
                      PhaserSprite__setVisible(self->_shadow,true,NULL);
                      if (self->_rollAnimation != NULL)
                      {
                        BaseSpriteAnimation__Play
                                  ((BaseSpriteAnimation *)
                                   self->_rollAnimation,_STR__roll_,NULL);
                        (*self->klass->vt_PlayThrowSound)(self,self->klass->mi_PlayThrowSound);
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
  }
LAB_0741a0c4:
  throw_null();
}
//@@ 0741a0c8 Wilson.Objects.Projectiles.D6DiceProjectile$$OnUpdate
void D6DiceProjectile__OnUpdate(D6DiceProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  D6DiceWeapon *pWVar3;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar4;
  Phaser_PhaserSprite *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Nullable_float NStack_48;
  Projectile__OnUpdate((Projectile *)self,NULL);
  if (self->_isScatterDie != false) {
    return;
  }
  if (self->HasDropped != false) {
    return;
  }
  bVar1 = self->isRightFacing;
  fVar8 = self->xVelocity;
  fVar9 = self->deceleration;
  fVar6 = Time__get_deltaTime(NULL);
  fVar7 = fVar9 * fVar6;
  if (bVar1 != false) {
    fVar7 = -(fVar9 * fVar6);
  }
  self->xVelocity = fVar8 + fVar7;
  if (self->_d6DiceWeapon == NULL) goto LAB_0741a40c;
  fVar6 = self->yVelocity;
  fVar8 = self->_d6DiceWeapon->Gravity;
  fVar7 = Time__get_deltaTime(NULL);
  fVar6 = fVar6 + fVar8 * fVar7;
  fVar7 = self->xVelocity;
  self->yVelocity = fVar6;
  if (self->isRightFacing == false) {
    if (fVar7 < 0.0) goto LAB_0741a180;
LAB_0741a1b8:
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_48,fVar6,_MI_Nullable_float___ctor__);
    ArcadeSprite__setVelocity((ArcadeSprite *)self,fVar7,NStack_48,NULL);
  }
  else {
    if (fVar7 <= 0.0) goto LAB_0741a1b8;
LAB_0741a180:
    ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    if (self->HasDropped == false) {
      (*self->klass->vt_OnRollComplete)(self,self->klass->mi_OnRollComplete);
    }
  }
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 == NULL) goto LAB_0741a40c;
  UVar10 = Transform__get_position(pUVar2,NULL);
  UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
  if (self->body != NULL) {
    pAVar4 = self->body->_transform;
    if (pAVar4 == NULL) goto LAB_0741a40c;
    (pAVar4->position).x = UVar11.x;
    (pAVar4->position).y = UVar11.y;
  }
  if (UVar11.y <= self->groundY) {
    if (self->_d6DiceWeapon == NULL) goto LAB_0741a40c;
    fVar7 = D6DiceWeapon__get_BounceSpeed(self->_d6DiceWeapon,NULL);
    pWVar3 = self->_d6DiceWeapon;
    if (pWVar3 == NULL) goto LAB_0741a40c;
    bVar1 = self->isRightFacing;
    fVar8 = self->xVelocity;
    fVar7 = fVar7 * pWVar3->BounceStrength;
    self->yVelocity = fVar7;
    fVar6 = D6DiceWeapon__get_RollSpeed(pWVar3,NULL);
    if (bVar1 != false) {
      fVar6 = -fVar6;
    }
    fVar6 = (fVar7 * fVar8) / fVar6;
    self->yVelocity = fVar6;
    if (0.1 < fVar6) {
      (*self->klass->vt_PlayDropSound)(self,self->klass->mi_PlayDropSound);
    }
  }
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar2 != NULL) {
    UVar10 = Transform__get_position(pUVar2,NULL);
    pWVar3 = self->_d6DiceWeapon;
    if (pWVar3 != NULL) {
      fVar8 = UVar10.y - self->groundY;
      fVar6 = fVar8 / pWVar3->MaxBounceHeight;
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar6) {
        fVar9 = fVar7;
      }
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,
                 pWVar3->ScaleOnGround + (pWVar3->ScaleAtPeak - pWVar3->ScaleOnGround) * fVar9,
                 (Nullable_float)0x0,NULL);
      pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar2 != NULL) {
        UVar10 = Transform__get_position(pUVar2,NULL);
        UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (self->body != NULL) {
          pAVar4 = self->body->_transform;
          if (pAVar4 == NULL) goto LAB_0741a40c;
          (pAVar4->position).x = UVar11.x;
          (pAVar4->position).y = UVar11.y;
        }
        pVVar5 = self->_shadow;
        if (pVVar5 != NULL) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar5,NULL);
          self_00 = Component__get_transform((UnityEngine_Component *)pVVar5,NULL);
          if (self_00 != NULL) {
            UVar10 = Transform__get_position(self_00,NULL);
            if (pUVar2 != NULL) {
              UVar10.y = UVar11.y - fVar8;
              UVar10.x = UVar11.x;
              Transform__set_position(pUVar2,UVar10,NULL);
              pVVar5 = self->_shadow;
              fVar7 = ArcadeSprite__get_scale((ArcadeSprite *)self,NULL);
              fVar8 = ArcadeSprite__get_scale((ArcadeSprite *)self,NULL);
              NStack_48.hasValue = false;
              NStack_48._1_3_ = 0;
              NStack_48.value = 0.0;
              Nullable_float____ctor
                        ((Nullable_float)&NStack_48,fVar8 * 0.5,_MI_Nullable_float___ctor__);
              if (pVVar5 != NULL) {
                PhaserSprite__setScale(pVVar5,fVar7,NStack_48,NULL);
                if (self->_shadow != NULL) {
                  PhaserSprite__setAlpha(self->_shadow,fVar6,NULL);
                  self->HasInterrupted = false;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0741a40c:
  throw_null();
}
//@@ 0741a410 Wilson.Objects.Projectiles.D6DiceProjectile$$OnHasHitAnObject
void D6DiceProjectile__OnHasHitAnObject
               (D6DiceProjectile *self,void *other,void *a2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if ((self->_d6DiceWeapon != NULL) &&
     (self->_weapon != NULL)) {
    fVar2 = self->deceleration;
    fVar3 = self->_d6DiceWeapon->DecelerationOnHit;
    iVar1 = Weapon__get_Penetrating(self->_weapon,NULL);
    self->deceleration = fVar2 - fVar3 / (float)iVar1;
    return;
  }
  throw_null();
}
//@@ 0741a464 Wilson.Objects.Projectiles.D6DiceProjectile$$MakeSprites
void D6DiceProjectile__MakeSprites(D6DiceProjectile *self,void *a1)
{
  System_String *key;
  bool bVar1;
  void *pvVar2;
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *self_01;
  Phaser_PhaserSprite *pVVar3;
  void *extraout_x1;
  ArcadeTransform *pAVar4;
  SpriteAnimation *pVVar5;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 pos;
  long lStack_38;
  if ((bRam000000000864e78d & 1) == 0) {
    bRam000000000864e78d = 1;
    a1 = extraout_x1;
  }
  key = _STR__roll_;
  pVVar5 = self->_rollAnimation;
  if (pVVar5 != NULL) {
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    pvVar2 = pVVar5->_animations;
    lStack_38 = 0;
    if (pvVar2 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (pvVar2,key,&lStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if ((!bVar1) || (lStack_38 == 0)) {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pvVar2 = SpriteManager__GetAnimationFrames
                           (_STR__VFX_D6Dice__,0,5,_STR__WS_VFX_,0,NULL);
        if (self->_rollAnimation == NULL)
        goto LAB_0741a664;
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self->_rollAnimation,_STR__roll_
                   ,pvVar2,0x16,true,true,NULL,true,0.0,NULL);
      }
      if (self->_shadow != NULL) {
        return;
      }
      self_00 = PhaserWorld__get_Instance(NULL);
      self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_01 != NULL) {
        UVar6 = Transform__get_position(self_01,NULL);
        v = float2__op_Implicit(UVar6._0_8_,NULL);
        if (self->body != NULL) {
          pAVar4 = self->body->_transform;
          if (pAVar4 == NULL) goto LAB_0741a664;
          (pAVar4->position).x = v.x;
          (pAVar4->position).y = v.y;
        }
        pos = float2__op_Implicit(v,NULL);
        if ((self_00 != NULL) &&
           (pVVar3 = PhaserWorld__AddPhaserSprite
                               (self_00,pos,_STR__WS_VFX_,_STR__VFX_D6Dice_Shadow_,NULL),
           pVVar3 != NULL)) {
          pVVar3 = PhaserSprite__setName(pVVar3,_STR__D6DiceProjectile_Shadow_,NULL);
          self->_shadow = pVVar3;
          return;
        }
      }
    }
  }
LAB_0741a664:
  throw_null();
}
//@@ 0741a668 Wilson.Objects.Projectiles.D6DiceProjectile$$GetWeightedRandomChoice
int D6DiceProjectile__GetWeightedRandomChoice
              (D6DiceProjectile *self,void *probabilities,void *a2)
{
  int iVar1;
  D6DiceWeapon *pWVar2;
  int index;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar3 = Random__get_value(NULL);
  pWVar2 = self->_d6DiceWeapon;
  if (pWVar2 != NULL) {
    fVar5 = 0.0;
    index = 0;
    do {
      if (pWVar2->_diceFaces == NULL) break;
      iVar1 = pWVar2->_diceFaces->length;
      if (iVar1 <= index) {
        return iVar1 + -1;
      }
      if (probabilities == NULL) break;
      fVar4 = List_float___get_Item(probabilities,index,_MI_List_float__get_Item__);
      fVar5 = fVar5 + fVar4;
      if (fVar3 < fVar5) {
        return index;
      }
      pWVar2 = self->_d6DiceWeapon;
      index = index + 1;
    } while (pWVar2 != NULL);
  }
  throw_null();
}
//@@ 0741a724 Wilson.Objects.Projectiles.D6DiceProjectile$$Interrupt
void D6DiceProjectile__Interrupt(D6DiceProjectile *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  float duration;
  UnityEngine_Vector2 endValue;
  if (self->interruptTween != NULL) {
    TweenExtensions__Kill(self->interruptTween,false,NULL);
  }
  uVar1 = _DOGetter_Vector2__TypeInfo;
  if (self->body != NULL) {
    (self->body->_velocity).y = 0.0;
    self_00 = (void *)object_new(uVar1);
    DOGetter_Vector2____ctor(self_00,self,(int)_MI__Interrupt_b__36_0__,NULL);
    self_01 = (void *)object_new(_DOSetter_Vector2__TypeInfo);
    DOSetter_Vector2____ctor(self_01,self,(int)_MI__Interrupt_b__36_1__,NULL);
    endValue = float2__op_Implicit(**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                                   NULL);
    if (self->_d6DiceWeapon != NULL) {
      duration = D6DiceWeapon__get_InterruptDuration(self->_d6DiceWeapon,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar2 = DOTween__To(self_00,self_01,endValue,duration,NULL);
      self->interruptTween = pDVar2;
      (*self->klass->vt_OnRollComplete)(self,self->klass->mi_OnRollComplete);
      self->HasInterrupted = true;
      return;
    }
  }
  throw_null();
}
//@@ 0741a8c4 Wilson.Objects.Projectiles.D6DiceProjectile$$OnRollComplete
void D6DiceProjectile__OnRollComplete(D6DiceProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  int depth;
  uint uVar2;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  Array_D6DiceWeapon_DiceFace *pAVar6;
  UnityEngine_SpriteRenderer *target;
  float fVar7;
  UnityEngine_Quaternion value;
  UnityEngine_Color endValue;
  if (self->_d6DiceWeapon != NULL) {
    ArcadeSprite__setScale
              ((ArcadeSprite *)self,self->_d6DiceWeapon->ScaleOnGround,(Nullable_float)0x0,
               NULL);
    fVar7 = Random__Range(0.0,360.0,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar7 * 0.017453292;
    value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      depth = func_0x06ec0e78(0,self,0,0);
      pvVar5 = NULL;
      ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
      if (self->_rollAnimation != NULL) {
        BaseSpriteAnimation__Stop
                  ((BaseSpriteAnimation *)self->_rollAnimation,NULL
                  );
        uVar2 = D6DiceProjectile__GetWeightedRandomChoice(self,self->_probabilities,pvVar5);
        self->_landedFaceIdx = uVar2;
        if ((self->_d6DiceWeapon != NULL) &&
           (pAVar6 = self->_d6DiceWeapon->_diceFaces, pAVar6 != NULL))
        {
          if ((uint)pAVar6->length <= uVar2) {
            throw_range();
          }
          ArcadeSprite__setFrame((ArcadeSprite *)self,pAVar6->items[(int)uVar2].Sprite,NULL);
          if (self->_shadow != NULL) {
            PhaserSprite__setVisible(self->_shadow,false,NULL);
            if (self->_explodeTimer != NULL) {
              Timer__Cancel(self->_explodeTimer,NULL);
            }
            if (self->_d6DiceWeapon != NULL) {
              fVar7 = D6DiceWeapon__get_TimeToExplodeMs(self->_d6DiceWeapon,NULL);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)self->klass->mi_Explode,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar7,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_explodeTimer = pVVar3;
              if (self->_d6DiceWeapon != NULL) {
                target = self->_renderer;
                fVar7 = D6DiceWeapon__get_TimeToExplodeMs(self->_d6DiceWeapon,NULL);
                endValue.b = 0.0;
                endValue.a = 1.0;
                endValue.r = 1.0;
                endValue.g = 0.0;
                pvVar5 = DOTweenModuleSprite__DOColor(target,endValue,fVar7 * 0.001,NULL);
                pDVar4 = TweenSettingsExtensions__SetEase_object_
                                   (pvVar5,0x14,
                                    _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
                pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
                self->_colourTween = pDVar4;
                self->HasDropped = true;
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
//@@ 0741ab00 Wilson.Objects.Projectiles.D6DiceProjectile$$Explode
void D6DiceProjectile__Explode(D6DiceProjectile *self,void *a1)
{
  uint uVar1;
  UnityEngine_Transform *self_00;
  void *a1_00;
  ArcadeTransform *pAVar2;
  Array_D6DiceWeapon_DiceFace *pAVar3;
  D6DiceWeapon *pWVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  if (self->_isExploding != false) {
    return;
  }
  self->_isExploding = true;
  if (self->_rollAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_rollAnimation,NULL);
    if (self->_explodeTimer != NULL) {
      Timer__Cancel(self->_explodeTimer,NULL);
    }
    if (self->_shadow != NULL) {
      PhaserSprite__setVisible(self->_shadow,false,NULL);
      pWVar4 = self->_d6DiceWeapon;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_00 != NULL) {
        UVar5 = Transform__get_position(self_00,NULL);
        UVar6 = float2__op_Implicit(UVar5._0_8_,NULL);
        if (self->body != NULL) {
          pAVar2 = self->body->_transform;
          if (pAVar2 == NULL) goto LAB_0741abe4;
          pAVar2->position = UVar6;
        }
        if ((self->_d6DiceWeapon != NULL) &&
           (pAVar3 = self->_d6DiceWeapon->_diceFaces, pAVar3 != NULL))
        {
          uVar1 = self->_landedFaceIdx;
          if ((uint)pAVar3->length <= uVar1) {
            throw_range();
          }
          if (pWVar4 != NULL) {
            (*pWVar4->klass->vt_SpawnDiceExplosion)
                      (UVar6.x,UVar6.y,pAVar3->items[(int)uVar1].DamageMultiplier,
                       pAVar3->items[(int)uVar1].ExplosionSizeMultiplier,pWVar4,
                       pWVar4->klass->mi_SpawnDiceExplosion);
            D6DiceProjectile__ShrinkAndDespawn(self,a1_00);
            return;
          }
        }
      }
    }
  }
LAB_0741abe4:
  throw_null();
}
//@@ 0741acd0 Wilson.Objects.Projectiles.D6DiceProjectile$$PlayThrowSound
void D6DiceProjectile__PlayThrowSound(D6DiceProjectile *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_30;
  UnityEngine_Transform *pUStack_28;
  undefined8 uStack_18;
  if ((bRam000000000864e791 & 1) == 0) {
    bRam000000000864e791 = 1;
    a1 = extraout_x1;
  }
  if (self->_indexInWeapon != 0) {
    return;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_18 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      value = Transform__get_position(self_01,NULL);
      NStack_30.hasValue = false;
      NStack_30._1_3_ = 0;
      NStack_30.value = 0;
      pUStack_28 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_30,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1e18,self_00,0.0,10,0.0,NStack_30,pUStack_28,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0741ae08 Wilson.Objects.Projectiles.D6DiceProjectile$$PlayDropSound
void D6DiceProjectile__PlayDropSound(D6DiceProjectile *self,void *a1)
{
  int sfxType;
  uint uVar1;
  void *self_00;
  UnityEngine_Transform *self_01;
  Array_int *pAVar2;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  if (self->dropSounds != NULL) {
    uVar1 = Random__Range(0,self->dropSounds->length,NULL);
    pAVar2 = self->dropSounds;
    if (pAVar2 != NULL) {
      if ((uint)pAVar2->length <= uVar1) {
        throw_range();
      }
      sfxType = pAVar2->items[(int)uVar1];
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      if (self_00 != NULL) {
        *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
        *(float *)((long)self_00 + 0x20) = self->yVelocity * 100.0;
        self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_01 != NULL) {
          value = Transform__get_position(self_01,NULL);
          NStack_40.hasValue = false;
          NStack_40._1_3_ = 0;
          NStack_40.value = 0;
          pUStack_38 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(sfxType,self_00,0.0,10,0.0,NStack_40,pUStack_38,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0741abec Wilson.Objects.Projectiles.D6DiceProjectile$$ShrinkAndDespawn
void D6DiceProjectile__ShrinkAndDespawn(D6DiceProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  pDVar1 = self->_despawnTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  target = Component__get_transform((UnityEngine_Component *)self,NULL);
  t = ShortcutExtensions__DOScale(target,0.0,0.120000005,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self->_despawnTween = pDVar1;
  return;
}
//@@ 0741af74 Wilson.Objects.Projectiles.D6DiceProjectile$$Despawn
void D6DiceProjectile__Despawn(D6DiceProjectile *self,void *a1)
{
  DG_Tweening_Sequence *t;
  DG_Tweening_Tween *pDVar1;
  t = self->_rollSequence;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
  }
  if (self->_explodeTimer != NULL) {
    Timer__Cancel(self->_explodeTimer,NULL);
  }
  pDVar1 = self->_colourTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_despawnTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_shadow != NULL) {
    PhaserSprite__setVisible(self->_shadow,false,NULL);
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 0741b008 Wilson.Objects.Projectiles.D6DiceProjectile$$.ctor
void D6DiceProjectile___ctor(D6DiceProjectile *self,void *a1)
{
  Array_int *pAVar1;
  pAVar1 = (Array_int *)func_0x03688194(_SfxType___TypeInfo,1);
  if (pAVar1 != NULL) {
    if (pAVar1->length != 0) {
      pAVar1->items[0] = 0x1e1a;
      self->dropSounds = pAVar1;
      if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
      }
      Projectile___ctor((Projectile *)self,NULL);
      return;
    }
    throw_range();
  }
  throw_null();
}
//@@ 0741b0ac Wilson.Objects.Projectiles.D6DiceProjectile$$<Interrupt>b__36_0
UnityEngine_Vector2
D6DiceProjectile___Interrupt_b__36_0(D6DiceProjectile *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  if (self->body != NULL) {
    UVar1 = float2__op_Implicit(self->body->_velocity,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 0741b0c8 Wilson.Objects.Projectiles.D6DiceProjectile$$<Interrupt>b__36_1
void D6DiceProjectile___Interrupt_b__36_1
               (D6DiceProjectile *self,UnityEngine_Vector2 x,void *a2)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  pBVar1 = self->body;
  UVar2 = float2__op_Implicit(x,NULL);
  if (pBVar1 != NULL) {
    pBVar1->_velocity = UVar2;
    return;
  }
  throw_null();
}
//@@ 07426ed4 Wilson.Objects.Projectiles.DeathstrikeMissileProjectile$$InitProjectile
void DeathstrikeMissileProjectile__InitProjectile
               (DeathstrikeMissileProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  bool bVar1;
  CharacterController *pVVar2;
  UnityEngine_Transform *pUVar3;
  PhaserScene *pPVar4;
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *y;
  DG_Tweening_Tween *pDVar5;
  System_Action *self_01;
  TimerSystem_Timer *pVVar6;
  ArcadeTransform *pAVar7;
  EnemyController *pVVar8;
  Phaser_PhaserSprite *pVVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector2 velocity;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Vector2 pos;
  float fStack_38;
  float fStack_34;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  if (weapon == NULL) {
LAB_07426fc4:
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  if (((byte)weapon->klass->field_0x130 < (byte)DeathstrikeMissileWeapon_TypeInfo->field_0x130) ||
     (*(DeathstrikeMissileWeapon_c **)
       (*(long *)&weapon->klass->field_0xc8 +
        (ulong)(byte)DeathstrikeMissileWeapon_TypeInfo->field_0x130 * 8 + -8) !=
      DeathstrikeMissileWeapon_TypeInfo)) goto LAB_07426fc4;
  self->trueWeapon = (DeathstrikeMissileWeapon *)weapon;
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
  if (self->trueWeapon == NULL) goto LAB_0742750c;
  fVar10 = Extensions__GetRandomRange(self->trueWeapon->ProjectileSpawnRotation,NULL);
  func_0x07bc5c80(fVar10 * 0.017453292,&fStack_34,&fStack_38);
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar10 = SQRT(fStack_34 * fStack_34 + fStack_38 * fStack_38);
  if (fVar10 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    uVar12 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  }
  else {
    uVar12 = CONCAT44(-fStack_38 / fVar10,fStack_34 / fVar10);
  }
  if (self->trueWeapon == NULL) goto LAB_0742750c;
  self->targetEnemyController = self->trueWeapon->TargetEnemyController;
  pVVar8 = self->targetEnemyController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar8,NULL,NULL);
  if (bVar1) {
    if (self->trueWeapon == NULL)
    goto LAB_0742750c;
    pVVar2 = Equipment__get_OwnerPlayer
                       ((Equipment *)self->trueWeapon,NULL);
  }
  else {
    pVVar2 = (CharacterController *)self->targetEnemyController;
  }
  if ((pVVar2 == NULL) ||
     (pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar2,NULL),
     pUVar3 == NULL)) goto LAB_0742750c;
  UVar16 = Transform__get_position(pUVar3,NULL);
  (self->targetLocation).x = UVar16.x;
  (self->targetLocation).y = UVar16.y;
  (self->targetLocation).z = UVar16.z;
  pPVar4 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar4 == NULL) || (pPVar4->_renderer == NULL))
  goto LAB_0742750c;
  fVar10 = *(float *)(pPVar4->_renderer + 0x10);
  pPVar4 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar4 == NULL) || (pPVar4->_renderer == NULL))
  goto LAB_0742750c;
  fVar13 = *(float *)(pPVar4->_renderer + 0x14);
  pUVar3 = self->_cachedTransform;
  self->_isCullable = false;
  fVar10 = fVar10 * 1.1;
  fVar13 = fVar13 * 1.1;
  if (fVar10 <= fVar13) {
    fVar10 = fVar13;
  }
  uVar14 = (self->targetLocation).x;
  uVar15 = (self->targetLocation).y;
  fVar13 = (float)((ulong)uVar12 >> 0x20);
  UVar17.x = (float)uVar14 - (float)uVar12 * fVar10;
  UVar17.y = (float)uVar15 - fVar13 * fVar10;
  (self->targetLocation).z = (self->targetLocation).z + fVar10 * -0.0;
  (self->targetLocation).x = UVar17.x;
  (self->targetLocation).y = UVar17.y;
  self->spawnPosition = UVar17;
  if (pUVar3 == NULL) goto LAB_0742750c;
  UVar16.y = UVar17.y;
  UVar16.x = UVar17.x;
  UVar16.z = 0.0;
  Transform__set_position(pUVar3,UVar16,NULL);
  fVar11 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  velocity.y = fVar11 * fVar13;
  velocity.x = fVar11 * (float)uVar12;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  pVVar9 = self->shadow;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,NULL);
  if (bVar1) {
    self_00 = PhaserWorld__get_Instance(NULL);
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar3 == NULL) goto LAB_0742750c;
    UVar16 = Transform__get_position(pUVar3,NULL);
    v = float2__op_Implicit(UVar16._0_8_,NULL);
    if (self->body != NULL) {
      pAVar7 = self->body->_transform;
      if (pAVar7 == NULL) goto LAB_0742750c;
      (pAVar7->position).x = v.x;
      (pAVar7->position).y = v.y;
    }
    UVar17 = float2__op_Implicit(v,NULL);
    if ((self_00 == NULL) ||
       (pos.x = UVar17.x, pos.y = (float)((ulong)UVar17 >> 0x20),
       pVVar9 = PhaserWorld__AddPhaserSprite
                          (self_00,pos,_STR__WS_VFX_,_STR__VFX_D6Dice_Shadow_,NULL),
       pVVar9 == NULL)) goto LAB_0742750c;
    pVVar9 = PhaserSprite__setName(pVVar9,_STR__D6DiceProjectile_Shadow_,NULL);
    self->shadow = pVVar9;
  }
  pVVar8 = self->targetEnemyController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar8,NULL,NULL);
  if (bVar1) {
    pVVar2 = (CharacterController *)self->targetEnemyController;
    if (pVVar2 == NULL) goto LAB_0742750c;
    if (*(bool *)&pVVar2->_maxAccessoryBonus != false) goto LAB_07427344;
  }
  else {
LAB_07427344:
    if ((self->_weapon == NULL) ||
       (pVVar2 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL),
       pVVar2 == NULL)) goto LAB_0742750c;
  }
  pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar2,NULL);
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)weapon,NULL);
  if (pVVar2 != NULL) {
    y = Component__get_transform((UnityEngine_Component *)pVVar2,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)y,NULL);
    self->isTargetingPlayer = bVar1;
    if (pUVar3 != NULL) {
      UVar16 = Transform__get_position(pUVar3,NULL);
      pVVar9 = self->shadow;
      (self->targetLocation).x = UVar16.x;
      (self->targetLocation).y = UVar16.y;
      (self->targetLocation).z = UVar16.z;
      if (pVVar9 != NULL) {
        PhaserSprite__setPosition(pVVar9,UVar16.x,UVar16.y,NULL);
        if (self->shadow != NULL) {
          PhaserSprite__setVisible(self->shadow,true,NULL);
          if ((self->trueWeapon != NULL) &&
             (self->shadow != NULL)) {
            PhaserSprite__setScale
                      (self->shadow,(self->trueWeapon->ShadowSize).y,(Nullable_float)0x0,NULL
                      );
            fVar13 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                      (self,self->klass->mi_get_ProjectileSpeed);
            pDVar5 = self->shadowTween;
            if ((pDVar5 != NULL) && (pDVar5->active != false)) {
              TweenExtensions__Kill(pDVar5,false,NULL);
            }
            if (self->shadow != NULL) {
              pUVar3 = Component__get_transform((UnityEngine_Component *)self->shadow,NULL);
              if (self->trueWeapon != NULL) {
                pDVar5 = ShortcutExtensions__DOScale
                                   (pUVar3,(self->trueWeapon->ShadowSize).x,fVar10 / fVar13,
                                    NULL);
                pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                self->shadowTween = pDVar5;
                if (self->lifetimeTimer != NULL) {
                  Timer__Cancel(self->lifetimeTimer,NULL);
                }
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)_MI_Explode__,NULL);
                pVVar6 = TimerHelper__RegisterSecs
                                   (fVar10 / fVar13,self_01,NULL,false,false,
                                    NULL,0,NULL);
                self->lifetimeTimer = pVVar6;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0742750c:
  throw_null();
}
//@@ 07427510 Wilson.Objects.Projectiles.DeathstrikeMissileProjectile$$Despawn
void DeathstrikeMissileProjectile__Despawn
               (DeathstrikeMissileProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *t;
  Phaser_PhaserSprite *x;
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  x = self->shadow;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->shadow == NULL) {
      throw_null();
    }
    PhaserSprite__setVisible(self->shadow,false,NULL);
  }
  t = self->shadowTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  self->isExploding = false;
  return;
}
//@@ 074275cc Wilson.Objects.Projectiles.DeathstrikeMissileProjectile$$OnUpdate
void DeathstrikeMissileProjectile__OnUpdate
               (DeathstrikeMissileProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  bool bVar2;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  EnemyController *x;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion UVar13;
  UnityEngine_Quaternion b;
  ArcadeSprite__setDepth((ArcadeSprite *)self,0x7c6,NULL);
  if (self->shadow == NULL) goto LAB_074279b8;
  PhaserSprite__setDepth(self->shadow,-1000,NULL);
  Projectile__OnUpdate((Projectile *)self,NULL);
  x = self->targetEnemyController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    self_00 = (CharacterController *)self->targetEnemyController
    ;
    if (self_00 == NULL)
    goto LAB_074279b8;
    if (*(bool *)&self_00->_maxAccessoryBonus != false) goto LAB_0742767c;
LAB_07427698:
    pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
    if (pUVar3 == NULL) goto LAB_074279b8;
    UVar12 = Transform__get_position(pUVar3,NULL);
    (self->targetLocation).x = UVar12.x;
    (self->targetLocation).y = UVar12.y;
    (self->targetLocation).z = UVar12.z;
  }
  else {
LAB_0742767c:
    if (self->isTargetingPlayer != false) {
      if ((self->_weapon == NULL) ||
         (self_00 = Equipment__get_OwnerPlayer
                              ((Equipment *)self->_weapon,NULL),
         self_00 == NULL))
      goto LAB_074279b8;
      goto LAB_07427698;
    }
  }
  if (self->_cachedTransform != NULL) {
    fVar9 = (self->targetLocation).z;
    fVar10 = (self->targetLocation).y;
    fVar11 = (self->targetLocation).x;
    UVar12 = Transform__get_position(self->_cachedTransform,NULL);
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    fVar11 = fVar11 - UVar12.x;
    fVar10 = fVar10 - UVar12.y;
    fVar9 = fVar9 - UVar12.z;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar9 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10);
    if (fVar9 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      fVar11 = **(float **)(_Vector3_TypeInfo + 0xb8);
      fVar10 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
    }
    else {
      fVar11 = fVar11 / fVar9;
      fVar10 = fVar10 / fVar9;
    }
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      fVar9 = (float)func_0x07bc5d20(fVar11,-fVar10);
      UVar13 = Transform__get_rotation(self_01,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar9 * 57.29578 * 0.017453292;
      b = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      fVar8 = b.w;
      fVar7 = b.z;
      fVar5 = b.y;
      fVar9 = b.x;
      fVar4 = Time__get_deltaTime(NULL);
      fVar6 = (float)NEON_fminnm(ABS(UVar13.w * fVar8 +
                                     UVar13.z * fVar7 + UVar13.x * fVar9 + UVar13.y * fVar5),
                                 0x3f800000);
      if (fVar6 <= 0.999999) {
        fVar6 = (float)func_0x07bc5d80(fVar6);
        fVar6 = (fVar6 + fVar6) * 57.29578;
        if (fVar6 != 0.0) {
          fVar6 = (fVar4 * 45.0) / fVar6;
          fVar9 = 1.0;
          if (fVar6 <= 1.0) {
            fVar9 = fVar6;
          }
          UVar13 = Quaternion__SlerpUnclamped(UVar13,b,fVar9,NULL);
          fVar8 = UVar13.w;
          fVar7 = UVar13.z;
          fVar5 = UVar13.y;
          fVar9 = UVar13.x;
        }
      }
      if (pUVar3 != NULL) {
        UVar13.y = fVar5;
        UVar13.x = fVar9;
        UVar13.w = fVar8;
        UVar13.z = fVar7;
        Transform__set_rotation(pUVar3,UVar13,NULL);
        fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                 (self,self->klass->mi_get_ProjectileSpeed);
        velocity.y = fVar10 * fVar9;
        velocity.x = fVar11 * fVar9;
        ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
        if (self->_cachedTransform != NULL) {
          fVar9 = (self->targetLocation).z;
          fVar10 = (self->targetLocation).y;
          fVar11 = (self->targetLocation).x;
          UVar12 = Transform__get_position(self->_cachedTransform,NULL);
          fVar11 = fVar11 - UVar12.x;
          fVar10 = fVar10 - UVar12.y;
          fVar9 = fVar9 - UVar12.z;
          if (fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <= 0.5625) {
            a1_00 = extraout_x1;
            if (self->lifetimeTimer != NULL) {
              Timer__Cancel(self->lifetimeTimer,NULL);
              a1_00 = extraout_x1_00;
            }
            DeathstrikeMissileProjectile__Explode(self,a1_00);
          }
          if (self->shadow != NULL) {
            PhaserSprite__setPosition
                      (self->shadow,(self->targetLocation).x,(self->targetLocation).y,NULL);
            return;
          }
        }
      }
    }
  }
LAB_074279b8:
  throw_null();
}
//@@ 074279bc Wilson.Objects.Projectiles.DeathstrikeMissileProjectile$$Explode
void DeathstrikeMissileProjectile__Explode
               (DeathstrikeMissileProjectile *self,void *a1)
{
  if (self->isExploding != false) {
    return;
  }
  self->isExploding = true;
  if (self->trueWeapon != NULL) {
    DeathstrikeMissileWeapon__SpawnShockwave(self->trueWeapon,self->targetLocation,NULL);
    if (self->trueWeapon != NULL) {
      DeathstrikeMissileWeapon__ClearTarget(self->trueWeapon,NULL);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
  throw_null();
}
//@@ 07427a24 Wilson.Objects.Projectiles.DeathstrikeMissileProjectile$$.ctor
void DeathstrikeMissileProjectile___ctor
               (DeathstrikeMissileProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07427a2c Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$get_ProjectileSpeed
float DeathstrikeMissileShockwaveProjectile__get_ProjectileSpeed
                (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  return 0.0;
}
//@@ 07427a34 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$InitProjectile
void DeathstrikeMissileShockwaveProjectile__InitProjectile
               (DeathstrikeMissileShockwaveProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  bool bVar1;
  DG_Tweening_Sequence *pDVar2;
  System_Action *self_00;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  void *pvVar5;
  DG_Tweening_Tween *pDVar6;
  void *a2;
  DeathstrikeMissileWeapon *pWVar7;
  SpriteAnimation *pVVar8;
  Nullable_float NStack_38;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  if (weapon != NULL) {
    if (((byte)DeathstrikeMissileWeapon_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130)
       && (*(DeathstrikeMissileWeapon_c **)
            (*(long *)&weapon->klass->field_0xc8 +
             (ulong)(byte)DeathstrikeMissileWeapon_TypeInfo->field_0x130 * 8 + -8) ==
           DeathstrikeMissileWeapon_TypeInfo)) {
      self->trueWeapon = (DeathstrikeMissileWeapon *)weapon;
      self->_isCullable = false;
      if (self->trueWeapon != NULL) {
        ArcadeSprite__setScale
                  ((ArcadeSprite *)self,self->trueWeapon->ShockwaveScale,(Nullable_float)0x0,
                   NULL);
        if (self->trueWeapon != NULL) {
          DeathstrikeMissileShockwaveProjectile__UpdateExplosionRadius
                    (self,(self->trueWeapon->ShockwaveRadius).x,a2);
          NStack_38.hasValue = false;
          NStack_38._1_3_ = 0;
          NStack_38.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_38,0.0,_MI_Nullable_float___ctor__);
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,NStack_38,NULL);
          pDVar2 = self->lifetimeSequence;
          if ((pDVar2 != NULL) && (pDVar2->active != false)) {
            TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,NULL);
          }
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pDVar2 = DOTween__Sequence(NULL);
          self->lifetimeSequence = pDVar2;
          pVVar8 = self->Anim;
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_OnExplosionAnimComplete__,NULL);
          pvVar5 = _STR__Anim_;
          if (pVVar8 != NULL) {
            if (cRam0000000008647432 == '\0') {
              cRam0000000008647432 = '\x01';
            }
            pvVar3 = pVVar8->_animations;
            NStack_38.hasValue = false;
            NStack_38._1_3_ = 0;
            NStack_38.value = 0.0;
            if (pvVar3 != NULL) {
              bVar1 = Dictionary_object__object___TryGetValue
                                (pvVar3,pvVar5,&NStack_38,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
              if (bVar1) {
                if (NStack_38 == (Nullable_float)0x0) goto LAB_07427e34;
                FrameAnimationData__AddCompletionCallback
                          ((FrameAnimationData *)NStack_38,self_00,
                           NULL);
              }
              pDVar2 = self->lifetimeSequence;
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI_PlayAnimation__,NULL);
              TweenSettingsExtensions__OnStart_object_(pDVar2,pDVar4,_MI_OnStart_Sequence___);
              pDVar2 = self->lifetimeSequence;
              pvVar5 = (void *)object_new(_DOGetter_float__TypeInfo);
              DOGetter_float____ctor(pvVar5,self,(int)_MI__InitProjectile_b__4_0__,NULL);
              pvVar3 = (void *)object_new(_DOSetter_float__TypeInfo);
              DOSetter_float____ctor(pvVar3,self,(int)_MI_UpdateExplosionRadius__,NULL);
              pWVar7 = self->trueWeapon;
              if (pWVar7 != NULL) {
                pDVar6 = DOTween__To(pvVar5,pvVar3,(pWVar7->ShockwaveRadius).y,
                                     pWVar7->ShockwaveDuration * 0.001,NULL);
                pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
                TweenSettingsExtensions__Append(pDVar2,pDVar6,NULL);
                pDVar2 = self->lifetimeSequence;
                pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor(pDVar4,self,(int)_MI_OnShockwaveComplete__,NULL);
                TweenSettingsExtensions__OnComplete_object_
                          (pDVar2,pDVar4,_MI_OnComplete_Sequence___);
                TweenExtensions__SetGameId(self->lifetimeSequence,NULL);
                return;
              }
            }
          }
        }
      }
LAB_07427e34:
      throw_null();
    }
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07427eec Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$OnShockwaveComplete
void DeathstrikeMissileShockwaveProjectile__OnShockwaveComplete
               (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 07427f04 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$OnExplosionAnimComplete
void DeathstrikeMissileShockwaveProjectile__OnExplosionAnimComplete
               (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07427f14 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$Despawn
void DeathstrikeMissileShockwaveProjectile__Despawn
               (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  DG_Tweening_Sequence *t;
  t = self->lifetimeSequence;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07427e38 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$UpdateExplosionRadius
void DeathstrikeMissileShockwaveProjectile__UpdateExplosionRadius
               (DeathstrikeMissileShockwaveProjectile *self,float x,
               void *a2)
{
  BaseBody *pBVar1;
  undefined8 uStack_38;
  undefined8 uStack_28;
  pBVar1 = self->body;
  uStack_28 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_28,(self->AnimationCenterInPixels).x - x,
             _MI_Nullable_float___ctor__);
  uStack_38 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_38,(self->AnimationCenterInPixels).y - x,
             _MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(x,pBVar1,uStack_28,uStack_38,0,pBVar1->klass->mi_setCircle);
    return;
  }
  throw_null();
}
//@@ 07427f48 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$.ctor
void DeathstrikeMissileShockwaveProjectile___ctor
               (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07427f50 Wilson.Objects.Projectiles.DeathstrikeMissileShockwaveProjectile$$<InitProjectile>b__4_0
float DeathstrikeMissileShockwaveProjectile___InitProjectile_b__4_0
                (DeathstrikeMissileShockwaveProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07430628 Wilson.Objects.Projectiles.GnashingJawsProjectile$$get_Despawning
bool GnashingJawsProjectile__get_Despawning
               (GnashingJawsProjectile *self,void *a1)
{
  return self->Despawning;
}
//@@ 07430630 Wilson.Objects.Projectiles.GnashingJawsProjectile$$set_Despawning
void GnashingJawsProjectile__set_Despawning
               (GnashingJawsProjectile *self,bool value,void *a2)
{
  self->Despawning = value;
  return;
}
//@@ 07430638 Wilson.Objects.Projectiles.GnashingJawsProjectile$$get_ColliderRadius
float GnashingJawsProjectile__get_ColliderRadius
                (GnashingJawsProjectile *self,void *a1)
{
  if (self->_jawsWeapon != NULL) {
    return self->_jawsWeapon->colliderRadius;
  }
  throw_null();
}
//@@ 07430650 Wilson.Objects.Projectiles.GnashingJawsProjectile$$Awake
void GnashingJawsProjectile__Awake(GnashingJawsProjectile *self,void *a1)
{
  Phaser_PhaserSprite *pVVar1;
  void *frames;
  SpriteAnimation *self_00;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__Awake((Projectile *)self,NULL);
  spriteRenderer = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  pVVar1 = RenderingExtensions__AddPhaserSprite
                     ((UnityEngine_MonoBehaviour *)self,
                      **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),_STR__AOS_VFX_,
                      _STR__VFX_GnashingJaw_01_,NULL);
  self->_animatedSprite = pVVar1;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  frames = SpriteManager__GetAnimationFrames
                     (_STR__VFX_GnashingJaw__,1,5,(UnityEngine_Vector2)0x3f0000003f000000,
                      _STR__AOS_VFX_,2,false,NULL);
  if ((self->_animatedSprite != NULL) &&
     (self_00 = self->_animatedSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)self_00,_STR__snap_,frames,8,true,
               false,NULL,true,0.0,NULL);
    GnashingJawsProjectile__AssignRandomColorToGroundFx(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 07430950 Wilson.Objects.Projectiles.GnashingJawsProjectile$$InitProjectile
void GnashingJawsProjectile__InitProjectile
               (GnashingJawsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  GnashingJawsWeapon_c *pWVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  Phaser_PhaserSprite *self_01;
  UnityEngine_Transform *self_02;
  void *a1;
  GnashingJawsWeapon *pWVar4;
  float fVar5;
  undefined8 uVar6;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = GnashingJawsWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_jawsWeapon = NULL;
  }
  else {
    bVar1 = GnashingJawsWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (GnashingJawsWeapon *)weapon;
      if (*(GnashingJawsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          GnashingJawsWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_jawsWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(GnashingJawsWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  if (self->_weapon != NULL) {
    fVar5 = Weapon__get_HitBoxDelay(self->_weapon,NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__InitProjectile_b__20_0__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar5,self_00,NULL,true,false,NULL,0,
                        NULL);
    self->_hitboxTimer = pVVar3;
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    self_01 = self->_animatedSprite;
    fVar5 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
    uVar6 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
    self->Despawning = false;
    self->_despawnTimer = 0.0;
    (self->_despawnPosition).x = (float)(int)uVar6;
    (self->_despawnPosition).y = (float)(int)((ulong)uVar6 >> 0x20);
    (self->_despawnPosition).z = fVar5;
    self->_isCullable = true;
    if (self_01 != NULL) {
      self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (self_02 != NULL) {
        Transform__set_localPosition
                  (self_02,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        (*self->klass->vt_SetCollider)(self,self->klass->mi_SetCollider);
        GnashingJawsProjectile__PlayAnimation(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07430c60 Wilson.Objects.Projectiles.GnashingJawsProjectile$$InternalUpdate
void GnashingJawsProjectile__InternalUpdate
               (GnashingJawsProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  bool bVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  SpriteAnimation *self_00;
  void *extraout_x1;
  ArcadeTransform *pAVar9;
  GnashingJawsWeapon *pWVar10;
  CharacterController *pVVar11;
  Particles_ParticleEmitterManager *pVVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 UVar20;
  UnityEngine_Vector2 pos;
  UnityEngine_Quaternion UVar21;
  Nullable_float NStack_58;
  if ((bRam000000000864e83a & 1) == 0) {
    bRam000000000864e83a = 1;
    a1 = extraout_x1;
  }
  if (self->Despawning == false) {
    if (self->_attacking == false) {
      if (((self->_weapon == NULL) ||
          (pVVar11 = self->_weapon->Owner,
          pVVar11 == NULL)) ||
         (pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar11,NULL),
         pUVar7 == NULL)) goto LAB_074313d8;
      UVar17 = Transform__get_position(pUVar7,NULL);
      UVar19 = float2__op_Implicit(UVar17._0_8_,NULL);
      if (pVVar11->body != NULL) {
        pAVar9 = pVVar11->body->_transform;
        if (pAVar9 == NULL) goto LAB_074313d8;
        (pAVar9->position).x = UVar19.x;
        (pAVar9->position).y = UVar19.y;
      }
      pWVar10 = self->_jawsWeapon;
      if (pWVar10 == NULL) goto LAB_074313d8;
      fVar14 = pWVar10->jawsDistanceFromPlayer;
      fVar13 = (float)func_0x07bc5de0(pWVar10->facingAngle);
      if (((self->_weapon == NULL) ||
          (pVVar11 = self->_weapon->Owner,
          pVVar11 == NULL)) ||
         (pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar11,NULL),
         pUVar7 == NULL)) goto LAB_074313d8;
      UVar17 = Transform__get_position(pUVar7,NULL);
      UVar20 = float2__op_Implicit(UVar17._0_8_,NULL);
      if (pVVar11->body != NULL) {
        pAVar9 = pVVar11->body->_transform;
        if (pAVar9 == NULL) goto LAB_074313d8;
        (pAVar9->position).x = UVar20.x;
        (pAVar9->position).y = UVar20.y;
      }
      pWVar10 = self->_jawsWeapon;
      if (pWVar10 == NULL) goto LAB_074313d8;
      fVar16 = pWVar10->jawsDistanceFromPlayer;
      fVar15 = pWVar10->facingAngle;
      pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
      pWVar10 = self->_jawsWeapon;
      if ((pWVar10 == NULL) ||
         (pUVar7 == NULL)) goto LAB_074313d8;
      fVar15 = (float)func_0x07bc5d60(fVar15);
      UVar17.y = UVar20.y + fVar16 * fVar15 + pWVar10->firingOffset;
      UVar17.x = UVar19.x + fVar14 * fVar13;
      UVar17.z = 0.0;
      Transform__set_position(pUVar7,UVar17,NULL);
    }
    else {
      if (self->_currentTarget == NULL)
      goto LAB_074313d8;
      if (self->_currentTarget->IsDead != false) {
        GnashingJawsProjectile__ReleaseTarget(self,a1);
        return;
      }
      pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
      pUVar8 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar8 == NULL) goto LAB_074313d8;
      UVar17 = Transform__get_position(pUVar8,NULL);
      if ((self->_currentTarget == NULL) ||
         (pUVar8 = Component__get_transform
                             ((UnityEngine_Component *)self->_currentTarget,NULL),
         pUVar8 == NULL)) goto LAB_074313d8;
      UVar18 = Transform__get_position(pUVar8,NULL);
      if (pUVar7 == NULL) goto LAB_074313d8;
      value.z = UVar17.z + (UVar18.z - UVar17.z) * 0.2;
      value.y = UVar17.y + (UVar18.y - UVar17.y) * 0.2;
      value.x = UVar17.x + (UVar18.x - UVar17.x) * 0.2;
      Transform__set_position(pUVar7,value,NULL);
      pVVar12 = self->_particleEmitterManager;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Implicit((UnityEngine_Object *)pVVar12,NULL);
      if (bVar5) {
        pVVar12 = self->_particleEmitterManager;
        pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar7 == NULL) goto LAB_074313d8;
        UVar17 = Transform__get_position(pUVar7,NULL);
        if (pVVar12 == NULL)
        goto LAB_074313d8;
        pos.y = UVar17.y + 0.3;
        pos.x = UVar17.x + -0.2;
        ParticleEmitterManager__EmitParticleAt(pVVar12,pos,1,NULL);
      }
    }
    pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    UVar17 = Transform__get_position(pUVar7,NULL);
    if (((self->_weapon == NULL) ||
        (pVVar11 = self->_weapon->Owner,
        pVVar11 == NULL)) ||
       (pUVar7 = pVVar11->_cachedTransform, pUVar7 == NULL))
    goto LAB_074313d8;
    UVar18 = Transform__get_position(pUVar7,NULL);
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    fVar14 = UVar17.x - UVar18.x;
    fVar13 = UVar17.y - UVar18.y;
    fVar15 = UVar17.z - UVar18.z;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar15 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
    if (fVar15 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      fVar14 = **(float **)(_Vector3_TypeInfo + 0xb8);
      fVar13 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
    }
    else {
      fVar14 = fVar14 / fVar15;
      fVar13 = fVar13 / fVar15;
    }
    fVar13 = (float)func_0x07bc5d20(fVar13,fVar14);
    pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar13 = fVar13 * 57.29578 * 0.017453292;
    auVar3._4_8_ = 0;
    auVar3._0_4_ = fVar13;
    UVar21 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar3 << 0x40),NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    Transform__set_rotation(pUVar7,UVar21,NULL);
    if (self->_animatedSprite == NULL)
    goto LAB_074313d8;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self->_animatedSprite,NULL);
    auVar4._4_8_ = 0;
    auVar4._0_4_ = fVar13;
    UVar21 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar4 << 0x40),NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    Transform__set_rotation(pUVar7,UVar21,NULL);
    if (self->_animatedSprite == NULL)
    goto LAB_074313d8;
    PhaserSprite__setFlipY(self->_animatedSprite,fVar14 < 0.0,NULL);
    if (self->Despawning != false) goto LAB_07430cbc;
    if ((self->_animatedSprite == NULL) ||
       (self_00 = self->_animatedSprite->_spriteAnimation,
       self_00 == NULL)) goto LAB_074313d8;
    iVar6 = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self_00,NULL);
    if ((iVar6 == 0) && (self->_lastAnimationIndex != 0)) {
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_58,1.0,_MI_Nullable_float___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySoundNonAlloc
                (0x17d8,1000.0,10,0.0,NStack_58,1.0,0.0,false,0.0,(Nullable_int)0x0,
                 NULL,NULL);
    }
    self->_lastAnimationIndex = iVar6;
  }
  else {
LAB_07430cbc:
    fVar14 = self->_despawnTimer;
    fVar13 = Time__get_deltaTime(NULL);
    self->_despawnTimer = fVar14 + fVar13;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
    pUVar8 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar8 == NULL) goto LAB_074313d8;
    UVar17 = Transform__get_position(pUVar8,NULL);
    if ((self->_jawsWeapon == NULL) ||
       (pUVar7 == NULL)) goto LAB_074313d8;
    fVar14 = self->_despawnTimer / self->_jawsWeapon->despawnTime;
    fVar13 = 1.0;
    if (fVar14 <= 1.0) {
      fVar13 = fVar14;
    }
    fVar15 = 0.0;
    if (0.0 <= fVar14) {
      fVar15 = fVar13;
    }
    UVar18.z = UVar17.z + ((self->_despawnPosition).z - UVar17.z) * fVar15;
    UVar18.y = UVar17.y + ((self->_despawnPosition).y - UVar17.y) * fVar15;
    UVar18.x = UVar17.x + ((self->_despawnPosition).x - UVar17.x) * fVar15;
    Transform__set_position(pUVar7,UVar18,NULL);
    fVar14 = (self->_despawnPosition).x;
    fVar13 = (self->_despawnPosition).y;
    fVar15 = (self->_despawnPosition).z;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    UVar17 = Transform__get_position(pUVar7,NULL);
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    fVar14 = fVar14 - UVar17.x;
    fVar13 = fVar13 - UVar17.y;
    fVar15 = fVar15 - UVar17.z;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar15 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
    if (fVar15 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      fVar14 = **(float **)(_Vector3_TypeInfo + 0xb8);
      fVar13 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
    }
    else {
      fVar14 = fVar14 / fVar15;
      fVar13 = fVar13 / fVar15;
    }
    fVar13 = (float)func_0x07bc5d20(fVar13,fVar14);
    pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar13 = fVar13 * 57.29578 * 0.017453292;
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar13;
    UVar21 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    Transform__set_rotation(pUVar7,UVar21,NULL);
    if (self->_animatedSprite == NULL)
    goto LAB_074313d8;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self->_animatedSprite,NULL);
    auVar2._4_8_ = 0;
    auVar2._0_4_ = fVar13;
    UVar21 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
    if (pUVar7 == NULL) goto LAB_074313d8;
    Transform__set_rotation(pUVar7,UVar21,NULL);
    if (self->_animatedSprite == NULL)
    goto LAB_074313d8;
    PhaserSprite__setFlipY(self->_animatedSprite,fVar14 < 0.0,NULL);
    if (self->_jawsWeapon == NULL) goto LAB_074313d8;
    if (self->_jawsWeapon->despawnTime < self->_despawnTimer) {
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    }
  }
  pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar7 != NULL) {
    UVar17 = Transform__get_position(pUVar7,NULL);
    (self->_previousPosition).x = UVar17.x;
    (self->_previousPosition).y = UVar17.y;
    (self->_previousPosition).z = UVar17.z;
    return;
  }
LAB_074313d8:
  throw_null();
}
//@@ 0743158c Wilson.Objects.Projectiles.GnashingJawsProjectile$$SetTarget
void GnashingJawsProjectile__SetTarget
               (GnashingJawsProjectile *self,
               EnemyController *target,void *a2)
{
  self->_currentTarget = target;
  self->_attacking = true;
  return;
}
//@@ 074313dc Wilson.Objects.Projectiles.GnashingJawsProjectile$$ReleaseTarget
void GnashingJawsProjectile__ReleaseTarget
               (GnashingJawsProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  GnashingJawsWeapon *pWVar3;
  CharacterController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  self->_currentTarget = NULL;
  self->_attacking = false;
  if (((self->_weapon != NULL) &&
      (pVVar4 = self->_weapon->Owner,
      pVVar4 != NULL)) &&
     (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL),
     pUVar1 != NULL)) {
    UVar10 = Transform__get_position(pUVar1,NULL);
    UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (pVVar4->body != NULL) {
      pAVar2 = pVVar4->body->_transform;
      if (pAVar2 == NULL) goto LAB_07431588;
      (pAVar2->position).x = UVar11.x;
      (pAVar2->position).y = UVar11.y;
    }
    pWVar3 = self->_jawsWeapon;
    if (((pWVar3 != NULL) &&
        (self->_weapon != NULL)) &&
       (pVVar4 = self->_weapon->Owner,
       pVVar4 != NULL)) {
      fVar6 = pWVar3->jawsDistanceFromPlayer;
      fVar8 = pWVar3->facingAngle;
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
      if (pUVar1 != NULL) {
        UVar10 = Transform__get_position(pUVar1,NULL);
        UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (pVVar4->body != NULL) {
          pAVar2 = pVVar4->body->_transform;
          if (pAVar2 == NULL) goto LAB_07431588;
          (pAVar2->position).x = UVar12.x;
          (pAVar2->position).y = UVar12.y;
        }
        pWVar3 = self->_jawsWeapon;
        if (pWVar3 != NULL) {
          fVar9 = pWVar3->jawsDistanceFromPlayer;
          fVar7 = pWVar3->facingAngle;
          pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
          self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (self_00 != NULL) {
            UVar10 = Transform__get_position(self_00,NULL);
            pWVar3 = self->_jawsWeapon;
            if (pWVar3 != NULL) {
              if (pUVar1 != NULL) {
                fVar7 = (float)func_0x07bc5d60(fVar7);
                fVar5 = pWVar3->firingOffset;
                fVar8 = (float)func_0x07bc5de0(fVar8);
                value.x = UVar10.x + ((UVar11.x + fVar6 * fVar8) - UVar10.x) * 0.6;
                value.y = UVar10.y + ((UVar12.y + fVar9 * fVar7 + fVar5) - UVar10.y) * 0.6;
                value.z = UVar10.z + (0.0 - UVar10.z) * 0.6;
                Transform__set_position(pUVar1,value,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07431588:
  throw_null();
}
//@@ 074315b0 Wilson.Objects.Projectiles.GnashingJawsProjectile$$Expire
void GnashingJawsProjectile__Expire
               (GnashingJawsProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  UnityEngine_Transform *pUVar2;
  Phaser_PhaserSprite *self_00;
  ArcadeTransform *pAVar3;
  GnashingJawsWeapon *pWVar4;
  CharacterController *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 UVar13;
  UnityEngine_Quaternion value;
  GnashingJawsProjectile__ReleaseTarget(self,a1);
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (((self->_weapon != NULL) &&
      (pVVar5 = self->_weapon->Owner,
      pVVar5 != NULL)) &&
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
     pUVar2 != NULL)) {
    UVar11 = Transform__get_position(pUVar2,NULL);
    UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
    if (pVVar5->body != NULL) {
      pAVar3 = pVVar5->body->_transform;
      if (pAVar3 == NULL) goto LAB_0743173c;
      (pAVar3->position).x = UVar12.x;
      (pAVar3->position).y = UVar12.y;
    }
    pWVar4 = self->_jawsWeapon;
    if (pWVar4 != NULL) {
      fVar10 = pWVar4->jawsDistanceFromPlayer;
      fVar6 = (float)func_0x07bc5de0(pWVar4->facingAngle);
      if (((self->_weapon != NULL) &&
          (pVVar5 = self->_weapon->Owner,
          pVVar5 != NULL)) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
         pUVar2 != NULL)) {
        UVar11 = Transform__get_position(pUVar2,NULL);
        UVar13 = float2__op_Implicit(UVar11._0_8_,NULL);
        if (pVVar5->body != NULL) {
          pAVar3 = pVVar5->body->_transform;
          if (pAVar3 == NULL) goto LAB_0743173c;
          (pAVar3->position).x = UVar13.x;
          (pAVar3->position).y = UVar13.y;
        }
        pWVar4 = self->_jawsWeapon;
        if (pWVar4 != NULL) {
          fVar9 = pWVar4->jawsDistanceFromPlayer;
          fVar7 = (float)func_0x07bc5d60(pWVar4->facingAngle);
          self_00 = self->_animatedSprite;
          fVar8 = pWVar4->firingOffset;
          (self->_despawnPosition).x = UVar12.x + (fVar10 + 10.0) * fVar6;
          (self->_despawnPosition).z = 0.0;
          (self->_despawnPosition).y = fVar8 + UVar13.y + (fVar9 + 10.0) * fVar7;
          if (self_00 != NULL) {
            pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
            if ((self->_jawsWeapon != NULL) &&
               (auVar1._4_8_ = 0,
               auVar1._0_4_ = self->_jawsWeapon->facingAngle * 57.29578 * 0.017453292,
               value = Quaternion__Internal_FromEulerRad
                                 ((UnityEngine_Vector3)(auVar1 << 0x40),NULL),
               pUVar2 != NULL)) {
              Transform__set_rotation(pUVar2,value,NULL);
              self->Despawning = true;
              return;
            }
          }
        }
      }
    }
  }
LAB_0743173c:
  throw_null();
}
//@@ 07431740 Wilson.Objects.Projectiles.GnashingJawsProjectile$$Despawn
void GnashingJawsProjectile__Despawn
               (GnashingJawsProjectile *self,void *a1)
{
  GnashingJawsProjectile__StopAnimation(self,a1);
  self->Despawning = false;
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07430804 Wilson.Objects.Projectiles.GnashingJawsProjectile$$AssignRandomColorToGroundFx
void GnashingJawsProjectile__AssignRandomColorToGroundFx
               (GnashingJawsProjectile *self,void *a1)
{
  UnityEngine_Color value;
  bool bVar1;
  uint uVar2;
  long lVar3;
  UnityEngine_Color UStack_30;
  UStack_30.r = 0.0;
  UStack_30.g = 0.0;
  UStack_30.b = 0.0;
  UStack_30.a = 0.0;
  lVar3 = func_0x03688194(_string___TypeInfo,3);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) != 0) {
      *(undefined8 *)(lVar3 + 0x20) = _STR___ff0000_;
      if ((*(uint *)(lVar3 + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)(lVar3 + 0x28) = _STR___ff6600_;
        if (2 < *(uint *)(lVar3 + 0x18)) {
          *(undefined8 *)(lVar3 + 0x30) = _STR___ff4400_;
          uVar2 = Random__Range(0,*(int *)(lVar3 + 0x18),NULL);
          if (uVar2 < *(uint *)(lVar3 + 0x18)) {
            bVar1 = ColorUtility__TryParseHtmlString
                              (*(System_String **)(lVar3 + (long)(int)uVar2 * 8 + 0x20),&UStack_30,
                               NULL);
            if (bVar1) {
              if (self->_GroundFx == NULL) goto LAB_0743094c;
              value.b = UStack_30.b;
              value.a = UStack_30.a;
              value.r = UStack_30.r;
              value.g = UStack_30.g;
              SpriteRenderer__set_color(self->_GroundFx,value,NULL);
            }
            return;
          }
        }
      }
    }
    throw_range();
  }
LAB_0743094c:
  throw_null();
}
//@@ 07430b8c Wilson.Objects.Projectiles.GnashingJawsProjectile$$PlayAnimation
void GnashingJawsProjectile__PlayAnimation
               (GnashingJawsProjectile *self,void *a1)
{
  SpriteAnimation *self_00;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e83c & 1) == 0) {
    bRam000000000864e83c = 1;
    a1 = extraout_x1;
  }
  if (self->_playingAnim != false) {
    return;
  }
  spriteRenderer = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  if (self->_animatedSprite != NULL) {
    PhaserSprite__setVisible(self->_animatedSprite,true,NULL);
    if (self->_animatedSprite != NULL) {
      PhaserSprite__setScale(self->_animatedSprite,1.0,(Nullable_float)0x0,NULL);
      if ((self->_animatedSprite != NULL) &&
         (self_00 = self->_animatedSprite->_spriteAnimation,
         self_00 != NULL)) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self_00,_STR__snap_,NULL)
        ;
        self->_playingAnim = true;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07431770 Wilson.Objects.Projectiles.GnashingJawsProjectile$$StopAnimation
void GnashingJawsProjectile__StopAnimation
               (GnashingJawsProjectile *self,void *a1)
{
  SpriteAnimation *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((self->_animatedSprite != NULL) &&
     (self_00 = self->_animatedSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_00,NULL);
    if (self->_animatedSprite != NULL) {
      PhaserSprite__setVisible(self->_animatedSprite,false,NULL);
      spriteRenderer = self->_renderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
      self->_playingAnim = false;
      return;
    }
  }
  throw_null();
}
//@@ 07431808 Wilson.Objects.Projectiles.GnashingJawsProjectile$$SetCollider
void GnashingJawsProjectile__SetCollider
               (GnashingJawsProjectile *self,void *a1)
{
  UnityEngine_Sprite *pUVar1;
  UnityEngine_Transform *pUVar2;
  GnashingJawsWeapon *pWVar3;
  BaseBody *pBVar4;
  float fVar5;
  float fVar6;
  float value;
  float oX;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Rect UVar9;
  UnityEngine_Rect UVar10;
  UnityEngine_Rect UVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Nullable_float NStack_18;
  if ((self->_renderer != NULL) &&
     (pUVar1 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     pUVar1 != NULL)) {
    UVar9 = Sprite__get_rect(pUVar1,NULL);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar2 != NULL) {
      UVar7 = Transform__get_right(pUVar2,NULL);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        UVar8 = Transform__get_up(pUVar2,NULL);
        pWVar3 = self->_jawsWeapon;
        if (pWVar3 != NULL) {
          value = pWVar3->yColliderOffset;
          oX = pWVar3->xColliderOffset;
          NStack_18.hasValue = false;
          NStack_18._1_3_ = 0;
          NStack_18.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
          ArcadeSprite__setOrigin((ArcadeSprite *)self,oX,NStack_18,NULL);
          if ((self->_renderer != NULL) &&
             (pUVar1 = SpriteRenderer__get_sprite(self->_renderer,NULL),
             pUVar1 != NULL)) {
            UVar10 = Sprite__get_rect(pUVar1,NULL);
            if ((self->_renderer != NULL) &&
               (pUVar1 = SpriteRenderer__get_sprite(self->_renderer,NULL),
               pUVar1 != NULL)) {
              UVar11 = Sprite__get_rect(pUVar1,NULL);
              if (self->_jawsWeapon != NULL) {
                pBVar4 = self->body;
                fVar6 = self->_jawsWeapon->colliderRadius;
                uStack_68 = 0;
                fVar5 = UVar9.m_Width * -0.1 + -0.25;
                Nullable_float____ctor
                          ((Nullable_float)&uStack_68,
                           fVar5 * UVar7.x + UVar8.x * 0.3 + (oX * UVar10.m_Width - fVar6),
                           _MI_Nullable_float___ctor__);
                uStack_70 = 0;
                Nullable_float____ctor
                          ((Nullable_float)&uStack_70,
                           (value * UVar11.m_Height - fVar6) - (fVar5 * UVar7.y + UVar8.y * 0.3),
                           _MI_Nullable_float___ctor__);
                if (pBVar4 != NULL) {
                  (*pBVar4->klass->vt_setCircle)
                            (fVar6,pBVar4,uStack_68,uStack_70,0,pBVar4->klass->mi_setCircle);
                  return;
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
//@@ 074319e8 Wilson.Objects.Projectiles.GnashingJawsProjectile$$.ctor
void GnashingJawsProjectile___ctor(GnashingJawsProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e83f & 1) == 0) {
    bRam000000000864e83f = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_lastAnimationIndex = -1;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07431a48 Wilson.Objects.Projectiles.GnashingJawsProjectile$$<InitProjectile>b__20_0
void GnashingJawsProjectile___InitProjectile_b__20_0
               (GnashingJawsProjectile *self,void *a1)
{
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  return;
}
//@@ 0743405c Wilson.Objects.Projectiles.KrakGrenadeProjectile$$get_HasTarget
bool KrakGrenadeProjectile__get_HasTarget
               (KrakGrenadeProjectile *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  EnemyController *x;
  if ((bRam000000000864e855 & 1) == 0) {
    bRam000000000864e855 = 1;
    a1 = extraout_x1;
  }
  x = self->target;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  return bVar1;
}
//@@ 074340bc Wilson.Objects.Projectiles.KrakGrenadeProjectile$$InitProjectile
void KrakGrenadeProjectile__InitProjectile
               (KrakGrenadeProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  undefined8 *puVar1;
  byte bVar2;
  KrakGrenadeWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  void *a2;
  bool bVar5;
  int iVar6;
  CharacterController *pVVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  EnemyController *pVVar10;
  DG_Tweening_Sequence *pDVar11;
  DG_Tweening_Tween *t;
  DG_Tweening_TweenCallback *self_00;
  GameManager *pVVar12;
  PhaserScene *pPVar13;
  void *a2_00;
  void *a1;
  KrakGrenadeWeapon *pWVar14;
  ArcadeTransform *pAVar15;
  Weapon *pVVar16;
  KrakGrenadeWeapon *pWVar17;
  KrakGrenadeWeapon **ppWVar18;
  Stage *self_01;
  EnemyController **ppVVar19;
  DG_Tweening_Sequence *s;
  UnityEngine_SpriteRenderer *pUVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Vector3 UVar30;
  Unity_Mathematics_float2 position;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar14 = (KrakGrenadeWeapon *)self->_weapon;
  self->stuckToTarget = false;
  self->_isCullable = false;
  pWVar3 = KrakGrenadeWeapon_TypeInfo;
  if (pWVar14 == NULL) {
    pWVar14 = NULL;
    self->krakGrenade = NULL;
  }
  else {
    bVar2 = KrakGrenadeWeapon_TypeInfo->field_0x130;
    if ((byte)((Weapon_c *)pWVar14->klass)->field_0x130 < bVar2) {
      pWVar17 = NULL;
    }
    else {
      pWVar17 = pWVar14;
      if (*(KrakGrenadeWeapon_c **)
           (*(long *)&((Weapon_c *)pWVar14->klass)->field_0xc8 +
            (ulong)bVar2 * 8 + -8) != KrakGrenadeWeapon_TypeInfo) {
        pWVar17 = NULL;
      }
    }
    self->krakGrenade = pWVar17;
    if ((byte)((Weapon_c *)pWVar14->klass)->field_0x130 < bVar2) {
      pWVar14 = NULL;
    }
    else if (*(KrakGrenadeWeapon_c **)
              (*(long *)&((Weapon_c *)pWVar14->klass)->field_0xc8 +
               (ulong)bVar2 * 8 + -8) != pWVar3) {
      pWVar14 = NULL;
    }
  }
  ppWVar18 = &self->krakGrenade;
  pWVar14 = *ppWVar18;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Equality((UnityEngine_Object *)pWVar14,NULL,NULL);
  if (bVar5) {
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  if ((weapon != NULL) &&
     (pVVar7 = weapon->Owner,
     pVVar7 != NULL)) {
    fVar21 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
    ArcadeSprite__setScale((ArcadeSprite *)self,fVar21,(Nullable_float)0x0,NULL);
    if (self->body != NULL) {
      pUVar20 = self->grenadeRenderer;
      self->body->_enable = false;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(pUVar20,true,NULL);
      if (self->explosionSpriteAnimation != NULL) {
        BaseSpriteAnimation__Stop
                  ((BaseSpriteAnimation *)self->explosionSpriteAnimation,
                   NULL);
      }
      if (self->explosionSpriteRenderer != NULL) {
        Renderer__set_enabled
                  ((UnityEngine_Renderer *)self->explosionSpriteRenderer,false,NULL);
        pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar8,NULL);
        if (pvVar8 != NULL) {
          *(undefined4 *)((long)pvVar8 + 0x1c) = 0x3f800000;
          fVar21 = Random__get_value(NULL);
          a2 = _MI_Nullable_float___ctor__;
          uStack_38 = 0;
          *(float *)((long)pvVar8 + 0x20) = (fVar21 + -0.5) * 200.0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,a2);
          pVVar4 = SoundManager_TypeInfo;
          *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
          if (*(int *)&pVVar4->field_0xe4 == 0) {
          }
          uVar24 = 0;
          SoundManager__PlaySound
                    (0x1393,pvVar8,200.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          if ((weapon->Owner != NULL) &&
             (pUVar9 = Component__get_transform((UnityEngine_Component *)weapon->Owner,NULL),
             pUVar9 != NULL)) {
            UVar29 = Transform__get_position(pUVar9,NULL);
            pWVar14 = *ppWVar18;
            if ((pWVar14 != NULL) &&
               ((pWVar14->_gameMan != NULL &&
                (pVVar7 = pWVar14->Owner,
                pVVar7 != NULL)))) {
              self_01 = pWVar14->_gameMan->_stage;
              pUVar9 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar7,NULL);
              if (pUVar9 != NULL) {
                UVar30 = Transform__get_position(pUVar9,NULL);
                position = float2__op_Implicit(UVar30._0_8_,NULL);
                if (pVVar7->body != NULL) {
                  pAVar15 = pVVar7->body->_transform;
                  if (pAVar15 == NULL) goto LAB_074347b4;
                  (pAVar15->position).x = position.x;
                  (pAVar15->position).y = position.y;
                }
                if ((*ppWVar18 != NULL) &&
                   (self_01 != NULL)) {
                  pVVar10 = Stage__GetEnemyInCircleWithMostHp
                                      (self_01,position,(*ppWVar18)->ProjectileTargetRadius,true,
                                       NULL);
                  ppVVar19 = &self->target;
                  *ppVVar19 = pVVar10;
                  pVVar10 = *ppVVar19;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar5 = Object__op_Equality((UnityEngine_Object *)pVVar10,
                                              NULL,NULL);
                  if (bVar5) {
                    pVVar16 = self->_weapon;
                    if (((pVVar16 == NULL) ||
                        (pVVar7 = pVVar16->Owner,
                        pVVar7 == NULL))
                       || (*ppWVar18 == NULL))
                    goto LAB_074347b4;
                    fVar25 = (*ppWVar18)->ProjectileNoTargetThrowDistance;
                    uVar24 = 0;
                    fVar21 = UVar29.x + (pVVar7->_lastFacingDirection).x * fVar25;
                    fVar25 = UVar29.y + (pVVar7->_lastFacingDirection).y * fVar25;
                  }
                  else {
                    if ((*ppVVar19 == NULL) ||
                       (pUVar9 = Component__get_transform
                                           ((UnityEngine_Component *)*ppVVar19,NULL),
                       pUVar9 == NULL)) goto LAB_074347b4;
                    UVar29 = Transform__get_position(pUVar9,NULL);
                    pWVar14 = *ppWVar18;
                    if ((pWVar14 == NULL) ||
                       (pVVar16 = self->_weapon,
                       pVVar16 == NULL))
                    goto LAB_074347b4;
                    fVar21 = UVar29.x + (pWVar14->TargetOffset).x;
                    fVar25 = UVar29.y + (pWVar14->TargetOffset).y;
                  }
                  uVar27 = 0;
                  if ((pVVar16->Owner !=
                       NULL) &&
                     (pUVar9 = Component__get_transform
                                         ((UnityEngine_Component *)pVVar16->Owner,NULL),
                     pUVar9 != NULL)) {
                    UVar29 = Transform__get_position(pUVar9,NULL);
                    if (cRam000000000862f2a4 == '\0') {
                      init_metadata(UVar29.x,CONCAT44(uVar24,UVar29.y),CONCAT44(uVar27,UVar29.z),
                                    &Math_TypeInfo);
                      cRam000000000862f2a4 = '\x01';
                    }
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    if (*ppWVar18 != NULL) {
                      fVar28 = (*ppWVar18)->ProjectileThrowSpeed;
                      fVar22 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                                (self,self->klass->mi_get_ProjectileSpeed);
                      if (((self->_weapon != NULL) &&
                          (pVVar7 = self->_weapon->Owner,
                          pVVar7 != NULL))
                         && (pUVar9 = Component__get_transform
                                                ((UnityEngine_Component *)pVVar7,NULL),
                            pUVar9 != NULL)) {
                        UVar30 = Transform__get_position(pUVar9,NULL);
                        if (*ppWVar18 != NULL) {
                          fVar23 = UVar29.x - fVar21;
                          fVar26 = UVar29.y - fVar25;
                          iVar6 = -1;
                          if (UVar30.x <= fVar21) {
                            iVar6 = 1;
                          }
                          fVar22 = ((SQRT(fVar23 * fVar23 + fVar26 * fVar26) * fVar28) / fVar22) *
                                   0.001;
                          UVar29.y = fVar25;
                          UVar29.x = fVar21;
                          UVar29.z = 0.0;
                          pDVar11 = ShortcutExtensions__DOJump
                                              (self->_cachedTransform,UVar29,
                                               (*ppWVar18)->ProjectileJumpPower,1,fVar22,false,
                                               NULL);
                          self->krakGrenadeSequence = pDVar11;
                          s = self->krakGrenadeSequence;
                          pDVar11 = KrakGrenadeProjectile__GetScaleSequence(self,fVar22,a2_00);
                          pvVar8 = NULL;
                          TweenSettingsExtensions__Join(s,(DG_Tweening_Tween *)pDVar11,NULL);
                          pDVar11 = self->krakGrenadeSequence;
                          t = KrakGrenadeProjectile__GetRotationTween(self,iVar6,pvVar8);
                          TweenSettingsExtensions__Join(pDVar11,t,NULL);
                          bVar5 = KrakGrenadeProjectile__get_HasTarget(self,a1);
                          pDVar11 = self->krakGrenadeSequence;
                          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                          puVar1 = (undefined8 *)&MI_StickToTarget__;
                          if (!bVar5) {
                            puVar1 = (undefined8 *)&MI_Explode__;
                          }
                          TweenCallback___ctor(self_00,self,(int)*puVar1,NULL);
                          TweenSettingsExtensions__OnComplete_object_
                                    (pDVar11,self_00,_MI_OnComplete_Sequence___);
                          TweenExtensions__SetGameId(self->krakGrenadeSequence,NULL);
                          pVVar12 = GM_TypeInfo->statics->Core;
                          if (pVVar12 != NULL) {
                            pUVar20 = self->grenadeRenderer;
                            pPVar13 = GameManager__get_scene(pVVar12,NULL);
                            if ((pPVar13 != NULL) &&
                               (pPVar13->_renderer != NULL)) {
                              iVar6 = func_0x06ec0e78(0,self,*(undefined4 *)
                                                              (pPVar13->_renderer + 0x1c),0);
                              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                              }
                              RenderingExtensions__SetDepth(pUVar20,iVar6,NULL);
                              pVVar12 = GM_TypeInfo->statics->Core;
                              if (pVVar12 != NULL) {
                                pUVar20 = self->explosionSpriteRenderer;
                                pPVar13 = GameManager__get_scene(pVVar12,NULL);
                                if ((pPVar13 != NULL) &&
                                   (pPVar13->_renderer != NULL)) {
                                  iVar6 = func_0x06ec0e78(0,self,*(undefined4 *)
                                                                  (pPVar13->_renderer + 0x1c),0);
                                  RenderingExtensions__SetDepth(pUVar20,iVar6,NULL);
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
            }
          }
        }
      }
    }
  }
LAB_074347b4:
  throw_null();
}
//@@ 0743495c Wilson.Objects.Projectiles.KrakGrenadeProjectile$$Despawn
void KrakGrenadeProjectile__Despawn(KrakGrenadeProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if (self->explosionTimer != NULL) {
    Timer__Cancel(self->explosionTimer,NULL);
  }
  if (self->krakGrenadeSequence != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->krakGrenadeSequence,false,NULL);
  }
  pVVar2 = self->explosionSpriteAnimation;
  if (pVVar2 != NULL) {
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    key = _STR__Explode_;
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_01 == NULL) {
LAB_07434a78:
      throw_null();
    }
    bVar1 = Dictionary_object__object___TryGetValue
                      (self_01,key,&pVStack_38,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar1) {
      if (pVStack_38 == NULL) goto LAB_07434a78;
      FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
    }
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07434a7c Wilson.Objects.Projectiles.KrakGrenadeProjectile$$Update
void KrakGrenadeProjectile__Update(KrakGrenadeProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  KrakGrenadeWeapon *pWVar2;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  bVar1 = KrakGrenadeProjectile__get_HasTarget(self,a1);
  if ((bVar1) && (self->stuckToTarget != false)) {
    if (self->target != NULL) {
      self_01 = self->_cachedTransform;
      self_00 = Component__get_transform((UnityEngine_Component *)self->target,NULL);
      if (self_00 != NULL) {
        UVar3 = Transform__get_position(self_00,NULL);
        pWVar2 = self->krakGrenade;
        if ((pWVar2 != NULL) &&
           (self_01 != NULL)) {
          value.y = UVar3.y + (pWVar2->TargetOffset).y;
          value.x = UVar3.x + (pWVar2->TargetOffset).x;
          value.z = 0.0;
          Transform__set_position(self_01,value,NULL);
          if (self->target != NULL) {
            if (self->target->IsDead == false) {
              return;
            }
            TweenExtensions__Complete(self->pulseAndExplodeTween,NULL);
            return;
          }
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 074347b8 Wilson.Objects.Projectiles.KrakGrenadeProjectile$$GetScaleSequence
DG_Tweening_Sequence *
KrakGrenadeProjectile__GetScaleSequence
          (KrakGrenadeProjectile *self,float duration,void *a2)
{
  DG_Tweening_Sequence *s;
  CharacterController *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  KrakGrenadeWeapon *pWVar3;
  float fVar4;
  float fVar5;
  float endValue;
  if ((bRam000000000864e858 & 1) == 0) {
    bRam000000000864e858 = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  s = DOTween__Sequence(NULL);
  pWVar3 = self->krakGrenade;
  if ((pWVar3 != NULL) &&
     (pVVar1 = pWVar3->Owner,
     pVVar1 != NULL)) {
    fVar5 = pWVar3->ProjectilePeakScale;
    fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    if (self->krakGrenade != NULL) {
      endValue = self->krakGrenade->ProjectileStuckScale;
      pDVar2 = ShortcutExtensions__DOScale
                         (self->_cachedTransform,fVar5 * fVar4,duration * 0.5,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      TweenSettingsExtensions__Append(s,pDVar2,NULL);
      pDVar2 = ShortcutExtensions__DOScale
                         (self->_cachedTransform,endValue,duration * 0.5,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      TweenSettingsExtensions__Append(s,pDVar2,NULL);
      TweenExtensions__SetGameId(s,NULL);
      return s;
    }
  }
  throw_null();
}
//@@ 074348c4 Wilson.Objects.Projectiles.KrakGrenadeProjectile$$GetRotationTween
DG_Tweening_Tween *
KrakGrenadeProjectile__GetRotationTween
          (KrakGrenadeProjectile *self,int flip,void *a2)
{
  undefined1 auVar1 [12];
  void *t;
  DG_Tweening_Tween *pDVar2;
  if (self->krakGrenade != NULL) {
    auVar1._4_8_ = 0;
    auVar1._0_4_ = (float)flip * -160.0;
    t = ShortcutExtensions__DOLocalRotate
                  (self->_cachedTransform,(UnityEngine_Vector3)(auVar1 << 0x40),
                   self->krakGrenade->ProjectileThrowSpeed * 0.001,1,NULL);
    pDVar2 = TweenSettingsExtensions__SetRelative_object_
                       (t,true,
                        _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    return pDVar2;
  }
  throw_null();
}
//@@ 07434b18 Wilson.Objects.Projectiles.KrakGrenadeProjectile$$StickToTarget
void KrakGrenadeProjectile__StickToTarget
               (KrakGrenadeProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Sequence *t;
  void *self_00;
  UnityEngine_Transform *self_01;
  void *pvVar2;
  DG_Tweening_Tween *pDVar3;
  DG_Tweening_TweenCallback *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  KrakGrenadeWeapon *pWVar4;
  float fVar5;
  UnityEngine_Vector3 value;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  undefined8 uStack_28;
  if ((bRam000000000864e85a & 1) == 0) {
    bRam000000000864e85a = 1;
    a1 = extraout_x1;
  }
  t = self->krakGrenadeSequence;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    a1 = extraout_x1_00;
  }
  bVar1 = KrakGrenadeProjectile__get_HasTarget(self,a1);
  if (bVar1) {
    if (self->target != NULL) {
      bVar1 = self->target->IsDead;
      self->stuckToTarget = (bool)(bVar1 ^ 1);
      if (bVar1 != false) goto LAB_07434d8c;
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      fVar5 = Random__get_value(NULL);
      pvVar2 = _MI_Nullable_float___ctor__;
      if (self_00 != NULL) {
        uStack_28 = 0;
        *(float *)((long)self_00 + 0x20) = (fVar5 + -0.5) * 200.0;
        Nullable_float____ctor((Nullable_float)&uStack_28,1.0,pvVar2);
        *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
        self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_01 != NULL) {
          value = Transform__get_position(self_01,NULL);
          NStack_38.hasValue = false;
          NStack_38._1_3_ = 0;
          NStack_38.value = 0;
          pUStack_30 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(0x1394,self_00,0.0,10,0.0,NStack_38,pUStack_30,NULL);
          pWVar4 = self->krakGrenade;
          if (pWVar4 != NULL) {
            pvVar2 = DOTweenModuleSprite__DOColor
                               (self->grenadeRenderer,pWVar4->ProjectilePulseColour,
                                (pWVar4->ProjectilePulseTime /
                                (float)(pWVar4->ProjectileNumberPulses << 1)) * 0.001,NULL);
            if (self->krakGrenade != NULL) {
              pDVar3 = TweenSettingsExtensions__SetLoops_object_
                                 (pvVar2,self->krakGrenade->ProjectileNumberPulses << 1,1,
                                  _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
              pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
              self->pulseAndExplodeTween = pDVar3;
              pDVar3 = self->pulseAndExplodeTween;
              if (pDVar3 != NULL) {
                self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor(self_02,self,(int)_MI_Explode__,NULL);
                TweenSettingsExtensions__OnComplete_object_(pDVar3,self_02,_MI_OnComplete_Tween___);
              }
              return;
            }
          }
        }
      }
    }
    throw_null();
  }
  self->stuckToTarget = false;
LAB_07434d8c:
  KrakGrenadeProjectile__Explode(self,a1_00);
  return;
}
//@@ 07434da4 Wilson.Objects.Projectiles.KrakGrenadeProjectile$$Explode
void KrakGrenadeProjectile__Explode(KrakGrenadeProjectile *self,void *a1)
{
  System_String *key;
  bool bVar1;
  System_Action *pSVar2;
  void *pvVar3;
  void *self_00;
  UnityEngine_Transform *self_01;
  TimerSystem_Timer *pVVar4;
  SpriteAnimation *pVVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  Nullable_int NStack_60;
  UnityEngine_Transform *pUStack_58;
  undefined8 uStack_48;
  if (self->explosionSpriteRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->explosionSpriteRenderer,true,NULL);
    pVVar5 = self->explosionSpriteAnimation;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnExplosionAnimComplete__,NULL);
    key = _STR__Explode_;
    if (pVVar5 != NULL) {
      if (cRam0000000008647432 == '\0') {
        cRam0000000008647432 = '\x01';
      }
      pvVar3 = pVVar5->_animations;
      NStack_60.hasValue = false;
      NStack_60._1_3_ = 0;
      NStack_60.value = 0;
      if (pvVar3 != NULL) {
        bVar1 = Dictionary_object__object___TryGetValue
                          (pvVar3,key,&NStack_60,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        if (bVar1) {
          if (NStack_60 == (Nullable_int)0x0) goto LAB_07435048;
          FrameAnimationData__AddCompletionCallback
                    ((FrameAnimationData *)NStack_60,pSVar2,NULL);
        }
        if (self->explosionSpriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->explosionSpriteAnimation
                     ,_STR__Explode_,NULL);
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,NULL);
          fVar6 = Random__get_value(NULL);
          pvVar3 = _MI_Nullable_float___ctor__;
          if (self_00 != NULL) {
            uStack_48 = 0;
            *(float *)((long)self_00 + 0x20) = (fVar6 + -0.5) * 200.0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar3);
            *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
            self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (self_01 != NULL) {
              value = Transform__get_position(self_01,NULL);
              NStack_60.hasValue = false;
              NStack_60._1_3_ = 0;
              NStack_60.value = 0;
              pUStack_58 = NULL;
              Nullable_Vector3____ctor((Nullable_int)&NStack_60,value,_MI_Nullable_Vector3___ctor__)
              ;
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              SoundManager__PlaySound(0x1395,self_00,0.0,10,0.0,NStack_60,pUStack_58,NULL);
              if (self->krakGrenade != NULL) {
                fVar6 = self->krakGrenade->RemoveGrenadeTime;
                pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar2,self,(int)_MI__Explode_b__18_0__,NULL);
                pVVar4 = TimerHelper__RegisterMillis
                                   (fVar6,pSVar2,NULL,false,false,
                                    NULL,0,NULL);
                self->explosionTimer = pVVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07435048:
  throw_null();
}
//@@ 0743504c Wilson.Objects.Projectiles.KrakGrenadeProjectile$$OnExplosionAnimComplete
void KrakGrenadeProjectile__OnExplosionAnimComplete
               (KrakGrenadeProjectile *self,void *a1)
{
  if (self->explosionSpriteRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->explosionSpriteRenderer,false,NULL);
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  throw_null();
}
//@@ 07435084 Wilson.Objects.Projectiles.KrakGrenadeProjectile$$.ctor
void KrakGrenadeProjectile___ctor(KrakGrenadeProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e85c & 1) == 0) {
    bRam000000000864e85c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074350dc Wilson.Objects.Projectiles.KrakGrenadeProjectile$$<Explode>b__18_0
void KrakGrenadeProjectile___Explode_b__18_0
               (KrakGrenadeProjectile *self,void *a1)
{
  int iVar1;
  Tools_RenderingExtensions_c *pVVar2;
  bool bVar3;
  Weapon *pVVar4;
  void *extraout_x1;
  WeaponData *pVVar5;
  UnityEngine_SpriteRenderer *spriteRenderer;
  EnemyController *pVVar6;
  undefined1 auVar7 [16];
  if ((bRam000000000864e85d & 1) == 0) {
    bRam000000000864e85d = 1;
    a1 = extraout_x1;
  }
  pVVar2 = RenderingExtensions_TypeInfo;
  iVar1 = *(int *)&RenderingExtensions_TypeInfo->field_0xe4;
  spriteRenderer = self->grenadeRenderer;
  self->stuckToTarget = false;
  if (iVar1 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  pVVar6 = self->target;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Inequality(NULL,(UnityEngine_Object *)pVVar6,NULL);
  if (bVar3) {
    pVVar4 = self->_weapon;
    if (pVVar4 != NULL) {
      pVVar6 = self->target;
      auVar7 = (*pVVar4->klass->vt_PPower)(pVVar4,pVVar4->klass->mi_PPower);
      if (((self->_weapon != NULL) &&
          (pVVar5 = self->_weapon->_currentWeaponData,
          pVVar5 != NULL)) &&
         (pVVar6 != NULL)) {
        (*pVVar6->klass->vt_GetDamaged)
                  (auVar7,0x3f800000,pVVar6,1,0,1,pVVar5->damageType,pVVar6->klass->mi_GetDamaged);
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07437468 Wilson.Objects.Projectiles.MalevolentMaelstromExplosionProjectile$$InitProjectile
void MalevolentMaelstromExplosionProjectile__InitProjectile
               (MalevolentMaelstromExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MalevolentMaelstromWeapon_c *pWVar2;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  MalevolentMaelstromWeapon *pWVar3;
  BaseBody *pBVar4;
  float fVar5;
  UnityEngine_Rect UVar6;
  undefined8 uStack_58;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = MalevolentMaelstromWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = MalevolentMaelstromWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (MalevolentMaelstromWeapon *)weapon;
      if (*(MalevolentMaelstromWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MalevolentMaelstromWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(MalevolentMaelstromWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar6 = Sprite__get_textureRect(self_01,NULL);
    if (self->_trueWeapon != NULL) {
      fVar5 = self->_trueWeapon->_baseExplosionRadius;
      pBVar4 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,UVar6.m_Width * 0.5 - fVar5,_MI_Nullable_float___ctor__)
      ;
      pWVar3 = self->_trueWeapon;
      if (pWVar3 != NULL) {
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,UVar6.m_Height * 0.5 - pWVar3->_baseExplosionRadius,
                   _MI_Nullable_float___ctor__);
        if (pBVar4 != NULL) {
          (*pBVar4->klass->vt_setCircle)
                    (fVar5,pBVar4,uStack_48,uStack_58,0,pBVar4->klass->mi_setCircle);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0743763c Wilson.Objects.Projectiles.MalevolentMaelstromExplosionProjectile$$Despawn
void MalevolentMaelstromExplosionProjectile__Despawn
               (MalevolentMaelstromExplosionProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    MalevolentMaelstromWeapon__RemoveSpawnedProjectile
              (self->_trueWeapon,(Projectile *)self,NULL
              );
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 0743766c Wilson.Objects.Projectiles.MalevolentMaelstromExplosionProjectile$$SetAmountOfEnemiesPulledIn
void MalevolentMaelstromExplosionProjectile__SetAmountOfEnemiesPulledIn
               (MalevolentMaelstromExplosionProjectile *self,int amount,
               void *a2)
{
  self->_totalEnemiesCaptured = amount;
  MalevolentMaelstromExplosionProjectile__SetScale(self,(void *)(ulong)(uint)amount);
  return;
}
//@@ 07437674 Wilson.Objects.Projectiles.MalevolentMaelstromExplosionProjectile$$SetScale
void MalevolentMaelstromExplosionProjectile__SetScale
               (MalevolentMaelstromExplosionProjectile *self,void *a1)
{
  int iVar1;
  int iVar2;
  MalevolentMaelstromWeapon *pWVar3;
  UnityEngine_Transform *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 value;
  pWVar3 = self->_trueWeapon;
  if (pWVar3 != NULL) {
    iVar1 = self->_totalEnemiesCaptured;
    iVar2 = pWVar3->_maxEnemies;
    fVar8 = pWVar3->_baseExplosionRadius;
    fVar9 = pWVar3->_maxExplosionRadius;
    fVar4 = (float)(*pWVar3->klass->vt_PArea)(pWVar3,pWVar3->klass->mi_PArea);
    if (self->_trueWeapon != NULL) {
      fVar10 = self->_trueWeapon->_baseExplosionRadius;
      self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_00 != NULL) {
        fVar5 = (float)iVar1 / (float)iVar2;
        fVar6 = 1.0;
        if (fVar5 <= 1.0) {
          fVar6 = fVar5;
        }
        fVar7 = 0.0;
        if (0.0 <= fVar5) {
          fVar7 = fVar6;
        }
        value.x = (fVar4 * (fVar8 + (fVar9 - fVar8) * fVar7) + 1.0) / fVar10;
        value.y = value.x;
        value.z = 0.0;
        Transform__set_localScale(self_00,value,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07437730 Wilson.Objects.Projectiles.MalevolentMaelstromExplosionProjectile$$.ctor
void MalevolentMaelstromExplosionProjectile___ctor
               (MalevolentMaelstromExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07437738 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$InitProjectile
void MalevolentMaelstromProjectile__InitProjectile
               (MalevolentMaelstromProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MalevolentMaelstromWeapon_c *pWVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  MalevolentMaelstromWeapon *pWVar4;
  CharacterController *pVVar5;
  NumberTypes_EggFloat *eggFloat;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *self_02;
  Weapon *pVVar7;
  MalevolentMaelstromWeapon **ppWVar8;
  BaseBody *pBVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar15;
  undefined8 uStack_68;
  undefined8 uStack_58;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = MalevolentMaelstromWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar7 = NULL;
  }
  else {
    bVar1 = MalevolentMaelstromWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (MalevolentMaelstromWeapon *)weapon;
      if (*(MalevolentMaelstromWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MalevolentMaelstromWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar7 = NULL;
    }
    else {
      pVVar7 = weapon;
      if (*(MalevolentMaelstromWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar7 = NULL;
      }
    }
  }
  ppWVar8 = &self->_trueWeapon;
  self->_isCullable = false;
  ArcadeSprite__setDepth((ArcadeSprite *)self,-1000,NULL);
  pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if ((self->_trueWeapon != NULL) &&
     (pUVar3 != NULL)) {
    value.x = self->_trueWeapon->_minVortexRadius;
    value.y = value.x;
    value.z = 0.0;
    Transform__set_localScale(pUVar3,value,NULL);
    self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if ((self_00 != NULL) &&
       (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
       self_01 != NULL)) {
      UVar15 = Sprite__get_textureRect(self_01,NULL);
      if (self->_trueWeapon != NULL) {
        fVar12 = self->_trueWeapon->_pullRadius;
        pBVar9 = self->body;
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,UVar15.m_Width * 0.5 - fVar12,
                   _MI_Nullable_float___ctor__);
        if (*ppWVar8 != NULL) {
          uStack_68 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_68,UVar15.m_Height * 0.5 - (*ppWVar8)->_pullRadius,
                     _MI_Nullable_float___ctor__);
          if (pBVar9 != NULL) {
            (*pBVar9->klass->vt_setCircle)
                      (fVar12,pBVar9,uStack_58,uStack_68,0,pBVar9->klass->mi_setCircle);
            pWVar4 = *ppWVar8;
            if (pWVar4 != NULL) {
              fVar13 = pWVar4->_growthTime;
              fVar12 = (float)(*pWVar4->klass->vt_PDuration)(pWVar4,pWVar4->klass->mi_PDuration);
              if ((*ppWVar8 != NULL) &&
                 (weapon != NULL)) {
                fVar14 = (*ppWVar8)->_maxVortexRadius;
                fVar10 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
                if ((*ppWVar8 != NULL) &&
                   ((pVVar5 = Equipment__get_OwnerPlayer
                                        ((Equipment *)*ppWVar8,NULL)
                    , pVVar5 != NULL &&
                    (pVVar5->_magnet != NULL)))) {
                  eggFloat = EggFloat__op_Division(pVVar5->_magnet->Radius,100.0,NULL);
                  fVar11 = EggFloat__op_Implicit(eggFloat,NULL);
                  pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (self->_trueWeapon != NULL)
                  {
                    pDVar6 = ShortcutExtensions__DOScale
                                       (pUVar3,fVar14 * fVar10 * fVar11 *
                                               self->_trueWeapon->_maxVortexRadius,
                                        fVar13 * fVar12 * 0.001,NULL);
                    pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
                    self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                    TweenCallback___ctor(self_02,self,(int)_MI_OnScaledUp__,NULL);
                    pDVar6 = TweenSettingsExtensions__OnComplete_object_
                                       (pDVar6,self_02,_MI_OnComplete_Tween___);
                    self->_scaleTween = pDVar6;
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
//@@ 07437a88 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$Despawn
void MalevolentMaelstromProjectile__Despawn
               (MalevolentMaelstromProjectile *self,void *a1)
{
  int length;
  UnityEngine_Object *x;
  bool bVar1;
  DG_Tweening_Tween *t;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar2;
  undefined8 uStack_78;
  undefined8 uStack_70;
  UnityEngine_Object *pUStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  UnityEngine_Object *pUStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  pUStack_50 = NULL;
  if (self->_capturedEnemies != NULL) {
    List_object___GetEnumerator(self->_capturedEnemies,_MI_List_EnemyController__GetEnumerator__);
    pUStack_50 = pUStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_EnemyController__MoveNext__),
          x = pUStack_50, bVar1) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality(x,NULL,NULL);
      if (bVar1) {
        if (x == NULL) {
          throw_null();
        }
        x[0x23].field_0xd = 1;
        x[0x1e].field_0xd = 0;
      }
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyController__Dispose__);
    pLVar2 = self->_capturedEnemies;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      t = self->_scaleTween;
      if ((t != NULL) && (t->active != false)) {
        TweenExtensions__Kill(t,false,NULL);
      }
      if (self->_trueWeapon != NULL) {
        MalevolentMaelstromWeapon__RemoveSpawnedProjectile
                  (self->_trueWeapon,(Projectile *)self,
                   NULL);
      }
      if (self->_damageTimer != NULL) {
        Timer__Cancel(self->_damageTimer,NULL);
      }
      if (self->_explosionDelayTimer != NULL) {
        Timer__Cancel(self->_explosionDelayTimer,NULL);
      }
      self->HasInit = false;
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07437cb0 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$InternalUpdate
void MalevolentMaelstromProjectile__InternalUpdate
               (MalevolentMaelstromProjectile *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  EnemyController *enemy;
  void *a2;
  uint uVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  self->HasInit = true;
  if (self->_capturedEnemies != NULL) {
    iVar1 = self->_capturedEnemies->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if (self->_capturedEnemies ==
            NULL) goto LAB_07437de8;
        iVar1 = uVar3 - 2;
        x = List_object___get_Item
                      (self->_capturedEnemies,iVar1,_MI_List_EnemyController__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        self_00 = self->_capturedEnemies;
        if (bVar2) {
          if (self_00 == NULL)
          goto LAB_07437de8;
          List_object___RemoveAt(self_00,iVar1,_MI_List_EnemyController__RemoveAt__);
        }
        else {
          if (self_00 == NULL)
          goto LAB_07437de8;
          a2 = _MI_List_EnemyController__get_Item__;
          enemy = List_object___get_Item(self_00,iVar1,_MI_List_EnemyController__get_Item__);
          MalevolentMaelstromProjectile__DragEnemyTowardsProjectile(self,enemy,a2);
        }
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
    return;
  }
LAB_07437de8:
  throw_null();
}
//@@ 074381d0 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$TryAddPulledEnemy
void MalevolentMaelstromProjectile__TryAddPulledEnemy
               (MalevolentMaelstromProjectile *self,
               UnityEngine_GameObject *gameObject,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  EnemyController *x;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar4;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar5;
  float fVar6;
  if (gameObject != NULL) {
    x = GameObject__GetComponent_object_(gameObject,_MI_GetComponent_EnemyController___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar3) {
      return;
    }
    if (x != NULL) {
      if (x->IsDead != false) {
        return;
      }
      if (self->_capturedEnemies != NULL)
      {
        bVar3 = List_object___Contains
                          (self->_capturedEnemies,x,_MI_List_EnemyController__Contains__);
        lVar2 = _MI_List_EnemyController__Add__;
        if (bVar3) {
          return;
        }
        self_00 = self->_capturedEnemies;
        if ((self_00 != NULL) &&
           (self->_trueWeapon != NULL)) {
          uVar1 = self_00->_size;
          if (self->_trueWeapon->_maxEnemies <= (int)uVar1) {
            return;
          }
          pAVar5 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar5 != NULL) {
            if (uVar1 < (uint)pAVar5->length) {
              self_00->_size = uVar1 + 1;
              pAVar5->items[(int)uVar1] = x;
            }
            else {
              List_object___AddWithResize
                        (self_00,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            if (self->_capturedEnemies !=
                NULL) {
              if (self->_capturedEnemies->_size != 1) {
                return;
              }
              if (self->_trueWeapon != NULL) {
                fVar6 = self->_trueWeapon->_damageCooldown;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)_MI_OnDamage__,NULL);
                pVVar4 = TimerHelper__RegisterMillis
                                   (fVar6 * 1000.0,self_01,NULL,true,false,
                                    NULL,0,NULL);
                self->_damageTimer = pVVar4;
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
//@@ 07437dec Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$DragEnemyTowardsProjectile
void MalevolentMaelstromProjectile__DragEnemyTowardsProjectile
               (MalevolentMaelstromProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_01;
  MalevolentMaelstromWeapon *pWVar2;
  CharacterController *pVVar3;
  BaseBody *pBVar4;
  ArcadeTransform *pAVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector2 UVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector2 UVar18;
  float fStack_74;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (enemy != NULL) {
    if (enemy->IsDead != false) {
      return;
    }
    pBVar4 = enemy->body;
    enemy->ConditionalCanMove = false;
    enemy->TeleportOnCullBlocked = true;
    if (pBVar4 != NULL) {
      UVar17.x = (pBVar4->_position).x + (pBVar4->_halfSize).x;
      UVar17.y = (pBVar4->_position).y + (pBVar4->_halfSize).y;
      UVar16 = float2__op_Implicit(UVar17,NULL);
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_00 != NULL) {
        UVar15 = Transform__get_position(self_00,NULL);
        UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
        if (self->body != NULL) {
          pAVar5 = self->body->_transform;
          if (pAVar5 == NULL) goto LAB_074381cc;
          (pAVar5->position).x = UVar17.x;
          (pAVar5->position).y = UVar17.y;
        }
        UVar18 = VectorUtils__ToVector2(UVar17,NULL);
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        fStack_74 = UVar18.x - UVar16.x;
        fVar13 = UVar18.y - UVar16.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        uVar11 = 0;
        fVar6 = SQRT(fStack_74 * fStack_74 + fVar13 * fVar13);
        if (fVar6 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            uVar11 = 0;
            cRam000000000862ef70 = '\x01';
          }
          fStack_74 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar13 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          fStack_74 = fStack_74 / fVar6;
          uVar11 = 0;
          fVar13 = fVar13 / fVar6;
        }
        UVar17 = ArcadeSprite__get_size((ArcadeSprite *)enemy,NULL);
        if (self->body != NULL) {
          fVar6 = (self->body->_size).x;
          if (cRam000000000862edda == '\0') {
            cRam000000000862edda = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar7 = UVar16.y - UVar18.y;
          fVar10 = UVar16.x - UVar18.x;
          fVar10 = fVar10 * fVar10;
          if (SQRT(fVar10 + fVar7 * fVar7) - UVar17.x * 0.5 <= fVar6 * 0.5) {
            fVar6 = (float)(*enemy->klass->vt_GetCalculatedVelocity)
                                     (enemy,enemy->klass->mi_GetCalculatedVelocity);
            pWVar2 = self->_trueWeapon;
            if (pWVar2 != NULL) {
              fVar12 = pWVar2->_speedFactor;
              fVar7 = pWVar2->_pullStrength;
              fVar14 = pWVar2->_pullMultiplier;
              pVVar3 = Equipment__get_OwnerPlayer
                                 ((Equipment *)pWVar2,NULL);
              if (pVVar3 != NULL) {
                fVar8 = (float)(*pVVar3->klass->vt_PLuck)(pVVar3,pVVar3->klass->mi_PLuck);
                pWVar2 = self->_trueWeapon;
                if (pWVar2 != NULL) {
                  fVar9 = (float)(*pWVar2->klass->vt_PPower)(pWVar2,pWVar2->klass->mi_PPower);
                  fVar8 = (float)func_0x07bc6050(fVar8 * fVar9 + 1.0);
                  if (cRam000000000862f4d0 == '\0') {
                    cRam000000000862f4d0 = '\x01';
                  }
                  fVar6 = fVar6 * fVar12;
                  fVar10 = fVar10 * fVar12;
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar7 = fVar7 * (fVar14 * fVar8 + 1.0);
                  if (cRam000000000862ef6c == '\0') {
                    cRam000000000862ef6c = '\x01';
                  }
                  fStack_74 = fStack_74 * fVar7;
                  fVar13 = fVar13 * fVar7;
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  if (SQRT(fVar6 * fVar6 + fVar10 * fVar10) <=
                      SQRT(fStack_74 * fStack_74 + fVar13 * fVar13)) {
                    fVar6 = fStack_74;
                    fVar10 = fVar13;
                  }
                  UVar16.y = fVar10;
                  UVar16.x = fVar6;
                  ArcadeSprite__setVelocity((ArcadeSprite *)enemy,UVar16,NULL);
                  return;
                }
              }
            }
          }
          else {
            self_01 = self->_capturedEnemies;
            enemy->TeleportOnCullBlocked = false;
            enemy->ConditionalCanMove = true;
            if (self_01 != NULL) {
              List_object___Remove(self_01,enemy,_MI_List_EnemyController__Remove__);
              return;
            }
          }
        }
      }
    }
  }
LAB_074381cc:
  throw_null();
}
//@@ 074383ec Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$OnDamage
void MalevolentMaelstromProjectile__OnDamage
               (MalevolentMaelstromProjectile *self,void *a1)
{
  UnityEngine_Object *x;
  bool bVar1;
  MalevolentMaelstromWeapon *pWVar2;
  void *extraout_x1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Object *pUStack_38;
  if ((bRam000000000864e872 & 1) == 0) {
    bRam000000000864e872 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if (self->_capturedEnemies != NULL) {
    List_object___GetEnumerator(self->_capturedEnemies,_MI_List_EnemyController__GetEnumerator__);
    while( true ) {
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_EnemyController__MoveNext__);
        x = pUStack_38;
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_EnemyController__Dispose__);
          return;
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality(x,NULL,NULL);
      } while (!bVar1);
      if (x == NULL) break;
      if (*(char *)((long)&x[0x24].m_CachedPtr.m_value + 4) == '\0') {
        pWVar2 = self->_trueWeapon;
        if (pWVar2 == NULL) {
          throw_null();
        }
        (*pWVar2->klass->vt_DealDamage)(pWVar2,x,pWVar2->klass->mi_DealDamage);
      }
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07438588 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$OnScaledUp
void MalevolentMaelstromProjectile__OnScaledUp
               (MalevolentMaelstromProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float fVar2;
  if ((bRam000000000864e873 & 1) == 0) {
    bRam000000000864e873 = 1;
    a1 = extraout_x1;
  }
  if (self->_trueWeapon == NULL) {
    throw_null();
  }
  fVar2 = self->_trueWeapon->_delayBeforeExplosion;
  if (0.0 < fVar2) {
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar2 * 1000.0,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_explosionDelayTimer = pVVar1;
    return;
  }
  MalevolentMaelstromProjectile__Explode(self,a1);
  return;
}
//@@ 07438664 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$Explode
void MalevolentMaelstromProjectile__Explode
               (MalevolentMaelstromProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  MalevolentMaelstromExplosionProjectile *self_01;
  void *a1_00;
  ArcadeTransform *pAVar2;
  MalevolentMaelstromWeapon *pWVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  pWVar3 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 == NULL) goto LAB_074387a4;
  UVar4 = Transform__get_position(self_00,NULL);
  UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
  if (self->body != NULL) {
    pAVar2 = self->body->_transform;
    if (pAVar2 == NULL) goto LAB_074387a4;
    pAVar2->position = UVar5;
  }
  if (pWVar3 == NULL) goto LAB_074387a4;
  self_01 = (MalevolentMaelstromExplosionProjectile *)
            (*pWVar3->klass->vt_SpawnExplosionAt)
                      (UVar5.x,UVar5.y,0x3f800000,pWVar3,0,1,pWVar3->klass->mi_SpawnExplosionAt);
  if (self_01 == NULL) {
LAB_07438730:
    self_01 = NULL;
  }
  else {
    if ((byte)self_01->klass->field_0x130 <
        (byte)MalevolentMaelstromExplosionProjectile_TypeInfo->field_0x130) goto LAB_07438730;
    if (*(MalevolentMaelstromExplosionProjectile_c **)
         (*(long *)&self_01->klass->field_0xc8 +
          (ulong)(byte)MalevolentMaelstromExplosionProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        MalevolentMaelstromExplosionProjectile_TypeInfo) {
      self_01 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
  if (bVar1) {
    if ((self->_capturedEnemies == NULL)
       || (self_01 == NULL)) {
LAB_074387a4:
      throw_null();
    }
    self_01->_totalEnemiesCaptured = self->_capturedEnemies->_size;
    MalevolentMaelstromExplosionProjectile__SetScale(self_01,a1_00);
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 074387a8 Wilson.Objects.Projectiles.MalevolentMaelstromProjectile$$.ctor
void MalevolentMaelstromProjectile___ctor
               (MalevolentMaelstromProjectile *self,void *a1)
{
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  if ((bRam000000000864e875 & 1) == 0) {
    bRam000000000864e875 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
            object_new(_List_EnemyController__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->_capturedEnemies = self_00;
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07439418 Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$InitProjectile
void MeltaBombExplosionProjectile__InitProjectile
               (MeltaBombExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *a1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  if (weapon != NULL) {
    if (((byte)MeltaBombWeapon_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130) &&
       (*(MeltaBombWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 +
          (ulong)(byte)MeltaBombWeapon_TypeInfo->field_0x130 * 8 + -8) == MeltaBombWeapon_TypeInfo))
    {
      self->_trueWeapon = (MeltaBombWeapon *)weapon;
      self->_isCullable = false;
      if (self->body != NULL) {
        spriteRenderer = self->_groundDecal;
        self->body->_enable = false;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
        if (self->_trueWeapon != NULL) {
          Projectile__SetScaleToArea
                    ((Projectile *)self,
                     self->_trueWeapon->_explosionBaseScale,NULL);
          MeltaBombExplosionProjectile__PlayAnim(self,a1);
          return;
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 0743953c Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$PlayAnim
void MeltaBombExplosionProjectile__PlayAnim
               (MeltaBombExplosionProjectile *self,void *a1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  DG_Tweening_Tweener *t;
  DG_Tweening_Tween *pDVar4;
  System_Action *self_00;
  void *pvVar5;
  UnityEngine_Transform *self_01;
  MeltaBombWeapon *pWVar6;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 value;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
  if (self->_sprite != NULL) {
    spriteRenderer = self->_groundDecal;
    iVar2 = ArcadeSprite__get_depth(self->_sprite,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar2 + -1,NULL);
    AnimatedProjectile__PlayAnimation
              ((AnimatedProjectile *)self,NULL);
    pvVar3 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(pvVar3,self,(int)_MI__PlayAnim_b__6_0__,NULL);
    pWVar6 = self->_trueWeapon;
    if (pWVar6 != NULL) {
      fVar8 = pWVar6->_explosionCollisionRadius;
      fVar9 = pWVar6->_explosionScaleDurationMs;
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      t = DOTween__To(pvVar3,0.0,fVar8,fVar9 * 0.001,NULL);
      if (self->_trueWeapon != NULL) {
        pDVar4 = TweenSettingsExtensions__SetEase_object_
                           (t,self->_trueWeapon->_explosionCollisionSizeCurve,_MI_SetEase_Tweener___
                           );
        pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
        self->_scaleTween = pDVar4;
        pVVar7 = self->Anim;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_Expire__,NULL);
        pvVar3 = _STR__Anim_;
        if (pVVar7 != NULL) {
          if (cRam0000000008647432 == '\0') {
            cRam0000000008647432 = '\x01';
          }
          pvVar5 = pVVar7->_animations;
          NStack_58.hasValue = false;
          NStack_58._1_3_ = 0;
          NStack_58.value = 0;
          if (pvVar5 != NULL) {
            bVar1 = Dictionary_object__object___TryGetValue
                              (pvVar5,pvVar3,&NStack_58,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar1) {
              if (NStack_58 == (Nullable_int)0x0) goto LAB_07439884;
              FrameAnimationData__AddCompletionCallback
                        ((FrameAnimationData *)NStack_58,self_00,
                         NULL);
            }
            pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar5,NULL);
            fVar8 = Random__get_value(NULL);
            pvVar3 = _MI_Nullable_float___ctor__;
            if (pvVar5 != NULL) {
              uStack_48 = 0;
              *(float *)((long)pvVar5 + 0x20) = (fVar8 + -0.5) * 200.0;
              Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar3);
              *(undefined8 *)((long)pvVar5 + 0x14) = uStack_48;
              self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (self_01 != NULL) {
                value = Transform__get_position(self_01,NULL);
                NStack_58.hasValue = false;
                NStack_58._1_3_ = 0;
                NStack_58.value = 0;
                pUStack_50 = NULL;
                Nullable_Vector3____ctor
                          ((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                }
                SoundManager__PlaySound(0x139a,pvVar5,0.0,10,0.0,NStack_58,pUStack_50,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07439884:
  throw_null();
}
//@@ 07439888 Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$Expire
void MeltaBombExplosionProjectile__Expire
               (MeltaBombExplosionProjectile *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  TimerSystem_Timer *self_02;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_03;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar4;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e87e & 1) == 0) {
    bRam000000000864e87e = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->Anim;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_Expire__,NULL);
  pvVar3 = _STR__Anim_;
  if (pVVar4 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar4->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,pvVar3,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_07439ac4;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      ArcadeSprite__setAlpha((ArcadeSprite *)self,0.0,NULL);
      if (self->body != NULL) {
        self_02 = self->_expireTimer;
        self->body->_enable = false;
        if (self_02 != NULL) {
          Timer__Cancel(self_02,NULL);
        }
        pDVar2 = self->_fadeTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        spriteRenderer = self->_groundDecal;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
        if (self->_trueWeapon != NULL) {
          pvVar3 = DOTweenModuleSprite__DOFade
                             (self->_groundDecal,0.0,
                              self->_trueWeapon->_explosionFadeDurationMs * 0.001,NULL);
          pvVar3 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
          self_03 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_03,self,(int)self->klass->mi_Despawn,NULL);
          pDVar2 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar3,self_03,
                              _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
          self->_fadeTween = pDVar2;
          return;
        }
      }
    }
  }
LAB_07439ac4:
  throw_null();
}
//@@ 07439ac8 Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$Despawn
void MeltaBombExplosionProjectile__Despawn
               (MeltaBombExplosionProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->body != NULL) {
    self->body->_enable = false;
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07439b38 Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$.ctor
void MeltaBombExplosionProjectile___ctor
               (MeltaBombExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07439b40 Wilson.Objects.Projectiles.MeltaBombExplosionProjectile$$<PlayAnim>b__6_0
void MeltaBombExplosionProjectile___PlayAnim_b__6_0
               (MeltaBombExplosionProjectile *self,float value,void *a2)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar1;
  undefined8 uStack_38;
  undefined8 uStack_28;
  pBVar1 = self->body;
  uStack_28 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_28,(self->AnimationCenterInPixels).x - value,
             _MI_Nullable_float___ctor__);
  uStack_38 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_38,(self->AnimationCenterInPixels).y - value,
             _MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(value,pBVar1,uStack_28,uStack_38,0,pBVar1->klass->mi_setCircle);
    pBVar1 = self->body;
    if (value <= 0.0) {
      if (pBVar1 != NULL) {
        pBVar1->_enable = false;
        return;
      }
    }
    else if (pBVar1 != NULL) {
      spriteRenderer = self->_groundDecal;
      pBVar1->_enable = true;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07439c50 Wilson.Objects.Projectiles.MeltaBombProjectile$$Awake
void MeltaBombProjectile__Awake(MeltaBombProjectile *self,void *a1)
{
  UnityEngine_Sprite *sprite;
  Projectile__Awake((Projectile *)self,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(_STR__VFX_MeltaBomb_,_STR__40K_VFX_,true,NULL);
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
  return;
}
//@@ 07439cfc Wilson.Objects.Projectiles.MeltaBombProjectile$$InitProjectile
void MeltaBombProjectile__InitProjectile
               (MeltaBombProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MeltaBombWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  void *a2;
  CharacterController *pVVar4;
  UnityEngine_Transform *pUVar5;
  System_Action *self_00;
  TimerSystem_Timer *pVVar6;
  void *self_01;
  void *a2_00;
  void *a2_01;
  MeltaBombWeapon *pWVar7;
  ArcadeTransform *pAVar8;
  Weapon *pVVar9;
  MeltaBombWeapon *pWVar10;
  MeltaBombWeapon **ppWVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector2 UVar18;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 UVar20;
  UnityEngine_Color color;
  undefined8 uStack_68;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->_isCullable = false;
  if ((weapon != NULL) &&
     (pVVar4 = weapon->Owner,
     pVVar4 != NULL)) {
    fVar12 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
    ArcadeSprite__setScale((ArcadeSprite *)self,fVar12,(Nullable_float)0x0,NULL);
    pWVar2 = MeltaBombWeapon_TypeInfo;
    pWVar7 = (MeltaBombWeapon *)self->_weapon;
    if (pWVar7 == NULL) {
      pWVar7 = NULL;
      self->_trueWeapon = NULL;
    }
    else {
      bVar1 = MeltaBombWeapon_TypeInfo->field_0x130;
      if ((byte)((Weapon_c *)pWVar7->klass)->field_0x130 < bVar1) {
        pWVar10 = NULL;
      }
      else {
        pWVar10 = pWVar7;
        if (*(MeltaBombWeapon_c **)
             (*(long *)&((Weapon_c *)pWVar7->klass)->field_0xc8 +
              (ulong)bVar1 * 8 + -8) != MeltaBombWeapon_TypeInfo) {
          pWVar10 = NULL;
        }
      }
      self->_trueWeapon = pWVar10;
      if ((byte)((Weapon_c *)pWVar7->klass)->field_0x130 < bVar1) {
        pWVar7 = NULL;
      }
      else if (*(MeltaBombWeapon_c **)
                (*(long *)&((Weapon_c *)pWVar7->klass)->field_0xc8
                 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pWVar7 = NULL;
      }
    }
    ppWVar11 = &self->_trueWeapon;
    if (self->body != NULL) {
      self->body->_enable = false;
      color.b = 1.0;
      color.a = 1.0;
      color.r = 1.0;
      color.g = 1.0;
      ArcadeSprite__setColor((ArcadeSprite *)self,color,NULL);
      ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
      UVar18 = Random__get_insideUnitCircle(NULL);
      fVar16 = UVar18.y;
      fVar12 = UVar18.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar13 = SQRT(fVar12 * fVar12 + fVar16 * fVar16);
      if (fVar13 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar12 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar16 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar12 = fVar12 / fVar13;
        fVar16 = fVar16 / fVar13;
      }
      pWVar7 = *ppWVar11;
      if (pWVar7 != NULL) {
        fVar13 = Random__Range(pWVar7->_minBombTargetRadius,pWVar7->_maxBombTargetRadius,NULL
                              );
        if (((self->_weapon != NULL) &&
            (pVVar4 = self->_weapon->Owner,
            pVVar4 != NULL)) &&
           (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL),
           pUVar5 != NULL)) {
          UVar17 = Transform__get_position(pUVar5,NULL);
          UVar19 = float2__op_Implicit(UVar17._0_8_,NULL);
          if (pVVar4->body != NULL) {
            pAVar8 = pVVar4->body->_transform;
            if (pAVar8 == NULL) goto LAB_0743a1d8;
            (pAVar8->position).x = UVar19.x;
            (pAVar8->position).y = UVar19.y;
          }
          UVar18.x = fVar12 * fVar13;
          UVar18.y = fVar16 * fVar13;
          UVar20 = VectorUtils__ToFloat2(UVar18,NULL);
          pVVar9 = self->_weapon;
          (self->_targetPos).x = UVar19.x + UVar20.x;
          (self->_targetPos).y = UVar19.y + UVar20.y;
          if (((pVVar9 != NULL) &&
              (pVVar4 = pVVar9->Owner,
              pVVar4 != NULL)) &&
             (pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL),
             pUVar5 != NULL)) {
            UVar17 = Transform__get_position(pUVar5,NULL);
            UVar18 = float2__op_Implicit(self->_targetPos,NULL);
            if (cRam000000000862f2a4 == '\0') {
              cRam000000000862f2a4 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            if (*ppWVar11 != NULL) {
              fVar16 = (*ppWVar11)->_baseExplosionThrowSpeed;
              fVar12 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                        (self,self->klass->mi_get_ProjectileSpeed);
              if (self->_explosionTimer != NULL) {
                Timer__Cancel(self->_explosionTimer,NULL);
              }
              if (*ppWVar11 != NULL) {
                fVar13 = UVar17.x - UVar18.x;
                fVar14 = UVar17.y - UVar18.y;
                fVar15 = (*ppWVar11)->_baseExplosionDelayMs;
                fVar12 = (SQRT(fVar13 * fVar13 + fVar14 * fVar14) * fVar16) / fVar12;
                self_00 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
                pVVar6 = TimerHelper__RegisterMillis
                                   (fVar12 + fVar15,self_00,NULL,false,false,
                                    NULL,0,NULL);
                self->_explosionTimer = pVVar6;
                MeltaBombProjectile__MoveFirstArc(self,fVar12,a2_00);
                MeltaBombProjectile__ScaleAndRotate(self,fVar12,a2_01);
                self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(self_01,NULL);
                fVar12 = Random__get_value(NULL);
                a2 = _MI_Nullable_float___ctor__;
                if (self_01 != NULL) {
                  uStack_68 = 0;
                  *(float *)((long)self_01 + 0x20) = (fVar12 + -0.5) * 200.0;
                  Nullable_float____ctor((Nullable_float)&uStack_68,1.0,a2);
                  pVVar3 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
                  if (*(int *)&pVVar3->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x1397,self_01,0.0,10,0.0,(Nullable_int)0x0,
                             NULL,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0743a1d8:
  throw_null();
}
//@@ 0743a5a4 Wilson.Objects.Projectiles.MeltaBombProjectile$$ScaleAndRotate
void MeltaBombProjectile__ScaleAndRotate
               (MeltaBombProjectile *self,float duration,void *a2)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  DG_Tweening_TweenCallback_c *pDVar3;
  void *self_00;
  CharacterController *pVVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Tween *pDVar6;
  void *t;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar7;
  long lVar8;
  DG_Tweening_TweenCallback *self_02;
  PhaserTweens_MultiTargetTween *pVVar9;
  undefined8 uVar10;
  void *extraout_x1;
  int iVar11;
  Weapon *pVVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Quaternion value;
  Nullable_float NStack_48;
  if ((bRam000000000864e883 & 1) == 0) {
    bRam000000000864e883 = 1;
    a2 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass11_0_TypeInfo,a2);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pVVar12 = self->_weapon;
    *(float *)((long)self_00 + 0x18) = duration;
    if ((pVVar12 != NULL) &&
       (pVVar4 = pVVar12->Owner,
       pVVar4 != NULL)) {
      fVar13 = (self->_targetPos).x;
      pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL);
      if (pUVar5 != NULL) {
        UVar15 = Transform__get_position(pUVar5,NULL);
        pUVar5 = self->_cachedTransform;
        iVar11 = -1;
        if (UVar15.x <= fVar13) {
          iVar11 = 1;
        }
        auVar1._4_8_ = 0;
        auVar1._0_4_ = (float)(iVar11 * 0x5a) * 0.017453292;
        value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL)
        ;
        if (pUVar5 != NULL) {
          Transform__set_rotation(pUVar5,value,NULL);
          pDVar6 = self->_angleTween;
          if (pDVar6 != NULL) {
            TweenExtensions__Kill(pDVar6,false,NULL);
          }
          auVar2._4_8_ = 0;
          auVar2._0_4_ = (float)iVar11 * -360.0;
          t = ShortcutExtensions__DOLocalRotate
                        (self->_cachedTransform,(UnityEngine_Vector3)(auVar2 << 0x40),
                         *(float *)((long)self_00 + 0x18) * 0.001,1,NULL);
          pDVar6 = TweenSettingsExtensions__SetRelative_object_
                             (t,true,
                              _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                             );
          pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
          self->_angleTween = pDVar6;
          if (self->_scaleGrenadeTween !=
              NULL) {
            MultiTargetTween__Stop(self->_scaleGrenadeTween,NULL);
          }
          self_01 = (PhaserTweens_TweenConfig *)
                    object_new(TweenConfig_TypeInfo);
          TweenConfig___ctor(self_01,NULL);
          pAVar7 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
          if (pAVar7 != NULL) {
            lVar8 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar7 + 0x40));
            if (lVar8 == 0) {
              uVar10 = func_0x03688374();
              throw_exc(uVar10,0);
            }
            if (pAVar7->length == 0) {
              throw_range();
            }
            pAVar7->items[0] = self;
            if (self_01 != NULL) {
              self_01->targets = pAVar7;
              if (((self->_trueWeapon != NULL) &&
                  (self->_weapon != NULL)) &&
                 (pVVar4 = self->_weapon->Owner,
                 pVVar4 != NULL)) {
                fVar14 = self->_trueWeapon->_peakMineScale;
                fVar13 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
                NStack_48.hasValue = false;
                NStack_48._1_3_ = 0;
                NStack_48.value = 0.0;
                Nullable_float____ctor
                          ((Nullable_float)&NStack_48,fVar14 * fVar13,_MI_Nullable_float___ctor__);
                pDVar3 = TweenCallback_TypeInfo;
                self_01->scale = NStack_48;
                self_01->duration = *(float *)((long)self_00 + 0x18) * 0.75;
                self_02 = (DG_Tweening_TweenCallback *)object_new(pDVar3);
                TweenCallback___ctor
                          (self_02,self_00,(int)_MI___c__DisplayClass11_0__ScaleAndRotate_b__0__,
                           NULL);
                self_01->onComplete = self_02;
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                }
                pVVar9 = Tweens__Add(self_01,NULL);
                self->_scaleGrenadeTween = pVVar9;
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
//@@ 0743a1dc Wilson.Objects.Projectiles.MeltaBombProjectile$$MoveFirstArc
void MeltaBombProjectile__MoveFirstArc
               (MeltaBombProjectile *self,float fullDuration,void *a2)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  void *self_00;
  PhaserTweens_MultiTargetTween *pVVar2;
  PhaserTweens_TweenConfig *pVVar3;
  Array_void *pAVar4;
  long lVar5;
  DG_Tweening_TweenCallback *pDVar6;
  UnityEngine_Transform *self_01;
  undefined8 uVar7;
  void *extraout_x1;
  int iVar8;
  ArcadeTransform *pAVar9;
  CharacterController *self_02;
  PhaserTweens_MultiTargetTween **ppVVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  Unity_Mathematics_float2 UVar14;
  Nullable_float NStack_78;
  if ((bRam000000000864e884 & 1) == 0) {
    bRam000000000864e884 = 1;
    a2 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass12_0_TypeInfo,a2);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(float *)((long)self_00 + 0x18) = fullDuration;
    pVVar2 = self->_moveXTween;
    if (pVVar2 != NULL) {
      MultiTargetTween__Stop(pVVar2,NULL);
    }
    pVVar3 = (PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo)
    ;
    TweenConfig___ctor(pVVar3,NULL);
    pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (pAVar4 != NULL) {
      lVar5 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar4 + 0x40));
      if (lVar5 == 0) {
LAB_0743a594:
        uVar7 = func_0x03688374();
        throw_exc(uVar7,0);
      }
      if (pAVar4->length == 0) {
LAB_0743a5a0:
        throw_range();
      }
      pAVar4->items[0] = self;
      if (pVVar3 != NULL) {
        pVVar3->targets = pAVar4;
        NStack_78.hasValue = false;
        NStack_78._1_3_ = 0;
        NStack_78.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_78,(self->_targetPos).x,_MI_Nullable_float___ctor__);
        pDVar1 = TweenCallback_TypeInfo;
        pVVar3->x = NStack_78;
        fVar11 = *(float *)((long)self_00 + 0x18);
        pVVar3->ease = 4;
        pVVar3->duration = fVar11 * 0.75;
        pDVar6 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
        TweenCallback___ctor
                  (pDVar6,self_00,(int)_MI___c__DisplayClass12_0__MoveFirstArc_b__0__,NULL);
        pVVar3->onComplete = pDVar6;
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        }
        pVVar2 = Tweens__Add(pVVar3,NULL);
        self->_moveXTween = pVVar2;
        if (((self->_trueWeapon != NULL) &&
            (self->_weapon != NULL)) &&
           (self_02 = self->_weapon->Owner,
           self_02 != NULL)) {
          fVar11 = (self->_targetPos).y;
          fVar12 = self->_trueWeapon->_bombArcYOffset;
          self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
          if (self_01 != NULL) {
            UVar13 = Transform__get_position(self_01,NULL);
            UVar14 = float2__op_Implicit(UVar13._0_8_,NULL);
            if (self_02->body != NULL) {
              pAVar9 = self_02->body->_transform;
              if (pAVar9 == NULL) goto LAB_0743a590;
              pAVar9->position = UVar14;
            }
            ppVVar10 = &self->_moveYTween;
            iVar8 = 0x1a;
            if (UVar14.y <= fVar11 + fVar12) {
              iVar8 = 0x1b;
            }
            if (*ppVVar10 != NULL) {
              MultiTargetTween__Stop(*ppVVar10,NULL);
            }
            pVVar3 = (PhaserTweens_TweenConfig *)
                     object_new(TweenConfig_TypeInfo);
            TweenConfig___ctor(pVVar3,NULL);
            pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
            if (pAVar4 != NULL) {
              lVar5 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar4 + 0x40));
              if (lVar5 == 0) goto LAB_0743a594;
              if (pAVar4->length == 0) goto LAB_0743a5a0;
              pAVar4->items[0] = self;
              if (pVVar3 != NULL) {
                pVVar3->targets = pAVar4;
                if (self->_trueWeapon != NULL) {
                  NStack_78.hasValue = false;
                  NStack_78._1_3_ = 0;
                  NStack_78.value = 0.0;
                  Nullable_float____ctor
                            ((Nullable_float)&NStack_78,
                             (self->_targetPos).y + self->_trueWeapon->_bombArcYOffset,
                             _MI_Nullable_float___ctor__);
                  pDVar1 = TweenCallback_TypeInfo;
                  pVVar3->y = NStack_78;
                  fVar11 = *(float *)((long)self_00 + 0x18);
                  pVVar3->ease = iVar8;
                  pVVar3->duration = fVar11 * 0.75;
                  pDVar6 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
                  TweenCallback___ctor
                            (pDVar6,self_00,(int)_MI___c__DisplayClass12_0__MoveFirstArc_b__1__,
                             NULL);
                  pVVar3->onComplete = pDVar6;
                  if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                  }
                  pVVar2 = Tweens__Add(pVVar3,NULL);
                  *ppVVar10 = pVVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0743a590:
  throw_null();
}
//@@ 0743a8ec Wilson.Objects.Projectiles.MeltaBombProjectile$$MoveToGroundTarget
void MeltaBombProjectile__MoveToGroundTarget
               (MeltaBombProjectile *self,float fullDuration,void *a2)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  void *a2_00;
  PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar2;
  long lVar3;
  DG_Tweening_TweenCallback *self_01;
  PhaserTweens_MultiTargetTween *pVVar4;
  undefined8 uVar5;
  PhaserTweens_MultiTargetTween **ppVVar6;
  Nullable_float NStack_60;
  Nullable_float NStack_58;
  ppVVar6 = &self->_moveYTween;
  if (*ppVVar6 != NULL) {
    MultiTargetTween__Kill(*ppVVar6,NULL);
  }
  if (self->_moveXTween != NULL) {
    MultiTargetTween__Kill(self->_moveXTween,NULL);
  }
  self_00 = (PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(self_00,NULL);
  pAVar2 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if (pAVar2 != NULL) {
    lVar3 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar2 + 0x40));
    if (lVar3 == 0) {
      uVar5 = func_0x03688374();
      throw_exc(uVar5,0);
    }
    if (pAVar2->length == 0) {
      throw_range();
    }
    pAVar2->items[0] = self;
    if (self_00 != NULL) {
      self_00->targets = pAVar2;
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_58,(self->_targetPos).x,_MI_Nullable_float___ctor__);
      a2_00 = _MI_Nullable_float___ctor__;
      NStack_60.hasValue = false;
      NStack_60._1_3_ = 0;
      NStack_60.value = 0.0;
      self_00->x = NStack_58;
      Nullable_float____ctor((Nullable_float)&NStack_60,(self->_targetPos).y,a2_00);
      pDVar1 = TweenCallback_TypeInfo;
      self_00->y = NStack_60;
      self_00->ease = 0x14;
      self_00->duration = fullDuration * 0.25;
      self_01 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
      TweenCallback___ctor(self_01,self,(int)_MI__MoveToGroundTarget_b__13_0__,NULL);
      self_00->onComplete = self_01;
      if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
      }
      pVVar4 = Tweens__Add(self_00,NULL);
      *ppVVar6 = pVVar4;
      return;
    }
  }
  throw_null();
}
//@@ 0743ab00 Wilson.Objects.Projectiles.MeltaBombProjectile$$StartFlashing
void MeltaBombProjectile__StartFlashing
               (MeltaBombProjectile *self,void *a1)
{
  int loops;
  void *self_00;
  UnityEngine_SpriteRenderer *target;
  void *pvVar1;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  MeltaBombWeapon *pWVar3;
  float fVar4;
  if ((bRam000000000864e886 & 1) == 0) {
    bRam000000000864e886 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass14_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    pWVar3 = self->_trueWeapon;
    if (pWVar3 != NULL) {
      fVar4 = pWVar3->_baseExplosionDelayMs;
      loops = pWVar3->_flashesAmount << 1;
      *(undefined8 *)((long)self_00 + 0x10) = 0x3f80000000000000;
      target = self->_renderer;
      *(undefined4 *)((long)self_00 + 0x20) = 0x3e333333;
      pvVar1 = DOTweenModuleSprite__DOColor
                         (target,pWVar3->_flashColour,(fVar4 / (float)loops) * 0.001,NULL);
      pvVar1 = TweenSettingsExtensions__SetLoops_object_
                         (pvVar1,loops,1,_MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
      self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor
                (self_01,self_00,(int)_MI___c__DisplayClass14_0__StartFlashing_b__0__,NULL);
      pDVar2 = TweenSettingsExtensions__OnStepComplete_object_
                         (pvVar1,self_01,
                          _MI_OnStepComplete_TweenerCore_Color__Color__ColorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_flashTween = pDVar2;
      return;
    }
  }
  throw_null();
}
//@@ 0743ac84 Wilson.Objects.Projectiles.MeltaBombProjectile$$Explode
void MeltaBombProjectile__Explode(MeltaBombProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  MeltaBombWeapon *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 position;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  self_01 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    position = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_0743ad00;
      pAVar1->position = position;
    }
    if (self_01 != NULL) {
      MeltaBombWeapon__SpawnBombExplosionAt(self_01,position,NULL);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
LAB_0743ad00:
  throw_null();
}
//@@ 0743ad04 Wilson.Objects.Projectiles.MeltaBombProjectile$$Despawn
void MeltaBombProjectile__Despawn(MeltaBombProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_angleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_flashTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_moveXTween != NULL) {
    MultiTargetTween__Kill(self->_moveXTween,NULL);
  }
  if (self->_moveYTween != NULL) {
    MultiTargetTween__Kill(self->_moveYTween,NULL);
  }
  if (self->_scaleGrenadeTween != NULL) {
    MultiTargetTween__Kill(self->_scaleGrenadeTween,NULL);
  }
  if (self->_explosionTimer != NULL) {
    Timer__Cancel(self->_explosionTimer,NULL);
  }
  if (self->_tintTimer != NULL) {
    Timer__Cancel(self->_tintTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0743ada4 Wilson.Objects.Projectiles.MeltaBombProjectile$$.ctor
void MeltaBombProjectile___ctor(MeltaBombProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e887 & 1) == 0) {
    bRam000000000864e887 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743adfc Wilson.Objects.Projectiles.MeltaBombProjectile$$<MoveToGroundTarget>b__13_0
void MeltaBombProjectile___MoveToGroundTarget_b__13_0
               (MeltaBombProjectile *self,void *a1)
{
  void *a2;
  void *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  void *a1_00;
  float fVar1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  if ((bRam000000000864e888 & 1) == 0) {
    bRam000000000864e888 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  fVar1 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = (fVar1 + -0.5) * 200.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      value = Transform__get_position(self_01,NULL);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      pUStack_38 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1398,self_00,0.0,10,0.0,NStack_40,pUStack_38,NULL);
      MeltaBombProjectile__StartFlashing(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0743b8ac Wilson.Objects.Projectiles.MordantEarthProjectile$$InitProjectile
void MordantEarthProjectile__InitProjectile
               (MordantEarthProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MordantEarthWeapon_c *pWVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_Sprite *pUVar4;
  Weapon *pVVar5;
  MordantEarthWeapon *pWVar6;
  BaseBody *pBVar7;
  float fVar8;
  UnityEngine_Rect UVar9;
  UnityEngine_Rect UVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  pWVar2 = MordantEarthWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_mordantEarthWeapon = NULL;
    pVVar5 = NULL;
  }
  else {
    bVar1 = MordantEarthWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (MordantEarthWeapon *)weapon;
      if (*(MordantEarthWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MordantEarthWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_mordantEarthWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar5 = NULL;
    }
    else {
      pVVar5 = weapon;
      if (*(MordantEarthWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar5 = NULL;
      }
    }
  }
  self->_index = index;
  NulnOilProjectile__InitProjectile
            ((NulnOilProjectile *)self,pool,weapon,index,a4);
  self->_isPuddleMoving = false;
  pUVar3 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((pUVar3 != NULL) &&
     (pUVar4 = SpriteRenderer__get_sprite(pUVar3,NULL), pUVar4 != NULL))
  {
    UVar9 = Sprite__get_textureRect(pUVar4,NULL);
    pUVar3 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if ((pUVar3 != NULL) &&
       (pUVar4 = SpriteRenderer__get_sprite(pUVar3,NULL), pUVar4 != NULL
       )) {
      UVar10 = Sprite__get_textureRect(pUVar4,NULL);
      pBVar7 = self->body;
      uStack_58 = 0;
      fVar8 = UVar10.m_Height * 0.4;
      Nullable_float____ctor
                ((Nullable_float)&uStack_58,UVar9.m_Width * 0.5 - fVar8,_MI_Nullable_float___ctor__)
      ;
      uStack_60 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_60,UVar9.m_Height * 0.5 - fVar8,_MI_Nullable_float___ctor__
                );
      if (pBVar7 != NULL) {
        (*pBVar7->klass->vt_setCircle)
                  (fVar8,pBVar7,uStack_58,uStack_60,0,pBVar7->klass->mi_setCircle);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0743c1e8 Wilson.Objects.Projectiles.MordantEarthProjectile$$InternalUpdate
void MordantEarthProjectile__InternalUpdate
               (MordantEarthProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  char cVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Material *self_00;
  void *extraout_x1;
  ArcadeTransform *pAVar4;
  CharacterController *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 UVar13;
  if ((bRam000000000864e88f & 1) == 0) {
    bRam000000000864e88f = 1;
    a1 = extraout_x1;
  }
  NulnOilProjectile__InternalUpdate((NulnOilProjectile *)self,a1);
  if ((self->_hasLanded == false) || (self->_isPuddleMoving == false)) {
    return;
  }
  if ((self->_weapon != NULL) &&
     ((self_01 = self->_weapon->Owner,
      self_01 != NULL &&
      (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
      pUVar3 != NULL)))) {
    UVar10 = Transform__get_position(pUVar3,NULL);
    UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar4 = self_01->body->_transform;
      if (pAVar4 == NULL) goto LAB_0743c510;
      (pAVar4->position).x = UVar11.x;
      (pAVar4->position).y = UVar11.y;
    }
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar3 != NULL) {
      UVar10 = Transform__get_position(pUVar3,NULL);
      UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_0743c510;
        (pAVar4->position).x = UVar12.x;
        (pAVar4->position).y = UVar12.y;
      }
      v.x = UVar11.x - UVar12.x;
      v.y = UVar11.y - UVar12.y;
      UVar13 = float2__op_Implicit(v,NULL);
      cVar2 = cRam000000000862ef6c;
      fVar5 = UVar13.y;
      self->_currentPuddleDirection = UVar13;
      if (cVar2 == '\0') {
        fVar6 = (self->_currentPuddleDirection).x;
        fVar5 = (self->_currentPuddleDirection).y;
        cRam000000000862ef6c = '\x01';
      }
      else {
        fVar6 = UVar13.x;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar5 = SQRT(fVar6 * fVar6 + fVar5 * fVar5);
      if (fVar5 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar13 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar13.x = (self->_currentPuddleDirection).x / fVar5;
        UVar13.y = (self->_currentPuddleDirection).y / fVar5;
      }
      self->_currentPuddleDirection = UVar13;
      if (self->_mordantEarthWeapon != NULL) {
        fVar5 = MordantEarthWeapon__get_PuddleMoveSpeed(self->_mordantEarthWeapon,NULL);
        velocity.x = fVar5 * 0.01 * UVar13.x;
        velocity.y = fVar5 * 0.01 * UVar13.y;
        Projectile__SetVelocity
                  ((Projectile *)self,velocity,NULL);
        fVar5 = (float)func_0x07bc5d20((self->_currentPuddleDirection).y,
                                       (self->_currentPuddleDirection).x);
        fVar8 = self->puddleLookAngle;
        fVar6 = fVar5 * 57.29578 - fVar8;
        fVar6 = fVar6 + (float)(int)(fVar6 / 360.0) * -360.0;
        fVar5 = 360.0;
        if (fVar6 <= 360.0) {
          fVar5 = fVar6;
        }
        fVar9 = 0.0;
        if (0.0 <= fVar6) {
          fVar9 = fVar5;
        }
        fVar5 = fVar9 + -360.0;
        if (fVar9 <= 180.0) {
          fVar5 = fVar9;
        }
        if (fVar5 == 0.0) {
          return;
        }
        fVar9 = self->puddleTurnSpeed;
        fVar6 = Time__get_deltaTime(NULL);
        pUVar3 = self->_rockPFXTransform;
        fVar9 = (fVar9 * fVar6) / ABS(fVar5);
        fVar6 = 1.0;
        if (fVar9 <= 1.0) {
          fVar6 = fVar9;
        }
        fVar7 = 0.0;
        if (0.0 <= fVar9) {
          fVar7 = fVar6;
        }
        fVar8 = fVar8 + fVar5 * fVar7;
        self->puddleLookAngle = fVar8;
        auVar1._4_8_ = 0;
        auVar1._0_4_ = fVar8 * 0.017453292;
        value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL)
        ;
        if (pUVar3 != NULL) {
          Transform__set_rotation(pUVar3,value,NULL);
          if ((UnityEngine_Renderer *)self->_puddleRenderer != NULL) {
            self_00 = Renderer__get_material
                                ((UnityEngine_Renderer *)self->_puddleRenderer,NULL);
            if (*(int *)&MordantEarthProjectile_TypeInfo->field_0xe4 == 0) {
            }
            if (self_00 != NULL) {
              Material__SetFloat(self_00,MordantEarthProjectile_TypeInfo->statics->
                                         _maskFadeAnglePropertyId,self->puddleLookAngle,NULL)
              ;
              return;
            }
          }
        }
      }
    }
  }
LAB_0743c510:
  throw_null();
}
//@@ 0743c774 Wilson.Objects.Projectiles.MordantEarthProjectile$$Despawn
void MordantEarthProjectile__Despawn
               (MordantEarthProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  self->_isPuddleMoving = false;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  Projectile__SetVelocity
            ((Projectile *)self,
             **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL);
  pDVar1 = self->_puddleScaleTween;
  a1_00 = extraout_x1;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1_00 = extraout_x1_00;
  }
  pDVar1 = self->_poolTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1_00 = extraout_x1_01;
  }
  pDVar1 = self->_poolStartTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    a1_00 = extraout_x1_02;
  }
  NulnOilProjectile__Despawn((NulnOilProjectile *)self,a1_00);
  return;
}
//@@ 0743caa0 Wilson.Objects.Projectiles.MordantEarthProjectile$$SetupVFX
void MordantEarthProjectile__SetupVFX
               (MordantEarthProjectile *self,void *a1)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  int iVar2;
  UnityEngine_Renderer *pUVar3;
  PhaserScene *pPVar4;
  ArcadeSprite *pAVar5;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  if (self->_mordantEarthWeapon != NULL) {
    iVar2 = MordantEarthWeapon__get_PuddleFloorDepth(self->_mordantEarthWeapon,NULL);
    if ((UnityEngine_Renderer *)self->_puddleRenderer != NULL) {
      Renderer__set_sortingOrder
                ((UnityEngine_Renderer *)self->_puddleRenderer,iVar2 + 1,NULL);
      if ((UnityEngine_Component *)self->_rockTrailPFX != NULL) {
        pUVar3 = Component__GetComponent_object_
                           ((UnityEngine_Component *)self->_rockTrailPFX,
                            _MI_GetComponent_ParticleSystemRenderer___);
        if ((UnityEngine_Renderer *)self->_puddleRenderer != NULL) {
          iVar2 = Renderer__get_sortingOrder
                            ((UnityEngine_Renderer *)self->_puddleRenderer,NULL);
          if (pUVar3 != NULL) {
            Renderer__set_sortingOrder(pUVar3,iVar2 + 1,NULL);
            if ((UnityEngine_Component *)self->_rockBurstPFX != NULL) {
              pUVar3 = Component__GetComponent_object_
                                 ((UnityEngine_Component *)self->_rockBurstPFX,
                                  _MI_GetComponent_ParticleSystemRenderer___);
              if ((UnityEngine_Renderer *)self->_puddleRenderer != NULL) {
                iVar2 = Renderer__get_sortingOrder
                                  ((UnityEngine_Renderer *)self->_puddleRenderer,NULL);
                if (pUVar3 != NULL) {
                  Renderer__set_sortingOrder(pUVar3,iVar2 + 2,NULL);
                  if ((UnityEngine_Renderer *)self->_puddleRenderer != NULL)
                  {
                    Renderer__set_enabled
                              ((UnityEngine_Renderer *)self->_puddleRenderer,false,NULL);
                    pAVar5 = self->_dropletSprite;
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar1 = Object__op_Equality((UnityEngine_Object *)pAVar5,
                                                NULL,NULL);
                    if (bVar1) {
                      if (cRam000000000862ef70 == '\0') {
                        cRam000000000862ef70 = '\x01';
                      }
                      pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      pAVar5 = RenderingExtensions__AddArcadeSprite
                                         ((UnityEngine_MonoBehaviour *)self,pos,_STR__WS_VFX_,
                                          _STR__VFX_MordantEarth_Droplet_,NULL);
                      self->_dropletSprite = pAVar5;
                    }
                    if (self->_dropletSprite != NULL) {
                      ArcadeSprite__setVisible(self->_dropletSprite,true,NULL);
                      pAVar5 = self->_dropletSprite;
                      pPVar4 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
                      if (((pPVar4 != NULL) &&
                          (pPVar4->_renderer != NULL)) &&
                         (iVar2 = func_0x06ec0e78(0,self,*(undefined4 *)(pPVar4->_renderer + 0x1c),0
                                                 ), pAVar5 != NULL)) {
                        ArcadeSprite__setDepth(pAVar5,iVar2,NULL);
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
  }
  throw_null();
}
//@@ 0743ccec Wilson.Objects.Projectiles.MordantEarthProjectile$$RemoveSplash
void MordantEarthProjectile__RemoveSplash
               (MordantEarthProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  SpriteAnimation *x;
  if ((bRam000000000864e891 & 1) == 0) {
    bRam000000000864e891 = 1;
    a1 = extraout_x1;
  }
  x = self->_splashAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if ((self->_splashAnimation != NULL) &&
       (self_00 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_splashAnimation,NULL),
       self_00 != NULL)) {
      GameObject__SetActive(self_00,false,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0743cd80 Wilson.Objects.Projectiles.MordantEarthProjectile$$Land
void MordantEarthProjectile__Land(MordantEarthProjectile *self,void *a1)
{
  int iVar1;
  undefined1 auVar2 [12];
  SoundManager_c *pVVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *self_00;
  Weapon *pVVar7;
  void *pvVar8;
  void *pvVar9;
  System_Action *pSVar10;
  UnityEngine_GameObject *self_01;
  CharacterController *pVVar11;
  PhaserScene *pPVar12;
  UnityEngine_Transform *pUVar13;
  TimerSystem_Timer *pVVar14;
  UnityEngine_Material *pUVar15;
  DG_Tweening_TweenCallback *self_02;
  DG_Tweening_Tween *pDVar16;
  void *extraout_x1;
  GameManager *self_03;
  long lVar17;
  ArcadeTransform *pAVar18;
  UnityEngine_SpriteRenderer *pUVar19;
  SpriteAnimation *pVVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  Unity_Mathematics_float2 UVar26;
  Unity_Mathematics_float2 UVar27;
  Unity_Mathematics_float2 v;
  UnityEngine_Quaternion value;
  FrameAnimationData *pVStack_68;
  UnityEngine_Vector2 UVar28;
  if ((bRam000000000864e892 & 1) == 0) {
    bRam000000000864e892 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass20_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->_hasLanded != false) {
      return;
    }
    self->_hasLanded = true;
    if (self->_dropletSprite != NULL) {
      ArcadeSprite__setVisible(self->_dropletSprite,false,NULL);
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      Projectile__SetVelocity
                ((Projectile *)self,
                 **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL);
      if (self->_objectsHit != NULL) {
        HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
        if (self->body != NULL) {
          self->body->_enable = true;
          pVVar7 = self->_weapon;
          if (pVVar7 != NULL) {
            fVar21 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
            ArcadeSprite__setScale((ArcadeSprite *)self,fVar21,(Nullable_float)0x0,NULL);
            if (self->_splashAnimationKeys != NULL) {
              iVar6 = self->_splashAnimationKeys->_size;
              if (0 < iVar6) {
                iVar6 = Random__Range(0,iVar6,NULL);
                if (self->_splashAnimationKeys == NULL) goto LAB_0743d7c4;
                pvVar8 = List_object___get_Item
                                   (self->_splashAnimationKeys,iVar6,_MI_List_string__get_Item__);
                self->_currentAnimVariantKey = pvVar8;
                if (self->_splashAnimation == NULL)
                goto LAB_0743d7c4;
                BaseSpriteAnimation__SetAnimation
                          ((BaseSpriteAnimation *)self->_splashAnimation,
                           self->_currentAnimVariantKey,NULL);
                pVVar20 = self->_splashAnimation;
                if (pVVar20 == NULL) goto LAB_0743d7c4;
                pvVar8 = self->_currentAnimVariantKey;
                if (cRam000000000864768b == '\0') {
                  cRam000000000864768b = '\x01';
                }
                pvVar9 = pVVar20->_animations;
                pVStack_68 = NULL;
                if (pvVar9 == NULL) goto LAB_0743d7c4;
                bVar5 = Dictionary_object__object___TryGetValue
                                  (pvVar9,pvVar8,&pVStack_68,
                                   _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                if (bVar5) {
                  if (pVStack_68 == NULL)
                  goto LAB_0743d7c4;
                  FrameAnimationData__ClearCallbacks(pVStack_68,NULL);
                }
                pVVar20 = self->_splashAnimation;
                pvVar8 = self->_currentAnimVariantKey;
                pSVar10 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar10,self,(int)_MI_RemoveSplash__,NULL);
                if (pVVar20 == NULL) goto LAB_0743d7c4;
                if (cRam0000000008647432 == '\0') {
                  cRam0000000008647432 = '\x01';
                }
                pvVar9 = pVVar20->_animations;
                pVStack_68 = NULL;
                if (pvVar9 == NULL) goto LAB_0743d7c4;
                bVar5 = Dictionary_object__object___TryGetValue
                                  (pvVar9,pvVar8,&pVStack_68,
                                   _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                if (bVar5) {
                  if (pVStack_68 == NULL)
                  goto LAB_0743d7c4;
                  FrameAnimationData__AddCompletionCallback(pVStack_68,pSVar10,NULL);
                }
                if ((self->_splashAnimation == NULL) ||
                   (self_01 = Component__get_gameObject
                                        ((UnityEngine_Component *)self->_splashAnimation,NULL
                                        ), self_01 == NULL))
                goto LAB_0743d7c4;
                GameObject__SetActive(self_01,true,NULL);
              }
              pUVar19 = self->_splashRenderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetVisible(pUVar19,true,NULL);
              if ((self->_weapon != NULL) &&
                 (pVVar11 = self->_weapon->Owner,
                 pVVar11 != NULL)) {
                pUVar19 = self->_splashRenderer;
                iVar6 = CharacterController__get_Depth(pVVar11,NULL);
                self_03 = GM_TypeInfo->statics->Core;
                if ((self_03 != NULL) &&
                   ((pPVar12 = GameManager__get_scene(self_03,NULL),
                    pPVar12 != NULL &&
                    (pPVar12->_renderer != NULL)))) {
                  iVar1 = *(int *)(pPVar12->_renderer + 0x1c);
                  if (iVar1 < 0) {
                    iVar1 = iVar1 + 1;
                  }
                  RenderingExtensions__SetDepth(pUVar19,iVar6 + (iVar1 >> 1),NULL);
                  pUVar13 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (cRam000000000862eddc == '\0') {
                    cRam000000000862eddc = '\x01';
                  }
                  pVVar7 = self->_weapon;
                  if (pVVar7 != NULL) {
                    lVar17 = *(long *)(_Vector3_TypeInfo + 0xb8);
                    fVar23 = *(float *)(lVar17 + 0x10);
                    fVar22 = *(float *)(lVar17 + 0x14);
                    fVar24 = *(float *)(lVar17 + 0xc);
                    fVar21 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
                    if (pUVar13 != NULL) {
                      UVar25.z = fVar22 * fVar21;
                      UVar25.y = fVar23 * fVar21;
                      UVar25.x = fVar24 * fVar21;
                      Transform__set_localScale(pUVar13,UVar25,NULL);
                      if (self->_hitboxTimer != NULL)
                      {
                        Timer__Cancel(self->_hitboxTimer,NULL);
                      }
                      if (self->_weapon != NULL) {
                        fVar21 = Weapon__get_HitBoxDelay(self->_weapon,NULL);
                        pSVar10 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar10,self_00,(int)_MI___c__DisplayClass20_0__Land_b__0__,
                                      NULL);
                        pVVar14 = TimerHelper__RegisterMillis
                                            (fVar21,pSVar10,NULL,true,false,
                                             NULL,0,NULL);
                        self->_hitboxTimer = pVVar14;
                        iVar6 = self->_index;
                        pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(pvVar8,NULL);
                        if (iVar6 == 0) {
                          pVStack_68 = NULL;
                          Nullable_float____ctor
                                    ((Nullable_float)&pVStack_68,1.0,_MI_Nullable_float___ctor__);
                          if (pvVar8 == NULL) goto LAB_0743d7c4;
                          *(FrameAnimationData **)((long)pvVar8 + 0x14) =
                               pVStack_68;
                          pVVar3 = SoundManager_TypeInfo;
                          *(float *)((long)pvVar8 + 0x20) =
                               (float)(self->_indexInWeapon * 0x32 + -200);
                          if (*(int *)&pVVar3->field_0xe4 == 0) {
                          }
                          iVar6 = 0x1e1b;
                        }
                        else {
                          pVStack_68 = NULL;
                          Nullable_float____ctor
                                    ((Nullable_float)&pVStack_68,1.0,_MI_Nullable_float___ctor__);
                          if (pvVar8 == NULL) goto LAB_0743d7c4;
                          *(FrameAnimationData **)((long)pvVar8 + 0x14) =
                               pVStack_68;
                          pVVar3 = SoundManager_TypeInfo;
                          *(float *)((long)pvVar8 + 0x20) =
                               (float)(self->_indexInWeapon * 0x32 + -200);
                          if (*(int *)&pVVar3->field_0xe4 == 0) {
                          }
                          iVar6 = 0x1e1c;
                        }
                        SoundManager__PlaySound
                                  (iVar6,pvVar8,200.0,0xc,0.0,(Nullable_int)0x0,
                                   NULL,NULL);
                        if (((self->_weapon != NULL) &&
                            (pVVar11 = self->_weapon->Owner,
                            pVVar11 !=
                            NULL)) &&
                           (pUVar13 = ArcadeSprite__get_CachedTrans
                                                ((ArcadeSprite *)pVVar11,NULL),
                           pUVar13 != NULL)) {
                          UVar25 = Transform__get_position(pUVar13,NULL);
                          UVar26 = float2__op_Implicit(UVar25._0_8_,NULL);
                          if (pVVar11->body != NULL) {
                            pAVar18 = pVVar11->body->_transform;
                            if (pAVar18 == NULL) goto LAB_0743d7c4;
                            (pAVar18->position).x = UVar26.x;
                            (pAVar18->position).y = UVar26.y;
                          }
                          pUVar13 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                          if (pUVar13 != NULL) {
                            UVar25 = Transform__get_position(pUVar13,NULL);
                            UVar27 = float2__op_Implicit(UVar25._0_8_,NULL);
                            if (self->body != NULL) {
                              pAVar18 = self->body->_transform;
                              if (pAVar18 == NULL) goto LAB_0743d7c4;
                              (pAVar18->position).x = UVar27.x;
                              (pAVar18->position).y = UVar27.y;
                            }
                            v.x = UVar26.x - UVar27.x;
                            v.y = UVar26.y - UVar27.y;
                            UVar28 = float2__op_Implicit(v,NULL);
                            cVar4 = cRam000000000862ef6c;
                            fVar21 = UVar28.y;
                            self->_currentPuddleDirection = UVar28;
                            if (cVar4 == '\0') {
                              fVar22 = (self->_currentPuddleDirection).x;
                              fVar21 = (self->_currentPuddleDirection).y;
                              cRam000000000862ef6c = '\x01';
                            }
                            else {
                              fVar22 = UVar28.x;
                            }
                            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                            }
                            fVar21 = SQRT(fVar22 * fVar22 + fVar21 * fVar21);
                            if (fVar21 <= 1e-05) {
                              if (cRam000000000862ef70 == '\0') {
                                cRam000000000862ef70 = '\x01';
                              }
                              UVar28 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
                            }
                            else {
                              UVar28.x = (self->_currentPuddleDirection).x / fVar21;
                              UVar28.y = (self->_currentPuddleDirection).y / fVar21;
                            }
                            self->_currentPuddleDirection = UVar28;
                            fVar21 = (float)func_0x07bc5d20((ulong)UVar28 >> 0x20);
                            pUVar13 = self->_rockPFXTransform;
                            self->puddleLookAngle = fVar21 * 57.29578;
                            auVar2._4_8_ = 0;
                            auVar2._0_4_ = fVar21 * 57.29578 * 0.017453292;
                            value = Quaternion__Internal_FromEulerRad
                                              ((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
                            if (pUVar13 != NULL) {
                              Transform__set_rotation(pUVar13,value,NULL);
                              if ((UnityEngine_Renderer *)self->_puddleRenderer !=
                                  NULL) {
                                pUVar15 = Renderer__get_material
                                                    ((UnityEngine_Renderer *)self->_puddleRenderer,
                                                     NULL);
                                if (*(int *)&MordantEarthProjectile_TypeInfo->field_0xe4 == 0) {
                                }
                                if (pUVar15 != NULL) {
                                  Material__SetFloat(pUVar15,MordantEarthProjectile_TypeInfo->
                                                             statics->_maskFadeAnglePropertyId,
                                                     self->puddleLookAngle,NULL);
                                  if (self->_mordantEarthWeapon !=
                                      NULL) {
                                    fVar21 = self->_mordantEarthWeapon->puddleMoveDelay;
                                    pSVar10 = (System_Action *)object_new(Action_TypeInfo);
                                    Action___ctor(pSVar10,self_00,
                                                  (int)_MI___c__DisplayClass20_0__Land_b__1__,
                                                  NULL);
                                    TimerHelper__RegisterMillis
                                              (fVar21,pSVar10,NULL,false,false,
                                               NULL,0,NULL);
                                    if ((UnityEngine_Renderer *)self->_puddleRenderer !=
                                        NULL) {
                                      Renderer__set_enabled
                                                ((UnityEngine_Renderer *)self->_puddleRenderer,true,
                                                 NULL);
                                      if (((UnityEngine_Renderer *)self->_puddleRenderer !=
                                           NULL) &&
                                         (pUVar15 = Renderer__get_material
                                                              ((UnityEngine_Renderer *)
                                                               self->_puddleRenderer,NULL),
                                         pUVar15 != NULL)) {
                                        Material__SetFloat(pUVar15,MordantEarthProjectile_TypeInfo->
                                                                   statics->_alphaPropertyId,0.0,
                                                           NULL);
                                        pVVar7 = self->_weapon;
                                        if (pVVar7 != NULL
                                           ) {
                                          fVar22 = (float)(*pVVar7->klass->vt_PDuration)
                                                                    (pVVar7,pVVar7->klass->
                                                                            mi_PDuration);
                                          fVar22 = fVar22 - self->_puddleFadeInMS;
                                          fVar21 = 0.0;
                                          if (0.0 <= fVar22) {
                                            fVar21 = fVar22;
                                          }
                                          *(float *)((long)self_00 + 0x18) = fVar21;
                                          if (self->_poolTween != NULL) {
                                            TweenExtensions__Kill
                                                      (self->_poolTween,false,NULL);
                                          }
                                          if (self->_poolStartTween != NULL) {
                                            TweenExtensions__Kill
                                                      (self->_poolStartTween,false,NULL);
                                          }
                                          pvVar8 = (void *)object_new(_DOGetter_float__TypeInfo);
                                          DOGetter_float____ctor
                                                    (pvVar8,self_00,
                                                     (int)_MI___c__DisplayClass20_0__Land_b__2__,
                                                     NULL);
                                          pvVar9 = (void *)object_new(_DOSetter_float__TypeInfo);
                                          DOSetter_float____ctor
                                                    (pvVar9,self_00,
                                                     (int)_MI___c__DisplayClass20_0__Land_b__3__,
                                                     NULL);
                                          fVar21 = self->_puddleFadeInMS;
                                          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                                          }
                                          pvVar8 = DOTween__To(pvVar8,pvVar9,1.0,fVar21 * 0.001,
                                                               NULL);
                                          pvVar8 = TweenSettingsExtensions__SetEase_object_
                                                             (pvVar8,3,
                                                  _MI_SetEase_TweenerCore_float__float__FloatOptions____
                                                  );
                                          self_02 = (DG_Tweening_TweenCallback *)
                                                    object_new(TweenCallback_TypeInfo);
                                          TweenCallback___ctor
                                                    (self_02,self_00,
                                                     (int)_MI___c__DisplayClass20_0__Land_b__4__,
                                                     NULL);
                                          pDVar16 = TweenSettingsExtensions__OnComplete_object_
                                                              (pvVar8,self_02,
                                                  _MI_OnComplete_TweenerCore_float__float__FloatOptions____
                                                  );
                                          pDVar16 = TweenExtensions__SetGameId(pDVar16,NULL);
                                          self->_poolTween = pDVar16;
                                          self->_poolStartTween = pDVar16;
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
LAB_0743d7c4:
  throw_null();
}
//@@ 0743d7d0 Wilson.Objects.Projectiles.MordantEarthProjectile$$.ctor
void MordantEarthProjectile___ctor(MordantEarthProjectile *self,void *a1)
{
  (self->_currentPuddleDirection).x = 0.0;
  (self->_currentPuddleDirection).y = 0.0;
  self->_puddleFadeInMS = 250.0;
  self->puddleTurnSpeed = 100.0;
  NulnOilProjectile___ctor((NulnOilProjectile *)self,a1);
  return;
}
//@@ 0743d918 Wilson.Objects.Projectiles.MordantEarthProjectile$$.cctor
void MordantEarthProjectile___cctor(void *a0)
{
  System_String *name;
  int iVar1;
  iVar1 = Shader__PropertyToID(_STR___MaskFadeAngle_,NULL);
  name = _STR___Alpha_;
  MordantEarthProjectile_TypeInfo->statics->_maskFadeAnglePropertyId = iVar1;
  iVar1 = Shader__PropertyToID(name,NULL);
  MordantEarthProjectile_TypeInfo->statics->_alphaPropertyId = iVar1;
  return;
}
//@@ 0743ba84 Wilson.Objects.Projectiles.NulnOilProjectile$$InitProjectile
void NulnOilProjectile__InitProjectile
               (NulnOilProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  UnityEngine_Vector3 forward;
  CameraExtensions_c *pVVar2;
  NulnOilWeapon_c *pWVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Camera *pUVar6;
  UnityEngine_Transform *pUVar7;
  Stage *self_00;
  void *t;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar8;
  void *a1;
  void *a3;
  undefined8 extraout_x1;
  GameManager *pVVar9;
  ArcadeTransform *pAVar10;
  float *pfVar11;
  NulnOilWeapon *pWVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  BaseBody *pBVar14;
  ArcadeSprite *pAVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  Unity_Mathematics_float2 UVar21;
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 upwards;
  UnityEngine_Bounds UStack_b0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  Nullable_int NStack_80;
  undefined8 uStack_78;
  NStack_80.hasValue = false;
  NStack_80._1_3_ = 0;
  NStack_80.value = 0;
  uStack_78 = 0;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = NulnOilWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = NulnOilWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar12 = NULL;
    }
    else {
      pWVar12 = (NulnOilWeapon *)weapon;
      if (*(NulnOilWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != NulnOilWeapon_TypeInfo)
      {
        pWVar12 = NULL;
      }
    }
    self->_trueWeapon = pWVar12;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(NulnOilWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  pWVar12 = self->_trueWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pWVar12,NULL,NULL);
  if (bVar4) {
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  pUVar6 = Camera__get_main(NULL);
  self->_camera = pUVar6;
  if ((self->_camera != NULL) &&
     (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_camera,NULL),
     pUVar7 != NULL)) {
    UVar20 = Transform__get_position(pUVar7,NULL);
    ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
    pUVar13 = self->_splashRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(pUVar13,false,NULL);
    RenderingExtensions__SetAlpha(self->_splashRenderer,1.0,NULL);
    pUVar13 = self->_splashRenderer;
    iVar5 = func_0x06ec0e78(0,self,0,0);
    RenderingExtensions__SetDepth(pUVar13,iVar5,NULL);
    (*self->klass->vt_SetupVFX)(self,self->klass->mi_SetupVFX);
    pWVar12 = self->_trueWeapon;
    if ((pWVar12 != NULL) &&
       (self->_splashAnimationKeys != NULL)) {
      iVar5 = pWVar12->FiredIndex;
      if (self->_splashAnimationKeys->_size <= iVar5) {
        iVar5 = 0;
        pWVar12->FiredIndex = 0;
      }
      pBVar14 = self->body;
      self->_variantIndex = iVar5;
      if (pBVar14 != NULL) {
        fVar16 = (self->_colliderSizeBase).x;
        pBVar14->_enable = false;
        uStack_88 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_88,fVar16,_MI_Nullable_float___ctor__);
        uStack_90 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_90,(self->_colliderSizeBase).y,
                   _MI_Nullable_float___ctor__);
        (*pBVar14->klass->vt_setSize)(pBVar14,uStack_88,uStack_90,1,pBVar14->klass->mi_setSize);
        fVar16 = (self->_colliderSizeBase).x;
        pBVar14 = self->body;
        uStack_98 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_98,(self->_colliderSizeBase).y * -0.5,
                   _MI_Nullable_float___ctor__);
        if (pBVar14 != NULL) {
          (*pBVar14->klass->vt_setOffset)
                    (fVar16 * -0.5,pBVar14,uStack_98,pBVar14->klass->mi_setOffset);
          self->_hasLanded = false;
          self->_isDespawning = false;
          pUVar6 = self->_camera;
          self->_isCullable = false;
          pVVar2 = CameraExtensions_TypeInfo;
          self->_speed = 2.0;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          CameraExtensions__OrthographicBounds(&UStack_b0,pUVar6,NULL);
          fVar16 = Random__get_value(NULL);
          func_0x06ec0df0(UVar20.x +
                          (UStack_b0.m_Extents.x + UStack_b0.m_Extents.x) * (fVar16 + -0.5) * 0.5,
                          UVar20.y + (UStack_b0.m_Extents.y + UStack_b0.m_Extents.y) * 0.6,self,0);
          UVar20 = NulnOilProjectile__GetTargetPosition(self,a1);
          fVar19 = UVar20.z;
          fVar18 = UVar20.y;
          fVar16 = UVar20.x;
          if (self->_onlyTargetFloorTiles != false) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if ((pVVar9 == NULL) ||
               (self_00 = pVVar9->_stage, self_00 == NULL))
            goto LAB_0743c1e4;
            bVar4 = Stage__IsPointWithinSafeSpawnArea(self_00,UVar20._0_8_,NULL);
            if (!bVar4) {
              NStack_80 = NulnOilProjectile__GetNearestFloorTilePosition(self,UVar20,0.5,a3);
              if (((ulong)NStack_80 & 0xff) == 0) {
                (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
                return;
              }
              uStack_78 = extraout_x1;
              UVar20 = Nullable_Vector3___get_Value
                                 ((Nullable_int)&NStack_80,_MI_Nullable_Vector3__get_Value__);
              fVar19 = UVar20.z;
              fVar18 = UVar20.y;
              fVar16 = UVar20.x;
            }
          }
          pUVar13 = self->_splashRenderer;
          if (self->_canRandomlyFlipXVisuals == false) {
            bVar4 = false;
          }
          else {
            fVar17 = Random__get_value(NULL);
            bVar4 = fVar17 < 0.5;
          }
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetFlipX(pUVar13,bVar4,NULL);
          UVar20.y = fVar18;
          UVar20.x = fVar16;
          UVar20.z = fVar19;
          t = ShortcutExtensions__DOMove
                        (self->_cachedTransform,UVar20,self->_dropletFallDurationMs * 0.001,false,
                         NULL);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_01,self,(int)self->klass->mi_Land,NULL);
          pDVar8 = TweenSettingsExtensions__OnComplete_object_
                             (t,self_01,
                              _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
          self->_moveTween = pDVar8;
          pAVar15 = self->_dropletSprite;
          pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
          if (pUVar7 != NULL) {
            UVar20 = Transform__get_position(pUVar7,NULL);
            UVar21 = float2__op_Implicit(UVar20._0_8_,NULL);
            if (self->body != NULL) {
              pAVar10 = self->body->_transform;
              if (pAVar10 == NULL) goto LAB_0743c1e4;
              pAVar10->position = UVar21;
            }
            if (pAVar15 != NULL) {
              func_0x06ec0df0(pAVar15,0);
              if (self->_cachedTransform != NULL) {
                UVar20 = Transform__get_position(self->_cachedTransform,NULL);
                if ((self->_dropletSprite != NULL) &&
                   (pUVar13 = ArcadeSprite__get_Rend(self->_dropletSprite,NULL),
                   pUVar13 != NULL)) {
                  pUVar7 = Component__get_transform((UnityEngine_Component *)pUVar13,NULL);
                  if (cRam000000000862ed11 == '\0') {
                    cRam000000000862ed11 = '\x01';
                  }
                  forward = *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48);
                  if (cRam000000000862f4d2 == '\0') {
                    cRam000000000862f4d2 = '\x01';
                  }
                  fVar16 = UVar20.x - fVar16;
                  fVar18 = UVar20.y - fVar18;
                  fVar19 = UVar20.z - fVar19;
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar17 = SQRT(fVar19 * fVar19 + fVar16 * fVar16 + fVar18 * fVar18);
                  if (fVar17 <= 1e-05) {
                    if (cRam000000000862ed10 == '\0') {
                      cRam000000000862ed10 = '\x01';
                    }
                    pfVar11 = *(float **)(_Vector3_TypeInfo + 0xb8);
                    fVar16 = *pfVar11;
                    fVar18 = pfVar11[1];
                    fVar19 = pfVar11[2];
                  }
                  else {
                    fVar16 = fVar16 / fVar17;
                    fVar18 = fVar18 / fVar17;
                    fVar19 = fVar19 / fVar17;
                  }
                  upwards.y = fVar18;
                  upwards.x = fVar16;
                  upwards.z = fVar19;
                  value = Quaternion__LookRotation(forward,upwards,NULL);
                  if (pUVar7 != NULL) {
                    Transform__set_rotation(pUVar7,value,NULL);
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
LAB_0743c1e4:
  throw_null();
}
//@@ 0743c514 Wilson.Objects.Projectiles.NulnOilProjectile$$InternalUpdate
void NulnOilProjectile__InternalUpdate(NulnOilProjectile *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  Geom_Rectangle *pVVar3;
  ArcadeTransform *pAVar4;
  Array_NulnOilProjectile_DamageZone *pAVar5;
  ArcadeSprite *pAVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector2 UVar13;
  UnityEngine_Vector2 UVar14;
  Unity_Mathematics_float2 UVar15;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_isDespawning != false) {
    return;
  }
  if (self->_hasLanded == false) {
    pAVar6 = self->_dropletSprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pAVar6,NULL,NULL);
    if (!bVar2) {
      return;
    }
    pAVar6 = self->_dropletSprite;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar12 = Transform__get_position(self_00,NULL);
      UVar15 = float2__op_Implicit(UVar12._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_0743c76c;
        pAVar4->position = UVar15;
      }
      if (pAVar6 != NULL) {
        func_0x06ec0df0(pAVar6,0);
        return;
      }
    }
  }
  else {
    pAVar5 = self->_damageZonesCached;
    if (pAVar5 != NULL) {
      uVar1 = pAVar5->length;
      if (0 < (int)uVar1) {
        uVar7 = 0;
        do {
          if (uVar1 <= uVar7) {
            throw_range();
          }
          if ((pAVar5->items[(int)uVar7] == NULL) ||
             (pVVar3 = pAVar5->items[(int)uVar7]->area,
             pVVar3 == NULL)) goto LAB_0743c76c;
          fVar8 = pVVar3->_x;
          fVar9 = pVVar3->_y;
          fVar10 = pVVar3->_width;
          fVar11 = pVVar3->_height;
          if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
          }
          VSDebug__DrawDebugRect
                    ((double)fVar8,(double)fVar9,(double)fVar10,(double)fVar11,
                     (UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
          uVar1 = pAVar5->length;
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)uVar1);
      }
      if (self->_targetZone == NULL) {
        return;
      }
      pVVar3 = self->_targetZone->area;
      if (pVVar3 != NULL) {
        fVar8 = pVVar3->_x;
        fVar9 = pVVar3->_y;
        fVar10 = pVVar3->_width;
        fVar11 = pVVar3->_height;
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        colour_00.b = 0.0;
        colour_00.a = 1.0;
        colour_00.r = 1.0;
        colour_00.g = 0.0;
        VSDebug__DrawDebugRect
                  ((double)fVar8,(double)fVar9,(double)fVar10,(double)fVar11,colour_00,NULL);
        if ((self->_targetZone != NULL) &&
           (pVVar3 = self->_targetZone->area,
           pVVar3 != NULL)) {
          UVar13 = Rectangle__get_PositionUnitySpace(pVVar3,NULL);
          if ((self->_targetZone != NULL) &&
             (pVVar3 = self->_targetZone->area,
             pVVar3 != NULL)) {
            UVar14 = Rectangle__get_PositionUnitySpace(pVVar3,NULL);
            colour.b = 0.0;
            colour.a = 1.0;
            colour.r = 0.0;
            colour.g = 1.0;
            VSDebug__DrawDebugCircle
                      ((double)UVar13.x,(double)UVar14.y,0.10000000149011612,colour,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0743c76c:
  throw_null();
}
//@@ 0743f0c8 Wilson.Objects.Projectiles.NulnOilProjectile$$SetupVFX
void NulnOilProjectile__SetupVFX(NulnOilProjectile *self,void *a1)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  int depth;
  PhaserScene *pPVar2;
  void *extraout_x1;
  ArcadeSprite *pAVar3;
  if ((bRam000000000864e8a2 & 1) == 0) {
    bRam000000000864e8a2 = 1;
    a1 = extraout_x1;
  }
  pAVar3 = self->_dropletSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pAVar3,NULL,NULL);
  if (bVar1) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pAVar3 = RenderingExtensions__AddArcadeSprite
                       ((UnityEngine_MonoBehaviour *)self,pos,_STR__WS_VFX_,
                        _STR__VFX_NulnOil_Projectile_A_,NULL);
    self->_dropletSprite = pAVar3;
  }
  if (self->_dropletSprite != NULL) {
    ArcadeSprite__setVisible(self->_dropletSprite,true,NULL);
    pAVar3 = self->_dropletSprite;
    pPVar2 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (depth = func_0x06ec0e78(0,self,*(undefined4 *)(pPVar2->_renderer + 0x1c),0),
       pAVar3 != NULL)) {
      ArcadeSprite__setDepth(pAVar3,depth,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0743f23c Wilson.Objects.Projectiles.NulnOilProjectile$$EvaporatePool
void NulnOilProjectile__EvaporatePool(NulnOilProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  Weapon *pVVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer *target;
  float fVar4;
  pDVar1 = self->_poolTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    target = self->_splashRenderer;
    fVar4 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
    pvVar3 = DOTweenModuleSprite__DOFade(target,0.0,fVar4 * 0.001,NULL);
    pvVar3 = TweenSettingsExtensions__SetEase_object_
                       (pvVar3,0xb,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar3,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_poolTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 0743e7ac Wilson.Objects.Projectiles.NulnOilProjectile$$GetTargetPosition
UnityEngine_Vector3
NulnOilProjectile__GetTargetPosition(NulnOilProjectile *self,void *a1)
{
  Geom_Rectangle_c *pVVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  System_Comparison_T_ *self_01;
  NulnOilProjectile *extraout_x0;
  NulnOilProjectile *self_02;
  NulnOilProjectile *extraout_x0_00;
  undefined8 uVar6;
  ArcadeTransform *pAVar7;
  Array_NulnOilProjectile_DamageZone *pAVar8;
  long lVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  ulong uVar12;
  Geom_Rectangle *pVVar13;
  long lVar14;
  CharacterController *pVVar15;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_03;
  Array_float *weights;
  int iVar16;
  NulnOilProjectile_DamageZone *pNVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar29;
  System_Guid SVar30;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  ArcadeSprite *pAStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  ArcadeSprite *pAStack_a0;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pAStack_a0 = NULL;
  if (self->_camera != NULL) {
    fVar23 = Camera__get_orthographicSize(self->_camera,NULL);
    if (self->_camera != NULL) {
      fVar24 = Camera__get_aspect(self->_camera,NULL);
      if ((self->_weapon != NULL) &&
         (pVVar15 = self->_weapon->Owner,
         pVVar15 != NULL)) {
        if (pVVar15->body == NULL) {
          pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar15,NULL);
          if (pUVar5 == NULL) goto LAB_0743ed80;
          UVar28 = Transform__get_position(pUVar5,NULL);
          fVar27 = UVar28.x;
          pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar15,NULL);
          if (pUVar5 == NULL) goto LAB_0743ed80;
          UVar28 = Transform__get_position(pUVar5,NULL);
          fVar25 = UVar28.y;
        }
        else {
          pAVar7 = pVVar15->body->_transform;
          if (pAVar7 == NULL) goto LAB_0743ed80;
          fVar27 = (pAVar7->position).x;
          fVar25 = (pAVar7->position).y;
        }
        iVar16 = 0;
        lVar20 = 0x20;
        fVar23 = fVar23 / 1.5 + -0.33333334;
        fVar24 = fVar23 * fVar24;
        fVar27 = (-fVar24 - fVar24 * 0.5) + fVar27;
        fVar25 = (fVar23 - fVar23 * 0.5) + fVar25;
        iVar21 = 0;
        do {
          iVar19 = 0;
          lVar18 = lVar20;
          do {
            pAVar8 = self->_damageZonesCached;
            if (pAVar8 == NULL) goto LAB_0743ed80;
            if ((uint)pAVar8->length <= (uint)(iVar21 + iVar19)) goto LAB_0743ee58;
            lVar9 = *(long *)((long)pAVar8->items + lVar18 + -0x20);
            if (lVar9 == 0) {
              pvVar4 = (void *)object_new(_DamageZone_TypeInfo);
              Object___ctor(pvVar4,NULL);
              SVar30 = Guid__NewGuid(NULL);
              pVVar1 = Rectangle_TypeInfo;
              if (pvVar4 == NULL) goto LAB_0743ed80;
              *(System_Guid *)((long)pvVar4 + 0x10) = SVar30;
              pVVar13 = (Geom_Rectangle *)object_new(pVVar1);
              Rectangle___ctor(pVVar13,fVar27,fVar25,fVar24,fVar23,NULL);
              *(undefined8 *)((long)pvVar4 + 0x20) = pVVar13;
              pAVar8 = self->_damageZonesCached;
              if (pAVar8 == NULL) goto LAB_0743ed80;
              lVar9 = func_0x03688228(pvVar4,*(undefined8 *)(*(long *)pAVar8 + 0x40));
              if (lVar9 == 0) {
                uVar6 = func_0x03688374();
                throw_exc(uVar6,0);
              }
              if ((uint)pAVar8->length <= (uint)(iVar21 + iVar19)) goto LAB_0743ee58;
              *(void **)((long)pAVar8->items + lVar18 + -0x20) = pvVar4;
            }
            else {
              lVar14 = *(long *)(lVar9 + 0x20);
              if (lVar14 == 0) goto LAB_0743ed80;
              *(float *)(lVar14 + 0x10) = fVar27;
              *(float *)(lVar14 + 0x14) = fVar25;
              *(float *)(lVar14 + 0x18) = fVar24;
              *(float *)(lVar14 + 0x1c) = fVar23;
              *(undefined4 *)(lVar9 + 0x28) = 0;
              *(undefined8 *)(lVar9 + 0x2c) = 0x7f7fffff7f7fffff;
            }
            fVar27 = fVar24 + fVar27;
            iVar19 = iVar19 + 1;
            lVar18 = lVar18 + 8;
          } while (iVar19 != 3);
          if ((self->_weapon == NULL) ||
             (pVVar15 = self->_weapon->Owner,
             pVVar15 == NULL))
          goto LAB_0743ed80;
          if (pVVar15->body == NULL) {
            pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar15,NULL);
            if (pUVar5 == NULL) goto LAB_0743ed80;
            UVar28 = Transform__get_position(pUVar5,NULL);
            fVar27 = UVar28.x;
            pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar15,NULL);
            if (pUVar5 == NULL) goto LAB_0743ed80;
            Transform__get_position(pUVar5,NULL);
          }
          else {
            pAVar7 = pVVar15->body->_transform;
            if (pAVar7 == NULL) goto LAB_0743ed80;
            fVar27 = (pAVar7->position).x;
          }
          fVar25 = fVar25 - fVar23;
          iVar16 = iVar16 + 1;
          lVar20 = lVar20 + 0x18;
          fVar27 = (fVar27 - fVar24) - fVar24 * 0.5;
          iVar21 = iVar21 + 3;
        } while (iVar16 != 3);
        if ((((self->_weapon != NULL) &&
             (pVVar10 = self->_weapon->_gameMan,
             pVVar10 != NULL)) &&
            (pVVar11 = pVVar10->_stage, pVVar11 != NULL)) &&
           (pAVar8 = self->_damageZonesCached, pAVar8 != NULL))
        {
          if (0 < (int)*(ulong *)&pAVar8->length) {
            self_03 = pVVar11->_spawnedEnemies;
            uVar22 = 0;
            uVar12 = *(ulong *)&pAVar8->length & 0xffffffff;
            do {
              uVar6 = uStack_c8;
              if (uVar12 <= uVar22) goto LAB_0743ee58;
              if (self_03 == NULL)
              goto LAB_0743ed80;
              pNVar17 = pAVar8->items[uVar22];
              List_object___GetEnumerator(self_03,_MI_List_EnemyController__GetEnumerator__);
              uStack_c8 = 0;
              pAStack_a0 = pAStack_b8;
              puStack_a8 = puStack_c0;
              uStack_b0 = uVar6;
              fVar23 = 3.4028235e+38;
              while (bVar2 = Enumerator_object___MoveNext
                                       ((int)&uStack_b0,_MI_Enumerator_EnemyController__MoveNext__),
                    self_00 = pAStack_a0, bVar2) {
                if (pAStack_a0 == NULL) {
                  throw_null();
                }
                if ((*(char *)((long)&pAStack_a0[9].m_CachedPtr.m_value + 4) == '\0') &&
                   (*(char *)((long)&pAStack_a0[7]._cachedTrans + 2) == '\0')) {
                  if (pAStack_a0->body == NULL) {
                    pUVar5 = ArcadeSprite__get_CachedTrans(pAStack_a0,NULL);
                    if (pUVar5 == NULL) {
LAB_0743ec58:
                      throw_null();
                    }
                    UVar28 = Transform__get_position(pUVar5,NULL);
                    fVar24 = UVar28.x;
                    pUVar5 = ArcadeSprite__get_CachedTrans(self_00,NULL);
                    if (pUVar5 == NULL) goto LAB_0743ec58;
                    UVar28 = Transform__get_position(pUVar5,NULL);
                    fVar27 = UVar28.y;
                  }
                  else {
                    pAVar7 = pAStack_a0->body->_transform;
                    if (pAVar7 == NULL) goto LAB_0743ec58;
                    fVar24 = (pAVar7->position).x;
                    fVar27 = (pAVar7->position).y;
                  }
                  if (pNVar17 == NULL) {
                    throw_null();
                  }
                  if (pNVar17->area == NULL) {
                    throw_null();
                  }
                  bVar2 = Rectangle__Contains(pNVar17->area,fVar24,fVar27,false,NULL);
                  if (bVar2) {
                    pNVar17->enemyCount = pNVar17->enemyCount + 1;
                    if (pNVar17->area == NULL) {
                      throw_null();
                    }
                    v = Rectangle__get_PositionUnitySpace(pNVar17->area,NULL);
                    UVar29 = float2__op_Implicit(v,NULL);
                    fVar25 = UVar29.x - fVar24;
                    fVar26 = UVar29.y - fVar27;
                    fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
                    if (fVar25 < fVar23) {
                      (pNVar17->closestEnemyPos).x = fVar24;
                      (pNVar17->closestEnemyPos).y = fVar27;
                      fVar23 = fVar25;
                    }
                  }
                }
              }
              Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_EnemyController__Dispose__)
              ;
              uVar12 = (ulong)(uint)pAVar8->length;
              uVar22 = uVar22 + 1;
              puStack_c0 = &uStack_b0;
            } while ((long)uVar22 < (long)pAVar8->length);
          }
          pAVar8 = self->_damageZonesCached;
          self_01 = (System_Comparison_T_ *)
                    object_new(_Comparison_NulnOilProjectile_DamageZone__TypeInfo);
          Comparison_object____ctor(self_01,self,(int)_MI_DamageZoneSort__,NULL);
          pvVar4 = _MI_Sort_NulnOilProjectile_DamageZone___;
          Array__Sort_object_(pAVar8,self_01,_MI_Sort_NulnOilProjectile_DamageZone___);
          pAVar8 = self->_damageZonesCached;
          if (pAVar8 != NULL) {
            self_02 = extraout_x0;
            uVar22 = 0;
            do {
              weights = self->_probabilities;
              if ((long)pAVar8->length <= (long)uVar22) {
                uVar3 = NulnOilProjectile__GetRandomWeightedIndex(self_02,weights,pvVar4);
                pAVar8 = self->_damageZonesCached;
                if (pAVar8 == NULL) break;
                if ((uint)pAVar8->length <= uVar3) {
LAB_0743ee58:
                  throw_range();
                }
                self->_targetZone = pAVar8->items[(int)uVar3];
                pNVar17 = self->_targetZone;
                if (pNVar17 == NULL) break;
                if (pNVar17->enemyCount < 1) {
                  pVVar13 = pNVar17->area;
                  if (pVVar13 == NULL) break;
                  fVar23 = Random__Range(pVVar13->_x,pVVar13->_x + pVVar13->_width,NULL);
                  if ((self->_targetZone == NULL) ||
                     (pVVar13 = self->_targetZone->area,
                     pVVar13 == NULL)) break;
                  fVar24 = Random__Range(pVVar13->_y,pVVar13->_y + pVVar13->_height,NULL);
                  fVar27 = 0.0;
                }
                else {
                  UVar28 = VectorUtils__ToVector3(pNVar17->closestEnemyPos,NULL);
                  fVar27 = UVar28.z;
                  fVar24 = UVar28.y;
                  fVar23 = UVar28.x;
                }
                UVar28.y = fVar24;
                UVar28.x = fVar23;
                UVar28.z = fVar27;
                return UVar28;
              }
              fVar23 = NulnOilProjectile__GetZoneProbability(self,(int)(uVar22 + 1),pvVar4);
              if (weights == NULL) break;
              if ((uint)weights->length <= uVar22) goto LAB_0743ee58;
              weights->items[uVar22] = fVar23;
              pAVar8 = self->_damageZonesCached;
              self_02 = extraout_x0_00;
              uVar22 = uVar22 + 1;
            } while (pAVar8 != NULL);
          }
        }
      }
    }
  }
LAB_0743ed80:
  throw_null();
}
//@@ 0743f390 Wilson.Objects.Projectiles.NulnOilProjectile$$GetZoneProbability
float NulnOilProjectile__GetZoneProbability
                (NulnOilProjectile *self,int zone,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if ((self->_weapon != NULL) &&
     (pVVar1 = self->_weapon->Owner,
     pVVar1 != NULL)) {
    fVar2 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    fVar2 = fVar2 + -1.0;
    fVar3 = 1.0;
    if (fVar2 <= 1.0) {
      fVar3 = fVar2;
    }
    fVar4 = 2.5;
    if (0.0 <= fVar2) {
      fVar4 = 2.5 - (fVar3 + fVar3);
    }
    fVar3 = (float)func_0x07bc5fd0(((((float)zone + -1.0) * ((float)zone + -1.0)) / (fVar4 * fVar4))
                                   * -0.5);
    return (1.0 / (fVar4 * 2.5066283)) * fVar3;
  }
  throw_null();
}
//@@ 0743f428 Wilson.Objects.Projectiles.NulnOilProjectile$$GetRandomWeightedIndex
int NulnOilProjectile__GetRandomWeightedIndex
              (NulnOilProjectile *self,void *weights,void *a2)
{
  ulong uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if (weights == NULL) {
    return -1;
  }
  uVar2 = *(ulong *)((long)weights + 0x18);
  if (uVar2 != 0) {
    if ((int)uVar2 < 1) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 0.0;
      uVar1 = 0;
      do {
        fVar4 = *(float *)((long)weights + uVar1 * 4 + 0x20);
        if (fVar4 == INFINITY) goto LAB_0743f508;
        if (0.0 <= fVar4) {
          fVar3 = -0.0;
          if ((uint)ABS(fVar4) < 0x7f800001) {
            fVar3 = fVar4;
          }
          fVar6 = fVar6 + fVar3;
        }
        uVar1 = uVar1 + 1;
      } while ((uVar2 & 0xffffffff) != uVar1);
    }
    fVar4 = Random__get_value(NULL);
    if (0 < (int)*(ulong *)((long)weights + 0x18)) {
      fVar3 = 0.0;
      uVar1 = 0;
      do {
        fVar5 = *(float *)((long)weights + uVar1 * 4 + 0x20);
        if ((0.0 < fVar5 && (uint)ABS(fVar5) < 0x7f800001) &&
           (fVar3 = fVar3 + fVar5 / fVar6, fVar4 <= fVar3)) goto LAB_0743f508;
        uVar1 = uVar1 + 1;
      } while ((*(ulong *)((long)weights + 0x18) & 0xffffffff) != uVar1);
    }
  }
  uVar1 = 0xffffffff;
LAB_0743f508:
  return (int)uVar1;
}
//@@ 0743ee80 Wilson.Objects.Projectiles.NulnOilProjectile$$GetNearestFloorTilePosition
Nullable_int
NulnOilProjectile__GetNearestFloorTilePosition
          (NulnOilProjectile *self,UnityEngine_Vector3 currentPos,
          float accuracy,void *a3)
{
  bool bVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  Stage *self_01;
  Nullable_int NVar3;
  GameManager *pVVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 spawnPoint;
  Nullable_int NStack_b0;
  undefined8 uStack_a8;
  NStack_b0.hasValue = false;
  NStack_b0._1_3_ = 0;
  NStack_b0.value = 0;
  uStack_a8 = 0;
  if ((self->_camera != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_camera,NULL),
     self_00 != NULL)) {
    UVar16 = Transform__get_position(self_00,NULL);
    if (self->_camera != NULL) {
      fVar8 = Camera__get_orthographicSize(self->_camera,NULL);
      if (self->_camera != NULL) {
        fVar9 = Camera__get_aspect(self->_camera,NULL);
        fVar9 = fVar8 * fVar9;
        NVar3.hasValue = false;
        NVar3._1_3_ = 0;
        NVar3.value = 0;
        NStack_b0.hasValue = false;
        NStack_b0._1_3_ = 0;
        NStack_b0.value = 0;
        uStack_a8 = 0;
        fVar12 = (fVar9 + fVar9) / accuracy;
        iVar5 = (int)fVar12;
        if (fVar12 != INFINITY && 0 < iVar5) {
          fVar12 = 3.4028235e+38;
          iVar6 = 0;
          fVar13 = (fVar8 + fVar8) / accuracy;
          bVar1 = true;
          if ((0 < (int)fVar13) && (bVar1 = false, !NAN(fVar13))) {
            bVar1 = fVar13 == INFINITY;
          }
          do {
            if (!bVar1) {
              iVar7 = 0;
              fVar14 = (UVar16.x - fVar9) + (float)iVar6 * accuracy;
              fVar10 = currentPos.x - fVar14;
              do {
                pVVar4 = GM_TypeInfo->statics->Core;
                if ((pVVar4 == NULL) ||
                   (self_01 = pVVar4->_stage, self_01 == NULL))
                goto LAB_0743f0c4;
                fVar15 = (UVar16.y - fVar8) + (float)iVar7 * accuracy;
                spawnPoint.y = fVar15;
                spawnPoint.x = fVar14;
                bVar2 = Stage__IsPointWithinSafeSpawnArea(self_01,spawnPoint,NULL);
                if (bVar2) {
                  if (cRam000000000862f4d0 == '\0') {
                    cRam000000000862f4d0 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar11 = currentPos.y - fVar15;
                  fVar11 = SQRT(currentPos.z * currentPos.z + fVar10 * fVar10 + fVar11 * fVar11);
                  if (fVar11 < fVar12) {
                    value.y = fVar15;
                    value.x = fVar14;
                    value.z = 0.0;
                    Nullable_Vector3____ctor
                              ((Nullable_int)&NStack_b0,value,_MI_Nullable_Vector3___ctor__);
                    fVar12 = fVar11;
                  }
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)fVar13);
            }
            iVar6 = iVar6 + 1;
            NVar3 = NStack_b0;
          } while (iVar6 < iVar5);
        }
        return NVar3;
      }
    }
  }
LAB_0743f0c4:
  throw_null();
}
//@@ 0743f518 Wilson.Objects.Projectiles.NulnOilProjectile$$Land
void NulnOilProjectile__Land(NulnOilProjectile *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  Weapon *pVVar3;
  List_void *self_00;
  void *pvVar4;
  System_Action *pSVar5;
  void *self_01;
  System_Delegate *pSVar6;
  long lVar7;
  TimerSystem_Timer *pVVar8;
  UnityEngine_Transform *self_02;
  void **ppvVar9;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar10;
  undefined8 uVar11;
  float fVar12;
  UnityEngine_Vector3 value;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  undefined8 uStack_38;
  if (self->_hasLanded != false) {
    return;
  }
  self->_hasLanded = true;
  if (self->_dropletSprite != NULL) {
    ArcadeSprite__setVisible(self->_dropletSprite,false,NULL);
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    ArcadeSprite__setVelocity
              ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL
              );
    pVVar3 = self->_weapon;
    if (pVVar3 != NULL) {
      fVar12 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar12,(Nullable_float)0x0,NULL);
      if (self->_objectsHit != NULL) {
        HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
        if (self->body != NULL) {
          self->body->_enable = true;
          self_00 = self->_splashAnimationKeys;
          if (self_00 != NULL) {
            if (self->_variantIndex < self_00->_size) {
              pvVar4 = List_object___get_Item
                                 (self_00,self->_variantIndex,_MI_List_string__get_Item__);
              self->_currentAnimVariantKey = pvVar4;
              pVVar10 = self->_splashAnimation;
              pvVar4 = self->_currentAnimVariantKey;
              pSVar5 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar5,self,(int)_MI_EvaporatePool__,NULL);
              if (pVVar10 == NULL) goto LAB_0743f9bc;
              if (cRam0000000008647432 == '\0') {
                cRam0000000008647432 = '\x01';
              }
              self_01 = pVVar10->_animations;
              NStack_50.hasValue = false;
              NStack_50._1_3_ = 0;
              NStack_50.value = 0;
              if (self_01 == NULL) goto LAB_0743f9bc;
              bVar2 = Dictionary_object__object___TryGetValue
                                (self_01,pvVar4,&NStack_50,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
              if (bVar2) {
                if (NStack_50 == (Nullable_int)0x0) goto LAB_0743f9bc;
                FrameAnimationData__AddCompletionCallback
                          ((FrameAnimationData *)NStack_50,pSVar5,
                           NULL);
              }
              pVVar10 = self->_splashAnimation;
              pSVar6 = (System_Delegate *)object_new(_Action_string__TypeInfo);
              Action_object____ctor(pSVar6,self,(int)_MI_OnAnimUpdate__,NULL);
              if (pVVar10 == NULL) goto LAB_0743f9bc;
              if (cRam000000000864e916 == '\0') {
                cRam000000000864e916 = '\x01';
              }
              ppvVar9 = &pVVar10->_onUpdate;
              pSVar6 = Delegate__Combine(*ppvVar9,pSVar6,NULL);
              uVar11 = _Action_string__TypeInfo;
              if (pSVar6 == NULL) {
                lVar7 = 0;
                *ppvVar9 = NULL;
              }
              else {
                pvVar4 = (void *)func_0x03688228(pSVar6,_Action_string__TypeInfo);
                uVar1 = _Action_string__TypeInfo;
                if (pvVar4 == NULL) {
LAB_0743f7f8:
                  throw_cast(pSVar6,uVar11);
                }
                *ppvVar9 = pvVar4;
                lVar7 = func_0x03688228(pSVar6,uVar1);
                uVar11 = uVar1;
                if (lVar7 == 0) goto LAB_0743f7f8;
              }
              if (self->_splashAnimation == NULL)
              goto LAB_0743f9bc;
              BaseSpriteAnimation__SetAnimation
                        ((BaseSpriteAnimation *)self->_splashAnimation,
                         self->_currentAnimVariantKey,NULL);
            }
            spriteRenderer = self->_splashRenderer;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
            if (self->_hitboxTimer != NULL) {
              Timer__Cancel(self->_hitboxTimer,NULL);
            }
            if (self->_weapon != NULL) {
              fVar12 = Weapon__get_HitBoxDelay(self->_weapon,NULL);
              pSVar5 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar5,self,(int)_MI__Land_b__30_0__,NULL);
              pVVar8 = TimerHelper__RegisterMillis
                                 (fVar12,pSVar5,NULL,true,false,
                                  NULL,0,NULL);
              self->_hitboxTimer = pVVar8;
              pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar4,NULL);
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              if (pvVar4 != NULL) {
                *(undefined8 *)((long)pvVar4 + 0x14) = uStack_38;
                *(float *)((long)pvVar4 + 0x20) = (float)(self->_indexInWeapon * 0x32 + -200);
                self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (self_02 != NULL) {
                  value = Transform__get_position(self_02,NULL);
                  NStack_50.hasValue = false;
                  NStack_50._1_3_ = 0;
                  NStack_50.value = 0;
                  pUStack_48 = NULL;
                  Nullable_Vector3____ctor
                            ((Nullable_int)&NStack_50,value,_MI_Nullable_Vector3___ctor__);
                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x1e1d,pvVar4,200.0,0xc,0.0,NStack_50,pUStack_48,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0743f9bc:
  throw_null();
}
//@@ 0743f9c0 Wilson.Objects.Projectiles.NulnOilProjectile$$OnAnimUpdate
void NulnOilProjectile__OnAnimUpdate
               (NulnOilProjectile *self,System_String *frameName,void *a2
               )
{
  int iVar1;
  System_String *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e8a7 & 1) == 0) {
    bRam000000000864e8a7 = 1;
    frameName = extraout_x1;
  }
  if (self->_splashAnimation != NULL) {
    iVar1 = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self->_splashAnimation,
                       NULL);
    if (iVar1 < self->_switchDepthFrameIndex) {
      return;
    }
    spriteRenderer = self->_splashRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,-0x7d2,NULL);
    return;
  }
  throw_null(0,frameName);
}
//@@ 0743c828 Wilson.Objects.Projectiles.NulnOilProjectile$$Despawn
void NulnOilProjectile__Despawn(NulnOilProjectile *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  DG_Tweening_Tween *pDVar3;
  System_Action *self_00;
  void *self_01;
  System_Delegate *pSVar4;
  long lVar5;
  void **ppvVar6;
  UnityEngine_SpriteRenderer *spriteRenderer;
  void *pvVar7;
  SpriteAnimation *pVVar8;
  undefined8 uVar9;
  FrameAnimationData *pVStack_38;
  pDVar3 = self->_moveTween;
  self->_isCullable = true;
  if ((pDVar3 != NULL) && (pDVar3->active != false)) {
    TweenExtensions__Kill(pDVar3,false,NULL);
  }
  pDVar3 = self->_poolTween;
  if ((pDVar3 != NULL) && (pDVar3->active != false)) {
    TweenExtensions__Kill(pDVar3,false,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_splashAnimation == NULL) goto LAB_0743ca9c;
  BaseSpriteAnimation__Stop
            ((BaseSpriteAnimation *)self->_splashAnimation,NULL);
  bVar2 = String__IsNullOrEmpty(self->_currentAnimVariantKey,NULL);
  if (!bVar2) {
    pVVar8 = self->_splashAnimation;
    pvVar7 = self->_currentAnimVariantKey;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_EvaporatePool__,NULL);
    if (pVVar8 == NULL) goto LAB_0743ca9c;
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar8->_animations;
    pVStack_38 = NULL;
    if (self_01 == NULL) goto LAB_0743ca9c;
    bVar2 = Dictionary_object__object___TryGetValue
                      (self_01,pvVar7,&pVStack_38,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_38 == NULL) goto LAB_0743ca9c;
      FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
    }
  }
  pVVar8 = self->_splashAnimation;
  pSVar4 = (System_Delegate *)object_new(_Action_string__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI_OnAnimUpdate__,NULL);
  if (pVVar8 != NULL) {
    if (cRam000000000864e917 == '\0') {
      cRam000000000864e917 = '\x01';
    }
    ppvVar6 = &pVVar8->_onUpdate;
    pSVar4 = Delegate__Remove(*ppvVar6,pSVar4,NULL);
    uVar9 = _Action_string__TypeInfo;
    if (pSVar4 == NULL) {
      lVar5 = 0;
      *ppvVar6 = NULL;
    }
    else {
      pvVar7 = (void *)func_0x03688228(pSVar4,_Action_string__TypeInfo);
      uVar1 = _Action_string__TypeInfo;
      if (pvVar7 == NULL) {
LAB_0743ca28:
        throw_cast(pSVar4,uVar9);
      }
      *ppvVar6 = pvVar7;
      lVar5 = func_0x03688228(pSVar4,uVar1);
      uVar9 = uVar1;
      if (lVar5 == 0) goto LAB_0743ca28;
    }
    spriteRenderer = self->_splashRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
    if (self->body != NULL) {
      self->body->_enable = false;
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
LAB_0743ca9c:
  throw_null();
}
//@@ 0743fa4c Wilson.Objects.Projectiles.NulnOilProjectile$$DamageZoneSort
int NulnOilProjectile__DamageZoneSort
              (NulnOilProjectile *self,void *x,void *y,void *a3)
{
  int iVar1;
  void *a1;
  void *pvStack_30;
  void *pvStack_28;
  pvStack_28 = NULL;
  pvStack_30 = x;
  pvStack_28 = y;
  if ((pvStack_28 != NULL) && (pvStack_30 != NULL)) {
    iVar1 = Int32__CompareTo((int)pvStack_28 + 0x28,*(int *)((long)pvStack_30 + 0x28),NULL);
    if (iVar1 == 0) {
      iVar1 = NulnOilProjectile___DamageZoneSort_g__CompareGuid_33_0(&pvStack_30,a1);
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0743d7e8 Wilson.Objects.Projectiles.NulnOilProjectile$$.ctor
void NulnOilProjectile___ctor(NulnOilProjectile *self,void *a1)
{
  undefined8 uVar1;
  List_void *self_00;
  Array_NulnOilProjectile_DamageZone *pAVar2;
  Array_float *pAVar3;
  void *extraout_x1;
  if ((bRam000000000864e8a9 & 1) == 0) {
    bRam000000000864e8a9 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_string__TypeInfo;
  self->_dropletFallDurationMs = 500.0;
  self_00 = (List_void *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  self->_splashAnimationKeys = self_00;
  uVar1 = _DamageZone___TypeInfo;
  self->_switchDepthFrameIndex = 3;
  self->_onlyTargetFloorTiles = true;
  pAVar2 = (Array_NulnOilProjectile_DamageZone *)func_0x03688194(uVar1,9);
  self->_damageZonesCached = pAVar2;
  pAVar3 = (Array_float *)func_0x03688194(_float___TypeInfo,9);
  self->_probabilities = pAVar3;
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743fae8 Wilson.Objects.Projectiles.NulnOilProjectile$$<Land>b__30_0
void NulnOilProjectile___Land_b__30_0(NulnOilProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8aa & 1) == 0) {
    bRam000000000864e8aa = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 0743fabc Wilson.Objects.Projectiles.NulnOilProjectile$$<DamageZoneSort>g__CompareGuid|33_0
int NulnOilProjectile___DamageZoneSort_g__CompareGuid_33_0(void *a0,void *a1)
{
  int iVar1;
  void *in_x4;
  long lVar2;
  System_Guid self;
  System_Guid value;
  if ((*(long *)a0 != 0) && (lVar2 = *(long *)((long)a0 + 8), lVar2 != 0)) {
    self._8_8_ = *(undefined8 *)(lVar2 + 0x10);
    self._0_8_ = *(long *)a0 + 0x10;
    value._d = 0;
    value._e = 0;
    value._f = 0;
    value._g = 0;
    value._h = 0;
    value._i = 0;
    value._j = 0;
    value._k = 0;
    value._0_8_ = *(ulong *)(lVar2 + 0x18);
    iVar1 = Guid__CompareTo(self,value,in_x4);
    return iVar1;
  }
  throw_null();
}
//@@ 074434b0 Wilson.Objects.Projectiles.StormEagleRocketBombletProjectile$$InitProjectile
void StormEagleRocketBombletProjectile__InitProjectile
               (StormEagleRocketBombletProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  StormEagleRocketWeapon_c *pWVar2;
  TimerSystem_Timer *pVVar3;
  System_Action *self_00;
  StormEagleRocketWeapon *pWVar4;
  StormEagleRocketWeapon *pWVar5;
  BaseBody *pBVar6;
  float fVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Nullable_float NStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = StormEagleRocketWeapon_TypeInfo;
  pWVar4 = (StormEagleRocketWeapon *)self->_weapon;
  if (pWVar4 == NULL) {
    pWVar4 = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = StormEagleRocketWeapon_TypeInfo->field_0x130;
    if ((byte)((Weapon_c *)pWVar4->klass)->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = pWVar4;
      if (*(StormEagleRocketWeapon_c **)
           (*(long *)&((Weapon_c *)pWVar4->klass)->field_0xc8 +
            (ulong)bVar1 * 8 + -8) != StormEagleRocketWeapon_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)((Weapon_c *)pWVar4->klass)->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else if (*(StormEagleRocketWeapon_c **)
              (*(long *)&((Weapon_c *)pWVar4->klass)->field_0xc8 +
               (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar4 = NULL;
    }
  }
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_38,0.0,_MI_Nullable_float___ctor__);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.0,NStack_38,NULL);
  fVar7 = self->_blastRadius;
  pBVar6 = self->body;
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,-fVar7,_MI_Nullable_float___ctor__);
  uStack_50 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_50,-self->_blastRadius,_MI_Nullable_float___ctor__)
  ;
  if (pBVar6 != NULL) {
    (*pBVar6->klass->vt_setCircle)(fVar7,pBVar6,uStack_48,uStack_50,0,pBVar6->klass->mi_setCircle);
    pVVar3 = self->_lifetimeTimer;
    if (pVVar3 != NULL) {
      Timer__Cancel(pVVar3,NULL);
    }
    pWVar4 = self->_trueWeapon;
    if (pWVar4 != NULL) {
      fVar7 = pWVar4->_explosionDuration;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
      pVVar3 = TimerHelper__RegisterMillis
                         (fVar7 * 1000.0,self_00,NULL,false,false,
                          NULL,0,NULL);
      self->_lifetimeTimer = pVVar3;
      return;
    }
  }
  throw_null();
}
//@@ 074436dc Wilson.Objects.Projectiles.StormEagleRocketBombletProjectile$$InternalUpdate
void StormEagleRocketBombletProjectile__InternalUpdate
               (StormEagleRocketBombletProjectile *self,void *a1)
{
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  ArcadeTransform *pAVar1;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_weapon != NULL) &&
      (self_00 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL),
      self_00 != NULL)) &&
     (self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
     self_01 != NULL)) {
    UVar2 = Transform__get_position(self_01,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar1 = self_00->body->_transform;
      if (pAVar1 == NULL) goto LAB_0744374c;
      pAVar1->position = UVar3;
    }
    func_0x06ec0df0(self,0);
    return;
  }
LAB_0744374c:
  throw_null();
}
//@@ 07443750 Wilson.Objects.Projectiles.StormEagleRocketBombletProjectile$$Despawn
void StormEagleRocketBombletProjectile__Despawn
               (StormEagleRocketBombletProjectile *self,void *a1)
{
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07443778 Wilson.Objects.Projectiles.StormEagleRocketBombletProjectile$$.ctor
void StormEagleRocketBombletProjectile___ctor
               (StormEagleRocketBombletProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e8c9 & 1) == 0) {
    bRam000000000864e8c9 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_blastRadius = 0.2;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074437dc Wilson.Objects.Projectiles.StormEagleRocketProjectile$$Awake
void StormEagleRocketProjectile__Awake
               (StormEagleRocketProjectile *self,void *a1)
{
  int iVar1;
  Projectile__Awake((Projectile *)self,NULL);
  if ((UnityEngine_Renderer *)self->_groundPFXRenderer != NULL) {
    iVar1 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_groundPFXRenderer,NULL)
    ;
    self->_cacheGroundPFXSortingOrder = iVar1;
    return;
  }
  throw_null();
}
//@@ 0744380c Wilson.Objects.Projectiles.StormEagleRocketProjectile$$InitProjectile
void StormEagleRocketProjectile__InitProjectile
               (StormEagleRocketProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  byte bVar1;
  undefined1 auVar2 [12];
  SoundManager_c *pVVar3;
  StormEagleRocketWeapon_c *pWVar4;
  bool bVar5;
  void *self_00;
  UnityEngine_GameObject *self_01;
  void *a1;
  StormEagleRocketWeapon *pWVar6;
  StormEagleRocketWeapon *pWVar7;
  UnityEngine_ParticleSystemRenderer *x;
  float fVar8;
  UnityEngine_Color value;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->_isCullable = false;
  if (self->body != NULL) {
    pWVar6 = (StormEagleRocketWeapon *)self->_weapon;
    self->body->_enable = false;
    pWVar4 = StormEagleRocketWeapon_TypeInfo;
    if (pWVar6 == NULL) {
      pWVar6 = NULL;
      self->_trueWeapon = NULL;
    }
    else {
      bVar1 = StormEagleRocketWeapon_TypeInfo->field_0x130;
      if ((byte)((Weapon_c *)pWVar6->klass)->field_0x130 < bVar1) {
        pWVar7 = NULL;
      }
      else {
        pWVar7 = pWVar6;
        if (*(StormEagleRocketWeapon_c **)
             (*(long *)&((Weapon_c *)pWVar6->klass)->field_0xc8 +
              (ulong)bVar1 * 8 + -8) != StormEagleRocketWeapon_TypeInfo) {
          pWVar7 = NULL;
        }
      }
      self->_trueWeapon = pWVar7;
      if ((byte)((Weapon_c *)pWVar6->klass)->field_0x130 < bVar1) {
        pWVar6 = NULL;
      }
      else if (*(StormEagleRocketWeapon_c **)
                (*(long *)&((Weapon_c *)pWVar6->klass)->field_0xc8
                 + (ulong)bVar1 * 8 + -8) != pWVar4) {
        pWVar6 = NULL;
      }
    }
    if ((UnityEngine_Behaviour *)self->_vFXAnimator != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_vFXAnimator,true,NULL);
      if (self->_vFXAnimator != NULL) {
        Animator__SetFloat(self->_vFXAnimator,_STR__SpeedMultiplier_,self->_animationSpeedMultipler,
                           NULL);
        if (self->_rocketSprite != NULL) {
          value.b = 1.0;
          value.a = 1.0;
          value.r = 1.0;
          value.g = 1.0;
          SpriteRenderer__set_color(self->_rocketSprite,value,NULL);
          x = self->_groundPFXRenderer;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar5 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          if (bVar5) {
            if ((UnityEngine_Renderer *)self->_groundPFXRenderer == NULL)
            goto LAB_07443ae4;
            Renderer__set_sortingOrder
                      ((UnityEngine_Renderer *)self->_groundPFXRenderer,
                       self->_cacheGroundPFXSortingOrder + index,NULL);
          }
          fVar8 = Random__Range((self->_spawnRotationRange).x,(self->_spawnRotationRange).y,
                                NULL);
          if (self->_cachedTransform != NULL) {
            auVar2._4_8_ = 0;
            auVar2._0_4_ = fVar8;
            Transform__set_eulerAngles
                      (self->_cachedTransform,(UnityEngine_Vector3)(auVar2 << 0x40),NULL);
            sfxType = self->_rocketLaunchedSFX;
            self_00 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_00,NULL);
            if (self_00 != NULL) {
              *(undefined4 *)((long)self_00 + 0x20) = 0x3f800000;
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              pVVar3 = SoundManager_TypeInfo;
              *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
              if (*(int *)&pVVar3->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (sfxType,self_00,200.0,4,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
              if (((UnityEngine_Component *)self->_vFXAnimator != NULL) &&
                 (self_01 = Component__get_gameObject
                                      ((UnityEngine_Component *)self->_vFXAnimator,NULL),
                 self_01 != NULL)) {
                GameObject__SetActive(self_01,true,NULL);
                StormEagleRocketProjectile__Explode(self,a1);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07443ae4:
  throw_null();
}
//@@ 07443c2c Wilson.Objects.Projectiles.StormEagleRocketProjectile$$InternalUpdate
void StormEagleRocketProjectile__InternalUpdate
               (StormEagleRocketProjectile *self,void *a1)
{
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  ArcadeTransform *pAVar1;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_weapon != NULL) &&
      (self_00 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL),
      self_00 != NULL)) &&
     (self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
     self_01 != NULL)) {
    UVar2 = Transform__get_position(self_01,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar1 = self_00->body->_transform;
      if (pAVar1 == NULL) goto LAB_07443c9c;
      pAVar1->position = UVar3;
    }
    func_0x06ec0df0(self,0);
    return;
  }
LAB_07443c9c:
  throw_null();
}
//@@ 07443ca0 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$Despawn
void StormEagleRocketProjectile__Despawn
               (StormEagleRocketProjectile *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  if (((UnityEngine_Component *)self->_vFXAnimator != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_vFXAnimator,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if (self->_lifetimeTimer != NULL) {
      Timer__Cancel(self->_lifetimeTimer,NULL);
    }
    if (self->_explosionTimer != NULL) {
      Timer__Cancel(self->_explosionTimer,NULL);
    }
    if (self->_tintTimer != NULL) {
      Timer__Cancel(self->_tintTimer,NULL);
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07443d0c Wilson.Objects.Projectiles.StormEagleRocketProjectile$$DoScreenShake
void StormEagleRocketProjectile__DoScreenShake
               (StormEagleRocketProjectile *self,void *a1)
{
  int iVar1;
  DG_Tweening_TweenCallback_c *pDVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar4;
  PhaserScene *pPVar5;
  DG_Tweening_TweenCallback *pDVar6;
  PhaserTweens_MultiTargetTween *pVVar7;
  undefined8 uVar8;
  GameManager *pVVar9;
  long lVar10;
  undefined8 *puVar11;
  void *pvVar12;
  float fVar13;
  Nullable_float NStack_48;
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != NULL) &&
      (self_00 = pVVar9->_playerOptions, self_00 != NULL))
     && (pVVar3 = PlayerOptions__get_Config(self_00,NULL),
        pVVar3 != NULL)) {
    if (pVVar3->ScreenShakeEnabled == false) {
      return;
    }
    if (self->_screenShakeTween != NULL)
    {
      MultiTargetTween__Kill(self->_screenShakeTween,NULL);
    }
    self_01 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,NULL);
    pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar9 = GM_TypeInfo->statics->Core;
    if (((pVVar9 != NULL) &&
        (pPVar5 = GameManager__get_scene(pVVar9,NULL), pPVar5 != NULL)) &&
       ((pPVar5->cameras != NULL &&
        ((lVar10 = *(long *)(pPVar5->cameras + 0x10), lVar10 != 0 && (pAVar4 != NULL)))
        ))) {
      pvVar12 = *(void **)(lVar10 + 0x20);
      if ((pvVar12 != NULL) &&
         (lVar10 = func_0x03688228(pvVar12,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar10 == 0)) {
        uVar8 = func_0x03688374();
        throw_exc(uVar8,0);
      }
      if (pAVar4->length == 0) {
        throw_range();
      }
      pAVar4->items[0] = pvVar12;
      if (self_01 != NULL) {
        self_01->targets = pAVar4;
        NStack_48.hasValue = false;
        NStack_48._1_3_ = 0;
        NStack_48.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_48,self->_screenshakeYOffset,_MI_Nullable_float___ctor__)
        ;
        pDVar2 = TweenCallback_TypeInfo;
        self_01->y = NStack_48;
        fVar13 = self->_screenShakeDuration;
        self_01->yoyo = true;
        iVar1 = self->_screenshakesNumber;
        self_01->duration = fVar13;
        self_01->repeat = iVar1;
        pDVar6 = (DG_Tweening_TweenCallback *)object_new(pDVar2);
        TweenCallback___ctor(pDVar6,self,(int)_MI__DoScreenShake_b__25_0__,NULL);
        self_01->onStart = pDVar6;
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar6 = (DG_Tweening_TweenCallback *)puVar11[1];
        if (pDVar6 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar12 = (void *)*puVar11;
          pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar6,pvVar12,(int)_MI___c__DoScreenShake_b__25_1__,NULL);
          puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar11 = pDVar6;
        }
        self_01->onComplete = pDVar6;
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        }
        pVVar7 = Tweens__Add(self_01,NULL);
        self->_screenShakeTween = pVVar7;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07443ae8 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$Explode
void StormEagleRocketProjectile__Explode
               (StormEagleRocketProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *a2;
  void *a2_00;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_AnimatorStateInfo UStack_84;
  UnityEngine_AnimatorStateInfo UStack_60;
  if ((bRam000000000864e8cc & 1) == 0) {
    bRam000000000864e8cc = 1;
    a1 = extraout_x1;
  }
  UStack_60.m_Loop = 0;
  UStack_60.m_FullPath = 0;
  UStack_60.m_NormalizedTime = 0.0;
  UStack_60.m_Name = 0;
  UStack_60.m_Path = 0;
  UStack_60.m_SpeedMultiplier = 0.0;
  UStack_60.m_Tag = 0;
  UStack_60.m_Length = 0.0;
  UStack_60.m_Speed = 0.0;
  if (self->_vFXAnimator != NULL) {
    Animator__GetCurrentAnimatorStateInfo(&UStack_84,self->_vFXAnimator,0,NULL);
    UStack_60.m_FullPath = UStack_84.m_FullPath;
    UStack_60.m_NormalizedTime = UStack_84.m_NormalizedTime;
    UStack_60.m_Name = UStack_84.m_Name;
    UStack_60.m_Path = UStack_84.m_Path;
    UStack_60.m_SpeedMultiplier = UStack_84.m_SpeedMultiplier;
    UStack_60.m_Tag = UStack_84.m_Tag;
    UStack_60.m_Length = UStack_84.m_Length;
    UStack_60.m_Speed = UStack_84.m_Speed;
    UStack_60.m_Loop = UStack_84.m_Loop;
    fVar2 = AnimatorStateInfo__get_length(&UStack_60,NULL);
    fVar3 = AnimatorStateInfo__get_speed(&UStack_60,NULL);
    fVar4 = AnimatorStateInfo__get_speedMultiplier(&UStack_60,NULL);
    fVar2 = fVar2 * fVar3 * fVar4;
    StormEagleRocketProjectile__SetUpRocketTint(self,fVar2,a2);
    StormEagleRocketProjectile__SetUpExplosion(self,fVar2,a2_00);
    if (self->_lifetimeTimer != NULL) {
      Timer__Cancel(self->_lifetimeTimer,NULL);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar2 * 1000.0,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_lifetimeTimer = pVVar1;
    return;
  }
  throw_null(0,a1);
}
//@@ 07443ff8 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$SetUpRocketTint
void StormEagleRocketProjectile__SetUpRocketTint
               (StormEagleRocketProjectile *self,float animLength,
               void *a2)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  fVar2 = self->_animationTint;
  if (self->_tintTimer != NULL) {
    Timer__Cancel(self->_tintTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__SetUpRocketTint_b__27_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * animLength * 1000.0,self_00,NULL,false,false,
                      NULL,0,NULL);
  self->_tintTimer = pVVar1;
  return;
}
//@@ 074441e4 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$TintRocket
void StormEagleRocketProjectile__TintRocket
               (StormEagleRocketProjectile *self,void *a1)
{
  UnityEngine_Color *pUVar1;
  UnityEngine_Color *pUVar2;
  UnityEngine_Color *pUVar3;
  UnityEngine_Color *pUVar4;
  UnityEngine_Color value;
  if (self->_trueWeapon != NULL) {
    if (self->_trueWeapon->_eraseItems == false) {
      pUVar4 = &self->_goodAttackColour;
      pUVar1 = &self->_goodAttackColour;
      pUVar2 = &self->_goodAttackColour;
      pUVar3 = &self->_goodAttackColour;
    }
    else {
      pUVar4 = &self->_badAttackColour;
      pUVar1 = &self->_badAttackColour;
      pUVar2 = &self->_badAttackColour;
      pUVar3 = &self->_badAttackColour;
    }
    if (self->_rocketSprite != NULL) {
      value.g = pUVar1->g;
      value.r = pUVar4->r;
      value.a = pUVar3->a;
      value.b = pUVar2->b;
      SpriteRenderer__set_color(self->_rocketSprite,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074440c4 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$SetUpExplosion
void StormEagleRocketProjectile__SetUpExplosion
               (StormEagleRocketProjectile *self,float animLength,
               void *a2)
{
  void *self_00;
  TimerSystem_Timer *pVVar1;
  System_Action *self_01;
  void *extraout_x1;
  float fVar2;
  if ((bRam000000000864e8ce & 1) == 0) {
    bRam000000000864e8ce = 1;
    a2 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass29_0_TypeInfo,a2);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pVVar1 = self->_explosionTimer;
    fVar2 = self->_animationExplode * animLength;
    *(float *)((long)self_00 + 0x18) = animLength;
    *(float *)((long)self_00 + 0x1c) = fVar2;
    if (pVVar1 != NULL) {
      Timer__Cancel(pVVar1,NULL);
      fVar2 = *(float *)((long)self_00 + 0x1c);
    }
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass29_0__SetUpExplosion_b__0__,NULL)
    ;
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar2 * 1000.0,self_01,NULL,false,false,
                        NULL,0,NULL);
    self->_explosionTimer = pVVar1;
    return;
  }
  throw_null();
}
//@@ 0744424c Wilson.Objects.Projectiles.StormEagleRocketProjectile$$OnPause
void StormEagleRocketProjectile__OnPause
               (StormEagleRocketProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Animator *x;
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  x = self->_vFXAnimator;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Behaviour *)self->_vFXAnimator != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_vFXAnimator,false,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 074442e0 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$OnResume
void StormEagleRocketProjectile__OnResume
               (StormEagleRocketProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Animator *x;
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  x = self->_vFXAnimator;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Behaviour *)self->_vFXAnimator != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_vFXAnimator,true,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07444374 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$.ctor
void StormEagleRocketProjectile___ctor
               (StormEagleRocketProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  undefined1 auVar3 [16];
  if ((bRam000000000864e8d1 & 1) == 0) {
    bRam000000000864e8d1 = 1;
    a1 = extraout_x1;
  }
  auVar3 = NEON_fmov(0x3f800000,4);
  self->_animationTint = 0.2;
  (self->_spawnRotationRange).x = -45.0;
  (self->_spawnRotationRange).y = 45.0;
  self->_animationSpeedMultipler = 1.0;
  self->_animationExplode = 0.4;
  (self->_goodAttackColour).b = (float)(int)auVar3._8_8_;
  (self->_goodAttackColour).a = (float)(int)((ulong)auVar3._8_8_ >> 0x20);
  (self->_goodAttackColour).r = (float)(int)auVar3._0_8_;
  (self->_goodAttackColour).g = (float)(int)((ulong)auVar3._0_8_ >> 0x20);
  (self->_badAttackColour).b = 0.0;
  (self->_badAttackColour).a = 1.0;
  (self->_badAttackColour).r = 1.0;
  pVVar2 = Projectile_TypeInfo;
  (self->_badAttackColour).g = 0.0;
  self->_rocketLaunchedSFX = 0x145a;
  self->_rocketImpactSFX = 0x145c;
  self->_screenShakeDuration = 80.0;
  self->_screenshakesNumber = 0xc;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_rocketMultiImpactSFX = 0x145c;
  self->_screenshakeYOffset = 5.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07444430 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$<DoScreenShake>b__25_0
void StormEagleRocketProjectile___DoScreenShake_b__25_0
               (StormEagleRocketProjectile *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  long lVar2;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
      (pPVar1->cameras != NULL)) &&
     ((lVar2 = *(long *)(pPVar1->cameras + 0x10), lVar2 != 0 &&
      (lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0)))) {
    *(float *)(lVar2 + 0x14) = -self->_screenshakeYOffset;
    return;
  }
  throw_null();
}
//@@ 074444b4 Wilson.Objects.Projectiles.StormEagleRocketProjectile$$<SetUpRocketTint>b__27_0
void StormEagleRocketProjectile___SetUpRocketTint_b__27_0
               (StormEagleRocketProjectile *self,void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  if ((bRam000000000864e8d3 & 1) == 0) {
    bRam000000000864e8d3 = 1;
    a1 = extraout_x1;
  }
  StormEagleRocketProjectile__TintRocket(self,a1);
  sfxType = self->_rocketImpactSFX;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x20) = 0x3f800000;
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,200.0,4,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07445d8c Wilson.Objects.Projectiles.SustainedFireDiceExplosionProjectile$$get_WillScatter
bool SustainedFireDiceExplosionProjectile__get_WillScatter
               (SustainedFireDiceExplosionProjectile *self,void *a1)
{
  return self->WillScatter;
}
//@@ 07445d94 Wilson.Objects.Projectiles.SustainedFireDiceExplosionProjectile$$set_WillScatter
void SustainedFireDiceExplosionProjectile__set_WillScatter
               (SustainedFireDiceExplosionProjectile *self,bool value,
               void *a2)
{
  self->WillScatter = value;
  return;
}
//@@ 07445d9c Wilson.Objects.Projectiles.SustainedFireDiceExplosionProjectile$$PlayExplosionAudio
void SustainedFireDiceExplosionProjectile__PlayExplosionAudio
               (SustainedFireDiceExplosionProjectile *self,void *a1)
{
  bool bVar1;
  int sfxType;
  void *self_00;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  undefined8 uStack_38;
  if ((bRam000000000864e8df & 1) == 0) {
    bRam000000000864e8df = 1;
    a1 = extraout_x1;
  }
  bVar1 = self->WillScatter;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  if (bVar1 == false) {
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      fVar3 = Random__get_value(NULL);
      *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 500.0;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        UVar4 = Transform__get_position(pUVar2,NULL);
        NStack_50.hasValue = false;
        NStack_50._1_3_ = 0;
        NStack_50.value = 0;
        pUStack_48 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_50,UVar4,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        sfxType = 0x1e17;
        goto LAB_07445f50;
      }
    }
  }
  else {
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      fVar3 = Random__get_value(NULL);
      *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 500.0;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        UVar4 = Transform__get_position(pUVar2,NULL);
        NStack_50.hasValue = false;
        NStack_50._1_3_ = 0;
        NStack_50.value = 0;
        pUStack_48 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_50,UVar4,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        sfxType = 0x1e16;
LAB_07445f50:
        SoundManager__PlaySound(sfxType,self_00,150.0,3,0.0,NStack_50,pUStack_48,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07445f80 Wilson.Objects.Projectiles.SustainedFireDiceExplosionProjectile$$.ctor
void SustainedFireDiceExplosionProjectile___ctor
               (SustainedFireDiceExplosionProjectile *self,void *a1)
{
  D6DiceExplosionProjectile___ctor
            ((D6DiceExplosionProjectile *)self,NULL);
  return;
}
//@@ 07445f88 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$InitProjectile
void SustainedFireDiceProjectile__InitProjectile
               (SustainedFireDiceProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SustainedFireDiceWeapon_c *pWVar2;
  SustainedFireDiceWeapon *pWVar3;
  D6DiceProjectile__InitProjectile
            ((D6DiceProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = SustainedFireDiceWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_sustainedFireDiceWeapon = NULL;
  }
  else {
    bVar1 = SustainedFireDiceWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (SustainedFireDiceWeapon *)weapon;
      if (*(SustainedFireDiceWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          SustainedFireDiceWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->_sustainedFireDiceWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(SustainedFireDiceWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  return;
}
//@@ 07446070 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$PlayThrowSound
void SustainedFireDiceProjectile__PlayThrowSound
               (SustainedFireDiceProjectile *self,void *a1)
{
  return;
}
//@@ 07446074 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$PlayDropSound
void SustainedFireDiceProjectile__PlayDropSound
               (SustainedFireDiceProjectile *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam000000000864e8e1 & 1) == 0) {
    bRam000000000864e8e1 = 1;
    a1 = extraout_x1;
  }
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
              (0x1e15,self_00,400.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 0744616c Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$DoThrow
void SustainedFireDiceProjectile__DoThrow
               (SustainedFireDiceProjectile *self,bool asScatter,void *a2
               )
{
  UnityEngine_Transform *pUVar1;
  void *a3;
  ArcadeTransform *pAVar2;
  SustainedFireDiceWeapon *self_00;
  Phaser_PhaserSprite *self_01;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 value;
  self->_isScatterDie = asScatter;
  if (!asScatter) {
    D6DiceProjectile__DoThrow((D6DiceProjectile *)self,false,NULL)
    ;
    return;
  }
  self_00 = self->_sustainedFireDiceWeapon;
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    UVar4 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_074462e8;
      pAVar2->position = UVar5;
    }
    if (self_00 != NULL) {
      UVar5 = SustainedFireDiceWeapon__GetLandingPositionForScatter(self_00,UVar5,NULL);
      self_01 = self->_shadow;
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 != NULL) {
        UVar4 = Transform__get_position(pUVar1,NULL);
        value = float2__op_Implicit(UVar4._0_8_,NULL);
        if (self->body != NULL) {
          pAVar2 = self->body->_transform;
          if (pAVar2 == NULL) goto LAB_074462e8;
          pAVar2->position = value;
        }
        if (self_01 != NULL) {
          PhaserSprite__setPosition(self_01,value,NULL);
          ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
          if (self->_sustainedFireDiceWeapon !=
              NULL) {
            fVar3 = SustainedFireDiceWeapon__get_ScatterRollDurationMs
                              (self->_sustainedFireDiceWeapon,NULL);
            SustainedFireDiceProjectile__CreateScatterSequence(self,UVar5,fVar3 * 0.001,a3);
            if (self->_rollAnimation != NULL) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)self->_rollAnimation,
                         _STR__roll_,NULL);
              (*self->klass->vt_PlayThrowSound)(self,self->klass->mi_PlayThrowSound);
              return;
            }
          }
        }
      }
    }
  }
LAB_074462e8:
  throw_null();
}
//@@ 07446694 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$OnUpdate
void SustainedFireDiceProjectile__OnUpdate
               (SustainedFireDiceProjectile *self,void *a1)
{
  D6DiceProjectile__OnUpdate((D6DiceProjectile *)self,NULL);
  return;
}
//@@ 074462ec Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$CreateScatterSequence
void SustainedFireDiceProjectile__CreateScatterSequence
               (SustainedFireDiceProjectile *self,
               Unity_Mathematics_float2 targetPos,float duration,void *a3)
{
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Sequence *pDVar2;
  DG_Tweening_TweenCallback *pDVar3;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  ArcadeTransform *pAVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 endValue;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 UVar11;
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    UVar9 = Transform__get_position(pUVar1,NULL);
    v = float2__op_Implicit(UVar9._0_8_,NULL);
    if (self->body != NULL) {
      pAVar6 = self->body->_transform;
      if (pAVar6 == NULL) goto LAB_07446690;
      pAVar6->position = v;
    }
    UVar10 = float2__op_Implicit(v,NULL);
    UVar11 = float2__op_Implicit(targetPos,NULL);
    if (cRam000000000862f2a4 == '\0') {
      cRam000000000862f2a4 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar7 = UVar10.y - UVar11.y;
    fVar8 = UVar10.x - UVar11.x;
    pDVar2 = self->_rollSequence;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,NULL);
    }
    fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar2 = DOTween__Sequence(NULL);
    self->_rollSequence = pDVar2;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    UVar9.z = 0.0;
    UVar9._0_8_ = targetPos;
    pDVar2 = ShortcutExtensions__DOJump(pUVar1,UVar9,fVar7,1,duration,false,NULL);
    pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar3,self,(int)self->klass->mi_PlayDropSound,NULL);
    pDVar4 = TweenSettingsExtensions__OnComplete_object_(pDVar2,pDVar3,_MI_OnComplete_Sequence___);
    TweenSettingsExtensions__Append(self->_rollSequence,pDVar4,NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    pvVar5 = ShortcutExtensions__DOScale(pUVar1,fVar7 + 1.0,duration * 0.5,NULL);
    pvVar5 = TweenSettingsExtensions__SetLoops_object_
                       (pvVar5,1,1,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar3,self,(int)_MI__CreateScatterSequence_b__7_0__,NULL);
    pDVar4 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar5,pDVar3,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                       );
    TweenSettingsExtensions__Join(self->_rollSequence,pDVar4,NULL);
    if (self->_shadow != NULL) {
      pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL);
      endValue.z = 0.0;
      endValue._0_8_ = targetPos;
      pvVar5 = ShortcutExtensions__DOMove(pUVar1,endValue,duration,false,NULL);
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)_MI__CreateScatterSequence_b__7_1__,NULL);
      pDVar4 = TweenSettingsExtensions__OnUpdate_object_
                         (pvVar5,pDVar3,_MI_OnUpdate_TweenerCore_Vector3__Vector3__VectorOptions____
                         );
      TweenSettingsExtensions__Join(self->_rollSequence,pDVar4,NULL);
      pDVar2 = self->_rollSequence;
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)self->klass->mi_OnRollComplete,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_(pDVar2,pDVar3,_MI_OnComplete_Sequence___)
      ;
      TweenExtensions__SetGameId(pDVar2,NULL);
      return;
    }
  }
LAB_07446690:
  throw_null();
}
//@@ 0744669c Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$MakeSprites
void SustainedFireDiceProjectile__MakeSprites
               (SustainedFireDiceProjectile *self,void *a1)
{
  System_String *key;
  bool bVar1;
  void *pvVar2;
  Phaser_PhaserSprite *pVVar3;
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  ArcadeTransform *pAVar4;
  SpriteAnimation *pVVar5;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 pos;
  long lStack_38;
  if ((bRam000000000864e8e4 & 1) == 0) {
    bRam000000000864e8e4 = 1;
    a1 = extraout_x1;
  }
  key = _STR__roll_;
  pVVar5 = self->_rollAnimation;
  if (pVVar5 != NULL) {
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    pvVar2 = pVVar5->_animations;
    lStack_38 = 0;
    if (pvVar2 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (pvVar2,key,&lStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if ((!bVar1) || (lStack_38 == 0)) {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pvVar2 = SpriteManager__GetAnimationFrames
                           (_STR__VFX_SustainedFireDice__,1,6,_STR__WS_VFX_,0,NULL);
        if (self->_rollAnimation == NULL)
        goto LAB_074468ac;
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self->_rollAnimation,_STR__roll_
                   ,pvVar2,0x16,true,true,NULL,true,0.0,NULL);
      }
      pVVar3 = self->_shadow;
      if (pVVar3 != NULL) {
LAB_0744688c:
        PhaserSprite__setVisible(pVVar3,true,NULL);
        return;
      }
      self_00 = PhaserWorld__get_Instance(NULL);
      self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_01 != NULL) {
        UVar6 = Transform__get_position(self_01,NULL);
        v = float2__op_Implicit(UVar6._0_8_,NULL);
        if (self->body != NULL) {
          pAVar4 = self->body->_transform;
          if (pAVar4 == NULL) goto LAB_074468ac;
          (pAVar4->position).x = v.x;
          (pAVar4->position).y = v.y;
        }
        pos = float2__op_Implicit(v,NULL);
        if ((self_00 != NULL) &&
           (pVVar3 = PhaserWorld__AddPhaserSprite
                               (self_00,pos,_STR__WS_VFX_,_STR__VFX_D6Dice_Shadow_,NULL),
           pVVar3 != NULL)) {
          pVVar3 = PhaserSprite__setName
                             (pVVar3,_STR__SustainedFireDiceProjectile_Shadow_,NULL);
          self->_shadow = pVVar3;
          pVVar3 = self->_shadow;
          if (pVVar3 != NULL) goto LAB_0744688c;
        }
      }
    }
  }
LAB_074468ac:
  throw_null();
}
//@@ 074468b0 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$Explode
void SustainedFireDiceProjectile__Explode
               (SustainedFireDiceProjectile *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *x;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  Array_D6DiceWeapon_DiceFace *pAVar6;
  ArcadeTransform *pAVar7;
  SustainedFireDiceWeapon *pWVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  if (self->_isExploding != false) {
    return;
  }
  self->_isExploding = true;
  if (self->_rollAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_rollAnimation,NULL);
    if (self->_explodeTimer != NULL) {
      Timer__Cancel(self->_explodeTimer,NULL);
    }
    if (self->_shadow != NULL) {
      PhaserSprite__setVisible(self->_shadow,false,NULL);
      pWVar8 = self->_sustainedFireDiceWeapon;
      if ((pWVar8 != NULL) &&
         (pAVar6 = pWVar8->_diceFaces, pAVar6 != NULL)) {
        if ((uint)pAVar6->length <= (uint)self->_landedFaceIdx) {
          throw_range();
        }
        fVar9 = pAVar6->items[self->_landedFaceIdx].DamageMultiplier;
        iVar1 = -0x80000000;
        if (fVar9 != INFINITY) {
          iVar1 = (int)fVar9;
        }
        if (0 < iVar1) {
          pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
          if (pUVar3 == NULL) goto LAB_07446bd8;
          UVar10 = Transform__get_position(pUVar3,NULL);
          UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
          if (self->body != NULL) {
            pAVar7 = self->body->_transform;
            if (pAVar7 == NULL) goto LAB_07446bd8;
            pAVar7->position = UVar11;
          }
          x = (UnityEngine_Object *)
              (*pWVar8->klass->vt_SpawnDiceExplosion)
                        (UVar11.x,UVar11.y,0x3f800000,0x3f800000,pWVar8,
                         pWVar8->klass->mi_SpawnDiceExplosion);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality(x,NULL,NULL);
          if ((bVar2) && (x != NULL)) {
            if (((byte)SustainedFireDiceExplosionProjectile_TypeInfo->field_0x130 <=
                 (byte)x->klass->field_0x130) &&
               (*(SustainedFireDiceExplosionProjectile_c **)
                 (*(long *)&x->klass->field_0xc8 +
                  (ulong)(byte)SustainedFireDiceExplosionProjectile_TypeInfo->field_0x130 * 8 + -8)
                == SustainedFireDiceExplosionProjectile_TypeInfo)) {
              *(bool *)((long)&x[0xc].klass + 4) = self->_isScatterDie;
            }
          }
          if (self->_isScatterDie == false) {
            pWVar8 = self->_sustainedFireDiceWeapon;
            pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar3 == NULL) goto LAB_07446bd8;
            UVar10 = Transform__get_position(pUVar3,NULL);
            UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
            if (self->body != NULL) {
              pAVar7 = self->body->_transform;
              if (pAVar7 == NULL) goto LAB_07446bd8;
              pAVar7->position = UVar11;
            }
            if (pWVar8 == NULL) goto LAB_07446bd8;
            SustainedFireDiceWeapon__SpawnAdditionalDice(pWVar8,UVar11,iVar1,NULL);
          }
          iVar1 = iVar1 + -1;
          if (iVar1 != 0) {
            if (self->_sustainedFireDiceWeapon !=
                NULL) {
              fVar9 = self->_sustainedFireDiceWeapon->ExplosionRepeatDelayMs;
              pSVar4 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar4,self,(int)_MI__Explode_b__9_0__,NULL);
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar9,pSVar4,NULL,false,false,
                                  NULL,iVar1,NULL);
              self->_explodeTimer = pVVar5;
              if (self->_despawnTimer != NULL) {
                Timer__Cancel(self->_despawnTimer,NULL);
              }
              pSVar4 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar4,self,(int)_MI_ShrinkAndDespawn__,NULL);
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar9 * (float)iVar1,pSVar4,NULL,false,false,
                                  NULL,0,NULL);
              self->_despawnTimer = pVVar5;
              return;
            }
            goto LAB_07446bd8;
          }
        }
        D6DiceProjectile__ShrinkAndDespawn
                  ((D6DiceProjectile *)self,NULL);
        return;
      }
    }
  }
LAB_07446bd8:
  throw_null();
}
//@@ 07446be0 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$Despawn
void SustainedFireDiceProjectile__Despawn
               (SustainedFireDiceProjectile *self,void *a1)
{
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  D6DiceProjectile__Despawn((D6DiceProjectile *)self,NULL);
  return;
}
//@@ 07446c08 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$.ctor
void SustainedFireDiceProjectile___ctor
               (SustainedFireDiceProjectile *self,void *a1)
{
  D6DiceProjectile___ctor((D6DiceProjectile *)self,NULL);
  return;
}
//@@ 07446c10 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$<CreateScatterSequence>b__7_0
void SustainedFireDiceProjectile___CreateScatterSequence_b__7_0
               (SustainedFireDiceProjectile *self,void *a1)
{
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07446c20 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$<CreateScatterSequence>b__7_1
void SustainedFireDiceProjectile___CreateScatterSequence_b__7_1
               (SustainedFireDiceProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  Phaser_PhaserSprite *pVVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  pVVar2 = self->_shadow;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar3 = Transform__get_position(pUVar1,NULL);
    if ((self->_shadow != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL),
       pUVar1 != NULL)) {
      UVar4 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
      if (pVVar2 != NULL) {
        PhaserSprite__setScale(pVVar2,(UVar3.y - UVar5.y) + 1.0,(Nullable_float)0x0,NULL);
        pVVar2 = self->_shadow;
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 != NULL) {
          UVar3 = Transform__get_position(pUVar1,NULL);
          if ((self->_shadow != NULL) &&
             (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL),
             pUVar1 != NULL)) {
            UVar4 = Transform__get_position(pUVar1,NULL);
            UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
            if (pVVar2 != NULL) {
              PhaserSprite__setAlpha(pVVar2,(UVar5.y - UVar3.y) + 1.0,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07446d00 Wilson.Objects.Projectiles.SustainedFireDiceProjectile$$<Explode>b__9_0
void SustainedFireDiceProjectile___Explode_b__9_0
               (SustainedFireDiceProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  SustainedFireDiceWeapon *pWVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  pWVar2 = self->_sustainedFireDiceWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07446d68;
      pAVar1->position = UVar4;
    }
    if (pWVar2 != NULL) {
      (*pWVar2->klass->vt_SpawnDiceExplosion)
                (UVar4.x,UVar4.y,0x3f800000,0x3f800000,pWVar2,pWVar2->klass->mi_SpawnDiceExplosion);
      return;
    }
  }
LAB_07446d68:
  throw_null();
}
//@@ 079456a0 VampireSurvivors.Objects.Projectiles.GnashingJawsDamagingTrailProjectile$$.ctor
void GnashingJawsDamagingTrailProjectile___ctor
               (GnashingJawsDamagingTrailProjectile *self,
               void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008650bdc & 1) == 0) {
    bRam0000000008650bdc = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b2abb0 Wilson.Objects.Weapons.ChronomanticCogWeapon$$InitWeapon
void ChronomanticCogWeapon__InitWeapon
               (ChronomanticCogWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (void *)object_new(_Action_GameplaySignals_EnemySpawnedSignal__TypeInfo);
    Action_GameplaySignals_EnemySpawnedSignal____ctor
              (self_00,self,(int)_MI_OnEnemySpawnedSignal__,NULL);
    SignalBus__Subscribe_GameplaySignals_EnemySpawnedSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_EnemySpawnedSignal___);
  }
  (*self->klass->vt_SetVisible)(self,0,self->klass->mi_SetVisible);
  return;
}
//@@ 07b2ac84 Wilson.Objects.Weapons.ChronomanticCogWeapon$$Fire
void ChronomanticCogWeapon__Fire
               (ChronomanticCogWeapon *self,bool skipTriggers,void *a2)
{
  return;
}
//@@ 07b2ac88 Wilson.Objects.Weapons.ChronomanticCogWeapon$$Cleanup
void ChronomanticCogWeapon__Cleanup(ChronomanticCogWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam0000000008651a2a & 1) == 0) {
    bRam0000000008651a2a = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (void *)object_new(_Action_GameplaySignals_EnemySpawnedSignal__TypeInfo,a1);
    Action_GameplaySignals_EnemySpawnedSignal____ctor
              (self_00,self,(int)_MI_OnEnemySpawnedSignal__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_EnemySpawnedSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_EnemySpawnedSignal___);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b2ad34 Wilson.Objects.Weapons.ChronomanticCogWeapon$$BeginEffect
void ChronomanticCogWeapon__BeginEffect
               (ChronomanticCogWeapon *self,float enemySpeedDecrease,
               float playerSpeedIncrease,void *a3)
{
  void *a1;
  CharacterController *target;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x17d6,0.0,10,0.0,NStack_28,1.0,0.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  target = self->Owner;
  if (*(int *)&HastenedStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  HastenedStatusEffect__MakeData
            ((StatusEffectData *)auStack_60,0.0,playerSpeedIncrease,
             NULL);
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_80._8_8_ = auStack_60._8_8_;
  auStack_80._0_8_ = auStack_60._0_8_;
  auStack_80._24_8_ = auStack_60._24_8_;
  auStack_80._16_8_ = auStack_60._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (target,self,(StatusEffectData *)auStack_80,NULL,
             false,NULL);
  if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  SlowedStatusEffect__MakeData
            ((StatusEffectData *)auStack_a0,0.0,enemySpeedDecrease,
             NULL);
  (self->_slowedStatusEffectData).StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_a0._8_8_;
  (self->_slowedStatusEffectData).StatusEffectType = auStack_a0._0_4_;
  (self->_slowedStatusEffectData).EffectDuration = (float)auStack_a0._4_4_;
  *(undefined8 *)&(self->_slowedStatusEffectData).DotTotalDamage = auStack_a0._24_8_;
  (self->_slowedStatusEffectData).DotSourceWeapon =
       (Weapon *)auStack_a0._16_8_;
  ChronomanticCogWeapon__ApplySlowedToAllEnemies(self,a1);
  return;
}
//@@ 07b2b05c Wilson.Objects.Weapons.ChronomanticCogWeapon$$SetDuration
void ChronomanticCogWeapon__SetDuration
               (ChronomanticCogWeapon *self,float durationSeconds,void *a2)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  float duration;
  if (self->_durationTimer != NULL) {
    Timer__Cancel(self->_durationTimer,NULL);
  }
  if (self->_removeTimer != NULL) {
    Timer__Cancel(self->_removeTimer,NULL);
  }
  fVar2 = self->_endSfxPreFireTimingSecs;
  duration = durationSeconds - fVar2;
  if (durationSeconds - fVar2 <= fVar2) {
    duration = fVar2;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_StartRemovingWeapon__,NULL);
  pVVar1 = TimerHelper__RegisterSecs
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_durationTimer = pVVar1;
  return;
}
//@@ 07b2b138 Wilson.Objects.Weapons.ChronomanticCogWeapon$$StartRemovingWeapon
void ChronomanticCogWeapon__StartRemovingWeapon
               (ChronomanticCogWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x17e1,0.0,10,0.0,NStack_38,1.0,0.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  if (self->_removeTimer != NULL) {
    Timer__Cancel(self->_removeTimer,NULL);
  }
  duration = self->_endSfxPreFireTimingSecs;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_RemoveWeapon__,NULL);
  pVVar1 = TimerHelper__RegisterSecs
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_removeTimer = pVVar1;
  return;
}
//@@ 07b2b28c Wilson.Objects.Weapons.ChronomanticCogWeapon$$RemoveWeapon
void ChronomanticCogWeapon__RemoveWeapon
               (ChronomanticCogWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  void *a1_00;
  Zenject_SignalBus *pZVar1;
  CharacterController *target;
  CharacterController *pVStack_40;
  void *pvStack_38;
  if ((bRam0000000008651a2e & 1) == 0) {
    bRam0000000008651a2e = 1;
    a1 = extraout_x1;
  }
  pZVar1 = self->_signalBus;
  pVStack_40 = NULL;
  pvStack_38 = NULL;
  self_00 = (void *)object_new(_Action_GameplaySignals_EnemySpawnedSignal__TypeInfo,a1);
  Action_GameplaySignals_EnemySpawnedSignal____ctor
            (self_00,self,(int)_MI_OnEnemySpawnedSignal__,NULL);
  if (pZVar1 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_EnemySpawnedSignal_
              (pZVar1,self_00,_MI_TryUnsubscribe_GameplaySignals_EnemySpawnedSignal___);
    target = self->Owner;
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    StatusEffectHelper__RemoveAllStatusEffectsOfType(target,0xc,self,NULL);
    ChronomanticCogWeapon__RemoveSlowedFromAllEnemies(self,a1_00);
    pVStack_40 = self->Owner;
    pZVar1 = self->_signalBus;
    pvStack_38 = NULL;
    pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,0x1799);
    if (pZVar1 != NULL) {
      SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
                (pZVar1,(int)pVStack_40,pvStack_38);
      return;
    }
  }
  throw_null();
}
//@@ 07b2aee0 Wilson.Objects.Weapons.ChronomanticCogWeapon$$ApplySlowedToAllEnemies
void ChronomanticCogWeapon__ApplySlowedToAllEnemies
               (ChronomanticCogWeapon *self,void *a1)
{
  EnemyController *enemy;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  undefined8 uVar2;
  void *in_x2;
  GameManager *pVVar3;
  Stage *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  EnemyController *pVStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651a2f & 1) == 0) {
    auVar5 = init_metadata(&MI_List_EnemyController__GetEnumerator__);
    bRam0000000008651a2f = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self_00 = pVVar4->_spawnedEnemies, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_EnemyController__MoveNext__);
      enemy = pVStack_38;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_EnemyController__Dispose__);
        return;
      }
      if (pVStack_38 == NULL) break;
      bVar1 = EnemyController__IsUnitDead(pVStack_38,NULL);
      if (!bVar1) {
        ChronomanticCogWeapon__ApplySlowedToEnemy(self,enemy,in_x2);
      }
    }
    throw_null();
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 07b2b568 Wilson.Objects.Weapons.ChronomanticCogWeapon$$ApplySlowedToEnemy
void ChronomanticCogWeapon__ApplySlowedToEnemy
               (ChronomanticCogWeapon *self,
               EnemyController *enemy,void *a2)
{
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  auStack_50._8_8_ = (self->_slowedStatusEffectData).StatModifications;
  auStack_50._0_4_ = (self->_slowedStatusEffectData).StatusEffectType;
  auStack_50._4_4_ = (self->_slowedStatusEffectData).EffectDuration;
  auStack_50._24_8_ = *(undefined8 *)&(self->_slowedStatusEffectData).DotTotalDamage;
  auStack_50._16_8_ = (self->_slowedStatusEffectData).DotSourceWeapon;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_70._8_8_ = auStack_50._8_8_;
  auStack_70._0_8_ = auStack_50._0_8_;
  auStack_70._24_8_ = auStack_50._24_8_;
  auStack_70._16_8_ = auStack_50._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (enemy,self,(StatusEffectData *)auStack_70,NULL,
             false,NULL);
  if (enemy != NULL) {
    enemy->IsTimeSlowedAOS = true;
    return;
  }
  throw_null();
}
//@@ 07b2b3c8 Wilson.Objects.Weapons.ChronomanticCogWeapon$$RemoveSlowedFromAllEnemies
void ChronomanticCogWeapon__RemoveSlowedFromAllEnemies
               (ChronomanticCogWeapon *self,void *a1)
{
  void *target;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  undefined8 uVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651a31 & 1) == 0) {
    auVar5 = init_metadata(&StatusEffectHelper_TypeInfo);
    bRam0000000008651a31 = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self_00 = pVVar4->_spawnedEnemies, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_EnemyController__MoveNext__);
      target = pvStack_38;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_EnemyController__Dispose__);
        return;
      }
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = StatusEffectHelper__RemoveAllStatusEffectsOfType(target,0xd,self,NULL);
      if (target == NULL) break;
      *(undefined1 *)((long)target + 0x33a) = 0;
    }
    throw_null(bVar1);
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 07b2b60c Wilson.Objects.Weapons.ChronomanticCogWeapon$$.ctor
void ChronomanticCogWeapon___ctor(ChronomanticCogWeapon *self,void *a1)
{
  Weapon_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651a32 & 1) == 0) {
    bRam0000000008651a32 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->_endSfxPreFireTimingSecs = 0.5;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b2d430 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$get_RetaliationRadius
float EmeraldLifeswarmRetaliationWeapon__get_RetaliationRadius
                (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  return self->RetaliationRadius;
}
//@@ 07b2d438 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$set_RetaliationRadius
void EmeraldLifeswarmRetaliationWeapon__set_RetaliationRadius
               (EmeraldLifeswarmRetaliationWeapon *self,float value,void *a2)
{
  self->RetaliationRadius = value;
  return;
}
//@@ 07b2d440 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$get_ColliderOffset
Unity_Mathematics_float2
EmeraldLifeswarmRetaliationWeapon__get_ColliderOffset
          (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  return self->ColliderOffset;
}
//@@ 07b2d44c Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$set_ColliderOffset
void EmeraldLifeswarmRetaliationWeapon__set_ColliderOffset
               (EmeraldLifeswarmRetaliationWeapon *self,
               Unity_Mathematics_float2 value,void *a2)
{
  (self->ColliderOffset).x = value.x;
  (self->ColliderOffset).y = value.y;
  return;
}
//@@ 07b2d458 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$InitWeapon
void EmeraldLifeswarmRetaliationWeapon__InitWeapon
               (EmeraldLifeswarmRetaliationWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *pvVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  Zenject_SignalBus *self_00;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pvVar1 = extraout_x1;
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
    pvVar1 = extraout_x1_00;
  }
  if (cRam0000000008651a8e == '\0') {
    cRam0000000008651a8e = '\x01';
    pvVar1 = extraout_x1_01;
  }
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
    pvVar1 = extraout_x1_02;
  }
  EmeraldLifeswarmRetaliationWeapon__SetDuration
            (self,EmeraldLifeswarmPickup_TypeInfo->statics->Duration,pvVar1);
  self_00 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
  Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
            (pvVar1,self,(int)_MI_OnCharacterReceivedDamage__,NULL);
  if (self_00 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
              (self_00,pvVar1,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
    (*self->klass->vt_SetVisible)(self,0,self->klass->mi_SetVisible);
    return;
  }
  throw_null();
}
//@@ 07b2d654 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$Fire
void EmeraldLifeswarmRetaliationWeapon__Fire
               (EmeraldLifeswarmRetaliationWeapon *self,bool skipTriggers,
               void *a2)
{
  return;
}
//@@ 07b2d658 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$Cleanup
void EmeraldLifeswarmRetaliationWeapon__Cleanup
               (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam0000000008651a45 & 1) == 0) {
    bRam0000000008651a45 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo,a1)
    ;
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (self_00,self,(int)_MI_OnCharacterReceivedDamage__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b2d704 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$InternalUpdate
void EmeraldLifeswarmRetaliationWeapon__InternalUpdate
               (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Queue_T_ *self_00;
  long lStack_18;
  lStack_18 = 0;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  self_00 = self->_internalUpdateActions;
  while( true ) {
    if (self_00 == NULL) {
      throw_null();
    }
    bVar1 = Queue_object___TryDequeue(self_00,&lStack_18,_MI_Queue_Action__TryDequeue__);
    if (!bVar1) break;
    if (lStack_18 != 0) {
      (**(code **)(lStack_18 + 0x18))
                (*(undefined8 *)(lStack_18 + 0x40),*(undefined8 *)(lStack_18 + 0x28));
    }
    self_00 = self->_internalUpdateActions;
  }
  return;
}
//@@ 07b2d790 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$QueueInternalUpdateAction
void EmeraldLifeswarmRetaliationWeapon__QueueInternalUpdateAction
               (EmeraldLifeswarmRetaliationWeapon *self,System_Action *action
               ,void *a2)
{
  if (self->_internalUpdateActions != NULL) {
    Queue_object___Enqueue(self->_internalUpdateActions,action,_MI_Queue_Action__Enqueue__);
    return;
  }
  throw_null();
}
//@@ 07b2d598 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$SetDuration
void EmeraldLifeswarmRetaliationWeapon__SetDuration
               (EmeraldLifeswarmRetaliationWeapon *self,float durationSeconds
               ,void *a2)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  if (self->_durationTimer != NULL) {
    Timer__Cancel(self->_durationTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_RemoveWeapon__,NULL);
  pVVar1 = TimerHelper__RegisterSecs
                     (durationSeconds,self_00,NULL,false,false,
                      NULL,0,NULL);
  self->_durationTimer = pVVar1;
  return;
}
//@@ 07b2d7e8 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$RemoveWeapon
void EmeraldLifeswarmRetaliationWeapon__RemoveWeapon
               (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1795);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    return;
  }
  throw_null();
}
//@@ 07b2d864 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$OnCharacterReceivedDamage
void EmeraldLifeswarmRetaliationWeapon__OnCharacterReceivedDamage
               (EmeraldLifeswarmRetaliationWeapon *self,int signal,void *a2)
{
  bool bVar1;
  System_Action *self_00;
  void *a2_00;
  CharacterController *y;
  y = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
    return;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  a2_00 = _MI_Retaliate__;
  Action___ctor(self_00,self,(int)_MI_Retaliate__,NULL);
  EmeraldLifeswarmRetaliationWeapon__QueueInternalUpdateAction(self,self_00,a2_00);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__Retaliate_,NULL);
  return;
}
//@@ 07b2d978 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$Retaliate
void EmeraldLifeswarmRetaliationWeapon__Retaliate
               (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  Projectile *x;
  ArcadeTransform *pAVar2;
  BulletPool *self_01;
  CharacterController *self_02;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 pos;
  self_02 = self->Owner;
  if (self_02 != NULL) {
    self_01 = self->_projectilePool;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar2 = self_02->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b2da60;
        pAVar2->position = pos;
      }
      if (self_01 != NULL) {
        x = BulletPool__SpawnAt(self_01,pos,(Weapon *)self,0,
                                NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
        if (bVar1) {
          return;
        }
        if (x != NULL) {
          if (x->body == NULL) {
            return;
          }
          pAVar2 = x->body->_transform;
          if (pAVar2 != NULL) {
            ArcadeTransform__ForceFullReupdate(pAVar2,NULL);
            return;
          }
        }
      }
    }
  }
LAB_07b2da60:
  throw_null();
}
//@@ 07b2da64 Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$OnBulletOverlapsEnemy
bool EmeraldLifeswarmRetaliationWeapon__OnBulletOverlapsEnemy
               (EmeraldLifeswarmRetaliationWeapon *self,
               CallbackContext *context,void *second,void *first,void *a4)
{
  bool bVar1;
  bVar1 = Weapon__OnBulletOverlapsEnemyRetaliation
                    ((Weapon *)self,context,second,first,
                     NULL);
  return bVar1;
}
//@@ 07b2da6c Wilson.Objects.Weapons.EmeraldLifeswarmRetaliationWeapon$$.ctor
void EmeraldLifeswarmRetaliationWeapon___ctor
               (EmeraldLifeswarmRetaliationWeapon *self,void *a1)
{
  undefined8 uVar1;
  System_Collections_Generic_Queue_T_ *self_00;
  void *extraout_x1;
  if ((bRam0000000008651a4c & 1) == 0) {
    bRam0000000008651a4c = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Queue_Action__TypeInfo;
  self->RetaliationRadius = 12.0;
  self_00 = (System_Collections_Generic_Queue_T_ *)object_new(uVar1,a1);
  Queue_object____ctor(self_00,_MI_Queue_Action___ctor__);
  self->_internalUpdateActions = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b2ee54 Wilson.Objects.Weapons.EverblazeCometWeapon$$Fire
void EverblazeCometWeapon__Fire
               (EverblazeCometWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Vector2 UVar2;
  if ((self->_hasBeenFired == false) || (-1 < self->_cometPendingAmount)) {
    UVar2 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    x = (UnityEngine_Object *)
        (*self->klass->vt_FireOneProjectile)
                  (UVar2.x,UVar2.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile
                  );
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      self->_hasBeenFired = true;
      self->_cometPendingAmount = self->_cometPendingAmount + -1;
    }
  }
  return;
}
//@@ 07b2ef10 Wilson.Objects.Weapons.EverblazeCometWeapon$$InternalUpdate
void EverblazeCometWeapon__InternalUpdate
               (EverblazeCometWeapon *self,void *a1)
{
  int iVar1;
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if ((self->_hasBeenFired != false) && (self->_cometPendingAmount < 0)) {
    iVar1 = (*self->klass->vt_ActiveProjectileCount)(self,self->klass->mi_ActiveProjectileCount);
    if (iVar1 == 0) {
      EverblazeCometWeapon__StopWeapon(self,a1_00);
      return;
    }
  }
  return;
}
//@@ 07b2ef5c Wilson.Objects.Weapons.EverblazeCometWeapon$$StopWeapon
void EverblazeCometWeapon__StopWeapon(EverblazeCometWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1780);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->_hasBeenFired = false;
    self->_cometPendingAmount = 0;
    return;
  }
  throw_null();
}
//@@ 07b2efe0 Wilson.Objects.Weapons.EverblazeCometWeapon$$AddComet
void EverblazeCometWeapon__AddComet(EverblazeCometWeapon *self,void *a1)
{
  self->_cometPendingAmount = self->_cometPendingAmount + 1;
  return;
}
//@@ 07b2eff0 Wilson.Objects.Weapons.EverblazeCometWeapon$$TryApplyWizardEnemiesDamageModifiers
void EverblazeCometWeapon__TryApplyWizardEnemiesDamageModifiers
               (EverblazeCometWeapon *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  GameManager *pVVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  EnemyController *pVStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    pVVar2->EverblazeCometDamageModifier = self->WizardDamageReduction;
    pVVar2->EverblazeCometCount = pVVar2->EverblazeCometCount + 1;
    if (pVVar2->EverblazeCometPresent != false) {
      return;
    }
    if ((pVVar2->_stage != NULL) &&
       (self_00 = pVVar2->_stage->_spawnedEnemies,
       self_00 != NULL)) {
      List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_38,_MI_Enumerator_EnemyController__MoveNext__), bVar1)
      {
        if (pVStack_28 == NULL) {
          throw_null();
        }
        EnemyController__TryApplyEverblazeCometModifier(pVStack_28,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_EnemyController__Dispose__);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        pVVar2->EverblazeCometPresent = true;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b2f188 Wilson.Objects.Weapons.EverblazeCometWeapon$$TryRemoveWizardEnemiesDamageModifiers
void EverblazeCometWeapon__TryRemoveWizardEnemiesDamageModifiers
               (EverblazeCometWeapon *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  int iVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  GameManager *pVVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  EnemyController *pVStack_28;
  if ((bRam0000000008651a5b & 1) == 0) {
    bRam0000000008651a5b = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    iVar3 = pVVar4->EverblazeCometCount;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar3 = Math__Max(iVar3 + -1,0,NULL);
    pVVar1 = GM_TypeInfo;
    pVVar4->EverblazeCometCount = iVar3;
    pVVar4 = pVVar1->statics->Core;
    if (pVVar4 != NULL) {
      if (pVVar4->EverblazeCometCount != 0) {
        return;
      }
      if ((pVVar4->_stage != NULL) &&
         (self_00 = pVVar4->_stage->_spawnedEnemies,
         self_00 != NULL)) {
        List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_38,_MI_Enumerator_EnemyController__MoveNext__), bVar2
              ) {
          if (pVStack_28 == NULL) {
            throw_null();
          }
          EnemyController__TryRemoveEverblazeCometModifier(pVStack_28,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_EnemyController__Dispose__);
        pVVar4 = GM_TypeInfo->statics->Core;
        if (pVVar4 != NULL) {
          pVVar4->EverblazeCometPresent = false;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b2f350 Wilson.Objects.Weapons.EverblazeCometWeapon$$.ctor
void EverblazeCometWeapon___ctor(EverblazeCometWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651a5c & 1) == 0) {
    bRam0000000008651a5c = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->WizardDamageReduction = 0.1;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b30dd8 Wilson.Objects.Weapons.FragGrenade$$get__explosionPoolCount
int FragGrenade__get__explosionPoolCount(FragGrenade *self,void *a1)
{
  int iVar1;
  if (self->_explosionPool != NULL) {
    iVar1 = Group__countActive((Group *)self->_explosionPool,true,NULL);
    return iVar1;
  }
  return 0;
}
//@@ 07b30df0 Wilson.Objects.Weapons.FragGrenade$$Fire
void FragGrenade__Fire(FragGrenade *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Vector2 UVar2;
  if ((self->_hasBeenFired == false) || (-1 < self->_grenadePendingAmount)) {
    UVar2 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    x = (UnityEngine_Object *)
        (*self->klass->vt_FireOneProjectile)
                  (UVar2.x,UVar2.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile
                  );
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      self->_hasBeenFired = true;
      self->_grenadePendingAmount = self->_grenadePendingAmount + -1;
    }
  }
  return;
}
//@@ 07b30eac Wilson.Objects.Weapons.FragGrenade$$InternalUpdate
void FragGrenade__InternalUpdate(FragGrenade *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if ((self->_hasBeenFired != false) && (self->_grenadePendingAmount < 0)) {
    iVar1 = (*self->klass->vt_ActiveProjectileCount)(self,self->klass->mi_ActiveProjectileCount);
    if (iVar1 == 0) {
      iVar1 = (*self->klass->vt_ActiveSecondaryProjectileCount)
                        (self,self->klass->mi_ActiveSecondaryProjectileCount);
      if (((iVar1 == 0) && (self->_explosionSpawned != false)) &&
         ((a1_00 = extraout_x1,
          self->_explosionPool == NULL ||
          (iVar1 = Group__countActive((Group *)self->_explosionPool,true,NULL),
          a1_00 = extraout_x1_00, iVar1 == 0)))) {
        FragGrenade__StopWeapon(self,a1_00);
        return;
      }
    }
  }
  return;
}
//@@ 07b30f30 Wilson.Objects.Weapons.FragGrenade$$StopWeapon
void FragGrenade__StopWeapon(FragGrenade *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1392);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    self->_hasBeenFired = false;
    self->_explosionSpawned = false;
    self->_grenadePendingAmount = 0;
    return;
  }
  throw_null();
}
//@@ 07b30fb4 Wilson.Objects.Weapons.FragGrenade$$AddGrenade
void FragGrenade__AddGrenade(FragGrenade *self,void *a1)
{
  self->_grenadePendingAmount = self->_grenadePendingAmount + 1;
  return;
}
//@@ 07b30fc4 Wilson.Objects.Weapons.FragGrenade$$.ctor
void FragGrenade___ctor(FragGrenade *self,void *a1)
{
  FragGrenadeBase___ctor((FragGrenadeBase *)self,a1);
  return;
}
//@@ 07b30fc8 Wilson.Objects.Weapons.FragGrenadeBase$$get_BaseRange
float FragGrenadeBase__get_BaseRange(FragGrenadeBase *self,void *a1)
{
  return self->BaseRange;
}
//@@ 07b30fd0 Wilson.Objects.Weapons.FragGrenadeBase$$set_BaseRange
void FragGrenadeBase__set_BaseRange
               (FragGrenadeBase *self,float value,void *a2)
{
  self->BaseRange = value;
  return;
}
//@@ 07b30fd8 Wilson.Objects.Weapons.FragGrenadeBase$$get_ExplosionRadius
float FragGrenadeBase__get_ExplosionRadius(FragGrenadeBase *self,void *a1)
{
  return self->ExplosionRadius;
}
//@@ 07b30fe0 Wilson.Objects.Weapons.FragGrenadeBase$$set_ExplosionRadius
void FragGrenadeBase__set_ExplosionRadius
               (FragGrenadeBase *self,float value,void *a2)
{
  self->ExplosionRadius = value;
  return;
}
//@@ 07b30fe8 Wilson.Objects.Weapons.FragGrenadeBase$$get_CraterRadius
float FragGrenadeBase__get_CraterRadius(FragGrenadeBase *self,void *a1)
{
  return self->CraterRadius;
}
//@@ 07b30ff0 Wilson.Objects.Weapons.FragGrenadeBase$$set_CraterRadius
void FragGrenadeBase__set_CraterRadius
               (FragGrenadeBase *self,float value,void *a2)
{
  self->CraterRadius = value;
  return;
}
//@@ 07b30ff8 Wilson.Objects.Weapons.FragGrenadeBase$$get_BaseScale
float FragGrenadeBase__get_BaseScale(FragGrenadeBase *self,void *a1)
{
  return self->BaseScale;
}
//@@ 07b31000 Wilson.Objects.Weapons.FragGrenadeBase$$set_BaseScale
void FragGrenadeBase__set_BaseScale
               (FragGrenadeBase *self,float value,void *a2)
{
  self->BaseScale = value;
  return;
}
//@@ 07b31008 Wilson.Objects.Weapons.FragGrenadeBase$$get_CraterDamagePercentage
float FragGrenadeBase__get_CraterDamagePercentage
                (FragGrenadeBase *self,void *a1)
{
  return self->CraterDamagePercentage;
}
//@@ 07b31010 Wilson.Objects.Weapons.FragGrenadeBase$$set_CraterDamagePercentage
void FragGrenadeBase__set_CraterDamagePercentage
               (FragGrenadeBase *self,float value,void *a2)
{
  self->CraterDamagePercentage = value;
  return;
}
//@@ 07b38d2c Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$get_IsActive
bool PrismaticPalisadeWeapon__get_IsActive
               (PrismaticPalisadeWeapon *self,void *a1)
{
  return self->_isActive;
}
//@@ 07b38d34 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$get_ColliderRadius
float PrismaticPalisadeWeapon__get_ColliderRadius
                (PrismaticPalisadeWeapon *self,void *a1)
{
  return self->ColliderRadius;
}
//@@ 07b38d3c Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$set_ColliderRadius
void PrismaticPalisadeWeapon__set_ColliderRadius
               (PrismaticPalisadeWeapon *self,float value,void *a2)
{
  self->ColliderRadius = value;
  return;
}
//@@ 07b38d44 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$get_ColliderOffset
Unity_Mathematics_float2
PrismaticPalisadeWeapon__get_ColliderOffset
          (PrismaticPalisadeWeapon *self,void *a1)
{
  return self->ColliderOffset;
}
//@@ 07b38d50 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$set_ColliderOffset
void PrismaticPalisadeWeapon__set_ColliderOffset
               (PrismaticPalisadeWeapon *self,Unity_Mathematics_float2 value,
               void *a2)
{
  (self->ColliderOffset).x = value.x;
  (self->ColliderOffset).y = value.y;
  return;
}
//@@ 07b38d5c Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$get_SpriteOffset
Unity_Mathematics_float2
PrismaticPalisadeWeapon__get_SpriteOffset
          (PrismaticPalisadeWeapon *self,void *a1)
{
  return self->SpriteOffset;
}
//@@ 07b38d68 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$set_SpriteOffset
void PrismaticPalisadeWeapon__set_SpriteOffset
               (PrismaticPalisadeWeapon *self,Unity_Mathematics_float2 value,
               void *a2)
{
  (self->SpriteOffset).x = value.x;
  (self->SpriteOffset).y = value.y;
  return;
}
//@@ 07b38d74 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$InitWeapon
void PrismaticPalisadeWeapon__InitWeapon
               (PrismaticPalisadeWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  bool bVar1;
  BulletPool *pVVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *pAVar5;
  Collider *pCVar6;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  void *a1;
  void *a1_00;
  ArcadeTransform *pAVar7;
  BaseBody *pBVar8;
  Projectile *pVVar9;
  Factory *pFVar10;
  Zenject_SignalBus *self_02;
  CharacterController *self_03;
  PhysicsGroup *pPVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 pos;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  (*self->klass->vt_SetVisible)(self,0,self->klass->mi_SetVisible);
  PrismaticPalisadeWeapon__ReplenishTimer(self,a1);
  PrismaticPalisadeWeapon__BeginAnimations(self,a1_00);
  if (self->_reboundProjectilePool == NULL) {
    pVVar9 = self->_reboundProjectilePrefab;
    pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar2,pVVar9,0x14,NULL);
    self->_reboundProjectilePool = pVVar2;
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 == NULL) ||
         (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
        (pPVar4->physics == NULL)) ||
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 == NULL
       )) goto LAB_07b391ec;
    pFVar10 = (Factory *)pPVar4->physics->add;
    pVVar2 = self->_reboundProjectilePool;
    pPVar11 = pVVar3->Enemies;
    pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar5,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL)
    ;
    if ((pFVar10 == NULL) ||
       (pCVar6 = Factory__overlap(pFVar10,pVVar2,pPVar11,pAVar5,NULL,
                                  NULL,NULL), pCVar6 == NULL))
    goto LAB_07b391ec;
    Collider__setName(pCVar6,_STR__PrismaticPalisadeRebound_Enemies_,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (((pVVar3 == NULL) ||
        ((pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL ||
         (pPVar4->physics == NULL)))) ||
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 == NULL
       )) goto LAB_07b391ec;
    pFVar10 = (Factory *)pPVar4->physics->add;
    pVVar2 = self->_reboundProjectilePool;
    pPVar11 = GameManager__get_Destructibles(pVVar3,NULL);
    pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar5,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
    if ((pFVar10 == NULL) ||
       (pCVar6 = Factory__overlap(pFVar10,pVVar2,pPVar11,pAVar5,NULL,
                                  NULL,NULL), pCVar6 == NULL))
    goto LAB_07b391ec;
    Collider__setName(pCVar6,_STR__PrismaticPalisadeRebound_Destructibles_,NULL);
  }
  if (self->_knockbackProjectilePool == NULL) {
    pVVar9 = self->_knockbackProjectilePrefab;
    pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar2,pVVar9,0x14,NULL);
    self->_knockbackProjectilePool = pVVar2;
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 == NULL) ||
         (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
        (pPVar4->physics == NULL)) ||
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 == NULL
       )) goto LAB_07b391ec;
    pFVar10 = (Factory *)pPVar4->physics->add;
    pVVar2 = self->_knockbackProjectilePool;
    pPVar11 = pVVar3->Enemies;
    pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar5,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL)
    ;
    if ((pFVar10 == NULL) ||
       (pCVar6 = Factory__overlap(pFVar10,pVVar2,pPVar11,pAVar5,NULL,
                                  NULL,NULL), pCVar6 == NULL))
    goto LAB_07b391ec;
    Collider__setName(pCVar6,_STR__PrismaticPalisadeKnockback_Enemies_,NULL);
  }
  self_03 = self->Owner;
  if (self_03 != NULL) {
    pVVar2 = self->_projectilePool;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL);
    if (self_00 != NULL) {
      UVar12 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar12._0_8_,NULL);
      if (self_03->body != NULL) {
        pAVar7 = self_03->body->_transform;
        if (pAVar7 == NULL) goto LAB_07b391ec;
        pAVar7->position = pos;
      }
      if (pVVar2 != NULL) {
        pVVar9 = BulletPool__SpawnAt(pVVar2,pos,(Weapon *)self,0,
                                     NULL);
        self->_shieldProjectile = pVVar9;
        pVVar9 = self->_shieldProjectile;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar9,NULL,NULL);
        if (bVar1) {
          if (self->_shieldProjectile == NULL)
          goto LAB_07b391ec;
          pBVar8 = self->_shieldProjectile->body;
          if (pBVar8 != NULL) {
            pAVar7 = pBVar8->_transform;
            if (pAVar7 == NULL) goto LAB_07b391ec;
            ArcadeTransform__ForceFullReupdate(pAVar7,NULL);
          }
        }
        self_02 = self->_signalBus;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI_OnCharacterDamageBlocked__,NULL);
        if (self_02 != NULL) {
          SignalBus__Subscribe_GameplaySignals_CharacterDamageBlockedSignal_
                    (self_02,self_01,_MI_Subscribe_GameplaySignals_CharacterDamageBlockedSignal___);
          return;
        }
      }
    }
  }
LAB_07b391ec:
  throw_null();
}
//@@ 07b39770 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$Fire
void PrismaticPalisadeWeapon__Fire(PrismaticPalisadeWeapon *self,void *a1)
{
  return;
}
//@@ 07b39774 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$OnBulletOverlapsEnemy
bool PrismaticPalisadeWeapon__OnBulletOverlapsEnemy
               (PrismaticPalisadeWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07b39820;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b39820:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (pvVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       pvVar3 != NULL)) {
      if (*(char *)((long)pvVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_07b398a4;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b398a4:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,pvVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          if (*(char *)((long)pvVar3 + 0x2fa) != '\0') {
            return false;
          }
          (*self->klass->vt_DealDamageRetaliation)
                    (self,pvVar3,self->klass->mi_DealDamageRetaliation);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b39918 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$OnBulletOverlapsDestructible
bool PrismaticPalisadeWeapon__OnBulletOverlapsDestructible
               (PrismaticPalisadeWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  PrismaticPalisadeWeapon *pWVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if ((bRam0000000008651ab7 & 1) == 0) {
    self = (PrismaticPalisadeWeapon *)
    bRam0000000008651ab7 = 1;
  }
  if (second != NULL) {
    lVar4 = *(long *)second;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b399bc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b399bc:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
    self = NULL;
    if ((pUVar2 != NULL) &&
       (pWVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
       self = pWVar3, first != NULL)) {
      lVar4 = *(long *)first;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
            goto LAB_07b39a34;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b39a34:
      pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
      self = NULL;
      if ((pUVar2 != NULL) &&
         (self = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_IDamageable___),
         pWVar3 != NULL)) {
        (*pWVar3->klass->vt_OnSecondaryBulletOverlapsEnemyCurse)
                  (pWVar3,self,pWVar3->klass->mi_OnSecondaryBulletOverlapsEnemyCurse);
        return false;
      }
    }
  }
  throw_null(self);
}
//@@ 07b39a84 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$InternalUpdate
void PrismaticPalisadeWeapon__InternalUpdate
               (PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Queue_T_ *self_00;
  long lStack_18;
  lStack_18 = 0;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  self_00 = self->_internalUpdateActions;
  while( true ) {
    if (self_00 == NULL) {
      throw_null();
    }
    bVar1 = Queue_object___TryDequeue(self_00,&lStack_18,_MI_Queue_Action__TryDequeue__);
    if (!bVar1) break;
    if (lStack_18 != 0) {
      (**(code **)(lStack_18 + 0x18))
                (*(undefined8 *)(lStack_18 + 0x40),*(undefined8 *)(lStack_18 + 0x28));
    }
    self_00 = self->_internalUpdateActions;
  }
  return;
}
//@@ 07b39b10 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$Cleanup
void PrismaticPalisadeWeapon__Cleanup(PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  Projectile *pVVar2;
  System_Action *self_00;
  void *self_01;
  Zenject_SignalBus *self_02;
  CharacterController *x;
  List_CharacterController_DamageBlocker *self_03;
  pVVar2 = self->_shieldProjectile;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_Despawn)(pVVar2,pVVar2->klass->mi_Despawn);
    self_02 = self->_signalBus;
    if (self_02 != NULL) {
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_OnCharacterDamageBlocked__,NULL);
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterDamageBlockedSignal_
                (self_02,self_00,_MI_TryUnsubscribe_GameplaySignals_CharacterDamageBlockedSignal___)
      ;
    }
    x = self->Owner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
LAB_07b39c70:
      Weapon__Cleanup((Weapon *)self,NULL);
      return;
    }
    if (self->Owner != NULL) {
      self_03 = self->Owner->DamageBlockers;
      self_01 = (void *)object_new(_DamageBlocker_TypeInfo);
      DamageBlocker___ctor(self_01,self,(int)_MI_PrismaticPalisadeDamageBlocker__,NULL);
      if (self_03 != NULL) {
        List_object___Remove(self_03,self_01,_MI_List_CharacterController_DamageBlocker__Remove__);
        goto LAB_07b39c70;
      }
    }
  }
  throw_null();
}
//@@ 07b39c8c Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$CanKillReflectedProjectile
bool PrismaticPalisadeWeapon__CanKillReflectedProjectile
               (PrismaticPalisadeWeapon *self,
               EnemyController *projectileEnemy,void *a2)
{
  bool bVar1;
  if ((projectileEnemy != NULL) &&
     (self->_killProjectileExceptionList != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self->_killProjectileExceptionList,
                       projectileEnemy->_enemyType,_MI_List_EnemyType__Contains__);
    return (bool)((bVar1 ^ 0xffU) & 1);
  }
  throw_null();
}
//@@ 07b39cf4 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$OnCharacterDamageBlocked
void PrismaticPalisadeWeapon__OnCharacterDamageBlocked
               (PrismaticPalisadeWeapon *self,void *a1)
{
  SoundManager_c *pVVar1;
  System_Action *self_00;
  void *pvVar2;
  void *extraout_x1;
  undefined8 uStack_38;
  if ((bRam0000000008651abb & 1) == 0) {
    bRam0000000008651abb = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  pvVar2 = _MI_SpawnKnockbackProjectile__;
  Action___ctor(self_00,self,(int)_MI_SpawnKnockbackProjectile__,NULL);
  PrismaticPalisadeWeapon__QueueInternalUpdateAction(self,self_00,pvVar2);
  pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar2,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar2 != NULL) {
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_38;
    *(undefined4 *)((long)pvVar2 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17db,pvVar2,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b39e38 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$QueueInternalUpdateAction
void PrismaticPalisadeWeapon__QueueInternalUpdateAction
               (PrismaticPalisadeWeapon *self,System_Action *action,void *a2)
{
  if (self->_internalUpdateActions != NULL) {
    Queue_object___Enqueue(self->_internalUpdateActions,action,_MI_Queue_Action__Enqueue__);
    return;
  }
  throw_null();
}
//@@ 07b39e90 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$BeginRemovingWeapon
void PrismaticPalisadeWeapon__BeginRemovingWeapon
               (PrismaticPalisadeWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  void *a1_00;
  List_CharacterController_DamageBlocker *self_01;
  if ((bRam0000000008651abd & 1) == 0) {
    bRam0000000008651abd = 1;
    a1 = extraout_x1;
  }
  self->_isActive = false;
  if (self->Owner != NULL) {
    self_01 = self->Owner->DamageBlockers;
    self_00 = (void *)object_new(_DamageBlocker_TypeInfo,a1);
    DamageBlocker___ctor(self_00,self,(int)_MI_PrismaticPalisadeDamageBlocker__,NULL);
    if (self_01 != NULL) {
      List_object___Remove(self_01,self_00,_MI_List_CharacterController_DamageBlocker__Remove__);
      PrismaticPalisadeWeapon__EndAnimations(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07b3a1c4 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$RemoveWeapon
void PrismaticPalisadeWeapon__RemoveWeapon
               (PrismaticPalisadeWeapon *self,void *a1)
{
  void *extraout_x1;
  System_Action *pSVar1;
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  if ((bRam0000000008651abe & 1) == 0) {
    bRam0000000008651abe = 1;
    a1 = extraout_x1;
  }
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  PrismaticPalisadeWeapon__HideSprites(self,a1);
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1796);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    pSVar1 = self->OnPalisadeRemoved;
    if (pSVar1 != NULL) {
      (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
      self->OnPalisadeRemoved = NULL;
    }
    return;
  }
  throw_null();
}
//@@ 07b391f0 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$ReplenishTimer
void PrismaticPalisadeWeapon__ReplenishTimer
               (PrismaticPalisadeWeapon *self,void *a1)
{
  uint uVar1;
  long lVar2;
  CharacterController_DamageBlocker *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  Array_CharacterController_DamageBlocker *pAVar4;
  List_CharacterController_DamageBlocker *self_02;
  float duration;
  if ((bRam0000000008651abf & 1) == 0) {
    bRam0000000008651abf = 1;
    a1 = extraout_x1;
  }
  if (self->_isActive == false) {
    if (self->Owner != NULL) {
      self_02 = self->Owner->DamageBlockers;
      self_00 = (CharacterController_DamageBlocker *)object_new(_DamageBlocker_TypeInfo,a1);
      DamageBlocker___ctor(self_00,self,(int)_MI_PrismaticPalisadeDamageBlocker__,NULL);
      lVar2 = _MI_List_CharacterController_DamageBlocker__Add__;
      if (self_02 != NULL) {
        pAVar4 = self_02->_items;
        self_02->_version = self_02->_version + 1;
        if (pAVar4 != NULL) {
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar4->length) {
            self_02->_size = uVar1 + 1;
            pAVar4->items[(int)uVar1] = self_00;
          }
          else {
            List_object___AddWithResize
                      (self_02,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
            ;
          }
          self->_isActive = true;
          goto LAB_07b39300;
        }
      }
    }
    throw_null();
  }
LAB_07b39300:
  if (self->_durationTimer != NULL) {
    Timer__Cancel(self->_durationTimer,NULL);
  }
  duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self,(int)_MI_BeginRemovingWeapon__,NULL);
  pVVar3 = TimerHelper__RegisterMillis
                     (duration,self_01,NULL,false,false,NULL,0,
                      NULL);
  self->_durationTimer = pVVar3;
  return;
}
//@@ 07b3a338 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$PrismaticPalisadeDamageBlocker
bool PrismaticPalisadeWeapon__PrismaticPalisadeDamageBlocker
               (PrismaticPalisadeWeapon *self,float damage,int type,void *a3)
{
  return self->_isActive;
}
//@@ 07b39398 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$BeginAnimations
void PrismaticPalisadeWeapon__BeginAnimations
               (PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  SpriteAnimation *pVVar5;
  void *extraout_x1;
  ArcadeTransform *pAVar6;
  Phaser_PhaserSprite *pVVar7;
  CharacterController *pVVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  UnityEngine_Vector2 UVar11;
  if ((bRam0000000008651ac0 & 1) == 0) {
    bRam0000000008651ac0 = 1;
    a1 = extraout_x1;
  }
  pVVar7 = self->_foregroundSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,NULL);
  if (bVar1) {
    pVVar8 = self->Owner;
    if ((pVVar8 == NULL) ||
       (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
       pUVar3 == NULL)) goto LAB_07b3976c;
    UVar9 = Transform__get_position(pUVar3,NULL);
    UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
    if (pVVar8->body != NULL) {
      pAVar6 = pVVar8->body->_transform;
      if (pAVar6 == NULL) goto LAB_07b3976c;
      (pAVar6->position).x = UVar10.x;
      (pAVar6->position).y = UVar10.y;
    }
    v.x = UVar10.x + (self->SpriteOffset).x;
    v.y = UVar10.y + (self->SpriteOffset).y;
    UVar11 = float2__op_Implicit(v,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pVVar7 = RenderingExtensions__AddPhaserSprite
                       ((UnityEngine_MonoBehaviour *)self,UVar11,_STR__AOS_VFX_,
                        _STR__VFX_PrismaticPalisade_Front_1_,NULL);
    self->_foregroundSprite = pVVar7;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = SpriteManager__GetAnimationFrames
                     (_STR__VFX_PrismaticPalisade_Front__,1,9,_STR__AOS_VFX_,0,NULL);
  if ((self->_foregroundSprite != NULL) &&
     (pVVar5 = self->_foregroundSprite->_spriteAnimation,
     pVVar5 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar5,_STR__play_,pvVar4,0x24,false
               ,false,NULL,true,0.0,NULL);
    if (self->Owner != NULL) {
      pVVar7 = self->_foregroundSprite;
      iVar2 = ArcadeSprite__get_depth((ArcadeSprite *)self->Owner,NULL);
      if (pVVar7 != NULL) {
        PhaserSprite__setDepth(pVVar7,iVar2 + 1,NULL);
        if (self->_foregroundSprite != NULL) {
          PhaserSprite__setVisible(self->_foregroundSprite,true,NULL);
          if ((self->_foregroundSprite != NULL) &&
             (pVVar5 = self->_foregroundSprite->_spriteAnimation,
             pVVar5 != NULL)) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)pVVar5,_STR__play_,
                       NULL);
            pVVar7 = self->_backgroundSprite;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,
                                        NULL);
            if (bVar1) {
              pVVar8 = self->Owner;
              if ((pVVar8 == NULL) ||
                 (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
                 pUVar3 == NULL)) goto LAB_07b3976c;
              UVar9 = Transform__get_position(pUVar3,NULL);
              UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
              if (pVVar8->body != NULL) {
                pAVar6 = pVVar8->body->_transform;
                if (pAVar6 == NULL) goto LAB_07b3976c;
                (pAVar6->position).x = UVar10.x;
                (pAVar6->position).y = UVar10.y;
              }
              v_00.x = UVar10.x + (self->SpriteOffset).x;
              v_00.y = UVar10.y + (self->SpriteOffset).y;
              UVar11 = float2__op_Implicit(v_00,NULL);
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              pVVar7 = RenderingExtensions__AddPhaserSprite
                                 ((UnityEngine_MonoBehaviour *)self,UVar11,_STR__AOS_VFX_,
                                  _STR__VFX_PrismaticPalisade_Back_1_,NULL);
              self->_backgroundSprite = pVVar7;
            }
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pvVar4 = SpriteManager__GetAnimationFrames
                               (_STR__VFX_PrismaticPalisade_Back__,1,9,_STR__AOS_VFX_,0,NULL)
            ;
            if ((self->_backgroundSprite != NULL)
               && (pVVar5 = self->_backgroundSprite->_spriteAnimation,
                  pVVar5 != NULL)) {
              BaseSpriteAnimation__AddAnimation
                        ((BaseSpriteAnimation *)pVVar5,_STR__play_,pvVar4,
                         0x24,false,false,NULL,true,0.0,NULL);
              if (self->_backgroundSprite != NULL)
              {
                PhaserSprite__setVisible(self->_backgroundSprite,true,NULL);
                if ((self->_backgroundSprite !=
                     NULL) &&
                   (pVVar5 = self->_backgroundSprite->_spriteAnimation,
                   pVVar5 != NULL)) {
                  BaseSpriteAnimation__Play
                            ((BaseSpriteAnimation *)pVVar5,_STR__play_,
                             NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b3976c:
  throw_null();
}
//@@ 07b39f40 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$EndAnimations
void PrismaticPalisadeWeapon__EndAnimations
               (PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  System_Action *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *pVVar3;
  SpriteAnimation *pVVar4;
  if ((bRam0000000008651ac1 & 1) == 0) {
    bRam0000000008651ac1 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_foregroundSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar2 = SpriteManager__GetAnimationFrames
                       (_STR__VFX_PrismaticPalisade_Front__,9,1,_STR__AOS_VFX_,0,NULL);
    if (self->_foregroundSprite == NULL)
    goto LAB_07b3a1c0;
    pVVar4 = self->_foregroundSprite->_spriteAnimation;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_RemoveWeapon__,NULL);
    if (pVVar4 == NULL) goto LAB_07b3a1c0;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar4,_STR__stop_,pvVar2,0x24,false
               ,false,self_00,true,0.0,NULL);
    if ((self->_foregroundSprite == NULL) ||
       (pVVar4 = self->_foregroundSprite->_spriteAnimation,
       pVVar4 == NULL)) goto LAB_07b3a1c0;
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)pVVar4,_STR__stop_,NULL);
  }
  pVVar3 = self->_backgroundSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar2 = SpriteManager__GetAnimationFrames
                     (_STR__VFX_PrismaticPalisade_Back__,9,1,_STR__AOS_VFX_,0,NULL);
  if ((self->_backgroundSprite != NULL) &&
     (pVVar4 = self->_backgroundSprite->_spriteAnimation,
     pVVar4 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar4,_STR__stop_,pvVar2,0x24,false
               ,false,NULL,true,0.0,NULL);
    if ((self->_backgroundSprite != NULL) &&
       (pVVar4 = self->_backgroundSprite->_spriteAnimation,
       pVVar4 != NULL)) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)pVVar4,_STR__stop_,NULL);
      return;
    }
  }
LAB_07b3a1c0:
  throw_null();
}
//@@ 07b3a274 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$HideSprites
void PrismaticPalisadeWeapon__HideSprites
               (PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  Phaser_PhaserSprite *pVVar2;
  if ((bRam0000000008651ac2 & 1) == 0) {
    bRam0000000008651ac2 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_foregroundSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    if (self->_foregroundSprite == NULL)
    goto LAB_07b3a334;
    PhaserSprite__setVisible(self->_foregroundSprite,false,NULL);
  }
  pVVar2 = self->_backgroundSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (self->_backgroundSprite != NULL) {
    PhaserSprite__setVisible(self->_backgroundSprite,false,NULL);
    return;
  }
LAB_07b3a334:
  throw_null();
}
//@@ 07b3a340 Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$SpawnKnockbackProjectile
void PrismaticPalisadeWeapon__SpawnKnockbackProjectile
               (PrismaticPalisadeWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  Projectile *x;
  ArcadeTransform *pAVar2;
  BulletPool *self_01;
  CharacterController *self_02;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 pos;
  self_02 = self->Owner;
  if (self_02 != NULL) {
    self_01 = self->_knockbackProjectilePool;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar2 = self_02->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b3a428;
        pAVar2->position = pos;
      }
      if (self_01 != NULL) {
        x = BulletPool__SpawnAt(self_01,pos,(Weapon *)self,0,
                                NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
        if (bVar1) {
          return;
        }
        if (x != NULL) {
          if (x->body == NULL) {
            return;
          }
          pAVar2 = x->body->_transform;
          if (pAVar2 != NULL) {
            ArcadeTransform__ForceFullReupdate(pAVar2,NULL);
            return;
          }
        }
      }
    }
  }
LAB_07b3a428:
  throw_null();
}
//@@ 07b3a42c Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$ReboundProjectile
void PrismaticPalisadeWeapon__ReboundProjectile
               (PrismaticPalisadeWeapon *self,
               PrismaticPalisadeProjectile *shieldProjectile,
               EnemyController *enemyProjectile,void *a3)
{
  UnityEngine_Transform *self_00;
  void *a2;
  ArcadeTransform *pAVar1;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 position;
  if ((shieldProjectile != NULL) &&
     (shieldProjectile->_objectsHit != NULL)) {
    HashSet_object___Remove
              (shieldProjectile->_objectsHit,enemyProjectile,_MI_HashSet_IDamageable__Remove__);
    if (self->_isActive == false) {
      return;
    }
    if ((enemyProjectile != NULL) &&
       (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)enemyProjectile,NULL),
       self_00 != NULL)) {
      UVar2 = Transform__get_position(self_00,NULL);
      position = float2__op_Implicit(UVar2._0_8_,NULL);
      if (enemyProjectile->body != NULL) {
        pAVar1 = enemyProjectile->body->_transform;
        if (pAVar1 == NULL) goto LAB_07b3a4e8;
        pAVar1->position = position;
      }
      PrismaticPalisadeWeapon__SpawnReboundProjectile(self,position,a2);
      return;
    }
  }
LAB_07b3a4e8:
  throw_null();
}
//@@ 07b3a4ec Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$SpawnReboundProjectile
void PrismaticPalisadeWeapon__SpawnReboundProjectile
               (PrismaticPalisadeWeapon *self,
               Unity_Mathematics_float2 position,void *a2)
{
  bool bVar1;
  Projectile *x;
  ArcadeTransform *self_00;
  if (self->_reboundProjectilePool != NULL) {
    x = BulletPool__SpawnAt(self->_reboundProjectilePool,position,
                            (Weapon *)self,0,NULL);
    if (x != NULL) {
      if (((byte)x->klass->field_0x130 <
           (byte)PrismaticPalisadeReboundProjectile_TypeInfo->field_0x130) ||
         (*(PrismaticPalisadeReboundProjectile_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)PrismaticPalisadeReboundProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          PrismaticPalisadeReboundProjectile_TypeInfo)) {
        throw_cast(x);
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (x != NULL) {
      if (x->body == NULL) {
        return;
      }
      self_00 = x->body->_transform;
      if (self_00 != NULL) {
        ArcadeTransform__ForceFullReupdate(self_00,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b3a5fc Wilson.Objects.Weapons.PrismaticPalisadeWeapon$$.ctor
void PrismaticPalisadeWeapon___ctor(PrismaticPalisadeWeapon *self,void *a1)
{
  uint uVar1;
  Weapon_c *pVVar2;
  long lVar3;
  List_int *self_00;
  System_Collections_Generic_Queue_T_ *self_01;
  void *extraout_x1;
  Array_int *pAVar4;
  if ((bRam0000000008651ac6 & 1) == 0) {
    bRam0000000008651ac6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_int *)object_new(_List_EnemyType__TypeInfo,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_00,_MI_List_EnemyType___ctor__);
  lVar3 = _MI_List_EnemyType__Add__;
  if (self_00 != NULL) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = 0x1776;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,0x1776,
                   *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      self->_killProjectileExceptionList = self_00;
      self_01 = (System_Collections_Generic_Queue_T_ *)object_new(_Queue_Action__TypeInfo);
      Queue_object____ctor(self_01,_MI_Queue_Action___ctor__);
      self->_internalUpdateActions = self_01;
      pVVar2 = Weapon_TypeInfo;
      self->ColliderRadius = 12.0;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
      }
      Weapon___ctor((Weapon *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b3a770 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$get_Targets
void * QuicksilverSwordsWeapon__get_Targets
                 (QuicksilverSwordsWeapon *self,void *a1)
{
  return self->Targets;
}
//@@ 07b3a778 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$set_Targets
void QuicksilverSwordsWeapon__set_Targets
               (QuicksilverSwordsWeapon *self,void *value,void *a2)
{
  self->Targets = value;
  return;
}
//@@ 07b3a788 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$get_IsEnding
bool QuicksilverSwordsWeapon__get_IsEnding
               (QuicksilverSwordsWeapon *self,void *a1)
{
  return self->IsEnding;
}
//@@ 07b3a790 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$set_IsEnding
void QuicksilverSwordsWeapon__set_IsEnding
               (QuicksilverSwordsWeapon *self,bool value,void *a2)
{
  self->IsEnding = value;
  return;
}
//@@ 07b3a798 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$InitWeapon
void QuicksilverSwordsWeapon__InitWeapon
               (QuicksilverSwordsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  int length;
  List_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *pLVar1;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->IsEnding = false;
  if (self->Targets != NULL) {
    HashSet_object___Clear(self->Targets,_MI_HashSet_EnemyController__Clear__);
    pLVar1 = self->_projectiles;
    if (pLVar1 != NULL) {
      length = pLVar1->_size;
      pLVar1->_size = 0;
      pLVar1->_version = pLVar1->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 07b3a858 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$Fire
void QuicksilverSwordsWeapon__Fire
               (QuicksilverSwordsWeapon *self,bool skipTriggers,void *a2)
{
  return;
}
//@@ 07b3a85c Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$BeginEffect
void QuicksilverSwordsWeapon__BeginEffect
               (QuicksilverSwordsWeapon *self,void *a1)
{
  self->IsEnding = false;
  Weapon__Fire((Weapon *)self,false,NULL);
  return;
}
//@@ 07b3a86c Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$SetDuration
void QuicksilverSwordsWeapon__SetDuration
               (QuicksilverSwordsWeapon *self,float durationSeconds,void *a2)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  if (self->_durationTimer != NULL) {
    Timer__Cancel(self->_durationTimer,NULL);
  }
  fVar2 = self->_fadeOutDurationSeconds;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_EndWeapon__,NULL);
  pVVar1 = TimerHelper__RegisterSecs
                     (durationSeconds - fVar2,self_00,NULL,false,false,
                      NULL,0,NULL);
  self->_durationTimer = pVVar1;
  return;
}
//@@ 07b3a92c Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$InternalUpdate
void QuicksilverSwordsWeapon__InternalUpdate
               (QuicksilverSwordsWeapon *self,void *a1)
{
  byte bVar1;
  QuicksilverSwordsProjectile_c *pWVar2;
  DG_Tweening_TweenCallback_c *pDVar3;
  PhaserTweens_TweenConfig_c *pVVar4;
  bool bVar5;
  void *self_00;
  long *plVar6;
  UnityEngine_Transform *pUVar7;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar8;
  DG_Tweening_TweenCallback *self_02;
  undefined8 uVar9;
  void *pvVar10;
  ArcadeTransform *pAVar11;
  long lVar12;
  PhaserScene *pPVar13;
  long *plVar14;
  int index;
  UnityEngine_Object *pUVar15;
  ArcadePhysics *self_03;
  ArcadeSprite *self_04;
  float fVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  Unity_Mathematics_float2 UVar25;
  Nullable_float NStack_a8;
  FB_QuantisedAngleWeapon__InternalUpdate
            ((FB_QuantisedAngleWeapon *)self,NULL);
  if (self->_spawnedProjectiles != NULL) {
    index = self->_spawnedProjectiles->_size;
    if (-1 < index + -1) {
      do {
        self_00 = (void *)object_new(___c__DisplayClass16_0_TypeInfo);
        Object___ctor(self_00,NULL);
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b3af54;
        index = index + -1;
        plVar6 = List_object___get_Item
                           (self->_spawnedProjectiles,index,_MI_List_Projectile__get_Item__);
        pWVar2 = QuicksilverSwordsProjectile_TypeInfo;
        if (self_00 == NULL) goto LAB_07b3af54;
        if (plVar6 == NULL) {
          plVar6 = NULL;
          *(undefined8 *)((long)self_00 + 0x10) = 0;
        }
        else {
          bVar1 = QuicksilverSwordsProjectile_TypeInfo->field_0x130;
          if (*(byte *)(*plVar6 + 0x130) < bVar1) {
            plVar14 = NULL;
          }
          else {
            plVar14 = plVar6;
            if (*(QuicksilverSwordsProjectile_c **)
                 (*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) !=
                QuicksilverSwordsProjectile_TypeInfo) {
              plVar14 = NULL;
            }
          }
          *(long **)((long)self_00 + 0x10) = plVar14;
          if (*(byte *)(*plVar6 + 0x130) < bVar1) {
            plVar6 = NULL;
          }
          else if (*(QuicksilverSwordsProjectile_c **)
                    (*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != pWVar2) {
            plVar6 = NULL;
          }
        }
        plVar14 = (long *)((long)self_00 + 0x10);
        pUVar15 = (UnityEngine_Object *)*plVar14;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar5 = Object__op_Equality(pUVar15,NULL,NULL);
        if (!bVar5) {
          if (*plVar14 == 0) goto LAB_07b3af54;
          pUVar15 = *(UnityEngine_Object **)(*plVar14 + 0xf8);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          pvVar10 = NULL;
          bVar5 = Object__op_Inequality(pUVar15,NULL,NULL);
          plVar6 = (long *)*plVar14;
          if (bVar5) {
            if ((plVar6 == NULL) || (plVar6[0x1f] == 0)) goto LAB_07b3af54;
            if (*(char *)(plVar6[0x1f] + 0x374) != '\0') {
              pvVar10 = *(void **)(*plVar6 + 0x380);
              (**(code **)(*plVar6 + 0x378))(plVar6,0);
              plVar6 = (long *)*plVar14;
              goto LAB_07b3ab9c;
            }
          }
          else {
LAB_07b3ab9c:
            if (plVar6 == NULL) goto LAB_07b3af54;
          }
          fVar21 = *(float *)(plVar6 + 0x1d);
          fVar16 = PauseSystem__get_DeltaTime(NULL);
          self_04 = (ArcadeSprite *)*plVar14;
          *(float *)(plVar6 + 0x1d) = fVar21 + fVar16;
          if (self_04 == NULL) goto LAB_07b3af54;
          if (0.1 < *(float *)&self_04[2].body) {
            fVar16 = *(float *)&self_04[2]._onPauseSent;
            fVar21 = *(float *)&self_04[2].field_0x24;
            if (self_04->body == NULL) {
              pUVar7 = ArcadeSprite__get_CachedTrans(self_04,NULL);
              if (pUVar7 == NULL) goto LAB_07b3af54;
              UVar24 = Transform__get_position(pUVar7,NULL);
              fVar22 = UVar24.x;
              pUVar7 = ArcadeSprite__get_CachedTrans(self_04,NULL);
              if (pUVar7 == NULL) goto LAB_07b3af54;
              UVar24 = Transform__get_position(pUVar7,NULL);
              fVar19 = UVar24.y;
            }
            else {
              pAVar11 = self_04->body->_transform;
              if (pAVar11 == NULL) goto LAB_07b3af54;
              fVar22 = (pAVar11->position).x;
              fVar19 = (pAVar11->position).y;
            }
            fVar16 = fVar16 - fVar22;
            fVar21 = fVar21 - fVar19;
            if (0.1 <= fVar21 * fVar21 + fVar16 * fVar16) {
              if (cRam00000000086360f2 == '\0') {
                cRam00000000086360f2 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              dVar17 = (double)func_0x07bc5f80((double)fVar21,(double)fVar16);
              if ((*plVar14 == 0) || (lVar12 = *(long *)(*plVar14 + 0x28), lVar12 == 0))
              goto LAB_07b3af54;
              fVar21 = *(float *)(lVar12 + 0x78);
              fVar16 = *(float *)(lVar12 + 0x7c);
              if (cRam00000000086360f2 == '\0') {
                cRam00000000086360f2 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              dVar18 = (double)func_0x07bc5f80((double)fVar16,(double)fVar21);
              fVar19 = (float)dVar18 * 57.29578;
              fVar21 = PauseSystem__get_DeltaTime(NULL);
              fVar22 = (float)dVar17 * 57.29578 - fVar19;
              fVar22 = fVar22 + (float)(int)(fVar22 / 360.0) * -360.0;
              fVar16 = 360.0;
              if (fVar22 <= 360.0) {
                fVar16 = fVar22;
              }
              fVar23 = 0.0;
              if (0.0 <= fVar22) {
                fVar23 = fVar16;
              }
              fVar16 = fVar23 + -360.0;
              if (fVar23 <= 180.0) {
                fVar16 = fVar23;
              }
              fVar22 = fVar21 * 300.0;
              bVar5 = false;
              if ((-(fVar21 * 300.0) < fVar16) && (bVar5 = false, !NAN(fVar16) && !NAN(fVar22))) {
                bVar5 = fVar16 < fVar22;
              }
              fVar23 = (float)dVar17 * 57.29578;
              if (!bVar5) {
                fVar16 = fVar19 + fVar16;
                fVar21 = -(fVar21 * 300.0);
                if (0.0 <= fVar16 - fVar19) {
                  fVar21 = fVar22;
                }
                fVar23 = fVar19 + fVar21;
                if (ABS(fVar16 - fVar19) <= fVar22) {
                  fVar23 = fVar16;
                }
              }
              if (cRam000000000862ed14 == '\0') {
                cRam000000000862ed14 = '\x01';
              }
              pPVar13 = ArcadePhysics_TypeInfo->statics->s_scene;
              if ((pPVar13 == NULL) ||
                 (plVar6 = (long *)*plVar14, plVar6 == NULL)) goto LAB_07b3af54;
              self_03 = pPVar13->physics;
              fVar16 = (float)(**(code **)(*plVar6 + 0x338))
                                        (plVar6,*(undefined8 *)(*plVar6 + 0x340));
              if ((*plVar14 == 0) ||
                 ((lVar12 = *(long *)(*plVar14 + 0x28), lVar12 == 0 ||
                  (self_03 == NULL)))) goto LAB_07b3af54;
              uVar20 = 0;
              UVar25 = ArcadePhysics__velocityFromRotation
                                 (self_03,fVar23 * 0.017453292,fVar16,
                                  (Unity_Mathematics_float2 *)(lVar12 + 0x78),NULL);
              pVVar4 = TweenConfig_TypeInfo;
              lVar12 = *plVar14;
              if (lVar12 == 0) goto LAB_07b3af54;
              fVar16 = *(float *)(lVar12 + 0xe8);
              if (5.0 < fVar16) {
                *(undefined4 *)(lVar12 + 0xe8) = 0xc47a0000;
                self_01 = (PhaserTweens_TweenConfig *)
                          object_new(fVar16,CONCAT44(uVar20,UVar25.y),pVVar4);
                TweenConfig___ctor(self_01,NULL);
                pAVar8 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                if (pAVar8 == NULL) goto LAB_07b3af54;
                pvVar10 = (void *)*plVar14;
                if ((pvVar10 != NULL) &&
                   (lVar12 = func_0x03688228(pvVar10,*(undefined8 *)(*(long *)pAVar8 + 0x40)),
                   lVar12 == 0)) {
                  uVar9 = func_0x03688374();
                  throw_exc(uVar9,0);
                }
                if (pAVar8->length == 0) {
                  throw_range();
                }
                pAVar8->items[0] = pvVar10;
                if (self_01 == NULL)
                goto LAB_07b3af54;
                self_01->targets = pAVar8;
                NStack_a8.hasValue = false;
                NStack_a8._1_3_ = 0;
                NStack_a8.value = 0.0;
                Nullable_float____ctor((Nullable_float)&NStack_a8,0.0,_MI_Nullable_float___ctor__);
                self_01->scale = NStack_a8;
                pDVar3 = TweenCallback_TypeInfo;
                self_01->duration = 100.0;
                self_02 = (DG_Tweening_TweenCallback *)object_new(pDVar3);
                TweenCallback___ctor
                          (self_02,self_00,(int)_MI___c__DisplayClass16_0__InternalUpdate_b__0__,
                           NULL);
                self_01->onComplete = self_02;
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                }
                Tweens__Add(self_01,NULL);
              }
            }
            else {
              QuicksilverSwordsWeapon__RefreshTarget
                        (self,(QuicksilverSwordsProjectile *)*plVar14,
                         pvVar10);
            }
          }
        }
      } while (0 < index);
    }
    return;
  }
LAB_07b3af54:
  throw_null();
}
//@@ 07b3b1b4 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$SetTarget
void QuicksilverSwordsWeapon__SetTarget
               (QuicksilverSwordsWeapon *self,
               QuicksilverSwordsProjectile *bullet,
               EnemyController *target,void *a3)
{
  bool bVar1;
  EnemyController **ppVVar2;
  if ((bullet != NULL) &&
     (self->Targets != NULL)) {
    ppVVar2 = &bullet->TargetEnemy;
    HashSet_object___Remove(self->Targets,*ppVVar2,_MI_HashSet_EnemyController__Remove__);
    *ppVVar2 = target;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)target,NULL);
    if (!bVar1) {
      return;
    }
    if (self->Targets != NULL) {
      HashSet_object___Add(self->Targets,target,_MI_HashSet_EnemyController__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 07b3af70 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$RefreshTarget
void QuicksilverSwordsWeapon__RefreshTarget
               (QuicksilverSwordsWeapon *self,
               QuicksilverSwordsProjectile *bullet,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  EnemyController *target;
  UnityEngine_SpriteRenderer *self_00;
  void *a3;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  Stage *pVVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  EnemyController *pVStack_38;
  pVStack_38 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (bullet == NULL)) goto LAB_07b3b1b0;
  pVVar6 = pVVar4->_stage;
  pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)bullet,NULL);
  if (pUVar3 == NULL) goto LAB_07b3b1b0;
  UVar8 = Transform__get_position(pUVar3,NULL);
  UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
  if (bullet->body != NULL) {
    pAVar5 = bullet->body->_transform;
    if (pAVar5 == NULL) goto LAB_07b3b1b0;
    pAVar5->position = UVar9;
  }
  UVar8 = VectorUtils__ToVector3(UVar9,NULL);
  if (pVVar6 == NULL) goto LAB_07b3b1b0;
  a3 = NULL;
  target = Stage__FindClosestEnemy(pVVar6,UVar8,true,3.4028235e+38,self->Targets,false,NULL);
  pVStack_38 = target;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)target,NULL,NULL);
  if (bVar2) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar6 = pVVar4->_stage, pVVar6 == NULL))
    goto LAB_07b3b1b0;
    pUVar3 = Stage__PickRandomEnemyInScreenBounds(pVVar6,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)pUVar3,NULL);
    if (bVar2) {
      if (pUVar3 == NULL) goto LAB_07b3b1b0;
      bVar2 = Component__TryGetComponent_object_
                        ((UnityEngine_Component *)pUVar3,&pVStack_38,
                         _MI_TryGetComponent_EnemyController___);
      target = pVStack_38;
      if (bVar2) goto LAB_07b3b0e8;
    }
    QuicksilverSwordsWeapon__SetTarget
              (self,bullet,NULL,a3);
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)bullet,NULL);
    if (pUVar3 != NULL) {
      UVar8 = Transform__get_position(pUVar3,NULL);
      UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
      if ((bullet->body != NULL) &&
         (pAVar5 = bullet->body->_transform, pAVar5 != NULL)) {
        pAVar5->position = UVar9;
        if (bullet->body != NULL) {
          UVar7 = bullet->body->_velocity;
          UVar1.y = UVar9.y + UVar7.y * 100.0;
          UVar1.x = UVar9.x + UVar7.x * 100.0;
          bullet->_targetPosition = UVar1;
          return;
        }
      }
    }
  }
  else {
LAB_07b3b0e8:
    QuicksilverSwordsWeapon__SetTarget(self,bullet,target,a3);
    if (((pVStack_38 != NULL) &&
        (self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)pVStack_38,NULL),
        self_00 != NULL)) &&
       (pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       pUVar3 != NULL)) {
      UVar8 = Transform__get_position(pUVar3,NULL);
      UVar9 = VectorUtils__ToFloat2(UVar8,NULL);
      bullet->_timeSinceChangedTarget = 0.0;
      bullet->_targetPosition = UVar9;
      return;
    }
  }
LAB_07b3b1b0:
  throw_null();
}
//@@ 07b3b298 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$FireOneProjectile
Projectile *
QuicksilverSwordsWeapon__FireOneProjectile
          (QuicksilverSwordsWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  QuicksilverSwordsProjectile *bullet;
  UnityEngine_Transform *self_00;
  List_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *self_01;
  void *a2;
  ArcadeTransform *pAVar4;
  PhaserScene *pPVar5;
  Array_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *pAVar6;
  ArcadePhysics *self_02;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined4 uVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 UVar13;
  double dStack_48;
  bullet = (QuicksilverSwordsProjectile *)
           Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  if (bullet == NULL) {
LAB_07b3b348:
    bullet = NULL;
  }
  else {
    if ((byte)bullet->klass->field_0x130 < (byte)QuicksilverSwordsProjectile_TypeInfo->field_0x130)
    goto LAB_07b3b348;
    if (*(QuicksilverSwordsProjectile_c **)
         (*(long *)&bullet->klass->field_0xc8 +
          (ulong)(byte)QuicksilverSwordsProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        QuicksilverSwordsProjectile_TypeInfo) {
      bullet = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar3 = Object__op_Equality((UnityEngine_Object *)bullet,NULL,NULL);
  if (bVar3) {
    return NULL;
  }
  QuicksilverSwordsWeapon__RefreshTarget(self,bullet,a2);
  if (bullet == NULL) goto LAB_07b3b5a8;
  bullet->_timeSinceChangedTarget = 0.0;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)bullet,NULL);
  if (self_00 == NULL) goto LAB_07b3b5a8;
  UVar12 = Transform__get_position(self_00,NULL);
  UVar13 = float2__op_Implicit(UVar12._0_8_,NULL);
  if (bullet->body != NULL) {
    pAVar4 = bullet->body->_transform;
    if (pAVar4 == NULL) goto LAB_07b3b5a8;
    (pAVar4->position).x = UVar13.x;
    (pAVar4->position).y = UVar13.y;
  }
  func_0x06ec0df0(UVar13.x + (self->_bulletStartOffset).x,UVar13.y + (self->_bulletStartOffset).y,
                  bullet,0);
  fVar11 = self->_firingAngleDegrees;
  fVar7 = Random__Range(-15.0,15.0,NULL);
  fVar11 = fVar11 + fVar7;
  fVar7 = fVar11 / 45.0;
  dVar9 = (double)func_0x07bc5ce0((double)fVar7,&dStack_48);
  if (0.0 <= fVar7) {
    if (dVar9 == 0.5) {
      fVar7 = 1.0;
      goto LAB_07b3b458;
    }
    fVar8 = (float)(int)(fVar7 + 0.5);
  }
  else if (dVar9 == -0.5) {
    fVar7 = -1.0;
LAB_07b3b458:
    fVar8 = (float)dStack_48;
    if (((long)dStack_48 & 1U) != 0) {
      fVar8 = (float)dStack_48 + fVar7;
    }
  }
  else {
    fVar8 = (float)(int)(fVar7 + -0.5);
  }
  ArcadeSprite__set_angle((ArcadeSprite *)bullet,fVar8 * 45.0,NULL);
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar5 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (pPVar5 != NULL) {
    self_02 = pPVar5->physics;
    fVar7 = (float)(*bullet->klass->vt_get_ProjectileSpeed)
                             (bullet,bullet->klass->mi_get_ProjectileSpeed);
    if ((bullet->body != NULL) && (self_02 != NULL)) {
      uVar10 = 0;
      UVar13 = ArcadePhysics__velocityFromRotation
                         (self_02,fVar11 * 0.017453292,fVar7,&bullet->body->_velocity,NULL);
      lVar2 = _MI_List_QuicksilverSwordsProjectile__Add__;
      self_01 = self->_projectiles;
      if (self_01 != NULL) {
        pAVar6 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar6 != NULL) {
          uVar1 = self_01->_size;
          if (uVar1 < (uint)pAVar6->length) {
            self_01->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = bullet;
            write_barrier((ulong)UVar13 & 0xffffffff,CONCAT44(uVar10,UVar13.y),
                          pAVar6->items + (int)uVar1,bullet);
          }
          else {
            List_object___AddWithResize
                      (self_01,bullet,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          return (Projectile *)bullet;
        }
      }
    }
  }
LAB_07b3b5a8:
  throw_null();
}
//@@ 07b3b5ac Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$EndWeapon
void QuicksilverSwordsWeapon__EndWeapon
               (QuicksilverSwordsWeapon *self,void *a1)
{
  System_Action_c *pSVar1;
  System_Action *self_00;
  void *a2;
  self->_durationTimer = NULL;
  pSVar1 = Action_TypeInfo;
  self->IsEnding = true;
  self_00 = (System_Action *)object_new(pSVar1);
  a2 = _MI_RemoveWeapon__;
  Action___ctor(self_00,self,(int)_MI_RemoveWeapon__,NULL);
  QuicksilverSwordsWeapon__FadeOut(self,self_00,a2);
  return;
}
//@@ 07b3b7a8 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$RemoveWeapon
void QuicksilverSwordsWeapon__RemoveWeapon
               (QuicksilverSwordsWeapon *self,void *a1)
{
  int length;
  List_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *pLVar1;
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if (self->IsEnding == false) {
    return;
  }
  if (self->Targets != NULL) {
    HashSet_object___Clear(self->Targets,_MI_HashSet_EnemyController__Clear__);
    pLVar1 = self->_projectiles;
    if (pLVar1 != NULL) {
      length = pLVar1->_size;
      pLVar1->_size = 0;
      pLVar1->_version = pLVar1->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
      }
      pVStack_30 = self->Owner;
      self_00 = self->_signalBus;
      pvStack_28 = NULL;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1775);
      if (self_00 != NULL) {
        SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
                  (self_00,(int)pVStack_30,pvStack_28);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b3b644 Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$FadeOut
void QuicksilverSwordsWeapon__FadeOut
               (QuicksilverSwordsWeapon *self,
               System_Action *onCompleteCallback,void *a2)
{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  QuicksilverSwordsProjectile *pWStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (self->_projectiles != NULL) {
    List_object___GetEnumerator
              (self->_projectiles,_MI_List_QuicksilverSwordsProjectile__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_QuicksilverSwordsProjectile__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_48,_MI_Enumerator_QuicksilverSwordsProjectile__Dispose__);
        TimerHelper__RegisterSecs
                  (self->_fadeOutDurationSeconds,onCompleteCallback,NULL,false,false,
                   NULL,0,NULL);
        return;
      }
      if (pWStack_38 == NULL) break;
      QuicksilverSwordsProjectile__FadeOut(pWStack_38,self->_fadeOutDurationSeconds,NULL);
    }
    throw_null();
  }
  throw_null();
}
//@@ 07b3b88c Wilson.Objects.Weapons.QuicksilverSwordsWeapon$$.ctor
void QuicksilverSwordsWeapon___ctor(QuicksilverSwordsWeapon *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  List_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *self_01;
  void *extraout_x1;
  if ((bRam0000000008651ad0 & 1) == 0) {
    bRam0000000008651ad0 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_EnemyController__TypeInfo;
  (self->_bulletStartOffset).x = 0.0;
  (self->_bulletStartOffset).y = 0.24;
  self->_fadeOutDurationSeconds = 0.5;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->Targets = self_00;
  self_01 = (List_Wilson_Objects_Projectiles_QuicksilverSwordsProjectile *)
            object_new(_List_QuicksilverSwordsProjectile__TypeInfo);
  List_object____ctor(self_01,_MI_List_QuicksilverSwordsProjectile___ctor__);
  self->_projectiles = self_01;
  FB_QuantisedAngleWeapon___ctor
            ((FB_QuantisedAngleWeapon *)self,NULL);
  return;
}
//@@ 07b4541c Wilson.Objects.VFX.BlastTemplateVfx$$get_Scale
float BlastTemplateVfx__get_Scale(VFX_BlastTemplateVfx *self,void *a1)
{
  GameManager *self_00;
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    fVar3 = self->_scaleFactor;
    pVVar1 = GameManager__get_Player(self_00,NULL);
    if (pVVar1 != NULL) {
      fVar2 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      return fVar3 * fVar2;
    }
  }
  throw_null();
}
//@@ 07b4549c Wilson.Objects.VFX.BlastTemplateVfx$$get_DropInDuration
float BlastTemplateVfx__get_DropInDuration(VFX_BlastTemplateVfx *self,void *a1)
{
  return self->DropInDuration;
}
//@@ 07b454a4 Wilson.Objects.VFX.BlastTemplateVfx$$set_DropInDuration
void BlastTemplateVfx__set_DropInDuration
               (VFX_BlastTemplateVfx *self,float value,void *a2)
{
  self->DropInDuration = value;
  return;
}
//@@ 07b454ac Wilson.Objects.VFX.BlastTemplateVfx$$get_Position
Unity_Mathematics_float2
BlastTemplateVfx__get_Position(VFX_BlastTemplateVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 v;
  Unity_Mathematics_float2 UVar1;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    v = Transform__get_position(self_00,NULL);
    UVar1 = VectorUtils__ToFloat2(v,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 07b454d4 Wilson.Objects.VFX.BlastTemplateVfx$$Awake
void BlastTemplateVfx__Awake(VFX_BlastTemplateVfx *self,void *a1)
{
  return;
}
//@@ 07b454d8 Wilson.Objects.VFX.BlastTemplateVfx$$SetParent
void BlastTemplateVfx__SetParent
               (VFX_BlastTemplateVfx *self,UnityEngine_Transform *newParent,void *a2)
{
  UnityEngine_Transform *pUVar1;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    pUVar1 = Transform__get_parent(pUVar1,NULL);
    self->_originalParent = pUVar1;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      Transform__SetParent(pUVar1,newParent,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b45538 Wilson.Objects.VFX.BlastTemplateVfx$$Play
void BlastTemplateVfx__Play(VFX_BlastTemplateVfx *self,void *a1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  UnityEngine_Camera *self_00;
  System_Action *self_01;
  void *self_02;
  DG_Tweening_Sequence *pDVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *pDVar7;
  DG_Tweening_Tweener *pDVar8;
  void *a1_00;
  void *a1_01;
  long lVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  void *pvVar11;
  SpriteAnimation *pVVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Vector3 strength;
  UnityEngine_Vector3 strength_00;
  UnityEngine_Bounds UStack_a8;
  self_00 = Camera__get_main(NULL);
  if (self_00 != NULL) {
    fVar13 = Camera__get_orthographicSize(self_00,NULL);
    self->worldScreenHeight = fVar13 + fVar13;
    iVar2 = Screen__get_height(NULL);
    iVar3 = Screen__get_width(NULL);
    self->worldScreenWidth = ((fVar13 + fVar13) / (float)iVar2) * (float)iVar3;
    if (self->_ScreenFillRenderer != NULL) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_ScreenFillRenderer,false,NULL);
      pUVar10 = self->_BlastTemplateRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(pUVar10,0x138a,NULL);
      if (self->_BlastTemplateAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_BlastTemplateAnimation,
                   self->_AnimationName,NULL);
        pVVar12 = self->_BlastTemplateAnimation;
        pvVar11 = self->_AnimationName;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI_DisableBlastTemplateRenderer__,NULL);
        if (pVVar12 != NULL) {
          if (cRam0000000008647432 == '\0') {
            cRam0000000008647432 = '\x01';
          }
          self_02 = pVVar12->_animations;
          UStack_a8.m_Center._0_8_ = NULL;
          if (self_02 != NULL) {
            bVar1 = Dictionary_object__object___TryGetValue
                              (self_02,pvVar11,&UStack_a8,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar1) {
              if ((FrameAnimationData *)UStack_a8.m_Center._0_8_ ==
                  NULL) goto LAB_07b45c30;
              FrameAnimationData__AddCompletionCallback
                        ((FrameAnimationData *)UStack_a8.m_Center._0_8_,
                         self_01,NULL);
            }
            if (self->_BlastTemplateAnimation != NULL) {
              BaseSpriteAnimation__Pause
                        ((BaseSpriteAnimation *)
                         self->_BlastTemplateAnimation,NULL);
              if (self->_BlastTemplateRenderer != NULL) {
                Renderer__set_enabled
                          ((UnityEngine_Renderer *)self->_BlastTemplateRenderer,true,NULL);
                pDVar4 = self->_BlastTemplateSequence;
                if (pDVar4 != NULL) {
                  TweenExtensions__Kill((DG_Tweening_Tween *)pDVar4,false,NULL);
                }
                if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                }
                pDVar4 = DOTween__Sequence(NULL);
                self->_BlastTemplateSequence = pDVar4;
                pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar5 != NULL) {
                  UVar24 = Transform__get_localScale(pUVar5,NULL);
                  fVar13 = BlastTemplateVfx__get_Scale(self,a1_00);
                  pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (pUVar5 != NULL) {
                    fVar17 = UVar24.z * fVar13;
                    fVar19 = UVar24.x * fVar13;
                    fVar14 = self->_DropInStartingScaleFactor;
                    fVar13 = UVar24.y * fVar13;
                    UVar24.z = fVar17 * fVar14;
                    UVar24.y = fVar13 * fVar14;
                    UVar24.x = fVar19 * fVar14;
                    uVar16 = 0;
                    Transform__set_localScale(pUVar5,UVar24,NULL);
                    UVar24 = BlastTemplateVfx__GetTargetPosition(self,a1_01);
                    pUVar10 = self->_BlastTemplateRenderer;
                    (self->_toPosition).x = UVar24.x;
                    (self->_toPosition).y = UVar24.y;
                    (self->_toPosition).z = UVar24.z;
                    if (pUVar10 != NULL) {
                      UVar25 = SpriteRenderer__get_size(pUVar10,NULL);
                      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                      if (pUVar5 != NULL) {
                        UVar24 = Transform__get_localScale(pUVar5,NULL);
                        if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        CameraExtensions__OrthographicBoundsIgnoringBorders
                                  (&UStack_a8,self_00,NULL);
                        fVar20 = (self->_toPosition).x;
                        fVar21 = (self->_toPosition).z;
                        fVar14 = UVar25.y * UVar24.x * 0.5 +
                                 UStack_a8.m_Center.y + UStack_a8.m_Extents.y;
                        self->_startingYPos = fVar14;
                        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL)
                        ;
                        if (pUVar5 != NULL) {
                          value.y = fVar14;
                          value.x = fVar20;
                          value.z = fVar21;
                          Transform__set_position(pUVar5,value,NULL);
                          fVar22 = (self->_toPosition).x;
                          fVar18 = (self->_toPosition).y;
                          fVar23 = (self->_toPosition).z;
                          if (cRam000000000862edda == '\0') {
                            cRam000000000862edda = '\x01';
                          }
                          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                          }
                          fVar14 = fVar14 - fVar18;
                          fVar20 = fVar20 - fVar22;
                          pDVar4 = self->_BlastTemplateSequence;
                          fVar21 = fVar21 - fVar23;
                          self->DropInDuration =
                               SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar14 * fVar14) /
                               self->_dropInSpeed;
                          pUVar5 = Component__get_transform
                                             ((UnityEngine_Component *)self,NULL);
                          pDVar6 = ShortcutExtensions__DOMove
                                             (pUVar5,self->_toPosition,self->DropInDuration,false,
                                              NULL);
                          TweenSettingsExtensions__Append(pDVar4,pDVar6,NULL);
                          pDVar4 = self->_BlastTemplateSequence;
                          pUVar5 = Component__get_transform
                                             ((UnityEngine_Component *)self,NULL);
                          endValue.y = fVar13;
                          endValue.x = fVar19;
                          endValue.z = fVar17;
                          pvVar11 = ShortcutExtensions__DOScale
                                              (pUVar5,endValue,self->DropInDuration,NULL);
                          pDVar7 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                          TweenCallback___ctor(pDVar7,self,(int)_MI__Play_b__40_0__,NULL);
                          pDVar6 = TweenSettingsExtensions__OnComplete_object_
                                             (pvVar11,pDVar7,
                                              _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                             );
                          TweenSettingsExtensions__Join(pDVar4,pDVar6,NULL);
                          if (self->_BlastTemplateRenderer != NULL) {
                            pDVar4 = self->_BlastTemplateSequence;
                            fVar13 = self->_BlastTemplateShakeDuration * 0.001;
                            pUVar5 = Component__get_transform
                                               ((UnityEngine_Component *)
                                                self->_BlastTemplateRenderer,NULL);
                            if (cRam000000000862eddc == '\0') {
                              cRam000000000862eddc = '\x01';
                            }
                            fVar14 = self->_BlastTemplateShakeScaleStrength;
                            lVar9 = *(long *)(_Vector3_TypeInfo + 0xb8);
                            strength.z = *(float *)(lVar9 + 0x14) * fVar14;
                            strength.x = *(float *)(lVar9 + 0xc) * fVar14;
                            strength.y = *(float *)(lVar9 + 0x10) * fVar14;
                            pDVar8 = ShortcutExtensions__DOShakeScale
                                               (pUVar5,fVar13,strength,10,90.0,true,NULL);
                            TweenSettingsExtensions__Append
                                      (pDVar4,(DG_Tweening_Tween *)pDVar8,NULL);
                            if (self->_BlastTemplateRenderer != NULL) {
                              pDVar4 = self->_BlastTemplateSequence;
                              pUVar5 = Component__get_transform
                                                 ((UnityEngine_Component *)
                                                  self->_BlastTemplateRenderer,NULL);
                              if (cRam000000000862eddc == '\0') {
                                cRam000000000862eddc = '\x01';
                              }
                              fVar14 = self->_BlastTemplateShakePositionStrength;
                              lVar9 = *(long *)(_Vector3_TypeInfo + 0xb8);
                              strength_00.z = *(float *)(lVar9 + 0x14) * fVar14;
                              strength_00.x = *(float *)(lVar9 + 0xc) * fVar14;
                              strength_00.y = *(float *)(lVar9 + 0x10) * fVar14;
                              pDVar8 = ShortcutExtensions__DOShakePosition
                                                 (pUVar5,fVar13,strength_00,10,90.0,false,true,
                                                  NULL);
                              TweenSettingsExtensions__Join
                                        (pDVar4,(DG_Tweening_Tween *)pDVar8,NULL);
                              pDVar4 = self->_BlastTemplateSequence;
                              pDVar7 = (DG_Tweening_TweenCallback *)
                                       object_new(TweenCallback_TypeInfo);
                              TweenCallback___ctor(pDVar7,self,(int)_MI__Play_b__40_1__,NULL)
                              ;
                              TweenSettingsExtensions__OnComplete_object_
                                        (pDVar4,pDVar7,_MI_OnComplete_Sequence___);
                              TweenExtensions__SetGameId(self->_BlastTemplateSequence,NULL);
                              if (self->_shadow != NULL) {
                                pUVar5 = Component__get_transform
                                                   ((UnityEngine_Component *)self->_shadow,
                                                    NULL);
                                if (cRam000000000862ede5 == '\0') {
                                  cRam000000000862ede5 = '\x01';
                                }
                                if (pUVar5 != NULL) {
                                  uVar15 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
                                  fVar13 = (float)uVar15;
                                  fVar14 = (float)((ulong)uVar15 >> 0x20);
                                  value_00.x = fVar13 + fVar13;
                                  value_00.y = fVar14 + fVar14;
                                  value_00.z = 0.0;
                                  Transform__set_localScale(pUVar5,value_00,NULL);
                                  pUVar10 = self->_shadow;
                                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                                  }
                                  RenderingExtensions__SetDepth(pUVar10,3000,NULL);
                                  if (self->_shadow != NULL) {
                                    Renderer__set_enabled
                                              ((UnityEngine_Renderer *)self->_shadow,true,
                                               NULL);
                                    RenderingExtensions__SetDepth(self->_crater,3000,NULL);
                                    if (self->_crater != NULL) {
                                      Renderer__set_enabled
                                                ((UnityEngine_Renderer *)self->_crater,false,
                                                 NULL);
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b45c30:
  throw_null();
}
//@@ 07b4631c Wilson.Objects.VFX.BlastTemplateVfx$$OnUpdate
void BlastTemplateVfx__OnUpdate(VFX_BlastTemplateVfx *self,void *a1)
{
  uint uVar1;
  Geom_Rectangle *pVVar2;
  Array_BlastTemplateVfx_DamageZone *pAVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  pAVar3 = self->_damageZonesCached;
  if (pAVar3 != NULL) {
    uVar1 = pAVar3->length;
    if (0 < (int)uVar1) {
      uVar4 = 0;
      do {
        if (uVar1 <= uVar4) {
          throw_range();
        }
        if ((pAVar3->items[(int)uVar4] == NULL) ||
           (pVVar2 = pAVar3->items[(int)uVar4]->area,
           pVVar2 == NULL)) goto LAB_07b464c4;
        fVar5 = pVVar2->_x;
        fVar6 = pVVar2->_y;
        fVar7 = pVVar2->_width;
        fVar8 = pVVar2->_height;
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        VSDebug__DrawDebugRect
                  ((double)fVar5,(double)fVar6,(double)fVar7,(double)fVar8,
                   (UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
        uVar1 = pAVar3->length;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar1);
    }
    if (self->_targetZone == NULL) {
      return;
    }
    pVVar2 = self->_targetZone->area;
    if (pVVar2 != NULL) {
      fVar5 = pVVar2->_x;
      fVar6 = pVVar2->_y;
      fVar7 = pVVar2->_width;
      fVar8 = pVVar2->_height;
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      }
      colour_00.b = 0.0;
      colour_00.a = 1.0;
      colour_00.r = 1.0;
      colour_00.g = 0.0;
      VSDebug__DrawDebugRect
                ((double)fVar5,(double)fVar6,(double)fVar7,(double)fVar8,colour_00,NULL);
      if ((self->_targetZone != NULL) &&
         (pVVar2 = self->_targetZone->area,
         pVVar2 != NULL)) {
        UVar9 = Rectangle__get_PositionUnitySpace(pVVar2,NULL);
        if ((self->_targetZone != NULL) &&
           (pVVar2 = self->_targetZone->area,
           pVVar2 != NULL)) {
          UVar10 = Rectangle__get_PositionUnitySpace(pVVar2,NULL);
          colour.b = 0.0;
          colour.a = 1.0;
          colour.r = 0.0;
          colour.g = 1.0;
          VSDebug__DrawDebugCircle
                    ((double)UVar9.x,(double)UVar10.y,0.10000000149011612,colour,NULL);
          return;
        }
      }
    }
  }
LAB_07b464c4:
  throw_null();
}
//@@ 07b464cc Wilson.Objects.VFX.BlastTemplateVfx$$OnPostUpdate
void BlastTemplateVfx__OnPostUpdate(VFX_BlastTemplateVfx *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  GameMonoBehaviour__OnPostUpdate((GameMonoBehaviour *)self,NULL);
  if ((self->_shadow != NULL) &&
     (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL),
     pUVar1 != NULL)) {
    Transform__set_position(pUVar1,self->_toPosition,NULL);
    fVar3 = (self->_toPosition).y;
    fVar4 = self->_startingYPos;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar5 = Transform__get_position(pUVar1,NULL);
      if (fVar3 == fVar4) {
        fVar3 = 0.0;
      }
      else {
        fVar2 = (UVar5.y - fVar3) / (fVar4 - fVar3);
        fVar4 = 1.0;
        if (fVar2 <= 1.0) {
          fVar4 = fVar2;
        }
        fVar3 = 0.0;
        if (0.0 <= fVar2) {
          fVar3 = fVar4;
        }
      }
      if (self->_shadow != NULL) {
        pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL);
        if (cRam000000000862ede5 == '\0') {
          cRam000000000862ede5 = '\x01';
        }
        if (pUVar1 != NULL) {
          fVar4 = 0.0;
          if (0.0 <= fVar3) {
            fVar4 = fVar3;
          }
          UVar5.y = (2.0 - fVar4) * *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
          UVar5.x = (2.0 - fVar4) * *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
          UVar5.z = 0.0;
          Transform__set_localScale(pUVar1,UVar5,NULL);
          spriteRenderer = self->_shadow;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,fVar4 * -0.15 + 0.25,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b46644 Wilson.Objects.VFX.BlastTemplateVfx$$DisableBlastTemplateRenderer
void BlastTemplateVfx__DisableBlastTemplateRenderer
               (VFX_BlastTemplateVfx *self,void *a1)
{
  if (self->_BlastTemplateRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_BlastTemplateRenderer,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b46660 Wilson.Objects.VFX.BlastTemplateVfx$$Explode
void BlastTemplateVfx__Explode(VFX_BlastTemplateVfx *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  DG_Tweening_Tween *pDVar2;
  void *a1_00;
  void *in_x2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BlastTemplateVfx__SetParent(self,NULL,in_x2);
  if (self->_BlastTemplateAnimation != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_BlastTemplateAnimation,true,NULL);
    if (self->_BlastTemplateAnimation != NULL) {
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_BlastTemplateAnimation,
                 false,NULL);
      BlastTemplateVfx__DoScreenShake(self,a1_00);
      pVVar1 = self->_killScreenShakeTimer;
      if (pVVar1 != NULL) {
        Timer__Cancel(pVVar1,NULL);
      }
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__Explode_b__44_0__,NULL);
      pVVar1 = TimerHelper__RegisterSecs
                         (0.5,self_00,NULL,false,false,NULL,0,
                          NULL);
      self->_killScreenShakeTimer = pVVar1;
      if (self->_crater != NULL) {
        Renderer__set_enabled((UnityEngine_Renderer *)self->_crater,true,NULL);
        pDVar2 = self->_craterFadeTween;
        if (pDVar2 != NULL) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        spriteRenderer = self->_crater;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
        pDVar2 = DOTweenModuleSprite__DOFade
                           (self->_crater,0.0,self->_AnimationDuration * 0.001,NULL);
        self->_craterFadeTween = pDVar2;
        TweenExtensions__SetGameId(self->_craterFadeTween,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b467fc Wilson.Objects.VFX.BlastTemplateVfx$$DoScreenShake
void BlastTemplateVfx__DoScreenShake(VFX_BlastTemplateVfx *self,void *a1)
{
  int iVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  PhaserTweens_MultiTargetTween *pVVar5;
  undefined8 uVar6;
  GameManager *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  DG_Tweening_TweenCallback *pDVar10;
  void *pvVar11;
  Nullable_float NStack_38;
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (self_00 = pVVar7->_playerOptions, self_00 != NULL))
     && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 != NULL)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,NULL);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar7 = GM_TypeInfo->statics->Core;
    if (((pVVar7 != NULL) &&
        (pPVar4 = GameManager__get_scene(pVVar7,NULL), pPVar4 != NULL)) &&
       ((pPVar4->cameras != NULL &&
        ((lVar8 = *(long *)(pPVar4->cameras + 0x10), lVar8 != 0 && (pAVar3 != NULL)))))
       ) {
      pvVar11 = *(void **)(lVar8 + 0x20);
      if ((pvVar11 != NULL) &&
         (lVar8 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar8 == 0)) {
        uVar6 = func_0x03688374();
        throw_exc(uVar6,0);
      }
      if (pAVar3->length == 0) {
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      if (self_01 != NULL) {
        self_01->targets = pAVar3;
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
        lVar8 = ___c_TypeInfo;
        self_01->x = NStack_38;
        self_01->duration = 40.0;
        iVar1 = *(int *)(lVar8 + 0xe4);
        self_01->yoyo = true;
        self_01->repeat = -1;
        if (iVar1 == 0) {
          lVar8 = ___c_TypeInfo;
        }
        puVar9 = *(undefined8 **)(lVar8 + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[1];
        if (pDVar10 == NULL) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__45_0__,NULL);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar9 = pDVar10;
        }
        self_01->onStart = pDVar10;
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[2];
        if (pDVar10 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__45_1__,NULL);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
          *puVar9 = pDVar10;
        }
        self_01->onComplete = pDVar10;
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        }
        pVVar5 = Tweens__Add(self_01,NULL);
        if (self != NULL) {
          self->_shakeTween = pVVar5;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b46b2c Wilson.Objects.VFX.BlastTemplateVfx$$Cleanup
void BlastTemplateVfx__Cleanup(VFX_BlastTemplateVfx *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  DG_Tweening_Sequence *t;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *pvVar2;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if (self->_BlastTemplateAnimation != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_BlastTemplateAnimation,false,NULL)
    ;
    pVVar3 = self->_BlastTemplateAnimation;
    pvVar2 = self->_AnimationName;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_DisableBlastTemplateRenderer__,NULL);
    if (pVVar3 != NULL) {
      if (cRam0000000008647433 == '\0') {
        cRam0000000008647433 = '\x01';
      }
      self_01 = pVVar3->_animations;
      pVStack_38 = NULL;
      if (self_01 != NULL) {
        bVar1 = Dictionary_object__object___TryGetValue
                          (self_01,pvVar2,&pVStack_38,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        pvVar2 = extraout_x1;
        if (bVar1) {
          if (pVStack_38 == NULL) goto LAB_07b46c8c;
          FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
          pvVar2 = extraout_x1_00;
        }
        t = self->_BlastTemplateSequence;
        if ((t != NULL) && (t->active != false)) {
          TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
          pvVar2 = extraout_x1_01;
        }
        if (self->_despawnTimer != NULL) {
          Timer__Cancel(self->_despawnTimer,NULL);
          pvVar2 = extraout_x1_02;
        }
        if (self->_killScreenShakeTimer != NULL) {
          Timer__Cancel(self->_killScreenShakeTimer,NULL);
          pvVar2 = extraout_x1_03;
        }
        if (self->_craterFadeTween != NULL) {
          TweenExtensions__Kill(self->_craterFadeTween,false,NULL);
          pvVar2 = extraout_x1_04;
        }
        BlastTemplateVfx__ResetParent(self,pvVar2);
        PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
        return;
      }
    }
  }
LAB_07b46c8c:
  throw_null();
}
//@@ 07b46c90 Wilson.Objects.VFX.BlastTemplateVfx$$ResetParent
void BlastTemplateVfx__ResetParent(VFX_BlastTemplateVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    Transform__SetParent(self_00,self->_originalParent,NULL);
    return;
  }
  throw_null();
}
//@@ 07b45c34 Wilson.Objects.VFX.BlastTemplateVfx$$GetTargetPosition
UnityEngine_Vector3
BlastTemplateVfx__GetTargetPosition(VFX_BlastTemplateVfx *self,void *a1)
{
  Geom_Rectangle_c *pVVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  uint uVar3;
  UnityEngine_Camera *self_01;
  CharacterController *self_02;
  void *self_03;
  UnityEngine_Transform *pUVar4;
  System_Comparison_T_ *self_04;
  undefined8 uVar5;
  GameManager *pVVar6;
  ArcadeTransform *pAVar7;
  Array_BlastTemplateVfx_DamageZone *pAVar8;
  long lVar9;
  Stage *pVVar10;
  ulong uVar11;
  Geom_Rectangle *pVVar12;
  long lVar13;
  long lVar14;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_05;
  BlastTemplateVfx_DamageZone **ppBVar15;
  int iVar16;
  int iVar17;
  BlastTemplateVfx_DamageZone *pBVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar29;
  System_Guid SVar30;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  ArcadeSprite *pAStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  ArcadeSprite *pAStack_a0;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pAStack_a0 = NULL;
  self_01 = Camera__get_main(NULL);
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 != NULL) &&
     (self_02 = GameManager__get_Player(pVVar6,NULL), self_01 != NULL))
  {
    fVar22 = Camera__get_orthographicSize(self_01,NULL);
    fVar23 = Camera__get_aspect(self_01,NULL);
    if (self_02 != NULL) {
      if (self_02->body == NULL) {
        pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
        if (pUVar4 == NULL) goto LAB_07b462f0;
        UVar28 = Transform__get_position(pUVar4,NULL);
        fVar26 = UVar28.x;
        pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
        if (pUVar4 == NULL) goto LAB_07b462f0;
        UVar28 = Transform__get_position(pUVar4,NULL);
        fVar24 = UVar28.y;
      }
      else {
        pAVar7 = self_02->body->_transform;
        if (pAVar7 == NULL) goto LAB_07b462f0;
        fVar26 = (pAVar7->position).x;
        fVar24 = (pAVar7->position).y;
      }
      iVar16 = 0;
      lVar14 = 0x20;
      fVar25 = (fVar22 + fVar22) / 3.0 + -0.33333334;
      fVar23 = fVar23 * fVar25;
      fVar22 = fVar23 * 3.0;
      fVar24 = fVar25 * 0.5 + fVar24;
      fVar27 = fVar22 * 0.5;
      iVar17 = 0;
      do {
        iVar20 = 0;
        fVar26 = fVar26 - fVar27;
        lVar19 = lVar14;
        do {
          pAVar8 = self->_damageZonesCached;
          if (pAVar8 == NULL) goto LAB_07b462f0;
          if ((uint)pAVar8->length <= (uint)(iVar17 + iVar20)) goto LAB_07b462f4;
          lVar9 = *(long *)((long)pAVar8->items + lVar19 + -0x20);
          if (lVar9 == 0) {
            self_03 = (void *)object_new(fVar22,_DamageZone_TypeInfo);
            Object___ctor(self_03,NULL);
            SVar30 = Guid__NewGuid(NULL);
            pVVar1 = Rectangle_TypeInfo;
            if (self_03 == NULL) goto LAB_07b462f0;
            *(System_Guid *)((long)self_03 + 0x10) = SVar30;
            pVVar12 = (Geom_Rectangle *)object_new(pVVar1);
            Rectangle___ctor(pVVar12,fVar26,fVar24,fVar23,fVar25,NULL);
            *(undefined8 *)((long)self_03 + 0x20) = pVVar12;
            pAVar8 = self->_damageZonesCached;
            if (pAVar8 == NULL) goto LAB_07b462f0;
            lVar9 = func_0x03688228(self_03,*(undefined8 *)(*(long *)pAVar8 + 0x40));
            if (lVar9 == 0) {
              uVar5 = func_0x03688374();
              throw_exc(uVar5,0);
            }
            if ((uint)pAVar8->length <= (uint)(iVar17 + iVar20)) goto LAB_07b462f4;
            *(void **)((long)pAVar8->items + lVar19 + -0x20) = self_03;
            fVar22 = (float)write_barrier((long)pAVar8->items + lVar19 + -0x20,self_03);
          }
          else {
            lVar13 = *(long *)(lVar9 + 0x20);
            if (lVar13 == 0) goto LAB_07b462f0;
            *(float *)(lVar13 + 0x10) = fVar26;
            *(float *)(lVar13 + 0x14) = fVar24;
            *(float *)(lVar13 + 0x18) = fVar23;
            *(float *)(lVar13 + 0x1c) = fVar25;
            *(undefined4 *)(lVar9 + 0x28) = 0;
            *(undefined8 *)(lVar9 + 0x2c) = 0x7f7fffff7f7fffff;
          }
          fVar26 = fVar23 + fVar26;
          iVar20 = iVar20 + 1;
          lVar19 = lVar19 + 8;
        } while (iVar20 != 3);
        if (self_02->body == NULL) {
          pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
          if (pUVar4 == NULL) goto LAB_07b462f0;
          UVar28 = Transform__get_position(pUVar4,NULL);
          fVar26 = UVar28.x;
          pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
          if (pUVar4 == NULL) goto LAB_07b462f0;
          UVar28 = Transform__get_position(pUVar4,NULL);
          fVar22 = UVar28.x;
        }
        else {
          pAVar7 = self_02->body->_transform;
          if (pAVar7 == NULL) goto LAB_07b462f0;
          fVar26 = (pAVar7->position).x;
        }
        fVar24 = fVar24 - fVar25;
        iVar16 = iVar16 + 1;
        lVar14 = lVar14 + 0x18;
        iVar17 = iVar17 + 3;
      } while (iVar16 != 3);
      pVVar6 = GM_TypeInfo->statics->Core;
      if (((pVVar6 != NULL) &&
          (pVVar10 = pVVar6->_stage, pVVar10 != NULL)) &&
         (pAVar8 = self->_damageZonesCached, pAVar8 != NULL)) {
        if (0 < (int)*(ulong *)&pAVar8->length) {
          self_05 = pVVar10->_spawnedEnemies;
          uVar21 = 0;
          uVar11 = *(ulong *)&pAVar8->length & 0xffffffff;
          do {
            uVar5 = uStack_c8;
            if (uVar11 <= uVar21) goto LAB_07b462f4;
            if (self_05 == NULL)
            goto LAB_07b462f0;
            pBVar18 = pAVar8->items[uVar21];
            List_object___GetEnumerator(self_05,_MI_List_EnemyController__GetEnumerator__);
            uStack_c8 = 0;
            pAStack_a0 = pAStack_b8;
            puStack_a8 = puStack_c0;
            uStack_b0 = uVar5;
            fVar22 = 3.4028235e+38;
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_b0,_MI_Enumerator_EnemyController__MoveNext__),
                  self_00 = pAStack_a0, bVar2) {
              if (pAStack_a0 == NULL) {
                throw_null();
              }
              if ((*(char *)((long)&pAStack_a0[9].m_CachedPtr.m_value + 4) == '\0') &&
                 (*(char *)((long)&pAStack_a0[7]._cachedTrans + 2) == '\0')) {
                if (pAStack_a0->body == NULL) {
                  pUVar4 = ArcadeSprite__get_CachedTrans(pAStack_a0,NULL);
                  if (pUVar4 == NULL) {
LAB_07b46114:
                    throw_null();
                  }
                  UVar28 = Transform__get_position(pUVar4,NULL);
                  fVar23 = UVar28.x;
                  pUVar4 = ArcadeSprite__get_CachedTrans(self_00,NULL);
                  if (pUVar4 == NULL) goto LAB_07b46114;
                  UVar28 = Transform__get_position(pUVar4,NULL);
                  fVar26 = UVar28.y;
                }
                else {
                  pAVar7 = pAStack_a0->body->_transform;
                  if (pAVar7 == NULL) goto LAB_07b46114;
                  fVar23 = (pAVar7->position).x;
                  fVar26 = (pAVar7->position).y;
                }
                if (pBVar18 == NULL) {
                  throw_null();
                }
                if (pBVar18->area == NULL) {
                  throw_null();
                }
                bVar2 = Rectangle__Contains(pBVar18->area,fVar23,fVar26,false,NULL);
                if (bVar2) {
                  pBVar18->enemyCount = pBVar18->enemyCount + 1;
                  if (pBVar18->area == NULL) {
                    throw_null();
                  }
                  v = Rectangle__get_PositionUnitySpace(pBVar18->area,NULL);
                  UVar29 = float2__op_Implicit(v,NULL);
                  fVar24 = UVar29.x - fVar23;
                  fVar25 = UVar29.y - fVar26;
                  fVar24 = fVar24 * fVar24 + fVar25 * fVar25;
                  if (fVar24 < fVar22) {
                    (pBVar18->closestEnemyPos).x = fVar23;
                    (pBVar18->closestEnemyPos).y = fVar26;
                    fVar22 = fVar24;
                  }
                }
              }
            }
            Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_EnemyController__Dispose__);
            uVar11 = (ulong)(uint)pAVar8->length;
            uVar21 = uVar21 + 1;
            puStack_c0 = &uStack_b0;
          } while ((long)uVar21 < (long)pAVar8->length);
        }
        pAVar8 = self->_damageZonesCached;
        self_04 = (System_Comparison_T_ *)
                  object_new(_Comparison_BlastTemplateVfx_DamageZone__TypeInfo);
        Comparison_object____ctor(self_04,self,(int)_MI_DamageZoneSort__,NULL);
        Array__Sort_object_(pAVar8,self_04,_MI_Sort_BlastTemplateVfx_DamageZone___);
        pAVar8 = self->_damageZonesCached;
        if (pAVar8 != NULL) {
          if (pAVar8->length == 0) {
LAB_07b462f4:
            throw_range();
          }
          ppBVar15 = &self->_targetZone;
          *ppBVar15 = pAVar8->items[0];
          pBVar18 = *ppBVar15;
          if (pBVar18 != NULL) {
            if (0 < pBVar18->enemyCount) {
              UVar28 = VectorUtils__ToVector3(pBVar18->closestEnemyPos,NULL);
              fVar26 = UVar28.z;
              fVar23 = UVar28.y;
              fVar22 = UVar28.x;
LAB_07b462c0:
              UVar28.y = fVar23;
              UVar28.x = fVar22;
              UVar28.z = fVar26;
              return UVar28;
            }
            pAVar8 = self->_damageZonesCached;
            if (pAVar8 != NULL) {
              uVar3 = Random__Range(0,pAVar8->length,NULL);
              if ((uint)pAVar8->length <= uVar3) goto LAB_07b462f4;
              *ppBVar15 = pAVar8->items[(int)uVar3];
              if ((*ppBVar15 != NULL) &&
                 (pVVar12 = (*ppBVar15)->area,
                 pVVar12 != NULL)) {
                fVar22 = Random__Range(pVVar12->_x,pVVar12->_x + pVVar12->_width,NULL);
                if ((*ppBVar15 != NULL) &&
                   (pVVar12 = (*ppBVar15)->area,
                   pVVar12 != NULL)) {
                  fVar23 = Random__Range(pVVar12->_y,pVVar12->_y + pVVar12->_height,NULL);
                  fVar26 = 0.0;
                  goto LAB_07b462c0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b462f0:
  throw_null();
}
//@@ 07b46cec Wilson.Objects.VFX.BlastTemplateVfx$$DamageZoneSort
int BlastTemplateVfx__DamageZoneSort
              (VFX_BlastTemplateVfx *self,void *x,void *y,void *a3)
{
  int iVar1;
  void *a1;
  void *pvStack_30;
  void *pvStack_28;
  pvStack_28 = NULL;
  pvStack_30 = x;
  pvStack_28 = y;
  if ((pvStack_28 != NULL) && (pvStack_30 != NULL)) {
    iVar1 = Int32__CompareTo((int)pvStack_28 + 0x28,*(int *)((long)pvStack_30 + 0x28),NULL);
    if (iVar1 == 0) {
      iVar1 = BlastTemplateVfx___DamageZoneSort_g__CompareGuid_53_0(&pvStack_30,a1);
    }
    return iVar1;
  }
  throw_null();
}
//@@ 07b46d88 Wilson.Objects.VFX.BlastTemplateVfx$$.ctor
void BlastTemplateVfx___ctor(VFX_BlastTemplateVfx *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  Array_BlastTemplateVfx_DamageZone *pAVar3;
  undefined1 auVar4 [16];
  pvVar2 = _STR__idle_;
  auVar4 = NEON_fmov(0x3f800000,4);
  self->_DropInStartingScaleFactor = 1.25;
  self->_scaleFactor = 0.5;
  self->_dropInSpeed = 5.0;
  self->_BlastTemplateShakeScaleStrength = 0.125;
  self->_ScreenFlashDuration = 1000.0;
  self->_BlastTemplateShakeDuration = 1000.0;
  self->_BlastTemplateShakePositionStrength = 0.125;
  (self->_ScreenFlashScaleColor).b = (float)(int)auVar4._8_8_;
  (self->_ScreenFlashScaleColor).a = (float)(int)((ulong)auVar4._8_8_ >> 0x20);
  (self->_ScreenFlashScaleColor).r = (float)(int)auVar4._0_8_;
  (self->_ScreenFlashScaleColor).g = (float)(int)((ulong)auVar4._0_8_ >> 0x20);
  self->_AnimationName = pvVar2;
  uVar1 = _DamageZone___TypeInfo;
  self->_AnimationDuration = 2000.0;
  pAVar3 = (Array_BlastTemplateVfx_DamageZone *)func_0x03688194(uVar1,9);
  self->_damageZonesCached = pAVar3;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 07b46e48 Wilson.Objects.VFX.BlastTemplateVfx$$<Play>b__40_0
void BlastTemplateVfx___Play_b__40_0(VFX_BlastTemplateVfx *self,void *a1)
{
  BlastTemplateVfx__Explode(self,a1);
  if (self->_shadow != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_shadow,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b46e70 Wilson.Objects.VFX.BlastTemplateVfx$$<Play>b__40_1
void BlastTemplateVfx___Play_b__40_1(VFX_BlastTemplateVfx *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float duration;
  pVVar1 = self->_despawnTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  duration = self->_AnimationDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_Cleanup__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_despawnTimer = pVVar1;
  return;
}
//@@ 07b46f38 Wilson.Objects.VFX.BlastTemplateVfx$$<Explode>b__44_0
void BlastTemplateVfx___Explode_b__44_0(VFX_BlastTemplateVfx *self,void *a1)
{
  if (self->_shakeTween != NULL) {
    MultiTargetTween__Kill(self->_shakeTween,NULL);
    return;
  }
  return;
}
//@@ 07b46d5c Wilson.Objects.VFX.BlastTemplateVfx$$<DamageZoneSort>g__CompareGuid|53_0
int BlastTemplateVfx___DamageZoneSort_g__CompareGuid_53_0(void *a0,void *a1)
{
  int iVar1;
  void *in_x4;
  long lVar2;
  System_Guid self;
  System_Guid value;
  if ((*(long *)a0 != 0) && (lVar2 = *(long *)((long)a0 + 8), lVar2 != 0)) {
    self._8_8_ = *(undefined8 *)(lVar2 + 0x10);
    self._0_8_ = *(long *)a0 + 0x10;
    value._d = 0;
    value._e = 0;
    value._f = 0;
    value._g = 0;
    value._h = 0;
    value._i = 0;
    value._j = 0;
    value._k = 0;
    value._0_8_ = *(ulong *)(lVar2 + 0x18);
    iVar1 = Guid__CompareTo(self,value,in_x4);
    return iVar1;
  }
  throw_null();
}
//@@ 07b470b0 Wilson.Objects.VFX.EverblazeCometVfx$$Awake
void EverblazeCometVfx__Awake(VFX_EverblazeCometVfx *self,void *a1)
{
  return;
}
//@@ 07b470b4 Wilson.Objects.VFX.EverblazeCometVfx$$SetParent
void EverblazeCometVfx__SetParent
               (VFX_EverblazeCometVfx *self,UnityEngine_Transform *newParent,void *a2
               )
{
  UnityEngine_Transform *pUVar1;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    pUVar1 = Transform__get_parent(pUVar1,NULL);
    self->_originalParent = pUVar1;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      Transform__SetParent(pUVar1,newParent,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b47114 Wilson.Objects.VFX.EverblazeCometVfx$$Play
void EverblazeCometVfx__Play(VFX_EverblazeCometVfx *self,float volume,void *a2)
{
  undefined1 auVar1 [12];
  bool bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  DG_Tweening_Tween *pDVar7;
  void *pvVar8;
  DG_Tweening_TweenCallback *self_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar9;
  UnityEngine_Sprite *self_01;
  TimerSystem_Timer *pVVar10;
  System_Action *self_02;
  UnityEngine_SpriteRenderer *pUVar11;
  float fVar12;
  undefined4 in_register_00005004;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Color UVar16;
  UnityEngine_Color value_01;
  Nullable_int NStack_78;
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_38;
  undefined8 uVar17;
  float fVar18;
  pUVar5 = Camera__get_main(NULL);
  if (pUVar5 != NULL) {
    fVar12 = Camera__get_orthographicSize(pUVar5,NULL);
    iVar3 = Screen__get_height(NULL);
    iVar4 = Screen__get_width(NULL);
    pUVar11 = self->_CometRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(pUVar11,0x138a,NULL);
    if (self->_CometAnimation != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CometAnimation,true,NULL);
      if ((self->_CometAnimation != NULL) &&
         (pUVar6 = Component__get_transform
                             ((UnityEngine_Component *)self->_CometAnimation,NULL),
         pUVar6 != NULL)) {
        fVar12 = fVar12 + fVar12;
        fVar14 = (fVar12 / (float)iVar3) * (float)iVar4;
        UVar15.y = fVar12 * 0.5;
        UVar15.x = fVar14 * -0.5;
        UVar15.z = 0.0;
        Transform__set_localPosition(pUVar6,UVar15,NULL);
        pDVar7 = self->_moveTween;
        if (pDVar7 != NULL) {
          TweenExtensions__Kill(pDVar7,false,NULL);
        }
        if (self->_CometAnimation != NULL) {
          pUVar6 = Component__get_transform
                             ((UnityEngine_Component *)self->_CometAnimation,NULL);
          endValue.y = fVar12 * -0.5;
          endValue.x = fVar14 * 0.5;
          endValue.z = 0.0;
          pvVar8 = ShortcutExtensions__DOLocalMove(pUVar6,endValue,1.0,false,NULL);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)_MI__Play_b__13_0__,NULL);
          pDVar7 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar8,self_00,
                              _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
          self->_moveTween = pDVar7;
          pUVar11 = self->_ImpactRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetDepth(pUVar11,5000,NULL);
          if (self->_ImpactRenderer != NULL) {
            pUVar6 = Component__get_transform
                               ((UnityEngine_Component *)self->_ImpactRenderer,NULL);
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            if (pUVar6 != NULL) {
              value.z = 0.0;
              value._0_8_ = **(ulong **)(_Vector2_TypeInfo + 0xb8);
              Transform__set_localScale(pUVar6,value,NULL);
              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              }
              pCVar9 = ProCamera2D__get_Instance(NULL);
              if (pCVar9 != NULL) {
                pDVar7 = self->_scaleTween;
                fVar13 = (pCVar9->ScreenSizeInWorldCoordinates).x;
                if (pDVar7 != NULL) {
                  TweenExtensions__Kill(pDVar7,false,NULL);
                }
                if (self->_ImpactRenderer != NULL) {
                  pUVar6 = Component__get_transform
                                     ((UnityEngine_Component *)self->_ImpactRenderer,NULL);
                  pDVar7 = ShortcutExtensions__DOScale(pUVar6,fVar13 + fVar13,1.0,NULL);
                  pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                  self->_scaleTween = pDVar7;
                  if (self->_ImpactRenderer != NULL) {
                    UVar16.b = 1.0;
                    UVar16.a = 1.0;
                    UVar16.r = 0.8;
                    UVar16.g = 0.9;
                    SpriteRenderer__set_color(self->_ImpactRenderer,UVar16,NULL);
                    pDVar7 = self->_impactFadeTween;
                    if (pDVar7 != NULL) {
                      TweenExtensions__Kill(pDVar7,false,NULL);
                    }
                    pvVar8 = DOTweenModuleSprite__DOFade(self->_ImpactRenderer,0.0,0.75,NULL)
                    ;
                    pDVar7 = TweenSettingsExtensions__SetEase_object_
                                       (pvVar8,0x11,
                                        _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
                    pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                    self->_impactFadeTween = pDVar7;
                    pUVar11 = self->_ScreenFillRenderer;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(pUVar11,0x1389,NULL);
                    if (self->_ScreenFillRenderer != NULL) {
                      UVar16 = SpriteRenderer__get_color(self->_ScreenFillRenderer,NULL);
                      if (self->_ScreenFillRenderer != NULL) {
                        auVar1 = UVar16._0_12_;
                        value_01.a = 0.0;
                        value_01.r = (float)auVar1._0_4_;
                        uVar17._4_4_ = (float)auVar1._4_4_;
                        register0x00005040 = (float)auVar1._8_4_;
                        SpriteRenderer__set_color(self->_ScreenFillRenderer,value_01,NULL);
                        pUVar5 = Camera__get_main(NULL);
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        }
                        bVar2 = Object__op_Inequality
                                          ((UnityEngine_Object *)pUVar5,NULL,
                                           NULL);
                        if (bVar2) {
                          if (self->_ScreenFillRenderer == NULL)
                          goto LAB_07b477ac;
                          self_01 = SpriteRenderer__get_sprite
                                              (self->_ScreenFillRenderer,NULL);
                          if ((self->_ScreenFillRenderer == NULL) ||
                             (pUVar6 = Component__get_transform
                                                 ((UnityEngine_Component *)self->_ScreenFillRenderer
                                                  ,NULL),
                             self_01 == NULL)) goto LAB_07b477ac;
                          Sprite__get_bounds((UnityEngine_Bounds *)&NStack_78,self_01,NULL);
                          Sprite__get_bounds((UnityEngine_Bounds *)&NStack_78,self_01,NULL);
                          if (pUVar6 == NULL) goto LAB_07b477ac;
                          value_00.y = fVar12 / (fStack_68 + fStack_68);
                          value_00.x = fVar14 / (uStack_70._4_4_ + uStack_70._4_4_);
                          value_00.z = 1.0;
                          Transform__set_localScale(pUVar6,value_00,NULL);
                        }
                        pDVar7 = self->_screenFillFadeTween;
                        if (pDVar7 != NULL) {
                          TweenExtensions__Kill(pDVar7,false,NULL);
                        }
                        pvVar8 = DOTweenModuleSprite__DOFade
                                           (self->_ScreenFillRenderer,1.0,0.1,NULL);
                        pvVar8 = TweenSettingsExtensions__SetLoops_object_
                                           (pvVar8,2,1,
                                            _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____)
                        ;
                        pDVar7 = TweenSettingsExtensions__SetDelay_object_
                                           (pvVar8,0.8,
                                            _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____)
                        ;
                        pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                        self->_screenFillFadeTween = pDVar7;
                        pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(pvVar8,NULL);
                        uStack_38 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
                        if (pvVar8 != NULL) {
                          *(undefined4 *)((long)pvVar8 + 0x1c) = 0x3f800000;
                          *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
                          pUVar6 = Component__get_transform
                                             ((UnityEngine_Component *)self,NULL);
                          if (pUVar6 != NULL) {
                            UVar15 = Transform__get_position(pUVar6,NULL);
                            NStack_78.hasValue = false;
                            NStack_78._1_3_ = 0;
                            NStack_78.value = 0;
                            uStack_70 = NULL;
                            Nullable_Vector3____ctor
                                      ((Nullable_int)&NStack_78,UVar15,_MI_Nullable_Vector3___ctor__
                                      );
                            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                            }
                            SoundManager__PlaySound
                                      (0x17d5,pvVar8,0.0,10,0.0,NStack_78,uStack_70,NULL);
                            pVVar10 = self->_timer;
                            if (pVVar10 != NULL) {
                              Timer__Cancel(pVVar10,NULL);
                            }
                            self_02 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(self_02,self,(int)_MI_Cleanup__,NULL);
                            pVVar10 = TimerHelper__RegisterMillis
                                                (1000.0,self_02,NULL,false,false,
                                                 NULL,0,NULL);
                            self->_timer = pVVar10;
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
      }
    }
  }
LAB_07b477ac:
  throw_null();
}
//@@ 07b477b0 Wilson.Objects.VFX.EverblazeCometVfx$$Cleanup
void EverblazeCometVfx__Cleanup(VFX_EverblazeCometVfx *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  if (self->_timer != NULL) {
    Timer__Cancel(self->_timer,NULL);
    a1 = extraout_x1;
  }
  if (self->_moveTween != NULL) {
    TweenExtensions__Kill(self->_moveTween,false,NULL);
    a1 = extraout_x1_00;
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
    a1 = extraout_x1_01;
  }
  if (self->_impactFadeTween != NULL) {
    TweenExtensions__Kill(self->_impactFadeTween,false,NULL);
    a1 = extraout_x1_02;
  }
  if (self->_screenFillFadeTween != NULL) {
    TweenExtensions__Kill(self->_screenFillFadeTween,false,NULL);
    a1 = extraout_x1_03;
  }
  EverblazeCometVfx__ResetParent(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 07b47830 Wilson.Objects.VFX.EverblazeCometVfx$$ResetParent
void EverblazeCometVfx__ResetParent(VFX_EverblazeCometVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    Transform__SetParent(self_00,self->_originalParent,NULL);
    return;
  }
  throw_null();
}
//@@ 07b47858 Wilson.Objects.VFX.EverblazeCometVfx$$.ctor
void EverblazeCometVfx___ctor(VFX_EverblazeCometVfx *self,void *a1)
{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 07b47860 Wilson.Objects.VFX.EverblazeCometVfx$$<Play>b__13_0
void EverblazeCometVfx___Play_b__13_0(VFX_EverblazeCometVfx *self,void *a1)
{
  if (self->_CometAnimation != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CometAnimation,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b5270c Wilson.Objects.Projectiles.EmeraldLifeswarmRetaliationProjectile$$InitProjectile
void EmeraldLifeswarmRetaliationProjectile__InitProjectile
               (EmeraldLifeswarmRetaliationProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  EmeraldLifeswarmRetaliationWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  EmeraldLifeswarmRetaliationWeapon *pWVar4;
  ArcadeTransform *pAVar5;
  BaseBody *pBVar6;
  CharacterController *self_02;
  EmeraldLifeswarmRetaliationWeapon **ppWVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  pWVar2 = EmeraldLifeswarmRetaliationWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
  }
  else {
    bVar1 = EmeraldLifeswarmRetaliationWeapon_TypeInfo->field_0x130;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(EmeraldLifeswarmRetaliationWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        EmeraldLifeswarmRetaliationWeapon_TypeInfo)) {
LAB_07b527f4:
      throw_cast(weapon);
    }
    self->_sourceWeapon = (EmeraldLifeswarmRetaliationWeapon *)weapon;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(EmeraldLifeswarmRetaliationWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
    goto LAB_07b527f4;
  }
  ppWVar7 = &self->_sourceWeapon;
  pWVar4 = self->_sourceWeapon;
  if (pWVar4 != NULL) {
    pBVar6 = self->body;
    fVar8 = pWVar4->RetaliationRadius;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(pWVar4->ColliderOffset).x,_MI_Nullable_float___ctor__);
    if (*ppWVar7 != NULL) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar7)->ColliderOffset).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar6 != NULL) {
        (*pBVar6->klass->vt_setCircle)
                  (fVar8,pBVar6,uStack_38,uStack_48,0,pBVar6->klass->mi_setCircle);
        if (((*ppWVar7 != NULL) &&
            (self_02 = (*ppWVar7)->Owner,
            self_02 != NULL)) &&
           (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
           self_00 != NULL)) {
          UVar9 = Transform__get_position(self_00,NULL);
          UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
          if (self_02->body != NULL) {
            pAVar5 = self_02->body->_transform;
            if (pAVar5 == NULL) goto LAB_07b52944;
            pAVar5->position = UVar10;
          }
          func_0x06ec0df0(self,0);
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
          pVVar3 = TimerHelper__RegisterSecs
                             (1.0,self_01,NULL,false,false,NULL,0
                              ,NULL);
          self->_despawnTimer = pVVar3;
          return;
        }
      }
    }
  }
LAB_07b52944:
  throw_null();
}
//@@ 07b52948 Wilson.Objects.Projectiles.EmeraldLifeswarmRetaliationProjectile$$OnHasHitAnObject
void EmeraldLifeswarmRetaliationProjectile__OnHasHitAnObject
               (EmeraldLifeswarmRetaliationProjectile *self,void *other,
               void *a2)
{
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b52970 Wilson.Objects.Projectiles.EmeraldLifeswarmRetaliationProjectile$$InternalUpdate
void EmeraldLifeswarmRetaliationProjectile__InternalUpdate
               (EmeraldLifeswarmRetaliationProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_sourceWeapon != NULL) &&
      (self_01 = self->_sourceWeapon->Owner,
      self_01 != NULL)) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b529dc;
      pAVar1->position = UVar3;
    }
    func_0x06ec0df0(self,0);
    return;
  }
LAB_07b529dc:
  throw_null();
}
//@@ 07b529e0 Wilson.Objects.Projectiles.EmeraldLifeswarmRetaliationProjectile$$.ctor
void EmeraldLifeswarmRetaliationProjectile___ctor
               (EmeraldLifeswarmRetaliationProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b88 & 1) == 0) {
    bRam0000000008651b88 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5428c Wilson.Objects.Projectiles.EverblazeCometProjectile$$InitProjectile
void EverblazeCometProjectile__InitProjectile
               (EverblazeCometProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  EverblazeCometWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *self_01;
  TimerSystem_Timer *pVVar3;
  System_Action *pSVar4;
  ArcadeTransform *pAVar5;
  CharacterController *self_02;
  float duration;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar8;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = EverblazeCometWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
    goto LAB_07b545c4;
  }
  bVar1 = EverblazeCometWeapon_TypeInfo->field_0x130;
  if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
     (*(EverblazeCometWeapon_c **)
       (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) ==
      EverblazeCometWeapon_TypeInfo)) {
    self->_sourceWeapon = (EverblazeCometWeapon *)weapon;
    if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
       (*(EverblazeCometWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pWVar2)) {
      self_02 = weapon->Owner;
      if ((self_02 != NULL) &&
         (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
         self_00 != NULL)) {
        UVar6 = Transform__get_position(self_00,NULL);
        UVar7 = float2__op_Implicit(UVar6._0_8_,NULL);
        if (self_02->body != NULL) {
          pAVar5 = self_02->body->_transform;
          if (pAVar5 == NULL) goto LAB_07b545c4;
          (pAVar5->position).x = UVar7.x;
          (pAVar5->position).y = UVar7.y;
        }
        v = Random__get_insideUnitCircle(NULL);
        UVar8 = VectorUtils__ToFloat2(v,NULL);
        func_0x06ec0df0(UVar7.x + UVar8.x,UVar7.y + UVar8.y,self,0);
        self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (self_01 != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self_01,false,NULL);
          if (self->body != NULL) {
            self->body->_enable = false;
            ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
            ArcadeSprite__setDepth((ArcadeSprite *)self,-0x7d2,NULL);
            pVVar3 = self->_enableTimer;
            if (pVVar3 != NULL) {
              Timer__Cancel(pVVar3,NULL);
            }
            pSVar4 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar4,self,(int)_MI__InitProjectile_b__6_0__,NULL);
            pVVar3 = TimerHelper__RegisterMillis
                               (900.0,pSVar4,NULL,false,false,
                                NULL,0,NULL);
            self->_enableTimer = pVVar3;
            pVVar3 = self->_despawnTimer;
            if (pVVar3 != NULL) {
              Timer__Cancel(pVVar3,NULL);
            }
            pSVar4 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar4,self,(int)self->klass->mi_Despawn,NULL);
            pVVar3 = TimerHelper__RegisterMillis
                               (15000.0,pSVar4,NULL,false,false,
                                NULL,0,NULL);
            self->_despawnTimer = pVVar3;
            pVVar3 = self->_hitboxTimer;
            if (pVVar3 != NULL) {
              Timer__Cancel(pVVar3,NULL);
            }
            duration = Weapon__get_HitBoxDelay(weapon,NULL);
            pSVar4 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar4,self,(int)_MI__InitProjectile_b__6_1__,NULL);
            pVVar3 = TimerHelper__RegisterMillis
                               (duration,pSVar4,NULL,true,false,
                                NULL,0,NULL);
            self->_hitboxTimer = pVVar3;
            if (self->_sourceWeapon != NULL) {
              EverblazeCometWeapon__TryApplyWizardEnemiesDamageModifiers
                        (self->_sourceWeapon,NULL);
              return;
            }
          }
        }
      }
LAB_07b545c4:
      throw_null();
    }
  }
  throw_cast(weapon);
}
//@@ 07b545c8 Wilson.Objects.Projectiles.EverblazeCometProjectile$$Despawn
void EverblazeCometProjectile__Despawn
               (EverblazeCometProjectile *self,void *a1)
{
  if (self->_sourceWeapon != NULL) {
    EverblazeCometWeapon__TryRemoveWizardEnemiesDamageModifiers(self->_sourceWeapon,NULL);
    if (self->_enableTimer != NULL) {
      Timer__Cancel(self->_enableTimer,NULL);
    }
    if (self->_despawnTimer != NULL) {
      Timer__Cancel(self->_despawnTimer,NULL);
    }
    if (self->_hitboxTimer != NULL) {
      Timer__Cancel(self->_hitboxTimer,NULL);
    }
    if (self->_fadeTween != NULL) {
      TweenExtensions__Kill(self->_fadeTween,false,NULL);
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b54638 Wilson.Objects.Projectiles.EverblazeCometProjectile$$.ctor
void EverblazeCometProjectile___ctor
               (EverblazeCometProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b94 & 1) == 0) {
    bRam0000000008651b94 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b54690 Wilson.Objects.Projectiles.EverblazeCometProjectile$$<InitProjectile>b__6_0
void EverblazeCometProjectile___InitProjectile_b__6_0
               (EverblazeCometProjectile *self,void *a1)
{
  UnityEngine_SpriteRenderer *pUVar1;
  DG_Tweening_Tween *pDVar2;
  void *t;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)pUVar1,true,NULL);
    if (self->body != NULL) {
      pDVar2 = self->_fadeTween;
      self->body->_enable = true;
      if (pDVar2 != NULL) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      t = DOTweenModuleSprite__DOFade(pUVar1,0.0,1.0,NULL);
      pDVar2 = TweenSettingsExtensions__SetDelay_object_
                         (t,13.0,_MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_fadeTween = pDVar2;
      return;
    }
  }
  throw_null();
}
//@@ 07b5475c Wilson.Objects.Projectiles.EverblazeCometProjectile$$<InitProjectile>b__6_1
void EverblazeCometProjectile___InitProjectile_b__6_1
               (EverblazeCometProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b96 & 1) == 0) {
    bRam0000000008651b96 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b580c0 Wilson.Objects.Projectiles.FragGrenadeCraterProjectile$$.ctor
void FragGrenadeCraterProjectile___ctor
               (FragGrenadeCraterProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651bad & 1) == 0) {
    bRam0000000008651bad = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_particleAmountScalingMultiplier = 1.5;
  self->_maxParticleCount = 0x78;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b589f8 Wilson.Objects.Projectiles.FragGrenadeExplosionProjectile$$.ctor
void FragGrenadeExplosionProjectile___ctor
               (FragGrenadeExplosionProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651bb2 & 1) == 0) {
    bRam0000000008651bb2 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_makeCraterFrameIndex = 2;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b58a58 Wilson.Objects.Projectiles.FragGrenadeProjectile$$.ctor
void FragGrenadeProjectile___ctor(FragGrenadeProjectile *self,void *a1)
{
  FragGrenadeProjectileBase___ctor((FragGrenadeProjectileBase *)self,a1);
  return;
}
//@@ 07b58a5c Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$Awake
void FragGrenadeProjectileBase__Awake
               (FragGrenadeProjectileBase *self,void *a1)
{
  UnityEngine_Sprite *sprite;
  Projectile__Awake((Projectile *)self,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(_STR__VFX_FragGrenade_Bullet_A_,_STR__40K_VFX_,true,NULL)
  ;
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
  return;
}
//@@ 07b60fa4 Wilson.Objects.Projectiles.PrismaticPalisadeKnockbackProjectile$$InitProjectile
void PrismaticPalisadeKnockbackProjectile__InitProjectile
               (PrismaticPalisadeKnockbackProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  PrismaticPalisadeWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  PrismaticPalisadeWeapon *pWVar4;
  ArcadeTransform *pAVar5;
  BaseBody *pBVar6;
  CharacterController *self_02;
  PrismaticPalisadeWeapon **ppWVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  pWVar2 = PrismaticPalisadeWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
  }
  else {
    bVar1 = PrismaticPalisadeWeapon_TypeInfo->field_0x130;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(PrismaticPalisadeWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        PrismaticPalisadeWeapon_TypeInfo)) {
LAB_07b6108c:
      throw_cast(weapon);
    }
    self->_sourceWeapon = (PrismaticPalisadeWeapon *)weapon;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(PrismaticPalisadeWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
    goto LAB_07b6108c;
  }
  ppWVar7 = &self->_sourceWeapon;
  pWVar4 = self->_sourceWeapon;
  if (pWVar4 != NULL) {
    pBVar6 = self->body;
    fVar8 = pWVar4->ColliderRadius;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(pWVar4->ColliderOffset).x,_MI_Nullable_float___ctor__);
    if (*ppWVar7 != NULL) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar7)->ColliderOffset).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar6 != NULL) {
        (*pBVar6->klass->vt_setCircle)
                  (fVar8,pBVar6,uStack_38,uStack_48,0,pBVar6->klass->mi_setCircle);
        if (((*ppWVar7 != NULL) &&
            (self_02 = (*ppWVar7)->Owner,
            self_02 != NULL)) &&
           (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
           self_00 != NULL)) {
          UVar9 = Transform__get_position(self_00,NULL);
          UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
          if (self_02->body != NULL) {
            pAVar5 = self_02->body->_transform;
            if (pAVar5 == NULL) goto LAB_07b611dc;
            pAVar5->position = UVar10;
          }
          func_0x06ec0df0(self,0);
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
          pVVar3 = TimerHelper__RegisterSecs
                             (1.0,self_01,NULL,false,false,NULL,0
                              ,NULL);
          self->_despawnTimer = pVVar3;
          return;
        }
      }
    }
  }
LAB_07b611dc:
  throw_null();
}
//@@ 07b611e0 Wilson.Objects.Projectiles.PrismaticPalisadeKnockbackProjectile$$OnHasHitAnObject
void PrismaticPalisadeKnockbackProjectile__OnHasHitAnObject
               (PrismaticPalisadeKnockbackProjectile *self,void *other,
               void *a2)
{
  int iVar1;
  Weapon *pVVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  WeaponData *pVVar6;
  int *piVar7;
  undefined4 uVar8;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    uVar8 = (*pVVar2->klass->vt_get_Knockback)(pVVar2,pVVar2->klass->mi_get_Knockback);
    if (((self->_weapon != NULL) &&
        (pVVar6 = self->_weapon->_currentWeaponData,
        pVVar6 != NULL)) && (other != NULL)) {
      lVar4 = *(long *)other;
      iVar1 = pVVar6->damageType;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_07b612c0;
          }
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,0);
LAB_07b612c0:
      (*(code *)*puVar3)(0,uVar8,other,1,&UNK_00001796,1,iVar1,puVar3[1]);
      return;
    }
  }
  throw_null();
}
//@@ 07b612f4 Wilson.Objects.Projectiles.PrismaticPalisadeKnockbackProjectile$$InternalUpdate
void PrismaticPalisadeKnockbackProjectile__InternalUpdate
               (PrismaticPalisadeKnockbackProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_sourceWeapon != NULL) &&
      (self_01 = self->_sourceWeapon->Owner,
      self_01 != NULL)) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b61360;
      pAVar1->position = UVar3;
    }
    func_0x06ec0df0(self,0);
    return;
  }
LAB_07b61360:
  throw_null();
}
//@@ 07b61364 Wilson.Objects.Projectiles.PrismaticPalisadeKnockbackProjectile$$.ctor
void PrismaticPalisadeKnockbackProjectile___ctor
               (PrismaticPalisadeKnockbackProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bf9 & 1) == 0) {
    bRam0000000008651bf9 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b613bc Wilson.Objects.Projectiles.PrismaticPalisadeProjectile$$InitProjectile
void PrismaticPalisadeProjectile__InitProjectile
               (PrismaticPalisadeProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  PrismaticPalisadeWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  Weapon *pVVar3;
  System_Action *self_01;
  TimerSystem_Timer *pVVar4;
  PrismaticPalisadeWeapon *pWVar5;
  ArcadeTransform *pAVar6;
  BaseBody *pBVar7;
  CharacterController *self_02;
  PrismaticPalisadeWeapon **ppWVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  pWVar2 = PrismaticPalisadeWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
  }
  else {
    bVar1 = PrismaticPalisadeWeapon_TypeInfo->field_0x130;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(PrismaticPalisadeWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        PrismaticPalisadeWeapon_TypeInfo)) {
LAB_07b614b0:
      throw_cast(weapon);
    }
    self->_sourceWeapon = (PrismaticPalisadeWeapon *)weapon;
    if (((byte)weapon->klass->field_0x130 < bVar1) ||
       (*(PrismaticPalisadeWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
    goto LAB_07b614b0;
  }
  ppWVar8 = &self->_sourceWeapon;
  pWVar5 = self->_sourceWeapon;
  if (pWVar5 != NULL) {
    pBVar7 = self->body;
    fVar9 = pWVar5->ColliderRadius;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(pWVar5->ColliderOffset).x,_MI_Nullable_float___ctor__);
    if (*ppWVar8 != NULL) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar8)->ColliderOffset).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar7 != NULL) {
        (*pBVar7->klass->vt_setCircle)
                  (fVar9,pBVar7,uStack_38,uStack_48,0,pBVar7->klass->mi_setCircle);
        if (((*ppWVar8 != NULL) &&
            (self_02 = (*ppWVar8)->Owner,
            self_02 != NULL)) &&
           (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
           self_00 != NULL)) {
          UVar10 = Transform__get_position(self_00,NULL);
          UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
          if (self_02->body != NULL) {
            pAVar6 = self_02->body->_transform;
            if (pAVar6 == NULL) goto LAB_07b61620;
            pAVar6->position = UVar11;
          }
          func_0x06ec0df0(self,0);
          pVVar3 = self->_weapon;
          if (pVVar3 != NULL) {
            fVar9 = (float)(*pVVar3->klass->vt_PHitBoxDelayOverSpeed)
                                     (pVVar3,pVVar3->klass->mi_PHitBoxDelayOverSpeed);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI__InitProjectile_b__3_0__,NULL);
            pVVar4 = TimerHelper__RegisterMillis
                               (fVar9,self_01,NULL,true,false,
                                NULL,0,NULL);
            self->_hitboxTimer = pVVar4;
            return;
          }
        }
      }
    }
  }
LAB_07b61620:
  throw_null();
}
//@@ 07b61624 Wilson.Objects.Projectiles.PrismaticPalisadeProjectile$$OnHasHitAnObject
void PrismaticPalisadeProjectile__OnHasHitAnObject
               (PrismaticPalisadeProjectile *self,void *other,void *a2)
{
  byte bVar1;
  EnemyController_c *pVVar2;
  bool bVar3;
  void *self_00;
  System_Action *self_01;
  void *pvVar4;
  PrismaticPalisadeWeapon *self_02;
  long *plVar5;
  Nullable_float NStack_28;
  self_00 = (void *)object_new(___c__DisplayClass4_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pVVar2 = EnemyController_TypeInfo;
    if (other == NULL) {
      other = NULL;
      *(undefined8 *)((long)self_00 + 0x18) = 0;
    }
    else {
      bVar1 = EnemyController_TypeInfo->field_0x130;
      if (*(byte *)(*(long *)other + 0x130) < bVar1) {
        pvVar4 = NULL;
      }
      else {
        pvVar4 = other;
        if (*(EnemyController_c **)
             (*(long *)(*(long *)other + 200) + (ulong)bVar1 * 8 + -8) != EnemyController_TypeInfo)
        {
          pvVar4 = NULL;
        }
      }
      *(void **)((long)self_00 + 0x18) = pvVar4;
      if (*(byte *)(*(long *)other + 0x130) < bVar1) {
        other = NULL;
      }
      else if (*(EnemyController_c **)
                (*(long *)(*(long *)other + 200) + (ulong)bVar1 * 8 + -8) != pVVar2) {
        other = NULL;
      }
    }
    plVar5 = (long *)((long)self_00 + 0x18);
    if ((*plVar5 == 0) || (*(char *)(*plVar5 + 0x2fa) == '\0')) {
      return;
    }
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x17db,500.0,10,0.0,NStack_28,1.0,0.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
    if (self->_sourceWeapon != NULL) {
      bVar3 = PrismaticPalisadeWeapon__CanKillReflectedProjectile
                        (self->_sourceWeapon,
                         (EnemyController *)*plVar5,NULL)
      ;
      if (bVar3) {
        if ((EnemyController *)*plVar5 ==
            NULL) goto LAB_07b6184c;
        EnemyController__Kill
                  ((EnemyController *)*plVar5,NULL);
      }
      self_02 = self->_sourceWeapon;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass4_0__OnHasHitAnObject_b__0__,
                    NULL);
      if (self_02 != NULL) {
        PrismaticPalisadeWeapon__QueueInternalUpdateAction(self_02,self_01,NULL);
        return;
      }
    }
  }
LAB_07b6184c:
  throw_null();
}
//@@ 07b61858 Wilson.Objects.Projectiles.PrismaticPalisadeProjectile$$InternalUpdate
void PrismaticPalisadeProjectile__InternalUpdate
               (PrismaticPalisadeProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_sourceWeapon != NULL) &&
      (self_01 = self->_sourceWeapon->Owner,
      self_01 != NULL)) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b618c4;
      pAVar1->position = UVar3;
    }
    func_0x06ec0df0(self,0);
    return;
  }
LAB_07b618c4:
  throw_null();
}
//@@ 07b618c8 Wilson.Objects.Projectiles.PrismaticPalisadeProjectile$$.ctor
void PrismaticPalisadeProjectile___ctor
               (PrismaticPalisadeProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bfc & 1) == 0) {
    bRam0000000008651bfc = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b61920 Wilson.Objects.Projectiles.PrismaticPalisadeProjectile$$<InitProjectile>b__3_0
void PrismaticPalisadeProjectile___InitProjectile_b__3_0
               (PrismaticPalisadeProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bfd & 1) == 0) {
    bRam0000000008651bfd = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b6199c Wilson.Objects.Projectiles.PrismaticPalisadeReboundProjectile$$InitProjectile
void PrismaticPalisadeReboundProjectile__InitProjectile
               (PrismaticPalisadeReboundProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  PrismaticPalisadeWeapon_c *pWVar2;
  int index_00;
  BaseBody *pBVar3;
  UnityEngine_Sprite *sprite;
  void *a1;
  Unity_Mathematics_float2 originalSize;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = PrismaticPalisadeWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
LAB_07b61a78:
    pBVar3 = self->body;
    if (pBVar3 != NULL) {
      (*pBVar3->klass->vt_setCircle)(0x41000000,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
      if (self->frames != NULL) {
        index_00 = Random__Range(0,self->frames->_size,NULL);
        if (self->frames != NULL) {
          sprite = List_object___get_Item(self->frames,index_00,_MI_List_Sprite__get_Item__);
          originalSize = float2__op_Implicit(self->originalSpriteSize,NULL);
          ArcadeSprite__setFrameIncludingOriginalSize
                    ((ArcadeSprite *)self,sprite,originalSize,NULL);
          PrismaticPalisadeReboundProjectile__TargetClosestEnemy(self,a1);
          return;
        }
      }
    }
    throw_null();
  }
  bVar1 = PrismaticPalisadeWeapon_TypeInfo->field_0x130;
  if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
     (*(PrismaticPalisadeWeapon_c **)
       (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) ==
      PrismaticPalisadeWeapon_TypeInfo)) {
    self->_sourceWeapon = (PrismaticPalisadeWeapon *)weapon;
    if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
       (*(PrismaticPalisadeWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pWVar2))
    goto LAB_07b61a78;
  }
  throw_cast(weapon);
}
//@@ 07b61b20 Wilson.Objects.Projectiles.PrismaticPalisadeReboundProjectile$$TargetClosestEnemy
void PrismaticPalisadeReboundProjectile__TargetClosestEnemy
               (PrismaticPalisadeReboundProjectile *self,void *a1)
{
  bool bVar1;
  EnemyController *self_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_SpriteRenderer *component;
  Weapon *pVVar3;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  Stage *self_01;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  Unity_Mathematics_float2 UVar15;
  Unity_Mathematics_float2 UVar16;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar17;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_01 = pVVar4->_stage;
    UVar14 = Transform__get_position(self->_cachedTransform,NULL);
    if (self_01 != NULL) {
      self_00 = Stage__FindClosestEnemy
                          (self_01,UVar14,true,3.4028235e+38,NULL,true,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (bVar1) {
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
      if ((self_00 != NULL) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
         pUVar2 != NULL)) {
        UVar14 = Transform__get_position(pUVar2,NULL);
        UVar15 = float2__op_Implicit(UVar14._0_8_,NULL);
        if (self_00->body != NULL) {
          pAVar5 = self_00->body->_transform;
          if (pAVar5 == NULL) goto LAB_07b61ee0;
          (pAVar5->position).x = UVar15.x;
          (pAVar5->position).y = UVar15.y;
        }
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar2 != NULL) {
          UVar14 = Transform__get_position(pUVar2,NULL);
          UVar16 = float2__op_Implicit(UVar14._0_8_,NULL);
          if (self->body != NULL) {
            pAVar5 = self->body->_transform;
            if (pAVar5 == NULL) goto LAB_07b61ee0;
            (pAVar5->position).x = UVar16.x;
            (pAVar5->position).y = UVar16.y;
          }
          v.x = UVar15.x - UVar16.x;
          v.y = UVar15.y - UVar16.y;
          UVar17 = float2__op_Implicit(v,NULL);
          fVar11 = UVar17.y;
          fVar10 = UVar17.x;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar6 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
          if (fVar6 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            fVar10 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar11 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar10 = fVar10 / fVar6;
            fVar11 = fVar11 / fVar6;
          }
          if (cRam000000000862ed8f == '\0') {
            cRam000000000862ed8f = '\x01';
          }
          fVar6 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
          fVar12 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
          if (cRam000000000862f2a5 == '\0') {
            cRam000000000862f2a5 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar9 = SQRT((fVar10 * fVar10 + fVar11 * fVar11) * (fVar6 * fVar6 + fVar12 * fVar12));
          fVar7 = 0.0;
          if (1e-15 <= fVar9) {
            fVar9 = (fVar10 * fVar6 + fVar11 * fVar12) / fVar9;
            fVar7 = 1.0;
            if (fVar9 <= 1.0) {
              fVar7 = fVar9;
            }
            fVar13 = -1.0;
            if (-1.0 <= fVar9) {
              fVar13 = fVar7;
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            dVar8 = (double)func_0x07bc5d00((double)fVar13);
            fVar7 = (float)dVar8 * 57.29578;
          }
          fVar9 = -fVar7;
          if (0.0 <= fVar10 * fVar12 - fVar11 * fVar6) {
            fVar9 = fVar7;
          }
          component = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
          fVar6 = self->_rotationOffset;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAngle_object_
                    (component,fVar9 + fVar6,true,_MI_SetAngle_SpriteRenderer___);
          pVVar3 = self->_weapon;
          if (pVVar3 != NULL) {
            fVar6 = (float)(*pVVar3->klass->vt_PSpeed)(pVVar3,pVVar3->klass->mi_PSpeed);
            UVar17.y = fVar11 * fVar6;
            UVar17.x = fVar10 * fVar6;
            ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar17,NULL);
            return;
          }
        }
      }
    }
  }
LAB_07b61ee0:
  throw_null();
}
//@@ 07b61ee4 Wilson.Objects.Projectiles.PrismaticPalisadeReboundProjectile$$OnHasHitAnObject
void PrismaticPalisadeReboundProjectile__OnHasHitAnObject
               (PrismaticPalisadeReboundProjectile *self,void *other,
               void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  Weapon *pVVar3;
  long lVar4;
  ulong uVar5;
  WeaponData *pVVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float damage;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other != NULL) {
    lVar4 = *(long *)other;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_07b61f88;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b61f88:
    uVar5 = (*(code *)*puVar2)(other,puVar2[1]);
    if ((uVar5 & 1) != 0) {
      return;
    }
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    pVVar3 = self->_weapon;
    if (pVVar3 != NULL) {
      uVar8 = (*pVVar3->klass->vt_PPower)(pVVar3,pVVar3->klass->mi_PPower);
      pVVar3 = self->_weapon;
      if (pVVar3 != NULL) {
        uVar9 = (*pVVar3->klass->vt_get_Knockback)(pVVar3,pVVar3->klass->mi_get_Knockback);
        if ((self->_weapon != NULL) &&
           (pVVar6 = self->_weapon->_currentWeaponData,
           pVVar6 != NULL)) {
          lVar4 = *(long *)other;
          iVar1 = pVVar6->damageType;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
                puVar2 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_07b62058;
              }
              uVar5 = uVar5 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,0);
LAB_07b62058:
          (*(code *)*puVar2)(uVar8,uVar9,other,1,&UNK_00001796,1,iVar1,puVar2[1]);
          pVVar3 = self->_weapon;
          if (pVVar3 != NULL) {
            damage = (float)(*pVVar3->klass->vt_PPower)(pVVar3,pVVar3->klass->mi_PPower);
            Weapon__TrackDamage(pVVar3,damage,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b620b8 Wilson.Objects.Projectiles.PrismaticPalisadeReboundProjectile$$.ctor
void PrismaticPalisadeReboundProjectile___ctor
               (PrismaticPalisadeReboundProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b620c0 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$get_TargetEnemy
EnemyController *
QuicksilverSwordsProjectile__get_TargetEnemy
          (QuicksilverSwordsProjectile *self,void *a1)
{
  return self->TargetEnemy;
}
//@@ 07b620c8 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$set_TargetEnemy
void QuicksilverSwordsProjectile__set_TargetEnemy
               (QuicksilverSwordsProjectile *self,
               EnemyController *value,void *a2)
{
  self->TargetEnemy = value;
  return;
}
//@@ 07b620d0 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$InitProjectile
void QuicksilverSwordsProjectile__InitProjectile
               (QuicksilverSwordsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  QuicksilverSwordsWeapon_c *pWVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Sprite *sprite;
  Weapon *pVVar3;
  void *a1;
  BaseBody *pBVar4;
  float fVar5;
  Nullable_float NStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = QuicksilverSwordsWeapon_TypeInfo;
  if (weapon != NULL) {
    bVar1 = QuicksilverSwordsWeapon_TypeInfo->field_0x130;
    if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
       (*(QuicksilverSwordsWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) ==
        QuicksilverSwordsWeapon_TypeInfo)) {
      self->_sourceWeapon = (QuicksilverSwordsWeapon *)weapon;
      if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
         (*(QuicksilverSwordsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pWVar2))
      goto LAB_07b621e8;
    }
    throw_cast(weapon);
  }
  self->_sourceWeapon = NULL;
LAB_07b621e8:
  self->_isCullable = false;
  if (self->_fadeTweens != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_fadeTweens,false,NULL);
    self->_fadeTweens = NULL;
  }
  spriteRenderer = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
  QuicksilverSwordsProjectile__SetupTrails(self,a1);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(_STR__VFX_QuicksilverSwords_A_,_STR__AOS_VFX_,true,NULL);
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
  pBVar4 = self->body;
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,8.0,_MI_Nullable_float___ctor__);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,0.0,_MI_Nullable_float___ctor__);
  if (pBVar4 != NULL) {
    (*pBVar4->klass->vt_setCircle)
              (0x41000000,pBVar4,uStack_38,uStack_48,0,pBVar4->klass->mi_setCircle);
    pVVar3 = self->_weapon;
    if (pVVar3 != NULL) {
      fVar5 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
      ArcadeSprite__setScale((ArcadeSprite *)self,SQRT(fVar5),(Nullable_float)0x0,NULL);
      NStack_50.hasValue = false;
      NStack_50._1_3_ = 0;
      NStack_50.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_50,1.0,_MI_Nullable_float___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySoundNonAlloc
                (0x17e3,100.0,0xc,0.0,NStack_50,1.0,0.0,false,0.0,(Nullable_int)0x0,
                 NULL,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b627b4 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$OnHasHitAnObject
void QuicksilverSwordsProjectile__OnHasHitAnObject
               (QuicksilverSwordsProjectile *self,void *other,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  void *self_00;
  UnityEngine_Transform *self_01;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  undefined8 uStack_28;
  if (self->_timeSinceChangedTarget < 0.0) {
    return;
  }
  if (other != NULL) {
    lVar3 = *(long *)other;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_07b62898;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b62898:
    uVar4 = (*(code *)*puVar2)(other,puVar2[1]);
    if ((uVar4 & 1) != 0) {
      return;
    }
    self->_penetrating = self->_penetrating + -1;
    if (*(byte *)(*(long *)other + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      other = NULL;
    }
    else if (*(EnemyController_c **)
              (*(long *)(*(long *)other + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      other = NULL;
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(other,NULL,NULL);
    if (bVar1) {
      if (other == NULL) goto LAB_07b62a2c;
      if (*(char *)((long)&((UnityEngine_Object *)((long)other + 0x2e8))->klass + 1) != '\0') {
        self->_penetrating = 0;
      }
    }
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
      fVar6 = Random__get_value(NULL);
      *(float *)((long)self_00 + 0x20) = (fVar6 + -0.5) * 600.0;
      self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_01 != NULL) {
        value = Transform__get_position(self_01,NULL);
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0;
        pUStack_30 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__PlaySound(0x17e9,self_00,0.0,10,0.0,NStack_38,pUStack_30,NULL);
        if (0 < self->_penetrating) {
          return;
        }
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
LAB_07b62a2c:
  throw_null();
}
//@@ 07b623b4 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$SetupTrails
void QuicksilverSwordsProjectile__SetupTrails
               (QuicksilverSwordsProjectile *self,void *a1)
{
  System_String *spriteName;
  System_String *textureName;
  UnityEngine_Sprite *sprite;
  UnityEngine_Material *material;
  UnityEngine_Gradient *self_00;
  void *colorKeys;
  void *alphaKeys;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  Weapon *pVVar1;
  UnityEngine_TrailRenderer *pUVar2;
  float fVar3;
  float time;
  UnityEngine_Color col;
  UnityEngine_Color col_00;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_GradientColorKey UStack_80;
  UnityEngine_GradientColorKey UStack_68;
  undefined8 uStack_48;
  if ((bRam0000000008651c03 & 1) == 0) {
    bRam0000000008651c03 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Trail_Simple_;
  if (cRam00000000086474b0 == '\0') {
    cRam00000000086474b0 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar3 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    if (self->_Trail != NULL) {
      TrailRenderer__set_time(self->_Trail,0.5,NULL);
      pUVar2 = self->_Trail;
      if (pUVar2 != NULL) {
        fVar3 = fVar3 * 0.012;
        TrailRenderer__set_endWidth(pUVar2,fVar3,NULL);
        TrailRenderer__set_startWidth(pUVar2,fVar3,NULL);
        pUVar2 = self->_Trail;
        if (pUVar2 != NULL) {
          time = 0.6;
          TrailRenderer__set_endWidth(pUVar2,fVar3 * 0.6,NULL);
          TrailRenderer__set_endWidth(pUVar2,fVar3 * 0.6,NULL);
          pUVar2 = self->_Trail;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetMaterialToPackedSprite(pUVar2,sprite,false,true,NULL);
          if ((UnityEngine_Renderer *)self->_Trail != NULL) {
            material = Renderer__get_material((UnityEngine_Renderer *)self->_Trail,NULL);
            RenderingExtensions__SetAlpha(material,0.7,NULL);
            if (self->_Trail != NULL) {
              TrailRenderer__Clear(self->_Trail,NULL);
              if (self->_Trail != NULL) {
                TrailRenderer__set_emitting(self->_Trail,true,NULL);
                self_00 = (UnityEngine_Gradient *)object_new(Gradient_TypeInfo);
                Gradient___ctor(self_00,NULL);
                colorKeys = (void *)func_0x03688194(_GradientColorKey___TypeInfo,2);
                fVar3 = 0.8;
                UStack_68.color.r = 0.0;
                UStack_68.color.g = 0.0;
                UStack_68.color.b = 0.0;
                UStack_68.color.a = 0.0;
                UStack_68.time = 0.0;
                col.b = 0.8;
                col.a = 0.6;
                col.r = 0.8;
                col.g = 0.8;
                GradientColorKey___ctor(&UStack_68,col,0.0,NULL);
                if (colorKeys != NULL) {
                  if (*(int *)((long)colorKeys + 0x18) != 0) {
                    *(undefined8 *)((long)colorKeys + 0x28) = UStack_68.color._8_8_;
                    *(undefined8 *)((long)colorKeys + 0x20) = UStack_68.color._0_8_;
                    *(float *)((long)colorKeys + 0x30) = UStack_68.time;
                    UStack_80.color.r = 0.0;
                    UStack_80.color.g = 0.0;
                    UStack_80.color.b = 0.0;
                    UStack_80.color.a = 0.0;
                    UStack_80.time = 0.0;
                    col_00.b = 0.8;
                    col_00.a = 0.6;
                    col_00.r = 0.8;
                    col_00.g = 0.8;
                    GradientColorKey___ctor(&UStack_80,col_00,1.0,NULL);
                    if ((*(uint *)((long)colorKeys + 0x18) & 0xfffffffe) != 0) {
                      *(float *)((long)colorKeys + 0x44) = UStack_80.time;
                      *(undefined8 *)((long)colorKeys + 0x3c) = UStack_80.color._8_8_;
                      *(undefined8 *)((long)colorKeys + 0x34) = UStack_80.color._0_8_;
                      alphaKeys = (void *)func_0x03688194(_GradientAlphaKey___TypeInfo,4);
                      uStack_48 = 0;
                      GradientAlphaKey___ctor
                                ((UnityEngine_GradientAlphaKey)0x3f333333,fVar3,time,&uStack_48);
                      if (alphaKeys == NULL) goto LAB_07b627ac;
                      if (*(int *)((long)alphaKeys + 0x18) != 0) {
                        *(undefined8 *)((long)alphaKeys + 0x20) = uStack_48;
                        uStack_88 = 0;
                        GradientAlphaKey___ctor
                                  ((UnityEngine_GradientAlphaKey)0x3f0000003f4ccccd,fVar3,time,
                                   &uStack_88);
                        if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffe) != 0) {
                          *(undefined8 *)((long)alphaKeys + 0x28) = uStack_88;
                          uStack_90 = 0;
                          GradientAlphaKey___ctor
                                    ((UnityEngine_GradientAlphaKey)0x3f0000003f000000,fVar3,time,
                                     &uStack_90);
                          if (2 < *(uint *)((long)alphaKeys + 0x18)) {
                            *(undefined8 *)((long)alphaKeys + 0x30) = uStack_90;
                            uStack_98 = 0;
                            GradientAlphaKey___ctor
                                      ((UnityEngine_GradientAlphaKey)0x3f8000003dcccccd,fVar3,time,
                                       &uStack_98);
                            if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffc) != 0) {
                              *(undefined8 *)((long)alphaKeys + 0x38) = uStack_98;
                              if (self_00 != NULL) {
                                Gradient__SetKeys(self_00,colorKeys,alphaKeys,NULL);
                                if (self->_Trail != NULL) {
                                  TrailRenderer__set_colorGradient(self->_Trail,self_00,NULL)
                                  ;
                                  RenderingExtensions__AddPauseController(self->_Trail,NULL);
                                  return;
                                }
                              }
                              goto LAB_07b627ac;
                            }
                          }
                        }
                      }
                    }
                  }
                  throw_range();
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b627ac:
  throw_null();
}
//@@ 07b62a30 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$InternalUpdate
void QuicksilverSwordsProjectile__InternalUpdate
               (QuicksilverSwordsProjectile *self,void *a1)
{
  int iVar1;
  PhaserScene *pPVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Quaternion value;
  pPVar2 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
    iVar1 = *(int *)(pPVar2->_renderer + 0x1c);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar1 = func_0x06ec0e78(0,self,iVar1 >> 1,0);
    spriteRenderer = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar1,NULL);
    RenderingExtensions__SetDepth(self->_Trail,iVar1,NULL);
    UVar4 = Projectile__get_Velocity
                      ((Projectile *)self,NULL);
    UVar5 = Projectile__get_Velocity
                      ((Projectile *)self,NULL);
    fVar3 = (float)func_0x07bc5d20((ulong)UVar4 >> 0x20,UVar5.x);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar3 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      Projectile__InternalUpdate
                ((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b62b90 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$FadeOut
void QuicksilverSwordsProjectile__FadeOut
               (QuicksilverSwordsProjectile *self,float timeSeconds,
               void *a2)
{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Material *target;
  undefined8 *puVar3;
  long *plVar4;
  UnityEngine_SpriteRenderer *target_00;
  DG_Tweening_TweenCallback *self_00;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  List_UnityEngine_SpriteRenderer *pLVar8;
  pDVar1 = self->_fadeTweens;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar1 = DOTween__Sequence(NULL);
  self->_fadeTweens = pDVar1;
  pDVar1 = self->_fadeTweens;
  pDVar2 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,timeSeconds,NULL);
  TweenSettingsExtensions__Insert(pDVar1,0.0,pDVar2,NULL);
  if ((UnityEngine_Renderer *)self->_Trail != NULL) {
    pDVar1 = self->_fadeTweens;
    target = Renderer__get_material((UnityEngine_Renderer *)self->_Trail,NULL);
    pDVar2 = ShortcutExtensions__DOFade(target,0.0,timeSeconds,NULL);
    TweenSettingsExtensions__Insert(pDVar1,0.0,pDVar2,NULL);
    if ((self->_spriteTrail != NULL) &&
       (pLVar8 = self->_spriteTrail->_ghosts, pLVar8 != NULL)) {
      lVar5 = *(long *)pLVar8;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _IEnumerable_SpriteRenderer__TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_07b62d30;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(pLVar8,_IEnumerable_SpriteRenderer__TypeInfo,0);
LAB_07b62d30:
      plVar4 = (long *)(*(code *)*puVar3)(pLVar8,puVar3[1]);
      do {
        if (plVar4 == NULL) {
          throw_null();
        }
        lVar5 = *plVar4;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_07b62dc4;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_TypeInfo,0);
LAB_07b62dc4:
        uVar6 = (*(code *)*puVar3)(plVar4,puVar3[1]);
        if ((uVar6 & 1) == 0) {
          if (plVar4 == NULL) goto LAB_07b62ecc;
          lVar5 = *plVar4;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 == 0) goto LAB_07b62ea4;
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          goto LAB_07b62e8c;
        }
        if (plVar4 == NULL) {
          throw_null();
        }
        lVar5 = *plVar4;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _IEnumerator_SpriteRenderer__TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_07b62e28;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_SpriteRenderer__TypeInfo,0);
LAB_07b62e28:
        target_00 = (UnityEngine_SpriteRenderer *)(*(code *)*puVar3)(plVar4,puVar3[1]);
        pDVar1 = self->_fadeTweens;
        pDVar2 = DOTweenModuleSprite__DOFade(target_00,0.0,timeSeconds,NULL);
        TweenSettingsExtensions__Insert(pDVar1,0.0,pDVar2,NULL);
      } while( true );
    }
  }
  throw_null();
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_07b62e8c:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_07b62ec0;
    }
  }
LAB_07b62ea4:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar4,_IDisposable_TypeInfo,0);
LAB_07b62ec0:
  (*(code *)*puVar3)(plVar4,puVar3[1]);
LAB_07b62ecc:
  pDVar1 = self->_fadeTweens;
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Sequence___);
  return;
}
//@@ 07b62f98 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$Despawn
void QuicksilverSwordsProjectile__Despawn
               (QuicksilverSwordsProjectile *self,void *a1)
{
  DG_Tweening_Sequence *t;
  Projectile__Despawn((Projectile *)self,NULL);
  if (self->_sourceWeapon != NULL) {
    QuicksilverSwordsWeapon__SetTarget
              (self->_sourceWeapon,self,NULL,
               NULL);
    t = self->_fadeTweens;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    self->_fadeTweens = NULL;
    if (self->_Trail != NULL) {
      TrailRenderer__Clear(self->_Trail,NULL);
      if (self->_Trail != NULL) {
        TrailRenderer__set_emitting(self->_Trail,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b63018 Wilson.Objects.Projectiles.QuicksilverSwordsProjectile$$.ctor
void QuicksilverSwordsProjectile___ctor
               (QuicksilverSwordsProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c06 & 1) == 0) {
    bRam0000000008651c06 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b63d34 Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$InitProjectile
void SuffocatingGravetideProjectile__InitProjectile
               (SuffocatingGravetideProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SoundManager_c *pVVar2;
  SuffocatingGravetideWeapon_c *pWVar3;
  GameManager *pVVar4;
  PhaserScene *pPVar5;
  CharacterController *pVVar6;
  DG_Tweening_Tween *pDVar7;
  void *pvVar8;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  Weapon *pVVar9;
  void *a1;
  SuffocatingGravetideWeapon *pWVar10;
  SuffocatingGravetideWeapon **ppWVar11;
  BaseBody *pBVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = SuffocatingGravetideWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar9 = NULL;
  }
  else {
    bVar1 = SuffocatingGravetideWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = (SuffocatingGravetideWeapon *)weapon;
      if (*(SuffocatingGravetideWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          SuffocatingGravetideWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_trueWeapon = pWVar10;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar9 = NULL;
    }
    else {
      pVVar9 = weapon;
      if (*(SuffocatingGravetideWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pVVar9 = NULL;
      }
    }
  }
  ppWVar11 = &self->_trueWeapon;
  self->_isCullable = false;
  if ((self->_trueWeapon != NULL) &&
     (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 != NULL))
  {
    fVar14 = self->_trueWeapon->_waveVerticalScreenEdgeOffsetPx;
    pPVar5 = GameManager__get_scene(pVVar4,NULL);
    if ((pPVar5 != NULL) && (pPVar5->_renderer != NULL)) {
      fVar14 = fVar14 * 0.01;
      self->_yPositionOffset = fVar14 + *(float *)(pPVar5->_renderer + 0x14) * 0.5;
      SuffocatingGravetideProjectile__SetPosition(self,a1);
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 != NULL) {
        pBVar12 = self->body;
        pPVar5 = GameManager__get_scene(pVVar4,NULL);
        if ((pPVar5 != NULL) && (pPVar5->_renderer != NULL)) {
          uStack_78 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_78,*(float *)(pPVar5->_renderer + 0x28),
                     _MI_Nullable_float___ctor__);
          if (*ppWVar11 != NULL) {
            uStack_88 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_88,(*ppWVar11)->_waveCollisionVerticalHeightPx,
                       _MI_Nullable_float___ctor__);
            if (pBVar12 != NULL) {
              (*pBVar12->klass->vt_setSize)
                        (pBVar12,uStack_78,uStack_88,1,pBVar12->klass->mi_setSize);
              pVVar4 = GM_TypeInfo->statics->Core;
              if (pVVar4 != NULL) {
                pBVar12 = self->body;
                pPVar5 = GameManager__get_scene(pVVar4,NULL);
                if ((pPVar5 != NULL) &&
                   (pPVar5->_renderer != NULL)) {
                  fVar15 = *(float *)(pPVar5->_renderer + 0x28);
                  uStack_90 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_90,0.0,_MI_Nullable_float___ctor__)
                  ;
                  if (pBVar12 != NULL) {
                    (*pBVar12->klass->vt_setOffset)
                              (fVar15 * -0.5,pBVar12,uStack_90,pBVar12->klass->mi_setOffset);
                    if ((*ppWVar11 != NULL) &&
                       (weapon != NULL)) {
                      fVar15 = (*ppWVar11)->_waveDurationBaseMs;
                      pVVar6 = Equipment__get_OwnerPlayer
                                         ((Equipment *)weapon,NULL);
                      if (pVVar6 != NULL)
                      {
                        fVar13 = (float)(*pVVar6->klass->vt_PDuration)
                                                  (pVVar6,pVVar6->klass->mi_PDuration);
                        pDVar7 = self->_positionTween;
                        if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                          TweenExtensions__Kill(pDVar7,false,NULL);
                        }
                        pvVar8 = (void *)object_new(_DOGetter_float__TypeInfo);
                        DOGetter_float____ctor
                                  (pvVar8,self,(int)_MI__InitProjectile_b__3_0__,NULL);
                        self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
                        DOSetter_float____ctor
                                  (self_00,self,(int)_MI__InitProjectile_b__3_1__,NULL);
                        fVar16 = self->_yPositionOffset;
                        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                        }
                        pvVar8 = DOTween__To(pvVar8,self_00,-fVar16 - fVar14,fVar15 * fVar13 * 0.001
                                             ,NULL);
                        self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
                        pDVar7 = TweenSettingsExtensions__OnComplete_object_
                                           (pvVar8,self_01,
                                            _MI_OnComplete_TweenerCore_float__float__FloatOptions____
                                           );
                        pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                        self->_positionTween = pDVar7;
                        pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(pvVar8,NULL);
                        uStack_78 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
                        pVVar2 = SoundManager_TypeInfo;
                        if (pvVar8 != NULL) {
                          *(undefined8 *)((long)pvVar8 + 0x14) = uStack_78;
                          if (*(int *)&pVVar2->field_0xe4 == 0) {
                          }
                          SoundManager__PlaySound
                                    (0x17e2,pvVar8,0.0,10,0.0,(Nullable_int)0x0,
                                     NULL,NULL);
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
    }
  }
  throw_null();
}
//@@ 07b6428c Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$OnPostUpdate
void SuffocatingGravetideProjectile__OnPostUpdate
               (SuffocatingGravetideProjectile *self,void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnPostUpdate((GameMonoBehaviour *)self,NULL);
  SuffocatingGravetideProjectile__SetPosition(self,a1_00);
  return;
}
//@@ 07b641f4 Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$SetPosition
void SuffocatingGravetideProjectile__SetPosition
               (SuffocatingGravetideProjectile *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  UnityEngine_Transform *self_01;
  PhaserScene_Renderer *pPVar2;
  undefined4 uVar3;
  float fVar4;
  UnityEngine_Vector3 value;
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != NULL) &&
      (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
     (pPVar2 = pPVar1->_renderer, pPVar2 != NULL)) {
    uVar3 = *(undefined4 *)(pPVar2 + 0x34);
    fVar4 = *(float *)(pPVar2 + 0x38);
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      value.y = fVar4 + self->_yPositionOffset;
      value.x = (float)uVar3;
      value.z = 0.0;
      Transform__set_position(self_01,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b642a8 Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$Despawn
void SuffocatingGravetideProjectile__Despawn
               (SuffocatingGravetideProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->_positionTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b642dc Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$.ctor
void SuffocatingGravetideProjectile___ctor
               (SuffocatingGravetideProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c11 & 1) == 0) {
    bRam0000000008651c11 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b64334 Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$<InitProjectile>b__3_0
float SuffocatingGravetideProjectile___InitProjectile_b__3_0
                (SuffocatingGravetideProjectile *self,void *a1)
{
  return self->_yPositionOffset;
}
//@@ 07b6433c Wilson.Objects.Projectiles.SuffocatingGravetideProjectile$$<InitProjectile>b__3_1
void SuffocatingGravetideProjectile___InitProjectile_b__3_1
               (SuffocatingGravetideProjectile *self,float x,void *a2)
{
  self->_yPositionOffset = x;
  return;
}
