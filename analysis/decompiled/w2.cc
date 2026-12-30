//@@ 07b252fc Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_CenterPosition
UnityEngine_Vector3
AquaticIllusionsWeapon__get_CenterPosition
          (AquaticIllusionsWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 v;
  self_01 = self->Owner;
  if ((self_01 != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b25370;
      pAVar1->position = v;
    }
    UVar2 = VectorUtils__ToVector3(v,NULL);
    UVar3.x = UVar2.x + (self->_cachedOffset).x;
    UVar3.y = UVar2.y + (self->_cachedOffset).y;
    UVar3.z = UVar2.z + (self->_cachedOffset).z;
    return UVar3;
  }
LAB_07b25370:
  throw_null();
}
//@@ 07b25374 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_Radius
float AquaticIllusionsWeapon__get_Radius
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_radius;
}
//@@ 07b2537c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_RadiusOffset
float AquaticIllusionsWeapon__get_RadiusOffset
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_radiusOffset;
}
//@@ 07b25384 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_AuraScale
float AquaticIllusionsWeapon__get_AuraScale
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_auraScale;
}
//@@ 07b2538c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilScale
float AquaticIllusionsWeapon__get_TendrilScale
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_tendrilScale;
}
//@@ 07b25394 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_RadiusModified
float AquaticIllusionsWeapon__get_RadiusModified
                (AquaticIllusionsWeapon *self,void *a1)
{
  BaseBody *self_00;
  float fVar1;
  if (self->_currentAuraProjectile == NULL) {
    fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    return fVar1 * 0.5;
  }
  self_00 = self->_currentAuraProjectile->body;
  if (self_00 != NULL) {
    fVar1 = BaseBody__get_WorldRadius(self_00,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07b253d8 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilInterval
float AquaticIllusionsWeapon__get_TendrilInterval
                (AquaticIllusionsWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PCooldownFinal)(0x3dcccccd,pVVar1,pVVar1->klass->mi_PCooldownFinal);
    a1 = extraout_x1;
    if (self->_pullTendrilData != NULL) {
      return extraout_s0 * self->_pullTendrilData->interval;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b2541c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilDuration
float AquaticIllusionsWeapon__get_TendrilDuration
                (AquaticIllusionsWeapon *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam00000000086519fa & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam00000000086519fa = 1;
  }
  pVVar1 = self->_pullTendrilData;
  if (pVVar1 != NULL) {
    fVar2 = 1000.0;
    if ((pVVar1->duration).hasValue != false) {
      fVar2 = (pVVar1->duration).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07b25484 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilTargetMinDistanceMod
float AquaticIllusionsWeapon__get_TendrilTargetMinDistanceMod
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_tendrilTargetMinRadiusModifier;
}
//@@ 07b2548c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilDragIntoRadiusMod
float AquaticIllusionsWeapon__get_TendrilDragIntoRadiusMod
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_tendrilDragIntoRadiusModifier;
}
//@@ 07b25494 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilImpactDamage
float AquaticIllusionsWeapon__get_TendrilImpactDamage
                (AquaticIllusionsWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_pullTendrilData != NULL) {
      return fVar1 * self->_pullTendrilData->power;
    }
  }
  throw_null();
}
//@@ 07b254c8 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_TendrilImmovableDamageMod
float AquaticIllusionsWeapon__get_TendrilImmovableDamageMod
                (AquaticIllusionsWeapon *self,void *a1)
{
  return self->_tendrilImmovableDamageModifier;
}
//@@ 07b254d0 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_RetaliationInterval
float AquaticIllusionsWeapon__get_RetaliationInterval
                (AquaticIllusionsWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PCooldownFinal)(0x3dcccccd,pVVar1,pVVar1->klass->mi_PCooldownFinal);
    a1 = extraout_x1;
    if (self->_retaliationData != NULL) {
      return extraout_s0 * self->_retaliationData->interval;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b25514 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_RetaliationPulseDuration
float AquaticIllusionsWeapon__get_RetaliationPulseDuration
                (AquaticIllusionsWeapon *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam00000000086519fb & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam00000000086519fb = 1;
  }
  pVVar1 = self->_retaliationData;
  if (pVVar1 != NULL) {
    fVar2 = 300.0;
    if ((pVVar1->duration).hasValue != false) {
      fVar2 = (pVVar1->duration).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07b2557c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$get_RetaliationKnockback
float AquaticIllusionsWeapon__get_RetaliationKnockback
                (AquaticIllusionsWeapon *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam00000000086519fc & 1) == 0) {
    auVar1 = init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    bRam00000000086519fc = 1;
  }
  if (self->_retaliationData != NULL) {
    return (self->_retaliationData->knockback).value;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07b255c4 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$InitWeapon
void AquaticIllusionsWeapon__InitWeapon
               (AquaticIllusionsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  undefined8 uVar1;
  bool bVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  void *pvVar4;
  void *a1;
  void *a1_00;
  void *a1_01;
  long lVar5;
  UnityEngine_Transform *self_01;
  Zenject_SignalBus *pZVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_70;
  float fStack_68;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  AquaticIllusionsWeapon__UpdateRendererScaleToArea(self,a1);
  if (self->Owner != NULL) {
    bVar2 = CharacterController__get_IsFollower(self->Owner,NULL);
    if (bVar2) {
      fStack_68 = (self->offsetWhenFollower).z;
      uStack_70._0_4_ = (self->offsetWhenFollower).x;
      uStack_70._4_4_ = (self->offsetWhenFollower).y;
    }
    else {
      uStack_70._0_4_ = (self->offset).x;
      uStack_70._4_4_ = (self->offset).y;
      fStack_68 = (self->offset).z;
    }
    self_01 = self->_cachedTransform;
    (self->_cachedOffset).z = fStack_68;
    (self->_cachedOffset).x = (float)(undefined4)uStack_70;
    (self->_cachedOffset).y = (float)uStack_70._4_4_;
    if (self_01 != NULL) {
      UVar8 = Transform__get_position(self_01,NULL);
      fVar7 = (self->_cachedOffset).y;
      if (cRam000000000862ed0d == '\0') {
        cRam000000000862ed0d = '\x01';
      }
      lVar5 = *(long *)(_Vector3_TypeInfo + 0xb8);
      value.z = UVar8.z + fVar7 * *(float *)(lVar5 + 0x20);
      value.x = UVar8.x + fVar7 * *(float *)(lVar5 + 0x18);
      value.y = UVar8.y + fVar7 * *(float *)(lVar5 + 0x1c);
      Transform__set_position(self_01,value,NULL);
      AquaticIllusionsWeapon__SetupAura(self,a1_00);
      fVar7 = AquaticIllusionsWeapon__get_TendrilInterval(self,a1_01);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_SpawnPullTendrils__,NULL);
      pVVar3 = TimerHelper__RegisterMillis
                         (fVar7,self_00,NULL,false,false,NULL,0,
                          NULL);
      self->_pullTendrilTimer = pVVar3;
      uVar1 = _Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo;
      pZVar6 = self->_signalBus;
      self->_explosionType = 0x1787;
      pvVar4 = (void *)object_new(uVar1);
      Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
                (pvVar4,self,(int)_MI_OnPlayerHitDamage__,NULL);
      if (pZVar6 != NULL) {
        SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
                  (pZVar6,pvVar4,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
        pZVar6 = self->_signalBus;
        pvVar4 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
        Action_GameplaySignals_CharacterLostShieldSignal____ctor
                  (pvVar4,self,(int)_MI_OnPlayerHitShield__,NULL);
        if (pZVar6 != NULL) {
          SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
                    (pZVar6,pvVar4,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
          self->_doDelayedRetaliate = false;
          self->_canRetaliate = true;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b259dc Wilson.Objects.Weapons.AquaticIllusionsWeapon$$InitProxiedWeapon
void AquaticIllusionsWeapon__InitProxiedWeapon
               (AquaticIllusionsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  SpriteAnimation *x;
  Weapon__InitProxiedWeapon
            ((Weapon *)self,characterController,weaponType,
             NULL);
  pUVar2 = self->_renderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(pUVar2,false,NULL);
  }
  x = self->_animation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_animation != NULL) {
      BaseSpriteAnimation__Stop
                ((BaseSpriteAnimation *)self->_animation,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07b25ae8 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnStart
void AquaticIllusionsWeapon__OnStart(AquaticIllusionsWeapon *self,void *a1)
{
  DataManager *pVVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  WeaponData *pVVar4;
  Projectile *projectilePrefab;
  BulletPool *pVVar5;
  PhaserScene *pPVar6;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  GameManager *pVVar7;
  Factory *self_02;
  PhysicsGroup *object2;
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (pVVar1 = pVVar7->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x1786,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_pullTendrilData = pVVar4;
      pVVar7 = GM_TypeInfo->statics->Core;
      if (((pVVar7 != NULL) &&
          (pVVar1 = pVVar7->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x1787,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_retaliationData = pVVar4;
        if (self->_pullTendrilPool != NULL) {
LAB_07b25d08:
          Weapon__OnStart((Weapon *)self,NULL);
          return;
        }
        if (self->_projectileFactory != NULL) {
          projectilePrefab =
               ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x1786,NULL);
          pVVar5 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar5,projectilePrefab,0x14,NULL);
          self->_pullTendrilPool = pVVar5;
          pVVar7 = GM_TypeInfo->statics->Core;
          if (((pVVar7 != NULL) &&
              (pPVar6 = GameManager__get_scene(pVVar7,NULL), pPVar6 != NULL))
             && ((pPVar6->physics != NULL &&
                 (pVVar7 = GM_TypeInfo->statics->Core,
                 pVVar7 != NULL)))) {
            self_02 = (Factory *)pPVar6->physics->add;
            pVVar5 = self->_pullTendrilPool;
            object2 = pVVar7->Enemies;
            self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (self_00,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
            if ((self_02 != NULL) &&
               (self_01 = Factory__overlap(self_02,pVVar5,object2,self_00,
                                           NULL,NULL,
                                           NULL), self_01 != NULL)) {
              Collider__setName(self_01,_STR__AquaticIllusions_Enemies_,NULL);
              goto LAB_07b25d08;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b25d24 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$InternalUpdate
void AquaticIllusionsWeapon__InternalUpdate
               (AquaticIllusionsWeapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  PhaserScene *pPVar3;
  void *pvVar4;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  GameManager *pVVar5;
  Stage *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float radius;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 UVar7;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->Owner != NULL) {
    iVar2 = CharacterController__get_Depth(self->Owner,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (pPVar3 = GameManager__get_scene(pVVar5,NULL), pPVar3 != NULL)) &&
       (pPVar3->_renderer != NULL)) {
      iVar1 = *(int *)(pPVar3->_renderer + 0x1c);
      spriteRenderer = self->_renderer;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(spriteRenderer,(iVar2 - (iVar1 >> 1)) + -500,NULL);
      AquaticIllusionsWeapon__UpdateRendererScaleToArea(self,a1_00);
      if (self->_doDelayedRetaliate == false) {
        return;
      }
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 != NULL) {
        self_00 = pVVar5->_stage;
        UVar6 = AquaticIllusionsWeapon__get_CenterPosition(self,a1_01);
        UVar7 = VectorUtils__ToFloat2(UVar6,NULL);
        radius = AquaticIllusionsWeapon__get_RadiusModified(self,a1_02);
        if ((self_00 != NULL) &&
           (pvVar4 = Stage__GetEnemiesInCircle(self_00,UVar7,radius,NULL,false,NULL),
           pvVar4 != NULL)) {
          self->_retaliationEnemyCount = *(int *)((long)pvVar4 + 0x18);
          UVar6 = AquaticIllusionsWeapon__get_CenterPosition(self,a1_03);
          UVar7 = VectorUtils__ToFloat2(UVar6,NULL);
          (*self->klass->vt_SpawnExplosionAt)
                    (UVar7.x,UVar7.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
          self->_doDelayedRetaliate = false;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b25ec0 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$Fire
void AquaticIllusionsWeapon__Fire
               (AquaticIllusionsWeapon *self,bool skipTriggers,void *a2)
{
  AquaticIllusionsWeapon__UpdateRendererScaleToArea(self,(void *)(ulong)skipTriggers);
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  return;
}
//@@ 07b25eec Wilson.Objects.Weapons.AquaticIllusionsWeapon$$FireOneProjectile
Projectile *
AquaticIllusionsWeapon__FireOneProjectile
          (AquaticIllusionsWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  Projectile *pVVar1;
  pVVar1 = Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  if (pVVar1 != NULL) {
    if (((byte)AquaticIllusionsProjectile_TypeInfo->field_0x130 <= (byte)pVVar1->klass->field_0x130)
       && (*(AquaticIllusionsProjectile_c **)
            (*(long *)&pVVar1->klass->field_0xc8 +
             (ulong)(byte)AquaticIllusionsProjectile_TypeInfo->field_0x130 * 8 + -8) ==
           AquaticIllusionsProjectile_TypeInfo)) {
      self->_currentAuraProjectile = pVVar1;
    }
  }
  return pVVar1;
}
//@@ 07b25fb8 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$GetTendrilRootPosition
UnityEngine_Vector3
AquaticIllusionsWeapon__GetTendrilRootPosition
          (AquaticIllusionsWeapon *self,
          UnityEngine_Vector3 directionFromCenter,void *a2)
{
  bool bVar1;
  void *a1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  bVar1 = self->_spawnTendrilsFromCentre;
  UVar6 = AquaticIllusionsWeapon__get_CenterPosition(self,a2);
  fVar5 = UVar6.z;
  fVar4 = UVar6.y;
  fVar3 = UVar6.x;
  if (bVar1 == false) {
    fVar2 = AquaticIllusionsWeapon__get_RadiusModified(self,a1);
    fVar2 = fVar2 - self->_tendrilSpawnInsetModifier;
    fVar3 = fVar3 + directionFromCenter.x * fVar2;
    fVar4 = fVar4 + directionFromCenter.y * fVar2;
    fVar5 = fVar5 + directionFromCenter.z * fVar2;
  }
  UVar6.y = fVar4;
  UVar6.x = fVar3;
  UVar6.z = fVar5;
  return UVar6;
}
//@@ 07b26040 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$RegisterDraggingTendril
void AquaticIllusionsWeapon__RegisterDraggingTendril
               (AquaticIllusionsWeapon *self,
               AquaticIllusionsPullProjectile *tendrilProjectile,void *a2
               )
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_Wilson_Objects_Projectiles_AquaticIllusionsPullProjectile *self_00;
  Array_Wilson_Objects_Projectiles_AquaticIllusionsPullProjectile *pAVar4;
  if (self->_draggingTendrils !=
      NULL) {
    bVar3 = List_object___Contains
                      (self->_draggingTendrils,tendrilProjectile,
                       _MI_List_AquaticIllusionsPullProjectile__Contains__);
    lVar2 = _MI_List_AquaticIllusionsPullProjectile__Add__;
    if (bVar3) {
      return;
    }
    self_00 = self->_draggingTendrils;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = tendrilProjectile;
          return;
        }
        List_object___AddWithResize
                  (self_00,tendrilProjectile,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b26124 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$UnregisterDraggingTendril
void AquaticIllusionsWeapon__UnregisterDraggingTendril
               (AquaticIllusionsWeapon *self,
               AquaticIllusionsPullProjectile *tendrilProjectile,void *a2
               )
{
  if (self->_draggingTendrils !=
      NULL) {
    List_object___Remove
              (self->_draggingTendrils,tendrilProjectile,
               _MI_List_AquaticIllusionsPullProjectile__Remove__);
    return;
  }
  throw_null();
}
//@@ 07b2617c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$IsEnemyAlreadyBeingDragged
bool AquaticIllusionsWeapon__IsEnemyAlreadyBeingDragged
               (AquaticIllusionsWeapon *self,
               EnemyController *enemyController,void *a2)
{
  bool bVar1;
  bool bVar2;
  UnityEngine_Object *x;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemyController,NULL,
                              NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    if (self->_draggingTendrils ==
        NULL) {
      throw_null();
    }
    List_object___GetEnumerator
              (self->_draggingTendrils,_MI_List_AquaticIllusionsPullProjectile__GetEnumerator__);
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_AquaticIllusionsPullProjectile__MoveNext__);
      if (!bVar1) break;
      if (lStack_38 == 0) {
        throw_null();
      }
      x = *(UnityEngine_Object **)(lStack_38 + 0xf8);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(x,(UnityEngine_Object *)enemyController,NULL);
    } while (!bVar2);
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_AquaticIllusionsPullProjectile__Dispose__);
  }
  return bVar1;
}
//@@ 07b26328 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$GetMaxTendrilTargetDistance
float AquaticIllusionsWeapon__GetMaxTendrilTargetDistance
                (AquaticIllusionsWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = AquaticIllusionsWeapon__get_RadiusModified(self,a1);
  fVar3 = self->_tendrilTargetMaxRadiusModifier;
  fVar2 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return fVar1 * fVar3 * fVar2;
}
//@@ 07b26368 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$SetVisible
void AquaticIllusionsWeapon__SetVisible
               (AquaticIllusionsWeapon *self,bool visible,void *a2)
{
  int iVar1;
  Tools_RenderingExtensions_c *pVVar2;
  bool bVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  UnityEngine_Object *x;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  uint uVar5;
  float duration;
  pVVar2 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_renderer;
  self->_isVisible = visible;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,visible,NULL);
  a1 = extraout_x1;
  if (self->_pullTendrilTimer != NULL) {
    Timer__Cancel(self->_pullTendrilTimer,NULL);
    a1 = extraout_x1_00;
  }
  if (visible) {
    duration = AquaticIllusionsWeapon__get_TendrilInterval(self,a1);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_SpawnPullTendrils__,NULL);
    pVVar4 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_pullTendrilTimer = pVVar4;
    return;
  }
  if (self->_spawnedProjectiles == NULL) {
LAB_07b26590:
    throw_null();
  }
  iVar1 = self->_spawnedProjectiles->_size;
  if (0 < iVar1) {
    uVar5 = iVar1 + 1;
    do {
      if (self->_spawnedProjectiles == NULL)
      goto LAB_07b26590;
      x = List_object___get_Item
                    (self->_spawnedProjectiles,uVar5 - 2,_MI_List_Projectile__get_Item__);
      if (x == NULL) {
LAB_07b26514:
        x = NULL;
      }
      else {
        if ((byte)x->klass->field_0x130 < (byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130
           ) goto LAB_07b26514;
        if (*(AquaticIllusionsPullProjectile_c **)
             (*(long *)&x->klass->field_0xc8 +
              (ulong)(byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130 * 8 + -8) !=
            AquaticIllusionsPullProjectile_TypeInfo) {
          x = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Equality(x,NULL,NULL);
      if (!bVar3) {
        if (x == NULL) goto LAB_07b26590;
        (**(code **)&x->klass[2].field_0xf8)(x,*(undefined8 *)&x->klass[2].field_0x100);
      }
      uVar5 = uVar5 - 1;
    } while (1 < uVar5);
  }
  return;
}
//@@ 07b26594 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$PAmount
float AquaticIllusionsWeapon__PAmount(AquaticIllusionsWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 07b2659c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$Cleanup
void AquaticIllusionsWeapon__Cleanup(AquaticIllusionsWeapon *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar5;
  List_Wilson_Objects_Projectiles_AquaticIllusionsPullProjectile *pLVar6;
  UnityEngine_SpriteRenderer *x;
  Zenject_SignalBus *pZVar7;
  Weapon__Cleanup((Weapon *)self,NULL);
  self->_currentAuraProjectile = NULL;
  if (self->_animation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_animation,NULL);
  }
  x = self->_renderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->_renderer == NULL) goto LAB_07b26838;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar3,NULL,NULL);
    if (bVar2) {
      if ((self->_renderer == NULL) ||
         (pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,NULL),
         pUVar3 == NULL)) goto LAB_07b26838;
      GameObject__SetActive(pUVar3,false,NULL);
    }
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_fadeTween,false,NULL);
  }
  if (self->_rotateTween != NULL) {
    TweenExtensions__Kill(self->_rotateTween,false,NULL);
  }
  if (self->_pullTendrilTimer != NULL) {
    Timer__Cancel(self->_pullTendrilTimer,NULL);
  }
  if (self->_pullTendrilPool != NULL) {
    BulletPool__Cleanup(self->_pullTendrilPool,NULL);
  }
  if (self->_retaliationTimer != NULL) {
    Timer__Cancel(self->_retaliationTimer,NULL);
  }
  pLVar5 = self->_validTargetList;
  if (pLVar5 != NULL) {
    iVar1 = pLVar5->_size;
    pLVar5->_size = 0;
    pLVar5->_version = pLVar5->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar5->_items,0,iVar1,NULL);
    }
  }
  pLVar6 = self->_draggingTendrils;
  if (pLVar6 != NULL) {
    iVar1 = pLVar6->_size;
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar6->_items,0,iVar1,NULL);
    }
  }
  pZVar7 = self->_signalBus;
  pvVar4 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar4,self,(int)_MI_OnPlayerHitShield__,NULL);
  if (pZVar7 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar7,pvVar4,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar7 = self->_signalBus;
    pvVar4 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar4,self,(int)_MI_OnPlayerHitDamage__,NULL);
    if (pZVar7 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar7,pvVar4,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      return;
    }
  }
LAB_07b26838:
  throw_null();
}
//@@ 07b2683c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$SpawnPullTendrils
void AquaticIllusionsWeapon__SpawnPullTendrils
               (AquaticIllusionsWeapon *self,void *a1)
{
  int iVar1;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  CharacterController *pVVar4;
  int index;
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar5;
  void *pvVar6;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar7;
  WeaponData *pVVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  if ((bRam0000000008651a07 & 1) == 0) {
    bRam0000000008651a07 = 1;
    a1 = extraout_x1;
  }
  pLVar7 = self->_validTargetList;
  if (pLVar7 != NULL) {
    iVar1 = pLVar7->_size;
    pLVar7->_size = 0;
    pLVar7->_version = pLVar7->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar7->_items,0,iVar1,NULL);
      a1 = extraout_x1_00;
    }
    fVar10 = AquaticIllusionsWeapon__get_TendrilInterval(self,a1);
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_SpawnPullTendrils__,NULL);
    pvVar6 = NULL;
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar10,pSVar2,NULL,false,false,NULL,0,
                        NULL);
    self->_pullTendrilTimer = pVVar3;
    pVVar4 = self->Owner;
    if (pVVar4 != NULL) {
      fVar10 = (float)(*pVVar4->klass->vt_PAmount)(pVVar4,pVVar4->klass->mi_PAmount);
      if (self->_pullTendrilData != NULL) {
        fVar10 = fVar10 + (float)self->_pullTendrilData->amount;
        fVar12 = (float)self->_maxTendrils;
        if (fVar10 <= (float)self->_maxTendrils) {
          fVar12 = fVar10;
        }
        fVar11 = 1.0;
        if (1.0 <= fVar10) {
          fVar11 = fVar12;
        }
        iVar1 = -0x80000000;
        if (fVar11 != INFINITY) {
          iVar1 = (int)fVar11;
        }
        AquaticIllusionsWeapon__FireTendrilAtTarget(self,index,pvVar6);
        if (1 < iVar1) {
          iVar9 = 1;
          uVar5 = extraout_x1_01;
          do {
            if (self->_pullTendrilData == NULL)
            goto LAB_07b26aa0;
            if (self->_pullTendrilData->repeatInterval * (float)iVar9 <= 0.0) {
              AquaticIllusionsWeapon__FireTendrilAtTarget(self,(int)uVar5,pvVar6);
              uVar5 = extraout_x1_03;
            }
            else {
              pvVar6 = (void *)object_new(___c__DisplayClass75_0_TypeInfo);
              Object___ctor(pvVar6,NULL);
              if (pvVar6 == NULL) goto LAB_07b26aa0;
              *(undefined8 *)((long)pvVar6 + 0x18) = self;
              pVVar8 = self->_pullTendrilData;
              *(int *)((long)pvVar6 + 0x10) = iVar9;
              if (pVVar8 == NULL) goto LAB_07b26aa0;
              fVar10 = pVVar8->repeatInterval;
              pSVar2 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar2,pvVar6,(int)_MI___c__DisplayClass75_0__SpawnPullTendrils_b__0__,
                            NULL);
              pvVar6 = NULL;
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar10 * (float)iVar9,pSVar2,NULL,false,false,
                                  NULL,0,NULL);
              self->_lastShotTimer = pVVar3;
              uVar5 = extraout_x1_02;
            }
            iVar9 = iVar9 + 1;
          } while (iVar1 != iVar9);
        }
        return;
      }
    }
  }
LAB_07b26aa0:
  throw_null();
}
//@@ 07b26db0 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$TryGetTendrilTarget
bool AquaticIllusionsWeapon__TryGetTendrilTarget
               (AquaticIllusionsWeapon *self,
               EnemyController *enemyTarget,void *a2)
{
  uint uVar1;
  long lVar2;
  EnemyController_c *self_00;
  bool bVar3;
  void *self_01;
  UnityEngine_Transform *self_02;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_03;
  EnemyController *extraout_x1;
  EnemyController *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a2_00;
  GameManager *pVVar4;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar5;
  Stage *self_04;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  EnemyController_c *pVStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  EnemyController_c *pVStack_90;
  a1 = enemyTarget;
  if ((bRam0000000008651a08 & 1) == 0) {
    bRam0000000008651a08 = 1;
    a1 = extraout_x1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_90 = NULL;
  fVar6 = AquaticIllusionsWeapon__get_RadiusModified(self,a1);
  fVar9 = self->_tendrilTargetMinRadiusModifier;
  fVar7 = AquaticIllusionsWeapon__get_RadiusModified(self,a1_00);
  fVar10 = self->_tendrilTargetMaxRadiusModifier;
  fVar8 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self_04 = pVVar4->_stage;
    UVar11 = AquaticIllusionsWeapon__get_CenterPosition(self,a1_01);
    if (self_04 != NULL) {
      a2_00 = NULL;
      self_01 = Stage__GetClosestEnemiesSorted
                          (self_04,UVar11,true,fVar7 * fVar10 * fVar8,NULL);
      if (self_01 != NULL) {
        List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
        pVStack_90 = pVStack_a8;
        do {
          do {
            do {
              bVar3 = Enumerator_object___MoveNext
                                ((int)&uStack_a0,_MI_Enumerator_EnemyController__MoveNext__);
              self_00 = pVStack_90;
              if (!bVar3) {
                Enumerator_object___Dispose
                          ((int)&uStack_a0,_MI_Enumerator_EnemyController__Dispose__);
                enemyTarget->klass = NULL;
                return false;
              }
              if (pVStack_90 == NULL) {
                throw_null();
              }
            } while ((pVStack_90->field_0x2fa != '\0') ||
                    (bVar3 = AquaticIllusionsWeapon__IsEnemyAlreadyBeingDragged
                                       (self,(EnemyController *)
                                             pVStack_90,a2_00), bVar3));
            if (self->_validTargetList ==
                NULL) {
              throw_null();
            }
            a2_00 = _MI_List_EnemyController__Contains__;
            bVar3 = List_object___Contains
                              (self->_validTargetList,self_00,_MI_List_EnemyController__Contains__);
          } while (bVar3);
          self_02 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
          if (self_02 == NULL) {
            throw_null();
          }
          UVar11 = Transform__get_position(self_02,NULL);
          UVar12 = AquaticIllusionsWeapon__get_CenterPosition(self,a1_02);
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          lVar2 = _MI_List_EnemyController__Add__;
          fVar7 = UVar11.y - UVar12.y;
          fVar8 = UVar11.x - UVar12.x;
        } while (SQRT(fVar8 * fVar8 + fVar7 * fVar7) < fVar6 * fVar9);
        self_03 = self->_validTargetList;
        if (self_03 != NULL) {
          pAVar5 = self_03->_items;
          self_03->_version = self_03->_version + 1;
          if (pAVar5 != NULL) {
            uVar1 = self_03->_size;
            if (uVar1 < (uint)pAVar5->length) {
              self_03->_size = uVar1 + 1;
              pAVar5->items[(int)uVar1] =
                   (EnemyController *)self_00;
            }
            else {
              List_object___AddWithResize
                        (self_03,self_00,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            enemyTarget->klass = self_00;
            Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_EnemyController__Dispose__);
            return true;
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07b26aa4 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$FireTendrilAtTarget
void AquaticIllusionsWeapon__FireTendrilAtTarget
               (AquaticIllusionsWeapon *self,int index,void *a2)
{
  SoundManager_c *pVVar1;
  undefined8 uVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *x;
  void *self_00;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 uStack_58;
  EnemyController_c *pVStack_18;
  pVStack_18 = NULL;
  bVar3 = AquaticIllusionsWeapon__TryGetTendrilTarget
                    (self,(EnemyController *)
                          &stack0xffffffffffffffe8,a2);
  if (!bVar3) {
    return;
  }
  if ((pVStack_18 == NULL) ||
     (pUVar4 = Component__get_transform((UnityEngine_Component *)pVStack_18,NULL),
     pUVar4 == NULL)) goto LAB_07b26da4;
  UVar11 = Transform__get_position(pUVar4,NULL);
  UVar12 = AquaticIllusionsWeapon__get_CenterPosition(self,a1);
  pvVar5 = extraout_x1;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
    pvVar5 = extraout_x1_00;
  }
  fVar8 = UVar11.x - UVar12.x;
  fVar9 = UVar11.y - UVar12.y;
  fVar10 = UVar11.z - UVar12.z;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    pvVar5 = extraout_x1_01;
  }
  fVar7 = SQRT(fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9);
  if (fVar7 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
      pvVar5 = extraout_x1_02;
    }
    pfVar6 = *(float **)(_Vector3_TypeInfo + 0xb8);
    fVar8 = *pfVar6;
    fVar9 = pfVar6[1];
    fVar10 = pfVar6[2];
  }
  else {
    fVar8 = fVar8 / fVar7;
    fVar9 = fVar9 / fVar7;
    fVar10 = fVar10 / fVar7;
  }
  UVar11.y = fVar9;
  UVar11.x = fVar8;
  UVar11.z = fVar10;
  UVar11 = AquaticIllusionsWeapon__GetTendrilRootPosition(self,UVar11,pvVar5);
  if (pVStack_18 == NULL) goto LAB_07b26da4;
  pUVar4 = Component__get_transform((UnityEngine_Component *)pVStack_18,NULL);
  x = (UnityEngine_Object *)
      (*self->klass->vt_FireOneProjectile)
                (UVar11.x,UVar11.y,self,0,pUVar4,self->_pullTendrilPool,
                 self->klass->mi_FireOneProjectile);
  if (x == NULL) {
LAB_07b26c8c:
    x = NULL;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130)
    goto LAB_07b26c8c;
    if (*(AquaticIllusionsPullProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        AquaticIllusionsPullProjectile_TypeInfo) {
      x = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Inequality(x,NULL,NULL);
  if (!bVar3) {
    return;
  }
  if (x != NULL) {
    *(float *)&x[0xb].field_0x8 = fVar8;
    *(float *)&x[0xb].field_0xc = fVar9;
    uVar2 = _SoundConfig_TypeInfo;
    *(float *)&x[0xb].m_CachedPtr.m_value = fVar10;
    self_00 = (void *)object_new(uVar2);
    SoundConfig___ctor(self_00,NULL);
    fVar8 = Random__get_value(NULL);
    pvVar5 = _MI_Nullable_float___ctor__;
    if (self_00 != NULL) {
      uStack_58 = 0;
      *(float *)((long)self_00 + 0x20) = (fVar8 + -0.5) * 600.0;
      Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar5);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_58;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x184e,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
LAB_07b26da4:
  throw_null();
}
//@@ 07b25940 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$SetupAura
void AquaticIllusionsWeapon__SetupAura(AquaticIllusionsWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  SpriteAnimation *x;
  if ((bRam0000000008651a0a & 1) == 0) {
    bRam0000000008651a0a = 1;
    a1 = extraout_x1;
  }
  x = self->_animation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_animation != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_animation,_STR__idle_,
                 NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07b25894 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$UpdateRendererScaleToArea
void AquaticIllusionsWeapon__UpdateRendererScaleToArea
               (AquaticIllusionsWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  undefined8 uVar1;
  void *extraout_x1;
  long lVar2;
  float extraout_s0;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  uVar1 = 0;
  if (self->_renderer != NULL) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_renderer,NULL);
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
    fVar5 = *(float *)(lVar2 + 0xc);
    fVar4 = *(float *)(lVar2 + 0x10);
    fVar6 = *(float *)(lVar2 + 0x14);
    uVar1 = (*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    a1 = extraout_x1;
    if (self_00 != NULL) {
      fVar3 = extraout_s0 * self->_auraScale;
      value.x = fVar5 * fVar3;
      value.z = fVar6 * fVar3;
      value.y = fVar4 * fVar3;
      Transform__set_localScale(self_00,value,NULL);
      return;
    }
  }
  throw_null(uVar1,a1);
}
//@@ 07b27144 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnPlayerHitDamage
void AquaticIllusionsWeapon__OnPlayerHitDamage
               (AquaticIllusionsWeapon *self,int signal,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  Algorithm_CharacterADControl *pVVar2;
  CharacterController *y;
  UnityEngine_Object *x;
  y = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(a2,(UnityEngine_Object *)y,NULL);
  a1 = extraout_x1;
  if (bVar1) {
LAB_07b271a8:
    AquaticIllusionsWeapon__Retaliate(self,a1);
    return;
  }
  if (self->Owner != NULL) {
    bVar1 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
    if (bVar1) {
      if ((self->Owner == NULL) ||
         (pVVar2 = self->Owner->_deficiencyControl,
         pVVar2 == NULL)) goto LAB_07b27218;
      x = *(UnityEngine_Object **)(pVVar2 + 0x20);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality(x,a2,NULL);
      a1 = extraout_x1_00;
      if (bVar1) goto LAB_07b271a8;
    }
    return;
  }
LAB_07b27218:
  throw_null();
}
//@@ 07b272f8 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnPlayerHitShield
void AquaticIllusionsWeapon__OnPlayerHitShield
               (AquaticIllusionsWeapon *self,int signal,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  Algorithm_CharacterADControl *pVVar2;
  CharacterController *y;
  UnityEngine_Object *x;
  y = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(a2,(UnityEngine_Object *)y,NULL);
  a1 = extraout_x1;
  if (bVar1) {
LAB_07b2735c:
    AquaticIllusionsWeapon__Retaliate(self,a1);
    return;
  }
  if (self->Owner != NULL) {
    bVar1 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
    if (bVar1) {
      if ((self->Owner == NULL) ||
         (pVVar2 = self->Owner->_deficiencyControl,
         pVVar2 == NULL)) goto LAB_07b273cc;
      x = *(UnityEngine_Object **)(pVVar2 + 0x20);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality(x,a2,NULL);
      a1 = extraout_x1_00;
      if (bVar1) goto LAB_07b2735c;
    }
    return;
  }
LAB_07b273cc:
  throw_null();
}
//@@ 07b2721c Wilson.Objects.Weapons.AquaticIllusionsWeapon$$Retaliate
void AquaticIllusionsWeapon__Retaliate(AquaticIllusionsWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  float duration;
  if ((bRam0000000008651a0d & 1) == 0) {
    bRam0000000008651a0d = 1;
    a1 = extraout_x1;
  }
  if (self->_canRetaliate != false) {
    self->_canRetaliate = false;
    if (self->_retaliationTimer != NULL) {
      Timer__Cancel(self->_retaliationTimer,NULL);
      a1 = extraout_x1_00;
    }
    duration = AquaticIllusionsWeapon__get_RetaliationInterval(self,a1);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__Retaliate_b__82_0__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_retaliationTimer = pVVar1;
    self->_doDelayedRetaliate = true;
  }
  return;
}
//@@ 07b273d0 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnBulletOverlapsEnemy
bool AquaticIllusionsWeapon__OnBulletOverlapsEnemy
               (AquaticIllusionsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *enemy;
  undefined *a2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  a2 = second;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_07b2748c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    a2 = &UNK_00000003;
    puVar2 = (undefined8 *)func_0x036c1bd8(first);
LAB_07b2748c:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((self_00 != NULL) &&
       (enemy = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
       enemy != NULL)) {
      if (enemy->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar3 = *(long *)second;
        if (((byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130 <= *(byte *)(lVar3 + 0x130))
           && (*(AquaticIllusionsPullProjectile_c **)
                (*(long *)(lVar3 + 200) +
                 (ulong)(byte)AquaticIllusionsPullProjectile_TypeInfo->field_0x130 * 8 + -8) ==
               AquaticIllusionsPullProjectile_TypeInfo)) {
          (**(code **)(lVar3 + 0x398))(second,enemy,*(undefined8 *)(lVar3 + 0x3a0));
          return false;
        }
        if (((byte)AquaticIllusionsProjectile_TypeInfo->field_0x130 <= *(byte *)(lVar3 + 0x130)) &&
           (*(AquaticIllusionsProjectile_c **)
             (*(long *)(lVar3 + 200) +
              (ulong)(byte)AquaticIllusionsProjectile_TypeInfo->field_0x130 * 8 + -8) ==
            AquaticIllusionsProjectile_TypeInfo)) {
          AquaticIllusionsWeapon__ApplyStatusEffect(self,enemy,a2);
        }
      }
      bVar1 = Weapon__OnBulletOverlapsEnemy
                        ((Weapon *)self,context,second,first,
                         NULL);
      return bVar1;
    }
  }
  throw_null();
}
//@@ 07b27578 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$ApplyStatusEffect
void AquaticIllusionsWeapon__ApplyStatusEffect
               (AquaticIllusionsWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,NULL,NULL);
  if (!bVar1) {
    if (enemy == NULL) {
LAB_07b276e0:
      throw_null();
    }
    bVar1 = EnemyController__IsUnitDead(enemy,NULL);
    if (!bVar1) {
      pVVar2 = self->Owner;
      if (pVVar2 == NULL)
      goto LAB_07b276e0;
      fVar4 = self->_statusSlowBasePercentage;
      fVar3 = (float)(*pVVar2->klass->vt_PArmor)(pVVar2,pVVar2->klass->mi_PArmor);
      fVar4 = fVar4 + fVar3 * self->_armourSlowModifierScaling * -0.01;
      if (fVar4 <= -1.0) {
        fVar4 = -1.0;
      }
      fVar3 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      SlowedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,fVar3,fVar4,NULL
                );
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (enemy,self,(StatusEffectData *)auStack_80,NULL,
                 false,NULL);
    }
  }
  return;
}
//@@ 07b276e4 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnSecondaryBulletOverlapsEnemy
bool AquaticIllusionsWeapon__OnSecondaryBulletOverlapsEnemy
               (AquaticIllusionsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  long *plVar6;
  long *plVar7;
  void *a1;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  if (first != NULL) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07b27794;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b27794:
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
              goto LAB_07b27818;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b27818:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != NULL) &&
           (plVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___),
           plVar7 != NULL)) {
          uVar9 = (**(code **)(*plVar7 + 0x398))(plVar7,plVar6,*(undefined8 *)(*plVar7 + 0x3a0));
          if ((uVar9 & 1) != 0) {
            return false;
          }
          if (self->_retaliationData != NULL) {
            fVar13 = self->_retaliationData->power;
            iVar1 = self->_retaliationEnemyCount;
            fVar11 = Weapon__get_RetaliationDamageMultiplier
                               ((Weapon *)self,NULL);
            if (self->Owner != NULL) {
              fVar12 = CharacterController__PPowerFinal(self->Owner,NULL);
              fVar12 = fVar11 * (fVar13 + (float)iVar1 * 0.1) * fVar12;
              *(float *)((long)plVar6 + 0x26c) = fVar12;
              iVar2 = Weapon__get_VfxType((Weapon *)self,
                                          NULL);
              fVar11 = AquaticIllusionsWeapon__get_RetaliationKnockback(self,a1);
              iVar1 = self->_equipmentType;
              iVar3 = Weapon__get_DamageType
                                ((Weapon *)self,NULL);
              (**(code **)(*plVar6 + 0x648))
                        (fVar12,fVar11,plVar6,iVar2,iVar1,1,iVar3,*(undefined8 *)(*plVar6 + 0x650));
              Weapon__TrackDamage((Weapon *)self,fVar12,NULL
                                 );
              if (self->_playerOptions != NULL) {
                PlayerOptions__TrackRetaliatoryDamageWithCharacter
                          (self->_playerOptions,(Equipment *)self,fVar12,
                           NULL);
                return false;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b27940 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$OnBulletOverlapsDestructible
bool AquaticIllusionsWeapon__OnBulletOverlapsDestructible
               (AquaticIllusionsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  if (second != NULL) {
    lVar8 = *(long *)second;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07b27a10;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b27a10:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
    if (pUVar5 != NULL) {
      plVar6 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___);
      if (plVar6 != NULL) {
        if (((byte)AquaticIllusionsRetaliationProjectile_TypeInfo->field_0x130 <=
             *(byte *)(*plVar6 + 0x130)) &&
           (*(AquaticIllusionsRetaliationProjectile_c **)
             (*(long *)(*plVar6 + 200) +
              (ulong)(byte)AquaticIllusionsRetaliationProjectile_TypeInfo->field_0x130 * 8 + -8) ==
            AquaticIllusionsRetaliationProjectile_TypeInfo)) {
          if (first != NULL) {
            lVar8 = *(long *)first;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
                  puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                  goto LAB_07b27aec;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b27aec:
            pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
            if (pUVar5 != NULL) {
              plVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_IDamageable___);
              uVar9 = (**(code **)(*plVar6 + 0x398))(plVar6,plVar7,*(undefined8 *)(*plVar6 + 0x3a0))
              ;
              if ((uVar9 & 1) != 0) {
                return false;
              }
              if (self->_retaliationData != NULL) {
                fVar13 = self->_retaliationData->power;
                iVar1 = self->_retaliationEnemyCount;
                fVar11 = Weapon__get_RetaliationDamageMultiplier
                                   ((Weapon *)self,NULL);
                if (self->Owner != NULL) {
                  fVar12 = CharacterController__PPowerFinal(self->Owner,NULL);
                  if ((self->_retaliationData != NULL) &&
                     (plVar7 != NULL)) {
                    lVar8 = *plVar7;
                    iVar2 = self->_retaliationData->bulletType;
                    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    if (uVar9 != 0) {
                      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar10 + -2) == _IDamageable_TypeInfo) {
                          puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                          goto LAB_07b27bdc;
                        }
                        uVar9 = uVar9 - 1;
                        piVar10 = piVar10 + 4;
                      } while (uVar9 != 0);
                    }
                    puVar4 = (undefined8 *)func_0x036c1bd8(plVar7,_IDamageable_TypeInfo,0);
LAB_07b27bdc:
                    (*(code *)*puVar4)(fVar11 * (fVar13 + (float)iVar1 * 0.1) * fVar12,0,plVar7,0,
                                       iVar2,1,0,puVar4[1]);
                    return false;
                  }
                }
              }
            }
          }
          goto LAB_07b27c1c;
        }
      }
      bVar3 = Weapon__OnBulletOverlapsDestructible
                        ((Weapon *)self,context,second,first,
                         NULL);
      return bVar3;
    }
  }
LAB_07b27c1c:
  throw_null();
}
//@@ 07b27c20 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$.ctor
void AquaticIllusionsWeapon___ctor(AquaticIllusionsWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  List_Wilson_Objects_Projectiles_AquaticIllusionsPullProjectile *self_01;
  void *extraout_x1;
  if ((bRam0000000008651a12 & 1) == 0) {
    bRam0000000008651a12 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_EnemyController__TypeInfo;
  (self->offset).x = 0.0;
  (self->offset).y = 0.16;
  self->_radius = 16.0;
  self->_radiusOffset = 2.0;
  (self->offsetWhenFollower).y = 0.12;
  (self->offsetWhenFollower).z = 0.0;
  *(undefined8 *)&(self->offset).z = 0;
  self->_maxTendrils = 3;
  self->_armourSlowModifierScaling = 2.0;
  self->_tendrilScale = 1.5;
  self->_auraScale = 4.0;
  self->_statusSlowBasePercentage = -0.6;
  self->_spawnTendrilsFromCentre = true;
  self->_tendrilTargetMaxRadiusModifier = 1.5;
  self->_tendrilDragIntoRadiusModifier = 0.9;
  self->_tendrilSpawnInsetModifier = 0.1;
  self->_tendrilTargetMinRadiusModifier = 1.1;
  self->_tendrilImmovableDamageModifier = 2.0;
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->_validTargetList = self_00;
  self_01 = (List_Wilson_Objects_Projectiles_AquaticIllusionsPullProjectile *)
            object_new(_List_AquaticIllusionsPullProjectile__TypeInfo);
  List_object____ctor(self_01,_MI_List_AquaticIllusionsPullProjectile___ctor__);
  self->_draggingTendrils = self_01;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b27d68 Wilson.Objects.Weapons.AquaticIllusionsWeapon$$<Retaliate>b__82_0
void AquaticIllusionsWeapon___Retaliate_b__82_0
               (AquaticIllusionsWeapon *self,void *a1)
{
  self->_canRetaliate = true;
  return;
}
//@@ 073abc84 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_GhostSpawnOffsetY
float GhostOfRheaWeapon__get_GhostSpawnOffsetY
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_ghostSpawnOffsetY;
}
//@@ 073abc8c Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_GhostCollisionRadius
float GhostOfRheaWeapon__get_GhostCollisionRadius
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_ghostCollisionRadius;
}
//@@ 073abc94 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_GhostBaseScale
float GhostOfRheaWeapon__get_GhostBaseScale(GhostOfRheaWeapon *self,void *a1)
{
  return self->_ghostBaseScale;
}
//@@ 073abc9c Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_GhostTrailWidthBase
float GhostOfRheaWeapon__get_GhostTrailWidthBase
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_ghostTrailWidthBase;
}
//@@ 073abca4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_ReturnSpeedModifier
float GhostOfRheaWeapon__get_ReturnSpeedModifier
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_returnSpeedModifier;
}
//@@ 073abcac Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_OuterOffsetFromScreenEdgePercent
float GhostOfRheaWeapon__get_OuterOffsetFromScreenEdgePercent
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_outerOffsetFromScreenEdgePercent;
}
//@@ 073abcb4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_InnerOffsetFromScreenEdgePercent
float GhostOfRheaWeapon__get_InnerOffsetFromScreenEdgePercent
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_innerOffsetFromScreenEdgePercent;
}
//@@ 073abcbc Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_MinDistFromPreviousTarget
float GhostOfRheaWeapon__get_MinDistFromPreviousTarget
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_minDistFromPreviousTarget;
}
//@@ 073abcc4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_DelayBeforeReturningMs
float GhostOfRheaWeapon__get_DelayBeforeReturningMs
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_delayBeforeReturningMs;
}
//@@ 073abccc Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_ReturnDistanceFromOwnerThreshold
float GhostOfRheaWeapon__get_ReturnDistanceFromOwnerThreshold
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_returnDistanceFromOwnerThreshold;
}
//@@ 073abcd4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudCollisionRadius
float GhostOfRheaWeapon__get_CloudCollisionRadius
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_cloudCollisionRadius;
}
//@@ 073abcdc Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudBaseScale
float GhostOfRheaWeapon__get_CloudBaseScale(GhostOfRheaWeapon *self,void *a1)
{
  return self->_cloudBaseScale;
}
//@@ 073abce4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudScaleInDurationMs
float GhostOfRheaWeapon__get_CloudScaleInDurationMs
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_cloudScaleInDurationMs;
}
//@@ 073abcec Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudScaleOutDurationMs
float GhostOfRheaWeapon__get_CloudScaleOutDurationMs
                (GhostOfRheaWeapon *self,void *a1)
{
  return self->_cloudScaleOutDurationMs;
}
//@@ 073abcf4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudLingerDurationMs
float GhostOfRheaWeapon__get_CloudLingerDurationMs
                (GhostOfRheaWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  WeaponData *pVVar2;
  float fVar3;
  pVVar2 = self->_cloudExplosionData;
  if (pVVar2 != NULL) {
    if ((pVVar2->duration).hasValue == false) {
      pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar1 == NULL)
      goto LAB_073abd7c;
      fVar3 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
      fVar3 = fVar3 * 1000.0;
    }
    else {
      fVar3 = (pVVar2->duration).value;
    }
    return fVar3;
  }
LAB_073abd7c:
  throw_null();
}
//@@ 073abd80 Wilson.Objects.Weapons.GhostOfRheaWeapon$$get_CloudHitDelayMs
float GhostOfRheaWeapon__get_CloudHitDelayMs
                (GhostOfRheaWeapon *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e3ac & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam000000000864e3ac = 1;
  }
  pVVar1 = self->_cloudExplosionData;
  if (pVVar1 != NULL) {
    fVar2 = 250.0;
    if ((pVVar1->hitBoxDelay).hasValue != false) {
      fVar2 = (pVVar1->hitBoxDelay).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 073abde8 Wilson.Objects.Weapons.GhostOfRheaWeapon$$Awake
void GhostOfRheaWeapon__Awake(GhostOfRheaWeapon *self,void *a1)
{
  UnityEngine_Camera *pUVar1;
  Weapon__Awake((Weapon *)self,NULL);
  pUVar1 = Camera__get_main(NULL);
  self->_mainCamera = pUVar1;
  return;
}
//@@ 073abe14 Wilson.Objects.Weapons.GhostOfRheaWeapon$$InitWeapon
void GhostOfRheaWeapon__InitWeapon
               (GhostOfRheaWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  GM_c *pVVar1;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  WeaponData *pVVar2;
  GameManager *pVVar3;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar1 = GM_TypeInfo;
  self->_explosionType = 0x17a3;
  pVVar3 = pVVar1->statics->Core;
  if ((((pVVar3 != NULL) &&
       (self_00 = pVVar3->_dataManager, self_00 != NULL)) &&
      (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
      self_01 != NULL)) &&
     (self_02 = Dictionary_Int32Enum__object___get_Item
                          (self_01,0x17a3,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     self_02 != NULL)) {
    pVVar2 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
    self->_cloudExplosionData = pVVar2;
    return;
  }
  throw_null();
}
//@@ 073abef8 Wilson.Objects.Weapons.GhostOfRheaWeapon$$SetVisible
void GhostOfRheaWeapon__SetVisible
               (GhostOfRheaWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_073ac008:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073ac008;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality(x,NULL,NULL);
        if (bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_073ac008;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 073ac00c Wilson.Objects.Weapons.GhostOfRheaWeapon$$InternalUpdate
void GhostOfRheaWeapon__InternalUpdate(GhostOfRheaWeapon *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  a1_00 = extraout_x1;
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    a1_00 = extraout_x1_00;
  }
  if ((VSDebug_TypeInfo->statics->s_drawDebug != false) && (self->_debugDrawTargetingZones != false)
     ) {
    GhostOfRheaWeapon__DrawDebug(self,a1_00);
    return;
  }
  return;
}
//@@ 073ac1f8 Wilson.Objects.Weapons.GhostOfRheaWeapon$$Fire
void GhostOfRheaWeapon__Fire
               (GhostOfRheaWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  UnityEngine_Vector2 UVar2;
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  UVar2 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar2.x,UVar2.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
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
//@@ 073ac27c Wilson.Objects.Weapons.GhostOfRheaWeapon$$OnGhostReturned
void GhostOfRheaWeapon__OnGhostReturned
               (GhostOfRheaWeapon *self,bool naturalReturn,void *a2)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  self->_lastFiringInterval = fVar1;
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  return;
}
//@@ 073ac2b0 Wilson.Objects.Weapons.GhostOfRheaWeapon$$OnBulletOverlapsEnemy
bool GhostOfRheaWeapon__OnBulletOverlapsEnemy
               (GhostOfRheaWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  GhostOfRheaWeapon *pWVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plStack_28;
  if ((bRam000000000864e3b0 & 1) == 0) {
    self = (GhostOfRheaWeapon *)
    bRam000000000864e3b0 = 1;
  }
  plStack_28 = NULL;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073ac35c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073ac35c:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    self = NULL;
    if ((pUVar3 != NULL) &&
       (pWVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       self = pWVar4, pWVar4 != NULL)) {
      if (pWVar4[2].field_0x24 != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_073ac3e0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073ac3e0:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        self = NULL;
        if (pUVar3 != NULL) {
          bVar1 = GameObject__TryGetComponent_object_
                            (pUVar3,&plStack_28,_MI_TryGetComponent_GhostOfRheaProjectile___);
          if (bVar1) {
            self = NULL;
            if (plStack_28 == NULL) goto LAB_073ac438;
            (**(code **)(*plStack_28 + 0x398))
                      (plStack_28,pWVar4,*(undefined8 *)(*plStack_28 + 0x3a0));
          }
          return false;
        }
      }
    }
  }
LAB_073ac438:
  throw_null(self);
}
//@@ 073ac43c Wilson.Objects.Weapons.GhostOfRheaWeapon$$OnSecondaryBulletOverlapsEnemy
bool GhostOfRheaWeapon__OnSecondaryBulletOverlapsEnemy
               (GhostOfRheaWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  long *plStack_28;
  plStack_28 = NULL;
  if (first != NULL) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_073ac4fc;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073ac4fc:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if ((pUVar6 != NULL) &&
       (plVar7 = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___),
       plVar7 != NULL)) {
      if (*(char *)((long)plVar7 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar8 = *(long *)second;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_073ac580;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073ac580:
        pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
        if (pUVar6 != NULL) {
          bVar2 = GameObject__TryGetComponent_object_
                            (pUVar6,&plStack_28,
                             _MI_TryGetComponent_GhostOfRheaDamageZoneProjectile___);
          if (!bVar2) {
            return false;
          }
          if (plStack_28 != NULL) {
            uVar9 = (**(code **)(*plStack_28 + 0x398))
                              (plStack_28,plVar7,*(undefined8 *)(*plStack_28 + 0x3a0));
            if ((uVar9 & 1) != 0) {
              return false;
            }
            if (self->Owner != NULL) {
              fVar11 = CharacterController__PPowerFinal(self->Owner,NULL);
              if (self->_cloudExplosionData != NULL) {
                fVar11 = fVar11 * self->_cloudExplosionData->power;
                *(float *)((long)plVar7 + 0x26c) = fVar11;
                iVar3 = Weapon__get_VfxType((Weapon *)self,
                                            NULL);
                if (self->_cloudExplosionData != NULL) {
                  fVar12 = (self->_cloudExplosionData->knockback).value;
                  iVar1 = self->_equipmentType;
                  iVar4 = Weapon__get_DamageType
                                    ((Weapon *)self,NULL);
                  (**(code **)(*plVar7 + 0x648))
                            (fVar11,fVar12,plVar7,iVar3,iVar1,1,iVar4,
                             *(undefined8 *)(*plVar7 + 0x650));
                  Weapon__TrackDamage((Weapon *)self,
                                      *(float *)((long)plVar7 + 0x26c),NULL);
                  return false;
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
//@@ 073ac670 Wilson.Objects.Weapons.GhostOfRheaWeapon$$OnBulletOverlapsDestructible
bool GhostOfRheaWeapon__OnBulletOverlapsDestructible
               (GhostOfRheaWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  if (second != NULL) {
    lVar6 = *(long *)second;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_073ac744;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073ac744:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
       first != NULL)) {
      lVar6 = *(long *)first;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
            goto LAB_073ac7bc;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073ac7bc:
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
      if (pUVar3 != NULL) {
        plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_IDamageable___);
        if (plVar4 != NULL) {
          lVar6 = *plVar4;
          if ((*(byte *)(lVar6 + 0x130) < (byte)GhostOfRheaProjectile_TypeInfo->field_0x130) ||
             (*(GhostOfRheaProjectile_c **)
               (*(long *)(lVar6 + 200) +
                (ulong)(byte)GhostOfRheaProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              GhostOfRheaProjectile_TypeInfo)) {
            if (((byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130 <=
                 *(byte *)(lVar6 + 0x130)) &&
               ((*(GhostOfRheaDamageZoneProjectile_c **)
                  (*(long *)(lVar6 + 200) +
                   (ulong)(byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130 * 8 + -8) ==
                 GhostOfRheaDamageZoneProjectile_TypeInfo &&
                (uVar7 = (**(code **)(lVar6 + 0x398))(plVar4,plVar5,*(undefined8 *)(lVar6 + 0x3a0)),
                (uVar7 & 1) == 0)))) {
              if (self->Owner != NULL) {
                fVar9 = CharacterController__PPowerFinal(self->Owner,NULL);
                if (((self->_cloudExplosionData != NULL)
                    && (self->_currentWeaponData != NULL)
                    ) && (plVar5 != NULL)) {
                  fVar10 = self->_cloudExplosionData->power;
                  lVar6 = *plVar5;
                  iVar1 = self->_currentWeaponData->bulletType;
                  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                  if (uVar7 != 0) {
                    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
                        puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                        goto LAB_073ac8f8;
                      }
                      uVar7 = uVar7 - 1;
                      piVar8 = piVar8 + 4;
                    } while (uVar7 != 0);
                  }
                  puVar2 = (undefined8 *)func_0x036c1bd8(plVar5,_IDamageable_TypeInfo,0);
LAB_073ac8f8:
                  (*(code *)*puVar2)(fVar9 * fVar10,0,plVar5,0,iVar1,1,0,puVar2[1]);
                  return false;
                }
              }
              goto LAB_073ac934;
            }
          }
          else {
            (**(code **)(lVar6 + 0x398))(plVar4,plVar5,*(undefined8 *)(lVar6 + 0x3a0));
          }
        }
        return false;
      }
    }
  }
LAB_073ac934:
  throw_null();
}
//@@ 073ac938 Wilson.Objects.Weapons.GhostOfRheaWeapon$$SpawnGhostExplosion
void GhostOfRheaWeapon__SpawnGhostExplosion
               (GhostOfRheaWeapon *self,UnityEngine_Vector2 position,void *a2
               )
{
  UnityEngine_Object *x;
  Unity_Mathematics_float2 UVar1;
  UVar1 = float2__op_Implicit(position,NULL);
  x = (UnityEngine_Object *)
      (*self->klass->vt_SpawnExplosionAt)
                (UVar1.x,UVar1.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  if (x != NULL) {
    if ((byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130 <= (byte)x->klass->field_0x130)
    {
      if (*(GhostOfRheaDamageZoneProjectile_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          GhostOfRheaDamageZoneProjectile_TypeInfo) {
        x = NULL;
      }
      goto LAB_073aca14;
    }
  }
  x = NULL;
LAB_073aca14:
  Object__op_Equality(x,NULL,NULL);
  return;
}
//@@ 073aca2c Wilson.Objects.Weapons.GhostOfRheaWeapon$$TryFindActiveRheaCloud
bool GhostOfRheaWeapon__TryFindActiveRheaCloud
               (GhostOfRheaWeapon *self,
               GhostOfRheaDamageZoneProjectile *rheaCloud,void *a2)
{
  int length;
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  List_Wilson_Objects_Projectiles_GhostOfRheaDamageZoneProjectile *pLVar5;
  GhostOfRheaDamageZoneProjectile_c *pWVar6;
  Array_Wilson_Objects_Projectiles_GhostOfRheaDamageZoneProjectile *pAVar7;
  GhostOfRheaDamageZoneProjectile *x;
  undefined8 uStack_88;
  undefined8 uStack_80;
  GhostOfRheaDamageZoneProjectile *pWStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  GhostOfRheaDamageZoneProjectile *pWStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pWStack_60 = NULL;
  rheaCloud->klass = NULL;
  if (self->_spawnedProjectiles != NULL) {
    List_object___GetEnumerator(self->_spawnedProjectiles,_MI_List_Projectile__GetEnumerator__);
    pWStack_60 = pWStack_78;
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
LAB_073acb54:
    bVar4 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Projectile__MoveNext__);
    if (bVar4) {
      if (pWStack_60 == NULL) {
LAB_073acb84:
        x = NULL;
      }
      else {
        if ((byte)pWStack_60->klass->field_0x130 <
            (byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130) goto LAB_073acb84;
        x = pWStack_60;
        if (*(GhostOfRheaDamageZoneProjectile_c **)
             (*(long *)&pWStack_60->klass->field_0xc8 +
              (ulong)(byte)GhostOfRheaDamageZoneProjectile_TypeInfo->field_0x130 * 8 + -8) !=
            GhostOfRheaDamageZoneProjectile_TypeInfo) {
          x = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      lVar3 = _MI_List_GhostOfRheaDamageZoneProjectile__Add__;
      if (bVar4) {
        if (x == NULL) {
          throw_null();
        }
        if (x->UsedForGrapnelAiming == false) {
          pLVar5 = self->_cloudCache;
          if (pLVar5 != NULL) {
            pAVar7 = pLVar5->_items;
            pLVar5->_version = pLVar5->_version + 1;
            if (pAVar7 != NULL) {
              uVar2 = pLVar5->_size;
              if (uVar2 < (uint)pAVar7->length) {
                pLVar5->_size = uVar2 + 1;
                pAVar7->items[(int)uVar2] = x;
              }
              else {
                List_object___AddWithResize
                          (pLVar5,x,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_073acb54;
            }
          }
          throw_null();
        }
      }
      goto LAB_073acb54;
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Projectile__Dispose__);
    pLVar5 = self->_cloudCache;
    if (pLVar5 != NULL) {
      iVar1 = pLVar5->_size;
      if (iVar1 != 0) {
        pWVar6 = Extensions__PickRnd_object_(pLVar5,_MI_PickRnd_GhostOfRheaDamageZoneProjectile___);
        rheaCloud->klass = pWVar6;
        pLVar5 = self->_cloudCache;
        if (pLVar5 == NULL)
        goto LAB_073accc4;
        length = pLVar5->_size;
        pLVar5->_size = 0;
        pLVar5->_version = pLVar5->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar5->_items,0,length,NULL);
        }
      }
      return iVar1 != 0;
    }
  }
LAB_073accc4:
  throw_null();
}
//@@ 073ac090 Wilson.Objects.Weapons.GhostOfRheaWeapon$$DrawDebug
void GhostOfRheaWeapon__DrawDebug(GhostOfRheaWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *extraout_x1;
  void *a2;
  void *a2_00;
  UnityEngine_Camera *camera;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  UnityEngine_Bounds UStack_b0;
  UnityEngine_Bounds UStack_98;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  if ((bRam000000000864e3b5 & 1) == 0) {
    bRam000000000864e3b5 = 1;
    a1 = extraout_x1;
  }
  camera = self->_mainCamera;
  auStack_80._0_8_ = 0;
  auStack_80._8_8_ = 0;
  uStack_70 = 0;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_98,camera,NULL);
  uStack_70._0_4_ = UStack_98.m_Extents.y;
  uStack_70._4_4_ = UStack_98.m_Extents.z;
  auStack_80._8_4_ = UStack_98.m_Center.z;
  auStack_80._12_4_ = UStack_98.m_Extents.x;
  auStack_80._0_4_ = UStack_98.m_Center.x;
  auStack_80._4_4_ = UStack_98.m_Center.y;
  GhostOfRheaWeapon___DrawDebug_g__GetDebugRectBounds_61_0
            (&UStack_b0,self->_outerOffsetFromScreenEdgePercent,auStack_80,a2);
  fVar4 = UStack_b0.m_Extents.y;
  fVar3 = UStack_b0.m_Extents.x;
  fVar2 = UStack_b0.m_Center.y;
  fVar1 = UStack_b0.m_Center.x;
  GhostOfRheaWeapon___DrawDebug_g__GetDebugRectBounds_61_0
            (&UStack_b0,self->_innerOffsetFromScreenEdgePercent,auStack_80,a2_00);
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
  }
  colour.b = 1.0;
  colour.a = 1.0;
  colour.r = 0.0;
  colour.g = 1.0;
  VSDebug__DrawDebugRect
            ((double)(fVar1 - fVar3),(double)(fVar2 - fVar4),(double)(fVar3 + fVar3),
             (double)(fVar4 + fVar4),colour,NULL);
  colour_00.b = 1.0;
  colour_00.a = 1.0;
  colour_00.r = 0.0;
  colour_00.g = 1.0;
  VSDebug__DrawDebugRect
            ((double)(UStack_b0.m_Center.x - UStack_b0.m_Extents.x),
             (double)(UStack_b0.m_Center.y - UStack_b0.m_Extents.y),
             (double)(UStack_b0.m_Extents.x + UStack_b0.m_Extents.x),
             (double)(UStack_b0.m_Extents.y + UStack_b0.m_Extents.y),colour_00,NULL);
  return;
}
//@@ 073acdc4 Wilson.Objects.Weapons.GhostOfRheaWeapon$$.ctor
void GhostOfRheaWeapon___ctor(GhostOfRheaWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_Wilson_Objects_Projectiles_GhostOfRheaDamageZoneProjectile *self_00;
  void *extraout_x1;
  if ((bRam000000000864e3b6 & 1) == 0) {
    bRam000000000864e3b6 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_GhostOfRheaDamageZoneProjectile__TypeInfo;
  self->_ghostBaseScale = 0.5;
  self->_ghostTrailWidthBase = 0.025;
  self->_ghostSpawnOffsetY = 0.2;
  self->_ghostCollisionRadius = 16.0;
  self->_minDistFromPreviousTarget = 1.75;
  self->_outerOffsetFromScreenEdgePercent = 0.1;
  self->_innerOffsetFromScreenEdgePercent = 0.25;
  self->_cloudCollisionRadius = 16.0;
  self->_cloudBaseScale = 4.0;
  self->_returnSpeedModifier = 1.5;
  self->_returnDistanceFromOwnerThreshold = 0.15;
  self->_cloudScaleInDurationMs = 500.0;
  self->_cloudScaleOutDurationMs = 1000.0;
  self_00 = (List_Wilson_Objects_Projectiles_GhostOfRheaDamageZoneProjectile *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_GhostOfRheaDamageZoneProjectile___ctor__);
  self->_cloudCache = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073acd2c Wilson.Objects.Weapons.GhostOfRheaWeapon$$<DrawDebug>g__GetDebugRectBounds|61_0
void GhostOfRheaWeapon___DrawDebug_g__GetDebugRectBounds_61_0
               (UnityEngine_Bounds *__return_storage_ptr__,float excludedBorderPercentage01,void *a1
               ,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  fVar3 = (float)*(undefined8 *)((long)a1 + 0xc);
  fVar4 = (float)((ulong)*(undefined8 *)((long)a1 + 0xc) >> 0x20);
  fVar11 = (*(float *)((long)a1 + 8) - *(float *)((long)a1 + 0x14)) + 0.0;
  fVar5 = (float)*(undefined8 *)a1;
  fVar6 = (float)((ulong)*(undefined8 *)a1 >> 0x20);
  fVar1 = (fVar3 + fVar3) * excludedBorderPercentage01 * 0.5;
  fVar2 = (fVar4 + fVar4) * excludedBorderPercentage01 * 0.5;
  fVar7 = (fVar5 - fVar3) + fVar1;
  fVar8 = (fVar6 - fVar4) + fVar2;
  fVar9 = ((*(float *)((long)a1 + 8) + *(float *)((long)a1 + 0x14)) - fVar11) * 0.5;
  fVar11 = fVar11 + fVar9;
  fVar3 = ((fVar5 + fVar3) - fVar7) * 0.5;
  fVar5 = ((fVar6 + fVar4) - fVar8) * 0.5;
  fVar10 = fVar11 - fVar9;
  fVar7 = fVar7 + fVar3;
  fVar8 = fVar8 + fVar5;
  fVar4 = fVar7 - fVar3;
  fVar6 = fVar8 - fVar5;
  fVar9 = ((fVar9 + fVar11) - fVar10) * 0.5;
  (__return_storage_ptr__->m_Extents).z = fVar9;
  fVar1 = (((fVar3 + fVar7) - fVar1) - fVar4) * 0.5;
  fVar2 = (((fVar5 + fVar8) - fVar2) - fVar6) * 0.5;
  (__return_storage_ptr__->m_Center).z = fVar10 + fVar9;
  (__return_storage_ptr__->m_Extents).x = fVar1;
  (__return_storage_ptr__->m_Extents).y = fVar2;
  (__return_storage_ptr__->m_Center).x = fVar4 + fVar1;
  (__return_storage_ptr__->m_Center).y = fVar6 + fVar2;
  return;
}
//@@ 073a1584 Wilson.Objects.Weapons.RunicPowerWeapon$$get_YBaseOffset
float RunicPowerWeapon__get_YBaseOffset(RunicPowerWeapon *self,void *a1)
{
  return self->yBaseOffset;
}
//@@ 073a158c Wilson.Objects.Weapons.RunicPowerWeapon$$get_YDirectionalOffset
float RunicPowerWeapon__get_YDirectionalOffset
                (RunicPowerWeapon *self,void *a1)
{
  return self->_yDirectionalOffset;
}
//@@ 073a1594 Wilson.Objects.Weapons.RunicPowerWeapon$$get_MaxConeAngle
float RunicPowerWeapon__get_MaxConeAngle(RunicPowerWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_maxConeAngle;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return fVar2 * fVar1;
}
//@@ 073a15c0 Wilson.Objects.Weapons.RunicPowerWeapon$$get_RetaliationLifetimeMS
float RunicPowerWeapon__get_RetaliationLifetimeMS
                (RunicPowerWeapon *self,void *a1)
{
  return self->_retaliationLifetimeMS;
}
//@@ 073a15c8 Wilson.Objects.Weapons.RunicPowerWeapon$$get_RetaliationColliderSize
float RunicPowerWeapon__get_RetaliationColliderSize
                (RunicPowerWeapon *self,void *a1)
{
  return self->_retaliationColliderSize;
}
//@@ 073a15d0 Wilson.Objects.Weapons.RunicPowerWeapon$$PAmount
float RunicPowerWeapon__PAmount(RunicPowerWeapon *self,void *a1)
{
  return 2.0;
}
//@@ 073a15d8 Wilson.Objects.Weapons.RunicPowerWeapon$$Awake
void RunicPowerWeapon__Awake(RunicPowerWeapon *self,void *a1)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  Weapon__Awake((Weapon *)self,NULL);
  spriteRenderer = self->_characterGlow;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  return;
}
//@@ 073a1644 Wilson.Objects.Weapons.RunicPowerWeapon$$InitWeapon
void RunicPowerWeapon__InitWeapon
               (RunicPowerWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  undefined1 auVar1 [12];
  undefined8 uVar2;
  void *pvVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  UnityEngine_Transform *self_01;
  void *a1;
  Zenject_SignalBus *pZVar5;
  float duration;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  uVar2 = _Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo;
  pZVar5 = self->_signalBus;
  self->_explosionType = 0x17cf;
  self->_canRetaliate = true;
  pvVar3 = (void *)object_new(uVar2);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar3,self,(int)_MI_OnPlayerShieldHit__,NULL);
  if (pZVar5 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar5,pvVar3,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar5 = self->_signalBus;
    pvVar3 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar3,self,(int)_MI_OnPlayerDamageTaken__,NULL);
    if (pZVar5 != NULL) {
      SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar5,pvVar3,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      if (self->_hitboxTimer != NULL) {
        Timer__Cancel(self->_hitboxTimer,NULL);
      }
      duration = Weapon__get_HitBoxDelay
                           ((Weapon *)self,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__InitWeapon_b__39_0__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (duration,self_00,NULL,true,false,NULL,0
                          ,NULL);
      self->_hitboxTimer = pVVar4;
      RunicPowerWeapon__CacheCollsionPositions(self,a1);
      if ((self->_characterGlow != NULL) &&
         (self_01 = Component__get_transform
                              ((UnityEngine_Component *)self->_characterGlow,NULL),
         self_01 != NULL)) {
        auVar1._4_8_ = 0;
        auVar1._0_4_ = self->yBaseOffset;
        Transform__set_localPosition(self_01,(UnityEngine_Vector3)(auVar1 << 0x20),NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073a1a0c Wilson.Objects.Weapons.RunicPowerWeapon$$Cleanup
void RunicPowerWeapon__Cleanup(RunicPowerWeapon *self,void *a1)
{
  DG_Tweening_Tween *t;
  void *pvVar1;
  Zenject_SignalBus *pZVar2;
  if (self->_retaliationTimer != NULL) {
    Timer__Cancel(self->_retaliationTimer,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  t = self->_glowTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_fadeGlowTimer != NULL) {
    Timer__Cancel(self->_fadeGlowTimer,NULL);
  }
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar1,self,(int)_MI_OnPlayerShieldHit__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar1,self,(int)_MI_OnPlayerDamageTaken__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      Weapon__Cleanup((Weapon *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073a1b78 Wilson.Objects.Weapons.RunicPowerWeapon$$Fire
void RunicPowerWeapon__Fire
               (RunicPowerWeapon *self,bool skipTriggers,void *a2)
{
  DG_Tweening_Tween *pDVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  pDVar1 = self->_glowTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = DOTweenModuleSprite__DOFade
                     (self->_characterGlow,1.0,self->_fadeInTimeMS * 0.001,NULL);
  self->_glowTween = pDVar1;
  fVar3 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
  fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  fVar5 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  if (self->_fadeGlowTimer != NULL) {
    Timer__Cancel(self->_fadeGlowTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_FadeOutGlow__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (fVar3 * fVar4 + fVar5,self_00,NULL,false,false,
                      NULL,0,NULL);
  self->_fadeGlowTimer = pVVar2;
  return;
}
//@@ 073a1ce8 Wilson.Objects.Weapons.RunicPowerWeapon$$FireOneProjectile
Projectile *
RunicPowerWeapon__FireOneProjectile
          (RunicPowerWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Projectile *exists;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  Array_VampireSurvivors_Objects_Projectiles_Projectile *pAVar4;
  exists = Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  lVar2 = _MI_List_Projectile__Add__;
  if (!bVar3) {
    return exists;
  }
  self_00 = self->_primaryProjectiles;
  if (self_00 != NULL) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = exists;
        return exists;
      }
      List_object___AddWithResize
                (self_00,exists,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return exists;
    }
  }
  throw_null();
}
//@@ 073a1e1c Wilson.Objects.Weapons.RunicPowerWeapon$$RemoveProjectile
void RunicPowerWeapon__RemoveProjectile
               (RunicPowerWeapon *self,
               Projectile *projectile,void *a2)
{
  bool bVar1;
  if (self->_primaryProjectiles != NULL) {
    bVar1 = List_object___Contains
                      (self->_primaryProjectiles,projectile,_MI_List_Projectile__Contains__);
    if (!bVar1) {
      return;
    }
    if (self->_primaryProjectiles != NULL) {
      List_object___Remove(self->_primaryProjectiles,projectile,_MI_List_Projectile__Remove__);
      return;
    }
  }
  throw_null();
}
//@@ 073a1eac Wilson.Objects.Weapons.RunicPowerWeapon$$SetVisible
void RunicPowerWeapon__SetVisible
               (RunicPowerWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  void *a1;
  void *extraout_x1;
  uint uVar4;
  a1 = (void *)(ulong)visible;
  if ((bRam000000000864e356 & 1) == 0) {
    bRam000000000864e356 = 1;
    a1 = extraout_x1;
  }
  self->_isVisible = visible;
  if (!visible) {
    RunicPowerWeapon__FadeOutGlow(self,a1);
    if (self->_retaliationTimer != NULL) {
      Timer__Cancel(self->_retaliationTimer,NULL);
    }
    if (self->_spawnedProjectiles == NULL) {
LAB_073a1fd4:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073a1fd4;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_073a1fd4;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 073a1fd8 Wilson.Objects.Weapons.RunicPowerWeapon$$FadeOutGlow
void RunicPowerWeapon__FadeOutGlow(RunicPowerWeapon *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->_glowTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  func_0x07bc5adc(&UNK_016e5000,self->_fadeOutTimeMS,self->_characterGlow);
  return;
}
//@@ 073a2030 Wilson.Objects.Weapons.RunicPowerWeapon$$OnPlayerDamageTaken
void RunicPowerWeapon__OnPlayerDamageTaken
               (RunicPowerWeapon *self,int signal,void *a2)
{
  bool bVar1;
  CharacterController *y;
  void *a1;
  y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
    return;
  }
  RunicPowerWeapon__OnPlayerHit(self,a1);
  return;
}
//@@ 073a2208 Wilson.Objects.Weapons.RunicPowerWeapon$$OnPlayerShieldHit
void RunicPowerWeapon__OnPlayerShieldHit
               (RunicPowerWeapon *self,int signal,void *a2)
{
  bool bVar1;
  CharacterController *y;
  void *a1;
  y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
    return;
  }
  RunicPowerWeapon__OnPlayerHit(self,a1);
  return;
}
//@@ 073a20c8 Wilson.Objects.Weapons.RunicPowerWeapon$$OnPlayerHit
void RunicPowerWeapon__OnPlayerHit(RunicPowerWeapon *self,void *a1)
{
  System_Action_c *pSVar1;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar2;
  ArcadeTransform *pAVar3;
  float duration;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  if (self->_canRetaliate == false) {
    return;
  }
  self_00 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
     self_01 != NULL)) {
    UVar4 = Transform__get_position(self_01,NULL);
    UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar3 = self_00->body->_transform;
      if (pAVar3 == NULL) goto LAB_073a2204;
      pAVar3->position = UVar5;
    }
    (*self->klass->vt_SpawnExplosionAt)
              (UVar5.x + 0.0,UVar5.y + self->_retaliationYOffset,0x3f800000,self,0,1,
               self->klass->mi_SpawnExplosionAt);
    pSVar1 = Action_TypeInfo;
    duration = self->_retaliationCooldownMS;
    self->_canRetaliate = false;
    self_02 = (System_Action *)object_new(pSVar1);
    Action___ctor(self_02,self,(int)_MI__OnPlayerHit_b__48_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_02,NULL,false,false,NULL,0,
                        NULL);
    self->_retaliationTimer = pVVar2;
    return;
  }
LAB_073a2204:
  throw_null();
}
//@@ 073a22a0 Wilson.Objects.Weapons.RunicPowerWeapon$$InternalUpdate
void RunicPowerWeapon__InternalUpdate(RunicPowerWeapon *self,void *a1)
{
  int iVar1;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->_primaryProjectiles != NULL) {
    if (self->_primaryProjectiles->_size < 1) {
      return;
    }
    RunicPowerWeapon__CheckConeCollision(self,a1_00);
    if (self->Owner != NULL) {
      spriteRenderer = self->_characterGlow;
      iVar1 = ArcadeSprite__get_depth((ArcadeSprite *)self->Owner,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(spriteRenderer,iVar1 + -1,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073a2c9c Wilson.Objects.Weapons.RunicPowerWeapon$$OnBulletOverlapsEnemy
bool RunicPowerWeapon__OnBulletOverlapsEnemy
               (RunicPowerWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  return false;
}
//@@ 073a2ca4 Wilson.Objects.Weapons.RunicPowerWeapon$$OnBulletOverlapsDestructible
bool RunicPowerWeapon__OnBulletOverlapsDestructible
               (RunicPowerWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  return false;
}
//@@ 073a2cac Wilson.Objects.Weapons.RunicPowerWeapon$$OnDestroy
void RunicPowerWeapon__OnDestroy(RunicPowerWeapon *self,void *a1)
{
  int length;
  DG_Tweening_Tween *t;
  List_VampireSurvivors_Objects_Projectiles_Projectile *pLVar1;
  t = self->_glowTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_fadeGlowTimer != NULL) {
    Timer__Cancel(self->_fadeGlowTimer,NULL);
  }
  pLVar1 = self->_primaryProjectiles;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
    Weapon__OnDestroy((Weapon *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 073a185c Wilson.Objects.Weapons.RunicPowerWeapon$$CacheCollsionPositions
void RunicPowerWeapon__CacheCollsionPositions
               (RunicPowerWeapon *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  void *pvVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 key;
  UnityEngine_Vector2 key_00;
  if (self->_cachedCollisionData != NULL) {
    Dictionary_Vector2__float___Clear
              (self->_cachedCollisionData,_MI_Dictionary_Vector2__float__Clear__);
    self_00 = GM_TypeInfo->statics->Core;
    if (((self_00 != NULL) &&
        (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
       (pPVar1->_renderer != NULL)) {
      fVar5 = self->_maxConeAngle;
      pcVar3 = self->klass->vt_PArea;
      pvVar2 = self->klass->mi_PArea;
      self->_cachedScreenHeight = *(float *)(pPVar1->_renderer + 0x24);
      fVar4 = (float)(*pcVar3)(self,pvVar2);
      fVar6 = self->_cachedScreenHeight;
      fVar7 = self->_maxConeAngle;
      pcVar3 = self->klass->vt_PArea;
      pvVar2 = self->klass->mi_PArea;
      self->_cachedConeAngle = fVar5 * fVar4;
      fVar4 = (float)(*pcVar3)(self,pvVar2);
      if (self->_cachedCollisionData != NULL) {
        fVar6 = fVar6 * 0.5;
        key.y = fVar6 * self->_topColliderHeight;
        fVar5 = fVar7 * fVar4 * 0.5 * 0.01;
        fVar7 = key.y * fVar5;
        fVar4 = self->_topColliderRadius * (fVar7 / 3.0);
        key.x = fVar7 * -0.5;
        Dictionary_Vector2__float___Add
                  (self->_cachedCollisionData,key,fVar4,_MI_Dictionary_Vector2__float__Add__);
        if (self->_cachedCollisionData != NULL) {
          key_00.y = fVar6 * self->_topColliderHeight;
          key_00.x = fVar7 * 0.5;
          Dictionary_Vector2__float___Add
                    (self->_cachedCollisionData,key_00,fVar4,_MI_Dictionary_Vector2__float__Add__);
          if (self->_cachedCollisionData != NULL) {
            Dictionary_Vector2__float___Add
                      (self->_cachedCollisionData,
                       (UnityEngine_Vector2)
                       ((ulong)(uint)(fVar6 * self->_topColliderHeight) << 0x20),fVar4,
                       _MI_Dictionary_Vector2__float__Add__);
            if (self->_cachedCollisionData != NULL) {
              fVar6 = fVar6 * self->_middleColliderHeight;
              Dictionary_Vector2__float___Add
                        (self->_cachedCollisionData,
                         (UnityEngine_Vector2)((ulong)(uint)fVar6 << 0x20),
                         self->_middleColliderRadius * fVar5 * fVar6,
                         _MI_Dictionary_Vector2__float__Add__);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073a235c Wilson.Objects.Weapons.RunicPowerWeapon$$CheckConeCollision
void RunicPowerWeapon__CheckConeCollision(RunicPowerWeapon *self,void *a1)
{
  long *plVar1;
  bool bVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  UnityEngine_Transform *pUVar5;
  ArcadePhysics *pAVar6;
  void *pvVar7;
  Group *pGVar8;
  undefined8 *puVar9;
  void *extraout_x1;
  void *extraout_x1_00;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  System_Collections_Generic_HashSet_T_ *pSVar13;
  undefined4 uVar15;
  double y;
  double dVar14;
  double in_d2;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  EnemyController *pVStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  double dStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long *plStack_98;
  uStack_e0 = 0;
  puStack_d8 = NULL;
  dStack_d0 = 0.0;
  plStack_98 = NULL;
  pVStack_e8 = NULL;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0.0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    fVar17 = self->_cachedScreenHeight;
    pPVar4 = GameManager__get_scene(pVVar3,NULL);
    if ((pPVar4 != NULL) && (pPVar4->_renderer != NULL)) {
      pvVar7 = extraout_x1;
      if ((fVar17 != *(float *)(pPVar4->_renderer + 0x24)) ||
         (fVar18 = self->_cachedConeAngle, fVar19 = self->_maxConeAngle,
         fVar17 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea),
         pvVar7 = extraout_x1_00, fVar18 != fVar19 * fVar17)) {
        RunicPowerWeapon__CacheCollsionPositions(self,pvVar7);
      }
      if (self->_cachedHitEnemies != NULL) {
        HashSet_object___Clear(self->_cachedHitEnemies,_MI_HashSet_BaseBody__Clear__);
        if (self->_cachedHitDestructables != NULL) {
          HashSet_object___Clear(self->_cachedHitDestructables,_MI_HashSet_BaseBody__Clear__);
          if (self->_cachedCollisionData != NULL) {
            Dictionary_Vector2__float___GetEnumerator
                      (self->_cachedCollisionData,_MI_Dictionary_Vector2__float__GetEnumerator__);
            uStack_b8 = uStack_100;
            uStack_c0 = uStack_108;
            uStack_a8 = uStack_f0;
            uStack_b0 = dStack_f8;
            dVar14 = dStack_f8;
            while( true ) {
              uVar16 = (undefined4)((ulong)in_d2 >> 0x20);
              uVar15 = (undefined4)((ulong)dVar14 >> 0x20);
              bVar2 = Enumerator_Vector2__float___MoveNext
                                ((int)&uStack_c0,_MI_Enumerator_Vector2__float__MoveNext__);
              if (!bVar2) break;
              fVar17 = (float)uStack_b0;
              fVar18 = uStack_b0._4_4_;
              fVar19 = (float)uStack_a8;
              pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar5 == NULL) {
                throw_null();
              }
              UVar21 = Transform__get_position(pUVar5,NULL);
              pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar5 == NULL) {
                throw_null();
              }
              UVar22 = Transform__get_position(pUVar5,NULL);
              pSVar13 = self->_cachedHitEnemies;
              if (cRam00000000086360fb == '\0') {
                init_metadata(UVar22.x,CONCAT44(uVar15,UVar22.y),CONCAT44(uVar16,UVar22.z),
                              &ArcadePhysics_TypeInfo);
                cRam00000000086360fb = '\x01';
              }
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) {
                throw_null();
              }
              pAVar6 = ArcadePhysics_TypeInfo->statics->s_instance;
              if (pAVar6 == NULL) {
                throw_null();
              }
              fVar17 = fVar17 + UVar21.x;
              fVar20 = fVar18 + UVar22.y;
              pvVar7 = ArcadePhysics__OverlapCirc
                                 (pAVar6,fVar17,fVar20,fVar19,true,false,(Group *)pVVar3->Enemies,
                                  NULL);
              LinqExtensions__AddRange_object_(pSVar13,pvVar7,_MI_AddRange_BaseBody___);
              pSVar13 = self->_cachedHitDestructables;
              if (cRam00000000086360fb == '\0') {
                cRam00000000086360fb = '\x01';
              }
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) {
                throw_null();
              }
              pAVar6 = ArcadePhysics_TypeInfo->statics->s_instance;
              pGVar8 = (Group *)GameManager__get_Destructibles(pVVar3,NULL);
              if (pAVar6 == NULL) {
                throw_null();
              }
              pvVar7 = ArcadePhysics__OverlapCirc
                                 (pAVar6,fVar17,fVar20,fVar19,true,false,pGVar8,NULL);
              LinqExtensions__AddRange_object_(pSVar13,pvVar7,_MI_AddRange_BaseBody___);
              if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
              }
              y = (double)fVar20;
              in_d2 = (double)fVar19;
              colour.b = 1.0;
              colour.a = 1.0;
              colour.r = 1.0;
              colour.g = 0.0;
              dVar14 = in_d2;
              VSDebug__DrawDebugCircle((double)fVar17,y,in_d2,colour,NULL);
              uVar16 = (undefined4)((ulong)dVar14 >> 0x20);
              uVar15 = (undefined4)((ulong)y >> 0x20);
              pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar5 == NULL) {
                throw_null();
              }
              UVar21 = Transform__get_position(pUVar5,NULL);
              fVar20 = self->_colliderBaseOffset;
              pSVar13 = self->_cachedHitEnemies;
              if (cRam00000000086360fb == '\0') {
                init_metadata(UVar21.x,CONCAT44(uVar15,UVar21.y),CONCAT44(uVar16,UVar21.z),
                              &ArcadePhysics_TypeInfo);
                cRam00000000086360fb = '\x01';
              }
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) {
                throw_null();
              }
              pAVar6 = ArcadePhysics_TypeInfo->statics->s_instance;
              if (pAVar6 == NULL) {
                throw_null();
              }
              fVar20 = (UVar21.y - fVar18) + fVar20;
              pvVar7 = ArcadePhysics__OverlapCirc
                                 (pAVar6,fVar17,fVar20,fVar19,true,false,(Group *)pVVar3->Enemies,
                                  NULL);
              LinqExtensions__AddRange_object_(pSVar13,pvVar7,_MI_AddRange_BaseBody___);
              pSVar13 = self->_cachedHitDestructables;
              if (cRam00000000086360fb == '\0') {
                cRam00000000086360fb = '\x01';
              }
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) {
                throw_null();
              }
              pAVar6 = ArcadePhysics_TypeInfo->statics->s_instance;
              pGVar8 = (Group *)GameManager__get_Destructibles(pVVar3,NULL);
              if (pAVar6 == NULL) {
                throw_null();
              }
              pvVar7 = ArcadePhysics__OverlapCirc
                                 (pAVar6,fVar17,fVar20,fVar19,true,false,pGVar8,NULL);
              LinqExtensions__AddRange_object_(pSVar13,pvVar7,_MI_AddRange_BaseBody___);
              dVar14 = (double)fVar20;
              colour_00.b = 1.0;
              colour_00.a = 1.0;
              colour_00.r = 1.0;
              colour_00.g = 0.0;
              VSDebug__DrawDebugCircle((double)fVar17,dVar14,in_d2,colour_00,NULL);
            }
            Enumerator_Vector2__float___Dispose
                      ((int)&uStack_c0,_MI_Enumerator_Vector2__float__Dispose__);
            if (self->_cachedHitDestructables != NULL) {
              HashSet_object___GetEnumerator
                        (self->_cachedHitDestructables,_MI_HashSet_BaseBody__GetEnumerator__);
              dStack_d0 = dStack_f8;
              uStack_e0 = 0;
              puStack_d8 = &uStack_c0;
              while (bVar2 = Enumerator_object___MoveNext
                                       ((int)&uStack_e0,_MI_Enumerator_BaseBody__MoveNext__), bVar2)
              {
                if (dStack_d0 == 0.0) {
                  throw_null();
                }
                if (*(UnityEngine_Component **)((long)dStack_d0 + 0x38) ==
                    NULL) {
                  throw_null();
                }
                bVar2 = Component__TryGetComponent_object_
                                  (*(UnityEngine_Component **)((long)dStack_d0 + 0x38),&plStack_98,
                                   _MI_TryGetComponent_IDamageable___);
                plVar1 = plStack_98;
                if (bVar2) {
                  if (plStack_98 == NULL) {
                    throw_null();
                  }
                  lVar10 = *plStack_98;
                  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar11 != 0) {
                    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == _IDamageable_TypeInfo) {
                        puVar9 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                        goto LAB_073a2924;
                      }
                      uVar11 = uVar11 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar9 = (undefined8 *)func_0x036c1bd8(plStack_98,_IDamageable_TypeInfo,2);
LAB_073a2924:
                  uVar11 = (*(code *)*puVar9)(plVar1,puVar9[1]);
                  if ((uVar11 & 1) == 0) {
                    (*self->klass->vt_DealDamage)(self,plStack_98,self->klass->mi_DealDamage);
                  }
                }
              }
              Enumerator_object___Dispose((int)&uStack_e0,_MI_Enumerator_BaseBody__Dispose__);
              if (self->_cachedHitEnemies != NULL) {
                HashSet_object___GetEnumerator
                          (self->_cachedHitEnemies,_MI_HashSet_BaseBody__GetEnumerator__);
                dStack_d0 = dStack_f8;
                uStack_e0 = 0;
                puStack_d8 = &uStack_e0;
                while( true ) {
                  bVar2 = Enumerator_object___MoveNext
                                    ((int)&uStack_e0,_MI_Enumerator_BaseBody__MoveNext__);
                  if (!bVar2) {
                    Enumerator_object___Dispose((int)&uStack_e0,_MI_Enumerator_BaseBody__Dispose__);
                    return;
                  }
                  if (dStack_d0 == 0.0) break;
                  if (*(UnityEngine_Component **)((long)dStack_d0 + 0x38) ==
                      NULL) {
                    throw_null();
                  }
                  bVar2 = Component__TryGetComponent_object_
                                    (*(UnityEngine_Component **)((long)dStack_d0 + 0x38),&pVStack_e8
                                     ,_MI_TryGetComponent_EnemyController___);
                  if (bVar2) {
                    if (pVStack_e8 == NULL) {
                      throw_null();
                    }
                    bVar2 = EnemyController__IsUnitDead(pVStack_e8,NULL);
                    if (!bVar2) {
                      if (self->_hitEnemies == NULL) {
                        throw_null();
                      }
                      bVar2 = HashSet_object___Contains
                                        (self->_hitEnemies,pVStack_e8,
                                         _MI_HashSet_IDamageable__Contains__);
                      if (!bVar2) {
                        if (self->_hitEnemies == NULL) {
                          throw_null();
                        }
                        HashSet_object___Add
                                  (self->_hitEnemies,pVStack_e8,_MI_HashSet_IDamageable__Add__);
                        (*self->klass->vt_DealDamage)(self,pVStack_e8,self->klass->mi_DealDamage);
                      }
                    }
                  }
                }
                throw_null();
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073a2d48 Wilson.Objects.Weapons.RunicPowerWeapon$$.ctor
void RunicPowerWeapon___ctor(RunicPowerWeapon *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  void *extraout_x1;
  if ((bRam000000000864e35e & 1) == 0) {
    bRam000000000864e35e = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Dictionary_Vector2__float__TypeInfo;
  self->_middleColliderHeight = 0.5;
  self->_topColliderHeight = 0.75;
  self->_topColliderRadius = 0.45;
  self->_middleColliderRadius = 0.45;
  self->_colliderBaseOffset = 0.3;
  self->yBaseOffset = 0.3;
  self->_yDirectionalOffset = 1.0;
  self->_fadeInTimeMS = 100.0;
  self->_fadeOutTimeMS = 100.0;
  self->_canRetaliate = true;
  pvVar2 = (void *)object_new(uVar1,a1);
  Dictionary_Vector2__float____ctor(pvVar2,_MI_Dictionary_Vector2__float___ctor__);
  self->_cachedCollisionData = pvVar2;
  pvVar2 = (void *)object_new(_HashSet_BaseBody__TypeInfo);
  HashSet_object____ctor(pvVar2,_MI_HashSet_BaseBody___ctor__);
  self->_cachedHitEnemies = pvVar2;
  pvVar2 = (void *)object_new(_HashSet_BaseBody__TypeInfo);
  HashSet_object____ctor(pvVar2,_MI_HashSet_BaseBody___ctor__);
  self->_cachedHitDestructables = pvVar2;
  pvVar2 = (void *)object_new(_HashSet_IDamageable__TypeInfo);
  HashSet_object____ctor(pvVar2,_MI_HashSet_IDamageable___ctor__);
  self->_hitEnemies = pvVar2;
  self_00 = (List_VampireSurvivors_Objects_Projectiles_Projectile *)
            object_new(_List_Projectile__TypeInfo);
  List_object____ctor(self_00,_MI_List_Projectile___ctor__);
  self->_primaryProjectiles = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073a2f50 Wilson.Objects.Weapons.RunicPowerWeapon$$<InitWeapon>b__39_0
void RunicPowerWeapon___InitWeapon_b__39_0(RunicPowerWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e35f & 1) == 0) {
    bRam000000000864e35f = 1;
    a1 = extraout_x1;
  }
  if (self->_hitEnemies != NULL) {
    HashSet_object___Clear(self->_hitEnemies,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 073a2fa0 Wilson.Objects.Weapons.RunicPowerWeapon$$<OnPlayerHit>b__48_0
void RunicPowerWeapon___OnPlayerHit_b__48_0(RunicPowerWeapon *self,void *a1)
{
  self->_canRetaliate = true;
  return;
}
//@@ 07b2f694 Wilson.Objects.Weapons.FidelisWeapon$$get_BoltRadius
float FidelisWeapon__get_BoltRadius(FidelisWeapon *self,void *a1)
{
  return self->_boltRadius;
}
//@@ 07b2f69c Wilson.Objects.Weapons.FidelisWeapon$$get_BoltLifetimeInSec
float FidelisWeapon__get_BoltLifetimeInSec(FidelisWeapon *self,void *a1)
{
  return self->boltLifetimeInSec;
}
//@@ 07b2f6a4 Wilson.Objects.Weapons.FidelisWeapon$$get_BoltDamageEaseOutCurve
UnityEngine_AnimationCurve *
FidelisWeapon__get_BoltDamageEaseOutCurve(FidelisWeapon *self,void *a1)
{
  return self->boltDamageEaseOutCurve;
}
//@@ 07b2f6ac Wilson.Objects.Weapons.FidelisWeapon$$get_ExplosionRadius
float FidelisWeapon__get_ExplosionRadius(FidelisWeapon *self,void *a1)
{
  return self->_explosionRadius;
}
//@@ 07b2f6b4 Wilson.Objects.Weapons.FidelisWeapon$$get_BoltOriginYOffset
float FidelisWeapon__get_BoltOriginYOffset(FidelisWeapon *self,void *a1)
{
  return self->_boltOriginYOffset;
}
//@@ 07b2f6bc Wilson.Objects.Weapons.FidelisWeapon$$get_ProjectileScale
float FidelisWeapon__get_ProjectileScale(FidelisWeapon *self,void *a1)
{
  return self->_projectileScale;
}
//@@ 07b2f6c4 Wilson.Objects.Weapons.FidelisWeapon$$get_TimesFired
int FidelisWeapon__get_TimesFired(FidelisWeapon *self,void *a1)
{
  return self->_timesFired;
}
//@@ 07b2f6cc Wilson.Objects.Weapons.FidelisWeapon$$get_Angles
void * FidelisWeapon__get_Angles(FidelisWeapon *self,void *a1)
{
  return self->Angles;
}
//@@ 07b2f6d4 Wilson.Objects.Weapons.FidelisWeapon$$set_Angles
void FidelisWeapon__set_Angles(FidelisWeapon *self,void *value,void *a2)
{
  self->Angles = value;
  return;
}
//@@ 07b2f6e4 Wilson.Objects.Weapons.FidelisWeapon$$InitWeapon
void FidelisWeapon__InitWeapon
               (FidelisWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *self_02;
  void *a1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar1;
  float fVar2;
  undefined8 in_d2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar9;
  uVar3 = (undefined4)((ulong)in_d2 >> 0x20);
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x13db;
  if ((self->_miracleConeRenderer != NULL) &&
     (self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_miracleConeRenderer,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    if (self->_miraclePFX != NULL) {
      ParticleSystem__Stop(self->_miraclePFX,NULL);
      if (self->_miraclePFX != NULL) {
        ParticleSystem__Clear(self->_miraclePFX,NULL);
        if (self->_miracleAnimation != NULL) {
          BaseSpriteAnimation__Stop
                    ((BaseSpriteAnimation *)self->_miracleAnimation,
                     NULL);
          spriteRenderer = self->_miracleConeRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
          if ((self->_miracleConeRenderer != NULL) &&
             (self_01 = SpriteRenderer__get_sprite(self->_miracleConeRenderer,NULL),
             self_01 != NULL)) {
            UVar9 = Sprite__get_rect(self_01,NULL);
            if (cRam000000000862ed0d == '\0') {
              init_metadata(UVar9.m_XMin,UVar9.m_YMin,CONCAT44(uVar3,UVar9.m_Width),
                            &Vector3_TypeInfo);
              cRam000000000862ed0d = '\x01';
            }
            if (self->_miracleConeRenderer != NULL) {
              fVar1 = self->_boltOriginYOffset;
              uVar5 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x18);
              fVar7 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x20);
              self_02 = Component__get_transform
                                  ((UnityEngine_Component *)self->_miracleConeRenderer,NULL);
              if (self_02 != NULL) {
                fVar2 = UVar9.m_Height * 0.01 * -0.5;
                fVar4 = (float)uVar5;
                fVar6 = (float)((ulong)uVar5 >> 0x20);
                UVar8 = Transform__get_localPosition(self_02,NULL);
                value.z = fVar2 * fVar7 + fVar7 * fVar1 + UVar8.z;
                value.x = fVar4 * fVar2 + fVar4 * fVar1 + UVar8.x;
                value.y = fVar6 * fVar2 + fVar6 * fVar1 + UVar8.y;
                Transform__set_localPosition(self_02,value,NULL);
                fVar1 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
                self->pAmountCache = fVar1;
                FidelisWeapon__UpdateAngles(self,a1);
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
//@@ 07b2f8d0 Wilson.Objects.Weapons.FidelisWeapon$$UpdateAngles
void FidelisWeapon__UpdateAngles(FidelisWeapon *self,void *a1)
{
  uint uVar1;
  long lVar2;
  List_float *pLVar3;
  Array_float *pAVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  pLVar3 = self->Angles;
  if (pLVar3 != NULL) {
    fVar6 = self->_startingAngle + self->_startingAngle;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    fVar7 = self->_defaultAngleSpacing;
    if (fVar6 / fVar7 < fVar5) {
      fVar7 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar7 = fVar6 / fVar7;
    }
    fVar5 = self->_startingAngle;
    if (0.0 <= fVar5) {
      do {
        lVar2 = _MI_List_float__Add__;
        pLVar3 = self->Angles;
        if (pLVar3 == NULL) goto LAB_07b2f9f4;
        pAVar4 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar4 == NULL) goto LAB_07b2f9f4;
        uVar1 = pLVar3->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pLVar3->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = fVar5;
        }
        else {
          List_float___AddWithResize
                    (pLVar3,fVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        fVar5 = fVar5 - fVar7;
      } while (-self->_startingAngle <= fVar5);
    }
    return;
  }
LAB_07b2f9f4:
  throw_null();
}
//@@ 07b2f9f8 Wilson.Objects.Weapons.FidelisWeapon$$Fire
void FidelisWeapon__Fire(FidelisWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  void *a1;
  void *a1_00;
  int destructibleCount;
  float fVar4;
  float fVar5;
  float fVar6;
  int iStack_24;
  pVVar2 = self->Owner;
  iStack_24 = 0;
  if (pVVar2 != NULL) {
    fVar6 = self->_miracleChance;
    fVar4 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    if ((self->_itsAMiracle == false) &&
       (fVar5 = Random__get_value(NULL), fVar5 < fVar6 * fVar4)) {
      FidelisWeapon__PerformMiracle(self,a1);
      destructibleCount = -1;
      do {
        destructibleCount = destructibleCount + 1;
        iStack_24 = destructibleCount;
        bVar1 = FidelisWeapon___Fire_g__ShouldSpawnDestructible_48_1(self,&iStack_24,a2);
      } while (bVar1);
      FidelisWeapon__SpawnDestructibles(self,destructibleCount,a2);
    }
    fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    if (fVar4 != self->pAmountCache) {
      FidelisWeapon__UpdateAngles(self,a1_00);
      fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      self->pAmountCache = fVar4;
    }
    if (self->_incrementTimesFiredTimer != NULL) {
      Timer__Cancel(self->_incrementTimesFiredTimer,NULL);
    }
    fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    fVar6 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__Fire_b__48_0__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar4 - fVar6,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_incrementTimesFiredTimer = pVVar3;
    Weapon__Fire((Weapon *)self,skipTriggers,NULL);
    return;
  }
  throw_null();
}
//@@ 07b2fbac Wilson.Objects.Weapons.FidelisWeapon$$PerformMiracle
void FidelisWeapon__PerformMiracle(FidelisWeapon *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  DG_Tweening_Tween *pDVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *self_01;
  float fVar5;
  undefined8 uStack_48;
  if (self->_miracleConeFadeTween != NULL) {
    TweenExtensions__Kill(self->_miracleConeFadeTween,false,NULL);
  }
  pDVar3 = DOTweenModuleSprite__DOFade(self->_miracleConeRenderer,1.0,0.5,NULL);
  self->_miracleConeFadeTween = pDVar3;
  if (self->_miracleAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_miracleAnimation,
               _STR__miracle_,NULL);
    if (self->_cancelMiracleTimer != NULL) {
      Timer__Cancel(self->_cancelMiracleTimer,NULL);
    }
    if (self->_miraclePFX != NULL) {
      ParticleSystem__Play(self->_miraclePFX,true,NULL);
      fVar5 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_CancelMiracle__,NULL);
      pVVar4 = TimerHelper__RegisterSecs
                         (fVar5 * 0.001,self_00,NULL,false,false,
                          NULL,0,NULL);
      self->_cancelMiracleTimer = pVVar4;
      uVar2 = _SoundConfig_TypeInfo;
      self->_itsAMiracle = true;
      self_01 = (void *)object_new(uVar2);
      SoundConfig___ctor(self_01,NULL);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
      if (self_01 != NULL) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
        fVar5 = Random__get_value(NULL);
        iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
        *(float *)((long)self_01 + 0x20) = fVar5 * 300.0;
        if (iVar1 == 0) {
        }
        SoundManager__PlaySound
                  (0x148e,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b3022c Wilson.Objects.Weapons.FidelisWeapon$$CancelMiracle
void FidelisWeapon__CancelMiracle(FidelisWeapon *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  if (self->_miracleConeFadeTween != NULL) {
    TweenExtensions__Kill(self->_miracleConeFadeTween,false,NULL);
  }
  pDVar1 = DOTweenModuleSprite__DOFade(self->_miracleConeRenderer,0.0,0.5,NULL);
  self->_miracleConeFadeTween = pDVar1;
  if (self->_miracleAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_miracleAnimation,NULL)
    ;
    if (self->_miraclePFX != NULL) {
      ParticleSystem__Stop(self->_miraclePFX,true,NULL);
      self->_itsAMiracle = false;
      return;
    }
  }
  throw_null();
}
//@@ 07b2fe50 Wilson.Objects.Weapons.FidelisWeapon$$SpawnDestructibles
void FidelisWeapon__SpawnDestructibles
               (FidelisWeapon *self,int destructibleCount,void *a2)
{
  int iVar1;
  float fVar2;
  int destructibleType;
  UnityEngine_Transform *pUVar3;
  Array_DG_Tweening_Tween *pAVar4;
  Destructible *self_00;
  void *pvVar5;
  DG_Tweening_Tween *pDVar6;
  long lVar7;
  undefined8 uVar8;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar9;
  Stage *self_01;
  System_String *value;
  long lVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 in_d2;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector2 pos;
  float fStack_a8;
  float fStack_a4;
  uVar16 = (undefined4)((ulong)in_d2 >> 0x20);
  if (0 < destructibleCount) {
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar3 == NULL) {
LAB_07b30218:
      throw_null();
    }
    UVar19 = Transform__get_position(pUVar3,NULL);
    pvVar5 = extraout_x1;
    if (cRam000000000862ed8f == '\0') {
      cRam000000000862ed8f = '\x01';
      pvVar5 = extraout_x1_00;
    }
    fVar18 = 0.0;
    fVar15 = self->_destructiblesRadius;
    iVar1 = destructibleCount + -1;
    fVar12 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    fVar14 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
    uVar8 = 0;
    if (iVar1 != 0) {
      fVar18 = self->_destructibleArcAngle / (float)iVar1;
    }
    FidelisWeapon__CleanUpDestructibleTweens(self,pvVar5);
    pAVar4 = (Array_DG_Tweening_Tween *)func_0x03688194(_Tween___TypeInfo,destructibleCount);
    self->_destructibleMoveTweens = pAVar4;
    pAVar4 = (Array_DG_Tweening_Tween *)func_0x03688194(_Tween___TypeInfo,destructibleCount);
    self->_destructibleScaleTweens = pAVar4;
    uVar11 = 0;
    lVar10 = 0x20;
    do {
      uVar16 = (undefined4)((ulong)uVar8 >> 0x20);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 == NULL) goto LAB_07b30218;
      fVar13 = (float)(int)uVar11 - (float)iVar1 / 2.0;
      if ((destructibleCount & 1U) != 0) {
        fVar13 = (float)(int)((int)uVar11 - ((uint)destructibleCount >> 1));
      }
      func_0x07bc5c80(fVar18 * fVar13 * 0.017453292,&fStack_a4,&fStack_a8);
      fVar2 = fStack_a4;
      fVar13 = fStack_a8;
      UVar20 = Transform__get_position(pUVar3,NULL);
      pVVar9 = GM_TypeInfo->statics->Core;
      if (((pVVar9 == NULL) ||
          (self_01 = pVVar9->_stage, self_01 == NULL)) ||
         (self_01->_stageData == NULL)) goto LAB_07b30218;
      fVar17 = self->_destructiblesRadius;
      value = self_01->_stageData->destructibleType;
      destructibleType = Enum__Parse_Int32Enum_(value,_MI_Parse_PropType___);
      pos.y = UVar19.y + fVar14 * fVar15;
      pos.x = UVar19.x + fVar12 * fVar15;
      self_00 = Stage__MakeDestructible(self_01,destructibleType,pos,NULL);
      if (self_00 == NULL) goto LAB_07b30218;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      endValue.y = UVar20.y + fVar13 * fVar17;
      endValue.x = UVar20.x + fVar2 * fVar17;
      endValue.z = 0.0;
      pvVar5 = ShortcutExtensions__DOMove
                         (pUVar3,endValue,self->_destructibleSpawnAnimationLength,false,NULL)
      ;
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar5,9,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
      pAVar4 = self->_destructibleMoveTweens;
      if (pAVar4 == NULL) goto LAB_07b30218;
      if ((pDVar6 != NULL) &&
         (lVar7 = func_0x03688228(pDVar6,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar7 == 0)) {
LAB_07b30220:
        uVar8 = func_0x03688374();
        throw_exc(uVar8,0);
      }
      if ((uint)pAVar4->length <= uVar11) {
LAB_07b3021c:
        throw_range();
      }
      *(DG_Tweening_Tween **)((long)pAVar4->items + lVar10 + -0x20) = pDVar6;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar3 == NULL) goto LAB_07b30218;
      uVar8 = 0;
      Transform__set_localScale
                (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      pDVar6 = ShortcutExtensions__DOScale
                         (pUVar3,1.0,self->_destructibleSpawnAnimationLength * 0.5,NULL);
      pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
      pAVar4 = self->_destructibleScaleTweens;
      if (pAVar4 == NULL) goto LAB_07b30218;
      if ((pDVar6 != NULL) &&
         (lVar7 = func_0x03688228(pDVar6,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar7 == 0))
      goto LAB_07b30220;
      if ((uint)pAVar4->length <= uVar11) goto LAB_07b3021c;
      *(DG_Tweening_Tween **)((long)pAVar4->items + lVar10 + -0x20) = pDVar6;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 8;
    } while ((uint)destructibleCount != uVar11);
  }
  return;
}
//@@ 07b302a0 Wilson.Objects.Weapons.FidelisWeapon$$CleanUpDestructibleTweens
void FidelisWeapon__CleanUpDestructibleTweens(FidelisWeapon *self,void *a1)
{
  ulong uVar1;
  Array_DG_Tweening_Tween *pAVar2;
  ulong uVar3;
  pAVar2 = self->_destructibleMoveTweens;
  if ((pAVar2 != NULL) && (0 < (int)*(ulong *)&pAVar2->length)) {
    uVar3 = 0;
    uVar1 = *(ulong *)&pAVar2->length & 0xffffffff;
    do {
      if (uVar1 <= uVar3) goto LAB_07b30350;
      TweenExtensions__Kill(pAVar2->items[uVar3],false,NULL);
      uVar1 = (ulong)(uint)pAVar2->length;
      uVar3 = uVar3 + 1;
    } while ((long)uVar3 < (long)pAVar2->length);
  }
  pAVar2 = self->_destructibleScaleTweens;
  if ((pAVar2 != NULL) && (0 < (int)*(ulong *)&pAVar2->length)) {
    uVar3 = 0;
    uVar1 = *(ulong *)&pAVar2->length & 0xffffffff;
    do {
      if (uVar1 <= uVar3) {
LAB_07b30350:
        throw_range();
      }
      TweenExtensions__Kill(pAVar2->items[uVar3],false,NULL);
      uVar1 = (ulong)(uint)pAVar2->length;
      uVar3 = uVar3 + 1;
    } while ((long)uVar3 < (long)pAVar2->length);
  }
  return;
}
//@@ 07b30354 Wilson.Objects.Weapons.FidelisWeapon$$PAmount
float FidelisWeapon__PAmount(FidelisWeapon *self,void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = self->_itsAMiracle;
  fVar2 = Weapon__PAmount((Weapon *)self,NULL);
  if (bVar1 != false) {
    fVar2 = fVar2 + (float)self->_miracleAmountModifier;
  }
  return fVar2;
}
//@@ 07b30388 Wilson.Objects.Weapons.FidelisWeapon$$PInterval
float FidelisWeapon__PInterval(FidelisWeapon *self,void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = self->_itsAMiracle;
  fVar2 = Weapon__PInterval((Weapon *)self,NULL);
  if (bVar1 != false) {
    fVar2 = fVar2 * self->_miracleCooldownModifier;
  }
  return fVar2;
}
//@@ 07b303b8 Wilson.Objects.Weapons.FidelisWeapon$$get_RepeatInterval
float FidelisWeapon__get_RepeatInterval(FidelisWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = Weapon__get_RepeatInterval((Weapon *)self,NULL);
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (fVar3 < fVar1 * (fVar2 + 1.0)) {
    fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    return fVar1 / (fVar2 + 1.0);
  }
  fVar1 = Weapon__get_RepeatInterval((Weapon *)self,NULL);
  return fVar1;
}
//@@ 07b30460 Wilson.Objects.Weapons.FidelisWeapon$$OnBulletOverlapsEnemy
bool FidelisWeapon__OnBulletOverlapsEnemy
               (FidelisWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *other;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b30510;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b30510:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (other->IsDead != false) {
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
              goto LAB_07b30594;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b30594:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_FidelisProjectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          Weapon__DealDamage((Weapon *)self,other,
                             fVar7 * fVar8 * *(float *)(plVar3 + 0x1d),NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b30638 Wilson.Objects.Weapons.FidelisWeapon$$SpawnBoltgunProjectileExplosionAt
Projectile *
FidelisWeapon__SpawnBoltgunProjectileExplosionAt
          (FidelisWeapon *self,Unity_Mathematics_float2 pos,int enemiesHit,
          int damage,void *a4)
{
  Projectile *pVVar1;
  pVVar1 = (Projectile *)
           (*self->klass->vt_SpawnExplosionAt)
                     (pos.x,pos.y,0x3f800000,self,enemiesHit,damage,self->klass->mi_SpawnExplosionAt
                     );
  return pVVar1;
}
//@@ 07b3064c Wilson.Objects.Weapons.FidelisWeapon$$Cleanup
void FidelisWeapon__Cleanup(FidelisWeapon *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if (self->_miracleConeFadeTween != NULL) {
    TweenExtensions__Kill(self->_miracleConeFadeTween,false,NULL);
    a1 = extraout_x1;
  }
  if (self->_cancelMiracleTimer != NULL) {
    Timer__Cancel(self->_cancelMiracleTimer,NULL);
    a1 = extraout_x1_00;
  }
  if (self->_incrementTimesFiredTimer != NULL) {
    Timer__Cancel(self->_incrementTimesFiredTimer,NULL);
    a1 = extraout_x1_01;
  }
  FidelisWeapon__CleanUpDestructibleTweens(self,a1);
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b306a0 Wilson.Objects.Weapons.FidelisWeapon$$.ctor
void FidelisWeapon___ctor(FidelisWeapon *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  Weapon_c *pVVar3;
  List_float *self_00;
  void *extraout_x1;
  if ((bRam0000000008651a65 & 1) == 0) {
    bRam0000000008651a65 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _List_float__TypeInfo;
  self->_boltRadius = 8.0;
  self->_projectileScale = 1.0;
  self->_explosionRadius = 8.0;
  self->_boltOriginYOffset = 0.1;
  self->_startingAngle = 45.0;
  self->_defaultAngleSpacing = 15.0;
  self_00 = (List_float *)object_new(uVar2,a1);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  self->Angles = self_00;
  pVVar3 = Weapon_TypeInfo;
  self->_miracleAmountModifier = 6;
  self->_miracleCooldownModifier = 0.5;
  self->_destructibleArcAngle = 90.0;
  self->_destructibleSpawnAnimationLength = 0.5;
  self->_miracleChance = 0.05;
  iVar1 = *(int *)&pVVar3->field_0xe4;
  self->_destructibleSpawnChance = 0.1;
  self->_destructiblesRadius = 1.0;
  self->_maxDestructibles = 5;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b2fde0 Wilson.Objects.Weapons.FidelisWeapon$$<Fire>g__ShouldSpawnDestructible|48_1
bool FidelisWeapon___Fire_g__ShouldSpawnDestructible_48_1
               (FidelisWeapon *self,void *a1,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  pVVar2 = self->Owner;
  if (pVVar2 != NULL) {
    fVar5 = self->_destructibleSpawnChance;
    fVar3 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    if (*(int *)a1 < self->_maxDestructibles) {
      fVar4 = Random__get_value(NULL);
      bVar1 = fVar4 < fVar5 * fVar3;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 07b307b0 Wilson.Objects.Weapons.FidelisWeapon$$<Fire>b__48_0
void FidelisWeapon___Fire_b__48_0(FidelisWeapon *self,void *a1)
{
  self->_timesFired = self->_timesFired + 1;
  return;
}
//@@ 07b2c438 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_MaxRangeCap
float DuellingPistolsWeapon__get_MaxRangeCap
                (DuellingPistolsWeapon *self,void *a1)
{
  return self->MaxRangeCap;
}
//@@ 07b2c440 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_MaxRangeCap
void DuellingPistolsWeapon__set_MaxRangeCap
               (DuellingPistolsWeapon *self,float value,void *a2)
{
  self->MaxRangeCap = value;
  return;
}
//@@ 07b2c448 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_YPositionOffset
float DuellingPistolsWeapon__get_YPositionOffset
                (DuellingPistolsWeapon *self,void *a1)
{
  return self->YPositionOffset;
}
//@@ 07b2c450 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_YPositionOffset
void DuellingPistolsWeapon__set_YPositionOffset
               (DuellingPistolsWeapon *self,float value,void *a2)
{
  self->YPositionOffset = value;
  return;
}
//@@ 07b2c458 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_RadiusOverTime
UnityEngine_Vector2
DuellingPistolsWeapon__get_RadiusOverTime
          (DuellingPistolsWeapon *self,void *a1)
{
  return self->RadiusOverTime;
}
//@@ 07b2c464 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_RadiusOverTime
void DuellingPistolsWeapon__set_RadiusOverTime
               (DuellingPistolsWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->RadiusOverTime).x = value.x;
  (self->RadiusOverTime).y = value.y;
  return;
}
//@@ 07b2c470 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_RangeToRadiusScaleFactor
float DuellingPistolsWeapon__get_RangeToRadiusScaleFactor
                (DuellingPistolsWeapon *self,void *a1)
{
  return self->RangeToRadiusScaleFactor;
}
//@@ 07b2c478 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_RangeToRadiusScaleFactor
void DuellingPistolsWeapon__set_RangeToRadiusScaleFactor
               (DuellingPistolsWeapon *self,float value,void *a2)
{
  self->RangeToRadiusScaleFactor = value;
  return;
}
//@@ 07b2c480 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_SpreadToRangeFactor
UnityEngine_Vector2
DuellingPistolsWeapon__get_SpreadToRangeFactor
          (DuellingPistolsWeapon *self,void *a1)
{
  return self->SpreadToRangeFactor;
}
//@@ 07b2c48c Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_SpreadToRangeFactor
void DuellingPistolsWeapon__set_SpreadToRangeFactor
               (DuellingPistolsWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->SpreadToRangeFactor).x = value.x;
  (self->SpreadToRangeFactor).y = value.y;
  return;
}
//@@ 07b2c498 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_DamageRollOff
UnityEngine_Vector2
DuellingPistolsWeapon__get_DamageRollOff
          (DuellingPistolsWeapon *self,void *a1)
{
  return self->DamageRollOff;
}
//@@ 07b2c4a4 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_DamageRollOff
void DuellingPistolsWeapon__set_DamageRollOff
               (DuellingPistolsWeapon *self,UnityEngine_Vector2 value,
               void *a2)
{
  (self->DamageRollOff).x = value.x;
  (self->DamageRollOff).y = value.y;
  return;
}
//@@ 07b2c4b0 Wilson.Objects.Weapons.DuellingPistolsWeapon$$get_GuaranteeCritDuration
float DuellingPistolsWeapon__get_GuaranteeCritDuration
                (DuellingPistolsWeapon *self,void *a1)
{
  return self->GuaranteeCritDuration;
}
//@@ 07b2c4b8 Wilson.Objects.Weapons.DuellingPistolsWeapon$$set_GuaranteeCritDuration
void DuellingPistolsWeapon__set_GuaranteeCritDuration
               (DuellingPistolsWeapon *self,float value,void *a2)
{
  self->GuaranteeCritDuration = value;
  return;
}
//@@ 07b2c4c0 Wilson.Objects.Weapons.DuellingPistolsWeapon$$InitWeapon
void DuellingPistolsWeapon__InitWeapon
               (DuellingPistolsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  Factory *self_02;
  Projectile *projectilePrefab;
  PhysicsGroup *object2;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x30;
  if (self->fragmentProjectilePool != NULL) {
    return;
  }
  projectilePrefab = self->fragmentProjectile;
  pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
  BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
  if (pVVar1 != NULL) {
    pVVar1->IsUncapped = true;
    pVVar1->UpperLimit = 100;
    self->fragmentProjectilePool = pVVar1;
    self->CanCrit = true;
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((((pVVar2 != NULL) &&
         (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
        (pPVar3->physics != NULL)) &&
       (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL
       )) {
      self_02 = (Factory *)pPVar3->physics->add;
      pVVar1 = self->fragmentProjectilePool;
      object2 = pVVar2->Enemies;
      self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (self_00,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
      if ((self_02 != NULL) &&
         (self_01 = Factory__overlap(self_02,pVVar1,object2,self_00,NULL,
                                     NULL,NULL), self_01 != NULL
         )) {
        Collider__setName(self_01,_STR__DuelingPistolFragment_Enemies_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b2c65c Wilson.Objects.Weapons.DuellingPistolsWeapon$$Cleanup
void DuellingPistolsWeapon__Cleanup(DuellingPistolsWeapon *self,void *a1)
{
  if (self->fragmentProjectilePool != NULL) {
    BulletPool__Cleanup(self->fragmentProjectilePool,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b2c684 Wilson.Objects.Weapons.DuellingPistolsWeapon$$Fire
void DuellingPistolsWeapon__Fire
               (DuellingPistolsWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  void *a1;
  void *a1_00;
  float fVar2;
  float fVar3;
  if (self->excludedEnemyControllers != NULL) {
    HashSet_object___Clear(self->excludedEnemyControllers,_MI_HashSet_EnemyController__Clear__);
    DuellingPistolsWeapon___Fire_g__Burst_38_0(self,a1);
    DuellingPistolsWeapon___Fire_g__Burst_38_0(self,a1_00);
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
  }
  throw_null();
}
//@@ 07b2ca94 Wilson.Objects.Weapons.DuellingPistolsWeapon$$OnDestroy
void DuellingPistolsWeapon__OnDestroy(DuellingPistolsWeapon *self,void *a1)
{
  if (self->fragmentProjectilePool != NULL) {
    BulletPool__Destroy(self->fragmentProjectilePool,NULL);
  }
  self->fragmentProjectilePool = NULL;
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 07b2cacc Wilson.Objects.Weapons.DuellingPistolsWeapon$$GetFiringAnimation
int DuellingPistolsWeapon__GetFiringAnimation
              (DuellingPistolsWeapon *self,void *a1)
{
  return 3;
}
//@@ 07b2cad4 Wilson.Objects.Weapons.DuellingPistolsWeapon$$CritMul
float DuellingPistolsWeapon__CritMul
                (DuellingPistolsWeapon *self,
                DuellingPistolsProjectile *projectile,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar2 = 1.0;
  if (self->CanCrit != false) {
    fVar2 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    if (projectile == NULL)
    goto LAB_07b2cbcc;
    if (projectile->guaranteeCrit == false) {
      if (self->_currentWeaponData == NULL)
      goto LAB_07b2cbcc;
      fVar5 = self->_currentWeaponData->critChance;
      fVar3 = DuellingPistolsProjectile__get_FragmentIndexFactor(projectile,NULL);
      pVVar1 = self->Owner;
      if (pVVar1 == NULL)
      goto LAB_07b2cbcc;
      fVar4 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
      if ((fVar5 / fVar3) * fVar4 <= fVar2) {
        return 1.0;
      }
    }
    if (self->_currentWeaponData == NULL) {
LAB_07b2cbcc:
      throw_null();
    }
    fVar2 = self->_currentWeaponData->critMul;
    if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar2 = fVar2 * ArcanaManager_TypeInfo->statics->CritMul;
  }
  return fVar2;
}
//@@ 07b2cbd0 Wilson.Objects.Weapons.DuellingPistolsWeapon$$OnBulletOverlapsEnemy
bool DuellingPistolsWeapon__OnBulletOverlapsEnemy
               (DuellingPistolsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *spawnFromTarget;
  DuellingPistolsProjectile *projectile;
  KeywordManager *self_00;
  UnityEngine_Transform *pUVar4;
  DuellingPistolsProjectile *self_01;
  CharacterController *pVVar5;
  void *a2;
  long lVar6;
  GameManager *pVVar7;
  ulong uVar8;
  int *piVar9;
  int index;
  BulletPool *self_02;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector2 UVar17;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_07b2ccd4;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b2ccd4:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (spawnFromTarget =
             GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       spawnFromTarget != NULL)) {
      if (spawnFromTarget->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar6 = *(long *)second;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
              goto LAB_07b2cd58;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b2cd58:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (projectile = GameObject__GetComponent_object_
                                   (pUVar3,_MI_GetComponent_DuellingPistolsProjectile___),
           projectile != NULL)) {
          a2 = projectile->klass->mi_HasAlreadyHitObject;
          uVar8 = (*projectile->klass->vt_HasAlreadyHitObject)(projectile,spawnFromTarget);
          if ((uVar8 & 1) != 0) {
            return false;
          }
          fVar11 = DuellingPistolsWeapon__CritMul(self,projectile,a2);
          fVar12 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          pVVar7 = GM_TypeInfo->statics->Core;
          if ((pVVar7 != NULL) &&
             (self_00 = pVVar7->_keywordManager, self_00 != NULL))
          {
            fVar12 = fVar11 * fVar12 * projectile->DamageFactor;
            bVar1 = KeywordManager__DoesEnemyMatchAnyKeywords
                              (self_00,self->keywordDamageBonus,spawnFromTarget->_enemyType,false,
                               NULL);
            if (bVar1) {
              fVar12 = fVar12 * self->targetKeyWordDamageBonus;
            }
            if (self->_currentWeaponData != NULL) {
              if ((self->_currentWeaponData->critMul <= fVar11) && (0 < self->fragmentsPerCrit)) {
                iVar10 = 0;
                do {
                  if (projectile->IsFragment == false) {
                    index = 1;
                  }
                  else {
                    index = projectile->_indexInWeapon + 1;
                  }
                  fVar11 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
                  fVar13 = (float)func_0x07bc6030(0x3f800000,index);
                  if (fVar11 / fVar13 <= 0.0) break;
                  self_02 = self->fragmentProjectilePool;
                  pUVar4 = Component__get_transform
                                     ((UnityEngine_Component *)spawnFromTarget,NULL);
                  if (pUVar4 == NULL) goto LAB_07b2d11c;
                  UVar15 = Transform__get_position(pUVar4,NULL);
                  pUVar4 = Component__get_transform
                                     ((UnityEngine_Component *)spawnFromTarget,NULL);
                  if (pUVar4 == NULL) goto LAB_07b2d11c;
                  UVar16 = Transform__get_position(pUVar4,NULL);
                  if (self_02 == NULL)
                  goto LAB_07b2d11c;
                  self_01 = (DuellingPistolsProjectile *)
                            BulletPool__SpawnAt(self_02,UVar15.x,UVar16.y,
                                                (Weapon *)self,
                                                index,NULL);
                  if (self_01 != NULL) {
                    if (((byte)self_01->klass->field_0x130 <
                         (byte)DuellingPistolsProjectile_TypeInfo->field_0x130) ||
                       (*(DuellingPistolsProjectile_c **)
                         (*(long *)&self_01->klass->field_0xc8 +
                          (ulong)(byte)DuellingPistolsProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                        DuellingPistolsProjectile_TypeInfo)) {
                      throw_cast(self_01);
                    }
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar1 = Object__op_Inequality
                                    ((UnityEngine_Object *)self_01,NULL,
                                     NULL);
                  if (bVar1) {
                    if (projectile->body == NULL) goto LAB_07b2d11c;
                    UVar17 = VectorUtils__ToVector2(projectile->body->_velocity,NULL);
                    fVar13 = UVar17.y;
                    fVar11 = UVar17.x;
                    if (cRam000000000862ef6c == '\0') {
                      cRam000000000862ef6c = '\x01';
                    }
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    fVar14 = SQRT(fVar11 * fVar11 + fVar13 * fVar13);
                    if (fVar14 <= 1e-05) {
                      if (cRam000000000862ef70 == '\0') {
                        cRam000000000862ef70 = '\x01';
                      }
                      fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
                      fVar13 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
                    }
                    else {
                      fVar11 = fVar11 / fVar14;
                      fVar13 = fVar13 / fVar14;
                    }
                    fVar14 = Random__Range(-self->fragmentShatterAngle,self->fragmentShatterAngle,
                                           NULL);
                    if (self_01 == NULL)
                    goto LAB_07b2d11c;
                    fVar11 = (float)func_0x07bc5d20(fVar13,fVar11);
                    DuellingPistolsProjectile__InitAsFragment
                              (self_01,fVar14 * 0.017453292 + fVar11,spawnFromTarget,NULL);
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < self->fragmentsPerCrit);
              }
              Weapon__DealDamage((Weapon *)self,spawnFromTarget,
                                 fVar12,NULL);
              fVar11 = (float)(*self->klass->vt_GetChanceFromArray)
                                        (self,self->klass->mi_GetChanceFromArray);
              pVVar5 = self->Owner;
              if (pVVar5 != NULL) {
                fVar12 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
                if (fVar12 <= fVar11) {
                  return false;
                }
                fVar11 = self->vulnerableDuration;
                if (*(int *)&VulnerableStatusEffect_TypeInfo->field_0xe4 == 0) {
                }
                VulnerableStatusEffect__MakeData
                          ((StatusEffectData *)auStack_b0,fVar11,-2.0,
                           0.5,NULL);
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                }
                auStack_d0._8_8_ = auStack_b0._8_8_;
                auStack_d0._0_8_ = auStack_b0._0_8_;
                auStack_d0._24_8_ = auStack_b0._24_8_;
                auStack_d0._16_8_ = auStack_b0._16_8_;
                StatusEffectHelper__AddOrUpdateStatusEffect
                          (spawnFromTarget,self,
                           (StatusEffectData *)auStack_d0,NULL,
                           false,NULL);
                return false;
              }
            }
          }
        }
      }
    }
  }
LAB_07b2d11c:
  throw_null();
}
//@@ 07b2d128 Wilson.Objects.Weapons.DuellingPistolsWeapon$$.ctor
void DuellingPistolsWeapon___ctor(DuellingPistolsWeapon *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  Array_int *array;
  void *extraout_x1;
  if ((bRam0000000008651a41 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__B74894B388D8896042AF81EFCDC96B01170EE5F912AD7F10676A2AF77B7794C8
                 );
    bRam0000000008651a41 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_EnemyController__TypeInfo;
  self->MaxRangeCap = 40.0;
  self->YPositionOffset = 0.16;
  (self->RadiusOverTime).x = 20.0;
  (self->RadiusOverTime).y = 8.0;
  self->RangeToRadiusScaleFactor = 2.5;
  (self->DamageRollOff).x = 0.125;
  (self->DamageRollOff).y = 1.0;
  (self->SpreadToRangeFactor).x = 2.5;
  (self->SpreadToRangeFactor).y = 3.75;
  self->fragmentsPerCrit = 2;
  self->targetKeyWordDamageBonus = 2.0;
  self->GuaranteeCritDuration = 0.1;
  self->vulnerableDuration = 1000.0;
  self->fragmentShatterAngle = 45.0;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,1,_MI_HashSet_EnemyController___ctor__);
  self->excludedEnemyControllers = self_00;
  array = (Array_int *)func_0x03688194(_KeywordType___TypeInfo,4);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__B74894B388D8896042AF81EFCDC96B01170EE5F912AD7F10676A2AF77B7794C8
             ,NULL);
  self->keywordDamageBonus = array;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b2c790 Wilson.Objects.Weapons.DuellingPistolsWeapon$$<Fire>g__Burst|38_0
void DuellingPistolsWeapon___Fire_g__Burst_38_0
               (DuellingPistolsWeapon *self,void *a1)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Transform *pUVar2;
  CharacterController *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  void *pvVar4;
  Stage *self_03;
  undefined8 *puVar5;
  int index;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 queryPos;
  UnityEngine_Vector2 UVar8;
  if ((bRam0000000008651a42 & 1) == 0) {
    bRam0000000008651a42 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass38_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if ((self->_gameMan != NULL) &&
       (self->Owner != NULL)) {
      self_03 = self->_gameMan->_stage;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL);
      if ((pUVar2 != NULL) &&
         (queryPos = Transform__get_position(pUVar2,NULL),
         self_03 != NULL)) {
        pvVar4 = NULL;
        self_01 = (CharacterController *)
                  Stage__FindClosestEnemy
                            (self_03,queryPos,false,3.4028235e+38,self->excludedEnemyControllers,
                             false,NULL);
        if (self->excludedEnemyControllers != NULL) {
          HashSet_object___Add
                    (self->excludedEnemyControllers,self_01,_MI_HashSet_EnemyController__Add__);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)self_01,NULL,NULL);
          if (!bVar1) {
            self_01 = self->Owner;
          }
          if (self_01 != NULL) {
            pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
            puVar5 = (undefined8 *)((long)self_00 + 0x10);
            *puVar5 = pUVar2;
            fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
            if (1.0 < fVar6) {
              UVar8 = Weapon__get_PlayerPos
                                ((Weapon *)self,NULL);
              DuellingPistolsWeapon___Fire_g__FireProjectile_38_1
                        (self,UVar8,0,(UnityEngine_Transform *)*puVar5,pvVar4);
              fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
              if (1.0 < fVar6) {
                fVar6 = 1.0;
                index = 1;
                do {
                  fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                           (self,self->klass->mi_get_RepeatInterval);
                  if (fVar6 * fVar7 <= 0.0) {
                    UVar8 = Weapon__get_PlayerPos
                                      ((Weapon *)self,NULL);
                    DuellingPistolsWeapon___Fire_g__FireProjectile_38_1
                              (self,UVar8,index,(UnityEngine_Transform *)*puVar5,pvVar4);
                  }
                  else {
                    pvVar4 = (void *)object_new(___c__DisplayClass38_1_TypeInfo);
                    Object___ctor(pvVar4,NULL);
                    if (pvVar4 == NULL) goto LAB_07b2ca90;
                    *(undefined8 *)((long)pvVar4 + 0x18) = self_00;
                    *(int *)((long)pvVar4 + 0x10) = index;
                    fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                             (self,self->klass->mi_get_RepeatInterval);
                    self_02 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_02,pvVar4,(int)_MI___c__DisplayClass38_1__Fire_b__2__,
                                  NULL);
                    pvVar4 = NULL;
                    pVVar3 = TimerHelper__RegisterMillis
                                       (fVar6 * fVar7,self_02,NULL,false,false,
                                        NULL,0,NULL);
                    self->_lastShotTimer = pVVar3;
                  }
                  index = index + 1;
                  fVar7 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
                  fVar6 = (float)index;
                } while (fVar6 < fVar7);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_07b2ca90:
  throw_null();
}
//@@ 07b2d28c Wilson.Objects.Weapons.DuellingPistolsWeapon$$<Fire>g__FireProjectile|38_1
void DuellingPistolsWeapon___Fire_g__FireProjectile_38_1
               (DuellingPistolsWeapon *self,UnityEngine_Vector2 pos,int index
               ,UnityEngine_Transform *target,void *a4)
{
  bool bVar1;
  DuellingPistolsProjectile *self_00;
  self_00 = (DuellingPistolsProjectile *)
            (*self->klass->vt_FireOneProjectile)
                      (pos.x,pos.y,self,index,target,0,self->klass->mi_FireOneProjectile);
  if (self_00 != NULL) {
    if ((byte)DuellingPistolsProjectile_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
    {
      if (*(DuellingPistolsProjectile_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)DuellingPistolsProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          DuellingPistolsProjectile_TypeInfo) {
        self_00 = NULL;
      }
      goto LAB_07b2d34c;
    }
  }
  self_00 = NULL;
LAB_07b2d34c:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (!bVar1) {
    return;
  }
  if (self_00 == NULL) {
    throw_null();
  }
  DuellingPistolsProjectile__Init(self_00,NULL);
  return;
}
//@@ 0739d8a4 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_TrackedCharacter
CharacterController *
CondemnorBoltgunWeapon__get_TrackedCharacter
          (CondemnorBoltgunWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  return pVVar1;
}
//@@ 0739d8ac Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_ReticleTransform
UnityEngine_Transform *
CondemnorBoltgunWeapon__get_ReticleTransform
          (CondemnorBoltgunWeapon *self,void *a1)
{
  return self->ReticleTransform;
}
//@@ 0739d8b4 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$set_ReticleTransform
void CondemnorBoltgunWeapon__set_ReticleTransform
               (CondemnorBoltgunWeapon *self,UnityEngine_Transform *value,
               void *a2)
{
  self->ReticleTransform = value;
  return;
}
//@@ 0739d8c4 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_BoltRadius
float CondemnorBoltgunWeapon__get_BoltRadius
                (CondemnorBoltgunWeapon *self,void *a1)
{
  return self->_defaultBoltRadius;
}
//@@ 0739d8cc Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_MaxBoltRange
float CondemnorBoltgunWeapon__get_MaxBoltRange
                (CondemnorBoltgunWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_defaultBoltTravelRange;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return fVar2 * fVar1;
}
//@@ 0739d8f8 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_BoltSpeed
float CondemnorBoltgunWeapon__get_BoltSpeed
                (CondemnorBoltgunWeapon *self,void *a1)
{
  return self->_defaultBoltTravelSpeed;
}
//@@ 0739d900 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_BoltTargetPosition
UnityEngine_Vector2
CondemnorBoltgunWeapon__get_BoltTargetPosition
          (CondemnorBoltgunWeapon *self,void *a1)
{
  return self->_boltTargetPosition;
}
//@@ 0739d90c Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_DotDamage
float CondemnorBoltgunWeapon__get_DotDamage
                (CondemnorBoltgunWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  return fVar1 * self->_dotDamageFactor;
}
//@@ 0739d934 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_DotDuration
float CondemnorBoltgunWeapon__get_DotDuration
                (CondemnorBoltgunWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1 * self->_dotDurationFactor;
}
//@@ 0739d95c Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$InitWeapon
void CondemnorBoltgunWeapon__InitWeapon
               (CondemnorBoltgunWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *a1;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_projectilePool != NULL) {
    self->_projectilePool->IsUncapped = true;
    self->CanCrit = true;
    Weapon__set_Penetrating((Weapon *)self,0xffff,NULL);
    CondemnorBoltgunWeapon__CreateReticle(self,a1);
    return;
  }
  throw_null();
}
//@@ 0739daa4 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$ResetFiringTimer
void CondemnorBoltgunWeapon__ResetFiringTimer
               (CondemnorBoltgunWeapon *self,void *a1)
{
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
    return;
  }
  return;
}
//@@ 0739dab8 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$InternalUpdate
void CondemnorBoltgunWeapon__InternalUpdate
               (CondemnorBoltgunWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *self_00;
  void *a1_00;
  void *pvVar2;
  void *a1_01;
  code *pcVar3;
  float fVar4;
  float fVar5;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  CondemnorBoltgunWeapon__UpdateReticle(self,a1_00);
  fVar4 = PauseSystem__get_DeltaTimeMillis(NULL);
  self_00 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (self_00 == NULL) {
    throw_null();
  }
  fVar5 = CharacterController__get_FrameWalk(self_00,NULL);
  pcVar3 = self->klass->vt_PInterval;
  pvVar2 = self->klass->mi_PInterval;
  fVar5 = self->TotalTime +
          fVar4 * self->_intervalTimeFactor + fVar4 * fVar5 * self->_intervalMovementFactor;
  self->TotalTime = fVar5;
  fVar4 = (float)(*pcVar3)(self,pvVar2);
  if ((fVar4 <= fVar5) && (bVar1 = CondemnorBoltgunWeapon__get_IsCharacterMoving(self,a1_01), bVar1)
     ) {
    self->TotalTime = 0.0;
    (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
    return;
  }
  return;
}
//@@ 0739e164 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$get_IsCharacterMoving
bool CondemnorBoltgunWeapon__get_IsCharacterMoving
               (CondemnorBoltgunWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar1 != NULL) {
    return 0.0 < pVVar1->_walked;
  }
  throw_null();
}
//@@ 0739e18c Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$FireOneProjectile
Projectile *
CondemnorBoltgunWeapon__FireOneProjectile
          (CondemnorBoltgunWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  bVar1 = CondemnorBoltgunWeapon__get_IsCharacterMoving(self,(void *)(ulong)(uint)index);
  if (bVar1) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 0739e204 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$OnBulletOverlapsEnemy
bool CondemnorBoltgunWeapon__OnBulletOverlapsEnemy
               (CondemnorBoltgunWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  EnemyController *other;
  CondemnorBoltgunProjectile *projectile;
  void *a2;
  undefined *a2_00;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  if (first != NULL) {
    lVar7 = *(long *)first;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_0739e2b4;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739e2b4:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if ((pUVar6 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (other->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar7 = *(long *)second;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
              goto LAB_0739e338;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739e338:
        pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
        if ((pUVar6 != NULL) &&
           (projectile = GameObject__GetComponent_object_
                                   (pUVar6,_MI_GetComponent_CondemnorBoltgunProjectile___),
           projectile != NULL)) {
          a2 = projectile->klass->mi_HasAlreadyHitObject;
          uVar8 = (*projectile->klass->vt_HasAlreadyHitObject)(projectile,other);
          if ((uVar8 & 1) != 0) {
            return false;
          }
          if (projectile->IsYeeted == false) {
            fVar13 = 1.0;
          }
          else {
            fVar13 = projectile->_lifetimeMs * 0.001 + 1.0;
          }
          fVar10 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          fVar11 = CondemnorBoltgunWeapon__CalcCritMulWithDistanceIncluded(self,projectile,a2);
          fVar11 = fVar13 * fVar10 * fVar11;
          if (projectile->IsYeeted == false) {
            uVar12 = 0;
          }
          else {
            uVar12 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
          }
          other->lastDamageTaken = fVar11;
          iVar3 = Weapon__get_VfxType((Weapon *)self,NULL);
          iVar1 = self->_equipmentType;
          iVar4 = Weapon__get_DamageType
                            ((Weapon *)self,NULL);
          (*other->klass->vt_GetDamaged)
                    (fVar11,uVar12,other,iVar3,iVar1,1,iVar4,other->klass->mi_GetDamaged);
          Weapon__TrackDamage((Weapon *)self,other->lastDamageTaken
                              ,NULL);
          if (other->IsDead != false) {
            return false;
          }
          a2_00 = &UNK_00000001;
          bVar2 = Weapon__CheckEffectChance
                            ((Weapon *)self,true,-1.0,true,
                             NULL);
          if (!bVar2) {
            return false;
          }
          CondemnorBoltgunWeapon__ApplyDoT(self,other,a2_00);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739e4a0 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$CalcCritMulWithDistanceIncluded
float CondemnorBoltgunWeapon__CalcCritMulWithDistanceIncluded
                (CondemnorBoltgunWeapon *self,
                CondemnorBoltgunProjectile *projectile,void *a2)
{
  int iVar1;
  int iVar2;
  List_float *self_00;
  void *pvVar3;
  CharacterController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Keyframe UStack_7c;
  UnityEngine_Keyframe UStack_60;
  UStack_60.m_Time = 0.0;
  UStack_60.m_Value = 0.0;
  UStack_60.m_InTangent = 0.0;
  UStack_60.m_OutTangent = 0.0;
  UStack_60.m_OutWeight = 0.0;
  UStack_60.m_WeightedMode = 0;
  UStack_60.m_InWeight = 0.0;
  if (self->CanCrit == false) {
    return 1.0;
  }
  self_00 = self->_critChancesArray;
  if (self_00 != NULL) {
    iVar1 = self_00->_size;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = self->_critIndex / iVar1;
    }
    fVar5 = List_float___get_Item
                      (self_00,self->_critIndex - iVar2 * iVar1,_MI_List_float__get_Item__);
    self->_critIndex = self->_critIndex + 1;
    if ((self->_critChanceOnDistanceTravelled != NULL) &&
       (pvVar3 = AnimationCurve__get_keys(self->_critChanceOnDistanceTravelled,NULL),
       pvVar3 != NULL)) {
      if (*(int *)((long)pvVar3 + 0x18) == 0) {
        fVar6 = 1.0;
      }
      else {
        if (self->_critChanceOnDistanceTravelled == NULL)
        goto LAB_0739e6a8;
        pvVar3 = AnimationCurve__get_keys(self->_critChanceOnDistanceTravelled,NULL);
        Enumerable__Last_Keyframe_(&UStack_7c,pvVar3,_MI_Last_Keyframe___);
        UStack_60.m_InTangent = UStack_7c.m_InTangent;
        UStack_60.m_Time = UStack_7c.m_Time;
        UStack_60.m_Value = UStack_7c.m_Value;
        UStack_60.m_InWeight = UStack_7c.m_InWeight;
        UStack_60.m_OutWeight = UStack_7c.m_OutWeight;
        UStack_60.m_OutTangent = UStack_7c.m_OutTangent;
        UStack_60.m_WeightedMode = UStack_7c.m_WeightedMode;
        fVar6 = Keyframe__get_time(&UStack_60,NULL);
        if (projectile == NULL)
        goto LAB_0739e6a8;
        fVar7 = CondemnorBoltgunProjectile__CalcDistTraveled(projectile,NULL);
        fVar9 = self->_defaultBoltTravelRange;
        fVar8 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
        if (self->_critChanceOnDistanceTravelled == NULL)
        goto LAB_0739e6a8;
        fVar6 = AnimationCurve__Evaluate
                          (self->_critChanceOnDistanceTravelled,fVar6 * (fVar7 / (fVar9 * fVar8)),
                           NULL);
      }
      if ((self->_currentWeaponData != NULL) &&
         (pVVar4 = self->Owner,
         pVVar4 != NULL)) {
        fVar8 = self->_currentWeaponData->critChance;
        fVar7 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
        pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if (pVVar4 != NULL) {
          if ((pVVar4->AlwaysCrit != false) || (fVar9 = 1.0, fVar5 < fVar6 * fVar8 * fVar7)) {
            if (self->_currentWeaponData == NULL)
            goto LAB_0739e6a8;
            fVar9 = self->_currentWeaponData->critMul;
            if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
            }
            fVar9 = fVar9 * ArcanaManager_TypeInfo->statics->CritMul;
          }
          return fVar9;
        }
      }
    }
  }
LAB_0739e6a8:
  throw_null();
}
//@@ 0739d9a0 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$CreateReticle
void CondemnorBoltgunWeapon__CreateReticle
               (CondemnorBoltgunWeapon *self,void *a1)
{
  Phaser_PhaserSprite *pVVar1;
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *pUVar2;
  void *a1_00;
  pVVar1 = self->_reticleSprite;
  if (pVVar1 == NULL) {
    self_00 = PhaserWorld__get_Instance(NULL);
    if (self_00 == NULL) goto LAB_0739daa0;
    pVVar1 = PhaserWorld__AddPhaserSprite
                       (self_00,(UnityEngine_Vector2)0x0,_STR__40K_VFX_Broncos_,
                        _STR__VFX_Condemnor_Target_,NULL);
    if (pVVar1 == NULL) goto LAB_0739daa0;
    pVVar1 = PhaserSprite__setName(pVVar1,_STR__VFX_Condemnor_Target_,NULL);
    self->_reticleSprite = pVVar1;
    pVVar1 = self->_reticleSprite;
    if (pVVar1 == NULL) goto LAB_0739daa0;
  }
  PhaserSprite__setScale(pVVar1,self->_defaultReticleScale,(Nullable_float)0x0,NULL);
  if (self->_reticleSprite != NULL) {
    PhaserSprite__setAlpha(self->_reticleSprite,self->_defaultReticleAlpha,NULL);
    if (self->_reticleSprite != NULL) {
      PhaserSprite__setVisible(self->_reticleSprite,true,NULL);
      if (self->_reticleSprite != NULL) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)self->_reticleSprite,NULL)
        ;
        self->ReticleTransform = pUVar2;
        CondemnorBoltgunWeapon__UpdateReticle(self,a1_00);
        return;
      }
    }
  }
LAB_0739daa0:
  throw_null();
}
//@@ 0739db74 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$UpdateReticle
void CondemnorBoltgunWeapon__UpdateReticle
               (CondemnorBoltgunWeapon *self,void *a1)
{
  char cVar1;
  long lVar2;
  bool bVar3;
  CharacterController *pVVar4;
  UnityEngine_Transform *pUVar5;
  ArcadePhysics *self_00;
  void *source;
  UnityEngine_Vector2 *pUVar6;
  GameManager *pVVar7;
  ArcadeTransform *pAVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar16;
  UnityEngine_Vector2 UVar17;
  Unity_Mathematics_float2 point2;
  UnityEngine_Color colour;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar4 == NULL) goto LAB_0739e0e4;
  UVar12 = pVVar4->_lastMovementDirection;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar9 = UVar12.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar11 = UVar12.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
  pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (9.9999994e-11 <= fVar9 * fVar9 + fVar11 * fVar11) {
    if (pVVar4 == NULL) goto LAB_0739e0e4;
    UVar12 = pVVar4->_lastMovementDirection;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar11 = UVar12.x;
    fVar13 = UVar12.y;
    fVar9 = SQRT(fVar11 * fVar11 + fVar13 * fVar13);
    if (fVar9 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      pUVar6 = *(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      goto LAB_0739dd14;
    }
    UVar12.x = fVar11 / fVar9;
    UVar12.y = fVar13 / fVar9;
  }
  else {
    if (pVVar4 == NULL) goto LAB_0739e0e4;
    pUVar6 = &pVVar4->_lastFacingDirection;
LAB_0739dd14:
    UVar12 = *pUVar6;
  }
  fVar9 = self->_defaultReticleDistance;
  pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if ((pVVar4 != NULL) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL),
     pUVar5 != NULL)) {
    UVar15 = Transform__get_position(pUVar5,NULL);
    pUVar5 = self->ReticleTransform;
    (self->ReticlePosition).z = UVar15.z + 0.0;
    (self->ReticlePosition).x = UVar12.x * fVar9 + UVar15.x;
    (self->ReticlePosition).y = UVar12.y * fVar9 + UVar15.y;
    if (pUVar5 != NULL) {
      UVar15 = Transform__get_position(pUVar5,NULL);
      fVar13 = (self->ReticlePosition).x;
      fVar14 = (self->ReticlePosition).y;
      fVar11 = Time__get_deltaTime(NULL);
      fVar11 = fVar11 * self->_reticleMoveSpeed;
      fVar9 = 1.0;
      if (fVar11 <= 1.0) {
        fVar9 = fVar11;
      }
      fVar10 = 0.0;
      if (0.0 <= fVar11) {
        fVar10 = fVar9;
      }
      value.x = UVar15.x + (fVar13 - UVar15.x) * fVar10;
      value.y = UVar15.y + (fVar14 - UVar15.y) * fVar10;
      value.z = 0.0;
      Transform__set_position(pUVar5,value,NULL);
      if (self->_reticleSprite != NULL) {
        PhaserSprite__setDepth(self->_reticleSprite,1000,NULL);
        cVar1 = cRam00000000086360fb;
        fVar9 = (self->ReticlePosition).x;
        fVar11 = (self->ReticlePosition).y;
        (self->_boltTargetPosition).x = fVar9;
        (self->_boltTargetPosition).y = fVar11;
        if (cVar1 == '\0') {
          fVar9 = (self->ReticlePosition).x;
          fVar11 = (self->ReticlePosition).y;
          cRam00000000086360fb = '\x01';
        }
        pVVar7 = GM_TypeInfo->statics->Core;
        if ((pVVar7 != NULL) &&
           (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL))
        {
          source = ArcadePhysics__OverlapCirc
                             (self_00,fVar9,fVar11,self->_snapTargettingRadius,true,false,
                              (Group *)pVVar7->Enemies,NULL);
          fVar9 = (self->_boltTargetPosition).x;
          fVar11 = (self->_boltTargetPosition).y;
          fVar13 = self->_snapTargettingRadius;
          if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
          }
          VSDebug__DrawDebugCircle
                    ((double)fVar9,(double)fVar11,(double)fVar13,
                     (UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
          bVar3 = Enumerable__Any_object_(source,_MI_Any_BaseBody___);
          if (!bVar3) {
            return;
          }
          if (source != NULL) {
            List_object___GetEnumerator(source,_MI_List_BaseBody__GetEnumerator__);
            uStack_88 = uStack_a0;
            uStack_90 = uStack_a8;
            lStack_80 = lStack_98;
            fVar9 = 3.4028235e+38;
            while (bVar3 = Enumerator_object___MoveNext
                                     ((int)&uStack_90,_MI_Enumerator_BaseBody__MoveNext__),
                  lVar2 = lStack_80, bVar3) {
              if (lStack_80 == 0) {
                throw_null();
              }
              UVar12 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(lStack_80 + 0x70),
                                           NULL);
              pVVar4 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self,NULL);
              if (pVVar4 == NULL) {
                throw_null();
              }
              pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
              if (pUVar5 == NULL) {
LAB_0739e0d8:
                throw_null();
              }
              UVar15 = Transform__get_position(pUVar5,NULL);
              UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
              if (pVVar4->body != NULL) {
                pAVar8 = pVVar4->body->_transform;
                if (pAVar8 == NULL) goto LAB_0739e0d8;
                (pAVar8->position).x = UVar16.x;
                (pAVar8->position).y = UVar16.y;
              }
              UVar17 = float2__op_Implicit(UVar16,NULL);
              if (cRam000000000862f2a4 == '\0') {
                cRam000000000862f2a4 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar11 = UVar12.y - UVar17.y;
              fVar13 = UVar12.x - UVar17.x;
              fVar11 = SQRT(fVar13 * fVar13 + fVar11 * fVar11);
              if (fVar11 <= fVar9) {
                UVar12 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(lVar2 + 0x70),NULL
                                            );
                (self->_boltTargetPosition).x = UVar12.x;
                (self->_boltTargetPosition).y = UVar12.y;
                fVar9 = fVar11;
              }
            }
            Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_BaseBody__Dispose__);
            pVVar4 = self->Owner;
            if ((pVVar4 != NULL) &&
               (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL),
               pUVar5 != NULL)) {
              UVar15 = Transform__get_position(pUVar5,NULL);
              UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
              if (pVVar4->body != NULL) {
                pAVar8 = pVVar4->body->_transform;
                if (pAVar8 == NULL) goto LAB_0739e0e4;
                (pAVar8->position).x = UVar16.x;
                (pAVar8->position).y = UVar16.y;
              }
              point2 = float2__op_Implicit(self->_boltTargetPosition,NULL);
              if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
              }
              colour.b = 0.0;
              colour.a = 1.0;
              colour.r = 1.0;
              colour.g = 0.0;
              VSDebug__DrawDebugLine(UVar16,point2,colour,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0739e0e4:
  throw_null();
}
//@@ 0739e6ac Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$ApplyDoT
void CondemnorBoltgunWeapon__ApplyDoT
               (CondemnorBoltgunWeapon *self,
               EnemyController *other,void *a2)
{
  void **ppvVar1;
  long *plVar2;
  undefined8 *puVar3;
  EnemyController_c *pVVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (other != NULL) {
    pVVar4 = other->klass;
    uVar6 = (ulong)*(ushort *)&pVVar4->field_0x12e;
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)&pVVar4->field_0xb0 + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar1 = &pVVar4->vt_Equals + (long)(*piVar7 + 7) * 2;
          goto LAB_0739e764;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    ppvVar1 = (void **)func_0x036c1bd8(other,_IStatusEffectReceptive_TypeInfo,7);
LAB_0739e764:
    plVar2 = (long *)(**ppvVar1)(other,ppvVar1[1]);
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_0739e7d0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_0739e7d0:
    uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      fVar8 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      fVar10 = self->_dotDurationFactor;
      fVar9 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
      fVar11 = self->_dotDamageFactor;
      if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BurningStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,fVar8 * fVar10,
                 fVar9 * fVar11,0.5,NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (other,self,(StatusEffectData *)auStack_70,NULL,
                 false,NULL);
    }
  }
  return;
}
//@@ 0739e8a0 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$OnDestroy
void CondemnorBoltgunWeapon__OnDestroy(CondemnorBoltgunWeapon *self,void *a1)
{
  bool bVar1;
  Phaser_PhaserSprite *x;
  Weapon__OnDestroy((Weapon *)self,NULL);
  x = self->_reticleSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_reticleSprite != NULL) {
      PhaserSprite__destroy(self->_reticleSprite,NULL);
      self->_reticleSprite = NULL;
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0739e940 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$SetVisible
void CondemnorBoltgunWeapon__SetVisible
               (CondemnorBoltgunWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL)
    goto LAB_0739ea60;
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_0739ea60;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_0739ea60;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  if (self->_reticleSprite != NULL) {
    PhaserSprite__setVisible(self->_reticleSprite,visible,NULL);
    return;
  }
LAB_0739ea60:
  throw_null();
}
//@@ 0739ea64 Wilson.Objects.Weapons.CondemnorBoltgunWeapon$$.ctor
void CondemnorBoltgunWeapon___ctor(CondemnorBoltgunWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  UnityEngine_AnimationCurve *pUVar3;
  undefined8 uVar4;
  self->_defaultReticleAlpha = 0.75;
  self->_defaultBoltRadius = 8.0;
  self->_defaultReticleDistance = 1.0;
  self->_defaultReticleScale = 1.0;
  self->_dotDamageFactor = 0.5;
  self->_dotDurationFactor = 2.0;
  self->_defaultBoltTravelRange = 3.0;
  self->_defaultBoltTravelSpeed = 2.0;
  pUVar3 = AnimationCurve__Linear(0.0,1.0,0.0,1.0,NULL);
  self->_critChanceOnDistanceTravelled = pUVar3;
  pVVar2 = Weapon_TypeInfo;
  uVar4 = NEON_fmov(0x3f800000,4);
  self->_reticleMoveSpeed = 50.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_snapTargettingRadius = (float)(int)uVar4;
  self->_intervalMovementFactor = (float)(int)((ulong)uVar4 >> 0x20);
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073ae1f8 Wilson.Objects.Weapons.GrandbladeWeapon$$get_BaseSlashRadius
float GrandbladeWeapon__get_BaseSlashRadius(GrandbladeWeapon *self,void *a1)
{
  return self->BaseSlashRadius;
}
//@@ 073ae200 Wilson.Objects.Weapons.GrandbladeWeapon$$set_BaseSlashRadius
void GrandbladeWeapon__set_BaseSlashRadius
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->BaseSlashRadius = value;
  return;
}
//@@ 073ae208 Wilson.Objects.Weapons.GrandbladeWeapon$$get_BaseFinisherRadius
float GrandbladeWeapon__get_BaseFinisherRadius
                (GrandbladeWeapon *self,void *a1)
{
  return self->BaseFinisherRadius;
}
//@@ 073ae210 Wilson.Objects.Weapons.GrandbladeWeapon$$set_BaseFinisherRadius
void GrandbladeWeapon__set_BaseFinisherRadius
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->BaseFinisherRadius = value;
  return;
}
//@@ 073ae218 Wilson.Objects.Weapons.GrandbladeWeapon$$get_BaseSlashScale
float GrandbladeWeapon__get_BaseSlashScale(GrandbladeWeapon *self,void *a1)
{
  return self->BaseSlashScale;
}
//@@ 073ae220 Wilson.Objects.Weapons.GrandbladeWeapon$$set_BaseSlashScale
void GrandbladeWeapon__set_BaseSlashScale
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->BaseSlashScale = value;
  return;
}
//@@ 073ae228 Wilson.Objects.Weapons.GrandbladeWeapon$$get_BaseFinisherScale
float GrandbladeWeapon__get_BaseFinisherScale
                (GrandbladeWeapon *self,void *a1)
{
  return self->BaseFinisherScale;
}
//@@ 073ae230 Wilson.Objects.Weapons.GrandbladeWeapon$$set_BaseFinisherScale
void GrandbladeWeapon__set_BaseFinisherScale
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->BaseFinisherScale = value;
  return;
}
//@@ 073ae238 Wilson.Objects.Weapons.GrandbladeWeapon$$get_SlashOffsetX
float GrandbladeWeapon__get_SlashOffsetX(GrandbladeWeapon *self,void *a1)
{
  return self->SlashOffsetX;
}
//@@ 073ae240 Wilson.Objects.Weapons.GrandbladeWeapon$$set_SlashOffsetX
void GrandbladeWeapon__set_SlashOffsetX
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->SlashOffsetX = value;
  return;
}
//@@ 073ae248 Wilson.Objects.Weapons.GrandbladeWeapon$$get_SlashOffsetY
float GrandbladeWeapon__get_SlashOffsetY(GrandbladeWeapon *self,void *a1)
{
  return self->SlashOffsetY;
}
//@@ 073ae250 Wilson.Objects.Weapons.GrandbladeWeapon$$set_SlashOffsetY
void GrandbladeWeapon__set_SlashOffsetY
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->SlashOffsetY = value;
  return;
}
//@@ 073ae258 Wilson.Objects.Weapons.GrandbladeWeapon$$get_ScaleInTweenDurationMs
float GrandbladeWeapon__get_ScaleInTweenDurationMs
                (GrandbladeWeapon *self,void *a1)
{
  return self->ScaleInTweenDurationMs;
}
//@@ 073ae260 Wilson.Objects.Weapons.GrandbladeWeapon$$set_ScaleInTweenDurationMs
void GrandbladeWeapon__set_ScaleInTweenDurationMs
               (GrandbladeWeapon *self,float value,void *a2)
{
  self->ScaleInTweenDurationMs = value;
  return;
}
//@@ 073ae268 Wilson.Objects.Weapons.GrandbladeWeapon$$InitWeapon
void GrandbladeWeapon__InitWeapon
               (GrandbladeWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_firingCounter = 0;
  return;
}
//@@ 073ae284 Wilson.Objects.Weapons.GrandbladeWeapon$$OnStart
void GrandbladeWeapon__OnStart(GrandbladeWeapon *self,void *a1)
{
  Projectile *projectilePrefab;
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  if (self->_finisherPool == NULL) {
    if (self->_projectileFactory != NULL) {
      projectilePrefab =
           ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x1772,NULL);
      pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
      BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
      self->_finisherPool = pVVar1;
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((((pVVar2 != NULL) &&
           (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
          (pPVar3->physics != NULL)) &&
         (pVVar2 = GM_TypeInfo->statics->Core,
         pVVar2 != NULL)) {
        pFVar6 = (Factory *)pPVar3->physics->add;
        pVVar1 = self->_finisherPool;
        pPVar7 = pVVar2->Enemies;
        pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
        if ((pFVar6 != NULL) &&
           (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                      NULL,NULL), pCVar5 != NULL
           )) {
          Collider__setName(pCVar5,_STR__Grandblade_Enemies_,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if (((pVVar2 != NULL) &&
              ((pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL &&
               (pPVar3->physics != NULL)))) &&
             (pVVar2 = GM_TypeInfo->statics->Core,
             pVVar2 != NULL)) {
            pFVar6 = (Factory *)pPVar3->physics->add;
            pVVar1 = self->_finisherPool;
            pPVar7 = GameManager__get_Destructibles(pVVar2,NULL);
            pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
            if ((pFVar6 != NULL) &&
               (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                          NULL,NULL),
               pCVar5 != NULL)) {
              Collider__setName(pCVar5,_STR__Grandblade_Destructibles_,NULL);
              goto LAB_073ae494;
            }
          }
        }
      }
    }
    throw_null();
  }
LAB_073ae494:
  Weapon__OnStart((Weapon *)self,NULL);
  return;
}
//@@ 073ae4b4 Wilson.Objects.Weapons.GrandbladeWeapon$$OnDestroy
void GrandbladeWeapon__OnDestroy(GrandbladeWeapon *self,void *a1)
{
  if (self->_finisherPool != NULL) {
    BulletPool__Destroy(self->_finisherPool,NULL);
  }
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 073ae4dc Wilson.Objects.Weapons.GrandbladeWeapon$$Cleanup
void GrandbladeWeapon__Cleanup(GrandbladeWeapon *self,void *a1)
{
  Weapon__Cleanup((Weapon *)self,NULL);
  if (self->_lastShotTimer != NULL) {
    Timer__Cancel(self->_lastShotTimer,NULL);
    return;
  }
  return;
}
//@@ 073ae508 Wilson.Objects.Weapons.GrandbladeWeapon$$Fire
void GrandbladeWeapon__Fire
               (GrandbladeWeapon *self,bool skipTriggers,void *a2)
{
  void *self_00;
  UnityEngine_Transform *pUVar1;
  void *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar2;
  void *in_x3;
  int iVar3;
  BaseBody *pBVar4;
  ArcadeTransform *pAVar5;
  int iVar6;
  int iVar7;
  bool isFinisher;
  CharacterController *pVVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 UVar13;
  UnityEngine_Vector2 UVar14;
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_073ae920;
  *(undefined8 *)((long)self_00 + 0x10) = self;
  if (3 < self->Level) {
    self->_firingCounter = self->_firingCounter + 1;
  }
  fVar9 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  iVar3 = self->_firingCounter;
  iVar7 = self->_maxFiringCounter;
  *(int *)((long)self_00 + 0x1c) = iVar3;
  if (iVar3 == iVar7) {
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar3 = self->_firingCounter;
    iVar7 = self->_maxFiringCounter;
    iVar6 = -0x80000000;
    if ((float)(int)(fVar9 + -1.0) != INFINITY) {
      iVar6 = (int)(fVar9 + -1.0);
    }
  }
  else {
    iVar6 = -1;
  }
  *(int *)((long)self_00 + 0x18) = iVar6;
  if (iVar7 <= iVar3) {
    self->_firingCounter = 0;
  }
  pVVar8 = self->Owner;
  isFinisher = 0 >= iVar6 && iVar6 != -1;
  if (0 < iVar6 || iVar6 == -1) {
    if ((pVVar8 == NULL) ||
       (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
       pUVar1 == NULL)) goto LAB_073ae920;
    UVar12 = Transform__get_position(pUVar1,NULL);
    UVar13 = float2__op_Implicit(UVar12._0_8_,NULL);
    pBVar4 = pVVar8->body;
    if (pBVar4 != NULL) goto LAB_073ae6e0;
    isFinisher = false;
  }
  else {
    if ((pVVar8 == NULL) ||
       (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
       pUVar1 == NULL)) goto LAB_073ae920;
    UVar12 = Transform__get_position(pUVar1,NULL);
    UVar13 = float2__op_Implicit(UVar12._0_8_,NULL);
    pBVar4 = pVVar8->body;
    if (pBVar4 == NULL) {
      isFinisher = true;
    }
    else {
LAB_073ae6e0:
      if (pBVar4->_transform == NULL) goto LAB_073ae920;
      pBVar4->_transform->position = UVar13;
    }
  }
  UVar14 = float2__op_Implicit(UVar13,NULL);
  GrandbladeWeapon__FireGrandbladeProjectile
            (self,UVar14,isFinisher,0,(float)*(int *)((long)self_00 + 0x1c),in_x3);
  fVar11 = 1.0;
  if (1.0 < fVar9) {
    iVar3 = 1;
    do {
      fVar10 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval)
      ;
      if (fVar11 * fVar10 <= 0.0) {
        pVVar8 = self->Owner;
        if ((pVVar8 == NULL) ||
           (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
           pUVar1 == NULL)) goto LAB_073ae920;
        UVar12 = Transform__get_position(pUVar1,NULL);
        UVar13 = float2__op_Implicit(UVar12._0_8_,NULL);
        if (pVVar8->body != NULL) {
          pAVar5 = pVVar8->body->_transform;
          if (pAVar5 == NULL) goto LAB_073ae920;
          pAVar5->position = UVar13;
        }
        UVar14 = float2__op_Implicit(UVar13,NULL);
        GrandbladeWeapon__FireGrandbladeProjectile
                  (self,UVar14,false,iVar3,(float)*(int *)((long)self_00 + 0x1c),in_x3);
      }
      else {
        self_01 = (void *)object_new(___c__DisplayClass35_1_TypeInfo);
        Object___ctor(self_01,NULL);
        if (self_01 == NULL) goto LAB_073ae920;
        *(undefined8 *)((long)self_01 + 0x18) = self_00;
        *(int *)((long)self_01 + 0x10) = iVar3;
        fVar10 = (float)(*self->klass->vt_get_RepeatInterval)
                                  (self,self->klass->mi_get_RepeatInterval);
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self_01,(int)_MI___c__DisplayClass35_1__Fire_b__0__,NULL);
        in_x3 = NULL;
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar11 * fVar10,self_02,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar2;
      }
      iVar3 = iVar3 + 1;
      fVar11 = (float)iVar3;
    } while (fVar11 < fVar9);
  }
  fVar11 = self->_lastFiringInterval;
  fVar9 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar11 - fVar9)) {
    fVar9 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar9;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar8 = self->Owner;
  if (pVVar8 != NULL) {
    (*pVVar8->klass->vt_OnWeaponFired)(pVVar8,self,pVVar8->klass->mi_OnWeaponFired);
    return;
  }
LAB_073ae920:
  throw_null();
}
//@@ 073ae92c Wilson.Objects.Weapons.GrandbladeWeapon$$FireGrandbladeProjectile
void GrandbladeWeapon__FireGrandbladeProjectile
               (GrandbladeWeapon *self,UnityEngine_Vector2 pos,
               bool isFinisher,int index,float detune,void *a5)
{
  bool bVar1;
  GrandbladeProjectile *self_00;
  if (isFinisher) {
    if (self->_finisherPool != NULL) {
      BulletPool__SpawnAt(self->_finisherPool,pos.x,pos.y,
                          (Weapon *)self,index,NULL);
      return;
    }
    goto LAB_073aea84;
  }
  if (self->_projectilePool == NULL) goto LAB_073aea84;
  self_00 = (GrandbladeProjectile *)
            BulletPool__SpawnAt(self->_projectilePool,pos.x,pos.y,
                                (Weapon *)self,index,NULL);
  if (self_00 == NULL) {
LAB_073aea00:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 < (byte)GrandbladeProjectile_TypeInfo->field_0x130)
    goto LAB_073aea00;
    if (*(GrandbladeProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)GrandbladeProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        GrandbladeProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
  if (!bVar1) {
    return;
  }
  if (self_00 != NULL) {
    GrandbladeProjectile__SetDetune(self_00,detune,NULL);
    return;
  }
LAB_073aea84:
  throw_null();
}
//@@ 073aea90 Wilson.Objects.Weapons.GrandbladeWeapon$$.ctor
void GrandbladeWeapon___ctor(GrandbladeWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e3c1 & 1) == 0) {
    bRam000000000864e3c1 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->ScaleInTweenDurationMs = 200.0;
  self->BaseSlashScale = 1.5;
  self->BaseFinisherScale = 1.5;
  self->BaseSlashRadius = 35.0;
  self->BaseFinisherRadius = 45.0;
  self->SlashOffsetX = 0.15;
  self->SlashOffsetY = 0.1;
  self->_maxFiringCounter = 4;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07427f68 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$get_ProjectileSpeedRaw
float ExecutionerShotgunProjectile__get_ProjectileSpeedRaw
                (ExecutionerShotgunProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  if ((bRam000000000864e7fc & 1) == 0) {
    bRam000000000864e7fc = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar3 = GameManager__get_ProjectileSpeed(NULL);
    return fVar2 * fVar3 * self->_speed;
  }
  throw_null(0,a1);
}
//@@ 07427ff4 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$get_ProjectileSpeed
float ExecutionerShotgunProjectile__get_ProjectileSpeed
                (ExecutionerShotgunProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  float fVar4;
  if ((bRam000000000864e7fd & 1) == 0) {
    bRam000000000864e7fd = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    fVar4 = self->_speedAddition;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar3 = GameManager__get_ProjectileSpeed(NULL);
    return (fVar2 + fVar4) * fVar3 * self->_speed;
  }
  throw_null(0,a1);
}
//@@ 07428088 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$InitProjectile
void ExecutionerShotgunProjectile__InitProjectile
               (ExecutionerShotgunProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *key;
  bool bVar1;
  System_Action *pSVar2;
  void *self_00;
  UnityEngine_SpriteRenderer *pUVar3;
  TimerSystem_Timer *pVVar4;
  ExecutionerShotgunWeapon *pWVar5;
  BaseBody *pBVar6;
  SpriteAnimation *pVVar7;
  int iVar8;
  float fVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  FrameAnimationData *pVStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  if (weapon != NULL) {
    if (((byte)ExecutionerShotgunWeapon_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130)
       && (*(ExecutionerShotgunWeapon_c **)
            (*(long *)&weapon->klass->field_0xc8 +
             (ulong)(byte)ExecutionerShotgunWeapon_TypeInfo->field_0x130 * 8 + -8) ==
           ExecutionerShotgunWeapon_TypeInfo)) {
      if (self->_defaultTrailRenderer != NULL) {
        TrailRenderer__Clear(self->_defaultTrailRenderer,NULL);
      }
      if (self->_homingTrailRenderer != NULL) {
        TrailRenderer__Clear(self->_homingTrailRenderer,NULL);
      }
      self->_trueWeapon = (ExecutionerShotgunWeapon *)weapon;
      pWVar5 = self->_trueWeapon;
      self->_inHomingState = false;
      self->_inExplodingState = false;
      self->_isCullable = false;
      self->_speedAddition = 0.0;
      if (pWVar5 != NULL) {
        self->_timeSinceLastTargetPick = pWVar5->DelayBeforePickingNewTarget;
        iVar8 = (self->_colliderOffset).m_X;
        self->_spawnPosition = pWVar5->ProjectileSpawnPosition;
        fVar9 = pWVar5->ProjectileCollisionRadius;
        pBVar6 = self->body;
        uStack_50 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_50,(float)iVar8 - fVar9,_MI_Nullable_float___ctor__);
        if (self->_trueWeapon != NULL) {
          uStack_58 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_58,
                     (float)(self->_colliderOffset).m_Y -
                     self->_trueWeapon->ProjectileCollisionRadius,_MI_Nullable_float___ctor__);
          if (pBVar6 != NULL) {
            (*pBVar6->klass->vt_setCircle)
                      (fVar9,pBVar6,uStack_50,uStack_58,0,pBVar6->klass->mi_setCircle);
            if (self->_bulletAnimation != NULL) {
              BaseSpriteAnimation__Stop
                        ((BaseSpriteAnimation *)self->_bulletAnimation,
                         NULL);
              pVVar7 = self->_bulletAnimation;
              pSVar2 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar2,self,(int)_MI_OnBulletHomingAnimComplete__,NULL);
              key = _STR__Homing_;
              if (pVVar7 != NULL) {
                if (cRam0000000008647432 == '\0') {
                  cRam0000000008647432 = '\x01';
                }
                self_00 = pVVar7->_animations;
                pVStack_48 = NULL;
                if (self_00 != NULL) {
                  bVar1 = Dictionary_object__object___TryGetValue
                                    (self_00,key,&pVStack_48,
                                     _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                  if (bVar1) {
                    if (pVStack_48 == NULL)
                    goto LAB_07428424;
                    FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar2,NULL);
                  }
                  if ((self->_sprite != NULL) &&
                     (pUVar3 = ArcadeSprite__get_Rend(self->_sprite,NULL),
                     pUVar3 != NULL)) {
                    SpriteRenderer__set_sprite(pUVar3,self->_bulletDefaultSprite,NULL);
                    if (self->_sprite != NULL) {
                      ArcadeSprite__setAlpha(self->_sprite,1.0,NULL);
                      pUVar3 = self->_explodeRenderer;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetAlpha(pUVar3,0.0,NULL);
                      if (self->_previousTargets != NULL) {
                        HashSet_object___Clear
                                  (self->_previousTargets,_MI_HashSet_EnemyController__Clear__);
                      }
                      if (self->_despawnTimer != NULL
                         ) {
                        Timer__Cancel(self->_despawnTimer,NULL);
                      }
                      if (self->_trueWeapon !=
                          NULL) {
                        fVar9 = ExecutionerShotgunWeapon__get_ExpirationDuration
                                          (self->_trueWeapon,NULL);
                        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar2,self,(int)_MI_Explode__,NULL);
                        pVVar4 = TimerHelper__RegisterMillis
                                           (fVar9,pSVar2,NULL,false,false,
                                            NULL,0,NULL);
                        self->_despawnTimer = pVVar4;
                        if (self->_homingTrailRenderer != NULL) {
                          TrailRenderer__set_emitting(self->_homingTrailRenderer,false,NULL);
                          if (self->_defaultTrailRenderer != NULL) {
                            TrailRenderer__set_emitting
                                      (self->_defaultTrailRenderer,true,NULL);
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
LAB_07428424:
      throw_null();
    }
  }
  return;
}
//@@ 07428428 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$InternalUpdate
void ExecutionerShotgunProjectile__InternalUpdate
               (ExecutionerShotgunProjectile *self,void *a1)
{
  int iVar1;
  void *a1_00;
  UnityEngine_TrailRenderer *pUVar2;
  float fVar3;
  float fVar4;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  fVar4 = self->_timeSinceLastTargetPick;
  fVar3 = PauseSystem__get_DeltaTimeMillis(NULL);
  self->_timeSinceLastTargetPick = fVar4 + fVar3;
  iVar1 = func_0x06ec0e78(0,self,0,0);
  ArcadeSprite__setDepth((ArcadeSprite *)self,iVar1,NULL);
  if (self->_sprite != NULL) {
    pUVar2 = self->_defaultTrailRenderer;
    iVar1 = ArcadeSprite__get_depth(self->_sprite,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(pUVar2,iVar1 + -1,NULL);
    if (self->_sprite != NULL) {
      pUVar2 = self->_defaultTrailRenderer;
      iVar1 = ArcadeSprite__get_depth(self->_sprite,NULL);
      RenderingExtensions__SetDepth(pUVar2,iVar1 + -2,NULL);
      if (self->_inExplodingState != false) {
        return;
      }
      if (self->_inHomingState != false) {
        ExecutionerShotgunProjectile__HomingMoveUpdate(self,a1_00);
        return;
      }
      ExecutionerShotgunProjectile__RegularMoveUpdate(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07428930 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$RegularMoveUpdate
void ExecutionerShotgunProjectile__RegularMoveUpdate
               (ExecutionerShotgunProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  ArcadeTransform *pAVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar6;
  if (self->_trueWeapon != NULL) {
    fVar2 = ExecutionerShotgunWeapon__get_ProjectileRange(self->_trueWeapon,NULL);
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar5 = Transform__get_position(self_00,NULL);
      v = float2__op_Implicit(UVar5._0_8_,NULL);
      if (self->body != NULL) {
        pAVar1 = self->body->_transform;
        if (pAVar1 == NULL) goto LAB_07428a34;
        pAVar1->position = v;
      }
      UVar6 = float2__op_Implicit(v,NULL);
      fVar3 = (self->_spawnPosition).x;
      fVar4 = (self->_spawnPosition).y;
      a1_00 = extraout_x1;
      if (cRam000000000862f2a4 == '\0') {
        cRam000000000862f2a4 = '\x01';
        a1_00 = extraout_x1_00;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        a1_00 = extraout_x1_01;
      }
      fVar4 = UVar6.y - fVar4;
      fVar3 = UVar6.x - fVar3;
      if (SQRT(fVar3 * fVar3 + fVar4 * fVar4) < fVar2) {
        return;
      }
      ExecutionerShotgunProjectile__SetHomingState(self,a1_00);
      return;
    }
  }
LAB_07428a34:
  throw_null();
}
//@@ 07428550 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$HomingMoveUpdate
void ExecutionerShotgunProjectile__HomingMoveUpdate
               (ExecutionerShotgunProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a1_00;
  void *a2;
  BaseBody *pBVar3;
  ArcadeTransform *pAVar4;
  PhaserScene *pPVar5;
  EnemyController *pVVar6;
  ArcadePhysics *self_00;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Quaternion value;
  if ((bRam000000000864e800 & 1) == 0) {
    bRam000000000864e800 = 1;
    a1 = extraout_x1;
  }
  pVVar6 = self->_currentTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
  if (bVar1) {
LAB_074285d4:
    self->_currentTarget = NULL;
    if (self->_trueWeapon == NULL)
    goto LAB_0742892c;
    if ((self->_timeSinceLastTargetPick < self->_trueWeapon->DelayBeforePickingNewTarget) ||
       (bVar1 = ExecutionerShotgunProjectile__TryPickTarget
                          (self,(EnemyController *)
                                &self->_currentTarget,a2), !bVar1)) {
      return;
    }
    if (self->_previousTargets == NULL) goto LAB_0742892c;
    HashSet_object___Add
              (self->_previousTargets,self->_currentTarget,_MI_HashSet_EnemyController__Add__);
    pVVar6 = self->_currentTarget;
    if (pVVar6 == NULL) goto LAB_0742892c;
  }
  else {
    pVVar6 = self->_currentTarget;
    if (pVVar6 == NULL) goto LAB_0742892c;
    if (pVVar6->IsDead != false) goto LAB_074285d4;
  }
  pBVar3 = pVVar6->body;
  if (pBVar3 == NULL) goto LAB_0742892c;
  fVar12 = (pBVar3->_center).x;
  fVar13 = (pBVar3->_center).y;
  if (self->body == NULL) {
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 == NULL) goto LAB_0742892c;
    UVar15 = Transform__get_position(pUVar2,NULL);
    fVar10 = UVar15.x;
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 == NULL) goto LAB_0742892c;
    UVar15 = Transform__get_position(pUVar2,NULL);
    fVar11 = UVar15.y;
  }
  else {
    pAVar4 = self->body->_transform;
    if (pAVar4 == NULL) goto LAB_0742892c;
    fVar10 = (pAVar4->position).x;
    fVar11 = (pAVar4->position).y;
  }
  if (cRam00000000086360f2 == '\0') {
    cRam00000000086360f2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar7 = (double)func_0x07bc5f80((double)(fVar13 - fVar11),(double)(fVar12 - fVar10));
  fVar12 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  fVar13 = ExecutionerShotgunProjectile__get_ProjectileSpeedRaw(self,a1_00);
  if ((self->_trueWeapon != NULL) &&
     (pBVar3 = self->body, pBVar3 != NULL)) {
    fVar14 = (pBVar3->_velocity).x;
    fVar11 = (pBVar3->_velocity).y;
    fVar10 = self->_trueWeapon->HomingDegreesRotPerSecond;
    if (cRam00000000086360f2 == '\0') {
      cRam00000000086360f2 = '\x01';
    }
    fVar10 = (fVar12 / fVar13) * fVar10;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar8 = (double)func_0x07bc5f80((double)fVar11,(double)fVar14);
    fVar14 = (float)dVar8 * 57.29578;
    fVar13 = PauseSystem__get_DeltaTime(NULL);
    fVar11 = (float)dVar7 * 57.29578 - fVar14;
    fVar11 = fVar11 + (float)(int)(fVar11 / 360.0) * -360.0;
    fVar12 = 360.0;
    if (fVar11 <= 360.0) {
      fVar12 = fVar11;
    }
    fVar9 = 0.0;
    if (0.0 <= fVar11) {
      fVar9 = fVar12;
    }
    fVar12 = fVar9 + -360.0;
    if (fVar9 <= 180.0) {
      fVar12 = fVar9;
    }
    fVar11 = -(fVar10 * fVar13);
    fVar10 = fVar10 * fVar13;
    bVar1 = false;
    if ((fVar11 < fVar12) && (bVar1 = false, !NAN(fVar12) && !NAN(fVar10))) {
      bVar1 = fVar12 < fVar10;
    }
    fVar13 = (float)dVar7 * 57.29578;
    if (!bVar1) {
      fVar12 = fVar14 + fVar12;
      if (0.0 <= fVar12 - fVar14) {
        fVar11 = fVar10;
      }
      fVar13 = fVar14 + fVar11;
      if (ABS(fVar12 - fVar14) <= fVar10) {
        fVar13 = fVar12;
      }
    }
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar5 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (pPVar5 != NULL) {
      self_00 = pPVar5->physics;
      fVar12 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                (self,self->klass->mi_get_ProjectileSpeed);
      if ((self->body != NULL) && (self_00 != NULL)) {
        ArcadePhysics__velocityFromRotation
                  (self_00,fVar13 * 0.017453292,fVar12,&self->body->_velocity,NULL);
        UVar16 = Projectile__get_Velocity
                           ((Projectile *)self,NULL);
        UVar17 = Projectile__get_Velocity
                           ((Projectile *)self,NULL);
        fVar12 = (float)func_0x07bc5d20(UVar16.y,(ulong)UVar17 & 0xffffffff);
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (cRam000000000862ed11 == '\0') {
          cRam000000000862ed11 = '\x01';
        }
        value = Quaternion__AngleAxis
                          (fVar12 * 57.29578,
                           *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                           NULL);
        if (pUVar2 != NULL) {
          Transform__set_rotation(pUVar2,value,NULL);
          return;
        }
      }
    }
  }
LAB_0742892c:
  throw_null();
}
//@@ 07428a38 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$SetHomingState
void ExecutionerShotgunProjectile__SetHomingState
               (ExecutionerShotgunProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  DG_Tweening_Tween *pDVar2;
  void *self_01;
  void *a1_00;
  void *pvVar3;
  ExecutionerShotgunWeapon *pWVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  if (self->_bulletAnimation == NULL) goto LAB_07428d28;
  pvVar3 = NULL;
  BaseSpriteAnimation__Play
            ((BaseSpriteAnimation *)self->_bulletAnimation,_STR__Homing_,
             NULL);
  ExecutionerShotgunProjectile__PlayPulseVFX(self,a1_00);
  self->_inHomingState = true;
  bVar1 = ExecutionerShotgunProjectile__TryPickTarget
                    (self,(EnemyController *)
                          &self->_currentTarget,pvVar3);
  if (bVar1) {
    if (self->_previousTargets == NULL) goto LAB_07428d28;
    HashSet_object___Add
              (self->_previousTargets,self->_currentTarget,_MI_HashSet_EnemyController__Add__);
    pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar3,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (pvVar3 == NULL) goto LAB_07428d28;
    *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
    fVar5 = Random__get_value(NULL);
    *(float *)((long)pvVar3 + 0x20) = (fVar5 + -0.5) * 200.0;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 == NULL) goto LAB_07428d28;
    value = Transform__get_position(self_00,NULL);
    NStack_58.hasValue = false;
    NStack_58._1_3_ = 0;
    NStack_58.value = 0;
    pUStack_50 = NULL;
    Nullable_Vector3____ctor((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySound(0x1490,pvVar3,0.0,10,0.0,NStack_58,pUStack_50,NULL);
  }
  pDVar2 = self->_homingSpeedChangeTween;
  self->_speedAddition = 0.0;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor(pvVar3,self,(int)_MI__SetHomingState_b__27_0__,NULL);
  self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_01,self,(int)_MI__SetHomingState_b__27_1__,NULL);
  pWVar4 = self->_trueWeapon;
  if (pWVar4 != NULL) {
    fVar5 = pWVar4->HomingSpeedChangeMax;
    fVar6 = pWVar4->HomingSpeedChangeTimeMs;
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pvVar3 = DOTween__To(pvVar3,self_01,fVar5,fVar6 * 0.001,NULL);
    if (self->_trueWeapon != NULL) {
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pvVar3,self->_trueWeapon->HomingSpeedChangeCurve,
                          _MI_SetEase_TweenerCore_float__float__FloatOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_homingSpeedChangeTween = pDVar2;
      return;
    }
  }
LAB_07428d28:
  throw_null();
}
//@@ 07429180 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$OnBulletHomingAnimComplete
void ExecutionerShotgunProjectile__OnBulletHomingAnimComplete
               (ExecutionerShotgunProjectile *self,void *a1)
{
  if (self->_homingTrailRenderer != NULL) {
    TrailRenderer__set_emitting(self->_homingTrailRenderer,true,NULL);
    if (self->_defaultTrailRenderer != NULL) {
      TrailRenderer__set_emitting(self->_defaultTrailRenderer,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07428d2c Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$TryPickTarget
bool ExecutionerShotgunProjectile__TryPickTarget
               (ExecutionerShotgunProjectile *self,
               EnemyController *target,void *a2)
{
  uint uVar1;
  GM_c *pVVar2;
  long lVar3;
  EnemyController *self_00;
  bool bVar4;
  Stage *pVVar5;
  void *self_01;
  void *self_02;
  undefined8 *puVar6;
  System_Comparison_T_ *self_03;
  EnemyController_c *pVVar7;
  UnityEngine_Transform *self_04;
  GameManager *pVVar8;
  long lVar9;
  UnityEngine_Vector3 queryPos;
  undefined8 uStack_98;
  undefined8 uStack_90;
  EnemyController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  EnemyController *pVStack_70;
  pVVar2 = GM_TypeInfo;
  self->_timeSinceLastTargetPick = 0.0;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  pVVar8 = pVVar2->statics->Core;
  if ((pVVar8 != NULL) &&
     (pVVar5 = pVVar8->_stage, pVVar5 != NULL)) {
    self_01 = Stage__GetAllEnemiesInScreenBounds(pVVar5,NULL);
    self_02 = (void *)object_new(_List_EnemyController__TypeInfo);
    List_object____ctor(self_02,_MI_List_EnemyController___ctor__);
    if (self_01 != NULL) {
      List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
LAB_07428edc:
      bVar4 = Enumerator_object___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_EnemyController__MoveNext__);
      self_00 = pVStack_70;
      if (bVar4) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar4) {
          if (self_00 == NULL) {
            throw_null();
          }
          if (((self_00->IsDead == false) && (self_00->IsProjectile == false)) &&
             (bVar4 = EnemyController__IsBossEnemy(self_00,NULL), bVar4)) {
            if (self->_objectsHit == NULL) {
              throw_null();
            }
            bVar4 = HashSet_object___Contains
                              (self->_objectsHit,self_00,_MI_HashSet_IDamageable__Contains__);
            lVar3 = _MI_List_EnemyController__Add__;
            if (!bVar4) {
              if (self_02 != NULL) {
                lVar9 = *(long *)((long)self_02 + 0x10);
                *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)((long)self_02 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                    puVar6 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar6 = self_00;
                  }
                  else {
                    List_object___AddWithResize
                              (self_02,self_00,
                               *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_07428edc;
                }
              }
              throw_null();
            }
          }
        }
        goto LAB_07428edc;
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_EnemyController__Dispose__);
      if (self_02 != NULL) {
        if (0 < *(int *)((long)self_02 + 0x18)) {
          self_03 = (System_Comparison_T_ *)object_new(_Comparison_EnemyController__TypeInfo);
          Comparison_object____ctor(self_03,self,(int)_MI_EnemyTargetSort__,NULL);
          List_object___Sort(self_02,self_03,_MI_List_EnemyController__Sort__);
          pVVar7 = List_object___get_Item(self_02,0,_MI_List_EnemyController__get_Item__);
          target->klass = pVVar7;
          return true;
        }
        pVVar8 = GM_TypeInfo->statics->Core;
        if (pVVar8 != NULL) {
          pVVar5 = pVVar8->_stage;
          self_04 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if ((self_04 != NULL) &&
             (queryPos = Transform__get_position(self_04,NULL),
             pVVar5 != NULL)) {
            pVVar7 = (EnemyController_c *)
                     Stage__FindClosestEnemy
                               (pVVar5,queryPos,true,3.4028235e+38,self->_previousTargets,true,
                                NULL);
            target->klass = pVVar7;
            pVVar7 = target->klass;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar4 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar7,NULL,NULL);
            return bVar4;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07429164 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$PlayPulseVFX
void ExecutionerShotgunProjectile__PlayPulseVFX
               (ExecutionerShotgunProjectile *self,void *a1)
{
  if (self->_pulseVFX != NULL) {
    ParticleSystem__Play(self->_pulseVFX,true,NULL);
    return;
  }
  throw_null();
}
//@@ 074291b8 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$OnHasHitAnObject
void ExecutionerShotgunProjectile__OnHasHitAnObject
               (ExecutionerShotgunProjectile *self,void *other,void *a2)
{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  void *a1;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  EnemyController *pVVar7;
  if (other == NULL) {
    throw_null();
  }
  lVar4 = *(long *)other;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_07429260;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07429260:
  uVar5 = (*(code *)*puVar3)(other,puVar3[1]);
  if (((uVar5 & 1) == 0) && (self->_inExplodingState == false)) {
    if (self->_inHomingState != false) {
      pVVar7 = self->_currentTarget;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar7,NULL,NULL);
      if (bVar2) {
        if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)other + 0x130)) &&
           (*(EnemyController_c **)
             (*(long *)(*(long *)other + 200) +
              (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) ==
            EnemyController_TypeInfo)) {
          pVVar7 = self->_currentTarget;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality(other,(UnityEngine_Object *)pVVar7,NULL);
          if (bVar2) {
            self->_currentTarget = NULL;
            ExecutionerShotgunProjectile__Explode(self,a1);
            return;
          }
        }
      }
    }
    iVar1 = self->_penetrating + -1;
    self->_penetrating = iVar1;
    if (iVar1 < 1) {
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
  return;
}
//@@ 074295a8 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$OnHasHitWallPhaser
void ExecutionerShotgunProjectile__OnHasHitWallPhaser
               (ExecutionerShotgunProjectile *self,PhaserTile *tile,
               void *a2)
{
  if ((self->_inHomingState == false) && (self->_inExplodingState == false)) {
    ExecutionerShotgunProjectile__Explode(self,tile);
    return;
  }
  return;
}
//@@ 074295c0 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$OnHasHitCollisionShapePhaser
void ExecutionerShotgunProjectile__OnHasHitCollisionShapePhaser
               (ExecutionerShotgunProjectile *self,
               PhaserGameObject *pObject,void *a2)
{
  if ((self->_inHomingState == false) && (self->_inExplodingState == false)) {
    ExecutionerShotgunProjectile__Explode(self,pObject);
    return;
  }
  return;
}
//@@ 074295d8 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$EnemyTargetSort
int ExecutionerShotgunProjectile__EnemyTargetSort
              (ExecutionerShotgunProjectile *self,
              EnemyController *x,
              EnemyController *y,void *a3)
{
  int iVar1;
  EnemyController *a2;
  float in_s1;
  float fStack_3c;
  EnemyController *pVStack_38;
  ExecutionerShotgunProjectile *pWStack_30;
  EnemyController *pVStack_28;
  pWStack_30 = NULL;
  fStack_3c = 0.0;
  pVStack_28 = NULL;
  a2 = y;
  pVStack_38 = x;
  pWStack_30 = self;
  pVStack_28 = y;
  if (pVStack_28 != NULL) {
    fStack_3c = pVStack_28->_maxHp;
    if (pVStack_38 != NULL) {
      iVar1 = Single__CompareTo(pVStack_38->_maxHp,in_s1,&fStack_3c);
      if (iVar1 == 0) {
        iVar1 = ExecutionerShotgunProjectile___EnemyTargetSort_g__CompareDistances_34_0
                          (self,&pVStack_38,a2);
      }
      return iVar1;
    }
  }
  throw_null();
}
//@@ 07429378 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$Explode
void ExecutionerShotgunProjectile__Explode
               (ExecutionerShotgunProjectile *self,void *a1)
{
  System_String *key;
  long lVar1;
  bool bVar2;
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  long lVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar5;
  int iVar6;
  float fVar7;
  long lStack_38;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  self->_inExplodingState = true;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  if (self->_sprite != NULL) {
    ArcadeSprite__setAlpha(self->_sprite,0.0,NULL);
    key = _STR__explode_;
    pVVar5 = self->_explodeAnim;
    if (pVVar5 != NULL) {
      if (cRam0000000008647435 == '\0') {
        cRam0000000008647435 = '\x01';
      }
      self_00 = pVVar5->_animations;
      lStack_38 = 0;
      if (self_00 != NULL) {
        bVar2 = Dictionary_object__object___TryGetValue
                          (self_00,key,&lStack_38,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        lVar1 = lStack_38;
        if ((!bVar2) || (lStack_38 == 0)) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogError(_STR__Animation_was_missing_for_Executioner_S,NULL);
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          return;
        }
        if (self->_explodeAnim != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_explodeAnim,
                     _STR__explode_,NULL);
          spriteRenderer = self->_explodeRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
          lVar4 = *(long *)(lVar1 + 0x18);
          if (lVar4 != 0) {
            iVar6 = *(int *)(lVar4 + 0x18);
            fVar7 = *(float *)(lVar1 + 0x30);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
            pVVar3 = TimerHelper__RegisterMillis
                               (fVar7 * (float)iVar6 * 1000.0,self_01,NULL,false,false,
                                NULL,0,NULL);
            self->_despawnTimer = pVVar3;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07429764 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$Despawn
void ExecutionerShotgunProjectile__Despawn
               (ExecutionerShotgunProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *t;
  void *extraout_x1;
  UnityEngine_TrailRenderer *pUVar2;
  if ((bRam000000000864e805 & 1) == 0) {
    bRam000000000864e805 = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->_defaultTrailRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    if (self->_defaultTrailRenderer == NULL) goto LAB_07429848;
    TrailRenderer__Clear(self->_defaultTrailRenderer,NULL);
  }
  pUVar2 = self->_homingTrailRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    if (self->_homingTrailRenderer == NULL) {
LAB_07429848:
      throw_null();
    }
    TrailRenderer__Clear(self->_homingTrailRenderer,NULL);
  }
  t = self->_homingSpeedChangeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0742984c Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$.ctor
void ExecutionerShotgunProjectile___ctor
               (ExecutionerShotgunProjectile *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864e806 & 1) == 0) {
    bRam000000000864e806 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_HashSet_EnemyController__TypeInfo,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->_previousTargets = self_00;
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074298f8 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$<SetHomingState>b__27_0
float ExecutionerShotgunProjectile___SetHomingState_b__27_0
                (ExecutionerShotgunProjectile *self,void *a1)
{
  return self->_speedAddition;
}
//@@ 07429900 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$<SetHomingState>b__27_1
void ExecutionerShotgunProjectile___SetHomingState_b__27_1
               (ExecutionerShotgunProjectile *self,float x,void *a2)
{
  self->_speedAddition = x;
  return;
}
//@@ 07429674 Wilson.Objects.Projectiles.ExecutionerShotgunProjectile$$<EnemyTargetSort>g__CompareDistances|34_0
int ExecutionerShotgunProjectile___EnemyTargetSort_g__CompareDistances_34_0
              (ExecutionerShotgunProjectile *self,void *a1,void *a2)
{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  long lVar3;
  ArcadeTransform *pAVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  float fStack_14;
  fStack_14 = 0.0;
  if ((*(long *)a1 != 0) && (lVar3 = *(long *)(*(long *)a1 + 0x28), lVar3 != 0)) {
    fVar5 = *(float *)(lVar3 + 0x70);
    fVar6 = *(float *)(lVar3 + 0x74);
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 != NULL) {
      UVar7 = Transform__get_position(pUVar2,NULL);
      UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07429760;
        pAVar4->position = UVar8;
      }
      fVar5 = UVar8.x - fVar5;
      fVar6 = UVar8.y - fVar6;
      fStack_14 = fVar5 * fVar5 + fVar6 * fVar6;
      if ((*(long *)((long)a1 + 0x10) != 0) &&
         (lVar3 = *(long *)(*(long *)((long)a1 + 0x10) + 0x28), lVar3 != 0)) {
        fVar5 = *(float *)(lVar3 + 0x70);
        fVar6 = *(float *)(lVar3 + 0x74);
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar2 != NULL) {
          UVar7 = Transform__get_position(pUVar2,NULL);
          UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
          if (self->body != NULL) {
            pAVar4 = self->body->_transform;
            if (pAVar4 == NULL) goto LAB_07429760;
            pAVar4->position = UVar8;
          }
          fVar5 = UVar8.x - fVar5;
          fVar6 = UVar8.y - fVar6;
          fVar6 = fVar6 * fVar6;
          iVar1 = Single__CompareTo(fVar5 * fVar5 + fVar6,fVar6,&fStack_14);
          return iVar1;
        }
      }
    }
  }
LAB_07429760:
  throw_null();
}
//@@ 07b24210 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$get_ExplosionRadius
float AntiWizardFlintlockWeapon__get_ExplosionRadius
                (AntiWizardFlintlockWeapon *self,void *a1)
{
  return self->ExplosionRadius;
}
//@@ 07b24218 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$set_ExplosionRadius
void AntiWizardFlintlockWeapon__set_ExplosionRadius
               (AntiWizardFlintlockWeapon *self,float value,void *a2)
{
  self->ExplosionRadius = value;
  return;
}
//@@ 07b24220 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$InitWeapon
void AntiWizardFlintlockWeapon__InitWeapon
               (AntiWizardFlintlockWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  undefined8 uVar1;
  void *pvVar2;
  Zenject_SignalBus *pZVar3;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  uVar1 = _Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo;
  pZVar3 = self->_signalBus;
  self->canExplode = true;
  pvVar2 = (void *)object_new(uVar1);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar2,self,(int)_MI_ExplodeOnPlayerShield__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar3,pvVar2,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar3 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar2,self,(int)_MI_ExplodeOnPlayerDamage__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar3,pvVar2,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07b24360 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$ActiveProjectileCount
int AntiWizardFlintlockWeapon__ActiveProjectileCount
              (AntiWizardFlintlockWeapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  iVar1 = Weapon__ActiveProjectileCount((Weapon *)self,NULL)
  ;
  if (self->explosionPool == NULL) {
    iVar2 = 0;
  }
  else {
    iVar2 = Group__countActive((Group *)self->explosionPool,true,NULL);
  }
  return iVar2 + iVar1;
}
//@@ 07b243a0 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$Cleanup
void AntiWizardFlintlockWeapon__Cleanup
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  void *pvVar1;
  Zenject_SignalBus *pZVar2;
  if (self->explosionPool != NULL) {
    BulletPool__Cleanup(self->explosionPool,NULL);
  }
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar1,self,(int)_MI_ExplodeOnPlayerShield__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar1,self,(int)_MI_ExplodeOnPlayerDamage__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      if (self->explodeTimer != NULL) {
        Timer__Cancel(self->explodeTimer,NULL);
      }
      Weapon__Cleanup((Weapon *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b244e0 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$SetVisible
void AntiWizardFlintlockWeapon__SetVisible
               (AntiWizardFlintlockWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b245f0:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b245f0;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_07b245f0;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b245f4 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$FireOneProjectile
Projectile *
AntiWizardFlintlockWeapon__FireOneProjectile
          (AntiWizardFlintlockWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b24678 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$CreateRicochet
void AntiWizardFlintlockWeapon__CreateRicochet
               (AntiWizardFlintlockWeapon *self,
               Unity_Mathematics_float2 position,bool createExplosion,void *a3)
{
  QFSW_MOP2_ObjectPool *self_00;
  VFX_AntiWizardFlintlockRicochetVfx *self_01;
  void *self_02;
  void *a2;
  UnityEngine_Vector3 position_00;
  self_00 = HeroVfxManager__GetPool(0x13ed,NULL);
  if ((self_00 == NULL) ||
     (position_00.z = 0.0, position_00._0_8_ = position,
     self_01 = ObjectPool__GetObjectComponent_object_
                         (self_00,position_00,
                          _MI_GetObjectComponent_AntiWizardFlintlockRicochetVfx___),
     self_01 == NULL)) {
    throw_null();
  }
  AntiWizardFlintlockRicochetVfx__Play(self_01,NULL);
  if (!createExplosion) {
    return;
  }
  if (self->awaitRicochet != false) {
    self_02 = (void *)object_new(_Action_AntiWizardFlintlockRicochetVfx__TypeInfo);
    Action_object____ctor
              (self_02,self,(int)_MI_AntiWizardFlintlockRicochetVfx_OnAnimationFinished__,
               NULL);
    AntiWizardFlintlockRicochetVfx__add_OnAnimationFinished(self_01,self_02,NULL);
    return;
  }
  AntiWizardFlintlockWeapon__CreateRicochetExplosion(self,position,a2);
  return;
}
//@@ 07b247ac Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$AntiWizardFlintlockRicochetVfx_OnAnimationFinished
void AntiWizardFlintlockWeapon__AntiWizardFlintlockRicochetVfx_OnAnimationFinished
               (AntiWizardFlintlockWeapon *self,
               VFX_AntiWizardFlintlockRicochetVfx *vfx,void *a2)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  void *a2_00;
  UnityEngine_Vector3 UVar1;
  self_00 = (void *)object_new(_Action_AntiWizardFlintlockRicochetVfx__TypeInfo);
  Action_object____ctor
            (self_00,self,(int)_MI_AntiWizardFlintlockRicochetVfx_OnAnimationFinished__,NULL)
  ;
  if (vfx != NULL) {
    AntiWizardFlintlockRicochetVfx__remove_OnAnimationFinished(vfx,self_00,NULL);
    self_01 = Component__get_transform((UnityEngine_Component *)vfx,NULL);
    if (self_01 != NULL) {
      UVar1 = Transform__get_position(self_01,NULL);
      AntiWizardFlintlockWeapon__CreateRicochetExplosion(self,UVar1._0_8_,a2_00);
      return;
    }
  }
  throw_null();
}
//@@ 07b2478c Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$CreateRicochetExplosion
void AntiWizardFlintlockWeapon__CreateRicochetExplosion
               (AntiWizardFlintlockWeapon *self,
               Unity_Mathematics_float2 position,void *a2)
{
  if (self->explosionPool != NULL) {
    BulletPool__SpawnAt(self->explosionPool,position,(Weapon *)self
                        ,0,NULL);
    return;
  }
  throw_null();
}
//@@ 07b2485c Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$PAmount
float AntiWizardFlintlockWeapon__PAmount
                (AntiWizardFlintlockWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = Weapon__PAmount((Weapon *)self,NULL);
  fVar2 = (float)self->attackCap;
  if (fVar1 <= (float)self->attackCap) {
    fVar2 = fVar1;
  }
  return fVar2;
}
//@@ 07b24884 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$OnStart
void AntiWizardFlintlockWeapon__OnStart
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  Projectile *projectilePrefab;
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  Weapon__OnStart((Weapon *)self,NULL);
  if (self->explosionPool != NULL) {
    return;
  }
  if (self->_projectileFactory != NULL) {
    projectilePrefab =
         ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x1788,NULL);
    pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
    self->explosionPool = pVVar1;
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((((pVVar2 != NULL) &&
         (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
        (pPVar3->physics != NULL)) &&
       (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL
       )) {
      pFVar6 = (Factory *)pPVar3->physics->add;
      pVVar1 = self->explosionPool;
      pPVar7 = pVVar2->Enemies;
      pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
      if ((pFVar6 != NULL) &&
         (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                    NULL,NULL), pCVar5 != NULL))
      {
        Collider__setName(pCVar5,_STR__AntiWizardFlintlock_Enemies_,NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (((pVVar2 != NULL) &&
            ((pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL &&
             (pPVar3->physics != NULL)))) &&
           (pVVar2 = GM_TypeInfo->statics->Core,
           pVVar2 != NULL)) {
          pFVar6 = (Factory *)pPVar3->physics->add;
          pVVar1 = self->explosionPool;
          pPVar7 = GameManager__get_Destructibles(pVVar2,NULL);
          pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
          if ((pFVar6 != NULL) &&
             (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                        NULL,NULL),
             pCVar5 != NULL)) {
            Collider__setName(pCVar5,_STR__AntiWizardFlintlock_Destructibles_,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b24ac8 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$OnBulletOverlapsEnemy
bool AntiWizardFlintlockWeapon__OnBulletOverlapsEnemy
               (AntiWizardFlintlockWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  EnemyController *pVVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  UnityEngine_GameObject *pUVar7;
  KeywordManager *self_00;
  long lVar8;
  EnemyController_c *pVVar9;
  ulong uVar10;
  GameManager *pVVar11;
  int *piVar12;
  EnemyController *y;
  float value;
  undefined4 uVar13;
  float fVar14;
  long *plStack_58;
  AntiWizardFlintlockProjectile *pWStack_50;
  EnemyController *pVStack_48;
  pWStack_50 = NULL;
  pVStack_48 = NULL;
  plStack_58 = NULL;
  if (first == NULL) goto LAB_07b24ec4;
  lVar8 = *(long *)first;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
        goto LAB_07b24ba8;
      }
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b24ba8:
  pUVar7 = (UnityEngine_GameObject *)(*(code *)*puVar6)(first,puVar6[1]);
  if (pUVar7 == NULL) goto LAB_07b24ec4;
  bVar3 = GameObject__TryGetComponent_object_
                    (pUVar7,&pVStack_48,_MI_TryGetComponent_EnemyController___);
  if (!bVar3) {
    return false;
  }
  if (pVStack_48 == NULL) goto LAB_07b24ec4;
  if (pVStack_48->IsDead != false) {
    return false;
  }
  value = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  pVVar11 = GM_TypeInfo->statics->Core;
  if (((pVVar11 == NULL) ||
      (pVStack_48 == NULL)) ||
     (self_00 = pVVar11->_keywordManager, self_00 == NULL))
  goto LAB_07b24ec4;
  bVar3 = KeywordManager__DoesEnemyMatchAnyKeywords
                    (self_00,self->keywordDamageBonus,pVStack_48->_enemyType,false,NULL);
  if (bVar3) {
    value = value * (self->keywordDamageMultiplier + 1.0);
  }
  if (second == NULL) goto LAB_07b24ec4;
  lVar8 = *(long *)second;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
        goto LAB_07b24cb8;
      }
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b24cb8:
  pUVar7 = (UnityEngine_GameObject *)(*(code *)*puVar6)(second,puVar6[1]);
  if (pUVar7 == NULL) goto LAB_07b24ec4;
  bVar3 = GameObject__TryGetComponent_object_
                    (pUVar7,&pWStack_50,_MI_TryGetComponent_AntiWizardFlintlockProjectile___);
  pVVar2 = pVStack_48;
  if (bVar3) {
    if (pWStack_50 == NULL)
    goto LAB_07b24ec4;
    y = pWStack_50->LastEnemyHit;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar2,(UnityEngine_Object *)y,NULL);
    if (!bVar3) {
      if (pWStack_50 == NULL)
      goto LAB_07b24ec4;
      uVar10 = (*pWStack_50->klass->vt_HasAlreadyHitObject)
                         (pWStack_50,pVStack_48,pWStack_50->klass->mi_HasAlreadyHitObject);
      if ((uVar10 & 1) != 0) goto LAB_07b24d3c;
    }
    if (pWStack_50 == NULL)
    goto LAB_07b24ec4;
    AntiWizardFlintlockProjectile__OnHasHitEnemy(pWStack_50,pVStack_48,NULL);
LAB_07b24d90:
    bVar3 = false;
  }
  else {
LAB_07b24d3c:
    lVar8 = *(long *)second;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
          goto LAB_07b24e4c;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b24e4c:
    pUVar7 = (UnityEngine_GameObject *)(*(code *)*puVar6)(second,puVar6[1]);
    if (pUVar7 == NULL) goto LAB_07b24ec4;
    bVar3 = GameObject__TryGetComponent_object_
                      (pUVar7,&plStack_58,
                       _MI_TryGetComponent_AntiWizardFlintlockExplosionProjectile___);
    if (!bVar3) {
      return false;
    }
    if (plStack_58 == NULL) goto LAB_07b24ec4;
    uVar10 = (**(code **)(*plStack_58 + 0x398))
                       (plStack_58,pVStack_48,*(undefined8 *)(*plStack_58 + 0x3a0));
    if ((uVar10 & 1) != 0) {
      return false;
    }
    if (plStack_58 == NULL) goto LAB_07b24ec4;
    if (*(char *)((long)plStack_58 + 0x101) == '\0') goto LAB_07b24d90;
    fVar14 = Weapon__get_RetaliationDamageMultiplier
                       ((Weapon *)self,NULL);
    bVar3 = true;
    value = value * (fVar14 + self->retaliationDamageMultiplier);
  }
  pVVar2 = pVStack_48;
  if (pVStack_48 != NULL) {
    pVStack_48->lastDamageTaken = value;
    iVar4 = Weapon__get_VfxType((Weapon *)self,NULL);
    uVar13 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
    iVar1 = self->_equipmentType;
    iVar5 = Weapon__get_DamageType((Weapon *)self,NULL);
    pVVar9 = pVVar2->klass;
    (*pVVar9->vt_GetDamaged)(value,uVar13,pVVar2,iVar4,iVar1,1,iVar5,pVVar9->mi_GetDamaged);
    if (pVStack_48 != NULL) {
      Weapon__TrackDamage((Weapon *)self,
                          pVStack_48->lastDamageTaken,NULL);
      if (bVar3) {
        if (self->_playerOptions == NULL)
        goto LAB_07b24ec4;
        PlayerOptions__TrackRetaliatoryDamageWithCharacter
                  (self->_playerOptions,(Equipment *)self,value,NULL
                  );
      }
      return false;
    }
  }
LAB_07b24ec4:
  throw_null();
}
//@@ 07b24ec8 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$OnDestroy
void AntiWizardFlintlockWeapon__OnDestroy
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  if (self->explodeTimer != NULL) {
    Timer__Cancel(self->explodeTimer,NULL);
  }
  if (self->explosionPool != NULL) {
    BulletPool__Destroy(self->explosionPool,NULL);
  }
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 07b24f00 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$ExplodeOnPlayerDamage
void AntiWizardFlintlockWeapon__ExplodeOnPlayerDamage
               (AntiWizardFlintlockWeapon *self,int signal,void *a2)
{
  bool bVar1;
  CharacterController *y;
  void *a1;
  y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
    return;
  }
  AntiWizardFlintlockWeapon__CreateRetaliationExplosion(self,a1);
  return;
}
//@@ 07b25174 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$ExplodeOnPlayerShield
void AntiWizardFlintlockWeapon__ExplodeOnPlayerShield
               (AntiWizardFlintlockWeapon *self,int signal,void *a2)
{
  bool bVar1;
  CharacterController *y;
  void *a1;
  y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
    return;
  }
  AntiWizardFlintlockWeapon__CreateRetaliationExplosion(self,a1);
  return;
}
//@@ 07b24f98 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$CreateRetaliationExplosion
void AntiWizardFlintlockWeapon__CreateRetaliationExplosion
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  UnityEngine_Transform *self_01;
  Projectile *x;
  ArcadeTransform *pAVar3;
  BulletPool *self_02;
  CharacterController *self_03;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 pos;
  if (self->canExplode == false) {
    return;
  }
  self->canExplode = false;
  if (self->explodeTimer != NULL) {
    Timer__Cancel(self->explodeTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__CreateRetaliationExplosion_b__27_0__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (500.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->explodeTimer = pVVar2;
  self_03 = self->Owner;
  if (self_03 != NULL) {
    self_02 = self->explosionPool;
    self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL);
    if (self_01 != NULL) {
      UVar4 = Transform__get_position(self_01,NULL);
      pos = float2__op_Implicit(UVar4._0_8_,NULL);
      if (self_03->body != NULL) {
        pAVar3 = self_03->body->_transform;
        if (pAVar3 == NULL) goto LAB_07b25170;
        pAVar3->position = pos;
      }
      if (self_02 != NULL) {
        x = BulletPool__SpawnAt(self_02,pos,(Weapon *)self,0,
                                NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
        if (!bVar1) {
          if (x != NULL) {
            if ((byte)x->klass->field_0x130 <
                (byte)AntiWizardFlintlockExplosionProjectile_TypeInfo->field_0x130) {
              x = NULL;
            }
            else if (*(Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile_c
                       **)(*(long *)&x->klass->field_0xc8 +
                           (ulong)(byte)AntiWizardFlintlockExplosionProjectile_TypeInfo->field_0x130
                           * 8 + -8) != AntiWizardFlintlockExplosionProjectile_TypeInfo) {
              x = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          if (bVar1) {
            if (x == NULL) goto LAB_07b25170;
            *(undefined1 *)((long)&x[1].body + 1) = 1;
          }
        }
        return;
      }
    }
  }
LAB_07b25170:
  throw_null();
}
//@@ 07b2520c Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$.ctor
void AntiWizardFlintlockWeapon___ctor
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  undefined8 uVar1;
  Weapon_c *pVVar2;
  Array_int *array;
  if ((bRam00000000086519f9 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__B74894B388D8896042AF81EFCDC96B01170EE5F912AD7F10676A2AF77B7794C8
                 );
    bRam00000000086519f9 = 1;
  }
  uVar1 = _KeywordType___TypeInfo;
  self->damageMultiplier = 0.1;
  self->awaitRicochet = true;
  self->ExplosionRadius = 8.0;
  self->retaliationDamageMultiplier = 0.1;
  self->keywordDamageMultiplier = 0.5;
  self->attackCap = 3;
  array = (Array_int *)func_0x03688194(uVar1,4);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__B74894B388D8896042AF81EFCDC96B01170EE5F912AD7F10676A2AF77B7794C8
             ,NULL);
  self->keywordDamageBonus = array;
  pVVar2 = Weapon_TypeInfo;
  self->canExplode = true;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b252f0 Wilson.Objects.Weapons.AntiWizardFlintlockWeapon$$<CreateRetaliationExplosion>b__27_0
void AntiWizardFlintlockWeapon___CreateRetaliationExplosion_b__27_0
               (AntiWizardFlintlockWeapon *self,void *a1)
{
  self->canExplode = true;
  return;
}
//@@ 073b8df0 Wilson.Objects.Weapons.NebulousSeafogWeapon$$get_DebuffDuration
float NebulousSeafogWeapon__get_DebuffDuration
                (NebulousSeafogWeapon *self,void *a1)
{
  return self->debuffMaxSeconds * 1000.0;
}
//@@ 073b8e04 Wilson.Objects.Weapons.NebulousSeafogWeapon$$get_SlowAmount
float NebulousSeafogWeapon__get_SlowAmount
                (NebulousSeafogWeapon *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864e422 & 1) == 0) {
    auVar1 = init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    bRam000000000864e422 = 1;
  }
  if (self->_currentWeaponData != NULL) {
    return (self->_currentWeaponData->customValue1).value;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 073b8e4c Wilson.Objects.Weapons.NebulousSeafogWeapon$$get_DisarmChance
float NebulousSeafogWeapon__get_DisarmChance
                (NebulousSeafogWeapon *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864e423 & 1) == 0) {
    auVar1 = init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    bRam000000000864e423 = 1;
  }
  if (self->_currentWeaponData != NULL) {
    return (self->_currentWeaponData->customValue2).value;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 073b8e94 Wilson.Objects.Weapons.NebulousSeafogWeapon$$get_Radius
float NebulousSeafogWeapon__get_Radius(NebulousSeafogWeapon *self,void *a1)
{
  return self->_radius;
}
//@@ 073b8e9c Wilson.Objects.Weapons.NebulousSeafogWeapon$$get_AuraScale
float NebulousSeafogWeapon__get_AuraScale
                (NebulousSeafogWeapon *self,void *a1)
{
  return self->auraScale;
}
//@@ 073b8ea4 Wilson.Objects.Weapons.NebulousSeafogWeapon$$InitWeapon
void NebulousSeafogWeapon__InitWeapon
               (NebulousSeafogWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  bool bVar1;
  void *a1;
  long lVar2;
  UnityEngine_Transform *self_00;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 value;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  NebulousSeafogWeapon__UpdateRendererScaleToArea(self,a1);
  self_00 = self->_cachedTransform;
  if (self_00 != NULL) {
    UVar4 = Transform__get_position(self_00,NULL);
    if (self->Owner != NULL) {
      bVar1 = CharacterController__get_IsFollower(self->Owner,NULL);
      lVar2 = 0x160;
      if (!bVar1) {
        lVar2 = 0x15c;
      }
      fVar3 = *(float *)((long)&self->klass + lVar2);
      if (cRam000000000862ed0d == '\0') {
        cRam000000000862ed0d = '\x01';
      }
      lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
      value.z = UVar4.z + fVar3 * *(float *)(lVar2 + 0x20);
      value.x = UVar4.x + fVar3 * *(float *)(lVar2 + 0x18);
      value.y = UVar4.y + fVar3 * *(float *)(lVar2 + 0x1c);
      Transform__set_position(self_00,value,NULL);
      (*self->klass->vt_SetupAura)(self,self->klass->mi_SetupAura);
      return;
    }
  }
  throw_null();
}
//@@ 073b903c Wilson.Objects.Weapons.NebulousSeafogWeapon$$InternalUpdate
void NebulousSeafogWeapon__InternalUpdate
               (NebulousSeafogWeapon *self,void *a1)
{
  void *a1_00;
  Phaser_PhaserSprite *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar1;
  float fVar2;
  float fVar3;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  self_00 = self->_animatedSprite;
  fVar2 = self->_radius;
  fVar3 = self->auraScale;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  if (self_00 != NULL) {
    PhaserSprite__setScale(self_00,(fVar2 * fVar3 * fVar1) / 48.0,(Nullable_float)0x0,NULL);
    spriteRenderer = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,-0x7d2,NULL);
    if (self->_animatedSprite != NULL) {
      PhaserSprite__setDepth(self->_animatedSprite,-0x7d2,NULL);
      NebulousSeafogWeapon__UpdateRendererScaleToArea(self,a1_00);
      if (self->_animatedSprite != NULL) {
        PhaserSprite__setAlpha(self->_animatedSprite,self->auraAlpha,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073b912c Wilson.Objects.Weapons.NebulousSeafogWeapon$$Fire
void NebulousSeafogWeapon__Fire
               (NebulousSeafogWeapon *self,bool skipTriggers,void *a2)
{
  NebulousSeafogWeapon__UpdateRendererScaleToArea(self,(void *)(ulong)skipTriggers);
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  return;
}
//@@ 073b9158 Wilson.Objects.Weapons.NebulousSeafogWeapon$$DealDamage
void NebulousSeafogWeapon__DealDamage
               (NebulousSeafogWeapon *self,void *other,void *a2)
{
  int iVar1;
  void *self_00;
  float fVar2;
  undefined8 uStack_38;
  Weapon__DealDamage((Weapon *)self,other,NULL);
  (*self->klass->vt_ApplyDoT)(self,other,self->klass->mi_ApplyDoT);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 500.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x183f,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 073b9294 Wilson.Objects.Weapons.NebulousSeafogWeapon$$SetVisible
void NebulousSeafogWeapon__SetVisible
               (NebulousSeafogWeapon *self,bool visible,void *a2)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  Phaser_PhaserSprite *x;
  pUVar1 = Object_TypeInfo;
  x = self->_animatedSprite;
  self->_isVisible = visible;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->_animatedSprite != NULL) {
      PhaserSprite__setVisible(self->_animatedSprite,visible,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 073b9334 Wilson.Objects.Weapons.NebulousSeafogWeapon$$Cleanup
void NebulousSeafogWeapon__Cleanup(NebulousSeafogWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *p;
  void *extraout_x1;
  Phaser_PhaserSprite *x;
  UnityEngine_SpriteRenderer *x_00;
  if ((bRam000000000864e427 & 1) == 0) {
    bRam000000000864e427 = 1;
    a1 = extraout_x1;
  }
  x = self->_animatedSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_animatedSprite == NULL)
    goto LAB_073b94d8;
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_animatedSprite,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      if (self->_animatedSprite == NULL)
      goto LAB_073b94d8;
      self_00 = Component__get_transform((UnityEngine_Component *)self->_animatedSprite,NULL)
      ;
      p = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_00 == NULL) goto LAB_073b94d8;
      Transform__SetParent(self_00,p,NULL);
      if ((self->_animatedSprite == NULL) ||
         (pUVar2 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_animatedSprite,NULL),
         pUVar2 == NULL)) goto LAB_073b94d8;
      GameObject__SetActive(pUVar2,false,NULL);
    }
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  x_00 = self->_renderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (bVar1) {
    if (self->_renderer == NULL) {
LAB_073b94d8:
      throw_null();
    }
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      if ((self->_renderer == NULL) ||
         (pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_renderer,NULL),
         pUVar2 == NULL)) goto LAB_073b94d8;
      GameObject__SetActive(pUVar2,false,NULL);
    }
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_fadeTween,false,NULL);
    return;
  }
  return;
}
//@@ 073b94dc Wilson.Objects.Weapons.NebulousSeafogWeapon$$PAmount
float NebulousSeafogWeapon__PAmount(NebulousSeafogWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 073b94e4 Wilson.Objects.Weapons.NebulousSeafogWeapon$$SetupAura
void NebulousSeafogWeapon__SetupAura(NebulousSeafogWeapon *self,void *a1)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  Phaser_PhaserSprite *pVVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *p;
  void *frames;
  SpriteAnimation *pVVar4;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *pUVar5;
  if ((bRam000000000864e428 & 1) == 0) {
    bRam000000000864e428 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  pVVar2 = RenderingExtensions__AddPhaserSprite
                     ((UnityEngine_MonoBehaviour *)self,pos,_STR__AOS_VFX_,
                      _STR__VFX_NebulousSeaFog_Radius_1_,NULL);
  if (pVVar2 != NULL) {
    pVVar2 = PhaserSprite__setName(pVVar2,_STR__NebulousSeafogAuraSprite_,NULL);
    self->_animatedSprite = pVVar2;
    if (self->_animatedSprite != NULL) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)self->_animatedSprite,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar3 != NULL) {
        Transform__set_localPosition
                  (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        if (self->Owner != NULL) {
          pUVar5 = self->Owner->_CharacterRenderer;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pUVar5,NULL,NULL);
          if (bVar1) {
            if (self->_animatedSprite == NULL)
            goto LAB_073b97b0;
            pUVar3 = Component__get_transform
                               ((UnityEngine_Component *)self->_animatedSprite,NULL);
            if (((self->Owner == NULL) ||
                (pUVar5 = self->Owner->_CharacterRenderer,
                pUVar5 == NULL)) ||
               (p = Component__get_transform((UnityEngine_Component *)pUVar5,NULL),
               pUVar3 == NULL)) goto LAB_073b97b0;
            Transform__SetParent(pUVar3,p,NULL);
          }
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          frames = SpriteManager__GetAnimationFrames
                             (_STR__VFX_NebulousSeaFog_Radius__,1,6,
                              (UnityEngine_Vector2)0x3f0000003f000000,_STR__AOS_VFX_,0,false,
                              NULL);
          if ((self->_animatedSprite != NULL) &&
             (pVVar4 = self->_animatedSprite->_spriteAnimation,
             pVVar4 != NULL)) {
            BaseSpriteAnimation__AddAnimation
                      ((BaseSpriteAnimation *)pVVar4,_STR__seafog_,frames,
                       0xc,true,false,NULL,true,0.0,NULL);
            if ((self->_animatedSprite != NULL) &&
               (pVVar4 = self->_animatedSprite->_spriteAnimation,
               pVVar4 != NULL)) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)pVVar4,_STR__seafog_,
                         NULL);
              if (self->_animatedSprite != NULL) {
                PhaserSprite__setVisible(self->_animatedSprite,true,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_073b97b0:
  throw_null();
}
//@@ 073b97b4 Wilson.Objects.Weapons.NebulousSeafogWeapon$$ApplyDoT
void NebulousSeafogWeapon__ApplyDoT
               (NebulousSeafogWeapon *self,void *other,void *a2)
{
  long *target;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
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
          goto LAB_073b9880;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_073b9880:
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
          goto LAB_073b98ec;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_073b98ec:
    auVar8 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((auVar8._0_8_ & 1) == 0) {
      fVar6 = self->debuffMaxSeconds;
      fVar7 = NebulousSeafogWeapon__get_SlowAmount(self,auVar8._8_8_);
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      SlowedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,fVar6 * 1000.0,
                 fVar7 * -0.01,NULL);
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
//@@ 073b99a4 Wilson.Objects.Weapons.NebulousSeafogWeapon$$AttemptDisarm
void NebulousSeafogWeapon__AttemptDisarm
               (NebulousSeafogWeapon *self,void *other,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  CharacterController *pVVar6;
  void *a1;
  float fVar7;
  double dVar8;
  double dVar9;
  double dStack_90;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_88;
  Weapon *pVStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [32];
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
  bVar4 = Object__op_Implicit(other,NULL);
  if (!bVar4) {
    return;
  }
  if (other == NULL) goto LAB_073b9c3c;
  bVar4 = EnemyController__IsUnitDead(other,NULL);
  if (bVar4) {
    return;
  }
  iVar5 = Random__Range(1,100,NULL);
  iVar3 = self->minimumDisarmChance;
  fVar7 = NebulousSeafogWeapon__get_DisarmChance(self,a1);
  if (cRam000000000862f722 == '\0') {
    cRam000000000862f722 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar9 = (double)fVar7;
  dVar8 = (double)func_0x07bc5ce0(dVar9,auStack_70);
  if (0.0 <= fVar7) {
    if (dVar8 == 0.5) {
      dVar8 = 1.0;
      goto LAB_073b9b24;
    }
    dVar9 = (double)(long)(dVar9 + 0.5);
  }
  else if (dVar8 == -0.5) {
    dVar8 = -1.0;
LAB_073b9b24:
    dVar9 = (double)auStack_70._0_8_;
    if (((long)(double)auStack_70._0_8_ & 1U) != 0) {
      dVar9 = (double)auStack_70._0_8_ + dVar8;
    }
  }
  else {
    dVar9 = (double)(long)(dVar9 + -0.5);
  }
  pVVar6 = self->Owner;
  if (pVVar6 != NULL) {
    iVar1 = -0x80000000;
    if (dVar9 != INFINITY) {
      iVar1 = (int)dVar9;
    }
    fVar7 = (float)(*pVVar6->klass->vt_PLuck)(pVVar6,pVVar6->klass->mi_PLuck);
    iVar2 = -0x80000000;
    if (fVar7 != INFINITY) {
      iVar2 = (int)fVar7;
    }
    iVar1 = iVar1 + iVar3 + iVar2;
    if (self->maximumDisarmChance <= iVar1) {
      iVar1 = self->maximumDisarmChance;
    }
    if (iVar5 < iVar1) {
      fVar7 = self->debuffMaxSeconds;
      if (*(int *)&DisarmedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      DisarmedStatusEffect__MakeData
                ((StatusEffectData *)auStack_70,fVar7 * 1000.0,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      pLStack_88 = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
                   auStack_70._8_8_;
      dStack_90 = (double)auStack_70._0_8_;
      uStack_78 = auStack_70._24_8_;
      pVStack_80 = (Weapon *)auStack_70._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (other,self,(StatusEffectData *)&dStack_90,NULL,
                 false,NULL);
    }
    return;
  }
LAB_073b9c3c:
  throw_null();
}
//@@ 073b8f90 Wilson.Objects.Weapons.NebulousSeafogWeapon$$UpdateRendererScaleToArea
void NebulousSeafogWeapon__UpdateRendererScaleToArea
               (NebulousSeafogWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  undefined8 uVar1;
  void *extraout_x1;
  long lVar2;
  float extraout_s0;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  uVar1 = 0;
  if (self->_renderer != NULL) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_renderer,NULL);
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
    fVar5 = *(float *)(lVar2 + 0xc);
    fVar4 = *(float *)(lVar2 + 0x10);
    fVar6 = *(float *)(lVar2 + 0x14);
    uVar1 = (*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    a1 = extraout_x1;
    if (self_00 != NULL) {
      fVar3 = extraout_s0 * self->auraScale;
      value.x = fVar5 * fVar3;
      value.z = fVar6 * fVar3;
      value.y = fVar4 * fVar3;
      Transform__set_localScale(self_00,value,NULL);
      return;
    }
  }
  throw_null(uVar1,a1);
}
//@@ 073b9c40 Wilson.Objects.Weapons.NebulousSeafogWeapon$$.ctor
void NebulousSeafogWeapon___ctor(NebulousSeafogWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e42b & 1) == 0) {
    bRam000000000864e42b = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->yOriginOffsetWhenFollower = 0.12;
  self->auraScale = 4.0;
  self->_radius = 16.0;
  self->yOriginOffset = 0.16;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b38934 Wilson.Objects.Weapons.PowerKlawWeapon$$get_KlawSpawnOffset
UnityEngine_Vector2
PowerKlawWeapon__get_KlawSpawnOffset(PowerKlawWeapon *self,void *a1)
{
  return self->KlawSpawnOffset;
}
//@@ 07b38940 Wilson.Objects.Weapons.PowerKlawWeapon$$set_KlawSpawnOffset
void PowerKlawWeapon__set_KlawSpawnOffset
               (PowerKlawWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->KlawSpawnOffset).x = value.x;
  (self->KlawSpawnOffset).y = value.y;
  return;
}
//@@ 07b3894c Wilson.Objects.Weapons.PowerKlawWeapon$$get_KlawPerSlashOffset
UnityEngine_Vector2
PowerKlawWeapon__get_KlawPerSlashOffset(PowerKlawWeapon *self,void *a1)
{
  return self->KlawPerSlashOffset;
}
//@@ 07b38958 Wilson.Objects.Weapons.PowerKlawWeapon$$set_KlawPerSlashOffset
void PowerKlawWeapon__set_KlawPerSlashOffset
               (PowerKlawWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->KlawPerSlashOffset).x = value.x;
  (self->KlawPerSlashOffset).y = value.y;
  return;
}
//@@ 07b38964 Wilson.Objects.Weapons.PowerKlawWeapon$$get_KlawFadeDuration
float PowerKlawWeapon__get_KlawFadeDuration(PowerKlawWeapon *self,void *a1)
{
  return self->KlawFadeDuration;
}
//@@ 07b3896c Wilson.Objects.Weapons.PowerKlawWeapon$$set_KlawFadeDuration
void PowerKlawWeapon__set_KlawFadeDuration
               (PowerKlawWeapon *self,float value,void *a2)
{
  self->KlawFadeDuration = value;
  return;
}
//@@ 07b38974 Wilson.Objects.Weapons.PowerKlawWeapon$$get_ProjectileColliderSize
UnityEngine_Vector2
PowerKlawWeapon__get_ProjectileColliderSize(PowerKlawWeapon *self,void *a1)
{
  return self->ProjectileColliderSize;
}
//@@ 07b38980 Wilson.Objects.Weapons.PowerKlawWeapon$$set_ProjectileColliderSize
void PowerKlawWeapon__set_ProjectileColliderSize
               (PowerKlawWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->ProjectileColliderSize).x = value.x;
  (self->ProjectileColliderSize).y = value.y;
  return;
}
//@@ 07b3898c Wilson.Objects.Weapons.PowerKlawWeapon$$get_ProjectileColliderOffset
UnityEngine_Vector2
PowerKlawWeapon__get_ProjectileColliderOffset(PowerKlawWeapon *self,void *a1)
{
  return self->ProjectileColliderOffset;
}
//@@ 07b38998 Wilson.Objects.Weapons.PowerKlawWeapon$$set_ProjectileColliderOffset
void PowerKlawWeapon__set_ProjectileColliderOffset
               (PowerKlawWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->ProjectileColliderOffset).x = value.x;
  (self->ProjectileColliderOffset).y = value.y;
  return;
}
//@@ 07b389a4 Wilson.Objects.Weapons.PowerKlawWeapon$$get_ScaleModifier
float PowerKlawWeapon__get_ScaleModifier(PowerKlawWeapon *self,void *a1)
{
  return self->ScaleModifier;
}
//@@ 07b389ac Wilson.Objects.Weapons.PowerKlawWeapon$$set_ScaleModifier
void PowerKlawWeapon__set_ScaleModifier
               (PowerKlawWeapon *self,float value,void *a2)
{
  self->ScaleModifier = value;
  return;
}
//@@ 07b389b4 Wilson.Objects.Weapons.PowerKlawWeapon$$Fire
void PowerKlawWeapon__Fire(PowerKlawWeapon *self,void *a1)
{
  int iVar1;
  void *self_00;
  float fVar2;
  undefined8 uStack_28;
  self->firedProjectilesLeft = 0;
  self->firedProjectilesRight = 0;
  Weapon__Fire((Weapon *)self,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 600.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1470,self_00,200.0,0xc,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07b38ac8 Wilson.Objects.Weapons.PowerKlawWeapon$$OnUpdate
void PowerKlawWeapon__OnUpdate(PowerKlawWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_MaxHp)(pVVar1,pVVar1->klass->mi_MaxHp);
    if (self->Owner != NULL) {
      self->cooldownOffset =
           self->maxCooldownOffset * (1.0 - (1.0 / fVar2) * self->Owner->_currentHp);
      return;
    }
  }
  throw_null();
}
//@@ 07b38b24 Wilson.Objects.Weapons.PowerKlawWeapon$$PInterval
float PowerKlawWeapon__PInterval(PowerKlawWeapon *self,void *a1)
{
  bool bVar1;
  SineBonus *self_00;
  void *extraout_x1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if ((bRam0000000008651ab3 & 1) == 0) {
    bRam0000000008651ab3 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  pVVar2 = self->Owner;
  if (bVar1) {
    if (pVVar2 == NULL) {
LAB_07b38c38:
      throw_null();
    }
    if (pVVar2->_sineCooldown != NULL) {
      fVar5 = pVVar2->SilentCooldown;
      fVar3 = (float)(*pVVar2->klass->vt_PCooldown)(pVVar2,pVVar2->klass->mi_PCooldown);
      if ((self->Owner == NULL) ||
         (self_00 = self->Owner->_sineCooldown, self_00 == NULL
         )) goto LAB_07b38c38;
      fVar6 = self->cooldownOffset;
      fVar4 = SineBonus__get_Value(self_00,NULL);
      fVar4 = ((fVar5 + fVar3) - fVar6) * fVar4;
      goto LAB_07b38c04;
    }
  }
  else if (pVVar2 == NULL)
  goto LAB_07b38c38;
  fVar5 = pVVar2->SilentCooldown;
  fVar3 = (float)(*pVVar2->klass->vt_PCooldown)(pVVar2,pVVar2->klass->mi_PCooldown);
  fVar4 = (fVar5 + fVar3) - self->cooldownOffset;
LAB_07b38c04:
  fVar3 = 0.1;
  if (0.1 <= fVar4) {
    fVar3 = fVar4;
  }
  fVar5 = Weapon__get_Interval((Weapon *)self,NULL);
  return fVar5 * fVar3;
}
//@@ 07b38c3c Wilson.Objects.Weapons.PowerKlawWeapon$$PPower
float PowerKlawWeapon__PPower(PowerKlawWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  PowerKlawWeapon *pWVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  float fVar5;
  pWVar2 = self;
  if (self->_currentWeaponData != NULL) {
    pVVar1 = self->Owner;
    pWVar2 = NULL;
    if (pVVar1 != NULL) {
      fVar5 = self->_currentWeaponData->power;
      fVar3 = (float)(*pVVar1->klass->vt_PCurse)(pVVar1,pVVar1->klass->mi_PCurse);
      pWVar2 = NULL;
      a1 = extraout_x1;
      if (self->Owner != NULL) {
        fVar4 = 1.0;
        if (1.0 <= fVar3) {
          fVar4 = fVar3;
        }
        fVar3 = CharacterController__PPowerFinal(self->Owner,NULL);
        return fVar5 * fVar4 * fVar3;
      }
    }
  }
  throw_null(pWVar2,a1);
}
//@@ 07b38ca0 Wilson.Objects.Weapons.PowerKlawWeapon$$.ctor
void PowerKlawWeapon___ctor(PowerKlawWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651ab4 & 1) == 0) {
    bRam0000000008651ab4 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  (self->KlawPerSlashOffset).x = 0.065;
  (self->KlawPerSlashOffset).y = 0.16;
  (self->KlawSpawnOffset).x = 0.52;
  (self->KlawSpawnOffset).y = 0.16;
  (self->ProjectileColliderOffset).x = 37.5;
  (self->ProjectileColliderOffset).y = -18.75;
  (self->ProjectileColliderSize).x = 75.0;
  (self->ProjectileColliderSize).y = 37.5;
  self->KlawFadeDuration = 350.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->ScaleModifier = 1.0;
  self->maxCooldownOffset = 0.5;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07414a58 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$get_IsRetaliating
bool CelestialGreatswordFinisherProjectile__get_IsRetaliating
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  return self->IsRetaliating;
}
//@@ 07414a60 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$set_IsRetaliating
void CelestialGreatswordFinisherProjectile__set_IsRetaliating
               (CelestialGreatswordFinisherProjectile *self,bool value,
               void *a2)
{
  self->IsRetaliating = value;
  return;
}
//@@ 07414a68 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$InitProjectile
void CelestialGreatswordFinisherProjectile__InitProjectile
               (CelestialGreatswordFinisherProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  CelestialGreatswordWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  bool bVar4;
  UnityEngine_SpriteRenderer *self_00;
  void *self_01;
  ArcadeTransform *self_02;
  Weapon *pVVar5;
  void *a1;
  undefined *a2;
  BaseBody *pBVar6;
  CelestialGreatswordWeapon *pWVar7;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->IsRetaliating = false;
  if (self->body == NULL) goto LAB_07414d8c;
  self->body->_enable = false;
  self->_isCullable = false;
  pWVar2 = CelestialGreatswordWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar5 = NULL;
  }
  else {
    bVar1 = CelestialGreatswordWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar7 = NULL;
    }
    else {
      pWVar7 = (CelestialGreatswordWeapon *)weapon;
      if (*(CelestialGreatswordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          CelestialGreatswordWeapon_TypeInfo) {
        pWVar7 = NULL;
      }
    }
    self->_trueWeapon = pWVar7;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar5 = NULL;
    }
    else {
      pVVar5 = weapon;
      if (*(CelestialGreatswordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar5 = NULL;
      }
    }
  }
  pBVar6 = self->body;
  if (pBVar6 == NULL) {
LAB_07414be4:
    pBVar6 = NULL;
  }
  else {
    if ((byte)pBVar6->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) goto LAB_07414be4;
    if (*(Body_c **)
         (*(long *)&pBVar6->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) !=
        Body_TypeInfo) {
      pBVar6 = NULL;
    }
  }
  pWVar7 = self->_trueWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pWVar7,NULL,NULL);
  if ((pBVar6 == NULL) || (bVar4)) {
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  ArcadeSprite__setAlpha((ArcadeSprite *)self,0.0,NULL);
  if (((weapon != NULL) &&
      (weapon->Owner != NULL)) &&
     (self_00 = weapon->Owner->_CharacterRenderer, self_00 != NULL)) {
    bVar4 = SpriteRenderer__get_flipX(self_00,NULL);
    if (bVar4) {
      CelestialGreatswordFinisherProjectile__PlayFinisherLeftAnimation(self,a1);
    }
    else {
      CelestialGreatswordFinisherProjectile__PlayFinisherRightAnimation(self,a1);
    }
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar3 = SoundManager_TypeInfo;
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
      *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
      if (*(int *)&pVVar3->field_0xe4 == 0) {
      }
      a2 = &UNK_0000000a;
      SoundManager__PlaySound
                (0x1849,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      CelestialGreatswordFinisherProjectile__set_TrailEnabled(self,false,a2);
      self_02 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor((Body_UpdateDesynced *)self_02,self,(int)_MI_SyncCollider__,NULL)
      ;
      pBVar6[1]._transform = self_02;
      ArcadeSprite__setDepth((ArcadeSprite *)self,1000,NULL);
      return;
    }
  }
LAB_07414d8c:
  throw_null();
}
//@@ 07414e8c Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$SyncCollider
void CelestialGreatswordFinisherProjectile__SyncCollider
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  undefined8 in_d1;
  undefined4 uVar3;
  undefined8 in_d2;
  undefined4 uVar5;
  Unity_Mathematics_float2 UVar4;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  uVar5 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar3 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((self->_trueWeapon != NULL) &&
     (self->_projectileContainer != NULL)) {
    fVar6 = self->_trueWeapon->_finisherRadiusBase;
    UVar7 = Transform__get_localScale(self->_projectileContainer,NULL);
    pBVar1 = self->body;
    if (pBVar1 != NULL) {
      fVar6 = fVar6 * UVar7.x;
      (*pBVar1->klass->vt_setCircle)
                (fVar6,CONCAT44(uVar3,UVar7.y),CONCAT44(uVar5,UVar7.z),pBVar1,0,0,0,
                 pBVar1->klass->mi_setCircle);
      if (self->_colliderPosition != NULL) {
        pBVar1 = self->body;
        UVar7 = Transform__get_position(self->_colliderPosition,NULL);
        if (self->_colliderPosition != NULL) {
          UVar8 = Transform__get_position(self->_colliderPosition,NULL);
          if (pBVar1 != NULL) {
            fVar6 = fVar6 / 100.0;
            (pBVar1->_position).x = UVar7.x - fVar6;
            (pBVar1->_position).y = UVar8.y - fVar6;
            pBVar1 = self->body;
            if (pBVar1 != NULL) {
              UVar2 = pBVar1->_position;
              UVar4.x = UVar2.x + (pBVar1->_halfSize).x;
              UVar4.y = UVar2.y + (pBVar1->_halfSize).y;
              pBVar1->MinX = UVar2.x;
              pBVar1->MinY = UVar2.y;
              pBVar1->MaxX = UVar2.x + (pBVar1->_size).x;
              pBVar1->MaxY = UVar2.y + (pBVar1->_size).y;
              pBVar1->_center = UVar4;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07414f5c Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$InternalUpdate
void CelestialGreatswordFinisherProjectile__InternalUpdate
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *a1_02;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  a1_01 = a1_00;
  if (self->_haveQueuedColliderEnable != false) {
    if (self->body == NULL) {
      throw_null();
    }
    self->body->_enable = true;
    CelestialGreatswordFinisherProjectile__SyncCollider(self,a1_00);
    self->_haveQueuedColliderEnable = false;
    a1_01 = extraout_x1;
  }
  CelestialGreatswordFinisherProjectile__SyncWithOwner(self,a1_01);
  CelestialGreatswordFinisherProjectile__SyncEffectors(self,a1_02);
  return;
}
//@@ 074150a0 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$LateUpdate
void CelestialGreatswordFinisherProjectile__LateUpdate
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  undefined8 uVar1;
  GameManager *pVVar2;
  float value;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e76a & 1) == 0) {
    auVar3 = init_metadata(&GM_TypeInfo);
    bRam000000000864e76a = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (uVar1 = 0, self->_animator != NULL)) {
    value = 1.0;
    if (pVVar2->_isPaused != false) {
      value = 0.0;
    }
    Animator__set_speed(self->_animator,value,NULL);
    return;
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 07414fa8 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$SyncWithOwner
void CelestialGreatswordFinisherProjectile__SyncWithOwner
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Vector3 value;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if ((((self->_weapon != NULL) &&
       (self_01 = self->_weapon->Owner,
       self_01 != NULL)) &&
      (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
      self_02 != NULL)) &&
     (value = Transform__get_position(self_02,NULL), self_00 != NULL)
     ) {
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07414ff8 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$SyncEffectors
void CelestialGreatswordFinisherProjectile__SyncEffectors
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  Weapon *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  long lVar3;
  UnityEngine_Transform *self_00;
  float extraout_s0;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 value;
  self_00 = self->_areaEffector;
  if (cRam000000000862eddc == '\0') {
    cRam000000000862eddc = '\x01';
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
    fVar6 = *(float *)(lVar3 + 0xc);
    fVar5 = *(float *)(lVar3 + 0x10);
    fVar7 = *(float *)(lVar3 + 0x14);
    uVar2 = (*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    a1 = extraout_x1_00;
    if ((self->_trueWeapon != NULL) &&
       (self_00 != NULL)) {
      fVar4 = extraout_s0 * self->_trueWeapon->_finisherScaleBase;
      value.x = fVar6 * fVar4;
      value.z = fVar7 * fVar4;
      value.y = fVar5 * fVar4;
      Transform__set_localScale(self_00,value,NULL);
      return;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07414de4 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$PlayFinisherRightAnimation
void CelestialGreatswordFinisherProjectile__PlayFinisherRightAnimation
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e76b & 1) == 0) {
    bRam000000000864e76b = 1;
    a1 = extraout_x1;
  }
  if (self->_animator != NULL) {
    Animator__Play(self->_animator,_STR__AttackFinisherRight_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 07414d90 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$PlayFinisherLeftAnimation
void CelestialGreatswordFinisherProjectile__PlayFinisherLeftAnimation
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e76c & 1) == 0) {
    bRam000000000864e76c = 1;
    a1 = extraout_x1;
  }
  if (self->_animator != NULL) {
    Animator__Play(self->_animator,_STR__AttackFinisherLeft_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 07415114 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$EnableTrail
void CelestialGreatswordFinisherProjectile__EnableTrail
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *in_x2;
  CelestialGreatswordFinisherProjectile__set_TrailEnabled(self,true,in_x2);
  return;
}
//@@ 07414e38 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$set_TrailEnabled
void CelestialGreatswordFinisherProjectile__set_TrailEnabled
               (CelestialGreatswordFinisherProjectile *self,bool value,
               void *a2)
{
  if (self->_spriteTrail != NULL) {
    SpriteTrail__setVisible(self->_spriteTrail,value,NULL);
    if (self->_spriteTrail != NULL) {
      SpriteTrail__Reset(self->_spriteTrail,NULL);
      if (self->_spriteTrail != NULL) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,value,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0741511c Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$DisableBody
void CelestialGreatswordFinisherProjectile__DisableBody
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 07415134 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$EnableBody
void CelestialGreatswordFinisherProjectile__EnableBody
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  self->_haveQueuedColliderEnable = true;
  return;
}
//@@ 07415140 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$Despawn
void CelestialGreatswordFinisherProjectile__Despawn
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *in_x2;
  if (self->body != NULL) {
    self->body->_enable = false;
    Projectile__Despawn((Projectile *)self,NULL);
    CelestialGreatswordFinisherProjectile__set_TrailEnabled(self,false,in_x2);
    self->_haveQueuedColliderEnable = false;
    return;
  }
  throw_null();
}
//@@ 07415178 Wilson.Objects.Projectiles.CelestialGreatswordFinisherProjectile$$.ctor
void CelestialGreatswordFinisherProjectile___ctor
               (CelestialGreatswordFinisherProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e76d & 1) == 0) {
    bRam000000000864e76d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 073a2fac Wilson.Objects.Weapons.VivispectrumWeapon$$get_ProjectileOffset
UnityEngine_Vector2
VivispectrumWeapon__get_ProjectileOffset(VivispectrumWeapon *self,void *a1)
{
  return self->_projectileOffset;
}
//@@ 073a2fb8 Wilson.Objects.Weapons.VivispectrumWeapon$$get_ProjectileScaling
float VivispectrumWeapon__get_ProjectileScaling
                (VivispectrumWeapon *self,void *a1)
{
  return self->_projectileScaling;
}
//@@ 073a2fc0 Wilson.Objects.Weapons.VivispectrumWeapon$$get_TargetRadius
float VivispectrumWeapon__get_TargetRadius(VivispectrumWeapon *self,void *a1)
{
  return self->_targetRadius;
}
//@@ 073a2fc8 Wilson.Objects.Weapons.VivispectrumWeapon$$Awake
void VivispectrumWeapon__Awake(VivispectrumWeapon *self,void *a1)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  Weapon__Awake((Weapon *)self,NULL);
  spriteRenderer = self->_glowRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  return;
}
//@@ 073a3034 Wilson.Objects.Weapons.VivispectrumWeapon$$InitWeapon
void VivispectrumWeapon__InitWeapon
               (VivispectrumWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Tools_RenderingExtensions_c *pVVar1;
  CharacterController *pVVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar2 != NULL) {
    pVVar2->HasVivispectrum = true;
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar2 != NULL) {
      pVVar2->VivispectrumDamageReduction = self->_xenosDamageReduction;
      pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar2 != NULL) {
        pVVar2->VivispectrumBaseStrengthGain = self->_xenosStrengthGain;
        pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if (pVVar2 != NULL) {
          CharacterController__ApplyStatIncreaseWithIcon
                    (pVVar2,0x1b67,(float)self->_additionalRedeploys,0.0,NULL);
          pVVar1 = RenderingExtensions_TypeInfo;
          spriteRenderer = self->_glowRenderer;
          self->_pfxScaleCurrent = 0;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
          }
          RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073a3130 Wilson.Objects.Weapons.VivispectrumWeapon$$SetVisible
void VivispectrumWeapon__SetVisible
               (VivispectrumWeapon *self,bool visible,void *a2)
{
  int iVar1;
  Tools_RenderingExtensions_c *pVVar2;
  bool bVar3;
  UnityEngine_Object *x;
  long *plVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  uint uVar5;
  pVVar2 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_glowRenderer;
  self->_isVisible = visible;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,visible,NULL);
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_073a3278:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar5 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073a3278;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar5 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Equality(x,NULL,NULL);
        if (!bVar3) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar4 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar5 - 2,
                                  _MI_List_Projectile__get_Item__), plVar4 == NULL))
          goto LAB_073a3278;
          (**(code **)(*plVar4 + 1000))(plVar4,*(undefined8 *)(*plVar4 + 0x3f0));
        }
        uVar5 = uVar5 - 1;
      } while (1 < uVar5);
    }
  }
  return;
}
//@@ 073a327c Wilson.Objects.Weapons.VivispectrumWeapon$$InternalUpdate
void VivispectrumWeapon__InternalUpdate(VivispectrumWeapon *self,void *a1)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar1;
  float fVar2;
  UnityEngine_Vector3 value;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if ((self->Owner != NULL) &&
     (self->_visualTransform != NULL)) {
    fVar1 = (self->_projectileOffset).x;
    fVar2 = -fVar1;
    if (self->Owner->_isFlipped != false) {
      fVar2 = fVar1;
    }
    value.y = (self->_projectileOffset).y;
    value.x = fVar2;
    value.z = 0.0;
    Transform__set_localPosition(self->_visualTransform,value,NULL);
    spriteRenderer = self->_glowRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,1000,NULL);
    RenderingExtensions__SetDepth(self->_pickupPFX,1000,NULL);
    return;
  }
  throw_null();
}
//@@ 073a3330 Wilson.Objects.Weapons.VivispectrumWeapon$$PlayDnaCapsulePfx
void VivispectrumWeapon__PlayDnaCapsulePfx(VivispectrumWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  void *self_00;
  VivispectrumWeapon *self_01;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  GameManager *self_02;
  UnityEngine_ParticleSystem *x;
  CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  CharacterController *pVStack_50;
  if ((bRam000000000864e364 & 1) == 0) {
    bRam000000000864e364 = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  pVStack_50 = NULL;
  if (self->IsProxied == false) {
    x = self->_pickupPFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if ((bVar1) && (self->_isVisible != false)) {
      VivispectrumWeapon__PlayPFX(self,a1_01);
    }
  }
  else {
    self_02 = GM_TypeInfo->statics->Core;
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if ((self_02 == NULL) ||
       (self_00 = GameManager__GetFollowers(self_02,pVVar2,NULL), self_00 == NULL)) {
      throw_null();
    }
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_50 = pVStack_68;
    do {
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar2 = pVStack_50;
        if (!bVar1) goto LAB_073a34f0;
        if (pVStack_50 == NULL) {
          throw_null();
        }
        bVar1 = CharacterController__get_IsProxyFollower(pVStack_50,NULL);
      } while (!bVar1);
      if (pVVar2->_weaponsManager == NULL) {
        throw_null();
      }
      self_01 = (VivispectrumWeapon *)
                CharacterWeaponsManager__GetWeaponByType
                          (pVVar2->_weaponsManager,0x13ea,false,NULL);
      if (self_01 == NULL) {
LAB_073a34a4:
        self_01 = NULL;
      }
      else {
        if ((byte)((Weapon_c *)self_01->klass)->field_0x130 <
            (byte)VivispectrumWeapon_TypeInfo->field_0x130) goto LAB_073a34a4;
        if (*(VivispectrumWeapon_c **)
             (*(long *)&((Weapon_c *)self_01->klass)->field_0xc8 +
              (ulong)(byte)VivispectrumWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            VivispectrumWeapon_TypeInfo) {
          self_01 = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_01,NULL,NULL);
    } while (!bVar1);
    if (self_01 == NULL) {
      throw_null();
    }
    VivispectrumWeapon__PlayDnaCapsulePfx(self_01,a1_00);
LAB_073a34f0:
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  }
  return;
}
//@@ 073a35cc Wilson.Objects.Weapons.VivispectrumWeapon$$PlayPFX
void VivispectrumWeapon__PlayPFX(VivispectrumWeapon *self,void *a1)
{
  int iVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  UnityEngine_Transform *self_01;
  float duration;
  UnityEngine_Vector3 value;
  if (self->_pfxScaleTimer != NULL) {
    Timer__Cancel(self->_pfxScaleTimer,NULL);
  }
  if (*(int *)&VivispectrumWeapon_TypeInfo->field_0xe4 == 0) {
  }
  duration = VivispectrumWeapon_TypeInfo->statics->_pfxScaleResetTime;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__PlayPFX_b__24_0__,NULL);
  pVVar2 = TimerHelper__RegisterSecs
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_pfxScaleTimer = pVVar2;
  iVar1 = self->_pfxScaleCurrent + 1;
  self->_pfxScaleCurrent = iVar1;
  if (self->_pfxScaleCurve != NULL) {
    value.x = AnimationCurve__Evaluate(self->_pfxScaleCurve,(float)iVar1,NULL);
    if (((UnityEngine_Component *)self->_pickupPFX != NULL) &&
       (self_01 = Component__get_transform((UnityEngine_Component *)self->_pickupPFX,NULL),
       self_01 != NULL)) {
      value.y = value.x;
      value.z = value.x;
      Transform__set_localScale(self_01,value,NULL);
      if (self->_pickupPFX != NULL) {
        ParticleSystem__Play(self->_pickupPFX,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073a3720 Wilson.Objects.Weapons.VivispectrumWeapon$$Reset
void VivispectrumWeapon__Reset(VivispectrumWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  TimerSystem_Timer *self_00;
  UnityEngine_ParticleSystem *x;
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar2 != NULL) {
    pVVar2->HasVivispectrum = false;
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar2 != NULL) {
      self_00 = self->_pfxScaleTimer;
      pVVar2->VivispectrumDamageReduction = 0.0;
      if (self_00 != NULL) {
        Timer__Cancel(self_00,NULL);
      }
      x = self->_pickupPFX;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      if (self->_pickupPFX != NULL) {
        ParticleSystem__Clear(self->_pickupPFX,NULL);
        if (self->_pickupPFX != NULL) {
          ParticleSystem__Stop(self->_pickupPFX,true,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073a37f4 Wilson.Objects.Weapons.VivispectrumWeapon$$Cleanup
void VivispectrumWeapon__Cleanup(VivispectrumWeapon *self,void *a1)
{
  VivispectrumWeapon__Reset(self,a1);
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073a3810 Wilson.Objects.Weapons.VivispectrumWeapon$$OnDestroy
void VivispectrumWeapon__OnDestroy(VivispectrumWeapon *self,void *a1)
{
  VivispectrumWeapon__Reset(self,a1);
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 073a382c Wilson.Objects.Weapons.VivispectrumWeapon$$.ctor
void VivispectrumWeapon___ctor(VivispectrumWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e367 & 1) == 0) {
    bRam000000000864e367 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_xenosStrengthGain = 0.01;
  self->_additionalRedeploys = 2;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_targetRadius = 0.2;
  self->_xenosDamageReduction = 1.0;
  self->_projectileScaling = 3.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073a38a8 Wilson.Objects.Weapons.VivispectrumWeapon$$.cctor
void VivispectrumWeapon___cctor(void *a0)
{
  VivispectrumWeapon_TypeInfo->statics->_pfxScaleResetTime = 1.5;
  return;
}
//@@ 073a38f4 Wilson.Objects.Weapons.VivispectrumWeapon$$<PlayPFX>b__24_0
void VivispectrumWeapon___PlayPFX_b__24_0(VivispectrumWeapon *self,void *a1)
{
  self->_pfxScaleCurrent = 0;
  return;
}
//@@ 07b386a0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_ProjectileYOffset
float PoisonedThrowingKnivesWeapon__get_ProjectileYOffset
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  return self->ProjectileYOffset;
}
//@@ 07b386a8 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$set_ProjectileYOffset
void PoisonedThrowingKnivesWeapon__set_ProjectileYOffset
               (PoisonedThrowingKnivesWeapon *self,float value,void *a2)
{
  self->ProjectileYOffset = value;
  return;
}
//@@ 07b386b0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_BounceChance
float PoisonedThrowingKnivesWeapon__get_BounceChance
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  return self->BounceChance;
}
//@@ 07b386b8 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$set_BounceChance
void PoisonedThrowingKnivesWeapon__set_BounceChance
               (PoisonedThrowingKnivesWeapon *self,float value,void *a2)
{
  self->BounceChance = value;
  return;
}
//@@ 07b386c0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_ProjectileFadeOutSeconds
float PoisonedThrowingKnivesWeapon__get_ProjectileFadeOutSeconds
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  return self->ProjectileFadeOutSeconds;
}
//@@ 07b386c8 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$set_ProjectileFadeOutSeconds
void PoisonedThrowingKnivesWeapon__set_ProjectileFadeOutSeconds
               (PoisonedThrowingKnivesWeapon *self,float value,void *a2)
{
  self->ProjectileFadeOutSeconds = value;
  return;
}
//@@ 07b386d0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_AimCircleRadius
float PoisonedThrowingKnivesWeapon__get_AimCircleRadius
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  return self->AimCircleRadius;
}
//@@ 07b386d8 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$set_AimCircleRadius
void PoisonedThrowingKnivesWeapon__set_AimCircleRadius
               (PoisonedThrowingKnivesWeapon *self,float value,void *a2)
{
  self->AimCircleRadius = value;
  return;
}
//@@ 07b386e0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_PoisonDamagePerSecond
float PoisonedThrowingKnivesWeapon__get_PoisonDamagePerSecond
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    return fVar1 * self->_poisonDamagePerSecond;
  }
  throw_null();
}
//@@ 07b3870c Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$get_PoisonDurationSeconds
float PoisonedThrowingKnivesWeapon__get_PoisonDurationSeconds
                (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
    fVar3 = 5.0;
    if (fVar2 <= 5.0) {
      fVar3 = fVar2;
    }
    return self->_poisonDurationSeconds * fVar3;
  }
  throw_null();
}
//@@ 07b3874c Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$FireOneProjectile
Projectile *
PoisonedThrowingKnivesWeapon__FireOneProjectile
          (PoisonedThrowingKnivesWeapon *self,UnityEngine_Vector2 pos,
          int index,UnityEngine_Transform *target,BulletPool *pool,
          void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b387d0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$DoBounceRoll
bool PoisonedThrowingKnivesWeapon__DoBounceRoll
               (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if ((bRam0000000008651ab0 & 1) == 0) {
    bRam0000000008651ab0 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar5 = self->BounceChance;
    fVar4 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    bVar1 = fVar3 < fVar5 * fVar4;
  }
  return bVar1;
}
//@@ 07b3888c Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$DoPoisonRoll
bool PoisonedThrowingKnivesWeapon__DoPoisonRoll
               (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  bool bVar1;
  bVar1 = Weapon__CheckEffectChance
                    ((Weapon *)self,true,-1.0,true,NULL);
  return bVar1;
}
//@@ 07b388a0 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$GetPlayerMovementDirection
UnityEngine_Vector2
PoisonedThrowingKnivesWeapon__GetPlayerMovementDirection
          (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar1 != NULL) {
    return pVVar1->_lastMovementDirection;
  }
  throw_null();
}
//@@ 07b388c4 Wilson.Objects.Weapons.PoisonedThrowingKnivesWeapon$$.ctor
void PoisonedThrowingKnivesWeapon___ctor
               (PoisonedThrowingKnivesWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651ab1 & 1) == 0) {
    bRam0000000008651ab1 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->BounceChance = 0.3;
  self->ProjectileFadeOutSeconds = 0.3;
  self->AimCircleRadius = 4.5;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073a3f28 Wilson.Objects.Weapons.WarIronWeapon$$get_SpeedCurveMultiplier
UnityEngine_AnimationCurve *
WarIronWeapon__get_SpeedCurveMultiplier(WarIronWeapon *self,void *a1)
{
  return self->_speedCurveMultiplier;
}
//@@ 073a3f30 Wilson.Objects.Weapons.WarIronWeapon$$get_OutwardSpeedMultiplier
float WarIronWeapon__get_OutwardSpeedMultiplier(WarIronWeapon *self,void *a1)
{
  return self->_outwardSpeedMultiplier;
}
//@@ 073a3f38 Wilson.Objects.Weapons.WarIronWeapon$$get_InwardSpeedMultiplier
float WarIronWeapon__get_InwardSpeedMultiplier(WarIronWeapon *self,void *a1)
{
  return self->_inwardSpeedMultiplier;
}
//@@ 073a3f40 Wilson.Objects.Weapons.WarIronWeapon$$get_ProjectileSpawnYOffset
float WarIronWeapon__get_ProjectileSpawnYOffset(WarIronWeapon *self,void *a1)
{
  return self->_projectileYOffset;
}
//@@ 073a3f48 Wilson.Objects.Weapons.WarIronWeapon$$get_FadeOutTime
float WarIronWeapon__get_FadeOutTime(WarIronWeapon *self,void *a1)
{
  return self->_fadeOutTime;
}
//@@ 073a3f50 Wilson.Objects.Weapons.WarIronWeapon$$get_ColliderSize
float WarIronWeapon__get_ColliderSize(WarIronWeapon *self,void *a1)
{
  return self->_colliderSize;
}
//@@ 073a3f58 Wilson.Objects.Weapons.WarIronWeapon$$get_XOffsetCurve
UnityEngine_AnimationCurve *
WarIronWeapon__get_XOffsetCurve(WarIronWeapon *self,void *a1)
{
  return self->_xOffsetCurve;
}
//@@ 073a3f60 Wilson.Objects.Weapons.WarIronWeapon$$get_XOffsetMultiplier
float WarIronWeapon__get_XOffsetMultiplier(WarIronWeapon *self,void *a1)
{
  return self->_xOffsetMultiplier;
}
//@@ 073a3f68 Wilson.Objects.Weapons.WarIronWeapon$$get_ResetDirectionOnCatch
bool WarIronWeapon__get_ResetDirectionOnCatch(WarIronWeapon *self,void *a1)
{
  return self->_resetDirectionOnCatch;
}
//@@ 073a3f70 Wilson.Objects.Weapons.WarIronWeapon$$Fire
void WarIronWeapon__Fire(WarIronWeapon *self,bool skipTriggers,void *a2)
{
  void *pvVar1;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  CharacterController *pVVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  UVar9 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar9.x,UVar9.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  UVar9 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar9.x,UVar9.y,self,1,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if ((2.0 < fVar6) &&
     (fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 2.0 < fVar6)) {
    fVar6 = 2.0;
    iVar5 = 2;
    do {
      fVar7 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar8 = (float)(iVar5 + 1);
      if (fVar7 <= fVar8) {
        pvVar1 = (void *)object_new(___c__DisplayClass27_1_TypeInfo);
        Object___ctor(pvVar1,NULL);
        if (pvVar1 == NULL) goto LAB_073a42fc;
        *(undefined8 *)((long)pvVar1 + 0x18) = self;
        *(int *)((long)pvVar1 + 0x10) = iVar5;
        fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,pvVar1,(int)_MI___c__DisplayClass27_1__Fire_b__1__,NULL);
        pVVar3 = TimerHelper__RegisterMillis
                           (fVar6 * fVar7,pSVar2,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar3;
        iVar5 = iVar5 + 1;
        fVar6 = fVar8;
      }
      else {
        pvVar1 = (void *)object_new(___c__DisplayClass27_0_TypeInfo);
        Object___ctor(pvVar1,NULL);
        if (pvVar1 == NULL) goto LAB_073a42fc;
        *(undefined8 *)((long)pvVar1 + 0x18) = self;
        *(int *)((long)pvVar1 + 0x10) = iVar5;
        fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,pvVar1,(int)_MI___c__DisplayClass27_0__Fire_b__0__,NULL);
        pVVar3 = TimerHelper__RegisterMillis
                           (fVar6 * fVar7,pSVar2,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar3;
        iVar5 = iVar5 + 2;
        fVar6 = (float)iVar5;
      }
      fVar7 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    } while (fVar6 < fVar7);
  }
  fVar7 = self->_lastFiringInterval;
  fVar6 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar7 - fVar6)) {
    fVar6 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar6;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar4 = self->Owner;
  if (pVVar4 != NULL) {
    (*pVVar4->klass->vt_OnWeaponFired)(pVVar4,self,pVVar4->klass->mi_OnWeaponFired);
    return;
  }
LAB_073a42fc:
  throw_null();
}
//@@ 073a4310 Wilson.Objects.Weapons.WarIronWeapon$$SetVisible
void WarIronWeapon__SetVisible(WarIronWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_073a4420:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073a4420;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_073a4420;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 073a4424 Wilson.Objects.Weapons.WarIronWeapon$$.ctor
void WarIronWeapon___ctor(WarIronWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e36f & 1) == 0) {
    bRam000000000864e36f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_projectileYOffset = 0.15;
  self->_fadeOutTime = 0.1;
  self->_colliderSize = 0.2;
  self->_outwardSpeedMultiplier = 1.0;
  self->_inwardSpeedMultiplier = 1.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073a9360 Wilson.Objects.Weapons.FusilCannonWeapon$$get_YShotOffset
float FusilCannonWeapon__get_YShotOffset(FusilCannonWeapon *self,void *a1)
{
  return self->_yShotOffset;
}
//@@ 073a9368 Wilson.Objects.Weapons.FusilCannonWeapon$$get_ShieldColliderSize
UnityEngine_Vector2
FusilCannonWeapon__get_ShieldColliderSize(FusilCannonWeapon *self,void *a1)
{
  return self->_shieldColliderSize;
}
//@@ 073a9374 Wilson.Objects.Weapons.FusilCannonWeapon$$get_ShieldColliderOffset
UnityEngine_Vector2
FusilCannonWeapon__get_ShieldColliderOffset(FusilCannonWeapon *self,void *a1)
{
  return self->_shieldColliderOffset;
}
//@@ 073a9380 Wilson.Objects.Weapons.FusilCannonWeapon$$InitWeapon
void FusilCannonWeapon__InitWeapon
               (FusilCannonWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x17b3;
  return;
}
//@@ 073a93a0 Wilson.Objects.Weapons.FusilCannonWeapon$$Fire
void FusilCannonWeapon__Fire
               (FusilCannonWeapon *self,bool skipTriggers,void *a2)
{
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar1;
  v = Weapon__get_PlayerPos((Weapon *)self,NULL);
  UVar1 = float2__op_Implicit(v,NULL);
  (*self->klass->vt_SpawnExplosionAt)
            (UVar1.x,UVar1.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  return;
}
//@@ 073a93f8 Wilson.Objects.Weapons.FusilCannonWeapon$$FireOneProjectile
Projectile *
FusilCannonWeapon__FireOneProjectile
          (FusilCannonWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  undefined1 auVar1 [12];
  bool bVar2;
  Projectile *pVVar3;
  CharacterController *pVVar4;
  float *pfVar5;
  Projectile *self_00;
  UnityEngine_Vector2 *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Quaternion rotation;
  float fStack_4c;
  UnityEngine_Vector2 UStack_48;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  fStack_4c = 0.0;
  pVVar3 = Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  if (self->_useAimAssist == false) {
    return pVVar3;
  }
  if (pVVar3 == NULL) {
LAB_073a94b0:
    self_00 = NULL;
  }
  else {
    if ((byte)pVVar3->klass->field_0x130 < (byte)FusilCannonProjectile_TypeInfo->field_0x130)
    goto LAB_073a94b0;
    self_00 = pVVar3;
    if (*(FusilCannonProjectile_c **)
         (*(long *)&pVVar3->klass->field_0xc8 +
          (ulong)(byte)FusilCannonProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        FusilCannonProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar2) {
    pUVar6 = &UStack_48;
    bVar2 = FusilCannonWeapon__TryGetAimAssistTargetDir(self,&UStack_48,&fStack_4c,pool);
    if (bVar2) {
      pfVar5 = (float *)((ulong)pUVar6 | 4);
    }
    else {
      pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar4 == NULL)
      goto LAB_073a95f8;
      pUVar6 = &pVVar4->_lastMovementDirection;
      pfVar5 = &(pVVar4->_lastMovementDirection).y;
    }
    fVar10 = *pfVar5;
    fVar11 = pUVar6->x;
    if (self->_applyAccuracyWiggle != false) {
      fVar7 = fStack_4c / self->_aimAssistMaxAngleFar;
      fVar9 = 1.0;
      if (fVar7 <= 1.0) {
        fVar9 = fVar7;
      }
      fVar8 = 0.0;
      if (0.0 <= fVar7) {
        fVar8 = fVar9;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar8) {
        fVar9 = fVar8;
      }
      fVar9 = self->_accuracyWiggleMaxDegs +
              (self->_accuracyWiggleMinDegs - self->_accuracyWiggleMaxDegs) * fVar9;
      fVar9 = Random__Range(-fVar9,fVar9,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar9 * 0.017453292;
      rotation = Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      UVar12.y = fVar10;
      UVar12.x = fVar11;
      UVar12.z = 0.0;
      UVar12 = Quaternion__op_Multiply(rotation,UVar12,NULL);
      fVar10 = UVar12.y;
      fVar11 = UVar12.x;
    }
    if (self_00 == NULL) {
LAB_073a95f8:
      throw_null();
    }
    playerDirection.y = fVar10;
    playerDirection.x = fVar11;
    playerDirection.z = 0.0;
    Projectile__ApplyPlayerFacingVelocity(self_00,playerDirection,true,NULL);
  }
  return pVVar3;
}
//@@ 073a9a48 Wilson.Objects.Weapons.FusilCannonWeapon$$InternalUpdate
void FusilCannonWeapon__InternalUpdate(FusilCannonWeapon *self,void *a1)
{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 v_01;
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  bool bVar5;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar6;
  CharacterController *self_01;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  Unity_Mathematics_float2 UVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 v_05;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  UnityEngine_Color colour_01;
  UnityEngine_Color colour_02;
  UnityEngine_Quaternion UVar17;
  Unity_Mathematics_float2 UVar16;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->_useAimAssist != false) {
    fVar8 = self->_timeSinceLastAimCacheUpdate;
    fVar7 = PauseSystem__get_DeltaTime(NULL);
    self->_timeSinceLastAimCacheUpdate = fVar8 + fVar7;
  }
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
  }
  if (VSDebug_TypeInfo->statics->s_drawDebug == false) {
    return;
  }
  self_01 = self->Owner;
  if ((self_01 != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar10 = Transform__get_position(self_00,NULL);
    UVar14 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar6 = self_01->body->_transform;
      if (pAVar6 == NULL) goto LAB_073a9e24;
      (pAVar6->position).x = UVar14.x;
      (pAVar6->position).y = UVar14.y;
    }
    UVar15 = float2__op_Implicit(UVar14,NULL);
    fVar7 = UVar15.x;
    if (self->Owner != NULL) {
      fVar8 = UVar15.y + self->_yShotOffset;
      bVar5 = CharacterController__get_IsFollower(self->Owner,NULL);
      fVar9 = 0.0;
      if (bVar5) {
        fVar9 = self->_aimAssistFollowerBonusAngle;
      }
      auVar1._4_8_ = 0;
      auVar1._0_4_ = (fVar9 + self->_aimAssistMaxAngleFar) * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      UVar10.z = 0.0;
      UVar10.x = (self->_lastCheckedAimDir).x;
      UVar10.y = (self->_lastCheckedAimDir).y;
      UVar10 = Quaternion__op_Multiply(UVar17,UVar10,NULL);
      auVar2._4_8_ = 0;
      auVar2._0_4_ = (-self->_aimAssistMaxAngleFar - fVar9) * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
      UVar11.z = 0.0;
      UVar11.x = (self->_lastCheckedAimDir).x;
      UVar11.y = (self->_lastCheckedAimDir).y;
      UVar11 = Quaternion__op_Multiply(UVar17,UVar11,NULL);
      auVar3._4_8_ = 0;
      auVar3._0_4_ = self->_aimAssistMaxAngleClose * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar3 << 0x40),NULL);
      UVar12.z = 0.0;
      UVar12.x = (self->_lastCheckedAimDir).x;
      UVar12.y = (self->_lastCheckedAimDir).y;
      UVar12 = Quaternion__op_Multiply(UVar17,UVar12,NULL);
      auVar4._4_8_ = 0;
      auVar4._0_4_ = self->_aimAssistMaxAngleClose * -0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar4 << 0x40),NULL);
      UVar13.z = 0.0;
      UVar13.x = (self->_lastCheckedAimDir).x;
      UVar13.y = (self->_lastCheckedAimDir).y;
      UVar13 = Quaternion__op_Multiply(UVar17,UVar13,NULL);
      UVar15.y = fVar8;
      UVar15.x = fVar7;
      UVar14 = float2__op_Implicit(UVar15,NULL);
      fVar9 = self->_aimAssistFarDistance + self->_aimAssistFarDistance;
      v_02.x = fVar7 + UVar10.x * fVar9;
      v_02.y = fVar8 + UVar10.y * fVar9;
      UVar16 = float2__op_Implicit(v_02,NULL);
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      }
      colour.b = 0.0;
      colour.a = 1.0;
      colour.r = 0.0;
      colour.g = 1.0;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour,NULL);
      v.y = fVar8;
      v.x = fVar7;
      UVar14 = float2__op_Implicit(v,NULL);
      fVar9 = self->_aimAssistFarDistance + self->_aimAssistFarDistance;
      v_03.x = fVar7 + UVar11.x * fVar9;
      v_03.y = fVar8 + UVar11.y * fVar9;
      UVar16 = float2__op_Implicit(v_03,NULL);
      colour_00.b = 0.0;
      colour_00.a = 1.0;
      colour_00.r = 0.0;
      colour_00.g = 1.0;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_00,NULL);
      v_00.y = fVar8;
      v_00.x = fVar7;
      UVar14 = float2__op_Implicit(v_00,NULL);
      v_04.x = fVar7 + UVar12.x * self->_aimAssistFarDistance;
      v_04.y = fVar8 + UVar12.y * self->_aimAssistFarDistance;
      UVar16 = float2__op_Implicit(v_04,NULL);
      colour_01.b = 0.015686275;
      colour_01.a = 1.0;
      colour_01.r = 1.0;
      colour_01.g = 0.92156863;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_01,NULL);
      v_01.y = fVar8;
      v_01.x = fVar7;
      UVar14 = float2__op_Implicit(v_01,NULL);
      v_05.x = fVar7 + UVar13.x * self->_aimAssistFarDistance;
      v_05.y = fVar8 + UVar13.y * self->_aimAssistFarDistance;
      UVar16 = float2__op_Implicit(v_05,NULL);
      colour_02.b = 0.015686275;
      colour_02.a = 1.0;
      colour_02.r = 1.0;
      colour_02.g = 0.92156863;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_02,NULL);
      return;
    }
  }
LAB_073a9e24:
  throw_null();
}
//@@ 073a9e28 Wilson.Objects.Weapons.FusilCannonWeapon$$CancelLastShotTimer
void FusilCannonWeapon__CancelLastShotTimer(FusilCannonWeapon *self,void *a1)
{
  if (self->_lastShotTimer != NULL) {
    Timer__Cancel(self->_lastShotTimer,NULL);
    return;
  }
  return;
}
//@@ 073a95fc Wilson.Objects.Weapons.FusilCannonWeapon$$TryGetAimAssistTargetDir
bool FusilCannonWeapon__TryGetAimAssistTargetDir
               (FusilCannonWeapon *self,UnityEngine_Vector2 *targetDir,
               void *dist,void *a3)
{
  bool bVar1;
  CharacterController *pVVar2;
  ArcadeSprite *self_00;
  UnityEngine_Transform *pUVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  undefined8 *puVar4;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar5;
  ArcadeTransform *pAVar6;
  BaseBody *pBVar7;
  int index;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2 UVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  Unity_Mathematics_float2 UVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar19;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  *targetDir = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  *(float *)dist = self->_aimAssistFarDistance;
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar2 == NULL) goto LAB_073a983c;
  UVar14 = pVVar2->_lastMovementDirection;
  a1 = extraout_x1;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
    a1 = extraout_x1_00;
  }
  puVar4 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar8 = UVar14.x - (float)*puVar4;
  fVar9 = UVar14.y;
  fVar11 = fVar9 - (float)((ulong)*puVar4 >> 0x20);
  if (fVar8 * fVar8 + fVar11 * fVar11 < 9.9999994e-11) {
    if (cRam000000000862f645 == '\0') {
      cRam000000000862f645 = '\x01';
      puVar4 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
      a1 = extraout_x1_01;
    }
    UVar14.x = *(uint *)(puVar4 + 5);
    UVar14.y = 0.0;
    fVar9 = *(float *)((long)puVar4 + 0x2c);
  }
  if ((self->_updateAimCacheTimeSecs <= self->_timeSinceLastAimCacheUpdate) ||
     (UVar14.x * (self->_lastCheckedAimDir).x + fVar9 * (self->_lastCheckedAimDir).y <= 0.5)) {
LAB_073a9784:
    self->_timeSinceLastAimCacheUpdate = 0.0;
    (self->_lastCheckedAimDir).x = UVar14.x;
    (self->_lastCheckedAimDir).y = fVar9;
    FusilCannonWeapon__UpdateAimCache(self,a1);
    pLVar5 = self->_aimCache;
    if (pLVar5 == NULL)
    goto LAB_073a983c;
  }
  else {
    pLVar5 = self->_aimCache;
    if (pLVar5 == NULL)
    goto LAB_073a983c;
    if (pLVar5->_size == 0) goto LAB_073a9784;
  }
  if (pLVar5->_size == 0) {
    return false;
  }
  pLVar5 = self->_aimCache;
  if (pLVar5 != NULL) {
    index = 0;
    do {
      if (pLVar5->_size <= index) {
        return false;
      }
      self_00 = List_object___get_Item(pLVar5,index,_MI_List_EnemyController__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (!bVar1) {
        if (self_00 == NULL) break;
        if (*(char *)((long)&self_00[9].m_CachedPtr.m_value + 4) == '\0') {
          pVVar2 = self->Owner;
          if ((pVVar2 == NULL) ||
             (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar2,NULL),
             pUVar3 == NULL)) break;
          UVar16 = Transform__get_position(pUVar3,NULL);
          UVar17 = float2__op_Implicit(UVar16._0_8_,NULL);
          fVar8 = UVar17.x;
          if (pVVar2->body != NULL) {
            pAVar6 = pVVar2->body->_transform;
            if (pAVar6 == NULL) break;
            (pAVar6->position).x = fVar8;
            (pAVar6->position).y = UVar17.y;
          }
          pBVar7 = self_00->body;
          fVar9 = self->_yShotOffset;
          if ((pBVar7 == NULL) || (pBVar7->_isCircle == false)) {
            pUVar3 = ArcadeSprite__get_CachedTrans(self_00,NULL);
            if (pUVar3 == NULL) break;
            UVar16 = Transform__get_position(pUVar3,NULL);
            UVar18 = float2__op_Implicit(UVar16._0_8_,NULL);
            fVar15 = UVar18.y;
            fVar11 = UVar18.x;
            if (self_00->body != NULL) {
              pAVar6 = self_00->body->_transform;
              if (pAVar6 == NULL) break;
              (pAVar6->position).x = fVar11;
              (pAVar6->position).y = fVar15;
            }
          }
          else {
            fVar11 = (pBVar7->_center).x;
            fVar15 = (pBVar7->_center).y;
          }
          fVar9 = UVar17.y + fVar9;
          UVar17.x = fVar11 - fVar8;
          UVar17.y = fVar15 - fVar9;
          UVar14 = float2__op_Implicit(UVar17,NULL);
          fVar12 = UVar14.y;
          fVar10 = UVar14.x;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar13 = SQRT(fVar10 * fVar10 + fVar12 * fVar12);
          if (fVar13 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            UVar19 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
          }
          else {
            UVar19.x = fVar10 / fVar13;
            UVar19.y = fVar12 / fVar13;
          }
          *targetDir = UVar19;
          v.y = fVar15;
          v.x = fVar11;
          UVar14 = float2__op_Implicit(v,NULL);
          UVar18.y = fVar9;
          UVar18.x = fVar8;
          UVar19 = float2__op_Implicit(UVar18,NULL);
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar8 = UVar14.y - UVar19.y;
          fVar9 = UVar14.x - UVar19.x;
          *(float *)dist = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
          return true;
        }
      }
      if (self->_aimCache == NULL) break;
      List_object___RemoveAt(self->_aimCache,index,_MI_List_EnemyController__RemoveAt__);
      pLVar5 = self->_aimCache;
      index = index + 1;
    } while (pLVar5 != NULL);
  }
LAB_073a983c:
  throw_null();
}
//@@ 073a9e3c Wilson.Objects.Weapons.FusilCannonWeapon$$UpdateAimCache
void FusilCannonWeapon__UpdateAimCache(FusilCannonWeapon *self,void *a1)
{
  int length;
  UnityEngine_Vector2 inDir;
  bool bVar1;
  UnityEngine_Transform *self_00;
  Stage *self_01;
  void *collection;
  GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 fromPos;
  if (self->_useAimAssist == false) {
    return;
  }
  if (self->Owner != NULL) {
    inDir = self->_lastCheckedAimDir;
    self_00 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL);
    if (self_00 != NULL) {
      UVar6 = Transform__get_position(self_00,NULL);
      if (self->Owner != NULL) {
        fVar4 = self->_yShotOffset;
        fVar3 = self->_aimAssistMaxAngleFar;
        bVar1 = CharacterController__get_IsFollower(self->Owner,NULL);
        fVar5 = 0.0;
        if (bVar1) {
          fVar5 = self->_aimAssistFollowerBonusAngle;
        }
        self_02 = self->_aimCache;
        if (self_02 != NULL) {
          length = self_02->_size;
          self_02->_size = 0;
          self_02->_version = self_02->_version + 1;
          if (0 < length) {
            Array__Clear((System_Array *)self_02->_items,0,length,NULL);
            self_02 = self->_aimCache;
          }
          pVVar2 = GM_TypeInfo->statics->Core;
          if (((pVVar2 != NULL) &&
              (self_01 = pVVar2->_stage, self_01 != NULL)) &&
             (fromPos.y = UVar6.y + fVar4, fromPos.x = UVar6.x,
             collection = Stage__GetEnemiesInCone
                                    (self_01,inDir,fromPos,fVar3 + fVar5,
                                     self->_aimAssistMaxAngleClose,self->_aimAssistFarDistance,
                                     self->_aimAssistPrioritiseClosest,false,NULL),
             self_02 != NULL)) {
            List_object___AddRange(self_02,collection,_MI_List_EnemyController__AddRange__);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073a9fb8 Wilson.Objects.Weapons.FusilCannonWeapon$$OnSecondaryBulletOverlapsEnemy
bool FusilCannonWeapon__OnSecondaryBulletOverlapsEnemy
               (FusilCannonWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Object *x;
  long *plVar7;
  void *self_00;
  CharacterController *pVVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uStack_28;
  if (first != NULL) {
    lVar9 = *(long *)first;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_073aa098;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073aa098:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if (pUVar6 != NULL) {
      x = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(x,NULL,NULL);
      if (bVar2) {
        return false;
      }
      if (x != NULL) {
        if (*(char *)((long)&x[0x24].m_CachedPtr.m_value + 4) != '\0') {
          return false;
        }
        if (second != NULL) {
          lVar9 = *(long *)second;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                goto LAB_073aa14c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073aa14c:
          pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
          if ((pUVar6 != NULL) &&
             (plVar7 = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_Projectile___),
             plVar7 != NULL)) {
            uVar10 = (**(code **)(*plVar7 + 0x398))(plVar7,x,*(undefined8 *)(*plVar7 + 0x3a0));
            if ((uVar10 & 1) != 0) {
              return false;
            }
            self_00 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_00,NULL);
            uStack_28 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
            if (self_00 != NULL) {
              *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
              *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
              fVar12 = Random__get_value(NULL);
              iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
              *(float *)((long)self_00 + 0x20) = (fVar12 + -0.5) * 600.0;
              if (iVar1 == 0) {
              }
              SoundManager__PlaySound
                        (0x186a,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              fVar12 = (float)(*self->klass->vt_SecondaryPPower)
                                        (self,self->klass->mi_SecondaryPPower);
              pVVar8 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self,NULL);
              if (pVVar8 != NULL) {
                fVar13 = (float)(*pVVar8->klass->vt_PArmor)(pVVar8,pVVar8->klass->mi_PArmor);
                if (self->_currentWeaponData != NULL) {
                  fVar12 = fVar12 + fVar13 * self->_currentWeaponData->secondaryPower * 0.5;
                  *(float *)((long)&x[0x19].m_CachedPtr.m_value + 4) = fVar12;
                  iVar3 = Weapon__get_VfxType((Weapon *)self,
                                              NULL);
                  uVar14 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
                  iVar1 = self->_equipmentType;
                  iVar4 = Weapon__get_DamageType
                                    ((Weapon *)self,NULL);
                  (**(code **)&x->klass[4].field_0x68)
                            (fVar12,uVar14,x,iVar3,iVar1,1,iVar4,
                             *(undefined8 *)&x->klass[4].field_0x70);
                  Weapon__TrackDamage((Weapon *)self,
                                      *(float *)((long)&x[0x19].m_CachedPtr.m_value + 4),NULL
                                     );
                  return false;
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
//@@ 073aa31c Wilson.Objects.Weapons.FusilCannonWeapon$$.ctor
void FusilCannonWeapon___ctor(FusilCannonWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  if ((bRam000000000864e39d & 1) == 0) {
    bRam000000000864e39d = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_EnemyController__TypeInfo;
  self->_yShotOffset = 0.3;
  self->_aimAssistMaxAngleClose = 35.0;
  self->_aimAssistFarDistance = 2.0;
  self->_updateAimCacheTimeSecs = 0.1;
  self->_aimAssistMaxAngleFar = 22.5;
  self->_aimAssistFollowerBonusAngle = 10.0;
  self->_aimAssistPrioritiseClosest = true;
  self->_applyAccuracyWiggle = true;
  self->_accuracyWiggleMaxDegs = 5.0;
  self->_accuracyWiggleMinDegs = 2.0;
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->_aimCache = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b28cdc Wilson.Objects.Weapons.BoltgunWeapon$$get_RepeatInterval
float BoltgunWeapon__get_RepeatInterval(BoltgunWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  return fVar1 / fVar2;
}
//@@ 07b28d20 Wilson.Objects.Weapons.BoltgunWeapon$$get_BoltRadius
float BoltgunWeapon__get_BoltRadius(BoltgunWeapon *self,void *a1)
{
  return self->_boltRadius;
}
//@@ 07b28d28 Wilson.Objects.Weapons.BoltgunWeapon$$get_ExplosionRadius
float BoltgunWeapon__get_ExplosionRadius(BoltgunWeapon *self,void *a1)
{
  float fVar1;
  if (self->Level < 5) {
    return self->_defaultExplosionRadius;
  }
  if ((uint)self->Level < 8) {
    fVar1 = 5.0;
  }
  else {
    fVar1 = 10.0;
  }
  return self->_defaultExplosionRadius + fVar1;
}
//@@ 07b28d5c Wilson.Objects.Weapons.BoltgunWeapon$$get_BoltOriginYOffset
float BoltgunWeapon__get_BoltOriginYOffset(BoltgunWeapon *self,void *a1)
{
  return 0.3;
}
//@@ 07b28d68 Wilson.Objects.Weapons.BoltgunWeapon$$InitWeapon
void BoltgunWeapon__InitWeapon
               (BoltgunWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  char cVar1;
  CharacterController *pVVar2;
  undefined8 *puVar3;
  float *pfVar4;
  UnityEngine_Vector2 *pUVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_useAimAssist != false) {
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar2 == NULL) {
LAB_07b28f00:
      throw_null();
    }
    UVar8 = pVVar2->_lastMovementDirection;
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    puVar3 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
    fVar6 = UVar8.x - (float)*puVar3;
    fVar7 = UVar8.y - (float)((ulong)*puVar3 >> 0x20);
    if (fVar6 * fVar6 + fVar7 * fVar7 < 9.9999994e-11) {
      if (cRam000000000862f645 == '\0') {
        cRam000000000862f645 = '\x01';
        puVar3 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
      }
      pUVar5 = (UnityEngine_Vector2 *)(puVar3 + 5);
      pfVar4 = (float *)((long)puVar3 + 0x2c);
    }
    else {
      pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar2 == NULL)
      goto LAB_07b28f00;
      pUVar5 = &pVVar2->_lastMovementDirection;
      pfVar4 = &(pVVar2->_lastMovementDirection).y;
    }
    cVar1 = cRam000000000862ef6c;
    fVar6 = pUVar5->x;
    fVar7 = *pfVar4;
    (self->_lastCheckedAimDir).x = fVar6;
    (self->_lastCheckedAimDir).y = fVar7;
    if (cVar1 == '\0') {
      fVar6 = (self->_lastCheckedAimDir).x;
      fVar7 = (self->_lastCheckedAimDir).y;
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
    if (fVar6 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      UVar8 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      UVar8.x = (self->_lastCheckedAimDir).x / fVar6;
      UVar8.y = (self->_lastCheckedAimDir).y / fVar6;
    }
    self->_lastCheckedAimDir = UVar8;
  }
  self->_explosionType = 0x1389;
  return;
}
//@@ 07b28f04 Wilson.Objects.Weapons.BoltgunWeapon$$FireOneProjectile
Projectile *
BoltgunWeapon__FireOneProjectile
          (BoltgunWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  undefined1 auVar1 [12];
  bool bVar2;
  Projectile *pVVar3;
  CharacterController *pVVar4;
  float *pfVar5;
  Projectile *self_00;
  UnityEngine_Vector2 *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Quaternion rotation;
  float fStack_4c;
  UnityEngine_Vector2 UStack_48;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  fStack_4c = 0.0;
  if (self->_firingTimer == NULL) {
    return NULL;
  }
  bVar2 = Timer__get_IsCancelled(self->_firingTimer,NULL);
  if (bVar2) {
    return NULL;
  }
  pVVar3 = Weapon__FireOneProjectile
                     ((Weapon *)self,pos,index,target,pool,
                      NULL);
  if (self->_useAimAssist == false) {
    return pVVar3;
  }
  if (pVVar3 == NULL) {
LAB_07b28fcc:
    self_00 = NULL;
  }
  else {
    if ((byte)pVVar3->klass->field_0x130 < (byte)BoltgunProjectile_TypeInfo->field_0x130)
    goto LAB_07b28fcc;
    self_00 = pVVar3;
    if (*(BoltgunProjectile_c **)
         (*(long *)&pVVar3->klass->field_0xc8 +
          (ulong)(byte)BoltgunProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        BoltgunProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar2) {
    pUVar6 = &UStack_48;
    bVar2 = BoltgunWeapon__TryGetAimAssistTargetDir(self,&UStack_48,&fStack_4c,pool);
    if (bVar2) {
      pfVar5 = (float *)((ulong)pUVar6 | 4);
    }
    else {
      pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar4 == NULL)
      goto LAB_07b29124;
      pUVar6 = &pVVar4->_lastMovementDirection;
      pfVar5 = &(pVVar4->_lastMovementDirection).y;
    }
    fVar10 = *pfVar5;
    fVar11 = pUVar6->x;
    if (self->_applyAccuracyWiggle != false) {
      fVar7 = fStack_4c / self->_aimAssistMaxAngleFar;
      fVar9 = 1.0;
      if (fVar7 <= 1.0) {
        fVar9 = fVar7;
      }
      fVar8 = 0.0;
      if (0.0 <= fVar7) {
        fVar8 = fVar9;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar8) {
        fVar9 = fVar8;
      }
      fVar9 = self->_accuracyWiggleMaxDegs +
              (self->_accuracyWiggleMinDegs - self->_accuracyWiggleMaxDegs) * fVar9;
      fVar9 = Random__Range(-fVar9,fVar9,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar9 * 0.017453292;
      rotation = Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      UVar12.y = fVar10;
      UVar12.x = fVar11;
      UVar12.z = 0.0;
      UVar12 = Quaternion__op_Multiply(rotation,UVar12,NULL);
      fVar10 = UVar12.y;
      fVar11 = UVar12.x;
    }
    if (self_00 == NULL) {
LAB_07b29124:
      throw_null();
    }
    playerDirection.y = fVar10;
    playerDirection.x = fVar11;
    playerDirection.z = 0.0;
    Projectile__ApplyPlayerFacingVelocity(self_00,playerDirection,true,NULL);
  }
  return pVVar3;
}
//@@ 07b295d4 Wilson.Objects.Weapons.BoltgunWeapon$$InternalUpdate
void BoltgunWeapon__InternalUpdate(BoltgunWeapon *self,void *a1)
{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 v_01;
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  bool bVar5;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar6;
  CharacterController *self_01;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  Unity_Mathematics_float2 UVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 v_05;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  UnityEngine_Color colour_01;
  UnityEngine_Color colour_02;
  UnityEngine_Quaternion UVar17;
  Unity_Mathematics_float2 UVar16;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->_useAimAssist != false) {
    fVar8 = self->_timeSinceLastAimCacheUpdate;
    fVar7 = PauseSystem__get_DeltaTime(NULL);
    self->_timeSinceLastAimCacheUpdate = fVar8 + fVar7;
  }
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
  }
  if (VSDebug_TypeInfo->statics->s_drawDebug == false) {
    return;
  }
  self_01 = self->Owner;
  if ((self_01 != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar10 = Transform__get_position(self_00,NULL);
    UVar14 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar6 = self_01->body->_transform;
      if (pAVar6 == NULL) goto LAB_07b299b4;
      (pAVar6->position).x = UVar14.x;
      (pAVar6->position).y = UVar14.y;
    }
    UVar15 = float2__op_Implicit(UVar14,NULL);
    fVar7 = UVar15.x;
    if (self->Owner != NULL) {
      fVar8 = UVar15.y + 0.3;
      bVar5 = CharacterController__get_IsFollower(self->Owner,NULL);
      fVar9 = 0.0;
      if (bVar5) {
        fVar9 = self->_aimAssistFollowerBonusAngle;
      }
      auVar1._4_8_ = 0;
      auVar1._0_4_ = (fVar9 + self->_aimAssistMaxAngleFar) * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      UVar10.z = 0.0;
      UVar10.x = (self->_lastCheckedAimDir).x;
      UVar10.y = (self->_lastCheckedAimDir).y;
      UVar10 = Quaternion__op_Multiply(UVar17,UVar10,NULL);
      auVar2._4_8_ = 0;
      auVar2._0_4_ = (-self->_aimAssistMaxAngleFar - fVar9) * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
      UVar11.z = 0.0;
      UVar11.x = (self->_lastCheckedAimDir).x;
      UVar11.y = (self->_lastCheckedAimDir).y;
      UVar11 = Quaternion__op_Multiply(UVar17,UVar11,NULL);
      auVar3._4_8_ = 0;
      auVar3._0_4_ = self->_aimAssistMaxAngleClose * 0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar3 << 0x40),NULL);
      UVar12.z = 0.0;
      UVar12.x = (self->_lastCheckedAimDir).x;
      UVar12.y = (self->_lastCheckedAimDir).y;
      UVar12 = Quaternion__op_Multiply(UVar17,UVar12,NULL);
      auVar4._4_8_ = 0;
      auVar4._0_4_ = self->_aimAssistMaxAngleClose * -0.017453292;
      UVar17 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar4 << 0x40),NULL);
      UVar13.z = 0.0;
      UVar13.x = (self->_lastCheckedAimDir).x;
      UVar13.y = (self->_lastCheckedAimDir).y;
      UVar13 = Quaternion__op_Multiply(UVar17,UVar13,NULL);
      UVar15.y = fVar8;
      UVar15.x = fVar7;
      UVar14 = float2__op_Implicit(UVar15,NULL);
      fVar9 = self->_aimAssistFarDistance + self->_aimAssistFarDistance;
      v_02.x = fVar7 + UVar10.x * fVar9;
      v_02.y = fVar8 + UVar10.y * fVar9;
      UVar16 = float2__op_Implicit(v_02,NULL);
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      }
      colour.b = 0.0;
      colour.a = 1.0;
      colour.r = 0.0;
      colour.g = 1.0;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour,NULL);
      v.y = fVar8;
      v.x = fVar7;
      UVar14 = float2__op_Implicit(v,NULL);
      fVar9 = self->_aimAssistFarDistance + self->_aimAssistFarDistance;
      v_03.x = fVar7 + UVar11.x * fVar9;
      v_03.y = fVar8 + UVar11.y * fVar9;
      UVar16 = float2__op_Implicit(v_03,NULL);
      colour_00.b = 0.0;
      colour_00.a = 1.0;
      colour_00.r = 0.0;
      colour_00.g = 1.0;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_00,NULL);
      v_00.y = fVar8;
      v_00.x = fVar7;
      UVar14 = float2__op_Implicit(v_00,NULL);
      v_04.x = fVar7 + UVar12.x * self->_aimAssistFarDistance;
      v_04.y = fVar8 + UVar12.y * self->_aimAssistFarDistance;
      UVar16 = float2__op_Implicit(v_04,NULL);
      colour_01.b = 0.015686275;
      colour_01.a = 1.0;
      colour_01.r = 1.0;
      colour_01.g = 0.92156863;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_01,NULL);
      v_01.y = fVar8;
      v_01.x = fVar7;
      UVar14 = float2__op_Implicit(v_01,NULL);
      v_05.x = fVar7 + UVar13.x * self->_aimAssistFarDistance;
      v_05.y = fVar8 + UVar13.y * self->_aimAssistFarDistance;
      UVar16 = float2__op_Implicit(v_05,NULL);
      colour_02.b = 0.015686275;
      colour_02.a = 1.0;
      colour_02.r = 1.0;
      colour_02.g = 0.92156863;
      VSDebug__DrawDebugLine(UVar14,UVar16,colour_02,NULL);
      return;
    }
  }
LAB_07b299b4:
  throw_null();
}
//@@ 07b29128 Wilson.Objects.Weapons.BoltgunWeapon$$TryGetAimAssistTargetDir
bool BoltgunWeapon__TryGetAimAssistTargetDir
               (BoltgunWeapon *self,UnityEngine_Vector2 *targetDir,void *dist
               ,void *a3)
{
  char cVar1;
  bool bVar2;
  CharacterController *pVVar3;
  ArcadeSprite *self_00;
  UnityEngine_Transform *pUVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1;
  undefined8 *puVar5;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  ArcadeTransform *pAVar7;
  BaseBody *pBVar8;
  int index;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2 UVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar20;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  *targetDir = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  *(float *)dist = self->_aimAssistFarDistance;
  pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar3 == NULL) goto LAB_07b293d0;
  UVar15 = pVVar3->_lastMovementDirection;
  a1 = extraout_x1;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
    a1 = extraout_x1_00;
  }
  puVar5 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar9 = UVar15.x - (float)*puVar5;
  fVar12 = UVar15.y - (float)((ulong)*puVar5 >> 0x20);
  if (fVar9 * fVar9 + fVar12 * fVar12 < 9.9999994e-11) {
    if (cRam000000000862f645 == '\0') {
      cRam000000000862f645 = '\x01';
      puVar5 = *(undefined8 **)(_Vector2_TypeInfo + 0xb8);
      a1 = extraout_x1_01;
    }
    UVar15 = *(UnityEngine_Vector2 *)(puVar5 + 5);
  }
  cVar1 = cRam000000000862ef6c;
  fVar9 = UVar15.x;
  fVar12 = UVar15.y;
  if ((self->_updateAimCacheTimeSecs <= self->_timeSinceLastAimCacheUpdate) ||
     (fVar9 * (self->_lastCheckedAimDir).x + fVar12 * (self->_lastCheckedAimDir).y <= 0.5)) {
LAB_07b292a4:
    self->_timeSinceLastAimCacheUpdate = 0.0;
    if (cVar1 == '\0') {
      cRam000000000862ef6c = '\x01';
      a1 = extraout_x1_02;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_03;
    }
    fVar10 = SQRT(fVar9 * fVar9 + fVar12 * fVar12);
    if (fVar10 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
        a1 = extraout_x1_04;
      }
      UVar15 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      UVar15.x = fVar9 / fVar10;
      UVar15.y = fVar12 / fVar10;
    }
    self->_lastCheckedAimDir = UVar15;
    BoltgunWeapon__UpdateAimCache(self,a1);
    pLVar6 = self->_aimCache;
    if (pLVar6 == NULL)
    goto LAB_07b293d0;
  }
  else {
    pLVar6 = self->_aimCache;
    if (pLVar6 == NULL)
    goto LAB_07b293d0;
    if (pLVar6->_size == 0) goto LAB_07b292a4;
  }
  if (pLVar6->_size == 0) {
    return false;
  }
  pLVar6 = self->_aimCache;
  if (pLVar6 != NULL) {
    index = 0;
    do {
      if (pLVar6->_size <= index) {
        return false;
      }
      self_00 = List_object___get_Item(pLVar6,index,_MI_List_EnemyController__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (!bVar2) {
        if (self_00 == NULL) break;
        if (*(char *)((long)&self_00[9].m_CachedPtr.m_value + 4) == '\0') {
          pVVar3 = self->Owner;
          if ((pVVar3 == NULL) ||
             (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL),
             pUVar4 == NULL)) break;
          UVar17 = Transform__get_position(pUVar4,NULL);
          UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
          fVar9 = UVar18.x;
          if (pVVar3->body != NULL) {
            pAVar7 = pVVar3->body->_transform;
            if (pAVar7 == NULL) break;
            (pAVar7->position).x = fVar9;
            (pAVar7->position).y = UVar18.y;
          }
          pBVar8 = self_00->body;
          if ((pBVar8 == NULL) || (pBVar8->_isCircle == false)) {
            pUVar4 = ArcadeSprite__get_CachedTrans(self_00,NULL);
            if (pUVar4 == NULL) break;
            UVar17 = Transform__get_position(pUVar4,NULL);
            UVar19 = float2__op_Implicit(UVar17._0_8_,NULL);
            fVar10 = UVar19.y;
            fVar12 = UVar19.x;
            if (self_00->body != NULL) {
              pAVar7 = self_00->body->_transform;
              if (pAVar7 == NULL) break;
              (pAVar7->position).x = fVar12;
              (pAVar7->position).y = fVar10;
            }
          }
          else {
            fVar12 = (pBVar8->_center).x;
            fVar10 = (pBVar8->_center).y;
          }
          fVar16 = UVar18.y + 0.3;
          UVar18.x = fVar12 - fVar9;
          UVar18.y = fVar10 - fVar16;
          UVar15 = float2__op_Implicit(UVar18,NULL);
          fVar13 = UVar15.y;
          fVar11 = UVar15.x;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar14 = SQRT(fVar11 * fVar11 + fVar13 * fVar13);
          if (fVar14 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            UVar20 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
          }
          else {
            UVar20.x = fVar11 / fVar14;
            UVar20.y = fVar13 / fVar14;
          }
          *targetDir = UVar20;
          v.y = fVar10;
          v.x = fVar12;
          UVar15 = float2__op_Implicit(v,NULL);
          UVar19.y = fVar16;
          UVar19.x = fVar9;
          UVar20 = float2__op_Implicit(UVar19,NULL);
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar9 = UVar15.y - UVar20.y;
          fVar12 = UVar15.x - UVar20.x;
          *(float *)dist = SQRT(fVar12 * fVar12 + fVar9 * fVar9);
          return true;
        }
      }
      if (self->_aimCache == NULL) break;
      List_object___RemoveAt(self->_aimCache,index,_MI_List_EnemyController__RemoveAt__);
      pLVar6 = self->_aimCache;
      index = index + 1;
    } while (pLVar6 != NULL);
  }
LAB_07b293d0:
  throw_null();
}
//@@ 07b299b8 Wilson.Objects.Weapons.BoltgunWeapon$$UpdateAimCache
void BoltgunWeapon__UpdateAimCache(BoltgunWeapon *self,void *a1)
{
  int length;
  UnityEngine_Vector2 inDir;
  bool bVar1;
  UnityEngine_Transform *self_00;
  Stage *self_01;
  void *collection;
  GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 fromPos;
  if (self->_useAimAssist == false) {
    return;
  }
  if (self->Owner != NULL) {
    inDir = self->_lastCheckedAimDir;
    self_00 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL);
    if (self_00 != NULL) {
      UVar5 = Transform__get_position(self_00,NULL);
      if (self->Owner != NULL) {
        fVar3 = self->_aimAssistMaxAngleFar;
        bVar1 = CharacterController__get_IsFollower(self->Owner,NULL);
        fVar4 = 0.0;
        if (bVar1) {
          fVar4 = self->_aimAssistFollowerBonusAngle;
        }
        self_02 = self->_aimCache;
        if (self_02 != NULL) {
          length = self_02->_size;
          self_02->_size = 0;
          self_02->_version = self_02->_version + 1;
          if (0 < length) {
            Array__Clear((System_Array *)self_02->_items,0,length,NULL);
            self_02 = self->_aimCache;
          }
          pVVar2 = GM_TypeInfo->statics->Core;
          if (((pVVar2 != NULL) &&
              (self_01 = pVVar2->_stage, self_01 != NULL)) &&
             (fromPos.y = UVar5.y + 0.3, fromPos.x = UVar5.x,
             collection = Stage__GetEnemiesInCone
                                    (self_01,inDir,fromPos,fVar3 + fVar4,
                                     self->_aimAssistMaxAngleClose,self->_aimAssistFarDistance,
                                     self->_aimAssistPrioritiseClosest,false,NULL),
             self_02 != NULL)) {
            List_object___AddRange(self_02,collection,_MI_List_EnemyController__AddRange__);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b29b2c Wilson.Objects.Weapons.BoltgunWeapon$$Cleanup
void BoltgunWeapon__Cleanup(BoltgunWeapon *self,void *a1)
{
  int length;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008651a1e & 1) == 0) {
    auVar2 = init_metadata(&MI_List_EnemyController__Clear__);
    bRam0000000008651a1e = 1;
  }
  pLVar1 = self->_aimCache;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
    Weapon__Cleanup((Weapon *)self,NULL);
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07b29b9c Wilson.Objects.Weapons.BoltgunWeapon$$SpawnBoltgunProjectileExplosionAt
Projectile *
BoltgunWeapon__SpawnBoltgunProjectileExplosionAt
          (BoltgunWeapon *self,Unity_Mathematics_float2 pos,int enemiesHit,
          int damage,void *a4)
{
  Projectile *pVVar1;
  pVVar1 = (Projectile *)
           (*self->klass->vt_SpawnExplosionAt)
                     (pos.x,pos.y,0x3f800000,self,enemiesHit,damage,self->klass->mi_SpawnExplosionAt
                     );
  return pVVar1;
}
//@@ 07b29bb0 Wilson.Objects.Weapons.BoltgunWeapon$$.ctor
void BoltgunWeapon___ctor(BoltgunWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  if ((bRam0000000008651a1f & 1) == 0) {
    bRam0000000008651a1f = 1;
    a1 = extraout_x1;
  }
  self->_aimAssistPrioritiseClosest = true;
  uVar1 = _List_EnemyController__TypeInfo;
  self->_applyAccuracyWiggle = true;
  self->_aimAssistFollowerBonusAngle = 10.0;
  self->_aimAssistMaxAngleClose = 35.0;
  self->_aimAssistFarDistance = 2.0;
  self->_updateAimCacheTimeSecs = 0.1;
  self->_aimAssistMaxAngleFar = 22.5;
  self->_boltRadius = 8.0;
  self->_defaultExplosionRadius = 8.0;
  self->_accuracyWiggleMaxDegs = 5.0;
  self->_accuracyWiggleMinDegs = 2.0;
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->_aimCache = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0741dab4 Wilson.Objects.Projectiles.BloodArrowsProjectile$$InitProjectile
void BloodArrowsProjectile__InitProjectile
               (BloodArrowsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  BloodArrowsWeapon_c *pWVar2;
  bool flipped;
  UnityEngine_Camera *pUVar3;
  CharacterController *pVVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  void *pvVar6;
  UnityEngine_Transform *pUVar7;
  void *a1;
  void *a1_00;
  void *a1_01;
  Weapon *a2;
  BloodArrowsWeapon *pWVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  undefined8 uStack_70;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  undefined8 uStack_38;
  a2 = weapon;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = BloodArrowsWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = BloodArrowsWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar8 = NULL;
    }
    else {
      pWVar8 = (BloodArrowsWeapon *)weapon;
      if (*(BloodArrowsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          BloodArrowsWeapon_TypeInfo) {
        pWVar8 = NULL;
      }
    }
    self->_trueWeapon = pWVar8;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(BloodArrowsWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  self->_isLanded = false;
  if (self->body != NULL) {
    self->body->_enable = false;
    pUVar3 = Camera__get_main(NULL);
    self->_camera = pUVar3;
    BloodArrowsProjectile__ResetVFX(self,a1);
    if ((self->_trueWeapon != NULL) &&
       (pVVar4 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_trueWeapon,NULL),
       pVVar4 != NULL)) {
      flipped = (pVVar4->_lastFacingDirection).x < 0.0;
      self->_flipped = flipped;
      BloodArrowsProjectile__SetInitialArrowLocalTransform(self,flipped,a2);
      UVar11 = BloodArrowsProjectile__GetTargetPosition(self,a1_00);
      self->_targetPosition = UVar11;
      func_0x06ec0df0(self,0);
      BloodArrowsProjectile__UpdateFireDelay(self,a1_01);
      fVar9 = self->_fireDelay;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_FireArrow__,NULL);
      pVVar5 = TimerHelper__RegisterMillis
                         (fVar9,self_00,NULL,false,false,NULL,0,
                          NULL);
      self->_fireDelayTimer = pVVar5;
      if (index != 0) {
        return;
      }
      pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar6,NULL);
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
      if (pvVar6 != NULL) {
        *(undefined8 *)((long)pvVar6 + 0x14) = uStack_38;
        fVar9 = Random__get_value(NULL);
        *(float *)((long)pvVar6 + 0x20) = (fVar9 + -0.5) * 600.0;
        pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar7 != NULL) {
          UVar10 = Transform__get_position(pUVar7,NULL);
          NStack_50.hasValue = false;
          NStack_50._1_3_ = 0;
          NStack_50.value = 0;
          pUStack_48 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_50,UVar10,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(0x1fab,pvVar6,0.0,10,0.0,NStack_50,pUStack_48,NULL);
          pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar6,NULL);
          uStack_58 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
          if (pvVar6 != NULL) {
            *(undefined8 *)((long)pvVar6 + 0x14) = uStack_58;
            fVar9 = Random__get_value(NULL);
            *(undefined4 *)((long)pvVar6 + 0x2c) = 0x3e4ccccd;
            *(float *)((long)pvVar6 + 0x20) = (fVar9 + -0.5) * 600.0;
            pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar7 != NULL) {
              UVar10 = Transform__get_position(pUVar7,NULL);
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0;
              pUStack_60 = NULL;
              Nullable_Vector3____ctor
                        ((Nullable_int)&NStack_68,UVar10,_MI_Nullable_Vector3___ctor__);
              SoundManager__PlaySound(0x1fac,pvVar6,0.0,10,0.0,NStack_68,pUStack_60,NULL);
              pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar6,NULL);
              uStack_70 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_70,1.0,_MI_Nullable_float___ctor__);
              if (pvVar6 != NULL) {
                *(undefined8 *)((long)pvVar6 + 0x14) = uStack_70;
                fVar9 = Random__get_value(NULL);
                *(undefined4 *)((long)pvVar6 + 0x2c) = 0x3f000000;
                *(float *)((long)pvVar6 + 0x20) = (fVar9 + -0.5) * 600.0;
                SoundManager__PlaySound
                          (0x1fad,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,
                           NULL);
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
//@@ 0741e010 Wilson.Objects.Projectiles.BloodArrowsProjectile$$GetTargetPosition
Unity_Mathematics_float2
BloodArrowsProjectile__GetTargetPosition
          (BloodArrowsProjectile *self,void *a1)
{
  CharacterController *self_00;
  UnityEngine_Transform *pUVar1;
  void *extraout_x1;
  ArcadeTransform *pAVar2;
  UnityEngine_Camera *camera;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Bounds UStack_58;
  if ((bRam000000000864e7ae & 1) == 0) {
    bRam000000000864e7ae = 1;
    a1 = extraout_x1;
  }
  camera = self->_camera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_58,camera,NULL);
  fVar3 = Random__Range(-UStack_58.m_Extents.x,UStack_58.m_Extents.x,NULL);
  fVar4 = Random__Range(-UStack_58.m_Extents.y,UStack_58.m_Extents.y,NULL);
  if ((self->_weapon != NULL) &&
     (self_00 = Equipment__get_OwnerPlayer
                          ((Equipment *)self->_weapon,NULL),
     self_00 != NULL)) {
    if (self_00->body == NULL) {
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
      if (pUVar1 != NULL) {
        UVar7 = Transform__get_position(pUVar1,NULL);
        fVar6 = UVar7.x;
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
        if (pUVar1 != NULL) {
          UVar7 = Transform__get_position(pUVar1,NULL);
          fVar5 = UVar7.y;
          goto LAB_0741e104;
        }
      }
    }
    else {
      pAVar2 = self_00->body->_transform;
      if (pAVar2 != NULL) {
        fVar6 = (pAVar2->position).x;
        fVar5 = (pAVar2->position).y;
LAB_0741e104:
        UVar8.x = fVar3 + fVar6;
        UVar8.y = fVar4 + fVar5;
        return UVar8;
      }
    }
  }
  throw_null();
}
//@@ 0741e128 Wilson.Objects.Projectiles.BloodArrowsProjectile$$UpdateFireDelay
void BloodArrowsProjectile__UpdateFireDelay
               (BloodArrowsProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  void *extraout_x1;
  ArcadeTransform *pAVar2;
  UnityEngine_Camera *camera;
  CharacterController *self_00;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Bounds UStack_48;
  if ((bRam000000000864e7af & 1) == 0) {
    bRam000000000864e7af = 1;
    a1 = extraout_x1;
  }
  camera = self->_camera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_48,camera,NULL);
  if ((self->_weapon == NULL) ||
     (self_00 = self->_weapon->Owner,
     self_00 == NULL)) goto LAB_0741e268;
  if (self_00->body == NULL) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
    if (pUVar1 == NULL) goto LAB_0741e268;
    UVar5 = Transform__get_position(pUVar1,NULL);
    fVar4 = UVar5.x;
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
    if (pUVar1 == NULL) goto LAB_0741e268;
    Transform__get_position(pUVar1,NULL);
  }
  else {
    pAVar2 = self_00->body->_transform;
    if (pAVar2 == NULL) goto LAB_0741e268;
    fVar4 = (pAVar2->position).x;
  }
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    UVar5 = Transform__get_position(pUVar1,NULL);
    UVar6 = float2__op_Implicit(UVar5._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_0741e268;
      pAVar2->position = UVar6;
    }
    if (self->_trueWeapon != NULL) {
      fVar3 = self->_trueWeapon->_screenDirectionalDelay;
      fVar4 = ((UVar6.x - (fVar4 + UStack_48.m_Extents.x * -0.5)) / UStack_48.m_Extents.x) * fVar3;
      self->_fireDelay = fVar4;
      if (self->_flipped != false) {
        self->_fireDelay = fVar3 - fVar4;
      }
      return;
    }
  }
LAB_0741e268:
  throw_null();
}
//@@ 0741e26c Wilson.Objects.Projectiles.BloodArrowsProjectile$$Despawn
void BloodArrowsProjectile__Despawn(BloodArrowsProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  BloodArrowsImpactProjectile *pWVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e7b0 & 1) == 0) {
    bRam000000000864e7b0 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_ImpactProjectile;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar3,NULL);
  if (bVar1) {
    pWVar3 = self->_ImpactProjectile;
    if (pWVar3 == NULL) {
      throw_null();
    }
    (*pWVar3->klass->vt_Despawn)(pWVar3,pWVar3->klass->mi_Despawn);
    self->_ImpactProjectile = NULL;
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  spriteRenderer = self->_arrowRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  if (self->_hitImpactTimer != NULL) {
    Timer__Cancel(self->_hitImpactTimer,NULL);
  }
  if (self->_fireDelayTimer != NULL) {
    Timer__Cancel(self->_fireDelayTimer,NULL);
  }
  pDVar2 = self->_arrowMoveTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_arrowFadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0741dee8 Wilson.Objects.Projectiles.BloodArrowsProjectile$$ResetVFX
void BloodArrowsProjectile__ResetVFX
               (BloodArrowsProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e7b1 & 1) == 0) {
    bRam000000000864e7b1 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_arrowRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  RenderingExtensions__SetAlpha(self->_arrowRenderer,1.0,NULL);
  RenderingExtensions__SetDepth(self->_arrowRenderer,1000,NULL);
  if (self->_trailRenderer != NULL) {
    TrailRenderer__Clear(self->_trailRenderer,NULL);
    if (self->_trailRenderer != NULL) {
      TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0741e3a4 Wilson.Objects.Projectiles.BloodArrowsProjectile$$FireArrow
void BloodArrowsProjectile__FireArrow
               (BloodArrowsProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if (self->_arrowAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_arrowAnimation,_STR__loop_,
               NULL);
    if (self->_trailRenderer != NULL) {
      TrailRenderer__set_emitting(self->_trailRenderer,true,NULL);
      spriteRenderer = self->_arrowRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
      pDVar1 = self->_arrowMoveTween;
      if ((pDVar1 != NULL) && (pDVar1->active != false)) {
        TweenExtensions__Kill(pDVar1,false,NULL);
      }
      pDVar1 = ShortcutExtensions__DOLocalMoveY
                         (self->_arrowTransform,0.0,self->_arrowAnimDurationMS * 0.001,false,
                          NULL);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
      t = TweenSettingsExtensions__SetEase_object_
                    (pDVar1,self->_arrowDropCurve,_MI_SetEase_Tween___);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_ArrowLanded__,NULL);
      pDVar1 = TweenSettingsExtensions__OnComplete_object_(t,self_00,_MI_OnComplete_Tween___);
      self->_arrowMoveTween = pDVar1;
      return;
    }
  }
  throw_null();
}
//@@ 0741e53c Wilson.Objects.Projectiles.BloodArrowsProjectile$$ArrowLanded
void BloodArrowsProjectile__ArrowLanded
               (BloodArrowsProjectile *self,void *a1)
{
  byte bVar1;
  BloodArrowsImpactProjectile_c *pWVar2;
  UnityEngine_Transform *self_00;
  BloodArrowsImpactProjectile *pWVar3;
  System_Action *self_01;
  TimerSystem_Timer *pVVar4;
  ArcadeTransform *pAVar5;
  BloodArrowsWeapon *pWVar6;
  float duration;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  pWVar6 = self->_trueWeapon;
  self->_isLanded = true;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar7 = Transform__get_position(self_00,NULL);
    UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
    if (self->body != NULL) {
      pAVar5 = self->body->_transform;
      if (pAVar5 == NULL) goto LAB_0741e704;
      pAVar5->position = UVar8;
    }
    if (pWVar6 != NULL) {
      pWVar3 = (BloodArrowsImpactProjectile *)
               (*pWVar6->klass->vt_SpawnExplosionAt)
                         (UVar8.x,UVar8.y,0x3f800000,pWVar6,0,1,pWVar6->klass->mi_SpawnExplosionAt);
      pWVar2 = BloodArrowsImpactProjectile_TypeInfo;
      if (pWVar3 == NULL) {
        self->_ImpactProjectile = NULL;
      }
      else {
        bVar1 = BloodArrowsImpactProjectile_TypeInfo->field_0x130;
        if (((byte)pWVar3->klass->field_0x130 < bVar1) ||
           (*(BloodArrowsImpactProjectile_c **)
             (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            BloodArrowsImpactProjectile_TypeInfo)) {
LAB_0741e708:
          throw_cast(pWVar3);
        }
        self->_ImpactProjectile = pWVar3;
        if (((byte)pWVar3->klass->field_0x130 < bVar1) ||
           (*(BloodArrowsImpactProjectile_c **)
             (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
        goto LAB_0741e708;
      }
      if (self->_arrowAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_arrowAnimation,
                   _STR__landed_,NULL);
        if (self->_trueWeapon != NULL) {
          duration = self->_trueWeapon->_arrowLandedDurationMS;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_Expire__,NULL);
          pVVar4 = TimerHelper__RegisterMillis
                             (duration,self_01,NULL,false,false,
                              NULL,0,NULL);
          self->_expireTimer = pVVar4;
          return;
        }
      }
    }
  }
LAB_0741e704:
  throw_null();
}
//@@ 0741e710 Wilson.Objects.Projectiles.BloodArrowsProjectile$$InternalUpdate
void BloodArrowsProjectile__InternalUpdate
               (BloodArrowsProjectile *self,void *a1)
{
  int depth;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if (self->_isLanded != false) {
    spriteRenderer = self->_arrowRenderer;
    depth = func_0x06ec0e78(0,self,0,0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
    return;
  }
  return;
}
//@@ 0741e7a0 Wilson.Objects.Projectiles.BloodArrowsProjectile$$Expire
void BloodArrowsProjectile__Expire(BloodArrowsProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  pDVar1 = self->_arrowFadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = DOTweenModuleSprite__DOFade(self->_arrowRenderer,0.0,0.75,NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
  self->_arrowFadeTween = pDVar1;
  return;
}
//@@ 0741df90 Wilson.Objects.Projectiles.BloodArrowsProjectile$$SetInitialArrowLocalTransform
void BloodArrowsProjectile__SetInitialArrowLocalTransform
               (BloodArrowsProjectile *self,bool flipped,void *a2)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  UnityEngine_Transform *self_00;
  float fVar3;
  float fVar4;
  UnityEngine_Quaternion value;
  if (self->_arrowTransform != NULL) {
    auVar1._4_8_ = 0;
    auVar1._0_4_ = self->_arrowOffsetY;
    Transform__set_localPosition
              (self->_arrowTransform,(UnityEngine_Vector3)(auVar1 << 0x20),NULL);
    fVar3 = Random__Range(self->_minArrowAngle,self->_maxArrowAngle,NULL);
    self_00 = self->_cachedTransform;
    fVar4 = -fVar3;
    if (!flipped) {
      fVar4 = fVar3;
    }
    auVar2._4_8_ = 0;
    auVar2._0_4_ = fVar4 * 0.017453292;
    value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
    if (self_00 != NULL) {
      Transform__set_localRotation(self_00,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0741e878 Wilson.Objects.Projectiles.BloodArrowsProjectile$$.ctor
void BloodArrowsProjectile___ctor(BloodArrowsProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e7b6 & 1) == 0) {
    bRam000000000864e7b6 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_arrowOffsetY = 4.5;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_arrowAnimDurationMS = 1000.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5aae0 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$get_punchAnimationName
System_String *
GauntletsOfUltramarProjectile__get_punchAnimationName
          (GauntletsOfUltramarProjectile *self,void *a1)
{
  undefined8 *puVar1;
  puVar1 = (undefined8 *)&STR__PunchExtraLarge_;
  if (self->punchingAnticlockwise != false) {
    puVar1 = (undefined8 *)&STR__PunchExtraLargeReversed_;
  }
  return (System_String *)*puVar1;
}
//@@ 07b5ab4c Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$InitProjectile
void GauntletsOfUltramarProjectile__InitProjectile
               (GauntletsOfUltramarProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  GauntletsOfUltramarWeapon_c *pWVar2;
  GauntletsOfUltramarWeapon *pWVar3;
  GauntletsOfUltramarWeapon *pWVar4;
  (*self->klass->vt_SetTrueWeapon)(self,weapon,self->klass->mi_SetTrueWeapon);
  pWVar2 = GauntletsOfUltramarWeapon_TypeInfo;
  pWVar3 = (GauntletsOfUltramarWeapon *)self->TrueWeapon;
  if (pWVar3 == NULL) {
    pWVar3 = NULL;
    self->gauntlet = NULL;
  }
  else {
    bVar1 = GauntletsOfUltramarWeapon_TypeInfo->field_0x130;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = pWVar3;
      if (*(GauntletsOfUltramarWeapon_c **)
           (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          GauntletsOfUltramarWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->gauntlet = pWVar4;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else if (*(GauntletsOfUltramarWeapon_c **)
              (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = NULL;
    }
  }
  pWVar3 = self->gauntlet;
  if (pWVar3 == NULL) {
    throw_null();
  }
  self->punchingAnticlockwise = pWVar3->punchingAnticlockwise;
  PowerFistProjectile__InitProjectile((PowerFistProjectile *)self,pool,weapon,index,NULL);
  self->canShootBolter = false;
  self->bolterTimer = 0.0;
  return;
}
//@@ 07b5ac74 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$PlaySound
void GauntletsOfUltramarProjectile__PlaySound
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam0000000008651bc0 & 1) == 0) {
    bRam0000000008651bc0 = 1;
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
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 400.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1463,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b5ad70 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$PlayPunchAnimation
void GauntletsOfUltramarProjectile__PlayPunchAnimation
               (GauntletsOfUltramarProjectile *self,float facingAngle,
               void *a2)
{
  System_String *stateName;
  UnityEngine_Animator *self_00;
  if (self->punchingAnticlockwise != false) {
    facingAngle = self->currentPunchSwingAngle + -180.0;
    self->currentPunchSwingAngle = facingAngle;
  }
  self_00 = self->_animator;
  stateName = (System_String *)
              (*self->klass->vt_get_punchAnimationName)
                        (facingAngle,self,self->klass->mi_get_punchAnimationName);
  if (self_00 != NULL) {
    Animator__PlayInFixedTime(self_00,stateName,NULL);
    return;
  }
  throw_null();
}
//@@ 07b5adc0 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$EnableBolter
void GauntletsOfUltramarProjectile__EnableBolter
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  self->canShootBolter = true;
  return;
}
//@@ 07b5adcc Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$DisableBolter
void GauntletsOfUltramarProjectile__DisableBolter
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  self->canShootBolter = false;
  return;
}
//@@ 07b5add4 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$InternalUpdate
void GauntletsOfUltramarProjectile__InternalUpdate
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->canShootBolter != false) {
    GauntletsOfUltramarProjectile__BolterUpdate(self,a1_00);
    return;
  }
  return;
}
//@@ 07b5b404 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$SetTrueWeapon
void GauntletsOfUltramarProjectile__SetTrueWeapon
               (GauntletsOfUltramarProjectile *self,
               Weapon *weapon,void *a2)
{
  byte bVar1;
  GauntletsOfUltramarWeapon_c *pWVar2;
  Weapon *pVVar3;
  pWVar2 = GauntletsOfUltramarWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->TrueWeapon = NULL;
  }
  else {
    bVar1 = GauntletsOfUltramarWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar3 = NULL;
    }
    else {
      pVVar3 = weapon;
      if (*(GauntletsOfUltramarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          GauntletsOfUltramarWeapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    self->TrueWeapon = (PowerFistWeapon *)pVVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(GauntletsOfUltramarWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  return;
}
//@@ 07b5ae00 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$BolterUpdate
void GauntletsOfUltramarProjectile__BolterUpdate
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  int index;
  byte bVar1;
  undefined1 auVar2 [12];
  GauntletsOfUltramarWeapon_c *pWVar3;
  char cVar4;
  bool bVar5;
  void *self_00;
  UnityEngine_Transform *pUVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  GauntletsOfUltramarWeapon *pWVar13;
  GauntletsOfUltramarWeapon *pWVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Vector2 spawnPosition;
  fVar18 = self->bolterTimer;
  fVar15 = PauseSystem__get_DeltaTime(NULL);
  fVar18 = fVar18 - fVar15;
  self->bolterTimer = fVar18;
  if (0.0 <= fVar18) {
    return;
  }
  pWVar14 = self->gauntlet;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Equality((UnityEngine_Object *)pWVar14,NULL,NULL);
  pWVar3 = GauntletsOfUltramarWeapon_TypeInfo;
  if (bVar5) {
    pWVar14 = (GauntletsOfUltramarWeapon *)self->_weapon;
    if (pWVar14 == NULL) {
      pWVar14 = NULL;
      self->gauntlet = NULL;
    }
    else {
      bVar1 = GauntletsOfUltramarWeapon_TypeInfo->field_0x130;
      if ((byte)pWVar14->klass->field_0x130 < bVar1) {
        pWVar13 = NULL;
      }
      else {
        pWVar13 = pWVar14;
        if (*(GauntletsOfUltramarWeapon_c **)
             (*(long *)&pWVar14->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            GauntletsOfUltramarWeapon_TypeInfo) {
          pWVar13 = NULL;
        }
      }
      self->gauntlet = pWVar13;
      if ((byte)pWVar14->klass->field_0x130 < bVar1) {
        pWVar14 = NULL;
      }
      else if (*(GauntletsOfUltramarWeapon_c **)
                (*(long *)&pWVar14->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pWVar14 = NULL;
      }
    }
  }
  self_00 = (void *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  lVar9 = _MI_List_float__Add__;
  if (self_00 != NULL) {
    iVar12 = *(int *)((long)self_00 + 0x1c);
    lVar7 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = iVar12 + 1;
    if (lVar7 != 0) {
      uVar11 = *(uint *)((long)self_00 + 0x18);
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        uVar10 = uVar11 + 1;
        iVar12 = iVar12 + 2;
        *(undefined4 *)(lVar7 + (long)(int)uVar11 * 4 + 0x20) = 0xc1f00000;
        *(uint *)((long)self_00 + 0x18) = uVar10;
        *(int *)((long)self_00 + 0x1c) = iVar12;
      }
      else {
        List_float___AddWithResize
                  (self_00,-30.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar10 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        iVar12 = *(int *)((long)self_00 + 0x1c) + 1;
        *(int *)((long)self_00 + 0x1c) = iVar12;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar10 < *(uint *)(lVar7 + 0x18)) {
        uVar11 = uVar10 + 1;
        iVar12 = iVar12 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar10 * 4 + 0x20) = 0x41200000;
        *(uint *)((long)self_00 + 0x18) = uVar11;
        *(int *)((long)self_00 + 0x1c) = iVar12;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar11 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        iVar12 = *(int *)((long)self_00 + 0x1c) + 1;
        *(int *)((long)self_00 + 0x1c) = iVar12;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        uVar10 = uVar11 + 1;
        iVar12 = iVar12 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar11 * 4 + 0x20) = 0x41200000;
        *(uint *)((long)self_00 + 0x18) = uVar10;
        *(int *)((long)self_00 + 0x1c) = iVar12;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar10 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        iVar12 = *(int *)((long)self_00 + 0x1c) + 1;
        *(int *)((long)self_00 + 0x1c) = iVar12;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar10 < *(uint *)(lVar7 + 0x18)) {
        uVar11 = uVar10 + 1;
        iVar12 = iVar12 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar10 * 4 + 0x20) = 0x41200000;
        *(uint *)((long)self_00 + 0x18) = uVar11;
        *(int *)((long)self_00 + 0x1c) = iVar12;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar11 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        iVar12 = *(int *)((long)self_00 + 0x1c) + 1;
        *(int *)((long)self_00 + 0x1c) = iVar12;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        uVar10 = uVar11 + 1;
        iVar12 = iVar12 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar11 * 4 + 0x20) = 0x41200000;
        *(uint *)((long)self_00 + 0x18) = uVar10;
        *(int *)((long)self_00 + 0x1c) = iVar12;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar10 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        iVar12 = *(int *)((long)self_00 + 0x1c) + 1;
        *(int *)((long)self_00 + 0x1c) = iVar12;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar10 < *(uint *)(lVar7 + 0x18)) {
        uVar11 = uVar10 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar10 * 4 + 0x20) = 0x41200000;
        *(uint *)((long)self_00 + 0x18) = uVar11;
        *(int *)((long)self_00 + 0x1c) = iVar12 + 1;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        lVar9 = _MI_List_float__Add__;
        uVar11 = *(uint *)((long)self_00 + 0x18);
        lVar7 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_07b5b400;
      }
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        iVar12 = uVar11 + 1;
        *(int *)((long)self_00 + 0x18) = iVar12;
        *(undefined4 *)(lVar7 + (long)(int)uVar11 * 4 + 0x20) = 0x41200000;
      }
      else {
        List_float___AddWithResize
                  (self_00,10.0,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        iVar12 = *(int *)((long)self_00 + 0x18);
      }
      if (0 < iVar12) {
        iVar12 = 0;
        do {
          if (self->_projectileContainer == NULL) goto LAB_07b5b400;
          pUVar6 = Component__get_transform
                             ((UnityEngine_Component *)self->_projectileContainer,NULL);
          fVar15 = List_float___get_Item(self_00,iVar12,_MI_List_float__get_Item__);
          if (pUVar6 == NULL) goto LAB_07b5b400;
          auVar2._4_8_ = 0;
          auVar2._0_4_ = fVar15;
          Transform__Rotate(pUVar6,(UnityEngine_Vector3)(auVar2 << 0x40),NULL);
          pUVar6 = self->_projectileContainer;
          if (self->punchingAnticlockwise == false) {
            if ((pUVar6 == NULL) ||
               (pUVar6 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL),
               pUVar6 == NULL)) goto LAB_07b5b400;
            UVar21 = Transform__get_up(pUVar6,NULL);
            fVar15 = -UVar21.x;
            fVar18 = -UVar21.y;
            fVar17 = -UVar21.z;
          }
          else {
            if ((pUVar6 == NULL) ||
               (pUVar6 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL),
               pUVar6 == NULL)) goto LAB_07b5b400;
            UVar21 = Transform__get_up(pUVar6,NULL);
            fVar17 = UVar21.z;
            fVar18 = UVar21.y;
            fVar15 = UVar21.x;
          }
          if ((self->_colliderPosition == NULL) ||
             (pUVar6 = Component__get_transform
                                 ((UnityEngine_Component *)self->_colliderPosition,NULL),
             pUVar6 == NULL)) goto LAB_07b5b400;
          UVar21 = Transform__get_position(pUVar6,NULL);
          cVar4 = cRam000000000862f4d2;
          pWVar14 = self->gauntlet;
          fVar19 = fVar15 * 0.3 + UVar21.x;
          fVar20 = fVar18 * 0.3 + UVar21.y;
          (self->_bolterSpawnPoint).x = fVar19;
          (self->_bolterSpawnPoint).y = fVar20;
          if (cVar4 == '\0') {
            cRam000000000862f4d2 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar16 = SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar18 * fVar18);
          if (fVar16 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            pfVar8 = *(float **)(_Vector3_TypeInfo + 0xb8);
            fVar15 = *pfVar8;
            fVar18 = pfVar8[1];
            fVar17 = pfVar8[2];
          }
          else {
            fVar15 = fVar15 / fVar16;
            fVar18 = fVar18 / fVar16;
            fVar17 = fVar17 / fVar16;
          }
          index = self->bolterIndex + 1;
          self->bolterIndex = index;
          if (pWVar14 == NULL) goto LAB_07b5b400;
          spawnPosition.y = fVar20;
          spawnPosition.x = fVar19;
          UVar21.y = fVar18;
          UVar21.x = fVar15;
          UVar21.z = fVar17;
          GauntletsOfUltramarWeapon__FireBolter(pWVar14,spawnPosition,UVar21,index,NULL);
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((long)self_00 + 0x18));
      }
      if (self->gauntlet != NULL) {
        fVar15 = GauntletsOfUltramarWeapon__get_BolterRepeatInterval(self->gauntlet,NULL);
        self->bolterTimer = fVar15;
        return;
      }
    }
  }
LAB_07b5b400:
  throw_null();
}
//@@ 07b5b4c0 Wilson.Objects.Projectiles.GauntletsOfUltramarProjectile$$.ctor
void GauntletsOfUltramarProjectile___ctor
               (GauntletsOfUltramarProjectile *self,void *a1)
{
  PowerFistProjectile___ctor((PowerFistProjectile *)self,NULL);
  return;
}
//@@ 074230c0 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$InitProjectile
void VortexGrenadeGrenadeProjectile__InitProjectile
               (VortexGrenadeGrenadeProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  VortexGrenadeWeapon_c *pWVar2;
  UnityEngine_TrailRenderer *self_00;
  void *a1;
  void *a1_00;
  VortexGrenadeWeapon *pWVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = VortexGrenadeWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = VortexGrenadeWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (VortexGrenadeWeapon *)weapon;
      if (*(VortexGrenadeWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          VortexGrenadeWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(VortexGrenadeWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if (self->body != NULL) {
    self_00 = self->_trailRenderer;
    self->body->_enable = false;
    if (self_00 != NULL) {
      TrailRenderer__Clear(self_00,NULL);
      if (self->_trailRenderer != NULL) {
        TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
        if (self->_grenadeAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_grenadeAnimation,
                     _STR__Loop_,NULL);
          spriteRenderer = self->_grenadeRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
          RenderingExtensions__SetDepth(self->_grenadeRenderer,1000,NULL);
          VortexGrenadeGrenadeProjectile__CalculateThrowTarget(self,a1);
          VortexGrenadeGrenadeProjectile__ThrowGrenade(self,a1_00);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07423260 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$CalculateThrowTarget
void VortexGrenadeGrenadeProjectile__CalculateThrowTarget
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Quaternion rotation;
  if (((self->_weapon != NULL) &&
      (pVVar1 = Equipment__get_OwnerPlayer
                          ((Equipment *)self->_weapon,NULL),
      pVVar1 != NULL)) &&
     (self->_trueWeapon != NULL)) {
    fVar2 = self->_trueWeapon->_grenadeDirectionRandomAngle;
    fVar2 = Random__Range(-fVar2,fVar2,NULL);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    rotation = Quaternion__AngleAxis
                         (fVar2,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48)
                          ,NULL);
    UVar3.z = 0.0;
    UVar3.x = (pVVar1->_lastMovementDirection).x;
    UVar3.y = (pVVar1->_lastMovementDirection).y;
    UVar3 = Quaternion__op_Multiply(rotation,UVar3,NULL);
    if (((self->_weapon != NULL) &&
        (pVVar1 = self->_weapon->Owner,
        pVVar1 != NULL)) &&
       (self_00 = pVVar1->_cachedTransform, self_00 != NULL)) {
      UVar4 = Transform__get_position(self_00,NULL);
      if (self->_trueWeapon != NULL) {
        fVar2 = self->_trueWeapon->_throwRange;
        (self->_targetPos).x = UVar4.x + UVar3.x * fVar2;
        (self->_targetPos).y = UVar4.y + UVar3.y * fVar2;
        (self->_targetPos).z = UVar4.z + UVar3.z * fVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07423378 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$ThrowGrenade
void VortexGrenadeGrenadeProjectile__ThrowGrenade
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  int iVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  DG_Tweening_Tween *pDVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Sequence *pDVar6;
  DG_Tweening_TweenCallback *self_00;
  CharacterController *self_01;
  void *pvVar7;
  VortexGrenadeWeapon *pWVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  uint uVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion value;
  undefined8 uStack_48;
  if (self->_trailRenderer != NULL) {
    TrailRenderer__set_emitting(self->_trailRenderer,true,NULL);
    spriteRenderer = self->_grenadeRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
    pDVar4 = self->_grenadeMoveTween;
    if ((pDVar4 != NULL) && (pDVar4->active != false)) {
      TweenExtensions__Kill(pDVar4,false,NULL);
    }
    pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
    pWVar8 = self->_trueWeapon;
    if (pWVar8 != NULL) {
      pDVar6 = ShortcutExtensions__DOJump
                         (pUVar5,self->_targetPos,pWVar8->_grenadeThrowHeight,1,
                          pWVar8->_grenadeThrowDurationMS * 0.001,false,NULL);
      pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_OnGrenadeLand__,NULL);
      pDVar4 = TweenSettingsExtensions__OnComplete_object_
                         (pDVar6,self_00,_MI_OnComplete_Sequence___);
      self->_grenadeMoveTween = pDVar4;
      if ((self->_weapon != NULL) &&
         (self_01 = self->_weapon->Owner,
         self_01 != NULL)) {
        fVar10 = (self->_targetPos).x;
        pUVar5 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
        if (pUVar5 != NULL) {
          UVar11 = Transform__get_position(pUVar5,NULL);
          pUVar5 = self->_cachedTransform;
          auVar2._4_8_ = 0;
          auVar2._0_4_ = *(uint *)(&UNK_016e8da8 + (ulong)(fVar10 < UVar11.x) * 4);
          value = Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
          if (pUVar5 != NULL) {
            Transform__set_rotation(pUVar5,value,NULL);
            if (self->_grenadeAngleTween != NULL) {
              TweenExtensions__Kill(self->_grenadeAngleTween,false,NULL);
            }
            if (self->_trueWeapon != NULL) {
              uVar9 = 0x42c80000;
              if (UVar11.x <= fVar10) {
                uVar9 = 0xc2c80000;
              }
              auVar3._4_8_ = 0;
              auVar3._0_4_ = uVar9;
              pvVar7 = ShortcutExtensions__DOLocalRotate
                                 (self->_cachedTransform,(UnityEngine_Vector3)(auVar3 << 0x40),
                                  self->_trueWeapon->_grenadeThrowDurationMS * 0.001,1,NULL);
              pDVar4 = TweenSettingsExtensions__SetRelative_object_
                                 (pvVar7,true,
                                  _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                 );
              pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
              self->_grenadeAngleTween = pDVar4;
              pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar7,NULL);
              uStack_48 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
              if (pvVar7 != NULL) {
                *(undefined8 *)((long)pvVar7 + 0x14) = uStack_48;
                fVar10 = Random__get_value(NULL);
                iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
                *(float *)((long)pvVar7 + 0x20) = fVar10 * 600.0;
                if (iVar1 == 0) {
                }
                SoundManager__PlaySound
                          (0x1f45,pvVar7,0.0,10,0.0,(Nullable_int)0x0,NULL,
                           NULL);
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
//@@ 074236ac Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$OnGrenadeLand
void VortexGrenadeGrenadeProjectile__OnGrenadeLand
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *self_01;
  UnityEngine_Transform *self_02;
  float fVar2;
  UnityEngine_Vector3 value;
  Nullable_int NStack_48;
  UnityEngine_Transform *pUStack_40;
  undefined8 uStack_38;
  if (self->_trailRenderer != NULL) {
    TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
    if (self->_trueWeapon != NULL) {
      fVar2 = self->_trueWeapon->_grenadeLandDurationMS;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_PlayExplode__,NULL);
      pVVar1 = TimerHelper__RegisterMillis
                         (fVar2,self_00,NULL,false,false,NULL,0,
                          NULL);
      self->_grenadeLandTimer = pVVar1;
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,NULL);
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
      if (self_01 != NULL) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
        fVar2 = Random__get_value(NULL);
        *(float *)((long)self_01 + 0x20) = fVar2 * 600.0;
        self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_02 != NULL) {
          value = Transform__get_position(self_02,NULL);
          NStack_48.hasValue = false;
          NStack_48._1_3_ = 0;
          NStack_48.value = 0;
          pUStack_40 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_48,value,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(0x1f46,self_01,0.0,10,0.0,NStack_48,pUStack_40,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07423884 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$PlayExplode
void VortexGrenadeGrenadeProjectile__PlayExplode
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  System_String *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e7df & 1) == 0) {
    bRam000000000864e7df = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_grenadeAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
  key = _STR__Explode_;
  if (pVVar2 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_07423994;
        FrameAnimationData__AddCompletionCallback(pVStack_38,self_00,NULL);
      }
      if (self->_grenadeAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_grenadeAnimation,
                   _STR__Explode_,NULL);
        return;
      }
    }
  }
LAB_07423994:
  throw_null();
}
//@@ 07423998 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$Explode
void VortexGrenadeGrenadeProjectile__Explode
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  VortexGrenadeWeapon *pWVar2;
  void *extraout_x1;
  SpriteAnimation *pVVar3;
  float fVar4;
  float fVar5;
  FrameAnimationData *pVStack_48;
  if ((bRam000000000864e7e0 & 1) == 0) {
    bRam000000000864e7e0 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_grenadeAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
  key = _STR__Explode_;
  if (pVVar3 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar3->_animations;
    pVStack_48 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_48 == NULL) goto LAB_07423b3c;
        FrameAnimationData__RemoveCompletionCallback(pVStack_48,self_00,NULL);
      }
      ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__FadeAndStopSound(0x1f46,0.2,NULL);
      if (self->_trueWeapon != NULL) {
        fVar4 = (self->_targetPos).x;
        fVar5 = (self->_targetPos).y;
        VortexGrenadeWeapon__ExplodeAnyActiveVortex(self->_trueWeapon,NULL);
        pWVar2 = self->_trueWeapon;
        if (pWVar2 != NULL) {
          (*pWVar2->klass->vt_SpawnExplosionAt)
                    (fVar4,fVar5,0x3f800000,pWVar2,0,1,pWVar2->klass->mi_SpawnExplosionAt);
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          return;
        }
      }
    }
  }
LAB_07423b3c:
  throw_null();
}
//@@ 07423b40 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$TryGetTarget
bool VortexGrenadeGrenadeProjectile__TryGetTarget
               (VortexGrenadeGrenadeProjectile *self,
               EnemyController *enemyController,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *list;
  EnemyController_c *pVVar2;
  Weapon *pVVar3;
  Stage *self_01;
  UnityEngine_Vector3 v;
  Unity_Mathematics_float2 position;
  enemyController->klass = NULL;
  pVVar3 = self->_weapon;
  if (((pVVar3 != NULL) &&
      (pVVar3->_gameMan != NULL)) &&
     (pVVar3->Owner != NULL)) {
    self_01 = pVVar3->_gameMan->_stage;
    self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->Owner,NULL);
    if (self_00 != NULL) {
      v = Transform__get_position(self_00,NULL);
      position = VectorUtils__ToFloat2(v,NULL);
      if (((self->_trueWeapon != NULL) &&
          (self_01 != NULL)) &&
         (list = Stage__GetEnemiesInCircle
                           (self_01,position,self->_trueWeapon->_throwRange,NULL,true,
                            NULL), list != NULL)) {
        if (0 < *(int *)((long)list + 0x18)) {
          pVVar2 = Extensions__PickRnd_object_(list,_MI_PickRnd_EnemyController___);
          enemyController->klass = pVVar2;
        }
        pVVar2 = enemyController->klass;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar2,NULL,NULL);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 07423c5c Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$Despawn
void VortexGrenadeGrenadeProjectile__Despawn
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e7e2 & 1) == 0) {
    bRam000000000864e7e2 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_grenadeAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
  key = _STR__Explode_;
  if (pVVar3 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar3->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_07423dd0;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      if (self->_trailRenderer != NULL) {
        TrailRenderer__Clear(self->_trailRenderer,NULL);
        if (self->_trailRenderer != NULL) {
          TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
          pDVar2 = self->_grenadeMoveTween;
          if ((pDVar2 != NULL) && (pDVar2->active != false)) {
            TweenExtensions__Kill(pDVar2,false,NULL);
          }
          pDVar2 = self->_grenadeAngleTween;
          if ((pDVar2 != NULL) && (pDVar2->active != false)) {
            TweenExtensions__Kill(pDVar2,false,NULL);
          }
          if (self->_grenadeLandTimer != NULL) {
            Timer__Cancel(self->_grenadeLandTimer,NULL);
          }
          Projectile__Despawn((Projectile *)self,NULL);
          return;
        }
      }
    }
  }
LAB_07423dd0:
  throw_null();
}
//@@ 07423dd4 Wilson.Objects.Projectiles.VortexGrenadeGrenadeProjectile$$.ctor
void VortexGrenadeGrenadeProjectile___ctor
               (VortexGrenadeGrenadeProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e7e3 & 1) == 0) {
    bRam000000000864e7e3 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b2aabc Wilson.Objects.Weapons.ChainswordWeapon$$get_BaseScale
float ChainswordWeapon__get_BaseScale(ChainswordWeapon *self,void *a1)
{
  return self->_baseScale;
}
//@@ 07b2aac4 Wilson.Objects.Weapons.ChainswordWeapon$$get_AttackHorizontalOffsetPx
float ChainswordWeapon__get_AttackHorizontalOffsetPx
                (ChainswordWeapon *self,void *a1)
{
  return self->_attackHorizontalOffsetPx;
}
//@@ 07b2aacc Wilson.Objects.Weapons.ChainswordWeapon$$get_AttackVerticalOffsetPx
float ChainswordWeapon__get_AttackVerticalOffsetPx
                (ChainswordWeapon *self,void *a1)
{
  return self->_attackVerticalOffsetPx;
}
//@@ 07b2aad4 Wilson.Objects.Weapons.ChainswordWeapon$$get_ProjectileSize
UnityEngine_Vector2
ChainswordWeapon__get_ProjectileSize(ChainswordWeapon *self,void *a1)
{
  return self->_projectileSizePx;
}
//@@ 07b2aae0 Wilson.Objects.Weapons.ChainswordWeapon$$get_ColliderOffset
UnityEngine_Vector2
ChainswordWeapon__get_ColliderOffset(ChainswordWeapon *self,void *a1)
{
  return self->_colliderOffsetPx;
}
//@@ 07b2aaec Wilson.Objects.Weapons.ChainswordWeapon$$get_DisableColliderAfterAnimFrame
int ChainswordWeapon__get_DisableColliderAfterAnimFrame
              (ChainswordWeapon *self,void *a1)
{
  return self->_disableColliderAfterAnimFrame;
}
//@@ 07b2aaf4 Wilson.Objects.Weapons.ChainswordWeapon$$CheckArcanas
void ChainswordWeapon__CheckArcanas(ChainswordWeapon *self,void *a1)
{
  bool bVar1;
  bVar1 = Weapon__HasActiveArcanaOfType
                    ((Weapon *)self,0x10,NULL);
  if (bVar1) {
    self->CanCrit = true;
  }
  Weapon__CheckArcanas((Weapon *)self,NULL);
  return;
}
//@@ 07b2ab24 Wilson.Objects.Weapons.ChainswordWeapon$$GetFiringAnimation
int ChainswordWeapon__GetFiringAnimation(ChainswordWeapon *self,void *a1)
{
  return 1;
}
//@@ 07b2ab2c Wilson.Objects.Weapons.ChainswordWeapon$$.ctor
void ChainswordWeapon___ctor(ChainswordWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651a28 & 1) == 0) {
    bRam0000000008651a28 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  (self->_colliderOffsetPx).x = 0.0;
  (self->_colliderOffsetPx).y = 0.0;
  (self->_projectileSizePx).x = 160.0;
  (self->_projectileSizePx).y = 64.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_attackVerticalOffsetPx = 16.0;
  self->_baseScale = 1.0;
  self->_attackHorizontalOffsetPx = 64.0;
  self->_disableColliderAfterAnimFrame = 0xc;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073aa408 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$SetVisible
void FyreslayerAxeWeapon__SetVisible
               (FyreslayerAxeWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  FyreslayerAxeProjectile *self_00;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_073aa540:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073aa540;
        self_00 = List_object___get_Item
                            (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__);
        if (self_00 == NULL) {
LAB_073aa4d0:
          self_00 = NULL;
        }
        else {
          if ((byte)self_00->klass->field_0x130 <
              (byte)FyreslayerAxeProjectile_TypeInfo->field_0x130) goto LAB_073aa4d0;
          if (*(FyreslayerAxeProjectile_c **)
               (*(long *)&self_00->klass->field_0xc8 +
                (ulong)(byte)FyreslayerAxeProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              FyreslayerAxeProjectile_TypeInfo) {
            self_00 = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar2) {
          if (self_00 == NULL)
          goto LAB_073aa540;
          FyreslayerAxeProjectile__Expire(self_00,NULL);
        }
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}
//@@ 073aa544 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$Fire
void FyreslayerAxeWeapon__Fire
               (FyreslayerAxeWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *extraout_x1_01;
  BulletPool *in_x3;
  void *in_x4;
  ArcadeTransform *pAVar5;
  int index;
  CharacterController *self_02;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar9;
  if ((self->_projectilePool != NULL) &&
     (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 != NULL)) {
    iVar1 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__);
    fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    if (fVar6 <= (float)iVar1) {
      return;
    }
    fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    if ((self->_projectilePool != NULL) &&
       (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 != NULL))
    {
      uVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      self_02 = self->Owner;
      iVar1 = -0x80000000;
      if (fVar6 != INFINITY) {
        iVar1 = (int)fVar6;
      }
      if ((self_02 != NULL) &&
         (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
         self_00 != NULL)) {
        UVar8 = Transform__get_position(self_00,NULL);
        v = float2__op_Implicit(UVar8._0_8_,NULL);
        if (self_02->body != NULL) {
          pAVar5 = self_02->body->_transform;
          if (pAVar5 == NULL) goto LAB_073aa84c;
          pAVar5->position = v;
        }
        UVar9 = float2__op_Implicit(v,NULL);
        FyreslayerAxeWeapon__FireOneProjectile(self,UVar9,0,a2,in_x3,in_x4);
        pvVar3 = extraout_x1;
        if (0 < (int)(iVar1 + ~uVar2)) {
          index = 1;
          do {
            fVar6 = (float)(*self->klass->vt_get_RepeatInterval)
                                     (self,self->klass->mi_get_RepeatInterval);
            if (fVar6 * (float)index <= 0.0) {
              UVar9 = Weapon__get_PlayerPos
                                ((Weapon *)self,NULL);
              FyreslayerAxeWeapon__FireOneProjectile(self,UVar9,index,a2,in_x3,in_x4);
              FyreslayerAxeWeapon__SetProjectileIndexes(self,a1);
              pvVar3 = extraout_x1_01;
            }
            else {
              pvVar3 = (void *)object_new(___c__DisplayClass12_0_TypeInfo);
              Object___ctor(pvVar3,NULL);
              if (pvVar3 == NULL) goto LAB_073aa84c;
              *(undefined8 *)((long)pvVar3 + 0x18) = self;
              *(int *)((long)pvVar3 + 0x10) = index;
              fVar6 = (float)(*self->klass->vt_get_RepeatInterval)
                                       (self,self->klass->mi_get_RepeatInterval);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,pvVar3,(int)_MI___c__DisplayClass12_0__Fire_b__0__,NULL);
              a2 = NULL;
              in_x3 = NULL;
              in_x4 = NULL;
              pVVar4 = TimerHelper__RegisterMillis
                                 (fVar6 * (float)index,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_lastShotTimer = pVVar4;
              pvVar3 = extraout_x1_00;
            }
            index = index + 1;
          } while (index <= (int)(iVar1 + ~uVar2));
        }
        FyreslayerAxeWeapon__SetProjectileIndexes(self,pvVar3);
        fVar7 = self->_lastFiringInterval;
        fVar6 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
        if (ABS(fVar7 - fVar6) <= **(float **)(_Mathf_TypeInfo + 0xb8)) {
          return;
        }
        fVar6 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
        self->_lastFiringInterval = fVar6;
        (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
        return;
      }
    }
  }
LAB_073aa84c:
  throw_null();
}
//@@ 073aa850 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$FireOneProjectile
Projectile *
FyreslayerAxeWeapon__FireOneProjectile
          (FyreslayerAxeWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  Projectile *self_00;
  void *pvVar1;
  if ((self->_projectilePool != NULL) &&
     (self_00 = BulletPool__SpawnAt(self->_projectilePool,pos.x,pos.y,
                                    (Weapon *)self,index,
                                    NULL),
     self_00 != NULL)) {
    if (((byte)FyreslayerAxeProjectile_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
       && ((*(FyreslayerAxeProjectile_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)FyreslayerAxeProjectile_TypeInfo->field_0x130 * 8 + -8) ==
            FyreslayerAxeProjectile_TypeInfo &&
           (pvVar1 = Component__GetComponent_object_
                               ((UnityEngine_Component *)self_00,
                                _MI_GetComponent_FyreslayerAxeProjectile___), pvVar1 != NULL)
           ))) {
      *(int *)((long)pvVar1 + 0x78) = index;
      return self_00;
    }
  }
  throw_null();
}
//@@ 073aaac4 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$GetMaxDamage
float FyreslayerAxeWeapon__GetMaxDamage(FyreslayerAxeWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->Owner != NULL) {
    fVar2 = self->MaxRageDamageBaseline;
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_currentWeaponData != NULL) {
      return fVar2 * fVar1 * self->_currentWeaponData->power * (float)self->Level;
    }
  }
  throw_null();
}
//@@ 073aab14 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$OnBulletOverlapsEnemy
bool FyreslayerAxeWeapon__OnBulletOverlapsEnemy
               (FyreslayerAxeWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  EnemyController *other;
  FyreslayerAxeProjectile *self_00;
  void *self_01;
  void *a1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_38;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073aabec;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073aabec:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
    if ((pUVar4 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (other->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_073aac70;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073aac70:
        pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
        if ((pUVar4 != NULL) &&
           (self_00 = GameObject__GetComponent_object_
                                (pUVar4,_MI_GetComponent_FyreslayerAxeProjectile___),
           self_00 != NULL)) {
          uVar6 = (*self_00->klass->vt_HasAlreadyHitObject)
                            (self_00,other,self_00->klass->mi_HasAlreadyHitObject);
          if ((uVar6 & 1) == 0) {
            fVar8 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
            fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            fVar8 = fVar8 * fVar9;
            fVar9 = FyreslayerAxeWeapon__GetMaxDamage(self,a1);
            bVar2 = FyreslayerAxeProjectile__AddToIncrementalDamage(self_00,fVar8,fVar9,NULL)
            ;
            fVar9 = fVar8 * 0.01;
            if (!bVar2) {
              fVar9 = fVar8;
            }
            Weapon__DealDamage((Weapon *)self,other,fVar9,
                               NULL);
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            uStack_38 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
            if (self_01 == NULL) goto LAB_073aade8;
            *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
            *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
            fVar9 = Random__get_value(NULL);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            *(float *)((long)self_01 + 0x20) = (fVar9 + -0.5) * 600.0;
            if (iVar1 == 0) {
            }
            SoundManager__PlaySound
                      (0x1841,self_01,0.0,1,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
          return false;
        }
      }
    }
  }
LAB_073aade8:
  throw_null();
}
//@@ 073aadec Wilson.Objects.Weapons.FyreslayerAxeWeapon$$TryGetProjectile
bool FyreslayerAxeWeapon__TryGetProjectile
               (FyreslayerAxeWeapon *self,void *aColliderType,
               FyreslayerAxeProjectile *projectile,void *a3)
{
  bool bVar1;
  int key;
  undefined8 *puVar2;
  UnityEngine_Object *pUVar3;
  void *self_00;
  FyreslayerAxeProjectile_c *x;
  long lVar4;
  ulong uVar5;
  FyreslayerAxeProjectile_c *pWVar6;
  int *piVar7;
  UnityEngine_GameObject *pUStack_38;
  pUStack_38 = NULL;
  if (aColliderType != NULL) {
    lVar4 = *(long *)aColliderType;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073aaeb4;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(aColliderType,_ArcadeColliderType_TypeInfo,3);
LAB_073aaeb4:
    pUVar3 = (UnityEngine_Object *)(*(code *)*puVar2)(aColliderType,puVar2[1]);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality(pUVar3,NULL,NULL);
    if (!bVar1) {
      if (self->_projectilePool != NULL) {
        self_00 = BulletPool__get_Spawned(self->_projectilePool,NULL);
        lVar4 = *(long *)aColliderType;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_073aaf50;
            }
            uVar5 = uVar5 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(aColliderType,_ArcadeColliderType_TypeInfo,3);
LAB_073aaf50:
        pUVar3 = (UnityEngine_Object *)(*(code *)*puVar2)(aColliderType,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (key = Object__GetInstanceID(pUVar3,NULL), self_00 != NULL)) {
          bVar1 = Dictionary_int__object___TryGetValue
                            (self_00,key,&pUStack_38,_MI_Dictionary_int__GameObject__TryGetValue__);
          if (bVar1) {
            if (self->_projectilePool == NULL)
            goto LAB_073ab088;
            x = (FyreslayerAxeProjectile_c *)
                BulletPool__GetProjectileFromGameObject
                          (self->_projectilePool,pUStack_38,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar1) {
              if (x == NULL) {
                x = NULL;
                projectile->klass = NULL;
              }
              else {
                if ((byte)(*(Projectile_c **)&x->field_0x0)->
                          field_0x130 < (byte)FyreslayerAxeProjectile_TypeInfo->field_0x130) {
                  pWVar6 = NULL;
                }
                else {
                  pWVar6 = x;
                  if (*(FyreslayerAxeProjectile_c **)
                       (*(long *)&(*(Projectile_c **)
                                    &x->field_0x0)->field_0xc8 +
                        (ulong)(byte)FyreslayerAxeProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                      FyreslayerAxeProjectile_TypeInfo) {
                    pWVar6 = NULL;
                  }
                }
                projectile->klass = pWVar6;
                if ((byte)(*(Projectile_c **)&x->field_0x0)->
                          field_0x130 < (byte)FyreslayerAxeProjectile_TypeInfo->field_0x130) {
                  x = NULL;
                }
                else if (*(FyreslayerAxeProjectile_c **)
                          (*(long *)&(*(Projectile_c **)
                                       &x->field_0x0)->field_0xc8 +
                           (ulong)(byte)FyreslayerAxeProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                         FyreslayerAxeProjectile_TypeInfo) {
                  x = NULL;
                }
              }
              return true;
            }
          }
          goto LAB_073aaff8;
        }
      }
LAB_073ab088:
      throw_null();
    }
  }
LAB_073aaff8:
  projectile->klass = NULL;
  return false;
}
//@@ 073aa934 Wilson.Objects.Weapons.FyreslayerAxeWeapon$$SetProjectileIndexes
void FyreslayerAxeWeapon__SetProjectileIndexes
               (FyreslayerAxeWeapon *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_GameObject *pUStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if (((self->_projectilePool != NULL) &&
      (pvVar2 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar2 != NULL))
     && (pvVar2 = Dictionary_int__object___get_Values
                            (pvVar2,_MI_Dictionary_int__GameObject__get_Values__),
        pvVar2 != NULL)) {
    ValueCollection_int__object___GetEnumerator
              (pvVar2,_MI_ValueCollection_int__GameObject__GetEnumerator__);
    iVar3 = 0;
    while( true ) {
      bVar1 = Enumerator_int__object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_int__GameObject__MoveNext__);
      if (!bVar1) {
        Enumerator_int__object___Dispose((int)&uStack_48,_MI_Enumerator_int__GameObject__Dispose__);
        return;
      }
      if (pUStack_38 == NULL) break;
      pvVar2 = GameObject__GetComponent_object_
                         (pUStack_38,_MI_GetComponent_FyreslayerAxeProjectile___);
      if (pvVar2 == NULL) {
        throw_null();
      }
      *(int *)((long)pvVar2 + 0x78) = iVar3;
      iVar3 = iVar3 + 1;
    }
    throw_null();
  }
  throw_null();
}
//@@ 073ab08c Wilson.Objects.Weapons.FyreslayerAxeWeapon$$.ctor
void FyreslayerAxeWeapon___ctor(FyreslayerAxeWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e3a4 & 1) == 0) {
    bRam000000000864e3a4 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->swingAccelaration = 0.99;
  self->MaxRageDamageBaseline = 10.0;
  (self->offsetRange).x = 0.5;
  (self->offsetRange).y = 0.7;
  self->maxSwingAngle = 20.0;
  self->restingAngle = 30.0;
  self->scaleFactor = 1.0;
  self->speedOfPendulum = 3.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->maxClampedValue = 13.0;
  self->baseRadius = 20.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07411814 Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$InitProjectile
void BenedictionOfFuryProjectile__InitProjectile
               (BenedictionOfFuryProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  byte bVar1;
  BenedictionOfFuryWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  void *a2;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  void *self_00;
  WeaponData *pVVar6;
  BenedictionOfFuryWeapon *pWVar7;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar8;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = BenedictionOfFuryWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = BenedictionOfFuryWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar7 = NULL;
    }
    else {
      pWVar7 = (BenedictionOfFuryWeapon *)weapon;
      if (*(BenedictionOfFuryWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          BenedictionOfFuryWeapon_TypeInfo) {
        pWVar7 = NULL;
      }
    }
    self->_trueWeapon = pWVar7;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(BenedictionOfFuryWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  if (self->_trueWeapon != NULL) {
    fVar8 = self->_trueWeapon->_shockwaveDelay;
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,self,(int)_MI_EnableProjectile__,NULL);
    pVVar5 = TimerHelper__RegisterMillis
                       (fVar8 * 1000.0,pSVar4,NULL,false,false,
                        NULL,0,NULL);
    self->_shockwaveDelayTimer = pVVar5;
    if (self->body != NULL) {
      spriteRenderer = self->_visualsRenderer;
      self->body->_enable = false;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
      if (self->_expirationTimer != NULL) {
        Timer__Cancel(self->_expirationTimer,NULL);
      }
      if ((self->_weapon != NULL) &&
         (pVVar6 = self->_weapon->_currentWeaponData,
         pVVar6 != NULL)) {
        fVar8 = 2000.0;
        if ((pVVar6->duration).hasValue != false) {
          fVar8 = (pVVar6->duration).value;
        }
        pSVar4 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar4,self,(int)_MI_Expire__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar8,pSVar4,NULL,false,false,NULL,0,
                            NULL);
        self->_expirationTimer = pVVar5;
        sfxType = self->_projectileSFX;
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        fVar8 = Random__get_value(NULL);
        a2 = _MI_Nullable_float___ctor__;
        if (self_00 != NULL) {
          uStack_38 = 0;
          *(float *)((long)self_00 + 0x20) = (fVar8 + -0.5) * 500.0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,a2);
          pVVar3 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07411b70 Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$InternalUpdate
void BenedictionOfFuryProjectile__InternalUpdate
               (BenedictionOfFuryProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  BenedictionOfFuryProjectile__UpdatePosition(self,a1_00);
  return;
}
//@@ 07411c3c Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$SetProjectileDirection
void BenedictionOfFuryProjectile__SetProjectileDirection
               (BenedictionOfFuryProjectile *self,
               UnityEngine_Vector2 direction,void *a2)
{
  char cVar1;
  UnityEngine_Sprite *pUVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *self_00;
  BaseBody *pBVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Rect UVar6;
  UnityEngine_Rect UVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  if ((bRam000000000864e754 & 1) == 0) {
    bRam000000000864e754 = 1;
    a2 = extraout_x1;
  }
  self_00 = self->_visualsRenderer;
  (self->_projectileDirection).x = direction.x;
  cVar1 = cRam00000000086460f2;
  (self->_projectileDirection).y = direction.y;
  if (cVar1 == '\0') {
    cRam00000000086460f2 = '\x01';
  }
  if (self_00 != NULL) {
    fVar4 = direction.x - *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
    fVar5 = direction.y - *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x24);
    SpriteRenderer__set_flipX(self_00,fVar4 * fVar4 + fVar5 * fVar5 < 9.9999994e-11,NULL);
    if ((self->_visualsRenderer != NULL) &&
       (pUVar2 = SpriteRenderer__get_sprite(self->_visualsRenderer,NULL),
       pUVar2 != NULL)) {
      UVar6 = Sprite__get_rect(pUVar2,NULL);
      if ((self->_visualsRenderer != NULL) &&
         (pUVar2 = SpriteRenderer__get_sprite(self->_visualsRenderer,NULL),
         pUVar2 != NULL)) {
        UVar7 = Sprite__get_rect(pUVar2,NULL);
        pBVar3 = self->body;
        uStack_38 = 0;
        fVar4 = UVar7.m_Height * 0.75;
        Nullable_float____ctor((Nullable_float)&uStack_38,UVar6.m_Width,_MI_Nullable_float___ctor__)
        ;
        uStack_48 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_48,fVar4,_MI_Nullable_float___ctor__);
        if (pBVar3 != NULL) {
          (*pBVar3->klass->vt_setSize)(pBVar3,uStack_38,uStack_48,1,pBVar3->klass->mi_setSize);
          pBVar3 = self->body;
          uStack_50 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_50,fVar4 * -0.5,_MI_Nullable_float___ctor__);
          if (pBVar3 != NULL) {
            (*pBVar3->klass->vt_setOffset)
                      (UVar6.m_Width * -0.5,pBVar3,uStack_50,pBVar3->klass->mi_setOffset);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07411de4 Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$Despawn
void BenedictionOfFuryProjectile__Despawn
               (BenedictionOfFuryProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *t;
  void *extraout_x1;
  UnityEngine_ParticleSystem *x;
  if ((bRam000000000864e755 & 1) == 0) {
    bRam000000000864e755 = 1;
    a1 = extraout_x1;
  }
  x = self->_trailPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trailPFX == NULL) {
      throw_null();
    }
    ParticleSystem__Stop(self->_trailPFX,true,NULL);
  }
  if (self->_shockwaveDelayTimer != NULL) {
    Timer__Cancel(self->_shockwaveDelayTimer,NULL);
  }
  if (self->_expirationTimer != NULL) {
    Timer__Cancel(self->_expirationTimer,NULL);
  }
  t = self->_fadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07411ea8 Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$Expire
void BenedictionOfFuryProjectile__Expire
               (BenedictionOfFuryProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  if ((bRam000000000864e756 & 1) == 0) {
    bRam000000000864e756 = 1;
    a1 = extraout_x1;
  }
  if (self->_trailPFX != NULL) {
    ParticleSystem__Stop(self->_trailPFX,true,1,NULL);
    pDVar1 = self->_fadeTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = DOTweenModuleSprite__DOFade
                       (self->_visualsRenderer,0.0,self->_fadeDurationMs * 0.001,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    return;
  }
  throw_null(0,a1);
}
//@@ 07411fa8 Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$EnableProjectile
void BenedictionOfFuryProjectile__EnableProjectile
               (BenedictionOfFuryProjectile *self,void *a1)
{
  UnityEngine_ParticleSystem *self_00;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 velocity;
  if ((bRam000000000864e757 & 1) == 0) {
    bRam000000000864e757 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_visualsRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
  if (self->body != NULL) {
    self_00 = self->_trailPFX;
    self->body->_enable = true;
    if (self_00 != NULL) {
      ParticleSystem__Play(self_00,true,NULL);
      fVar2 = (self->_projectileDirection).x;
      fVar3 = (self->_projectileDirection).y;
      fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)
                               (self,self->klass->mi_get_ProjectileSpeed);
      velocity.y = fVar3 * fVar1;
      velocity.x = fVar2 * fVar1;
      Projectile__SetVelocity
                ((Projectile *)self,velocity,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07411b8c Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$UpdatePosition
void BenedictionOfFuryProjectile__UpdatePosition
               (BenedictionOfFuryProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  CharacterController *self_00;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar3 = Transform__get_position(pUVar1,NULL);
    if (((self->_trueWeapon != NULL) &&
        (self_00 = self->_trueWeapon->Owner,
        self_00 != NULL)) &&
       (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
       pUVar1 != NULL)) {
      UVar4 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
      UVar3.y = UVar5.y;
      if (self_00->body != NULL) {
        pAVar2 = self_00->body->_transform;
        if (pAVar2 == NULL) goto LAB_07411c38;
        pAVar2->position = UVar5;
      }
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar1 != NULL) {
        Transform__set_position(pUVar1,UVar3,NULL);
        return;
      }
    }
  }
LAB_07411c38:
  throw_null();
}
//@@ 0741206c Wilson.Objects.Projectiles.BenedictionOfFuryProjectile$$.ctor
void BenedictionOfFuryProjectile___ctor
               (BenedictionOfFuryProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e758 & 1) == 0) {
    bRam000000000864e758 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_projectileSFX = 0x1495;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_fadeDurationMs = 200.0;
  self->_colliderRadius = 7.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b4bbec Wilson.Objects.Projectiles.BoltgunProjectile$$InitProjectile
void BoltgunProjectile__InitProjectile
               (BoltgunProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  IBoltgunProjectileSource *pWVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  CharacterController *pVVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  BaseBody *pBVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 playerDirection;
  undefined8 uStack_60;
  undefined8 uStack_58;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar1 = (IBoltgunProjectileSource *)
           func_0x03688228(weapon,_IBoltgunProjectileSource_TypeInfo);
  lVar5 = _IBoltgunProjectileSource_TypeInfo;
  self->_trueWeapon = pWVar1;
  uVar2 = func_0x03688228(weapon,lVar5);
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    lVar5 = *(long *)pWVar1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IBoltgunProjectileSource_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_07b4bce8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(pWVar1,_IBoltgunProjectileSource_TypeInfo,0);
LAB_07b4bce8:
    fVar9 = (float)(*(code *)*puVar3)(pWVar1,puVar3[1]);
    pBVar8 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,(self->AnimationCenterInPixels).x - fVar9,
               _MI_Nullable_float___ctor__);
    uStack_60 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_60,(self->AnimationCenterInPixels).y - fVar9,
               _MI_Nullable_float___ctor__);
    if (pBVar8 != NULL) {
      (*pBVar8->klass->vt_setCircle)(fVar9,pBVar8,uStack_58,uStack_60,0,pBVar8->klass->mi_setCircle)
      ;
      self->_speed = 2.0;
      Projectile__SetScaleToArea
                ((Projectile *)self,1.0,NULL);
      if (self->_cachedTransform != NULL) {
        UVar10 = Transform__get_position(self->_cachedTransform,NULL);
        pWVar1 = self->_trueWeapon;
        if (pWVar1 != NULL) {
          lVar5 = *(long *)pWVar1;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IBoltgunProjectileSource_TypeInfo) {
                puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
                goto LAB_07b4bddc;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(pWVar1,_IBoltgunProjectileSource_TypeInfo,2);
LAB_07b4bddc:
          fVar9 = (float)(*(code *)*puVar3)(pWVar1,puVar3[1]);
          if (self->_cachedTransform != NULL) {
            UVar10.y = UVar10.y + fVar9;
            Transform__set_position(self->_cachedTransform,UVar10,NULL);
            if ((self->_weapon != NULL) &&
               (pVVar4 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self->_weapon,NULL)
               , pVVar4 != NULL)) {
              playerDirection.z = 0.0;
              playerDirection.x = (pVVar4->_lastMovementDirection).x;
              playerDirection.y = (pVVar4->_lastMovementDirection).y;
              Projectile__ApplyPlayerFacingVelocity
                        ((Projectile *)self,playerDirection,
                         true,NULL);
              (*self->klass->vt_PlaySound)(self,self->klass->mi_PlaySound);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b4be6c Wilson.Objects.Projectiles.BoltgunProjectile$$OnHasHitWallPhaser
void BoltgunProjectile__OnHasHitWallPhaser
               (BoltgunProjectile *self,PhaserTile *tile,void *a2)
{
  UnityEngine_Transform *self_00;
  undefined8 *puVar1;
  ArcadeTransform *pAVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  IBoltgunProjectileSource *pWVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  pWVar6 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar7 = Transform__get_position(self_00,NULL);
    UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07b4bf74;
      (pAVar2->position).x = UVar8.x;
      (pAVar2->position).y = UVar8.y;
    }
    if (pWVar6 != NULL) {
      lVar3 = *(long *)pWVar6;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == _IBoltgunProjectileSource_TypeInfo) {
            puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
            goto LAB_07b4bf3c;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar1 = (undefined8 *)func_0x036c1bd8(pWVar6,_IBoltgunProjectileSource_TypeInfo,3);
LAB_07b4bf3c:
      (*(code *)*puVar1)(UVar8.x,UVar8.y,pWVar6,1,0,puVar1[1]);
      Projectile__OnHasHitWallPhaser
                ((Projectile *)self,tile,NULL);
      return;
    }
  }
LAB_07b4bf74:
  throw_null();
}
//@@ 07b4bf78 Wilson.Objects.Projectiles.BoltgunProjectile$$OnHasHitCollisionShapePhaser
void BoltgunProjectile__OnHasHitCollisionShapePhaser
               (BoltgunProjectile *self,PhaserGameObject *pObject,
               void *a2)
{
  UnityEngine_Transform *self_00;
  undefined8 *puVar1;
  ArcadeTransform *pAVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  IBoltgunProjectileSource *pWVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  pWVar6 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar7 = Transform__get_position(self_00,NULL);
    UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07b4c080;
      (pAVar2->position).x = UVar8.x;
      (pAVar2->position).y = UVar8.y;
    }
    if (pWVar6 != NULL) {
      lVar3 = *(long *)pWVar6;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == _IBoltgunProjectileSource_TypeInfo) {
            puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
            goto LAB_07b4c048;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar1 = (undefined8 *)func_0x036c1bd8(pWVar6,_IBoltgunProjectileSource_TypeInfo,3);
LAB_07b4c048:
      (*(code *)*puVar1)(UVar8.x,UVar8.y,pWVar6,1,0,puVar1[1]);
      Projectile__OnHasHitCollisionShapePhaser
                ((Projectile *)self,pObject,NULL);
      return;
    }
  }
LAB_07b4c080:
  throw_null();
}
//@@ 07b4c084 Wilson.Objects.Projectiles.BoltgunProjectile$$OnHasHitAnObject
void BoltgunProjectile__OnHasHitAnObject
               (BoltgunProjectile *self,void *other,void *a2)
{
  void *in_x3;
  BoltgunProjectile__OnHasHitAnObjectLogic(self,other,true,in_x3);
  return;
}
//@@ 07b4c260 Wilson.Objects.Projectiles.BoltgunProjectile$$OnHasHitAnotherPlayerObject
void BoltgunProjectile__OnHasHitAnotherPlayerObject
               (BoltgunProjectile *self,void *other,void *a2)
{
  void *in_x3;
  BoltgunProjectile__OnHasHitAnObjectLogic(self,other,false,in_x3);
  return;
}
//@@ 07b4c08c Wilson.Objects.Projectiles.BoltgunProjectile$$OnHasHitAnObjectLogic
void BoltgunProjectile__OnHasHitAnObjectLogic
               (BoltgunProjectile *self,void *other,bool triggerHit,
               void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_Transform *self_00;
  long lVar3;
  ArcadeTransform *pAVar4;
  ulong uVar5;
  int *piVar6;
  IBoltgunProjectileSource *pWVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other != NULL) {
    lVar3 = *(long *)other;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_07b4c140;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b4c140:
    uVar5 = (*(code *)*puVar2)(other,puVar2[1]);
    if (((uVar5 & 1) != 0) || (!triggerHit)) {
      return;
    }
    pWVar7 = self->_trueWeapon;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar8 = Transform__get_position(self_00,NULL);
      UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07b4c25c;
        (pAVar4->position).x = UVar9.x;
        (pAVar4->position).y = UVar9.y;
      }
      if (pWVar7 != NULL) {
        lVar3 = *(long *)pWVar7;
        uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IBoltgunProjectileSource_TypeInfo) {
              puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_07b4c1f0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(pWVar7,_IBoltgunProjectileSource_TypeInfo,3);
LAB_07b4c1f0:
        (*(code *)*puVar2)(UVar9.x,UVar9.y,pWVar7,1,0,puVar2[1]);
        if (!triggerHit) {
          return;
        }
        iVar1 = self->_penetrating + -1;
        self->_penetrating = iVar1;
        if (0 < iVar1) {
          return;
        }
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
LAB_07b4c25c:
  throw_null();
}
//@@ 07b4c268 Wilson.Objects.Projectiles.BoltgunProjectile$$PlaySound
void BoltgunProjectile__PlaySound(BoltgunProjectile *self,void *a1)
{
  SoundManager_c *pVVar1;
  int sfxType;
  Weapon *pVVar2;
  void *self_00;
  float fVar3;
  undefined8 uStack_28;
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    fVar3 = (float)(*pVVar2->klass->vt_get_RepeatInterval)
                             (pVVar2,pVVar2->klass->mi_get_RepeatInterval);
    if (fVar3 <= 100.0) {
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      if (self_00 != NULL) {
        *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
        fVar3 = Random__get_value(NULL);
        pVVar1 = SoundManager_TypeInfo;
        *(float *)((long)self_00 + 0x20) = fVar3 * 400.0;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        sfxType = 0x1454;
        goto LAB_07b4c46c;
      }
    }
    else {
      pVVar2 = self->_weapon;
      if (pVVar2 != NULL) {
        fVar3 = (float)(*pVVar2->klass->vt_get_RepeatInterval)
                                 (pVVar2,pVVar2->klass->mi_get_RepeatInterval);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        if (fVar3 <= 180.0) {
          uStack_28 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
          if (self_00 != NULL) {
            *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
            fVar3 = Random__get_value(NULL);
            pVVar1 = SoundManager_TypeInfo;
            *(float *)((long)self_00 + 0x20) = fVar3 * 400.0;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            sfxType = 0x1451;
            goto LAB_07b4c46c;
          }
        }
        else {
          uStack_28 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
          if (self_00 != NULL) {
            *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
            fVar3 = Random__get_value(NULL);
            pVVar1 = SoundManager_TypeInfo;
            *(float *)((long)self_00 + 0x20) = fVar3 * 400.0;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            sfxType = 0x1450;
LAB_07b4c46c:
            SoundManager__PlaySound
                      (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b4c4a0 Wilson.Objects.Projectiles.BoltgunProjectile$$.ctor
void BoltgunProjectile___ctor(BoltgunProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07410e4c Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$InitProjectile
void BenedictionOfFuryExplosionProjectile__InitProjectile
               (BenedictionOfFuryExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *a2;
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  void *a1;
  CharacterController *pVVar4;
  BaseBody *pBVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pUVar6 = self->_impactSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar6,0.0,NULL);
  RenderingExtensions__SetAlpha(self->_swingRenderer,0.0,NULL);
  if (((self->_weapon != NULL) &&
      (pVVar4 = self->_weapon->Owner,
      pVVar4 != NULL)) &&
     (pUVar3 = pVVar4->_cachedTransform, pUVar3 != NULL)) {
    UVar9 = Transform__get_position(pUVar3,NULL);
    if (self->_cachedTransform != NULL) {
      UVar10 = Transform__get_position(self->_cachedTransform,NULL);
      if (self->_impactSprite != NULL) {
        SpriteRenderer__set_flipX(self->_impactSprite,UVar10.x < UVar9.x,NULL);
        if (self->_cachedTransform != NULL) {
          UVar9 = Transform__get_position(self->_cachedTransform,NULL);
          if (((weapon != NULL) &&
              (weapon->Owner != NULL)) &&
             (pUVar3 = weapon->Owner->_cachedTransform, pUVar3 != NULL)) {
            UVar10 = Transform__get_position(pUVar3,NULL);
            a2 = _MI_Nullable_float___ctor__;
            fVar8 = self->_colliderRadius;
            pBVar5 = self->body;
            uStack_58 = 0;
            (self->_offsetFromStart).x = UVar9.x - UVar10.x;
            (self->_offsetFromStart).y = UVar9.y - UVar10.y;
            (self->_offsetFromStart).z = UVar9.z - UVar10.z;
            Nullable_float____ctor((Nullable_float)&uStack_58,-fVar8,a2);
            uStack_60 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_60,-self->_colliderRadius,_MI_Nullable_float___ctor__
                      );
            if (pBVar5 != NULL) {
              (*pBVar5->klass->vt_setCircle)
                        (fVar8,pBVar5,uStack_58,uStack_60,0,pBVar5->klass->mi_setCircle);
              Projectile__SetScaleToArea
                        ((Projectile *)self,1.0,NULL);
              RenderingExtensions__SetDepth(self->_impactSprite,1000,NULL);
              if (self->_impactSprite != NULL) {
                bVar1 = SpriteRenderer__get_flipX(self->_impactSprite,NULL);
                uVar7 = 0xbf800000;
                if (!bVar1) {
                  uVar7 = 0x3f800000;
                }
                if ((self->_swingPivotAnchor != NULL) &&
                   (pUVar3 = Component__get_transform
                                       ((UnityEngine_Component *)self->_swingPivotAnchor,NULL
                                       ), pUVar3 != NULL)) {
                  UVar9.y = 1.0;
                  UVar9.x = (float)uVar7;
                  UVar9.z = 1.0;
                  Transform__set_localScale(pUVar3,UVar9,NULL);
                  if (self->_impactSprite != NULL) {
                    pUVar6 = self->_swingRenderer;
                    iVar2 = Renderer__get_sortingOrder
                                      ((UnityEngine_Renderer *)self->_impactSprite,NULL);
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(pUVar6,iVar2 + 1,NULL);
                    if (self->body != NULL) {
                      self->body->_enable = false;
                      BenedictionOfFuryExplosionProjectile__PlaySwingAnimation(self,a1);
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
  throw_null();
}
//@@ 074112b4 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$InternalUpdate
void BenedictionOfFuryExplosionProjectile__InternalUpdate
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *pVVar1;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_weapon != NULL) &&
      (pVVar1 = self->_weapon->Owner,
      pVVar1 != NULL)) &&
     (self_00 = pVVar1->_cachedTransform, self_00 != NULL)) {
    self_01 = self->_cachedTransform;
    UVar2 = Transform__get_position(self_00,NULL);
    if (self_01 != NULL) {
      value.x = UVar2.x + (self->_offsetFromStart).x;
      value.z = UVar2.z + (self->_offsetFromStart).z;
      value.y = UVar2.y + (self->_offsetFromStart).y;
      Transform__set_position(self_01,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074110d0 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$PlaySwingAnimation
void BenedictionOfFuryExplosionProjectile__PlaySwingAnimation
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  UnityEngine_Transform *component;
  float fVar3;
  if ((bRam000000000864e74e & 1) == 0) {
    bRam000000000864e74e = 1;
    a1 = extraout_x1;
  }
  if (self->_swingElectricityPFX != NULL) {
    ParticleSystem__Play(self->_swingElectricityPFX,true,NULL);
    component = self->_swingRotationAnchor;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAngle_object_(component,0.0,true,_MI_SetAngle_Transform___);
    pDVar1 = ShortcutExtensions__DOLocalRotate
                       (self->_swingRotationAnchor,
                        (UnityEngine_Vector3)(ZEXT412(0xc2b40000) << 0x40),self->_swingDuration,0,
                        NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (pDVar1,self->_swingRotationCurve,_MI_SetEase_Tween___);
    self->_swingRotationTween = pDVar1;
    RenderingExtensions__SetAlpha(self->_swingRenderer,0.0,NULL);
    pDVar1 = DOTweenModuleSprite__DOFade(self->_swingRenderer,1.0,self->_swingDuration,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (pDVar1,self->_swingAlphaCurve,_MI_SetEase_Tween___);
    self->_swingAlphaTween = pDVar1;
    if (self->_impactDelayTimer != NULL) {
      Timer__Cancel(self->_impactDelayTimer,NULL);
    }
    fVar3 = self->_impactDelay;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_PlayImpactAnimation__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar3 * 1000.0,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_impactDelayTimer = pVVar2;
    return;
  }
  throw_null(0,a1);
}
//@@ 07411320 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$PlayImpactAnimation
void BenedictionOfFuryExplosionProjectile__PlayImpactAnimation
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  int sfxType;
  System_String *key;
  bool bVar1;
  System_Action *self_00;
  void *pvVar2;
  void *self_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar4;
  float fVar5;
  UnityEngine_Vector3 value;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  undefined8 uStack_38;
  if (self->body != NULL) {
    self->body->_enable = true;
    if (self->_swingElectricityPFX != NULL) {
      ParticleSystem__Stop(self->_swingElectricityPFX,true,NULL);
      spriteRenderer = self->_impactSprite;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
      pVVar4 = self->_impactAnimation;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_OnImpactComplete__,NULL);
      key = _STR__impact_;
      if (pVVar4 != NULL) {
        if (cRam0000000008647432 == '\0') {
          cRam0000000008647432 = '\x01';
        }
        pvVar2 = pVVar4->_animations;
        NStack_50.hasValue = false;
        NStack_50._1_3_ = 0;
        NStack_50.value = 0;
        if (pvVar2 != NULL) {
          bVar1 = Dictionary_object__object___TryGetValue
                            (pvVar2,key,&NStack_50,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          if (bVar1) {
            if (NStack_50 == (Nullable_int)0x0) goto LAB_074115ac;
            FrameAnimationData__AddCompletionCallback
                      ((FrameAnimationData *)NStack_50,self_00,NULL
                      );
          }
          if (self->_impactAnimation != NULL) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)self->_impactAnimation,
                       _STR__impact_,NULL);
            sfxType = self->_slamSFX;
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            fVar5 = Random__get_value(NULL);
            pvVar2 = _MI_Nullable_float___ctor__;
            if (self_01 != NULL) {
              uStack_38 = 0;
              *(float *)((long)self_01 + 0x20) = (fVar5 + -0.5) * 600.0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar2);
              *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
              pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar3 != NULL) {
                value = Transform__get_position(pUVar3,NULL);
                NStack_50.hasValue = false;
                NStack_50._1_3_ = 0;
                NStack_50.value = 0;
                pUStack_48 = NULL;
                Nullable_Vector3____ctor
                          ((Nullable_int)&NStack_50,value,_MI_Nullable_Vector3___ctor__);
                pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                }
                SoundManager__PlaySound(sfxType,self_01,0.0,10,0.0,NStack_50,pUStack_48,pUVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_074115ac:
  throw_null();
}
//@@ 074115b0 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$Despawn
void BenedictionOfFuryExplosionProjectile__Despawn
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e750 & 1) == 0) {
    bRam000000000864e750 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_impactAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (!bVar1) goto LAB_074116d4;
  pVVar3 = self->_impactAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_OnImpactComplete__,NULL);
  key = _STR__impact_;
  if (pVVar3 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar3->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_0741173c;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
LAB_074116d4:
      if (self->_impactDelayTimer != NULL) {
        Timer__Cancel(self->_impactDelayTimer,NULL);
      }
      pDVar2 = self->_swingRotationTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pDVar2 = self->_swingAlphaTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
LAB_0741173c:
  throw_null();
}
//@@ 07411740 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$OnImpactComplete
void BenedictionOfFuryExplosionProjectile__OnImpactComplete
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e751 & 1) == 0) {
    bRam000000000864e751 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_impactSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 074117b4 Wilson.Objects.Projectiles.BenedictionOfFuryExplosionProjectile$$.ctor
void BenedictionOfFuryExplosionProjectile___ctor
               (BenedictionOfFuryExplosionProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e752 & 1) == 0) {
    bRam000000000864e752 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_colliderRadius = 10.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743e220 Wilson.Objects.Projectiles.NebulousSeafogProjectile$$get_circleScale
float NebulousSeafogProjectile__get_circleScale
                (NebulousSeafogProjectile *self,void *a1)
{
  NebulousSeafogWeapon *pWVar1;
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    return pWVar1->_radius * pWVar1->auraScale;
  }
  throw_null();
}
//@@ 0743e240 Wilson.Objects.Projectiles.NebulousSeafogProjectile$$InitProjectile
void NebulousSeafogProjectile__InitProjectile
               (NebulousSeafogProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  NebulousSeafogWeapon_c *pWVar4;
  Body_UpdateDesynced_c *pBVar5;
  ArcadeTransform *self_00;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  Weapon *pVVar8;
  UnityEngine_Transform *self_01;
  void *a1;
  NebulousSeafogWeapon *pWVar9;
  UnityEngine_Transform *self_02;
  BaseBody *pBVar10;
  float fVar11;
  UnityEngine_Vector3 value;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar4 = NebulousSeafogWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = NebulousSeafogWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (NebulousSeafogWeapon *)weapon;
      if (*(NebulousSeafogWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          NebulousSeafogWeapon_TypeInfo) {
        pWVar9 = NULL;
      }
    }
    self->_trueWeapon = pWVar9;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(NebulousSeafogWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
      weapon = NULL;
    }
  }
  pBVar5 = UpdateDesynced_TypeInfo;
  pBVar10 = self->body;
  self->_isCullable = false;
  self_00 = (ArcadeTransform *)object_new(pBVar5);
  UpdateDesynced___ctor((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,NULL);
  pBVar3 = Body_TypeInfo;
  if (pBVar10 != NULL) {
    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar10->klass->field_0x130) &&
       (lVar1 = *(long *)&pBVar10->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
       *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
      pBVar10[1]._transform = self_00;
      if (*(Body_c **)(lVar1 + -8) != pBVar3) {
        pBVar10 = NULL;
      }
      if (self->_weapon != NULL) {
        fVar11 = Weapon__get_HitBoxDelay(self->_weapon,NULL);
        pSVar6 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__5_0__,NULL);
        pVVar7 = TimerHelper__RegisterMillis
                           (fVar11,pSVar6,NULL,true,false,NULL,0,
                            NULL);
        self->_hitboxTimer = pVVar7;
        pVVar8 = self->_weapon;
        if (pVVar8 != NULL) {
          fVar11 = (float)(*pVVar8->klass->vt_PDuration)(pVVar8,pVVar8->klass->mi_PDuration);
          pSVar6 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar6,self,(int)self->klass->mi_Despawn,NULL);
          pVVar7 = TimerHelper__RegisterMillis
                             (fVar11,pSVar6,NULL,false,false,NULL
                              ,0,NULL);
          self->_expireTimer = pVVar7;
          NebulousSeafogProjectile__SyncCollider(self,a1);
          if (self->_weapon != NULL) {
            self_02 = self->_cachedTransform;
            self_01 = Component__get_transform((UnityEngine_Component *)self->_weapon,NULL);
            if ((self_01 != NULL) &&
               (value = Transform__get_position(self_01,NULL),
               self_02 != NULL)) {
              Transform__set_position(self_02,value,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0743e61c Wilson.Objects.Projectiles.NebulousSeafogProjectile$$InternalUpdate
void NebulousSeafogProjectile__InternalUpdate
               (NebulousSeafogProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  NebulousSeafogProjectile__SyncCollider(self,a1_00);
  if (self->_weapon != NULL) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,NULL);
    if ((self_00 != NULL) &&
       (value = Transform__get_position(self_00,NULL),
       self_01 != NULL)) {
      Transform__set_position(self_01,value,NULL);
      spriteRenderer = self->_renderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(spriteRenderer,-0x7d2,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0743e520 Wilson.Objects.Projectiles.NebulousSeafogProjectile$$SyncCollider
void NebulousSeafogProjectile__SyncCollider
               (NebulousSeafogProjectile *self,void *a1)
{
  Weapon *pVVar1;
  BaseBody *pBVar2;
  UnityEngine_Transform *pUVar3;
  NebulousSeafogWeapon *pWVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 UVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  pWVar4 = self->_trueWeapon;
  if ((pWVar4 != NULL) &&
     (pVVar1 = self->_weapon, pVVar1 != NULL)) {
    fVar8 = pWVar4->_radius;
    fVar9 = pWVar4->auraScale;
    fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    pBVar2 = self->body;
    if (pBVar2 != NULL) {
      fVar5 = fVar8 * fVar9 * fVar5;
      (*pBVar2->klass->vt_setCircle)(fVar5,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      pBVar2 = self->body;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        UVar10 = Transform__get_position(pUVar3,NULL);
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar3 != NULL) {
          UVar11 = Transform__get_position(pUVar3,NULL);
          if (pBVar2 != NULL) {
            fVar5 = fVar5 / 100.0;
            (pBVar2->_position).x = UVar10.x - fVar5;
            (pBVar2->_position).y = (UVar11.y - fVar5) + -0.05;
            pBVar2 = self->body;
            if (pBVar2 != NULL) {
              UVar6 = pBVar2->_position;
              UVar7.x = UVar6.x + (pBVar2->_halfSize).x;
              UVar7.y = UVar6.y + (pBVar2->_halfSize).y;
              pBVar2->MinX = UVar6.x;
              pBVar2->MinY = UVar6.y;
              pBVar2->MaxX = UVar6.x + (pBVar2->_size).x;
              pBVar2->MaxY = UVar6.y + (pBVar2->_size).y;
              pBVar2->_center = UVar7;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0743e6c4 Wilson.Objects.Projectiles.NebulousSeafogProjectile$$Despawn
void NebulousSeafogProjectile__Despawn
               (NebulousSeafogProjectile *self,void *a1)
{
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0743e6fc Wilson.Objects.Projectiles.NebulousSeafogProjectile$$.ctor
void NebulousSeafogProjectile___ctor
               (NebulousSeafogProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e89e & 1) == 0) {
    bRam000000000864e89e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743e754 Wilson.Objects.Projectiles.NebulousSeafogProjectile$$<InitProjectile>b__5_0
void NebulousSeafogProjectile___InitProjectile_b__5_0
               (NebulousSeafogProjectile *self,void *a1)
{
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  return;
}
//@@ 0744b460 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$InitProjectile
void ZangromThazHeadProjectile__InitProjectile
               (ZangromThazHeadProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  ZangromThazWeapon_c *pWVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  ArcadeTransform *self_01;
  ZangromThazWeapon *pWVar6;
  ZangromThazWeapon *pWVar7;
  BaseBody *pBVar8;
  float duration;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar4 = ZangromThazWeapon_TypeInfo;
  pWVar6 = (ZangromThazWeapon *)self->_weapon;
  if (pWVar6 == NULL) {
    pWVar6 = NULL;
    self->_typedWeapon = NULL;
  }
  else {
    bVar2 = ZangromThazWeapon_TypeInfo->field_0x130;
    if ((byte)((Weapon_c *)pWVar6->klass)->field_0x130 < bVar2) {
      pWVar7 = NULL;
    }
    else {
      pWVar7 = pWVar6;
      if (*(ZangromThazWeapon_c **)
           (*(long *)&((Weapon_c *)pWVar6->klass)->field_0xc8 +
            (ulong)bVar2 * 8 + -8) != ZangromThazWeapon_TypeInfo) {
        pWVar7 = NULL;
      }
    }
    self->_typedWeapon = pWVar7;
    if ((byte)((Weapon_c *)pWVar6->klass)->field_0x130 < bVar2) {
      pWVar6 = NULL;
    }
    else if (*(ZangromThazWeapon_c **)
              (*(long *)&((Weapon_c *)pWVar6->klass)->field_0xc8 +
               (ulong)bVar2 * 8 + -8) != pWVar4) {
      pWVar6 = NULL;
    }
  }
  self->_isCullable = false;
  if (self->_renderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,NULL);
    if (self->_weapon != NULL) {
      duration = Weapon__get_HitBoxDelay(self->_weapon,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__InitProjectile_b__3_0__,NULL);
      pVVar5 = TimerHelper__RegisterMillis
                         (duration,self_00,NULL,true,false,NULL,0
                          ,NULL);
      self->_hitboxTimer = pVVar5;
      pBVar8 = self->body;
      self_01 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor((Body_UpdateDesynced *)self_01,self,(int)_MI_SyncCollider__,NULL)
      ;
      pBVar3 = Body_TypeInfo;
      if (pBVar8 != NULL) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar8->klass->field_0x130) &&
           (lVar1 = *(long *)&pBVar8->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
           *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
          pBVar8[1]._transform = self_01;
          if (*(Body_c **)(lVar1 + -8) != pBVar3) {
            pBVar8 = NULL;
          }
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0744b6a4 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$OnUpdate
void ZangromThazHeadProjectile__OnUpdate
               (ZangromThazHeadProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__OnUpdate((Projectile *)self,NULL);
  ZangromThazHeadProjectile__SyncWithOwner(self,a1_00);
  return;
}
//@@ 0744b710 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$SyncCollider
void ZangromThazHeadProjectile__SyncCollider
               (ZangromThazHeadProjectile *self,void *a1)
{
  bool bVar1;
  BaseBody *pBVar2;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  undefined8 in_d1;
  undefined4 uVar8;
  undefined8 in_d2;
  undefined4 uVar10;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Vector3 UVar11;
  uVar10 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar8 = (undefined4)((ulong)in_d1 >> 0x20);
  if (self->_typedWeapon != NULL) {
    fVar4 = ZangromThazWeapon__GetHeadColliderRadius(self->_typedWeapon,NULL);
    pBVar2 = self->body;
    if (pBVar2 != NULL) {
      (*pBVar2->klass->vt_setCircle)(pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        UVar11 = Transform__get_position(pUVar3,NULL);
        fVar7 = UVar11.y;
        fVar5 = UVar11.x;
        if (self->_handleProjectile != NULL) {
          pUVar3 = self->_handleProjectile->_headTransform;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pUVar3,NULL,NULL);
          if (bVar1) {
            if ((self->_handleProjectile == NULL)
               || (pUVar3 = self->_handleProjectile->_headTransform,
                  pUVar3 == NULL)) goto LAB_0744b848;
            UVar11 = Transform__get_position(pUVar3,NULL);
            fVar7 = UVar11.y;
            fVar5 = UVar11.x;
          }
          pBVar2 = self->body;
          if (pBVar2 != NULL) {
            (pBVar2->_position).x = fVar5 - fVar4 / 100.0;
            (pBVar2->_position).y = fVar7 - fVar4 / 100.0;
            pBVar2 = self->body;
            if (pBVar2 != NULL) {
              UVar6 = pBVar2->_position;
              UVar9.x = UVar6.x + (pBVar2->_halfSize).x;
              UVar9.y = UVar6.y + (pBVar2->_halfSize).y;
              pBVar2->MinX = UVar6.x;
              pBVar2->MinY = UVar6.y;
              pBVar2->MaxX = UVar6.x + (pBVar2->_size).x;
              pBVar2->MaxY = UVar6.y + (pBVar2->_size).y;
              pBVar2->_center = UVar9;
              return;
            }
          }
        }
      }
    }
  }
LAB_0744b848:
  throw_null();
}
//@@ 0744b6c0 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$SyncWithOwner
void ZangromThazHeadProjectile__SyncWithOwner
               (ZangromThazHeadProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Vector3 value;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if ((((self->_typedWeapon != NULL) &&
       (self_01 = self->_typedWeapon->Owner,
       self_01 != NULL)) &&
      (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
      self_02 != NULL)) &&
     (value = Transform__get_position(self_02,NULL), self_00 != NULL)
     ) {
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 0744b84c Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$Despawn
void ZangromThazHeadProjectile__Despawn
               (ZangromThazHeadProjectile *self,void *a1)
{
  Projectile__Despawn((Projectile *)self,NULL);
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
    return;
  }
  return;
}
//@@ 0744b878 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$.ctor
void ZangromThazHeadProjectile___ctor
               (ZangromThazHeadProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e90e & 1) == 0) {
    bRam000000000864e90e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744b8d0 Wilson.Objects.Projectiles.ZangromThazHeadProjectile$$<InitProjectile>b__3_0
void ZangromThazHeadProjectile___InitProjectile_b__3_0
               (ZangromThazHeadProjectile *self,void *a1)
{
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  return;
}
//@@ 073b82c8 Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$.ctor
void _DelayAFrame_d__13___ctor(void *self,int __1__state,void *a2)
{
  Object___ctor(self,NULL);
  *(int *)((long)self + 0x10) = __1__state;
  return;
}
//@@ 073b8d2c Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$System.IDisposable.Dispose
void _DelayAFrame_d__13__System_IDisposable_Dispose(void *self,void *a1)
{
  return;
}
//@@ 073b8d30 Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$MoveNext
bool _DelayAFrame_d__13__MoveNext(void *self,void *a1)
{
  int iVar1;
  long *plVar2;
  iVar1 = *(int *)((long)self + 0x10);
  if (iVar1 == 0) {
    *(undefined8 *)((long)self + 0x18) = 0;
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    *(undefined4 *)((long)self + 0x10) = 1;
  }
  else if (iVar1 == 1) {
    plVar2 = *(long **)((long)self + 0x20);
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    if (plVar2 == NULL) {
      throw_null();
    }
    (**(code **)(*plVar2 + 0x518))(plVar2,*(undefined8 *)(*plVar2 + 0x520));
  }
  return iVar1 == 0;
}
//@@ 073b8da8 Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
void * _DelayAFrame_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current
                 (void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 073b8db0 Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$System.Collections.IEnumerator.Reset
void _DelayAFrame_d__13__System_Collections_IEnumerator_Reset(void *self,void *a1)
{
  System_NotSupportedException *self_00;
  undefined8 uVar1;
  init_method_metadata(&NotSupportedException_TypeInfo);
  self_00 = (System_NotSupportedException *)object_new();
  NotSupportedException___ctor(self_00,NULL);
  uVar1 = init_method_metadata(&MI__DelayAFrame_d__13_System_Collections_IEnumerator_Reset__);
  throw_exc(self_00,uVar1);
}
//@@ 073b8de8 Wilson.Objects.Weapons.MysticalWardWeapon.<DelayAFrame>d__13$$System.Collections.IEnumerator.get_Current
void * _DelayAFrame_d__13__System_Collections_IEnumerator_get_Current(void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 074447b8 Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$InitProjectile
void StormchargedHammerLightningProjectile__InitProjectile
               (StormchargedHammerLightningProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  if (self->body != NULL) {
    self->body->_enable = false;
    ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
    return;
  }
  throw_null();
}
//@@ 074447ec Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$SetChainTargetPosition
void StormchargedHammerLightningProjectile__SetChainTargetPosition
               (StormchargedHammerLightningProjectile *self,
               Unity_Mathematics_float2 targetPosition,void *a2)
{
  int iVar1;
  SoundManager_c *pVVar2;
  void *a2_00;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  Phaser_PhaserWorld *self_00;
  void *pvVar7;
  System_Action *self_01;
  CharacterController *pVVar8;
  PhaserScene *pPVar9;
  ArcadeTransform *pAVar10;
  float *pfVar11;
  GameManager *pVVar12;
  UnityEngine_SpriteRenderer *self_02;
  Phaser_PhaserSprite *pVVar13;
  SpriteAnimation *pVVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar21;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector2 UVar23;
  undefined8 uStack_78;
  pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
  pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar6 != NULL) {
    UVar19 = Transform__get_position(pUVar6,NULL);
    UVar21 = float2__op_Implicit(UVar19._0_8_,NULL);
    if (self->body != NULL) {
      pAVar10 = self->body->_transform;
      if (pAVar10 == NULL) goto LAB_07444ebc;
      (pAVar10->position).x = UVar21.x;
      (pAVar10->position).y = UVar21.y;
    }
    v.x = targetPosition.x - UVar21.x;
    v.y = targetPosition.y - UVar21.y;
    UVar19 = VectorUtils__ToVector3(v,NULL);
    fVar18 = UVar19.z;
    fVar16 = UVar19.y;
    fVar15 = UVar19.x;
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar17 = SQRT(fVar18 * fVar18 + fVar15 * fVar15 + fVar16 * fVar16);
    if (fVar17 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      pfVar11 = *(float **)(_Vector3_TypeInfo + 0xb8);
      fVar15 = *pfVar11;
      fVar16 = pfVar11[1];
      fVar18 = pfVar11[2];
    }
    else {
      fVar15 = fVar15 / fVar17;
      fVar16 = fVar16 / fVar17;
      fVar18 = fVar18 / fVar17;
    }
    if (pUVar5 != NULL) {
      UVar19.y = fVar16;
      UVar19.x = fVar15;
      UVar19.z = fVar18;
      Transform__set_right(pUVar5,UVar19,NULL);
      UVar22 = VectorUtils__ToVector2(targetPosition,NULL);
      pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar5 != NULL) {
        UVar19 = Transform__get_position(pUVar5,NULL);
        UVar21 = float2__op_Implicit(UVar19._0_8_,NULL);
        if (self->body != NULL) {
          pAVar10 = self->body->_transform;
          if (pAVar10 == NULL) goto LAB_07444ebc;
          (pAVar10->position).x = UVar21.x;
          (pAVar10->position).y = UVar21.y;
        }
        UVar23 = VectorUtils__ToVector2(UVar21,NULL);
        if (cRam000000000862f2a4 == '\0') {
          cRam000000000862f2a4 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        if (self->_renderer != NULL) {
          SpriteRenderer__set_drawMode(self->_renderer,2,NULL);
          self_02 = self->_renderer;
          if (self_02 != NULL) {
            fVar15 = UVar22.y - UVar23.y;
            fVar16 = UVar22.x - UVar23.x;
            UVar22 = SpriteRenderer__get_size(self_02,NULL);
            UVar22.y = (float)((ulong)UVar22 >> 0x20);
            UVar22.x = SQRT(fVar16 * fVar16 + fVar15 * fVar15);
            SpriteRenderer__set_size(self_02,UVar22,NULL);
            pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar5 != NULL) {
              UVar19 = Transform__get_position(pUVar5,NULL);
              if ((self->_renderer != NULL) &&
                 (pUVar6 = Component__get_transform
                                     ((UnityEngine_Component *)self->_renderer,NULL),
                 pUVar6 != NULL)) {
                UVar20 = Transform__get_right(pUVar6,NULL);
                if (self->_renderer != NULL) {
                  UVar22 = SpriteRenderer__get_size(self->_renderer,NULL);
                  fVar15 = UVar22.x * 0.5;
                  value.x = UVar19.x + UVar20.x * fVar15;
                  value.y = UVar19.y + UVar20.y * fVar15;
                  value.z = UVar19.z + UVar20.z * fVar15;
                  Transform__set_position(pUVar5,value,NULL);
                  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
                  AnimatedProjectile__PlayAnimation
                            ((AnimatedProjectile *)self,NULL);
                  pVVar13 = self->_hitVFXSprite;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar13,
                                              NULL,NULL);
                  if (bVar3) {
                    self_00 = PhaserWorld__get_Instance(NULL);
                    UVar22 = float2__op_Implicit(targetPosition,NULL);
                    if (self_00 == NULL)
                    goto LAB_07444ebc;
                    UVar23.x = UVar22.x;
                    UVar23.y = (float)((ulong)UVar22 >> 0x20);
                    pVVar13 = PhaserWorld__AddPhaserSprite
                                        (self_00,UVar23,_STR__AOS_VFX_,
                                         _STR__VFX_WhirlwindAxes_Sparks_1_,NULL);
                    self->_hitVFXSprite = pVVar13;
                    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                    }
                    pvVar7 = SpriteManager__GetAnimationFrames
                                       (_STR__VFX_WhirlwindAxes_Sparks__,1,4,_STR__AOS_VFX_,0,
                                        NULL);
                    if (self->_hitVFXSprite == NULL
                       ) goto LAB_07444ebc;
                    pVVar14 = self->_hitVFXSprite->_spriteAnimation;
                    self_01 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_01,self,(int)_MI__SetChainTargetPosition_b__3_0__,NULL
                                 );
                    if (pVVar14 == NULL)
                    goto LAB_07444ebc;
                    BaseSpriteAnimation__AddAnimation
                              ((BaseSpriteAnimation *)pVVar14,_STR__shock_
                               ,pvVar7,0xc,true,false,self_01,true,0.0,NULL);
                  }
                  pVVar13 = self->_hitVFXSprite;
                  if (pVVar13 != NULL) {
                    pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar13,NULL);
                    pUVar6 = Component__get_transform((UnityEngine_Component *)pVVar13,NULL);
                    if (pUVar6 != NULL) {
                      UVar19 = Transform__get_position(pUVar6,NULL);
                      UVar20.z = UVar19.z;
                      if (pUVar5 != NULL) {
                        UVar20._0_8_ = targetPosition;
                        Transform__set_position(pUVar5,UVar20,NULL);
                        if (self->_hitVFXSprite !=
                            NULL) {
                          PhaserSprite__setAlpha(self->_hitVFXSprite,1.0,NULL);
                          if ((self->_weapon != NULL) &&
                             (pVVar8 = self->_weapon->Owner,
                             pVVar8 != (CharacterController *)
                                       0x0)) {
                            pVVar13 = self->_hitVFXSprite;
                            iVar4 = CharacterController__get_Depth(pVVar8,NULL);
                            pVVar12 = GM_TypeInfo->statics->Core;
                            if ((pVVar12 != NULL) &&
                               (((pPVar9 = GameManager__get_scene(pVVar12,NULL),
                                 pPVar9 != NULL &&
                                 (pPVar9->_renderer != NULL)) &&
                                (pVVar13 != NULL)))
                               ) {
                              iVar1 = *(int *)(pPVar9->_renderer + 0x1c);
                              if (iVar1 < 0) {
                                iVar1 = iVar1 + 1;
                              }
                              PhaserSprite__setDepth(pVVar13,iVar4 + (iVar1 >> 1),NULL);
                              if (self->_hitVFXSprite !=
                                  NULL) {
                                PhaserSprite__setVisible(self->_hitVFXSprite,true,NULL);
                                if ((self->_hitVFXSprite !=
                                     NULL) &&
                                   (pVVar14 = self->_hitVFXSprite->_spriteAnimation,
                                   pVVar14 != NULL)) {
                                  BaseSpriteAnimation__Play
                                            ((BaseSpriteAnimation *)
                                             pVVar14,_STR__shock_,NULL);
                                  if ((self->_weapon !=
                                       NULL) &&
                                     (pVVar8 = self->_weapon->Owner,
                                     pVVar8 != (CharacterController
                                                *)0x0)) {
                                    iVar4 = CharacterController__get_Depth(pVVar8,NULL);
                                    pVVar12 = GM_TypeInfo->statics->Core;
                                    if (((pVVar12 != NULL)
                                        && (pPVar9 = GameManager__get_scene(pVVar12,NULL),
                                           pPVar9 != NULL)) &&
                                       (pPVar9->_renderer != NULL)) {
                                      iVar1 = *(int *)(pPVar9->_renderer + 0x1c);
                                      if (iVar1 < 0) {
                                        iVar1 = iVar1 + 1;
                                      }
                                      ArcadeSprite__setDepth
                                                ((ArcadeSprite *)self,iVar4 + (iVar1 >> 1),
                                                 NULL);
                                      pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
                                      SoundConfig___ctor(pvVar7,NULL);
                                      if (pvVar7 != NULL) {
                                        *(undefined4 *)((long)pvVar7 + 0x1c) = 0x3f800000;
                                        fVar15 = Random__get_value(NULL);
                                        a2_00 = _MI_Nullable_float___ctor__;
                                        uStack_78 = 0;
                                        *(float *)((long)pvVar7 + 0x20) = (fVar15 + -0.5) * 500.0;
                                        Nullable_float____ctor((Nullable_float)&uStack_78,1.0,a2_00)
                                        ;
                                        pVVar2 = SoundManager_TypeInfo;
                                        *(undefined8 *)((long)pvVar7 + 0x14) = uStack_78;
                                        if (*(int *)&pVVar2->field_0xe4 == 0) {
                                        }
                                        SoundManager__PlaySound
                                                  (0x1867,pvVar7,200.0,5,0.0,(Nullable_int)0x0,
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
              }
            }
          }
        }
      }
    }
  }
LAB_07444ebc:
  throw_null();
}
//@@ 07444ec0 Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$Despawn
void StormchargedHammerLightningProjectile__Despawn
               (StormchargedHammerLightningProjectile *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *x;
  if ((bRam000000000864e8d8 & 1) == 0) {
    bRam000000000864e8d8 = 1;
    a1 = extraout_x1;
  }
  x = self->_hitVFXSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if ((self->_hitVFXSprite != NULL) &&
       (self_00 = self->_hitVFXSprite->_spriteAnimation,
       self_00 != NULL)) {
      BaseSpriteAnimation__Stop
                ((BaseSpriteAnimation *)self_00,NULL);
      if (self->_hitVFXSprite != NULL) {
        PhaserSprite__setVisible(self->_hitVFXSprite,false,NULL);
        goto LAB_07444f48;
      }
    }
    throw_null();
  }
LAB_07444f48:
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07444f60 Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$HideOnComplete
void StormchargedHammerLightningProjectile__HideOnComplete
               (StormchargedHammerLightningProjectile *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *x;
  if ((bRam000000000864e8d9 & 1) == 0) {
    bRam000000000864e8d9 = 1;
    a1 = extraout_x1;
  }
  x = self->_hitVFXSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if ((self->_hitVFXSprite == NULL) ||
       (self_00 = self->_hitVFXSprite->_spriteAnimation,
       self_00 == NULL)) {
      throw_null();
    }
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_00,NULL);
  }
  AnimatedProjectile__HideOnComplete
            ((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07444fec Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$.ctor
void StormchargedHammerLightningProjectile___ctor
               (StormchargedHammerLightningProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07444ff4 Wilson.Objects.Projectiles.StormchargedHammerLightningProjectile$$<SetChainTargetPosition>b__3_0
void StormchargedHammerLightningProjectile___SetChainTargetPosition_b__3_0
               (StormchargedHammerLightningProjectile *self,void *a1)
{
  if (self->_hitVFXSprite != NULL) {
    PhaserSprite__setVisible(self->_hitVFXSprite,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b42010 Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$.ctor
void _DelayAFrame_d__41___ctor(void *self,int __1__state,void *a2)
{
  Object___ctor(self,NULL);
  *(int *)((long)self + 0x10) = __1__state;
  return;
}
//@@ 07b439d8 Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$System.IDisposable.Dispose
void _DelayAFrame_d__41__System_IDisposable_Dispose(void *self,void *a1)
{
  return;
}
//@@ 07b439dc Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$MoveNext
bool _DelayAFrame_d__41__MoveNext(void *self,void *a1)
{
  int iVar1;
  long *plVar2;
  iVar1 = *(int *)((long)self + 0x10);
  if (iVar1 == 0) {
    *(undefined8 *)((long)self + 0x18) = 0;
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    *(undefined4 *)((long)self + 0x10) = 1;
  }
  else if (iVar1 == 1) {
    plVar2 = *(long **)((long)self + 0x20);
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    if (plVar2 == NULL) {
      throw_null();
    }
    (**(code **)(*plVar2 + 0x518))(plVar2,*(undefined8 *)(*plVar2 + 0x520));
  }
  return iVar1 == 0;
}
//@@ 07b43a54 Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
void * _DelayAFrame_d__41__System_Collections_Generic_IEnumerator_System_Object__get_Current
                 (void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 07b43a5c Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$System.Collections.IEnumerator.Reset
void _DelayAFrame_d__41__System_Collections_IEnumerator_Reset(void *self,void *a1)
{
  System_NotSupportedException *self_00;
  undefined8 uVar1;
  init_method_metadata(&NotSupportedException_TypeInfo);
  self_00 = (System_NotSupportedException *)object_new();
  NotSupportedException___ctor(self_00,NULL);
  uVar1 = init_method_metadata(&MI__DelayAFrame_d__41_System_Collections_IEnumerator_Reset__);
  throw_exc(self_00,uVar1);
}
//@@ 07b43a94 Wilson.Objects.Weapons.WardingLanternWeapon.<DelayAFrame>d__41$$System.Collections.IEnumerator.get_Current
void * _DelayAFrame_d__41__System_Collections_IEnumerator_get_Current(void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 07b5535c Wilson.Objects.Projectiles.FidelisExplosionProjectile$$InitProjectile
void FidelisExplosionProjectile__InitProjectile
               (FidelisExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  IBoltgunProjectileSource *pWVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  Weapon *pVVar4;
  void *a1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  BaseBody *pBVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar1 = (IBoltgunProjectileSource *)
           func_0x03688228(weapon,_IBoltgunProjectileSource_TypeInfo);
  lVar5 = _IBoltgunProjectileSource_TypeInfo;
  self->_trueWeapon = pWVar1;
  uVar2 = func_0x03688228(weapon,lVar5);
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    lVar5 = *(long *)pWVar1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IBoltgunProjectileSource_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_07b55458;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(pWVar1,_IBoltgunProjectileSource_TypeInfo,1);
LAB_07b55458:
    fVar9 = (float)(*(code *)*puVar3)(pWVar1,puVar3[1]);
    fVar10 = (self->AnimationCenterInPixels).x;
    self->_radius = fVar9;
    pBVar8 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,fVar10 + -1.0,_MI_Nullable_float___ctor__);
    uStack_50 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_50,(self->AnimationCenterInPixels).y + -1.0,
               _MI_Nullable_float___ctor__);
    if (pBVar8 != NULL) {
      (*pBVar8->klass->vt_setCircle)
                (0x3f800000,pBVar8,uStack_48,uStack_50,0,pBVar8->klass->mi_setCircle);
      pVVar4 = self->_weapon;
      if (pVVar4 != NULL) {
        fVar9 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
        ArcadeSprite__setScale((ArcadeSprite *)self,fVar9,(Nullable_float)0x0,NULL);
        FidelisExplosionProjectile__Explode(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b55518 Wilson.Objects.Projectiles.FidelisExplosionProjectile$$Explode
void FidelisExplosionProjectile__Explode
               (FidelisExplosionProjectile *self,void *a1)
{
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  void *self_00;
  UnityEngine_Transform *self_01;
  float fVar4;
  UnityEngine_Vector3 value;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  if (self->body != NULL) {
    pVVar1 = self->_weapon;
    self->body->_enable = true;
    if (pVVar1 != NULL) {
      fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar4,(Nullable_float)0x0,NULL);
      pDVar2 = self->_radiusTween;
      fVar4 = self->_radius;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
      DOGetter_float____ctor(pvVar3,self,(int)_MI__Explode_b__5_0__,NULL);
      self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
      DOSetter_float____ctor(self_00,self,(int)_MI__Explode_b__5_1__,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar2 = DOTween__To(pvVar3,self_00,fVar4,0.120000005,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_radiusTween = pDVar2;
      pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar3,NULL);
      uStack_58 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
      if (pvVar3 != NULL) {
        *(undefined8 *)((long)pvVar3 + 0x14) = uStack_58;
        fVar4 = Random__get_value(NULL);
        *(float *)((long)pvVar3 + 0x20) = (fVar4 + -0.5) * 500.0;
        self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_01 != NULL) {
          value = Transform__get_position(self_01,NULL);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0;
          pUStack_60 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_68,value,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(0x1455,pvVar3,0.0,10,0.0,NStack_68,pUStack_60,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b557a8 Wilson.Objects.Projectiles.FidelisExplosionProjectile$$HideOnComplete
void FidelisExplosionProjectile__HideOnComplete
               (FidelisExplosionProjectile *self,void *a1)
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
//@@ 07b557f0 Wilson.Objects.Projectiles.FidelisExplosionProjectile$$.ctor
void FidelisExplosionProjectile___ctor
               (FidelisExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b557f8 Wilson.Objects.Projectiles.FidelisExplosionProjectile$$<Explode>b__5_0
float FidelisExplosionProjectile___Explode_b__5_0
                (FidelisExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07b55810 Wilson.Objects.Projectiles.FidelisExplosionProjectile$$<Explode>b__5_1
void FidelisExplosionProjectile___Explode_b__5_1
               (FidelisExplosionProjectile *self,float r,void *a2)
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
//@@ 07b6bccc Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$InitProjectile
void WhirlwindLauncherExplosionProjectile__InitProjectile
               (WhirlwindLauncherExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *a2;
  void *a1;
  BaseBody *pBVar1;
  float fVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  a2 = _MI_Nullable_float___ctor__;
  pBVar1 = self->body;
  fVar2 = (self->AnimationCenterInPixels).x;
  uStack_48 = 0;
  self->_radius = self->_colliderRadius / self->_vfxScale;
  Nullable_float____ctor((Nullable_float)&uStack_48,fVar2 + -1.0,a2);
  uStack_50 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_50,(self->AnimationCenterInPixels).y + -1.0,
             _MI_Nullable_float___ctor__);
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)
              (0x3f800000,pBVar1,uStack_48,uStack_50,0,pBVar1->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,self->_vfxScale,(Nullable_float)0x0,NULL);
    WhirlwindLauncherExplosionProjectile__Explode(self,a1);
    return;
  }
  throw_null();
}
//@@ 07b6bddc Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$Explode
void WhirlwindLauncherExplosionProjectile__Explode
               (WhirlwindLauncherExplosionProjectile *self,void *a1)
{
  int depth;
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *self_00;
  void *self_01;
  float fVar3;
  float fVar4;
  depth = func_0x06ec0e78(0,self,0,0);
  ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
  fVar3 = (float)depth * 0.01;
  if (fVar3 <= 0.5) {
    fVar3 = 0.5;
  }
  ArcadeSprite__setAlpha((ArcadeSprite *)self,fVar3 + 0.5,NULL);
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar4 = self->_vfxScale;
    fVar3 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    ArcadeSprite__setScale((ArcadeSprite *)self,fVar4 * fVar3,(Nullable_float)0x0,NULL);
    if (self->body != NULL) {
      pDVar2 = self->_radiusTween;
      fVar3 = self->_radius;
      self->body->_enable = true;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      self_00 = (void *)object_new(_DOGetter_float__TypeInfo);
      DOGetter_float____ctor(self_00,self,(int)_MI__Explode_b__6_0__,NULL);
      self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
      DOSetter_float____ctor(self_01,self,(int)_MI__Explode_b__6_1__,NULL);
      fVar4 = self->_radiusTweenDurationMS;
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar2 = DOTween__To(self_00,self_01,fVar3,fVar4 * 0.001,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_radiusTween = pDVar2;
      return;
    }
  }
  throw_null();
}
//@@ 07b6bfb8 Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$HideOnComplete
void WhirlwindLauncherExplosionProjectile__HideOnComplete
               (WhirlwindLauncherExplosionProjectile *self,void *a1)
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
//@@ 07b6c000 Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$.ctor
void WhirlwindLauncherExplosionProjectile___ctor
               (WhirlwindLauncherExplosionProjectile *self,void *a1)
{
  self->_vfxScale = 1.0;
  self->_colliderRadius = 24.0;
  self->_radiusTweenDurationMS = 120.0;
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b6c01c Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$<Explode>b__6_0
float WhirlwindLauncherExplosionProjectile___Explode_b__6_0
                (WhirlwindLauncherExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07b6c034 Wilson.Objects.Projectiles.WhirlwindLauncherExplosionProjectile$$<Explode>b__6_1
void WhirlwindLauncherExplosionProjectile___Explode_b__6_1
               (WhirlwindLauncherExplosionProjectile *self,float r,
               void *a2)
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
//@@ 07441908 Wilson.Objects.Projectiles.RipperPistolSplitProjectile$$InitProjectile
void RipperPistolSplitProjectile__InitProjectile
               (RipperPistolSplitProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  SoundManager_c *pVVar1;
  UnityEngine_Sprite *self_00;
  void *self_01;
  BaseBody *pBVar2;
  float fVar3;
  UnityEngine_Rect UVar4;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar4 = Sprite__get_textureRect(self_00,NULL);
    fVar3 = self->_baseColliderSize;
    pBVar2 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar4.m_Width * 0.5 - fVar3,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar4.m_Height * 0.5 - self->_baseColliderSize,
               _MI_Nullable_float___ctor__);
    if (pBVar2 != NULL) {
      (*pBVar2->klass->vt_setCircle)(fVar3,pBVar2,uStack_48,uStack_58,0,pBVar2->klass->mi_setCircle)
      ;
      if (index == 0) {
        sfxType = self->_fireProjectileSFX;
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,NULL);
        uStack_48 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
        if (self_01 == NULL) goto LAB_07441ae8;
        *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
        *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
        fVar3 = Random__get_value(NULL);
        pVVar1 = SoundManager_TypeInfo;
        *(float *)((long)self_01 + 0x20) = (fVar3 + -0.5) * 500.0;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
      }
      return;
    }
  }
LAB_07441ae8:
  throw_null();
}
//@@ 07441aec Wilson.Objects.Projectiles.RipperPistolSplitProjectile$$SetVelocityAngle
void RipperPistolSplitProjectile__SetVelocityAngle
               (RipperPistolSplitProjectile *self,float angle,void *a2)
{
  (*self->klass->vt_ApplyAngleVelocity)(self,1,self->klass->mi_ApplyAngleVelocity);
  return;
}
//@@ 07441b00 Wilson.Objects.Projectiles.RipperPistolSplitProjectile$$InternalUpdate
void RipperPistolSplitProjectile__InternalUpdate
               (RipperPistolSplitProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  RipperPistolSplitProjectile__UpdateRotation(self,a1_00);
  return;
}
//@@ 07441b1c Wilson.Objects.Projectiles.RipperPistolSplitProjectile$$UpdateRotation
void RipperPistolSplitProjectile__UpdateRotation
               (RipperPistolSplitProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  float angle;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  velocity = Projectile__get_Velocity
                       ((Projectile *)self,NULL);
  angle = Projectile__AngleFromVelocity
                    ((Projectile *)self,velocity,NULL);
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  value = Quaternion__AngleAxis
                    (angle,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                     NULL);
  if (self_00 != NULL) {
    Transform__set_rotation(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07441bb8 Wilson.Objects.Projectiles.RipperPistolSplitProjectile$$.ctor
void RipperPistolSplitProjectile___ctor
               (RipperPistolSplitProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e8bb & 1) == 0) {
    bRam000000000864e8bb = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_baseColliderSize = 5.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b2aa64 Wilson.Objects.Weapons.BrazierStaffWeapon.FiringParameter$$.ctor
void FiringParameter___ctor(void *self,float angle,float velocityMultiplier,void *a3)
{
  *(undefined8 *)((long)self + 0x10) = 0x3f80000041c80000;
  Object___ctor(self,NULL);
  *(float *)((long)self + 0x10) = angle;
  *(float *)((long)self + 0x14) = velocityMultiplier;
  return;
}
//@@ 07b2aa9c Wilson.Objects.Weapons.BrazierStaffWeapon.FiringParameter$$get_Angle
float FiringParameter__get_Angle(void *self,void *a1)
{
  return *(float *)((long)self + 0x10);
}
//@@ 07b2aaa4 Wilson.Objects.Weapons.BrazierStaffWeapon.FiringParameter$$set_Angle
void FiringParameter__set_Angle(void *self,float value,void *a2)
{
  *(float *)((long)self + 0x10) = value;
  return;
}
//@@ 07b2aaac Wilson.Objects.Weapons.BrazierStaffWeapon.FiringParameter$$get_VelocityMultiplier
float FiringParameter__get_VelocityMultiplier(void *self,void *a1)
{
  return *(float *)((long)self + 0x14);
}
//@@ 07b2aab4 Wilson.Objects.Weapons.BrazierStaffWeapon.FiringParameter$$set_VelocityMultiplier
void FiringParameter__set_VelocityMultiplier(void *self,float value,void *a2)
{
  *(float *)((long)self + 0x14) = value;
  return;
}
//@@ 07b639cc Wilson.Objects.Projectiles.StormBolterProjectile$$InitProjectile
void StormBolterProjectile__InitProjectile
               (StormBolterProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  StormBolter_c *pWVar2;
  Weapon *pVVar3;
  StormBolter *pWVar4;
  UnityEngine_Transform *component;
  StormBolter **ppWVar5;
  BaseBody *pBVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = StormBolter_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->trueWeapon = NULL;
  }
  else {
    bVar1 = StormBolter_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (StormBolter *)weapon;
      if (*(StormBolter_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != StormBolter_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(StormBolter_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar5 = &self->trueWeapon;
  if (*ppWVar5 != NULL) {
    fVar7 = (*ppWVar5)->BoltRadius;
    pBVar6 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).x - fVar7,
               _MI_Nullable_float___ctor__);
    uStack_50 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_50,(self->AnimationCenterInPixels).y - fVar7,
               _MI_Nullable_float___ctor__);
    if (pBVar6 != NULL) {
      (*pBVar6->klass->vt_setCircle)(fVar7,pBVar6,uStack_48,uStack_50,0,pBVar6->klass->mi_setCircle)
      ;
      pVVar3 = self->_weapon;
      self->_speed = 2.0;
      if (pVVar3 != NULL) {
        fVar7 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
        if (*ppWVar5 != NULL) {
          fVar8 = (*ppWVar5)->ProjectileScaleMax;
          component = self->_cachedTransform;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          if (fVar8 <= fVar7) {
            fVar7 = fVar8;
          }
          RenderingExtensions__SetScale_object_(component,fVar7,_MI_SetScale_Transform___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b63bc8 Wilson.Objects.Projectiles.StormBolterProjectile$$OnHasHitAnObject
void StormBolterProjectile__OnHasHitAnObject
               (StormBolterProjectile *self,void *other,void *a2)
{
  void *in_x3;
  StormBolterProjectile__OnHasHitAnObjectLogic(self,other,true,in_x3);
  return;
}
//@@ 07b63d24 Wilson.Objects.Projectiles.StormBolterProjectile$$OnHasHitAnotherPlayerObject
void StormBolterProjectile__OnHasHitAnotherPlayerObject
               (StormBolterProjectile *self,void *other,void *a2)
{
  void *in_x3;
  StormBolterProjectile__OnHasHitAnObjectLogic(self,other,false,in_x3);
  return;
}
//@@ 07b63bd0 Wilson.Objects.Projectiles.StormBolterProjectile$$OnHasHitAnObjectLogic
void StormBolterProjectile__OnHasHitAnObjectLogic
               (StormBolterProjectile *self,void *other,bool triggerHit,
               void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_Transform *self_00;
  long lVar3;
  ArcadeTransform *pAVar4;
  ulong uVar5;
  int *piVar6;
  StormBolter *self_01;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 pos;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other != NULL) {
    lVar3 = *(long *)other;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_07b63c74;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b63c74:
    uVar5 = (*(code *)*puVar2)(other,puVar2[1]);
    if (((uVar5 & 1) != 0) || (!triggerHit)) {
      return;
    }
    self_01 = self->trueWeapon;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar7 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar7._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07b63d20;
        pAVar4->position = pos;
      }
      if (self_01 != NULL) {
        StormBolter__SpawnBoltgunProjectileExplosionAt(self_01,pos,1,0,NULL);
        if (!triggerHit) {
          return;
        }
        iVar1 = self->_penetrating + -1;
        self->_penetrating = iVar1;
        if (0 < iVar1) {
          return;
        }
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
LAB_07b63d20:
  throw_null();
}
//@@ 07b63d2c Wilson.Objects.Projectiles.StormBolterProjectile$$.ctor
void StormBolterProjectile___ctor(StormBolterProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 0743330c Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile.<>c__DisplayClass6_0$$.ctor
void __c__DisplayClass6_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 074334e8 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__0
float __c__DisplayClass6_0___InitProjectile_b__0(void *self,void *a1)
{
  return *(float *)((long)self + 0x10);
}
//@@ 074334f0 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__1
void __c__DisplayClass6_0___InitProjectile_b__1(void *self,float x,void *a2)
{
  *(float *)((long)self + 0x10) = x;
  return;
}
//@@ 074334f8 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__2
void __c__DisplayClass6_0___InitProjectile_b__2(void *self,void *a1)
{
  long lVar1;
  long *plVar2;
  float fVar3;
  undefined8 uStack_38;
  undefined8 uStack_28;
  if (*(long *)((long)self + 0x18) != 0) {
    fVar3 = *(float *)((long)self + 0x10);
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x28);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,-fVar3,_MI_Nullable_float___ctor__);
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,-*(float *)((long)self + 0x10),_MI_Nullable_float___ctor__
              );
    if (plVar2 != NULL) {
      (**(code **)(*plVar2 + 0x218))
                (fVar3,plVar2,uStack_28,uStack_38,0,*(undefined8 *)(*plVar2 + 0x220));
      lVar1 = *(long *)((long)self + 0x18);
      if ((lVar1 != 0) &&
         (*(UnityEngine_Transform **)(lVar1 + 0x68) != NULL)) {
        Transform__set_position
                  (*(UnityEngine_Transform **)(lVar1 + 0x68),*(UnityEngine_Vector3 *)(lVar1 + 0x100)
                   ,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b29c94 Wilson.Objects.Weapons.BoltstormPistolWeapon$$get_RepeatInterval
float BoltstormPistolWeapon__get_RepeatInterval
                (BoltstormPistolWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  return (fVar1 / fVar2) * 0.8;
}
//@@ 07b29ce4 Wilson.Objects.Weapons.BoltstormPistolWeapon$$FireOneProjectile
Projectile *
BoltstormPistolWeapon__FireOneProjectile
          (BoltstormPistolWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b29d68 Wilson.Objects.Weapons.BoltstormPistolWeapon$$CheckArcanas
void BoltstormPistolWeapon__CheckArcanas
               (BoltstormPistolWeapon *self,void *a1)
{
  bool bVar1;
  Weapon__CheckArcanas((Weapon *)self,NULL);
  bVar1 = Weapon__HasActiveArcanaOfType
                    ((Weapon *)self,0xb,NULL);
  if (bVar1) {
    self->_bonusBounces = 3;
  }
  bVar1 = Weapon__HasActiveArcanaOfType
                    ((Weapon *)self,0xe,NULL);
  if (bVar1) {
    self->FreezeChance = 0.25;
  }
  return;
}
//@@ 07b29db8 Wilson.Objects.Weapons.BoltstormPistolWeapon$$.ctor
void BoltstormPistolWeapon___ctor(BoltstormPistolWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651a20 & 1) == 0) {
    bRam0000000008651a20 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b52a38 Wilson.Objects.Projectiles.EmperorsWrathFlareProjectile$$InitProjectile
void EmperorsWrathFlareProjectile__InitProjectile
               (EmperorsWrathFlareProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  EmperorsWrathWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  BaseBody *pBVar4;
  DG_Tweening_Tween *pDVar5;
  void *pvVar6;
  Weapon *pVVar7;
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar8;
  EmperorsWrathWeapon *pWVar9;
  UnityEngine_ParticleSystem *pfx;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar10;
  float fVar11;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->_isCullable = false;
  pWVar2 = EmperorsWrathWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = EmperorsWrathWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (EmperorsWrathWeapon *)weapon;
      if (*(EmperorsWrathWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          EmperorsWrathWeapon_TypeInfo) {
        pWVar9 = NULL;
      }
    }
    self->_trueWeapon = pWVar9;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(EmperorsWrathWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  if ((self->_trueWeapon != NULL) &&
     (pBVar4 = self->body, pBVar4 != NULL)) {
    (*pBVar4->klass->vt_setCircle)
              (self->_trueWeapon->_radius,pBVar4,0,0,0,pBVar4->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    spriteRenderer = self->_pulseRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
    RenderingExtensions__SetDepth(self->_pulseRenderer,1000,NULL);
    pDVar5 = self->_alphaTween;
    if ((pDVar5 != NULL) && (pDVar5->active != false)) {
      TweenExtensions__Kill(pDVar5,false,NULL);
    }
    pvVar6 = DOTweenModuleSprite__DOFade(self->_pulseRenderer,1.0,0.5,NULL);
    pDVar5 = TweenSettingsExtensions__SetEase_object_
                       (pvVar6,self->_alphaCurve,
                        _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
    self->_alphaTween = pDVar5;
    pVVar7 = self->_weapon;
    if (pVVar7 != NULL) {
      fVar10 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
      pWVar9 = self->_trueWeapon;
      if (pWVar9 != NULL) {
        fVar10 = fVar10 * pWVar9->_auraScale;
        if (self->_scaleTween != NULL) {
          TweenExtensions__Kill(self->_scaleTween,false,NULL);
        }
        pvVar6 = ShortcutExtensions__DOScale(self->_cachedTransform,fVar10,0.5,NULL);
        pDVar5 = TweenSettingsExtensions__SetEase_object_
                           (pvVar6,self->_scaleCurve,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
        self->_scaleTween = pDVar5;
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        fVar11 = Random__get_value(NULL);
        pvVar6 = _MI_Nullable_float___ctor__;
        if (self_00 != NULL) {
          uStack_38 = 0;
          *(float *)((long)self_00 + 0x20) = (fVar11 + -0.5) * 300.0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar6);
          pVVar3 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x1467,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          pfx = self->_PFX;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetDepth(pfx,-0x7d1,NULL);
          RenderingExtensions__SetScale(self->_PFX,fVar10,NULL);
          if (self->_PFX != NULL) {
            ParticleSystem__Play(self->_PFX,true,NULL);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
            pVVar8 = TimerHelper__RegisterMillis
                               (2500.0,self_01,NULL,false,false,
                                NULL,0,NULL);
            self->_pfxTimer = pVVar8;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b52e30 Wilson.Objects.Projectiles.EmperorsWrathFlareProjectile$$InternalUpdate
void EmperorsWrathFlareProjectile__InternalUpdate
               (EmperorsWrathFlareProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_weapon != NULL) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,NULL);
    if ((self_00 != NULL) &&
       (value = Transform__get_position(self_00,NULL),
       self_01 != NULL)) {
      Transform__set_position(self_01,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b52e78 Wilson.Objects.Projectiles.EmperorsWrathFlareProjectile$$Despawn
void EmperorsWrathFlareProjectile__Despawn
               (EmperorsWrathFlareProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  t = self->_alphaTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b52ec0 Wilson.Objects.Projectiles.EmperorsWrathFlareProjectile$$.ctor
void EmperorsWrathFlareProjectile___ctor
               (EmperorsWrathFlareProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b8a & 1) == 0) {
    bRam0000000008651b8a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b695a8 Wilson.Objects.Projectiles.WardingLanternExplosionProjectile.<>c__DisplayClass6_0$$.ctor
void __c__DisplayClass6_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b69784 Wilson.Objects.Projectiles.WardingLanternExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__0
float __c__DisplayClass6_0___InitProjectile_b__0(void *self,void *a1)
{
  return *(float *)((long)self + 0x10);
}
//@@ 07b6978c Wilson.Objects.Projectiles.WardingLanternExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__1
void __c__DisplayClass6_0___InitProjectile_b__1(void *self,float x,void *a2)
{
  *(float *)((long)self + 0x10) = x;
  return;
}
//@@ 07b69794 Wilson.Objects.Projectiles.WardingLanternExplosionProjectile.<>c__DisplayClass6_0$$<InitProjectile>b__2
void __c__DisplayClass6_0___InitProjectile_b__2(void *self,void *a1)
{
  long lVar1;
  long *plVar2;
  float fVar3;
  undefined8 uStack_38;
  undefined8 uStack_28;
  if (*(long *)((long)self + 0x18) != 0) {
    fVar3 = *(float *)((long)self + 0x10);
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x28);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,-fVar3,_MI_Nullable_float___ctor__);
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,-*(float *)((long)self + 0x10),_MI_Nullable_float___ctor__
              );
    if (plVar2 != NULL) {
      (**(code **)(*plVar2 + 0x218))
                (fVar3,plVar2,uStack_28,uStack_38,0,*(undefined8 *)(*plVar2 + 0x220));
      lVar1 = *(long *)((long)self + 0x18);
      if ((lVar1 != 0) &&
         (*(UnityEngine_Transform **)(lVar1 + 0x68) != NULL)) {
        Transform__set_position
                  (*(UnityEngine_Transform **)(lVar1 + 0x68),*(UnityEngine_Vector3 *)(lVar1 + 0x100)
                   ,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b36678 Wilson.Objects.Weapons.GhalMarazWeapon.<>c__DisplayClass98_0$$.ctor
void __c__DisplayClass98_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b36680 Wilson.Objects.Weapons.GhalMarazWeapon.<>c__DisplayClass98_0$$<ResetMeshRays>g__OnFadeUpdate|0
void __c__DisplayClass98_0___ResetMeshRays_g__OnFadeUpdate_0(void *self,float time,void *a2)
{
  UnityEngine_Material *self_00;
  float value;
  float fVar1;
  float fVar2;
  if ((*(long *)((long)self + 0x18) != 0) &&
     (*(UnityEngine_Renderer **)((long)self + 0x10) != NULL)) {
    fVar2 = *(float *)(*(long *)((long)self + 0x18) + 0x1a0);
    self_00 = Renderer__get_material(*(UnityEngine_Renderer **)((long)self + 0x10),NULL);
    if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
    }
    if (self_00 != NULL) {
      fVar2 = time / fVar2;
      fVar1 = 1.0;
      if (fVar2 <= 1.0) {
        fVar1 = fVar2;
      }
      value = 1.0;
      if (0.0 <= fVar2) {
        value = 1.0 - fVar1;
      }
      Material__SetFloat(self_00,GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID,value,
                         NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b36738 Wilson.Objects.Weapons.GhalMarazWeapon.<>c__DisplayClass98_0$$<ResetMeshRays>g__OnFadeComplete|1
void __c__DisplayClass98_0___ResetMeshRays_g__OnFadeComplete_1(void *self,void *a1)
{
  if (*(UnityEngine_Renderer **)((long)self + 0x10) != NULL) {
    Renderer__set_enabled(*(UnityEngine_Renderer **)((long)self + 0x10),false,NULL);
    return;
  }
  throw_null();
}
//@@ 07393204 Wilson.Objects.Weapons.ArcheotechWeapon$$OnWeaponAdded
void ArcheotechWeapon__OnWeaponAdded(ArcheotechWeapon *self,void *a1)
{
  Weapon__OnWeaponAdded((Weapon *)self,NULL);
  WeaponSelector__SetupWeaponSelection
            ((WeaponSelector *)self,_STR__normal_,NULL);
  return;
}
//@@ 0739325c Wilson.Objects.Weapons.ArcheotechWeapon$$.ctor
void ArcheotechWeapon___ctor(ArcheotechWeapon *self,void *a1)
{
  WeaponSelector___ctor((WeaponSelector *)self,NULL);
  return;
}
//@@ 07394050 Wilson.Objects.Weapons.ArtefactsOfPowerWeapon$$OnWeaponAdded
void ArtefactsOfPowerWeapon__OnWeaponAdded
               (ArtefactsOfPowerWeapon *self,void *a1)
{
  Weapon__OnWeaponAdded((Weapon *)self,NULL);
  WeaponSelector__SetupWeaponSelection
            ((WeaponSelector *)self,_STR__evo_,NULL);
  return;
}
//@@ 073940a8 Wilson.Objects.Weapons.ArtefactsOfPowerWeapon$$.ctor
void ArtefactsOfPowerWeapon___ctor(ArtefactsOfPowerWeapon *self,void *a1)
{
  WeaponSelector___ctor((WeaponSelector *)self,NULL);
  return;
}
//@@ 073a4308 Wilson.Objects.Weapons.WarIronWeapon.<>c__DisplayClass27_1$$.ctor
void __c__DisplayClass27_1___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073a455c Wilson.Objects.Weapons.WarIronWeapon.<>c__DisplayClass27_1$$<Fire>b__1
void __c__DisplayClass27_1___Fire_b__1(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  Weapon *self_01;
  UnityEngine_Vector2 UVar2;
  if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
     (self_00 = Component__get_gameObject
                          (*(UnityEngine_Component **)((long)self + 0x18),NULL),
     self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    self_01 = *(Weapon **)((long)self + 0x18);
    if (self_01 != NULL) {
      UVar2 = Weapon__get_PlayerPos(self_01,NULL);
      if (*(long *)((long)self + 0x18) != 0) {
        (*self_01->klass->vt_FireOneProjectile)
                  (UVar2.x,UVar2.y,self_01,*(undefined4 *)((long)self + 0x10),
                   *(undefined8 *)(*(long *)((long)self + 0x18) + 0xb8),0,
                   self_01->klass->mi_FireOneProjectile);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073b0a94 Wilson.Objects.Weapons.HeavyFlamerWeapon.<>c__DisplayClass77_0$$.ctor
void __c__DisplayClass77_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073b1034 Wilson.Objects.Weapons.HeavyFlamerWeapon.<>c__DisplayClass77_0$$<AddBurningStatusToTarget>b__0
void __c__DisplayClass77_0___AddBurningStatusToTarget_b__0
               (void *self,StatusEffect *statusEffect,bool didEnemyDie,
               void *a3)
{
  void *in_x4;
  if (*(HeavyFlamerWeapon **)((long)self + 0x10) !=
      NULL) {
    HeavyFlamerWeapon__OnStatusEffectRemoved
              (*(HeavyFlamerWeapon **)((long)self + 0x10),statusEffect,
               *(int *)((long)self + 0x18),didEnemyDie,in_x4);
    return;
  }
  throw_null();
}
//@@ 073bdf48 Wilson.Objects.Weapons.RopeAndGrapnelWeapon.<>c__DisplayClass68_0$$.ctor
void __c__DisplayClass68_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073be474 Wilson.Objects.Weapons.RopeAndGrapnelWeapon.<>c__DisplayClass68_0$$<Fire>b__0
void __c__DisplayClass68_0___Fire_b__0(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  TimerSystem_Timer *self_01;
  void *in_x2;
  RopeAndGrapnelWeapon *self_02;
  UnityEngine_Vector2 UVar2;
  if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
     (self_00 = Component__get_gameObject
                          (*(UnityEngine_Component **)((long)self + 0x18),NULL),
     self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    if (*(long *)((long)self + 0x18) != 0) {
      self_01 = *(TimerSystem_Timer **)
                 (*(long *)((long)self + 0x18) + 0xa8);
      if (self_01 == NULL) {
        return;
      }
      bVar1 = Timer__get_IsCancelled(self_01,NULL);
      if (bVar1) {
        return;
      }
      self_02 = *(RopeAndGrapnelWeapon **)((long)self + 0x18);
      if (self_02 != NULL) {
        UVar2 = RopeAndGrapnelWeapon__GetProjectileSpawnPosition(self_02,false,in_x2);
        if (*(long *)((long)self + 0x18) != 0) {
          (*self_02->klass->vt_FireOneProjectile)
                    (UVar2.x,UVar2.y,self_02,*(undefined4 *)((long)self + 0x10),
                     *(undefined8 *)(*(long *)((long)self + 0x18) + 0xb8),0,
                     self_02->klass->mi_FireOneProjectile);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c60b0 Wilson.Objects.Weapons.ThornOfTheWhiteRoseWeapon.<>c__DisplayClass39_0$$.ctor
void __c__DisplayClass39_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073c6364 Wilson.Objects.Weapons.ThornOfTheWhiteRoseWeapon.<>c__DisplayClass39_0$$<SpawnProjectile>b__0
void __c__DisplayClass39_0___SpawnProjectile_b__0(void *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *self_00;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  long *plVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Quaternion value;
  if ((*(long *)((long)self + 0x10) != 0) &&
     (pUVar1 = *(UnityEngine_Transform **)(*(long *)((long)self + 0x10) + 0xd8),
     pUVar1 != NULL)) {
    UVar7 = Transform__get_position(pUVar1,NULL);
    plVar5 = *(long **)((long)self + 0x18);
    UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
    if (plVar5 != NULL) {
      self_00 = (UnityEngine_Component *)
                (**(code **)(*plVar5 + 0x5a8))
                          (UVar8.x,UVar8.y,0x3f800000,plVar5,0,1,*(undefined8 *)(*plVar5 + 0x5b0));
      if (*(long *)((long)self + 0x18) != 0) {
        if (*(char *)(*(long *)((long)self + 0x18) + 0x1ec) == '\0') {
          if (cRam000000000862ed8f == '\0') {
            cRam000000000862ed8f = '\x01';
          }
          puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
          puVar4 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
        }
        else {
          if (cRam000000000863ca82 == '\0') {
            cRam000000000863ca82 = '\x01';
          }
          puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x18);
          puVar4 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x1c);
        }
        fVar6 = (float)func_0x07bc5d20(*puVar2,*puVar4);
        if (self_00 != NULL) {
          pUVar1 = Component__get_transform(self_00,NULL);
          if (cRam000000000862ed11 == '\0') {
            cRam000000000862ed11 = '\x01';
          }
          value = Quaternion__AngleAxis
                            (fVar6 * 57.29578,
                             *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                             NULL);
          if (pUVar1 != NULL) {
            Transform__set_rotation(pUVar1,value,NULL);
            lVar3 = *(long *)((long)self + 0x18);
            if (lVar3 != 0) {
              if (*(char *)(lVar3 + 0x1ec) != '\0') {
                *(int *)(lVar3 + 0x1e8) = *(int *)(lVar3 + 0x1e8) + 1;
              }
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074415a0 Wilson.Objects.Projectiles.RipperPistolProjectile$$InitProjectile
void RipperPistolProjectile__InitProjectile
               (RipperPistolProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  byte bVar1;
  RipperPistolWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  UnityEngine_Sprite *self_00;
  CharacterController *pVVar4;
  RipperPistolWeapon *pWVar5;
  void *self_01;
  BaseBody *pBVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Rect UVar10;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  pWVar2 = RipperPistolWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = RipperPistolWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = (RipperPistolWeapon *)weapon;
      if (*(RipperPistolWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          RipperPistolWeapon_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(RipperPistolWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar10 = Sprite__get_textureRect(self_00,NULL);
    fVar7 = self->_baseColliderSize;
    pBVar6 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar10.m_Width * 0.5 - fVar7,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar10.m_Height * 0.5 - self->_baseColliderSize,
               _MI_Nullable_float___ctor__);
    if (pBVar6 != NULL) {
      (*pBVar6->klass->vt_setCircle)(fVar7,pBVar6,uStack_48,uStack_58,0,pBVar6->klass->mi_setCircle)
      ;
      if (self->_cachedTransform != NULL) {
        UVar8 = Transform__get_position(self->_cachedTransform,NULL);
        if (self->_cachedTransform != NULL) {
          UVar8.y = UVar8.y + self->_ySpawnOffset;
          Transform__set_position(self->_cachedTransform,UVar8,NULL);
          if ((self->_trueWeapon != NULL) &&
             (pVVar4 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self->_trueWeapon,
                                  NULL),
             pVVar4 != NULL)) {
            if (pVVar4->_walked <= 0.0) {
              (*self->klass->vt_AimForNearestEnemyFrom)
                        (self,self->_cachedTransform,1,0,0,self->klass->mi_AimForNearestEnemyFrom);
            }
            else {
              pWVar5 = self->_trueWeapon;
              if (pWVar5 == NULL) goto LAB_074418a0;
              UVar9 = Weapon__GetPlayerCurrentDirection
                                ((Weapon *)pWVar5,NULL);
              playerDirection.x = UVar9.x;
              playerDirection.y = (undefined4)((ulong)UVar9 >> 0x20);
              playerDirection.z = 0.0;
              Projectile__ApplyPlayerFacingVelocity
                        ((Projectile *)self,playerDirection,
                         true,NULL);
            }
            sfxType = self->_fireProjectileSFX;
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            uStack_48 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
            if (self_01 != NULL) {
              *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
              *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
              pVVar3 = SoundManager_TypeInfo;
              *(float *)((long)self_01 + 0x20) = (float)self->_indexInWeapon * -100.0;
              if (*(int *)&pVVar3->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_074418a0:
  throw_null();
}
//@@ 074418a4 Wilson.Objects.Projectiles.RipperPistolProjectile$$.ctor
void RipperPistolProjectile___ctor(RipperPistolProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e8b9 & 1) == 0) {
    bRam000000000864e8b9 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_baseColliderSize = 5.0;
  self->_ySpawnOffset = 0.24;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b2c008 Wilson.Objects.Weapons.CroziusArcanumWeapon.<>c__DisplayClass55_0$$.ctor
void __c__DisplayClass55_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b2c2fc Wilson.Objects.Weapons.CroziusArcanumWeapon.<>c__DisplayClass55_0$$<FireProjectiles>b__0
void __c__DisplayClass55_0___FireProjectiles_b__0(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  TimerSystem_Timer *self_01;
  UnityEngine_Object *x;
  Weapon *self_02;
  UnityEngine_Vector2 UVar2;
  if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
     (self_00 = Component__get_gameObject
                          (*(UnityEngine_Component **)((long)self + 0x18),NULL),
     self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    if (*(long *)((long)self + 0x18) != 0) {
      self_01 = *(TimerSystem_Timer **)
                 (*(long *)((long)self + 0x18) + 0xa8);
      if (self_01 == NULL) {
        return;
      }
      bVar1 = Timer__get_IsCancelled(self_01,NULL);
      if (bVar1) {
        return;
      }
      self_02 = *(Weapon **)((long)self + 0x18);
      if (self_02 != NULL) {
        UVar2 = Weapon__get_PlayerPos(self_02,NULL);
        if (*(long *)((long)self + 0x18) != 0) {
          x = (UnityEngine_Object *)
              (*self_02->klass->vt_FireOneProjectile)
                        (UVar2.x,UVar2.y,self_02,*(undefined4 *)((long)self + 0x10),
                         *(undefined8 *)(*(long *)((long)self + 0x18) + 0xb8),0,
                         self_02->klass->mi_FireOneProjectile);
          if (x != NULL) {
            if (((byte)x->klass->field_0x130 < (byte)CroziusArcanumProjectile_TypeInfo->field_0x130)
               || (*(CroziusArcanumProjectile_c **)
                    (*(long *)&x->klass->field_0xc8 +
                     (ulong)(byte)CroziusArcanumProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                   CroziusArcanumProjectile_TypeInfo)) {
              throw_cast(x);
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality(x,NULL,NULL);
          if (!bVar1) {
            return;
          }
          if (x != NULL) {
            *(undefined1 *)((long)&x[0xd].m_CachedPtr.m_value + 2) = 1;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b3d8a0 Wilson.Objects.Weapons.StormBolter.<>c__DisplayClass37_1$$.ctor
void __c__DisplayClass37_1___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b3d8a8 Wilson.Objects.Weapons.StormBolter.<>c__DisplayClass37_1$$<FireInDirection>b__1
void __c__DisplayClass37_1___FireInDirection_b__1(void *self,void *a1)
{
  void *in_x2;
  if (*(void **)((long)self + 0x18) != NULL) {
    __c__DisplayClass37_0___FireInDirection_g__DoFireInDirection_0
              (*(void **)((long)self + 0x18),*(int *)((long)self + 0x10) + 1,
               *(float *)((long)self + 0x14),in_x2);
    return;
  }
  throw_null();
}
//@@ 073c257c Wilson.Objects.Weapons.StormchargedHammerWeapon.TargetingZone$$.ctor
void TargetingZone___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b3d840 Wilson.Objects.Weapons.StormBolter.Pose$$.ctor
void Pose___ctor(int self,UnityEngine_Vector3 projectileDirection,
                UnityEngine_Vector3 projectileFiringOffset,void *a3)
{
  float *pfVar1;
  pfVar1 = (float *)(ulong)(uint)self;
  *pfVar1 = projectileDirection.x;
  pfVar1[1] = projectileDirection.y;
  pfVar1[2] = projectileDirection.z;
  pfVar1[3] = projectileFiringOffset.x;
  pfVar1[4] = projectileFiringOffset.y;
  pfVar1[5] = projectileFiringOffset.z;
  return;
}
