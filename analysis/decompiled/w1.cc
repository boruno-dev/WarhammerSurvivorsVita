//@@ 07b322d8 Wilson.Objects.Weapons.GhalMarazWeapon$$get_WarmupDuration
int GhalMarazWeapon__get_WarmupDuration(GhalMarazWeapon *self,void *a1)
{
  return self->WarmupDuration;
}
//@@ 07b322e0 Wilson.Objects.Weapons.GhalMarazWeapon$$set_WarmupDuration
void GhalMarazWeapon__set_WarmupDuration
               (GhalMarazWeapon *self,int value,void *a2)
{
  self->WarmupDuration = value;
  return;
}
//@@ 07b322e8 Wilson.Objects.Weapons.GhalMarazWeapon$$get_RaysDuration
float GhalMarazWeapon__get_RaysDuration(GhalMarazWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = Weapon__get_Duration((Weapon *)self,NULL);
  fVar1 = fVar1 - (float)(self->WarmupDuration * 1000);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}
//@@ 07b3231c Wilson.Objects.Weapons.GhalMarazWeapon$$get_RayCentreOffset
Unity_Mathematics_float2
GhalMarazWeapon__get_RayCentreOffset(GhalMarazWeapon *self,void *a1)
{
  return self->_rayCentreOffset;
}
//@@ 07b32328 Wilson.Objects.Weapons.GhalMarazWeapon$$get__rayProjectilePoolSize
int GhalMarazWeapon__get__rayProjectilePoolSize
              (GhalMarazWeapon *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam0000000008651a75 & 1) == 0) {
    auVar1 = init_metadata(&MI_List_float__get_Count__);
    bRam0000000008651a75 = 1;
  }
  if (self->_rayDirections != NULL) {
    return self->_rayColliderCount * self->_rayDirections->_size;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07b32378 Wilson.Objects.Weapons.GhalMarazWeapon$$get_HitboxDelay
float GhalMarazWeapon__get_HitboxDelay(GhalMarazWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  WeaponData *pVVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam0000000008651a76 & 1) == 0) {
    auVar6 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651a76 = 1;
  }
  uVar2 = auVar6._0_8_;
  pVVar3 = self->_currentWeaponData;
  if ((pVVar3 != NULL) &&
     (pVVar1 = self->Owner, uVar2 = 0,
     pVVar1 != NULL)) {
    fVar5 = 500.0;
    if ((pVVar3->hitBoxDelay).hasValue != false) {
      fVar5 = (pVVar3->hitBoxDelay).value;
    }
    fVar4 = (float)(*pVVar1->klass->vt_PCooldown)(pVVar1,pVVar1->klass->mi_PCooldown);
    fVar5 = fVar5 * fVar4;
    if (fVar5 <= 100.0) {
      fVar5 = 100.0;
    }
    return fVar5;
  }
  throw_null(uVar2,auVar6._8_8_);
}
//@@ 07b32410 Wilson.Objects.Weapons.GhalMarazWeapon$$get_ObjectsHit
void * GhalMarazWeapon__get_ObjectsHit(GhalMarazWeapon *self,void *a1)
{
  return self->ObjectsHit;
}
//@@ 07b32418 Wilson.Objects.Weapons.GhalMarazWeapon$$InitWeapon
void GhalMarazWeapon__InitWeapon
               (GhalMarazWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  GM_c *pVVar1;
  int iVar2;
  ArcadeSprite *pAVar3;
  List_UnityEngine_MeshRenderer *self_00;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *pAVar5;
  Collider *pCVar6;
  System_Action *self_01;
  TimerSystem_Timer *pVVar7;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *pvVar8;
  GameManager *pVVar9;
  BulletPool *pVVar10;
  Projectile *projectilePrefab;
  Factory *pFVar11;
  PhysicsGroup *pPVar12;
  float fVar13;
  undefined1 auStack_70 [32];
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if ((UnityEngine_Behaviour *)self->_animator != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,false,NULL);
    if (self->Owner != NULL) {
      pAVar3 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->Owner,_MI_GetComponent_ArcadeSprite___);
      self->_characterSprite = pAVar3;
      self_00 = (List_UnityEngine_MeshRenderer *)object_new(_List_MeshRenderer__TypeInfo);
      List_object____ctor(self_00,_MI_List_MeshRenderer___ctor__);
      self->_rayMeshes = self_00;
      pVVar10 = self->_rayProjectilePool;
      pvVar8 = a1;
      if (pVVar10 == NULL) {
        projectilePrefab = self->_rayProjectilePrefab;
        iVar2 = GhalMarazWeapon__get__rayProjectilePoolSize(self,a1);
        pVVar10 = (BulletPool *)object_new(BulletPool_TypeInfo);
        BulletPool___ctor(pVVar10,projectilePrefab,iVar2,NULL);
        self->_rayProjectilePool = pVVar10;
        pVVar10 = self->_rayProjectilePool;
        pvVar8 = extraout_x1;
        if (pVVar10 == NULL) goto LAB_07b32800;
      }
      pVVar10->IsUncapped = true;
      iVar2 = GhalMarazWeapon__get__rayProjectilePoolSize(self,pvVar8);
      pVVar1 = GM_TypeInfo;
      pVVar10->UpperLimit = iVar2;
      pVVar9 = pVVar1->statics->Core;
      if ((((pVVar9 != NULL) &&
           (pPVar4 = GameManager__get_scene(pVVar9,NULL), pPVar4 != NULL)) &&
          (pPVar4->physics != NULL)) &&
         (pVVar9 = GM_TypeInfo->statics->Core,
         pVVar9 != NULL)) {
        pFVar11 = (Factory *)pPVar4->physics->add;
        pVVar10 = self->_rayProjectilePool;
        pPVar12 = pVVar9->Enemies;
        pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar5,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
        if ((pFVar11 != NULL) &&
           (pCVar6 = Factory__overlap(pFVar11,pVVar10,pPVar12,pAVar5,NULL,
                                      NULL,NULL), pCVar6 != NULL
           )) {
          Collider__setName(pCVar6,_STR__GhalMarazWeaponProjectiles_Enemies_,NULL);
          pVVar9 = GM_TypeInfo->statics->Core;
          if (((pVVar9 != NULL) &&
              ((pPVar4 = GameManager__get_scene(pVVar9,NULL), pPVar4 != NULL &&
               (pPVar4->physics != NULL)))) &&
             (pVVar9 = GM_TypeInfo->statics->Core,
             pVVar9 != NULL)) {
            pFVar11 = (Factory *)pPVar4->physics->add;
            pVVar10 = self->_rayProjectilePool;
            pPVar12 = GameManager__get_Destructibles(pVVar9,NULL);
            pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar5,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
            if ((pFVar11 != NULL) &&
               (pCVar6 = Factory__overlap(pFVar11,pVVar10,pPVar12,pAVar5,
                                          NULL,NULL,
                                          NULL), pCVar6 != NULL)) {
              Collider__setName(pCVar6,_STR__GhalMarazWeaponProjectiles_Destructible,NULL);
              pvVar8 = extraout_x1_00;
              if (self->_hitboxTimer != NULL) {
                Timer__Cancel(self->_hitboxTimer,NULL);
                pvVar8 = extraout_x1_01;
              }
              fVar13 = GhalMarazWeapon__get_HitboxDelay(self,pvVar8);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)_MI__InitWeapon_b__73_0__,NULL);
              pVVar7 = TimerHelper__RegisterMillis
                                 (fVar13,self_01,NULL,true,false,
                                  NULL,0,NULL);
              self->_hitboxTimer = pVVar7;
              fVar13 = self->_slowedSpeedModifier;
              if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
              }
              SlowedStatusEffect__MakeData
                        ((StatusEffectData *)auStack_70,0.0,fVar13,
                         NULL);
              (self->_slowedStatusEffect).StatModifications =
                   (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
                   auStack_70._8_8_;
              (self->_slowedStatusEffect).StatusEffectType = auStack_70._0_4_;
              (self->_slowedStatusEffect).EffectDuration = (float)auStack_70._4_4_;
              *(undefined8 *)&(self->_slowedStatusEffect).DotTotalDamage = auStack_70._24_8_;
              (self->_slowedStatusEffect).DotSourceWeapon =
                   (Weapon *)auStack_70._16_8_;
              self->_lastMagnetBoostAmount = 0.0;
              return;
            }
          }
        }
      }
    }
  }
LAB_07b32800:
  throw_null();
}
//@@ 07b32804 Wilson.Objects.Weapons.GhalMarazWeapon$$InitProxiedWeapon
void GhalMarazWeapon__InitProxiedWeapon
               (GhalMarazWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  UnityEngine_GameObject *self_00;
  Weapon__InitProxiedWeapon
            ((Weapon *)self,characterController,weaponType,
             NULL);
  if (((UnityEngine_Component *)self->_warmingGlow != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_warmingGlow,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if ((UnityEngine_Behaviour *)self->_animator != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b32850 Wilson.Objects.Weapons.GhalMarazWeapon$$Fire
void GhalMarazWeapon__Fire(GhalMarazWeapon *self,bool skipTriggers,void *a2)
{
  if (self->_state != 0) {
    Weapon__Fire((Weapon *)self,skipTriggers,NULL);
    self->_skipTriggers = skipTriggers;
  }
  return;
}
//@@ 07b32884 Wilson.Objects.Weapons.GhalMarazWeapon$$InternalUpdate
void GhalMarazWeapon__InternalUpdate(GhalMarazWeapon *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  CharacterController *pVVar2;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  void *extraout_x1_01;
  void *pvVar3;
  void *a1_02;
  void *a1_03;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if ((bRam0000000008651a78 & 1) == 0) {
    bRam0000000008651a78 = 1;
    a1 = extraout_x1;
  }
  GhalMarazWeapon__UpdateDebug(self,a1);
  if (self->_state == 0) {
    fVar7 = self->_cooldownElapsed;
    fVar5 = GhalMarazWeapon__GetTotalSurroundingHp(self,a1_00);
    fVar5 = fVar5 - self->_totalHPMin;
    fVar6 = 3.4028235e+38;
    if (fVar5 <= 3.4028235e+38) {
      fVar6 = fVar5;
    }
    fVar4 = 0.0;
    if (0.0 <= fVar5) {
      fVar4 = fVar6;
    }
    fVar5 = self->_cooldownScaleFactor * fVar4 + 1.0;
    fVar6 = self->_accelerationRateMax;
    if (fVar5 <= self->_accelerationRateMax) {
      fVar6 = fVar5;
    }
    fVar4 = -3.4028235e+38;
    if (-3.4028235e+38 <= fVar5) {
      fVar4 = fVar6;
    }
    self->_currentAccelerationRate = fVar4;
    fVar6 = PauseSystem__get_DeltaTime(NULL);
    self->_cooldownElapsed = fVar7 + fVar6 * self->_currentAccelerationRate;
    GhalMarazWeapon__UpdateTriggerStatus(self,a1_01);
    self->_currentIteration = 0;
    return;
  }
  if (self->Owner != NULL) {
    pVVar1 = self->_spinCountdownTimer;
    pvVar3 = a1_00;
    if (self->Owner->_walked <= 0.0) {
      if (pVVar1 == NULL) {
        fVar6 = self->_spinThresholdSeconds;
        self->_spinSpeed = 0.0;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI__InternalUpdate_b__77_0__,NULL);
        pVVar1 = TimerHelper__RegisterSecs
                           (fVar6,self_00,NULL,false,false,NULL,0
                            ,NULL);
        self->_spinCountdownTimer = pVVar1;
        pvVar3 = extraout_x1_01;
      }
    }
    else if (pVVar1 != NULL) {
      Timer__Cancel(pVVar1,NULL);
      self->_spinCountdownTimer = NULL;
      self->_shouldSpin = false;
      pvVar3 = extraout_x1_00;
    }
    GhalMarazWeapon__UpdateActiveColliders(self,pvVar3);
    if (self->_shouldSpin == false) {
      GhalMarazWeapon__UpdateRayPositions(self,a1_02);
    }
    else {
      fVar6 = self->_spinSpeed;
      fVar7 = self->_spinAcceleration;
      fVar5 = PauseSystem__get_DeltaTime(NULL);
      pVVar2 = self->Owner;
      fVar6 = fVar6 + fVar7 * fVar5;
      if (self->_maxSpinSpeed <= fVar6) {
        fVar6 = self->_maxSpinSpeed;
      }
      self->_spinSpeed = fVar6;
      if (pVVar2 == NULL)
      goto LAB_07b32aa4;
      fVar7 = self->_spinAngle;
      fVar5 = (float)(*pVVar2->klass->vt_PSpeed)(pVVar2,pVVar2->klass->mi_PSpeed);
      fVar6 = (float)func_0x07bc5cc0(fVar7 + fVar6 * fVar5,0x43b40000);
      self->_spinAngle = fVar6;
      GhalMarazWeapon__SpinMeshRays(self,a1_03);
    }
    Weapon__InternalUpdate((Weapon *)self,NULL);
    return;
  }
LAB_07b32aa4:
  throw_null();
}
//@@ 07b33748 Wilson.Objects.Weapons.GhalMarazWeapon$$LateUpdate
void GhalMarazWeapon__LateUpdate(GhalMarazWeapon *self,void *a1)
{
  if (self->IsProxied != false) {
    return;
  }
  GhalMarazWeapon__UpdateVisualLayering(self,a1);
  return;
}
//@@ 07b3334c Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateActiveColliders
void GhalMarazWeapon__UpdateActiveColliders(GhalMarazWeapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  List_GhalMarazWeapon_Ray *self_00;
  void *pvVar5;
  void *self_01;
  void *pvVar6;
  int index;
  int index_00;
  iVar1 = self->_currentIteration;
  self_00 = self->_rays;
  iVar2 = self->_rayColliderCount;
  self->_currentIteration = iVar1 + 1;
  if (self_00 != NULL) {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    index = 0;
    while( true ) {
      if (self_00->_size <= index) {
        return;
      }
      pvVar5 = List_object___get_Item(self_00,index,_MI_List_GhalMarazWeapon_Ray__get_Item__);
      if ((pvVar5 == NULL) ||
         (self_01 = *(void **)((long)pvVar5 + 0x18), self_01 == NULL)) break;
      index_00 = 0;
      while (index_00 < *(int *)((long)self_01 + 0x18)) {
        pvVar6 = List_object___get_Item
                           (self_01,index_00,_MI_List_GhalMarazRayProjectile__get_Item__);
        if ((pvVar6 == NULL) || (*(long *)((long)pvVar6 + 0x28) == 0)) goto LAB_07b33450;
        bVar4 = iVar1 - iVar3 * iVar2 == index_00;
        self_01 = *(void **)((long)pvVar5 + 0x18);
        index_00 = index_00 + 1;
        *(bool *)(*(long *)((long)pvVar6 + 0x28) + 0x40) = bVar4;
        if (self_01 == NULL) goto LAB_07b33450;
      }
      self_00 = self->_rays;
      index = index + 1;
      if (self_00 == NULL) break;
    }
  }
LAB_07b33450:
  throw_null();
}
//@@ 07b32aa8 Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateDebug
void GhalMarazWeapon__UpdateDebug(GhalMarazWeapon *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  CharacterController *pVVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Color colour;
  if (self->_debugSurroundingRadius == false) {
    return;
  }
  pVVar3 = self->Owner;
  if ((pVVar3 != NULL) &&
     (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL),
     pUVar1 != NULL)) {
    UVar7 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar7._0_8_,NULL);
    if (pVVar3->body != NULL) {
      pAVar2 = pVVar3->body->_transform;
      if (pAVar2 == NULL) goto LAB_07b32bc8;
      (pAVar2->position).x = UVar5.x;
      (pAVar2->position).y = UVar5.y;
    }
    pVVar3 = self->Owner;
    if ((pVVar3 != NULL) &&
       (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL),
       pUVar1 != NULL)) {
      UVar7 = Transform__get_position(pUVar1,NULL);
      UVar6 = float2__op_Implicit(UVar7._0_8_,NULL);
      if (pVVar3->body != NULL) {
        pAVar2 = pVVar3->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b32bc8;
        pAVar2->position = UVar6;
      }
      fVar4 = self->_surroundingRadius;
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      }
      colour.b = 1.0;
      colour.a = 1.0;
      colour.r = 1.0;
      colour.g = 0.0;
      VSDebug__DrawDebugCircle((double)UVar5.x,(double)UVar6.y,(double)fVar4,colour,NULL);
      return;
    }
  }
LAB_07b32bc8:
  throw_null();
}
//@@ 07b32edc Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateTriggerStatus
void GhalMarazWeapon__UpdateTriggerStatus(GhalMarazWeapon *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->_cooldownElapsed;
  fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  fVar2 = fVar2 / (fVar1 / 1000.0);
  fVar1 = 1.0;
  if (fVar2 <= 1.0) {
    fVar1 = fVar2;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar1;
  }
  if ((((UnityEngine_Component *)self->_warmingGlow != NULL) &&
      (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_warmingGlow,NULL),
      self_00 != NULL)) &&
     (GameObject__SetActive(self_00,true,NULL),
     self->_warmingGlowScaleOverCharge != NULL)) {
    func_0x07bc5bb4(fVar3);
    return;
  }
  throw_null();
}
//@@ 07b32e6c Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateCooldown
float GhalMarazWeapon__UpdateCooldown
                (GhalMarazWeapon *self,float totalSurroundingHp,
                float scaleFactor,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = totalSurroundingHp - self->_totalHPMin;
  fVar3 = 3.4028235e+38;
  if (fVar1 <= 3.4028235e+38) {
    fVar3 = fVar1;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar3;
  }
  fVar1 = fVar2 * scaleFactor + 1.0;
  fVar3 = self->_accelerationRateMax;
  if (fVar1 <= self->_accelerationRateMax) {
    fVar3 = fVar1;
  }
  fVar2 = -3.4028235e+38;
  if (-3.4028235e+38 <= fVar1) {
    fVar2 = fVar3;
  }
  self->_currentAccelerationRate = fVar2;
  fVar3 = PauseSystem__get_DeltaTime(NULL);
  return fVar3 * self->_currentAccelerationRate;
}
//@@ 07b33854 Wilson.Objects.Weapons.GhalMarazWeapon$$GetCooldownAccelerator
float GhalMarazWeapon__GetCooldownAccelerator
                (GhalMarazWeapon *self,float totalSurroundingHp,float min,
                void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = totalSurroundingHp - min;
  fVar3 = 3.4028235e+38;
  if (fVar1 <= 3.4028235e+38) {
    fVar3 = fVar1;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar3;
  }
  return fVar2;
}
//@@ 07b33804 Wilson.Objects.Weapons.GhalMarazWeapon$$GetFinalTriggerValue
float GhalMarazWeapon__GetFinalTriggerValue(GhalMarazWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar3 = self->_cooldownElapsed;
  fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  fVar3 = fVar3 / (fVar1 / 1000.0);
  fVar1 = 1.0;
  if (fVar3 <= 1.0) {
    fVar1 = fVar3;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar3) {
    fVar2 = fVar1;
  }
  return fVar2;
}
//@@ 07b33758 Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateVisualLayering
void GhalMarazWeapon__UpdateVisualLayering(GhalMarazWeapon *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Renderer *self_00;
  if ((bRam0000000008651a7c & 1) == 0) {
    bRam0000000008651a7c = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_backgroundTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(spriteRenderer,-0x3e6,NULL);
  RenderingExtensions__SetDepth(self->_glow,-999,NULL);
  if (self->Owner != NULL) {
    self_00 = (UnityEngine_Renderer *)self->_warmingGlow;
    iVar1 = CharacterController__get_Depth(self->Owner,NULL);
    if (self_00 != NULL) {
      Renderer__set_sortingOrder(self_00,iVar1 + -1,NULL);
      RenderingExtensions__SetDepth(self->_hammer,1000,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b32bcc Wilson.Objects.Weapons.GhalMarazWeapon$$GetTotalSurroundingHp
float GhalMarazWeapon__GetTotalSurroundingHp(GhalMarazWeapon *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Component *pUVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  UnityEngine_Transform *pUVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  Stage *pVVar7;
  float fVar8;
  float fVar9;
  undefined8 in_d1;
  undefined4 uVar10;
  float fVar11;
  undefined8 in_d2;
  undefined8 uVar12;
  undefined1 auVar14 [16];
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Component *pUStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  UnityEngine_Component *pUStack_70;
  undefined4 uVar13;
  auVar14._8_8_ = a1;
  auVar14._0_8_ = self;
  if ((bRam0000000008651a7d & 1) == 0) {
    auVar14 = init_metadata(&MI_List_EnemyController__GetEnumerator__);
    bRam0000000008651a7d = 1;
  }
  pVVar1 = GM_TypeInfo;
  uVar5 = auVar14._0_8_;
  self->_currentSurroundingHP = 0.0;
  uStack_80 = 0;
  uStack_78 = 0;
  pUStack_70 = NULL;
  pVVar6 = pVVar1->statics->Core;
  if ((pVVar6 != NULL) &&
     (pVVar7 = pVVar6->_stage, pVVar7 != NULL)) {
    self_00 = pVVar7->_spawnedEnemies;
    uVar5 = 0;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
      pUStack_70 = pUStack_88;
      while( true ) {
        uVar13 = (undefined4)((ulong)in_d2 >> 0x20);
        uVar10 = (undefined4)((ulong)in_d1 >> 0x20);
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_EnemyController__MoveNext__);
        pUVar2 = pUStack_70;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_EnemyController__Dispose__);
          fVar9 = self->_currentSurroundingHP;
          fVar8 = 3.4028235e+38;
          if (fVar9 <= 3.4028235e+38) {
            fVar8 = fVar9;
          }
          fVar11 = 0.0;
          if (0.0 <= fVar9) {
            fVar11 = fVar8;
          }
          self->_currentSurroundingHP = fVar11;
          return fVar11;
        }
        if (pUStack_70 == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform(pUStack_70,NULL);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar15 = Transform__get_position(pUVar4,NULL);
        uVar12 = CONCAT44(uVar13,UVar15.z);
        uVar5 = CONCAT44(uVar10,UVar15.y);
        if (self->Owner == NULL) break;
        pUVar4 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL);
        uVar13 = (undefined4)((ulong)uVar12 >> 0x20);
        uVar10 = (undefined4)((ulong)uVar5 >> 0x20);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar16 = Transform__get_position(pUVar4,NULL);
        if (cRam000000000862f2a4 == '\0') {
          init_metadata(UVar16.x,CONCAT44(uVar10,UVar16.y),CONCAT44(uVar13,UVar16.z),&Math_TypeInfo)
          ;
          cRam000000000862f2a4 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar8 = UVar15.y - UVar16.y;
        fVar9 = UVar15.x - UVar16.x;
        fVar11 = self->_surroundingRadius;
        in_d2 = 0;
        in_d1 = 0;
        fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
        if (fVar8 < fVar11) {
          fVar8 = MathTools__Remap(fVar11 - fVar8,0.0,fVar11,0.0,1.0,NULL);
          in_d1 = 0;
          self->_currentSurroundingHP =
               self->_currentSurroundingHP +
               fVar8 * *(float *)((long)&pUVar2[0x1c].m_CachedPtr.m_value + 4);
        }
      }
      throw_null(UVar15.x,uVar5,uVar12);
    }
  }
  throw_null(uVar5,auVar14._8_8_);
}
//@@ 07b33878 Wilson.Objects.Weapons.GhalMarazWeapon$$FireWeaponFromAnimator
void GhalMarazWeapon__FireWeaponFromAnimator(GhalMarazWeapon *self,void *a1)
{
  (*self->klass->vt_Fire)(self,1,self->klass->mi_Fire);
  return;
}
//@@ 07b3388c Wilson.Objects.Weapons.GhalMarazWeapon$$DealDamage
void GhalMarazWeapon__DealDamage(GhalMarazWeapon *self,void *other,void *a2)
{
  void *a2_00;
  a2_00 = NULL;
  Weapon__DealDamage((Weapon *)self,other,NULL);
  GhalMarazWeapon__ApplySlowed(self,other,a2_00);
  return;
}
//@@ 07b33b30 Wilson.Objects.Weapons.GhalMarazWeapon$$OnWarmupCompleted
void GhalMarazWeapon__OnWarmupCompleted(GhalMarazWeapon *self,void *a1)
{
  GhalMarazWeapon__BeginRays(self,a1);
  return;
}
//@@ 07b33ce4 Wilson.Objects.Weapons.GhalMarazWeapon$$AddTemporaryMagnetBoost
void GhalMarazWeapon__AddTemporaryMagnetBoost(GhalMarazWeapon *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  DG_Tweening_Tween *pDVar2;
  CharacterController *pVVar3;
  NumberTypes_EggFloat *pVVar4;
  void *pvVar5;
  void *self_01;
  DG_Tweening_TweenCallback *pDVar6;
  void *extraout_x1;
  NumberTypes_EggFloat **ppVVar7;
  float fVar8;
  if ((bRam0000000008651a7e & 1) == 0) {
    bRam0000000008651a7e = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass90_0_TypeInfo,a1);
  __c__DisplayClass90_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    pDVar2 = self->_magnetBoostTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    if (self->_lastMagnetBoostAmount == 0.0) {
LAB_07b33e50:
      uVar1 = _DOGetter_float__TypeInfo;
      *(undefined4 *)((long)self_00 + 0x10) = 0;
      pvVar5 = (void *)object_new(uVar1);
      DOGetter_float____ctor
                (pvVar5,self_00,(int)_MI___c__DisplayClass90_0__AddTemporaryMagnetBoost_b__0__,
                 NULL);
      self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
      DOSetter_float____ctor
                (self_01,self_00,(int)_MI___c__DisplayClass90_0__AddTemporaryMagnetBoost_b__1__,
                 NULL);
      fVar8 = self->_magnetBoostDurationMs;
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar2 = DOTween__To(pvVar5,self_01,1.0,fVar8 * 0.001,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor
                (pDVar6,self_00,(int)_MI___c__DisplayClass90_0__AddTemporaryMagnetBoost_b__2__,
                 NULL);
      pvVar5 = TweenSettingsExtensions__OnUpdate_object_(pDVar2,pDVar6,_MI_OnUpdate_Tween___);
      pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor
                (pDVar6,self_00,(int)_MI___c__DisplayClass90_0__AddTemporaryMagnetBoost_b__3__,
                 NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_(pvVar5,pDVar6,_MI_OnComplete_Tween___);
      self->_magnetBoostTween = pDVar2;
      return;
    }
    pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if ((pVVar3 != NULL) &&
       (pVVar3->_magnet != NULL)) {
      ppVVar7 = &pVVar3->_magnet->Radius;
      pVVar4 = EggFloat__op_Subtraction(*ppVVar7,self->_lastMagnetBoostAmount,NULL);
      *ppVVar7 = pVVar4;
      pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if ((pVVar3 != NULL) &&
         (pVVar3->_magnet != NULL)) {
        MagnetZone__RefreshSize(pVVar3->_magnet,NULL);
        self->_lastMagnetBoostAmount = 0.0;
        goto LAB_07b33e50;
      }
    }
  }
  throw_null();
}
//@@ 07b33fb4 Wilson.Objects.Weapons.GhalMarazWeapon$$GetMeshRay
UnityEngine_MeshRenderer *
GhalMarazWeapon__GetMeshRay(GhalMarazWeapon *self,int index,void *a2)
{
  uint uVar1;
  UnityEngine_Quaternion rotation;
  long lVar2;
  List_UnityEngine_MeshRenderer *pLVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Renderer *self_00;
  UnityEngine_Material *self_01;
  UnityEngine_MeshRenderer *pUVar5;
  ArcadeTransform *pAVar6;
  Array_UnityEngine_MeshRenderer *pAVar7;
  CharacterController *self_02;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar11;
  pLVar3 = self->_rayMeshes;
  if (pLVar3 == NULL) {
LAB_07b34288:
    throw_null();
  }
  iVar9 = pLVar3->_size;
  if (iVar9 <= index) {
    do {
      self_02 = self->Owner;
      if ((self_02 == NULL) ||
         (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
         pUVar4 == NULL)) goto LAB_07b34288;
      UVar11 = Transform__get_position(pUVar4,NULL);
      UVar10 = float2__op_Implicit(UVar11._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar6 = self_02->body->_transform;
        if (pAVar6 == NULL) goto LAB_07b34288;
        pAVar6->position = UVar10;
      }
      v.x = UVar10.x + (self->_rayCentreOffset).x;
      v.y = UVar10.y + (self->_rayCentreOffset).y;
      UVar11 = VectorUtils__ToVector3(v,NULL);
      pUVar8 = self->_rayVisualPrefab;
      if (cRam000000000862ed0e == '\0') {
        cRam000000000862ed0e = '\x01';
      }
      rotation = **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8);
      pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      pUVar8 = Object__Instantiate_object_
                         (pUVar8,UVar11,rotation,pUVar4,_MI_Instantiate_GameObject___);
      if ((pUVar8 == NULL) ||
         (self_00 = GameObject__GetComponentInChildren_object_
                              (pUVar8,_MI_GetComponentInChildren_MeshRenderer___),
         self_00 == NULL)) goto LAB_07b34288;
      Renderer__set_sortingOrder(self_00,1000,NULL);
      self_01 = Renderer__get_material(self_00,NULL);
      if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
      }
      if (self_01 == NULL) goto LAB_07b34288;
      Material__SetFloat(self_01,GhalMarazWeapon_TypeInfo->statics->_RayIndexID,(float)iVar9,
                         NULL);
      lVar2 = _MI_List_MeshRenderer__Add__;
      pLVar3 = self->_rayMeshes;
      if (pLVar3 == NULL) goto LAB_07b34288;
      pAVar7 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar7 == NULL) goto LAB_07b34288;
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar7->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = (UnityEngine_MeshRenderer *)self_00;
      }
      else {
        List_object___AddWithResize
                  (pLVar3,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= index);
    pLVar3 = self->_rayMeshes;
    if (pLVar3 == NULL) goto LAB_07b34288;
  }
  pUVar5 = List_object___get_Item(pLVar3,index,_MI_List_MeshRenderer__get_Item__);
  return pUVar5;
}
//@@ 07b3428c Wilson.Objects.Weapons.GhalMarazWeapon$$ShowRayMeshes
void GhalMarazWeapon__ShowRayMeshes(GhalMarazWeapon *self,void *a1)
{
  float fVar1;
  undefined1 auVar2 [12];
  void *self_00;
  UnityEngine_MeshRenderer *pUVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Transform *pUVar5;
  void *self_01;
  void *in_x2;
  List_float *pLVar6;
  int index;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Quaternion value;
  pLVar6 = self->_rayDirections;
  if (pLVar6 != NULL) {
    index = 0;
    do {
      if (pLVar6->_size <= index) {
        return;
      }
      self_00 = (void *)object_new(___c__DisplayClass92_0_TypeInfo);
      __c__DisplayClass92_0___ctor(self_00,NULL);
      if (self_00 == NULL) break;
      *(undefined8 *)((long)self_00 + 0x18) = self;
      pUVar3 = GhalMarazWeapon__GetMeshRay(self,index,in_x2);
      puVar7 = (undefined8 *)((long)self_00 + 0x10);
      *puVar7 = pUVar3;
      if ((UnityEngine_Renderer *)*puVar7 == NULL) break;
      pUVar4 = Renderer__get_material((UnityEngine_Renderer *)*puVar7,NULL);
      if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
      }
      if (pUVar4 == NULL) break;
      Material__SetFloat(pUVar4,GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID,0.0,NULL
                        );
      if ((UnityEngine_Renderer *)*puVar7 == NULL) break;
      Renderer__set_enabled((UnityEngine_Renderer *)*puVar7,true,NULL);
      if (self->_rayDirections == NULL) break;
      fVar8 = List_float___get_Item(self->_rayDirections,index,_MI_List_float__get_Item__);
      if ((UnityEngine_Component *)*puVar7 == NULL) break;
      fVar10 = self->_spinAngle;
      pUVar5 = Component__get_transform((UnityEngine_Component *)*puVar7,NULL);
      if (pUVar5 == NULL) break;
      pUVar5 = Transform__get_parent(pUVar5,NULL);
      auVar2._4_8_ = 0;
      auVar2._0_4_ = (fVar8 + 0.0 + fVar10) * 0.017453292;
      value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
      if (pUVar5 == NULL) break;
      Transform__set_rotation(pUVar5,value,NULL);
      fVar8 = self->_rayFadeInDuration;
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar10 = ABS(fVar8);
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      fVar9 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar1 = fVar10 * 1e-06;
      if (fVar10 * 1e-06 <= fVar9) {
        fVar1 = fVar9;
      }
      if (fVar1 <= ABS(0.0 - fVar8)) {
        fVar8 = self->_rayFadeInDuration;
        self_01 = (void *)object_new(_Action_float__TypeInfo);
        Action_float____ctor
                  (self_01,self_00,(int)_MI___c__DisplayClass92_0__ShowRayMeshes_g__OnFadeUpdate_0__
                   ,NULL);
        in_x2 = NULL;
        TimerHelper__RegisterSecs
                  (fVar8,NULL,self_01,false,false,NULL,0
                   ,NULL);
      }
      else {
        if ((UnityEngine_Renderer *)*puVar7 == NULL) break;
        pUVar4 = Renderer__get_material((UnityEngine_Renderer *)*puVar7,NULL);
        if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
        }
        if (pUVar4 == NULL) break;
        in_x2 = NULL;
        Material__SetFloat(pUVar4,GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID,0.0,
                           NULL);
      }
      pLVar6 = self->_rayDirections;
      index = index + 1;
    } while (pLVar6 != NULL);
  }
  throw_null();
}
//@@ 07b33b34 Wilson.Objects.Weapons.GhalMarazWeapon$$BeginRays
void GhalMarazWeapon__BeginRays(GhalMarazWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  Projectile *x;
  System_Action *self_01;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  ArcadeTransform *pAVar3;
  BulletPool *self_02;
  CharacterController *self_03;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector3 UVar6;
  self_03 = self->Owner;
  if (self_03 != NULL) {
    self_02 = self->_projectilePool;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL);
    if (self_00 != NULL) {
      UVar6 = Transform__get_position(self_00,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self_03->body != NULL) {
        pAVar3 = self_03->body->_transform;
        if (pAVar3 == NULL) goto LAB_07b33ce0;
        (pAVar3->position).x = UVar5.x;
        (pAVar3->position).y = UVar5.y;
      }
      if (self_02 != NULL) {
        pos.y = UVar5.y + (self->_rayCentreOffset).y;
        pos.x = UVar5.x + (self->_rayCentreOffset).x;
        x = BulletPool__SpawnAt(self_02,pos,(Weapon *)self,0,
                                NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
        if (!bVar1) {
          if (x == NULL) goto LAB_07b33ce0;
          a1_00 = extraout_x1;
          if (x->body != NULL) {
            pAVar3 = x->body->_transform;
            if (pAVar3 == NULL) goto LAB_07b33ce0;
            ArcadeTransform__ForceFullReupdate(pAVar3,NULL);
            a1_00 = extraout_x1_00;
          }
          GhalMarazWeapon__SpawnRays(self,a1_00);
          GhalMarazWeapon__ShowRayMeshes(self,a1_01);
          fVar4 = Weapon__get_Duration((Weapon *)self,NULL);
          fVar4 = fVar4 - (float)(self->WarmupDuration * 1000);
          if (fVar4 <= 0.0) {
            fVar4 = 0.0;
          }
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_OnRaysCompleted__,NULL);
          pVVar2 = TimerHelper__RegisterMillis
                             (fVar4,self_01,NULL,false,false,NULL
                              ,0,NULL);
          self->_raysTimer = pVVar2;
          self->_spinSpeed = 0.0;
        }
        return;
      }
    }
  }
LAB_07b33ce0:
  throw_null();
}
//@@ 07b347b8 Wilson.Objects.Weapons.GhalMarazWeapon$$GetRay
void * GhalMarazWeapon__GetRay(GhalMarazWeapon *self,int index,void *a2)
{
  uint uVar1;
  long lVar2;
  List_GhalMarazWeapon_Ray *pLVar3;
  GhalMarazWeapon_Ray *self_00;
  void *pvVar4;
  Array_GhalMarazWeapon_Ray *pAVar5;
  int iVar6;
  pLVar3 = self->_rays;
  if (pLVar3 == NULL) {
LAB_07b348ec:
    throw_null();
  }
  iVar6 = pLVar3->_size;
  if (iVar6 <= index) {
    do {
      self_00 = (GhalMarazWeapon_Ray *)object_new(_Ray_TypeInfo);
      Ray___ctor(self_00,self,NULL);
      lVar2 = _MI_List_GhalMarazWeapon_Ray__Add__;
      pLVar3 = self->_rays;
      if (pLVar3 == NULL) goto LAB_07b348ec;
      pAVar5 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar5 == NULL) goto LAB_07b348ec;
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar5->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = self_00;
      }
      else {
        List_object___AddWithResize
                  (pLVar3,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= index);
    pLVar3 = self->_rays;
    if (pLVar3 == NULL) goto LAB_07b348ec;
  }
  pvVar4 = List_object___get_Item(pLVar3,index,_MI_List_GhalMarazWeapon_Ray__get_Item__);
  return pvVar4;
}
//@@ 07b34594 Wilson.Objects.Weapons.GhalMarazWeapon$$SpawnRays
void GhalMarazWeapon__SpawnRays(GhalMarazWeapon *self,void *a1)
{
  bool bVar1;
  List_float *self_00;
  void *pvVar2;
  UnityEngine_Transform *self_01;
  GhalMarazRayProjectile *projectile;
  ArcadeTransform *pAVar3;
  int index;
  int index_00;
  BulletPool *self_02;
  CharacterController *self_03;
  float fVar4;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector3 UVar5;
  self_00 = self->_rayDirections;
  if (self_00 != NULL) {
    index = 0;
    do {
      if (self_00->_size <= index) {
        return;
      }
      pvVar2 = _MI_List_float__get_Item__;
      fVar4 = List_float___get_Item(self_00,index,_MI_List_float__get_Item__);
      pvVar2 = GhalMarazWeapon__GetRay(self,index,pvVar2);
      if (pvVar2 == NULL) break;
      Ray__Clear(pvVar2,NULL);
      Ray__UpdateAngle(pvVar2,fVar4 + self->_spinAngle,NULL);
      if (0 < self->_rayColliderCount) {
        index_00 = 0;
        do {
          self_03 = self->Owner;
          if (self_03 == NULL)
          goto LAB_07b34790;
          self_02 = self->_rayProjectilePool;
          self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL);
          if (self_01 == NULL) goto LAB_07b34790;
          UVar5 = Transform__get_position(self_01,NULL);
          pos = float2__op_Implicit(UVar5._0_8_,NULL);
          if (self_03->body != NULL) {
            pAVar3 = self_03->body->_transform;
            if (pAVar3 == NULL) goto LAB_07b34790;
            pAVar3->position = pos;
          }
          if (self_02 == NULL) goto LAB_07b34790;
          projectile = (GhalMarazRayProjectile *)
                       BulletPool__SpawnAt(self_02,pos,
                                           (Weapon *)self,index_00,
                                           NULL);
          if (projectile != NULL) {
            if (((byte)projectile->klass->field_0x130 <
                 (byte)GhalMarazRayProjectile_TypeInfo->field_0x130) ||
               (*(GhalMarazRayProjectile_c **)
                 (*(long *)&projectile->klass->field_0xc8 +
                  (ulong)(byte)GhalMarazRayProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                GhalMarazRayProjectile_TypeInfo)) {
              throw_cast(projectile);
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)projectile,NULL,
                                      NULL);
          if (!bVar1) {
            Ray__AddColliderProjectile(pvVar2,projectile,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)projectile,NULL,
                               NULL);
            if (bVar1) {
              if (projectile == NULL)
              goto LAB_07b34790;
              if (projectile->body != NULL) {
                pAVar3 = projectile->body->_transform;
                if (pAVar3 == NULL) goto LAB_07b34790;
                ArcadeTransform__ForceFullReupdate(pAVar3,NULL);
              }
            }
          }
          index_00 = index_00 + 1;
        } while (index_00 < self->_rayColliderCount);
      }
      self_00 = self->_rayDirections;
      index = index + 1;
    } while (self_00 != NULL);
  }
LAB_07b34790:
  throw_null();
}
//@@ 07b348f0 Wilson.Objects.Weapons.GhalMarazWeapon$$OnRaysCompleted
void GhalMarazWeapon__OnRaysCompleted(GhalMarazWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  if ((bRam0000000008651a84 & 1) == 0) {
    bRam0000000008651a84 = 1;
    a1 = extraout_x1;
  }
  GhalMarazWeapon__ResetMeshRays(self,a1);
  GhalMarazWeapon__RemoveSlowed(self,a1_00);
  if (self->_skipTriggers == false) {
    pVVar1 = self->Owner;
    if (pVVar1 == NULL) goto LAB_07b34984;
    (*pVVar1->klass->vt_OnWeaponFired)(pVVar1,self,pVVar1->klass->mi_OnWeaponFired);
  }
  if (self->_animator != NULL) {
    Animator__SetBool(self->_animator,_STR__Stop_,true,NULL);
    self->_state = 0;
    GhalMarazWeapon__AddTemporaryMagnetBoost(self,a1_01);
    return;
  }
LAB_07b34984:
  throw_null();
}
//@@ 07b34e7c Wilson.Objects.Weapons.GhalMarazWeapon$$OnAnimatorSequenceComplete
void GhalMarazWeapon__OnAnimatorSequenceComplete
               (GhalMarazWeapon *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  if ((self->_glow != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_glow,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if ((UnityEngine_Behaviour *)self->_animator != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b34988 Wilson.Objects.Weapons.GhalMarazWeapon$$ResetMeshRays
void GhalMarazWeapon__ResetMeshRays(GhalMarazWeapon *self,void *a1)
{
  float fVar1;
  bool bVar2;
  void *self_00;
  UnityEngine_Material *self_01;
  System_Action *self_02;
  void *self_03;
  void *extraout_x1;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  if ((bRam0000000008651a85 & 1) == 0) {
    bRam0000000008651a85 = 1;
    a1 = extraout_x1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  if (self->_rayMeshes == NULL) {
    throw_null(0,a1);
  }
  List_object___GetEnumerator(self->_rayMeshes,_MI_List_MeshRenderer__GetEnumerator__);
  uStack_90 = uStack_a8;
  while( true ) {
    while( true ) {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_a0,_MI_Enumerator_MeshRenderer__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_MeshRenderer__Dispose__);
        return;
      }
      self_00 = (void *)object_new(___c__DisplayClass98_0_TypeInfo);
      __c__DisplayClass98_0___ctor(self_00,NULL);
      if (self_00 == NULL) {
        throw_null();
      }
      *(undefined8 *)((long)self_00 + 0x18) = self;
      puVar3 = (undefined8 *)((long)self_00 + 0x10);
      *puVar3 = uStack_90;
      fVar6 = self->_rayFadeOutDuration;
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar4 = ABS(fVar6);
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar1 = fVar4 * 1e-06;
      if (fVar4 * 1e-06 <= fVar5) {
        fVar1 = fVar5;
      }
      if (ABS(0.0 - fVar6) < fVar1) break;
      fVar6 = self->_rayFadeOutDuration;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self_00,
                    (int)_MI___c__DisplayClass98_0__ResetMeshRays_g__OnFadeComplete_1__,NULL)
      ;
      self_03 = (void *)object_new(_Action_float__TypeInfo);
      Action_float____ctor
                (self_03,self_00,(int)_MI___c__DisplayClass98_0__ResetMeshRays_g__OnFadeUpdate_0__,
                 NULL);
      TimerHelper__RegisterSecs
                (fVar6,self_02,self_03,false,false,NULL,0,NULL);
    }
    if ((UnityEngine_Renderer *)*puVar3 == NULL) {
      throw_null();
    }
    self_01 = Renderer__get_material((UnityEngine_Renderer *)*puVar3,NULL);
    if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
    }
    if (self_01 == NULL) break;
    Material__SetFloat(self_01,GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID,0.0,NULL)
    ;
  }
  throw_null();
}
//@@ 07b33468 Wilson.Objects.Weapons.GhalMarazWeapon$$SpinMeshRays
void GhalMarazWeapon__SpinMeshRays(GhalMarazWeapon *self,void *a1)
{
  undefined1 auVar1 [12];
  List_UnityEngine_MeshRenderer *self_00;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *pUVar2;
  List_GhalMarazWeapon_Ray *self_02;
  void *self_03;
  int iVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion value;
  self_00 = self->_rayMeshes;
  if (self_00 != NULL) {
    iVar3 = 0;
    while (iVar3 < self_00->_size) {
      self_01 = List_object___get_Item(self_00,iVar3,_MI_List_MeshRenderer__get_Item__);
      if ((self->_rayDirections == NULL) ||
         (fVar4 = List_float___get_Item(self->_rayDirections,iVar3,_MI_List_float__get_Item__),
         self_01 == NULL)) goto LAB_07b335f8;
      fVar5 = self->_spinAngle;
      pUVar2 = Component__get_transform(self_01,NULL);
      if (pUVar2 == NULL) goto LAB_07b335f8;
      pUVar2 = Transform__get_parent(pUVar2,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = (fVar4 + fVar5) * 0.017453292;
      value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      if (pUVar2 == NULL) goto LAB_07b335f8;
      Transform__set_rotation(pUVar2,value,NULL);
      self_00 = self->_rayMeshes;
      iVar3 = iVar3 + 1;
      if (self_00 == NULL) goto LAB_07b335f8;
    }
    self_02 = self->_rays;
    if (self_02 != NULL) {
      iVar3 = 0;
      goto LAB_07b335a0;
    }
  }
  goto LAB_07b335f8;
  while( true ) {
    Ray__UpdateAngle(self_03,fVar4 + self->_spinAngle,NULL);
    self_02 = self->_rays;
    iVar3 = iVar3 + 1;
    if (self_02 == NULL) break;
LAB_07b335a0:
    if (self_02->_size <= iVar3) {
      return;
    }
    self_03 = List_object___get_Item(self_02,iVar3,_MI_List_GhalMarazWeapon_Ray__get_Item__);
    if ((self->_rayDirections == NULL) ||
       (fVar4 = List_float___get_Item(self->_rayDirections,iVar3,_MI_List_float__get_Item__),
       self_03 == NULL)) break;
  }
LAB_07b335f8:
  throw_null();
}
//@@ 07b33618 Wilson.Objects.Weapons.GhalMarazWeapon$$UpdateRayPositions
void GhalMarazWeapon__UpdateRayPositions(GhalMarazWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  void *pvStack_28;
  if ((bRam0000000008651a87 & 1) == 0) {
    bRam0000000008651a87 = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pvStack_28 = NULL;
  if (self->_rays != NULL) {
    List_object___GetEnumerator(self->_rays,_MI_List_GhalMarazWeapon_Ray__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_GhalMarazWeapon_Ray__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_GhalMarazWeapon_Ray__Dispose__);
        return;
      }
      if (pvStack_28 == NULL) break;
      Ray__UpdatePositions(pvStack_28,NULL);
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07b34ec0 Wilson.Objects.Weapons.GhalMarazWeapon$$GetColliderRadius
float GhalMarazWeapon__GetColliderRadius
                (GhalMarazWeapon *self,int index,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_rayStartSize;
  fVar1 = (float)func_0x07bc5cd0(self->_rayColliderSizeMultiplier,(float)index);
  return fVar2 * fVar1;
}
//@@ 07b34ee8 Wilson.Objects.Weapons.GhalMarazWeapon$$GetColliderDistance
float GhalMarazWeapon__GetColliderDistance
                (GhalMarazWeapon *self,int index,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar3 = self->_rayStartDistance;
  fVar4 = self->_rayStartSize;
  fVar1 = (float)func_0x07bc5cd0(self->_rayColliderSizeMultiplier,(float)index);
  fVar2 = (float)func_0x07bc5cd0(self->_rayColliderSpacingMultiplier,(float)index);
  return (fVar3 + fVar4 * fVar1 * fVar2) - fVar4;
}
//@@ 07b338b8 Wilson.Objects.Weapons.GhalMarazWeapon$$ApplySlowed
void GhalMarazWeapon__ApplySlowed(GhalMarazWeapon *self,void *other,void *a2)
{
  uint uVar1;
  IStatusEffectReceptive *item;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  List_Wilson_Objects_StatusEffects_IStatusEffectReceptive *self_00;
  long lVar5;
  Array_Wilson_Objects_StatusEffects_IStatusEffectReceptive *pAVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  item = (IStatusEffectReceptive *)
         func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (item != NULL) {
    lVar5 = *(long *)item;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 7) * 0x10 + 0x138);
          goto LAB_07b33980;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(item,_IStatusEffectReceptive_TypeInfo,7);
LAB_07b33980:
    plVar3 = (long *)(*(code *)*puVar2)(item,puVar2[1]);
    if (plVar3 == NULL) goto LAB_07b33b2c;
    lVar5 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_07b339ec;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(plVar3,_IDamageable_TypeInfo,2);
LAB_07b339ec:
    uVar7 = (*(code *)*puVar2)(plVar3,puVar2[1]);
    if ((uVar7 & 1) != 0) {
      return;
    }
    lVar5 = *(long *)item;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x14) * 0x10 + 0x138);
          goto LAB_07b33a4c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(item,_IStatusEffectReceptive_TypeInfo,0x14);
LAB_07b33a4c:
    lVar4 = (*(code *)*puVar2)(item,0xd,self,puVar2[1]);
    lVar5 = _MI_List_IStatusEffectReceptive__Add__;
    if (lVar4 == 0) {
      self_00 = self->_slowedEntities;
      if (self_00 == NULL) {
LAB_07b33b2c:
        throw_null();
      }
      pAVar6 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar6 == NULL)
      goto LAB_07b33b2c;
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_00->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = item;
      }
      else {
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
    }
    auStack_50._8_8_ = (self->_slowedStatusEffect).StatModifications;
    auStack_50._0_4_ = (self->_slowedStatusEffect).StatusEffectType;
    auStack_50._4_4_ = (self->_slowedStatusEffect).EffectDuration;
    auStack_50._24_8_ = *(undefined8 *)&(self->_slowedStatusEffect).DotTotalDamage;
    auStack_50._16_8_ = (self->_slowedStatusEffect).DotSourceWeapon;
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (item,self,(StatusEffectData *)auStack_70,NULL,
               false,NULL);
  }
  return;
}
//@@ 07b34ce4 Wilson.Objects.Weapons.GhalMarazWeapon$$RemoveSlowed
void GhalMarazWeapon__RemoveSlowed(GhalMarazWeapon *self,void *a1)
{
  int length;
  void *target;
  bool bVar1;
  List_Wilson_Objects_StatusEffects_IStatusEffectReceptive *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = NULL;
  if (self->_slowedEntities != NULL) {
    List_object___GetEnumerator
              (self->_slowedEntities,_MI_List_IStatusEffectReceptive__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_IStatusEffectReceptive__MoveNext__),
          target = pvStack_38, bVar1) {
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType(target,0xd,self,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_IStatusEffectReceptive__Dispose__);
    pLVar2 = self->_slowedEntities;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      return;
    }
  }
  throw_null();
}
//@@ 07b34f3c Wilson.Objects.Weapons.GhalMarazWeapon$$Cleanup
void GhalMarazWeapon__Cleanup(GhalMarazWeapon *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *t;
  CharacterController *pVVar2;
  NumberTypes_EggFloat *pVVar3;
  MagnetZone *x;
  NumberTypes_EggFloat **ppVVar4;
  if (self->_raysTimer != NULL) {
    Timer__Cancel(self->_raysTimer,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_spinCountdownTimer != NULL) {
    Timer__Cancel(self->_spinCountdownTimer,NULL);
  }
  t = self->_magnetBoostTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_lastMagnetBoostAmount != 0.0) {
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar2,NULL,NULL);
    if (bVar1) {
      pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (pVVar2 != NULL) {
        x = pVVar2->_magnet;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (!bVar1) goto LAB_07b35094;
        pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if ((pVVar2 != NULL) &&
           (pVVar2->_magnet != NULL)) {
          ppVVar4 = &pVVar2->_magnet->Radius;
          pVVar3 = EggFloat__op_Subtraction(*ppVVar4,self->_lastMagnetBoostAmount,NULL);
          *ppVVar4 = pVVar3;
          pVVar2 = Equipment__get_OwnerPlayer
                             ((Equipment *)self,NULL);
          if ((pVVar2 != NULL) &&
             (pVVar2->_magnet != NULL)) {
            MagnetZone__RefreshSize(pVVar2->_magnet,NULL);
            goto LAB_07b35094;
          }
        }
      }
      throw_null();
    }
  }
LAB_07b35094:
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b350ac Wilson.Objects.Weapons.GhalMarazWeapon$$SetVisible
void GhalMarazWeapon__SetVisible(GhalMarazWeapon *self,bool visible,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (self->IsProxied == false) {
    if (((UnityEngine_Component *)self->_warmingGlow == NULL) ||
       (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_warmingGlow,NULL)
       , self_00 == NULL)) {
      throw_null();
    }
    GameObject__SetActive(self_00,visible,NULL);
  }
  self->_isVisible = visible;
  return;
}
//@@ 07b350fc Wilson.Objects.Weapons.GhalMarazWeapon$$.ctor
void GhalMarazWeapon___ctor(GhalMarazWeapon *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  Weapon_c *pVVar3;
  List_float *self_00;
  List_GhalMarazWeapon_Ray *self_01;
  void *self_02;
  List_Wilson_Objects_StatusEffects_IStatusEffectReceptive *self_03;
  void *extraout_x1;
  if ((bRam0000000008651a8b & 1) == 0) {
    bRam0000000008651a8b = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_float *)object_new(_List_float__TypeInfo,a1);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  self->_rayDirections = self_00;
  uVar2 = _List_GhalMarazWeapon_Ray__TypeInfo;
  self->_rayColliderCount = 10;
  self->_rayStartSize = 0.5;
  self->_rayColliderSizeMultiplier = 1.2;
  self->_rayStartDistance = 0.5;
  self->_rayColliderSpacingMultiplier = 1.0;
  self->_rayFadeInDuration = 0.3;
  self->_rayFadeOutDuration = 0.3;
  self_01 = (List_GhalMarazWeapon_Ray *)object_new(uVar2);
  List_object____ctor(self_01,_MI_List_GhalMarazWeapon_Ray___ctor__);
  self->_rays = self_01;
  uVar2 = _HashSet_IDamageable__TypeInfo;
  self->DamageZoneRadius = 32.0;
  self_02 = (void *)object_new(uVar2);
  HashSet_object____ctor(self_02,_MI_HashSet_IDamageable___ctor__);
  self->ObjectsHit = self_02;
  uVar2 = _List_IStatusEffectReceptive__TypeInfo;
  self->_slowedSpeedModifier = 0.5;
  self_03 = (List_Wilson_Objects_StatusEffects_IStatusEffectReceptive *)object_new(uVar2);
  List_object____ctor(self_03,_MI_List_IStatusEffectReceptive___ctor__);
  self->_slowedEntities = self_03;
  pVVar3 = Weapon_TypeInfo;
  self->_magnetBoostAmount = 0.6;
  self->_magnetBoostDurationMs = 5000.0;
  iVar1 = *(int *)&pVVar3->field_0xe4;
  self->_accelerationRateMax = 10.0;
  self->_cooldownScaleFactor = 1.0;
  self->_surroundingRadius = 3.0;
  self->_totalHPMin = 1.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b35308 Wilson.Objects.Weapons.GhalMarazWeapon$$.cctor
void GhalMarazWeapon___cctor(void *a0)
{
  System_String *pSVar1;
  int iVar2;
  iVar2 = Shader__PropertyToID(_STR___Alpha_,NULL);
  pSVar1 = _STR___Index_;
  GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  pSVar1 = _STR___ChargeUp_;
  GhalMarazWeapon_TypeInfo->statics->_RayIndexID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  GhalMarazWeapon_TypeInfo->statics->_WarmingGlowChargeUpID = iVar2;
  return;
}
//@@ 07b353d8 Wilson.Objects.Weapons.GhalMarazWeapon$$<InitWeapon>b__73_0
void GhalMarazWeapon___InitWeapon_b__73_0(GhalMarazWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651a8d & 1) == 0) {
    bRam0000000008651a8d = 1;
    a1 = extraout_x1;
  }
  if (self->ObjectsHit != NULL) {
    HashSet_object___Clear(self->ObjectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b35428 Wilson.Objects.Weapons.GhalMarazWeapon$$<InternalUpdate>b__77_0
void GhalMarazWeapon___InternalUpdate_b__77_0(GhalMarazWeapon *self,void *a1)
{
  self->_shouldSpin = true;
  return;
}
//@@ 073940b0 Wilson.Objects.Weapons.AssaultCannonWeapon$$get_BoltRadius
float AssaultCannonWeapon__get_BoltRadius(AssaultCannonWeapon *self,void *a1)
{
  return self->BoltRadius;
}
//@@ 073940b8 Wilson.Objects.Weapons.AssaultCannonWeapon$$set_BoltRadius
void AssaultCannonWeapon__set_BoltRadius
               (AssaultCannonWeapon *self,float value,void *a2)
{
  self->BoltRadius = value;
  return;
}
//@@ 073940c0 Wilson.Objects.Weapons.AssaultCannonWeapon$$InitWeapon
void AssaultCannonWeapon__InitWeapon
               (AssaultCannonWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *a1;
  void *a1_00;
  void *a1_01;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  AssaultCannonWeapon__SetupMuzzleFlashSprite(self,a1);
  AssaultCannonWeapon__SetupSmokeSprite(self,a1_00);
  AssaultCannonWeapon__RunInitialFire(self,a1_01);
  return;
}
//@@ 0739457c Wilson.Objects.Weapons.AssaultCannonWeapon$$SetVisible
void AssaultCannonWeapon__SetVisible
               (AssaultCannonWeapon *self,bool visible,void *a2)
{
  int length;
  bool bVar1;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  List_VampireSurvivors_Interfaces_IDamageable *pLVar2;
  Phaser_PhaserSprite *x;
  DarkTonic_MasterAudio_SoundGroupVariation *pDVar3;
  a1 = (void *)(ulong)visible;
  if ((bRam000000000864e2da & 1) == 0) {
    bRam000000000864e2da = 1;
    a1 = extraout_x1;
  }
  self->_isVisible = visible;
  if (visible) {
    AssaultCannonWeapon__RunInitialFire(self,a1);
    return;
  }
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  if (self->_firstFireTimer != NULL) {
    Timer__Cancel(self->_firstFireTimer,NULL);
  }
  if (self->_lastShotTimer != NULL) {
    Timer__Cancel(self->_lastShotTimer,NULL);
  }
  if (self->_muzzleFlashHitDelayTimer != NULL) {
    Timer__Cancel(self->_muzzleFlashHitDelayTimer,NULL);
  }
  pLVar2 = self->hitDamageables;
  if (pLVar2 != NULL) {
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
    }
  }
  x = self->_animatedMuzzleFlashSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    AssaultCannonWeapon__SetMuzzleFlashSpriteInvisible(self,a1_00);
  }
  if (self->_fireSoundResult == NULL) {
    pDVar3 = NULL;
  }
  else {
    pDVar3 = self->_fireSoundResult->ActingVariation;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pDVar3,NULL,NULL);
  if (bVar1) {
    if ((self->_fireSoundResult != NULL) &&
       (pDVar3 = self->_fireSoundResult->ActingVariation,
       pDVar3 != NULL)) {
      SoundGroupVariation__FadeOutNowAndStop(pDVar3,0.25,NULL,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07394724 Wilson.Objects.Weapons.AssaultCannonWeapon$$ResetFiringTimer
void AssaultCannonWeapon__ResetFiringTimer
               (AssaultCannonWeapon *self,void *a1)
{
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
    return;
  }
  return;
}
//@@ 07394738 Wilson.Objects.Weapons.AssaultCannonWeapon$$Fire
void AssaultCannonWeapon__Fire
               (AssaultCannonWeapon *self,bool skipTriggers,void *a2)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  DarkTonic_MasterAudio_PlaySoundResult *pDVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  CharacterController *pVVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  float fVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  pvVar2 = (void *)(ulong)skipTriggers;
  if ((bRam000000000864e2db & 1) == 0) {
    bRam000000000864e2db = 1;
    pvVar2 = extraout_x1;
  }
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
    pvVar2 = extraout_x1_00;
  }
  AssaultCannonWeapon__GetNewTargetFiringAngle(self,pvVar2);
  self->_currentFiringAngle = self->_targetFiringAngle;
  AssaultCannonWeapon___Fire_g__DoFireInDirection_35_1(self,0,0.0,a2);
  pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar2,NULL);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
  if (pvVar2 != NULL) {
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_48;
    fVar6 = Random__Range(-50.0,50.0,NULL);
    pVVar1 = SoundManager_TypeInfo;
    *(float *)((long)pvVar2 + 0x20) = fVar6;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x149c,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar2,NULL);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
    if (pvVar2 != NULL) {
      *(undefined8 *)((long)pvVar2 + 0x14) = uStack_50;
      fVar6 = Random__Range(-50.0,50.0,NULL);
      *(float *)((long)pvVar2 + 0x20) = fVar6;
      pDVar3 = SoundManager__PlaySound
                         (0x149d,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,
                          NULL);
      self->_fireSoundResult = pDVar3;
      if (self->_muzzleFlashHitDelayTimer != NULL) {
        Timer__Cancel(self->_muzzleFlashHitDelayTimer,NULL);
      }
      fVar6 = self->muzzleFlashHitDelayMs;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__Fire_b__35_0__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (fVar6,self_00,NULL,true,false,NULL,0,
                          NULL);
      self->_muzzleFlashHitDelayTimer = pVVar4;
      if (!skipTriggers) {
        pVVar5 = self->Owner;
        if (pVVar5 == NULL)
        goto LAB_073949b0;
        (*pVVar5->klass->vt_OnWeaponFired)(pVVar5,self,pVVar5->klass->mi_OnWeaponFired);
      }
      return;
    }
  }
LAB_073949b0:
  throw_null();
}
//@@ 07394da4 Wilson.Objects.Weapons.AssaultCannonWeapon$$InternalUpdate
void AssaultCannonWeapon__InternalUpdate(AssaultCannonWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_01;
  void *a1_00;
  void *a1_01;
  ArcadeTransform *pAVar3;
  Phaser_PhaserSprite *pVVar4;
  CharacterController *self_02;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector3 UVar8;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  AssaultCannonWeapon__CheckMuzzleCollision(self,a1_00);
  pVVar4 = self->_animatedSmokeSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (bVar1) {
    if ((self->_animatedSmokeSprite != NULL) &&
       (self_00 = self->_animatedSmokeSprite->_spriteRenderer,
       self_00 != NULL)) {
      bVar1 = Renderer__get_enabled((UnityEngine_Renderer *)self_00,NULL);
      if (!bVar1) goto LAB_07394ecc;
      self_02 = self->Owner;
      if (self_02 != NULL) {
        pVVar4 = self->_animatedSmokeSprite;
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
        if (pUVar2 != NULL) {
          UVar8 = Transform__get_position(pUVar2,NULL);
          UVar7 = float2__op_Implicit(UVar8._0_8_,NULL);
          if (self_02->body != NULL) {
            pAVar3 = self_02->body->_transform;
            if (pAVar3 == NULL) goto LAB_07394f0c;
            (pAVar3->position).x = UVar7.x;
            (pAVar3->position).y = UVar7.y;
          }
          if (pVVar4 != NULL) {
            fVar5 = (self->_smokeOffsetFromOwnerPos).x;
            fVar6 = (self->_smokeOffsetFromOwnerPos).y;
            pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL);
            self_01 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL);
            if (self_01 != NULL) {
              UVar8 = Transform__get_position(self_01,NULL);
              if (pUVar2 != NULL) {
                UVar8.x = UVar7.x + fVar5;
                UVar8.y = UVar7.y + fVar6;
                Transform__set_position(pUVar2,UVar8,NULL);
                goto LAB_07394ecc;
              }
            }
          }
        }
      }
    }
LAB_07394f0c:
    throw_null();
  }
LAB_07394ecc:
  if ((self->_lastShotTimer != NULL) &&
     (bVar1 = Timer__get_IsDone(self->_lastShotTimer,NULL), !bVar1)) {
    AssaultCannonWeapon__UpdateFiringAngle(self,a1_01);
    return;
  }
  return;
}
//@@ 0739545c Wilson.Objects.Weapons.AssaultCannonWeapon$$UpdateFiringAngle
void AssaultCannonWeapon__UpdateFiringAngle
               (AssaultCannonWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a1_00;
  EnemyController *x;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  if ((bRam000000000864e2dd & 1) == 0) {
    bRam000000000864e2dd = 1;
    a1 = extraout_x1;
  }
  bVar1 = AssaultCannonWeapon___UpdateFiringAngle_g__IsTargetStillValid_37_0(self,a1);
  if (!bVar1) {
    AssaultCannonWeapon__GetNewTargetFiringAngle(self,a1_00);
  }
  x = self->_currentEnemyTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    fVar6 = self->_targetFiringAngle;
    fVar7 = self->rotateAngleSpeedBase;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    fVar6 = fVar6 + fVar7 * fVar3;
LAB_073955fc:
    fVar8 = self->_currentFiringAngle;
    fVar9 = self->rotateAngleSpeedBase;
    self->_targetFiringAngle = fVar6;
    fVar7 = PauseSystem__get_DeltaTime(NULL);
    fVar4 = (fVar6 - fVar8) + (float)(int)((fVar6 - fVar8) / 360.0) * -360.0;
    fVar3 = 360.0;
    if (fVar4 <= 360.0) {
      fVar3 = fVar4;
    }
    fVar5 = 0.0;
    if (0.0 <= fVar4) {
      fVar5 = fVar3;
    }
    fVar3 = fVar5 + -360.0;
    if (fVar5 <= 180.0) {
      fVar3 = fVar5;
    }
    fVar4 = -(fVar9 * fVar7);
    fVar9 = fVar9 * fVar7;
    bVar1 = false;
    if ((fVar4 < fVar3) && (bVar1 = false, !NAN(fVar3) && !NAN(fVar9))) {
      bVar1 = fVar3 < fVar9;
    }
    if (!bVar1) {
      fVar3 = fVar8 + fVar3;
      if (0.0 <= fVar3 - fVar8) {
        fVar4 = fVar9;
      }
      fVar6 = fVar8 + fVar4;
      if (ABS(fVar3 - fVar8) <= fVar9) {
        fVar6 = fVar3;
      }
    }
    self->_currentFiringAngle = fVar6;
    return;
  }
  if ((self->_currentEnemyTarget != NULL) &&
     (pUVar2 = Component__get_transform
                         ((UnityEngine_Component *)self->_currentEnemyTarget,NULL),
     pUVar2 != NULL)) {
    UVar10 = Transform__get_position(pUVar2,NULL);
    if ((self->Owner != NULL) &&
       (pUVar2 = self->Owner->_cachedTransform, pUVar2 != NULL)) {
      UVar11 = Transform__get_position(pUVar2,NULL);
      if (cRam000000000862f4d2 == '\0') {
        cRam000000000862f4d2 = '\x01';
      }
      fVar3 = UVar10.x - UVar11.x;
      fVar6 = UVar10.y - UVar11.y;
      fVar7 = UVar10.z - UVar11.z;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar7 = SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar6 * fVar6);
      if (fVar7 <= 1e-05) {
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        fVar3 = **(float **)(_Vector3_TypeInfo + 0xb8);
        fVar6 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
      }
      else {
        fVar3 = fVar3 / fVar7;
        fVar6 = fVar6 / fVar7;
      }
      fVar6 = (float)func_0x07bc5d20(fVar6,fVar3);
      fVar6 = fVar6 * 57.29578;
      goto LAB_073955fc;
    }
  }
  throw_null();
}
//@@ 073957c4 Wilson.Objects.Weapons.AssaultCannonWeapon$$FireOneProjectile
Projectile *
AssaultCannonWeapon__FireOneProjectile
          (AssaultCannonWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  int iVar1;
  SpriteAnimation *pVVar2;
  Projectile *pVVar3;
  void *a5_00;
  float fVar4;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 offset;
  float fStack_38;
  float fStack_34;
  if ((self->_animatedMuzzleFlashSprite != NULL) &&
     (pVVar2 = self->_animatedMuzzleFlashSprite->_spriteAnimation,
     pVVar2 != NULL)) {
    if (pVVar2->_isPaused == false) {
LAB_0739585c:
      fVar4 = self->_currentFiringAngle;
      a5_00 = NULL;
      iVar1 = Random__Range(-self->maxScatterAngle,self->maxScatterAngle + 1,NULL);
      func_0x07bc5c80((fVar4 + (float)iVar1) * 0.017453292,&fStack_34,&fStack_38);
      direction.x = fStack_38 + 0.0;
      direction.y = fStack_34 + 0.0;
      direction.z = 0.0;
      offset.z = 0.0;
      offset.x = (self->radialOriginOffset).x;
      offset.y = (self->radialOriginOffset).y;
      pVVar3 = AssaultCannonWeapon__FireProjectileLocal(self,direction,offset,pos,index,a5_00);
      return pVVar3;
    }
    BaseSpriteAnimation__Resume((BaseSpriteAnimation *)pVVar2,NULL)
    ;
    if ((self->_animatedMuzzleFlashSprite != NULL)
       && (pVVar2 = self->_animatedMuzzleFlashSprite->_spriteAnimation,
          pVVar2 != NULL)) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)pVVar2,_STR__muzzleFlash_,
                 NULL);
      if (self->_animatedMuzzleFlashSprite != NULL)
      {
        PhaserSprite__setVisible(self->_animatedMuzzleFlashSprite,true,NULL);
        goto LAB_0739585c;
      }
    }
  }
  throw_null();
}
//@@ 07395d74 Wilson.Objects.Weapons.AssaultCannonWeapon$$Cleanup
void AssaultCannonWeapon__Cleanup(AssaultCannonWeapon *self,void *a1)
{
  int length;
  List_VampireSurvivors_Interfaces_IDamageable *pLVar1;
  if (self->_firstFireTimer != NULL) {
    Timer__Cancel(self->_firstFireTimer,NULL);
  }
  if (self->_muzzleFlashHitDelayTimer != NULL) {
    Timer__Cancel(self->_muzzleFlashHitDelayTimer,NULL);
  }
  pLVar1 = self->hitDamageables;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07395910 Wilson.Objects.Weapons.AssaultCannonWeapon$$FireProjectileLocal
Projectile *
AssaultCannonWeapon__FireProjectileLocal
          (AssaultCannonWeapon *self,UnityEngine_Vector3 direction,
          UnityEngine_Vector3 offset,UnityEngine_Vector2 pos,int index,void *a5)
{
  undefined1 auVar1 [12];
  bool bVar2;
  Projectile *self_00;
  UnityEngine_Transform *pUVar3;
  ArcadeTransform *self_01;
  UnityEngine_Transform *self_02;
  long lVar4;
  Phaser_PhaserSprite *self_03;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  fVar8 = direction.z;
  fVar9 = direction.y;
  fVar5 = direction.x;
  fVar6 = Random__Range(-self->barrelSpacing,self->barrelSpacing,NULL);
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  fVar10 = self->projectileSpawnDistance;
  fVar7 = self->bulletOffsetFromSpawn;
  lVar4 = *(long *)(_Vector3_TypeInfo + 0xb8);
  fVar14 = *(float *)(lVar4 + 0x48);
  fVar13 = *(float *)(lVar4 + 0x4c);
  fVar15 = *(float *)(lVar4 + 0x50);
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar12 = SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar9 * fVar9);
  if (fVar12 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    fVar11 = **(float **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    fVar11 = fVar5 / fVar12;
  }
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if (fVar12 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    fVar12 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 4);
  }
  else {
    fVar12 = fVar9 / fVar12;
  }
  if (self->_projectilePool != NULL) {
    fVar10 = fVar10 + fVar7;
    fVar7 = fVar6 * (fVar9 * fVar15 - fVar8 * fVar13) + offset.x + pos.x + fVar10 * fVar11;
    fVar6 = fVar6 * (fVar8 * fVar14 - fVar5 * fVar15) + offset.y + pos.y + fVar10 * fVar12;
    self_00 = BulletPool__SpawnAt(self->_projectilePool,fVar7,fVar6,
                                  (Weapon *)self,index,NULL)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
    if (!bVar2) {
      return NULL;
    }
    if (self_00 != NULL) {
      fVar10 = (float)(*self_00->klass->vt_get_ProjectileSpeed)
                                (self_00,self_00->klass->mi_get_ProjectileSpeed);
      fVar13 = (float)func_0x07bc5d20(fVar9,fVar5);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar13 * 57.29578 * 0.017453292;
      value_00 = Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      if (pUVar3 != NULL) {
        Transform__set_rotation(pUVar3,value_00,NULL);
        (*self_00->klass->vt_SetNullTarget)(self_00,self_00->klass->mi_SetNullTarget);
        velocity.y = fVar9 * fVar10;
        velocity.x = fVar5 * fVar10;
        ArcadeSprite__setVelocity((ArcadeSprite *)self_00,velocity,NULL);
        if (self_00->body != NULL) {
          self_01 = self_00->body->_transform;
          if (self_01 == NULL) goto LAB_07395d70;
          ArcadeTransform__ForceFullReupdate(self_01,NULL);
        }
        if (cRam000000000862ed11 == '\0') {
          cRam000000000862ed11 = '\x01';
        }
        self_03 = self->_animatedMuzzleFlashSprite;
        lVar4 = *(long *)(_Vector3_TypeInfo + 0xb8);
        fVar10 = self->flashWidthOffset * self->flashScale;
        v.x = fVar7 + (fVar9 * *(float *)(lVar4 + 0x50) - fVar8 * *(float *)(lVar4 + 0x4c)) * fVar10
              + fVar5 * self->flashDistanceOffset;
        v.y = fVar6 + (fVar8 * *(float *)(lVar4 + 0x48) - fVar5 * *(float *)(lVar4 + 0x50)) * fVar10
              + fVar9 * self->flashDistanceOffset;
        value._0_8_ = float2__op_Implicit(v,NULL);
        if (self_03 != NULL) {
          pUVar3 = Component__get_transform((UnityEngine_Component *)self_03,NULL);
          self_02 = Component__get_transform((UnityEngine_Component *)self_03,NULL);
          if (self_02 != NULL) {
            UVar16 = Transform__get_position(self_02,NULL);
            value.z = UVar16.z;
            if (pUVar3 != NULL) {
              Transform__set_position(pUVar3,value,NULL);
              if (self->_animatedMuzzleFlashSprite !=
                  NULL) {
                PhaserSprite__set_angle
                          (self->_animatedMuzzleFlashSprite,self->_currentFiringAngle,NULL);
                fVar8 = self->flashDistanceOffset;
                (self->_previousFlashSpawnPosition).x = fVar7 + fVar5 * fVar8;
                (self->_previousFlashSpawnPosition).y = fVar6 + fVar9 * fVar8;
                return self_00;
              }
            }
          }
        }
      }
    }
  }
LAB_07395d70:
  throw_null();
}
//@@ 073944c8 Wilson.Objects.Weapons.AssaultCannonWeapon$$RunInitialFire
void AssaultCannonWeapon__RunInitialFire(AssaultCannonWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float duration;
  if ((bRam000000000864e2e1 & 1) == 0) {
    bRam000000000864e2e1 = 1;
    a1 = extraout_x1;
  }
  duration = self->firstFireDelayMS;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI__RunInitialFire_b__41_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_firstFireTimer = pVVar1;
  return;
}
//@@ 07395e00 Wilson.Objects.Weapons.AssaultCannonWeapon$$DoOverheat
void AssaultCannonWeapon__DoOverheat(AssaultCannonWeapon *self,void *a1)
{
  int length;
  bool bVar1;
  void *self_00;
  SpriteAnimation *self_01;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_02;
  void *a1_00;
  List_VampireSurvivors_Interfaces_IDamageable *pLVar3;
  ArcadeTransform *pAVar4;
  DarkTonic_MasterAudio_SoundGroupVariation *pDVar5;
  CharacterController *self_03;
  Phaser_PhaserSprite *self_04;
  float fVar6;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_38;
  if (self->_overheated != false) {
    return;
  }
  pLVar3 = self->hitDamageables;
  self->_overheated = true;
  if (pLVar3 != NULL) {
    length = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
    }
    if (self->_muzzleFlashHitDelayTimer != NULL) {
      Timer__Cancel(self->_muzzleFlashHitDelayTimer,NULL);
    }
    if (self->_fireSoundResult == NULL) {
      pDVar5 = NULL;
    }
    else {
      pDVar5 = self->_fireSoundResult->ActingVariation;
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pDVar5,NULL,NULL);
    if (bVar1) {
      if ((self->_fireSoundResult == NULL) ||
         (pDVar5 = self->_fireSoundResult->ActingVariation,
         pDVar5 == NULL)) goto LAB_073960f8;
      SoundGroupVariation__FadeOutNowAndStop(pDVar5,0.25,NULL,NULL);
    }
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      fVar6 = Random__Range(-50.0,50.0,NULL);
      *(float *)((long)self_00 + 0x20) = fVar6;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x149e,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      AssaultCannonWeapon__SetMuzzleFlashSpriteInvisible(self,a1_00);
      if (self->_animatedSmokeSprite != NULL) {
        PhaserSprite__setVisible(self->_animatedSmokeSprite,true,NULL);
        if ((self->_animatedSmokeSprite != NULL) &&
           (self_01 = self->_animatedSmokeSprite->_spriteAnimation,
           self_01 != NULL)) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self_01,_STR__smoke_,
                     NULL);
          self_04 = self->_animatedSmokeSprite;
          v.x = (self->_previousFlashSpawnPosition).x + (self->animatedSmokeOffset).x;
          v.y = (self->_previousFlashSpawnPosition).y + (self->animatedSmokeOffset).y;
          UVar10._0_8_ = float2__op_Implicit(v,NULL);
          if (self_04 != NULL) {
            pUVar2 = Component__get_transform((UnityEngine_Component *)self_04,NULL);
            self_02 = Component__get_transform((UnityEngine_Component *)self_04,NULL);
            if (self_02 != NULL) {
              UVar9 = Transform__get_position(self_02,NULL);
              UVar10.z = UVar9.z;
              if (pUVar2 != NULL) {
                Transform__set_position(pUVar2,UVar10,NULL);
                if ((self->_animatedSmokeSprite !=
                     NULL) &&
                   (pUVar2 = Component__get_transform
                                       ((UnityEngine_Component *)self->_animatedSmokeSprite,
                                        NULL), pUVar2 != NULL)) {
                  UVar10 = Transform__get_position(pUVar2,NULL);
                  UVar7 = float2__op_Implicit(UVar10._0_8_,NULL);
                  self_03 = self->Owner;
                  if ((self_03 != NULL) &&
                     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL),
                     pUVar2 != NULL)) {
                    UVar10 = Transform__get_position(pUVar2,NULL);
                    UVar8 = float2__op_Implicit(UVar10._0_8_,NULL);
                    if (self_03->body != NULL) {
                      pAVar4 = self_03->body->_transform;
                      if (pAVar4 == NULL) goto LAB_073960f8;
                      (pAVar4->position).x = UVar8.x;
                      (pAVar4->position).y = UVar8.y;
                    }
                    (self->_smokeOffsetFromOwnerPos).x = UVar7.x - UVar8.x;
                    (self->_smokeOffsetFromOwnerPos).y = UVar7.y - UVar8.y;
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
LAB_073960f8:
  throw_null();
}
//@@ 073960fc Wilson.Objects.Weapons.AssaultCannonWeapon$$GetFiringInterval
float AssaultCannonWeapon__GetFiringInterval
                (AssaultCannonWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 0739610c Wilson.Objects.Weapons.AssaultCannonWeapon$$GetRepeatIntervalAtTime
float AssaultCannonWeapon__GetRepeatIntervalAtTime
                (AssaultCannonWeapon *self,float time,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = self->spinUpDurationMS;
  fVar1 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
  if (time < fVar2) {
    if (self->spinUpRepeatIntervalMultiplierCurve == NULL) {
      throw_null();
    }
    fVar2 = AnimationCurve__Evaluate
                      (self->spinUpRepeatIntervalMultiplierCurve,time / fVar2,NULL);
    fVar1 = fVar1 * fVar2;
  }
  return fVar1;
}
//@@ 073949b4 Wilson.Objects.Weapons.AssaultCannonWeapon$$GetNewTargetFiringAngle
void AssaultCannonWeapon__GetNewTargetFiringAngle
               (AssaultCannonWeapon *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  EnemyController *self_00;
  GameManager *pVVar4;
  Stage *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  self->_currentEnemyTarget = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (self->Owner != NULL)) &&
     (pUVar3 = self->Owner->_cachedTransform, pUVar3 != NULL)) {
    self_01 = pVVar4->_stage;
    UVar8 = Transform__get_position(pUVar3,NULL);
    if (self_01 != NULL) {
      self_00 = Stage__FindClosestEnemy
                          (self_01,UVar8,true,3.4028235e+38,NULL,true,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (bVar1) {
        iVar2 = Random__Range(0,0x168,NULL);
        fVar5 = (float)iVar2;
LAB_07394bc4:
        self->_targetFiringAngle = fVar5;
        return;
      }
      self->_currentEnemyTarget = self_00;
      if ((self_00 != NULL) &&
         (pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
         pUVar3 != NULL)) {
        UVar8 = Transform__get_position(pUVar3,NULL);
        if ((self->Owner != NULL) &&
           (pUVar3 = self->Owner->_cachedTransform, pUVar3 != NULL)) {
          UVar9 = Transform__get_position(pUVar3,NULL);
          if (cRam000000000862f4d2 == '\0') {
            cRam000000000862f4d2 = '\x01';
          }
          fVar6 = UVar8.x - UVar9.x;
          fVar5 = UVar8.y - UVar9.y;
          fVar7 = UVar8.z - UVar9.z;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar7 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
          if (fVar7 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            fVar6 = **(float **)(_Vector3_TypeInfo + 0xb8);
            fVar5 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
          }
          else {
            fVar6 = fVar6 / fVar7;
            fVar5 = fVar5 / fVar7;
          }
          fVar5 = (float)func_0x07bc5d20(fVar5,fVar6);
          fVar5 = fVar5 * 57.29578;
          goto LAB_07394bc4;
        }
      }
    }
  }
  throw_null();
}
//@@ 073958dc Wilson.Objects.Weapons.AssaultCannonWeapon$$GetProjectileDirection
float AssaultCannonWeapon__GetProjectileDirection
                (AssaultCannonWeapon *self,void *a1)
{
  int iVar1;
  float fVar2;
  fVar2 = self->_currentFiringAngle;
  iVar1 = Random__Range(-self->maxScatterAngle,self->maxScatterAngle + 1,NULL);
  return fVar2 + (float)iVar1;
}
//@@ 073940ec Wilson.Objects.Weapons.AssaultCannonWeapon$$SetupMuzzleFlashSprite
void AssaultCannonWeapon__SetupMuzzleFlashSprite
               (AssaultCannonWeapon *self,void *a1)
{
  UnityEngine_Vector2 pos;
  Phaser_PhaserSprite *pVVar1;
  void *frames;
  SpriteAnimation *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e2e4 & 1) == 0) {
    bRam000000000864e2e4 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  pVVar1 = RenderingExtensions__AddPhaserSprite
                     ((UnityEngine_MonoBehaviour *)self,pos,_STR__40K_VFX_,
                      _STR__VFX_AssaultCannon_MuzzleFlash_A_1_,NULL);
  self->_animatedMuzzleFlashSprite = pVVar1;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  frames = SpriteManager__GetAnimationFrames
                     (_STR__VFX_AssaultCannon_MuzzleFlash_A__,1,4,
                      (UnityEngine_Vector2)0x8000000000000000,_STR__40K_VFX_,0,false,NULL);
  if ((self->_animatedMuzzleFlashSprite != NULL) &&
     (pVVar2 = self->_animatedMuzzleFlashSprite->_spriteAnimation,
     pVVar2 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar2,_STR__muzzleFlash_,frames,
               0x16,true,false,NULL,true,0.0,NULL);
    if (self->_animatedMuzzleFlashSprite != NULL) {
      PhaserSprite__setScale
                (self->_animatedMuzzleFlashSprite,self->flashScale,(Nullable_float)0x0,NULL);
      if ((self->_animatedMuzzleFlashSprite != NULL
          ) && (pVVar2 = self->_animatedMuzzleFlashSprite->_spriteAnimation,
               pVVar2 != NULL)) {
        BaseSpriteAnimation__Pause
                  ((BaseSpriteAnimation *)pVVar2,NULL);
        if (self->_animatedMuzzleFlashSprite !=
            NULL) {
          PhaserSprite__setVisible(self->_animatedMuzzleFlashSprite,false,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073942cc Wilson.Objects.Weapons.AssaultCannonWeapon$$SetupSmokeSprite
void AssaultCannonWeapon__SetupSmokeSprite
               (AssaultCannonWeapon *self,void *a1)
{
  Phaser_PhaserWorld *self_00;
  Phaser_PhaserSprite *pVVar1;
  void *frames;
  System_Action *self_01;
  SpriteAnimation *self_02;
  self_00 = PhaserWorld__get_Instance(NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  if (self_00 != NULL) {
    pVVar1 = PhaserWorld__AddPhaserSprite
                       (self_00,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),_STR__40K_VFX_,
                        _STR__VFX_AssaultCannon_Smoke_1_,NULL);
    if (pVVar1 != NULL) {
      pVVar1 = PhaserSprite__setName(pVVar1,_STR__AssaultCannon_Smoke_,NULL);
      self->_animatedSmokeSprite = pVVar1;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      frames = SpriteManager__GetAnimationFrames
                         (_STR__VFX_AssaultCannon_Smoke__,1,0xc,
                          (UnityEngine_Vector2)0xbf00000000000000,_STR__40K_VFX_,0,false,NULL
                         );
      if (self->_animatedSmokeSprite != NULL) {
        self_02 = self->_animatedSmokeSprite->_spriteAnimation;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI_SetSmokeSpriteInvisible__,NULL);
        if (self_02 != NULL) {
          BaseSpriteAnimation__AddAnimation
                    ((BaseSpriteAnimation *)self_02,_STR__smoke_,frames,
                     0xc,false,false,self_01,true,0.0,NULL);
          if (self->_animatedSmokeSprite != NULL) {
            PhaserSprite__setVisible(self->_animatedSmokeSprite,false,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073946e8 Wilson.Objects.Weapons.AssaultCannonWeapon$$SetMuzzleFlashSpriteInvisible
void AssaultCannonWeapon__SetMuzzleFlashSpriteInvisible
               (AssaultCannonWeapon *self,void *a1)
{
  SpriteAnimation *self_00;
  if ((self->_animatedMuzzleFlashSprite != NULL) &&
     (self_00 = self->_animatedMuzzleFlashSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Pause((BaseSpriteAnimation *)self_00,NULL)
    ;
    if (self->_animatedMuzzleFlashSprite != NULL) {
      PhaserSprite__setVisible(self->_animatedMuzzleFlashSprite,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07396170 Wilson.Objects.Weapons.AssaultCannonWeapon$$SetSmokeSpriteInvisible
void AssaultCannonWeapon__SetSmokeSpriteInvisible
               (AssaultCannonWeapon *self,void *a1)
{
  if (self->_animatedSmokeSprite != NULL) {
    PhaserSprite__setVisible(self->_animatedSmokeSprite,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07394f10 Wilson.Objects.Weapons.AssaultCannonWeapon$$CheckMuzzleCollision
void AssaultCannonWeapon__CheckMuzzleCollision
               (AssaultCannonWeapon *self,void *a1)
{
  long *plVar1;
  bool bVar2;
  Phaser_PhaserSprite *self_00;
  UnityEngine_Transform *self_01;
  ArcadePhysics *pAVar3;
  void *pvVar4;
  undefined8 *puVar5;
  Group *specificGroup;
  undefined *puVar6;
  GameManager *pVVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float x;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long lStack_80;
  long *plStack_68;
  float y;
  self_00 = self->_animatedMuzzleFlashSprite;
  uStack_90 = 0;
  puStack_88 = NULL;
  lStack_80 = 0;
  plStack_68 = NULL;
  plStack_98 = NULL;
  if ((self_00 != NULL) &&
     (self_00->_spriteAnimation != NULL)) {
    if (self_00->_spriteAnimation->_isPaused != false) {
      return;
    }
    self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
    if (self_01 != NULL) {
      UVar14.z = 0.0;
      UVar14.x = (self->muzzleCollideroffset).x;
      UVar14.y = (self->muzzleCollideroffset).y;
      uVar12 = 0;
      uVar11 = 0;
      UVar14 = Transform__TransformPoint(self_01,UVar14,NULL);
      y = UVar14.y;
      x = UVar14.x;
      if (cRam00000000086360fb == '\0') {
        cRam00000000086360fb = '\x01';
      }
      pVVar7 = GM_TypeInfo->statics->Core;
      if (((pVVar7 != NULL) &&
          (pAVar3 = ArcadePhysics_TypeInfo->statics->s_instance, pAVar3 != NULL)) &&
         (pvVar4 = ArcadePhysics__OverlapCirc
                             (pAVar3,x,y,self->muzzleColliderSize,true,false,
                              (Group *)pVVar7->Enemies,NULL), pvVar4 != NULL)) {
        List_object___GetEnumerator(pvVar4,_MI_List_BaseBody__GetEnumerator__);
        puStack_88 = (undefined8 *)uStack_a8;
        uStack_90 = uStack_b0;
        lStack_80 = lStack_a0;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_90,_MI_Enumerator_BaseBody__MoveNext__), bVar2) {
          if (lStack_80 == 0) {
            throw_null();
          }
          if (*(UnityEngine_Component **)(lStack_80 + 0x38) == NULL) {
            throw_null();
          }
          puVar6 = _MI_TryGetComponent_IDamageable___;
          bVar2 = Component__TryGetComponent_object_
                            (*(UnityEngine_Component **)(lStack_80 + 0x38),&plStack_68,
                             _MI_TryGetComponent_IDamageable___);
          plVar1 = plStack_68;
          if (bVar2) {
            if (plStack_68 == NULL) {
              throw_null();
            }
            lVar8 = *plStack_68;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == _IDamageable_TypeInfo) {
                  puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                  goto LAB_07395138;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = &UNK_00000002;
            puVar5 = (undefined8 *)func_0x036c1bd8(plStack_68);
LAB_07395138:
            uVar9 = (*(code *)*puVar5)(plVar1,puVar5[1]);
            if (((uVar9 & 1) == 0) &&
               (bVar2 = AssaultCannonWeapon__HasAlreadyHit(self,plStack_68,puVar6), !bVar2)) {
              (*self->klass->vt_DealDamage)(self,plStack_68,self->klass->mi_DealDamage);
            }
          }
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_BaseBody__Dispose__);
        if (cRam00000000086360fb == '\0') {
          cRam00000000086360fb = '\x01';
        }
        pVVar7 = GM_TypeInfo->statics->Core;
        if (pVVar7 != NULL) {
          fVar13 = self->muzzleColliderSize;
          pAVar3 = ArcadePhysics_TypeInfo->statics->s_instance;
          specificGroup = (Group *)GameManager__get_Destructibles(pVVar7,NULL);
          if ((pAVar3 != NULL) &&
             (pvVar4 = ArcadePhysics__OverlapCirc
                                 (pAVar3,x,y,fVar13,true,false,specificGroup,NULL),
             pvVar4 != NULL)) {
            List_object___GetEnumerator(pvVar4,_MI_List_BaseBody__GetEnumerator__);
            lStack_80 = lStack_a0;
            uStack_90 = 0;
            puStack_88 = &uStack_90;
            do {
              do {
                bVar2 = Enumerator_object___MoveNext
                                  ((int)&uStack_90,_MI_Enumerator_BaseBody__MoveNext__);
                if (!bVar2) {
                  Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_BaseBody__Dispose__);
                  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
                  }
                  if (VSDebug_TypeInfo->statics->s_drawDebug == false) {
                    return;
                  }
                  fVar13 = self->muzzleColliderSize;
                  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
                  }
                  VSDebug__DrawDebugCircle((double)x,(double)y,(double)fVar13,NULL);
                  return;
                }
                if (lStack_80 == 0) {
                  throw_null();
                }
                if (*(UnityEngine_Component **)(lStack_80 + 0x38) == NULL) {
                  throw_null();
                }
                puVar6 = _MI_TryGetComponent_IDamageable___;
                bVar2 = Component__TryGetComponent_object_
                                  (*(UnityEngine_Component **)(lStack_80 + 0x38),&plStack_98,
                                   _MI_TryGetComponent_IDamageable___);
                plVar1 = plStack_98;
              } while (!bVar2);
              if (plStack_98 == NULL) {
                throw_null();
              }
              lVar8 = *plStack_98;
              uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == _IDamageable_TypeInfo) {
                    puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                    goto LAB_073952a4;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar6 = &UNK_00000002;
              puVar5 = (undefined8 *)func_0x036c1bd8(plStack_98);
LAB_073952a4:
              uVar9 = (*(code *)*puVar5)(plVar1,puVar5[1]);
              if (((uVar9 & 1) == 0) &&
                 (bVar2 = AssaultCannonWeapon__HasAlreadyHit(self,plStack_98,puVar6), !bVar2)) {
                (*self->klass->vt_DealDamage)(self,plStack_98,self->klass->mi_DealDamage);
              }
            } while( true );
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0739618c Wilson.Objects.Weapons.AssaultCannonWeapon$$HasAlreadyHit
bool AssaultCannonWeapon__HasAlreadyHit
               (AssaultCannonWeapon *self,void *damageable,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_VampireSurvivors_Interfaces_IDamageable *self_00;
  Array_VampireSurvivors_Interfaces_IDamageable *pAVar4;
  if (self->hitDamageables != NULL) {
    bVar3 = List_object___Contains(self->hitDamageables,damageable,_MI_List_IDamageable__Contains__)
    ;
    lVar2 = _MI_List_IDamageable__Add__;
    if (bVar3) {
      return true;
    }
    self_00 = self->hitDamageables;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = damageable;
          return false;
        }
        List_object___AddWithResize
                  (self_00,damageable,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return false;
      }
    }
  }
  throw_null();
}
//@@ 0739626c Wilson.Objects.Weapons.AssaultCannonWeapon$$.ctor
void AssaultCannonWeapon___ctor(AssaultCannonWeapon *self,void *a1)
{
  undefined8 uVar1;
  Weapon_c *pVVar2;
  List_VampireSurvivors_Interfaces_IDamageable *self_00;
  void *extraout_x1;
  if ((bRam000000000864e2e8 & 1) == 0) {
    bRam000000000864e2e8 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_IDamageable__TypeInfo;
  self->maxScatterAngle = 5;
  self->rotateAngleSpeedBase = 5.0;
  self->muzzleColliderSize = 20.0;
  self->barrelSpacing = 0.005;
  self->spinUpDurationMS = 3000.0;
  self->firstFireDelayMS = 1000.0;
  self->muzzleFlashHitDelayMs = 350.0;
  self_00 = (List_VampireSurvivors_Interfaces_IDamageable *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_IDamageable___ctor__);
  self->hitDamageables = self_00;
  pVVar2 = Weapon_TypeInfo;
  self->BoltRadius = 8.0;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07396354 Wilson.Objects.Weapons.AssaultCannonWeapon$$<Fire>b__35_0
void AssaultCannonWeapon___Fire_b__35_0(AssaultCannonWeapon *self,void *a1)
{
  int length;
  List_VampireSurvivors_Interfaces_IDamageable *pLVar1;
  pLVar1 = self->hitDamageables;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
      return;
    }
  }
  return;
}
//@@ 07394be4 Wilson.Objects.Weapons.AssaultCannonWeapon$$<Fire>g__DoFireInDirection|35_1
void AssaultCannonWeapon___Fire_g__DoFireInDirection_35_1
               (AssaultCannonWeapon *self,int projectileIndex,
               float accumulatedTimeInDirection,void *a3)
{
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  void *a2;
  void *a1;
  float duration;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    *(int *)((long)self_00 + 0x10) = projectileIndex;
    *(float *)((long)self_00 + 0x14) = accumulatedTimeInDirection;
    self->_overheated = false;
    UVar4 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar4.x,UVar4.y,self,*(undefined4 *)((long)self_00 + 0x10),0,0,
               self->klass->mi_FireOneProjectile);
    duration = AssaultCannonWeapon__GetRepeatIntervalAtTime
                         (self,*(float *)((long)self_00 + 0x14),a2);
    fVar3 = duration + *(float *)((long)self_00 + 0x14);
    *(float *)((long)self_00 + 0x14) = fVar3;
    fVar2 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
    if (fVar3 <= fVar2) {
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass35_0__Fire_b__2__,NULL);
    }
    else {
      AssaultCannonWeapon__DoOverheat(self,a1);
      duration = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)self->klass->mi_Fire,NULL);
    }
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_01,NULL,false,false,NULL,0,
                        NULL);
    self->_lastShotTimer = pVVar1;
    return;
  }
  throw_null();
}
//@@ 073956b0 Wilson.Objects.Weapons.AssaultCannonWeapon$$<UpdateFiringAngle>g__IsTargetStillValid|37_0
bool AssaultCannonWeapon___UpdateFiringAngle_g__IsTargetStillValid_37_0
               (AssaultCannonWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  BaseBody *pBVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  EnemyController *pVVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  if ((bRam000000000864e2eb & 1) == 0) {
    bRam000000000864e2eb = 1;
    a1 = extraout_x1;
  }
  pVVar5 = self->_currentEnemyTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (bVar1) {
    return false;
  }
  pVVar5 = self->_currentEnemyTarget;
  if (pVVar5 != NULL) {
    if (pVVar5->IsDead != false) {
      return false;
    }
    pBVar2 = pVVar5->body;
    if ((pBVar2 == NULL) || (pBVar2->_isCircle == false)) {
      UVar7 = EnemyController__get_CurrentPos(pVVar5,NULL);
    }
    else {
      UVar7 = float2__op_Implicit(pBVar2->_center,NULL);
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
      fVar6 = (pVVar4->_containmentExactRect).m_XMin;
      if (UVar7.x < fVar6) {
        return false;
      }
      if (UVar7.x < fVar6 + (pVVar4->_containmentExactRect).m_Width) {
        fVar6 = (pVVar4->_containmentExactRect).m_YMin;
        if (fVar6 <= UVar7.y) {
          return UVar7.y < fVar6 + (pVVar4->_containmentExactRect).m_Height;
        }
        return false;
      }
      return false;
    }
  }
  throw_null();
}
//@@ 073963c8 Wilson.Objects.Weapons.AssaultCannonWeapon$$<RunInitialFire>b__41_0
void AssaultCannonWeapon___RunInitialFire_b__41_0
               (AssaultCannonWeapon *self,void *a1)
{
  float fVar1;
  self->_firstFireTimer = NULL;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  self->_lastFiringInterval = fVar1;
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 07b36dd4 Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_ProjectileTravelTimeInSec
float MasterOfRunesWeapon__get_ProjectileTravelTimeInSec
                (MasterOfRunesWeapon *self,void *a1)
{
  return self->ProjectileTravelTimeInSec;
}
//@@ 07b36ddc Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_ProjectileTravelTimeInSec
void MasterOfRunesWeapon__set_ProjectileTravelTimeInSec
               (MasterOfRunesWeapon *self,float value,void *a2)
{
  self->ProjectileTravelTimeInSec = value;
  return;
}
//@@ 07b36de4 Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_ProjectileStartPosOffset
Unity_Mathematics_float2
MasterOfRunesWeapon__get_ProjectileStartPosOffset
          (MasterOfRunesWeapon *self,void *a1)
{
  return self->ProjectileStartPosOffset;
}
//@@ 07b36df0 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_ProjectileStartPosOffset
void MasterOfRunesWeapon__set_ProjectileStartPosOffset
               (MasterOfRunesWeapon *self,Unity_Mathematics_float2 value,
               void *a2)
{
  (self->ProjectileStartPosOffset).x = value.x;
  (self->ProjectileStartPosOffset).y = value.y;
  return;
}
//@@ 07b36dfc Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_MaxDistanceFromBottomOfScreenBeforeExplode
float MasterOfRunesWeapon__get_MaxDistanceFromBottomOfScreenBeforeExplode
                (MasterOfRunesWeapon *self,void *a1)
{
  return self->MaxDistanceFromBottomOfScreenBeforeExplode;
}
//@@ 07b36e04 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_MaxDistanceFromBottomOfScreenBeforeExplode
void MasterOfRunesWeapon__set_MaxDistanceFromBottomOfScreenBeforeExplode
               (MasterOfRunesWeapon *self,float value,void *a2)
{
  self->MaxDistanceFromBottomOfScreenBeforeExplode = value;
  return;
}
//@@ 07b36e0c Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_ExplosionDamageMultiplier
float MasterOfRunesWeapon__get_ExplosionDamageMultiplier
                (MasterOfRunesWeapon *self,void *a1)
{
  return self->ExplosionDamageMultiplier;
}
//@@ 07b36e14 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_ExplosionDamageMultiplier
void MasterOfRunesWeapon__set_ExplosionDamageMultiplier
               (MasterOfRunesWeapon *self,float value,void *a2)
{
  self->ExplosionDamageMultiplier = value;
  return;
}
//@@ 07b36e1c Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_AoeDurationInSec
float MasterOfRunesWeapon__get_AoeDurationInSec
                (MasterOfRunesWeapon *self,void *a1)
{
  return self->AoeDurationInSec;
}
//@@ 07b36e24 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_AoeDurationInSec
void MasterOfRunesWeapon__set_AoeDurationInSec
               (MasterOfRunesWeapon *self,float value,void *a2)
{
  self->AoeDurationInSec = value;
  return;
}
//@@ 07b36e2c Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_ExplosionScale
float MasterOfRunesWeapon__get_ExplosionScale
                (MasterOfRunesWeapon *self,void *a1)
{
  return self->ExplosionScale;
}
//@@ 07b36e34 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_ExplosionScale
void MasterOfRunesWeapon__set_ExplosionScale
               (MasterOfRunesWeapon *self,float value,void *a2)
{
  self->ExplosionScale = value;
  return;
}
//@@ 07b36e3c Wilson.Objects.Weapons.MasterOfRunesWeapon$$get_PositionWhenFireRelativeToScreenCenter
UnityEngine_Vector2
MasterOfRunesWeapon__get_PositionWhenFireRelativeToScreenCenter
          (MasterOfRunesWeapon *self,void *a1)
{
  return self->PositionWhenFireRelativeToScreenCenter;
}
//@@ 07b36e48 Wilson.Objects.Weapons.MasterOfRunesWeapon$$set_PositionWhenFireRelativeToScreenCenter
void MasterOfRunesWeapon__set_PositionWhenFireRelativeToScreenCenter
               (MasterOfRunesWeapon *self,UnityEngine_Vector2 value,void *a2)
{
  (self->PositionWhenFireRelativeToScreenCenter).x = value.x;
  (self->PositionWhenFireRelativeToScreenCenter).y = value.y;
  return;
}
//@@ 07b36e54 Wilson.Objects.Weapons.MasterOfRunesWeapon$$InitWeapon
void MasterOfRunesWeapon__InitWeapon
               (MasterOfRunesWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  BrazierStaffWeapon__InitWeapon
            ((BrazierStaffWeapon *)self,characterController,weaponType,
             NULL);
  self->_explosionType = 0x17c6;
  return;
}
//@@ 07b36e74 Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnStart
void MasterOfRunesWeapon__OnStart(MasterOfRunesWeapon *self,void *a1)
{
  DataManager *pVVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  WeaponData *pVVar4;
  Projectile *projectilePrefab;
  BulletPool *pVVar5;
  PhaserScene *pPVar6;
  ArcadePhysicsCallback *pAVar7;
  Collider *pCVar8;
  GameManager *pVVar9;
  Factory *pFVar10;
  PhysicsGroup *pPVar11;
  Weapon__OnStart((Weapon *)self,NULL);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != NULL) &&
      (pVVar1 = pVVar9->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x17c6,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_damageZoneData = pVVar4;
      pVVar9 = GM_TypeInfo->statics->Core;
      if (((pVVar9 != NULL) &&
          (pVVar1 = pVVar9->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x17c7,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_burstData = pVVar4;
        if (self->_burstProjectilePool != NULL) {
          return;
        }
        if (self->_projectileFactory != NULL) {
          projectilePrefab =
               ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x17c7,NULL);
          pVVar5 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar5,projectilePrefab,0x14,NULL);
          self->_burstProjectilePool = pVVar5;
          pVVar9 = GM_TypeInfo->statics->Core;
          if (((pVVar9 != NULL) &&
              (pPVar6 = GameManager__get_scene(pVVar9,NULL), pPVar6 != NULL))
             && ((pPVar6->physics != NULL &&
                 (pVVar9 = GM_TypeInfo->statics->Core,
                 pVVar9 != NULL)))) {
            pFVar10 = (Factory *)pPVar6->physics->add;
            pVVar5 = self->_burstProjectilePool;
            pPVar11 = pVVar9->Enemies;
            pAVar7 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar7,self,(int)_MI_OnBurstExplosionOverlapsEnemy__,NULL);
            if ((pFVar10 != NULL) &&
               (pCVar8 = Factory__overlap(pFVar10,pVVar5,pPVar11,pAVar7,NULL
                                          ,NULL,NULL),
               pCVar8 != NULL)) {
              Collider__setName(pCVar8,_STR__MasterOfRunesExplosion_Enemies_,NULL);
              pVVar9 = GM_TypeInfo->statics->Core;
              if ((pVVar9 != NULL) &&
                 (((pPVar6 = GameManager__get_scene(pVVar9,NULL),
                   pPVar6 != NULL && (pPVar6->physics != NULL)) &&
                  (pVVar9 = GM_TypeInfo->statics->Core,
                  pVVar9 != NULL)))) {
                pFVar10 = (Factory *)pPVar6->physics->add;
                pVVar5 = self->_burstProjectilePool;
                pPVar11 = GameManager__get_Destructibles(pVVar9,NULL);
                pAVar7 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                ArcadePhysicsCallback___ctor
                          (pAVar7,self,(int)_MI_OnBurstExplosionOverlapsDestructible__,NULL);
                if ((pFVar10 != NULL) &&
                   (pCVar8 = Factory__overlap(pFVar10,pVVar5,pPVar11,pAVar7,
                                              NULL,NULL,
                                              NULL), pCVar8 != NULL)) {
                  Collider__setName(pCVar8,_STR__MasterOfRunesExplosion_Destructibles_,NULL);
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
//@@ 07b371a0 Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnDestroy
void MasterOfRunesWeapon__OnDestroy(MasterOfRunesWeapon *self,void *a1)
{
  if (self->_burstProjectilePool != NULL) {
    BulletPool__Destroy(self->_burstProjectilePool,NULL);
  }
  self->_burstProjectilePool = NULL;
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 07b371d8 Wilson.Objects.Weapons.MasterOfRunesWeapon$$PAmount
float MasterOfRunesWeapon__PAmount(MasterOfRunesWeapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return (float)self->_currentWeaponData->amount;
  }
  throw_null();
}
//@@ 07b371f4 Wilson.Objects.Weapons.MasterOfRunesWeapon$$Fire
void MasterOfRunesWeapon__Fire
               (MasterOfRunesWeapon *self,bool skipTriggers,void *a2)
{
  self->_explosionIndex = 0;
  MasterOfRunesWeapon__CacheStartPosition(self,(void *)(ulong)skipTriggers);
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  return;
}
//@@ 07b37324 Wilson.Objects.Weapons.MasterOfRunesWeapon$$DoExplosion
void MasterOfRunesWeapon__DoExplosion
               (MasterOfRunesWeapon *self,Unity_Mathematics_float2 pos,
               void *a2)
{
  UnityEngine_Vector2 UVar1;
  UVar1 = float2__op_Implicit(pos,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar1.x,UVar1.y,self,self->_explosionIndex,0,self->_burstProjectilePool,
             self->klass->mi_FireOneProjectile);
  (*self->klass->vt_SpawnExplosionAt)
            (pos.x,pos.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  self->_explosionIndex = self->_explosionIndex + 1;
  return;
}
//@@ 07b373a0 Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnBurstExplosionOverlapsDestructible
bool MasterOfRunesWeapon__OnBurstExplosionOverlapsDestructible
               (MasterOfRunesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  long *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long *plStack_40;
  long *plStack_38;
  plStack_40 = NULL;
  plStack_38 = NULL;
  if (second != NULL) {
    lVar6 = *(long *)second;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07b37464;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b37464:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
    if (pUVar5 != NULL) {
      bVar3 = GameObject__TryGetComponent_object_
                        (pUVar5,&plStack_38,_MI_TryGetComponent_Projectile___);
      if (!bVar3) {
        return false;
      }
      if (first != NULL) {
        lVar6 = *(long *)first;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07b374e0;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b374e0:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
        if (pUVar5 != NULL) {
          bVar3 = GameObject__TryGetComponent_object_
                            (pUVar5,&plStack_40,_MI_TryGetComponent_IDamageable___);
          if (!bVar3) {
            return false;
          }
          if (plStack_38 != NULL) {
            uVar7 = (**(code **)(*plStack_38 + 0x398))
                              (plStack_38,plStack_40,*(undefined8 *)(*plStack_38 + 0x3a0));
            if ((uVar7 & 1) != 0) {
              return false;
            }
            fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            if (self->Owner != NULL) {
              fVar10 = CharacterController__PPowerFinal(self->Owner,NULL);
              plVar2 = plStack_40;
              if (((self->_burstData != NULL) &&
                  (self->_currentWeaponData != NULL)) &&
                 (plStack_40 != NULL)) {
                fVar11 = self->_burstData->power;
                lVar6 = *plStack_40;
                iVar1 = self->_currentWeaponData->bulletType;
                uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar7 != 0) {
                  piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                      goto LAB_07b375cc;
                    }
                    uVar7 = uVar7 - 1;
                    piVar8 = piVar8 + 4;
                  } while (uVar7 != 0);
                }
                puVar4 = (undefined8 *)func_0x036c1bd8(plStack_40,_IDamageable_TypeInfo,0);
LAB_07b375cc:
                (*(code *)*puVar4)(fVar9 * fVar10 * fVar11,0,plVar2,0,iVar1,1,0,puVar4[1]);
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
//@@ 07b37610 Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnBurstExplosionOverlapsEnemy
bool MasterOfRunesWeapon__OnBurstExplosionOverlapsEnemy
               (MasterOfRunesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plStack_38;
  EnemyController *pVStack_28;
  a3 = first;
  pVStack_28 = NULL;
  plStack_38 = NULL;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b376c8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b376c8:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (pUVar3 != NULL) {
      bVar1 = GameObject__TryGetComponent_object_
                        (pUVar3,&pVStack_28,_MI_TryGetComponent_EnemyController___);
      if (!bVar1) {
        return false;
      }
      if (pVStack_28 != NULL) {
        if (pVStack_28->IsDead != false) {
          return false;
        }
        if (second != NULL) {
          lVar4 = *(long *)second;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
                goto LAB_07b37754;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b37754:
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
          if (pUVar3 != NULL) {
            bVar1 = GameObject__TryGetComponent_object_
                              (pUVar3,&plStack_38,_MI_TryGetComponent_Projectile___);
            if (!bVar1) {
              return false;
            }
            if (plStack_38 != NULL) {
              uVar5 = (**(code **)(*plStack_38 + 0x398))
                                (plStack_38,pVStack_28,*(undefined8 *)(*plStack_38 + 0x3a0));
              if ((uVar5 & 1) != 0) {
                return false;
              }
              MasterOfRunesWeapon__InflictDamageFromWeaponData(self,pVStack_28,self->_burstData,a3);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b378fc Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnBulletOverlapsEnemy
bool MasterOfRunesWeapon__OnBulletOverlapsEnemy
               (MasterOfRunesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plStack_38;
  EnemyController *pVStack_28;
  a3 = first;
  pVStack_28 = NULL;
  plStack_38 = NULL;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b379b4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b379b4:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (pUVar3 != NULL) {
      bVar1 = GameObject__TryGetComponent_object_
                        (pUVar3,&pVStack_28,_MI_TryGetComponent_EnemyController___);
      if (!bVar1) {
        return false;
      }
      if (pVStack_28 != NULL) {
        if (pVStack_28->IsDead != false) {
          return false;
        }
        if (second != NULL) {
          lVar4 = *(long *)second;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
                goto LAB_07b37a40;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b37a40:
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
          if (pUVar3 != NULL) {
            bVar1 = GameObject__TryGetComponent_object_
                              (pUVar3,&plStack_38,_MI_TryGetComponent_Projectile___);
            if (!bVar1) {
              return false;
            }
            if (plStack_38 != NULL) {
              uVar5 = (**(code **)(*plStack_38 + 0x398))
                                (plStack_38,pVStack_28,*(undefined8 *)(*plStack_38 + 0x3a0));
              if ((uVar5 & 1) != 0) {
                return false;
              }
              MasterOfRunesWeapon__InflictDamageFromWeaponData
                        (self,pVStack_28,self->_currentWeaponData,a3);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b37ab4 Wilson.Objects.Weapons.MasterOfRunesWeapon$$OnSecondaryBulletOverlapsEnemy
bool MasterOfRunesWeapon__OnSecondaryBulletOverlapsEnemy
               (MasterOfRunesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plStack_38;
  EnemyController *pVStack_28;
  a3 = first;
  pVStack_28 = NULL;
  plStack_38 = NULL;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b37b6c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b37b6c:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (pUVar3 != NULL) {
      bVar1 = GameObject__TryGetComponent_object_
                        (pUVar3,&pVStack_28,_MI_TryGetComponent_EnemyController___);
      if (!bVar1) {
        return false;
      }
      if (pVStack_28 != NULL) {
        if (pVStack_28->IsDead != false) {
          return false;
        }
        if (second != NULL) {
          lVar4 = *(long *)second;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
                goto LAB_07b37bf8;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b37bf8:
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
          if (pUVar3 != NULL) {
            bVar1 = GameObject__TryGetComponent_object_
                              (pUVar3,&plStack_38,_MI_TryGetComponent_Projectile___);
            if (!bVar1) {
              return false;
            }
            if (plStack_38 != NULL) {
              uVar5 = (**(code **)(*plStack_38 + 0x398))
                                (plStack_38,pVStack_28,*(undefined8 *)(*plStack_38 + 0x3a0));
              if ((uVar5 & 1) != 0) {
                return false;
              }
              MasterOfRunesWeapon__InflictDamageFromWeaponData
                        (self,pVStack_28,self->_damageZoneData,a3);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b377c8 Wilson.Objects.Weapons.MasterOfRunesWeapon$$InflictDamageFromWeaponData
void MasterOfRunesWeapon__InflictDamageFromWeaponData
               (MasterOfRunesWeapon *self,
               EnemyController *target,
               WeaponData *weaponData,void *a3)
{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)target,NULL,NULL);
  if (bVar1) {
    return;
  }
  fVar3 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
  if (((self->Owner != NULL) &&
      (fVar4 = CharacterController__PPowerFinal(self->Owner,NULL),
      weaponData != NULL)) &&
     (target != NULL)) {
    fVar3 = fVar3 * fVar4 * weaponData->power;
    target->lastDamageTaken = fVar3;
    iVar2 = Weapon__get_VfxType((Weapon *)self,NULL);
    (*target->klass->vt_GetDamaged)
              (fVar3,(weaponData->knockback).value,target,iVar2,self->_equipmentType,1,
               weaponData->damageType,target->klass->mi_GetDamaged);
    BrazierStaffWeapon__ApplyBurningStatusEffect
              ((BrazierStaffWeapon *)self,target,NULL);
    Weapon__TrackDamage((Weapon *)self,target->lastDamageTaken,
                        NULL);
    return;
  }
  throw_null();
}
//@@ 07b37224 Wilson.Objects.Weapons.MasterOfRunesWeapon$$CacheStartPosition
void MasterOfRunesWeapon__CacheStartPosition
               (MasterOfRunesWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  GameManager *self_01;
  PhaserScene *pPVar1;
  ArcadeTransform *pAVar2;
  PhaserScene_Renderer *pPVar3;
  CharacterController *self_02;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector2 UVar9;
  self_02 = self->Owner;
  if (self_02 != NULL) {
    fVar5 = (self->ProjectileStartPosOffset).y;
    fVar6 = (self->ProjectileStartPosOffset).x;
    fVar7 = (self_02->_lastFacingDirection).x;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
    if (self_00 != NULL) {
      UVar10 = Transform__get_position(self_00,NULL);
      UVar8 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar2 = self_02->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b37320;
        (pAVar2->position).x = UVar8.x;
        (pAVar2->position).y = UVar8.y;
      }
      self_01 = GM_TypeInfo->statics->Core;
      if (((self_01 != NULL) &&
          (pPVar1 = GameManager__get_scene(self_01,NULL), pPVar1 != NULL)) &&
         (pPVar3 = pPVar1->_renderer, pPVar3 != NULL)) {
        fVar4 = -fVar6;
        if (0.0 <= fVar7) {
          fVar4 = fVar6;
        }
        v.y = (fVar5 + UVar8.y) - *(float *)(pPVar3 + 0x38);
        v.x = (fVar4 + UVar8.x) - *(float *)(pPVar3 + 0x34);
        UVar9 = float2__op_Implicit(v,NULL);
        self->PositionWhenFireRelativeToScreenCenter = UVar9;
        return;
      }
    }
  }
LAB_07b37320:
  throw_null();
}
//@@ 07b37c6c Wilson.Objects.Weapons.MasterOfRunesWeapon$$.ctor
void MasterOfRunesWeapon___ctor(MasterOfRunesWeapon *self,void *a1)
{
  self->ProjectileTravelTimeInSec = 1.6;
  self->AoeDurationInSec = 6.0;
  self->ExplosionScale = 1.0;
  self->MaxDistanceFromBottomOfScreenBeforeExplode = 0.75;
  self->ExplosionDamageMultiplier = 1.0;
  BrazierStaffWeapon___ctor((BrazierStaffWeapon *)self,NULL);
  return;
}
//@@ 073b413c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteStartJawOffsetMultiplier
float MechanicalBiteWeapon__get_BiteStartJawOffsetMultiplier
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteStartJawOffsetMultiplier;
}
//@@ 073b4144 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteStartJawOffsetMultiplier
void MechanicalBiteWeapon__set_BiteStartJawOffsetMultiplier
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->BiteStartJawOffsetMultiplier = value;
  return;
}
//@@ 073b414c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteEndJawOffsetMultiplier
float MechanicalBiteWeapon__get_BiteEndJawOffsetMultiplier
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteEndJawOffsetMultiplier;
}
//@@ 073b4154 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteEndJawOffsetMultiplier
void MechanicalBiteWeapon__set_BiteEndJawOffsetMultiplier
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->BiteEndJawOffsetMultiplier = value;
  return;
}
//@@ 073b415c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteAppearTimeMS
float MechanicalBiteWeapon__get_BiteAppearTimeMS
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteAppearTimeMS;
}
//@@ 073b4164 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteAppearTimeMS
void MechanicalBiteWeapon__set_BiteAppearTimeMS
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->BiteAppearTimeMS = value;
  return;
}
//@@ 073b416c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteMoveTimeMS
float MechanicalBiteWeapon__get_BiteMoveTimeMS
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteMoveTimeMS;
}
//@@ 073b4174 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteMoveTimeMS
void MechanicalBiteWeapon__set_BiteMoveTimeMS
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->BiteMoveTimeMS = value;
  return;
}
//@@ 073b417c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteFadeTimeMS
float MechanicalBiteWeapon__get_BiteFadeTimeMS
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteFadeTimeMS;
}
//@@ 073b4184 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteFadeTimeMS
void MechanicalBiteWeapon__set_BiteFadeTimeMS
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->BiteFadeTimeMS = value;
  return;
}
//@@ 073b418c Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_BiteColliderSizePx
UnityEngine_Vector2
MechanicalBiteWeapon__get_BiteColliderSizePx
          (MechanicalBiteWeapon *self,void *a1)
{
  return self->BiteColliderSizePx;
}
//@@ 073b4198 Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_BiteColliderSizePx
void MechanicalBiteWeapon__set_BiteColliderSizePx
               (MechanicalBiteWeapon *self,UnityEngine_Vector2 value,void *a2
               )
{
  (self->BiteColliderSizePx).x = value.x;
  (self->BiteColliderSizePx).y = value.y;
  return;
}
//@@ 073b41a4 Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_OrbitRadius
float MechanicalBiteWeapon__get_OrbitRadius
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->OrbitRadius;
}
//@@ 073b41ac Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_OrbitRadius
void MechanicalBiteWeapon__set_OrbitRadius
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->OrbitRadius = value;
  return;
}
//@@ 073b41b4 Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_ReticleRadius
float MechanicalBiteWeapon__get_ReticleRadius
                (MechanicalBiteWeapon *self,void *a1)
{
  return self->ReticleRadius;
}
//@@ 073b41bc Wilson.Objects.Weapons.MechanicalBiteWeapon$$set_ReticleRadius
void MechanicalBiteWeapon__set_ReticleRadius
               (MechanicalBiteWeapon *self,float value,void *a2)
{
  self->ReticleRadius = value;
  return;
}
//@@ 073b41c4 Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_RepeatInterval
float MechanicalBiteWeapon__get_RepeatInterval
                (MechanicalBiteWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  return ((6.2831855 / fVar1) / fVar2) * 1000.0;
}
//@@ 073b4220 Wilson.Objects.Weapons.MechanicalBiteWeapon$$get_LastReticleFireTime
float MechanicalBiteWeapon__get_LastReticleFireTime
                (MechanicalBiteWeapon *self,void *a1)
{
  if (self->_reticleCollections != NULL) {
    return self->_reticleCollections->LastReticleFireTime;
  }
  throw_null();
}
//@@ 073b4238 Wilson.Objects.Weapons.MechanicalBiteWeapon$$InitWeapon
void MechanicalBiteWeapon__InitWeapon
               (MechanicalBiteWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  MechanicalBiteWeapon_ReticleCollection *self_00;
  void *a2;
  a2 = (void *)(ulong)(uint)weaponType;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self_00 = (MechanicalBiteWeapon_ReticleCollection *)object_new(_ReticleCollection_TypeInfo);
  ReticleCollection___ctor(self_00,self,a2);
  self->_reticleCollections = self_00;
  self->OrbitRadius = self->_defaultOrbitRadius;
  self->ReticleRadius = self->_defaultReticleRadius;
  return;
}
//@@ 073b4390 Wilson.Objects.Weapons.MechanicalBiteWeapon$$Fire
void MechanicalBiteWeapon__Fire
               (MechanicalBiteWeapon *self,bool skipTriggers,void *a2)
{
  void *pvVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  CharacterController *pVVar3;
  void *extraout_x1;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  pvVar1 = (void *)(ulong)skipTriggers;
  if ((bRam000000000864e3f7 & 1) == 0) {
    bRam000000000864e3f7 = 1;
    pvVar1 = extraout_x1;
  }
  if (self->_reticleCollections != NULL) {
    ReticleCollection__FireOneReticle(self->_reticleCollections,pvVar1);
    UVar8 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar8.x,UVar8.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
    UVar8 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar8.x,UVar8.y,self,1,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
    fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    if ((1.0 < fVar6) &&
       (fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 1.0 < fVar6)) {
      fVar6 = 1.0;
      iVar5 = 2;
      iVar4 = 3;
      do {
        fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        if (fVar6 * fVar7 <= 0.0) {
          UVar8 = Weapon__get_PlayerPos((Weapon *)self,NULL)
          ;
          (*self->klass->vt_FireOneProjectile)
                    (UVar8.x,UVar8.y,self,iVar4 + -1,self->_targetTransform,0,
                     self->klass->mi_FireOneProjectile);
          UVar8 = Weapon__get_PlayerPos((Weapon *)self,NULL)
          ;
          (*self->klass->vt_FireOneProjectile)
                    (UVar8.x,UVar8.y,self,iVar4,self->_targetTransform,0,
                     self->klass->mi_FireOneProjectile);
        }
        else {
          pvVar1 = (void *)object_new(___c__DisplayClass42_0_TypeInfo);
          Object___ctor(pvVar1,NULL);
          if (pvVar1 == NULL) goto LAB_073b46ac;
          *(undefined8 *)((long)pvVar1 + 0x18) = self;
          *(int *)((long)pvVar1 + 0x10) = iVar4 + -1;
          fVar7 = (float)(*self->klass->vt_get_RepeatInterval)
                                   (self,self->klass->mi_get_RepeatInterval);
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,pvVar1,(int)_MI___c__DisplayClass42_0__Fire_b__0__,NULL);
          pVVar2 = TimerHelper__RegisterMillis
                             (fVar6 * fVar7,self_00,NULL,false,false,
                              NULL,0,NULL);
          self->_lastShotTimer = pVVar2;
        }
        fVar7 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
        fVar6 = (float)iVar5;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 2;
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
    pVVar3 = self->Owner;
    if (pVVar3 != NULL) {
      (*pVVar3->klass->vt_OnWeaponFired)(pVVar3,self,pVVar3->klass->mi_OnWeaponFired);
      return;
    }
  }
LAB_073b46ac:
  throw_null();
}
//@@ 073b47fc Wilson.Objects.Weapons.MechanicalBiteWeapon$$InternalUpdate
void MechanicalBiteWeapon__InternalUpdate
               (MechanicalBiteWeapon *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->IsProxied != false) {
    return;
  }
  fVar2 = self->_defaultReticleRadius;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  fVar2 = fVar2 * fVar1;
  self->ReticleRadius = fVar2;
  self->OrbitRadius = fVar2 + (self->_defaultOrbitRadius - self->_defaultReticleRadius);
  if (self->_reticleCollections != NULL) {
    ReticleCollection__UpdateActiveReticles(self->_reticleCollections,a1_00);
    return;
  }
  throw_null();
}
//@@ 073b48fc Wilson.Objects.Weapons.MechanicalBiteWeapon$$Cleanup
void MechanicalBiteWeapon__Cleanup(MechanicalBiteWeapon *self,void *a1)
{
  if (self->_reticleCollections != NULL) {
    ReticleCollection__Cleanup(self->_reticleCollections,a1);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073b49d8 Wilson.Objects.Weapons.MechanicalBiteWeapon$$GetReticlePositionAtNormalizedTime
UnityEngine_Vector3
MechanicalBiteWeapon__GetReticlePositionAtNormalizedTime
          (MechanicalBiteWeapon *self,float t,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  float fStack_38;
  float fStack_34;
  if (self->_cachedTransform != NULL) {
    fVar1 = 1.0;
    if (t <= 1.0) {
      fVar1 = t;
    }
    fVar4 = 0.0;
    if (0.0 <= t) {
      fVar4 = fVar1 * 6.2831855 + 0.0;
    }
    UVar6 = Transform__get_position(self->_cachedTransform,NULL);
    fVar1 = (self->_orbitOriginOffset).x;
    fVar2 = (self->_orbitOriginOffset).y;
    fVar3 = (self->_orbitOriginOffset).z;
    fVar5 = self->OrbitRadius;
    func_0x07bc5c80(fVar4,&fStack_34,&fStack_38);
    UVar7.x = UVar6.x + fVar1 + fStack_34 * fVar5;
    UVar7.y = UVar6.y + fVar2 + fStack_38 * fVar5;
    UVar7.z = UVar6.z + fVar3;
    return UVar7;
  }
  throw_null();
}
//@@ 073b4a80 Wilson.Objects.Weapons.MechanicalBiteWeapon$$GetReticlePositionAtProjectileIndex
UnityEngine_Vector3
MechanicalBiteWeapon__GetReticlePositionAtProjectileIndex
          (MechanicalBiteWeapon *self,int index,void *a2)
{
  void *a2_00;
  float fVar1;
  UnityEngine_Vector3 UVar2;
  fVar1 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  UVar2 = MechanicalBiteWeapon__GetReticlePositionAtNormalizedTime
                    (self,(float)(int)((float)index / 2.0) / fVar1,a2_00);
  return UVar2;
}
//@@ 073b4ab8 Wilson.Objects.Weapons.MechanicalBiteWeapon$$.ctor
void MechanicalBiteWeapon___ctor(MechanicalBiteWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e3f8 & 1) == 0) {
    bRam000000000864e3f8 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  (self->BiteColliderSizePx).x = 60.0;
  (self->BiteColliderSizePx).y = 16.0;
  (self->_orbitOriginOffset).y = 0.24;
  (self->_orbitOriginOffset).z = 0.0;
  self->_defaultOrbitRadius = 1.0;
  (self->_orbitOriginOffset).x = 0.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->BiteMoveTimeMS = 300.0;
  self->BiteFadeTimeMS = 200.0;
  self->BiteEndJawOffsetMultiplier = 0.5;
  self->BiteAppearTimeMS = 100.0;
  self->_defaultReticleRadius = 0.31;
  self->BiteStartJawOffsetMultiplier = 0.5;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c6a5c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_ImpactCollisionSize
float VoiceOfTheGodKingWeapon__get_ImpactCollisionSize
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_impactCollisionSize;
}
//@@ 073c6a64 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_ImpactScale
float VoiceOfTheGodKingWeapon__get_ImpactScale
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_impactScale;
}
//@@ 073c6a6c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_DamageZoneCollisionSize
float VoiceOfTheGodKingWeapon__get_DamageZoneCollisionSize
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_damageZoneCollisionSize;
}
//@@ 073c6a74 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_DamageZoneScale
float VoiceOfTheGodKingWeapon__get_DamageZoneScale
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_damageZoneScale;
}
//@@ 073c6a7c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_RetaliationCollisionSize
float VoiceOfTheGodKingWeapon__get_RetaliationCollisionSize
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_retaliationCollisionSize;
}
//@@ 073c6a84 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_YOffset
float VoiceOfTheGodKingWeapon__get_YOffset
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return self->_yOffset;
}
//@@ 073c6a8c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_DamageZoneDurationMs
float VoiceOfTheGodKingWeapon__get_DamageZoneDurationMs
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  void *extraout_x1;
  Nullable_float NVar2;
  float fVar3;
  float fVar4;
  if ((bRam000000000864e491 & 1) == 0) {
    bRam000000000864e491 = 1;
    a1 = extraout_x1;
  }
  if (self->_damageZoneData == NULL) {
    fVar4 = 1000.0;
  }
  else {
    NVar2 = self->_damageZoneData->duration;
    fVar4 = 1000.0;
    if (((ulong)NVar2 & 0xff) != 0) {
      fVar4 = NVar2.value;
    }
  }
  pVVar1 = self->Owner;
  if (pVVar1 == NULL) {
    throw_null(0,a1);
  }
  fVar3 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
  return fVar4 * fVar3;
}
//@@ 073c6b28 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$get_DamageZoneHitBoxDelay
float VoiceOfTheGodKingWeapon__get_DamageZoneHitBoxDelay
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  Nullable_float NVar1;
  float fVar2;
  if (self->_damageZoneData == NULL) {
    fVar2 = 250.0;
  }
  else {
    NVar1 = self->_damageZoneData->hitBoxDelay;
    fVar2 = 250.0;
    if (((ulong)NVar1 & 0xff) != 0) {
      fVar2 = NVar1.value;
    }
  }
  return fVar2;
}
//@@ 073c6b9c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$InitWeapon
void VoiceOfTheGodKingWeapon__InitWeapon
               (VoiceOfTheGodKingWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Tools_RenderingExtensions_c *pVVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar1 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_retaliationSpriteRenderer;
  self->_retaliationStateActive = false;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  if (self->_retaliationStateAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_retaliationStateAnimation,
               _STR__loop_,NULL);
    return;
  }
  throw_null();
}
//@@ 073c6c50 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnStart
void VoiceOfTheGodKingWeapon__OnStart(VoiceOfTheGodKingWeapon *self,void *a1)
{
  DataManager *pVVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  WeaponData *pVVar4;
  Projectile *pVVar5;
  BulletPool *pVVar6;
  PhaserScene *pPVar7;
  ArcadePhysicsCallback *pAVar8;
  Collider *pCVar9;
  GameManager *pVVar10;
  Factory *pFVar11;
  PhysicsGroup *pPVar12;
  pVVar10 = GM_TypeInfo->statics->Core;
  if (((pVVar10 != NULL) &&
      (pVVar1 = pVVar10->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x17bb,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_damageZoneData = pVVar4;
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != NULL) &&
          (pVVar1 = pVVar10->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x17bc,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_retaliationData = pVVar4;
        if (self->_damageZonePool == NULL) {
          if (self->_projectileFactory == NULL)
          goto LAB_073c704c;
          pVVar5 = ProjectileFactory__GetProjectilePrefab
                             (self->_projectileFactory,0x17bb,NULL);
          pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
          self->_damageZonePool = pVVar6;
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 == NULL) ||
              (pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 == NULL))
             || ((pPVar7->physics == NULL ||
                 (pVVar10 = GM_TypeInfo->statics->Core,
                 pVVar10 == NULL)))) goto LAB_073c704c;
          pFVar11 = (Factory *)pPVar7->physics->add;
          pVVar6 = self->_damageZonePool;
          pPVar12 = pVVar10->Enemies;
          pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar8,self,(int)self->klass->mi_OnDamageZoneOverlapsEnemy,NULL);
          if ((pFVar11 == NULL) ||
             (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL,
                                        NULL,NULL),
             pCVar9 == NULL)) goto LAB_073c704c;
          Collider__setName(pCVar9,_STR__VoiceOfTheGodKing_Enemies_,NULL);
          pVVar10 = GM_TypeInfo->statics->Core;
          if ((pVVar10 == NULL) ||
             (((pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 == NULL
               || (pPVar7->physics == NULL)) ||
              (pVVar10 = GM_TypeInfo->statics->Core,
              pVVar10 == NULL)))) goto LAB_073c704c;
          pFVar11 = (Factory *)pPVar7->physics->add;
          pVVar6 = self->_damageZonePool;
          pPVar12 = GameManager__get_Destructibles(pVVar10,NULL);
          pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar8,self,(int)self->klass->mi_OnDamageZoneOverlapsDestructible,NULL);
          if ((pFVar11 == NULL) ||
             (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL,
                                        NULL,NULL),
             pCVar9 == NULL)) goto LAB_073c704c;
          Collider__setName(pCVar9,_STR__VoiceOfTheGodKing_Destructibles_,NULL);
        }
        if (self->_retaliationPool != NULL) {
LAB_073c7030:
          Weapon__OnStart((Weapon *)self,NULL);
          return;
        }
        if (self->_projectileFactory != NULL) {
          pVVar5 = ProjectileFactory__GetProjectilePrefab
                             (self->_projectileFactory,0x17bc,NULL);
          pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
          self->_retaliationPool = pVVar6;
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 != NULL) &&
              (pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 != NULL))
             && ((pPVar7->physics != NULL &&
                 (pVVar10 = GM_TypeInfo->statics->Core,
                 pVVar10 != NULL)))) {
            pFVar11 = (Factory *)pPVar7->physics->add;
            pVVar6 = self->_retaliationPool;
            pPVar12 = pVVar10->Enemies;
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar8,self,(int)self->klass->mi_OnRetaliationOverlapsEnemy,NULL);
            if ((pFVar11 != NULL) &&
               (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 != NULL)) {
              Collider__setName(pCVar9,_STR__VoiceOfTheGodKingRetaliation_Enemies_,NULL);
              goto LAB_073c7030;
            }
          }
        }
      }
    }
  }
LAB_073c704c:
  throw_null();
}
//@@ 073c7050 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$InternalUpdate
void VoiceOfTheGodKingWeapon__InternalUpdate
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  float fVar1;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if ((self->IsProxied == false) && (self->_strikeNextFrame != false)) {
    self->_strikeNextFrame = false;
    (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
    fVar1 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar1;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    return;
  }
  return;
}
//@@ 073c70c0 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$Fire
void VoiceOfTheGodKingWeapon__Fire
               (VoiceOfTheGodKingWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  void *self_00;
  void *a1;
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
    *(float *)((long)self_00 + 0x20) = fVar2 * 300.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x187c,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    VoiceOfTheGodKingWeapon__ActivateRetaliationState(self,a1);
    return;
  }
  throw_null();
}
//@@ 073c7500 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnCaughtCycloneSword
void VoiceOfTheGodKingWeapon__OnCaughtCycloneSword
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  bool bVar1;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    self->_strikeNextFrame = true;
  }
  return;
}
//@@ 073c752c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$SpawnDamageZone
void VoiceOfTheGodKingWeapon__SpawnDamageZone
               (VoiceOfTheGodKingWeapon *self,UnityEngine_Vector3 pos,
               void *a2)
{
  (*self->klass->vt_FireOneProjectile)
            (pos.x,pos.y,pos.z,self,0,0,self->_damageZonePool,self->klass->mi_FireOneProjectile);
  return;
}
//@@ 073c71e0 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$ActivateRetaliationState
void VoiceOfTheGodKingWeapon__ActivateRetaliationState
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  DG_Tweening_Tween *pDVar4;
  VoiceOfTheGodKingRetaliationProjectile *x;
  void *a1_00;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  pVVar2 = self->Owner;
  self->_retaliationStateActive = true;
  if (pVVar2 == NULL) {
LAB_073c74fc:
    throw_null();
  }
  fVar5 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
  if (self->_retaliationStateTimer != NULL) {
    Timer__Cancel(self->_retaliationStateTimer,NULL);
  }
  fVar7 = self->_retaliationStateDurationMs;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_EndRetaliationState__,NULL);
  pVVar3 = TimerHelper__RegisterMillis
                     (fVar5 * fVar7,self_00,NULL,false,false,NULL
                      ,0,NULL);
  self->_retaliationStateTimer = pVVar3;
  if (self->Owner == NULL)
  goto LAB_073c74fc;
  bVar1 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
  if (!bVar1) {
    pVVar2 = self->Owner;
    fVar8 = self->_hastenedDuration;
    fVar7 = self->_hastenedSpeedIncrease;
    if (*(int *)&HastenedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    HastenedStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,fVar5 * fVar8,fVar7,
               NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (pVVar2,self,(StatusEffectData *)auStack_80,NULL,
               false,NULL);
    pVVar2 = self->Owner;
    fVar8 = self->_blessedDuration;
    fVar7 = self->_blessingChange;
    if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BlessedStatusEffect__MakeData
              ((StatusEffectData *)auStack_a0,fVar5 * fVar8,fVar7,
               NULL);
    auStack_c0._8_8_ = auStack_a0._8_8_;
    auStack_c0._0_8_ = auStack_a0._0_8_;
    auStack_c0._24_8_ = auStack_a0._24_8_;
    auStack_c0._16_8_ = auStack_a0._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (pVVar2,self,(StatusEffectData *)auStack_c0,NULL,
               false,NULL);
  }
  pDVar4 = self->_retaliationFadeTween;
  if ((pDVar4 != NULL) && (pDVar4->active != false)) {
    TweenExtensions__Kill(pDVar4,false,NULL);
  }
  uVar6 = 0;
  pDVar4 = DOTweenModuleSprite__DOFade
                     (self->_retaliationSpriteRenderer,1.0,self->_retalationAnimFadeMs * 0.001,
                      NULL);
  pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
  self->_retaliationFadeTween = pDVar4;
  VoiceOfTheGodKingWeapon__CleanupRetaliationProjectile(self,a1_00);
  if (self->_cachedTransform == NULL) goto LAB_073c74fc;
  UVar9 = Transform__get_position(self->_cachedTransform,NULL);
  x = (VoiceOfTheGodKingRetaliationProjectile *)
      (*self->klass->vt_FireOneProjectile)
                (UVar9.x,CONCAT44(uVar6,UVar9.y),UVar9.z,self,0,0,self->_retaliationPool,
                 self->klass->mi_FireOneProjectile);
  if (x != NULL) {
    if ((byte)VoiceOfTheGodKingRetaliationProjectile_TypeInfo->field_0x130 <=
        (byte)x->klass->field_0x130) {
      if (*(VoiceOfTheGodKingRetaliationProjectile_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)VoiceOfTheGodKingRetaliationProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          VoiceOfTheGodKingRetaliationProjectile_TypeInfo) {
        x = NULL;
      }
      goto LAB_073c74b0;
    }
  }
  x = NULL;
LAB_073c74b0:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    self->_retaliationProjectile = x;
  }
  return;
}
//@@ 073c75e4 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$EndRetaliationState
void VoiceOfTheGodKingWeapon__EndRetaliationState
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *a1_00;
  pDVar1 = self->_retaliationFadeTween;
  self->_retaliationStateActive = false;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = DOTweenModuleSprite__DOFade
                     (self->_retaliationSpriteRenderer,0.0,self->_retalationAnimFadeMs * 0.001,
                      NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self->_retaliationFadeTween = pDVar1;
  VoiceOfTheGodKingWeapon__CleanupRetaliationProjectile(self,a1_00);
  return;
}
//@@ 073c7650 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnRetaliationOverlapsEnemy
bool VoiceOfTheGodKingWeapon__OnRetaliationOverlapsEnemy
               (VoiceOfTheGodKingWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *other;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c7704;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c7704:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (*(char *)((long)other + 0x374) != '\0') {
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
              goto LAB_073c7788;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c7788:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          if (self->Owner != NULL) {
            fVar7 = CharacterController__PPowerFinal(self->Owner,NULL);
            if (self->_retaliationData != NULL) {
              fVar10 = self->_retaliationData->power;
              fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
              fVar9 = Weapon__get_RetaliationDamageMultiplier
                                ((Weapon *)self,NULL);
              Weapon__DealDamageRetaliation
                        ((Weapon *)self,other,
                         fVar7 * fVar10 * fVar8 * fVar9,NULL);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073c7844 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnDamageZoneOverlapsEnemy
bool VoiceOfTheGodKingWeapon__OnDamageZoneOverlapsEnemy
               (VoiceOfTheGodKingWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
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
  float fVar9;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c78f4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c78f4:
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
              goto LAB_073c7978;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c7978:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          if (self->Owner != NULL) {
            fVar7 = CharacterController__PPowerFinal(self->Owner,NULL);
            if (self->_damageZoneData != NULL) {
              fVar9 = self->_damageZoneData->power;
              fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
              Weapon__DealDamage((Weapon *)self,other,
                                 fVar7 * fVar9 * fVar8,NULL);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073c7a1c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnDamageZoneOverlapsDestructible
bool VoiceOfTheGodKingWeapon__OnDamageZoneOverlapsDestructible
               (VoiceOfTheGodKingWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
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
  float fVar11;
  if (second != NULL) {
    lVar6 = *(long *)second;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_073c7ad8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c7ad8:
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
            goto LAB_073c7b50;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c7b50:
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
      if ((pUVar3 != NULL) &&
         (plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_IDamageable___),
         plVar4 != NULL)) {
        uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar5,*(undefined8 *)(*plVar4 + 0x3a0));
        if ((uVar7 & 1) != 0) {
          return false;
        }
        if (self->Owner != NULL) {
          fVar9 = CharacterController__PPowerFinal(self->Owner,NULL);
          if (self->_damageZoneData != NULL) {
            fVar11 = self->_damageZoneData->power;
            fVar10 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            if ((self->_currentWeaponData != NULL) &&
               (plVar5 != NULL)) {
              lVar6 = *plVar5;
              iVar1 = self->_currentWeaponData->bulletType;
              uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar7 != 0) {
                piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
                    puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                    goto LAB_073c7c34;
                  }
                  uVar7 = uVar7 - 1;
                  piVar8 = piVar8 + 4;
                } while (uVar7 != 0);
              }
              puVar2 = (undefined8 *)func_0x036c1bd8(plVar5,_IDamageable_TypeInfo,0);
LAB_073c7c34:
              (*(code *)*puVar2)(fVar9 * fVar11 * fVar10,0,plVar5,0,iVar1,1,0,puVar2[1]);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073c7c74 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$PAmount
float VoiceOfTheGodKingWeapon__PAmount
                (VoiceOfTheGodKingWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 073c7548 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$CleanupRetaliationProjectile
void VoiceOfTheGodKingWeapon__CleanupRetaliationProjectile
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  VoiceOfTheGodKingRetaliationProjectile *pWVar2;
  if ((bRam000000000864e49a & 1) == 0) {
    bRam000000000864e49a = 1;
    a1 = extraout_x1;
  }
  pWVar2 = self->_retaliationProjectile;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar2,NULL,NULL);
  if (bVar1) {
    pWVar2 = self->_retaliationProjectile;
    if (pWVar2 != NULL) {
      (*pWVar2->klass->vt_Despawn)(pWVar2,pWVar2->klass->mi_Despawn);
      self->_retaliationProjectile =
           NULL;
      return;
    }
    throw_null();
  }
  return;
}
//@@ 073c7c7c Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$Cleanup
void VoiceOfTheGodKingWeapon__Cleanup(VoiceOfTheGodKingWeapon *self,void *a1)
{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  t = self->_retaliationFadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    a1 = extraout_x1;
  }
  if (self->_retaliationStateTimer != NULL) {
    Timer__Cancel(self->_retaliationStateTimer,NULL);
    a1 = extraout_x1_00;
  }
  VoiceOfTheGodKingWeapon__CleanupRetaliationProjectile(self,a1);
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073c7cc8 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$OnDestroy
void VoiceOfTheGodKingWeapon__OnDestroy
               (VoiceOfTheGodKingWeapon *self,void *a1)
{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  t = self->_retaliationFadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    a1 = extraout_x1;
  }
  if (self->_retaliationStateTimer != NULL) {
    Timer__Cancel(self->_retaliationStateTimer,NULL);
    a1 = extraout_x1_00;
  }
  VoiceOfTheGodKingWeapon__CleanupRetaliationProjectile(self,a1);
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 073c7d14 Wilson.Objects.Weapons.VoiceOfTheGodKingWeapon$$.ctor
void VoiceOfTheGodKingWeapon___ctor(VoiceOfTheGodKingWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e49b & 1) == 0) {
    bRam000000000864e49b = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_impactScale = 1.0;
  self->_damageZoneCollisionSize = 40.0;
  self->_yOffset = 0.16;
  self->_impactCollisionSize = 40.0;
  self->_retaliationStateDurationMs = 2000.0;
  self->_damageZoneScale = 1.0;
  self->_retaliationCollisionSize = 18.0;
  self->_hastenedSpeedIncrease = 0.5;
  self->_blessedDuration = 2000.0;
  self->_retalationAnimFadeMs = 250.0;
  self->_hastenedDuration = 2000.0;
  self->_blessingChange = 0.1;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b3cab8 Wilson.Objects.Weapons.StormBolter$$get_BoltRadius
float StormBolter__get_BoltRadius(StormBolter *self,void *a1)
{
  return self->BoltRadius;
}
//@@ 07b3cac0 Wilson.Objects.Weapons.StormBolter$$set_BoltRadius
void StormBolter__set_BoltRadius(StormBolter *self,float value,void *a2)
{
  self->BoltRadius = value;
  return;
}
//@@ 07b3cac8 Wilson.Objects.Weapons.StormBolter$$get_ExplosionRadius
float StormBolter__get_ExplosionRadius(StormBolter *self,void *a1)
{
  return self->ExplosionRadius;
}
//@@ 07b3cad0 Wilson.Objects.Weapons.StormBolter$$set_ExplosionRadius
void StormBolter__set_ExplosionRadius(StormBolter *self,float value,void *a2)
{
  self->ExplosionRadius = value;
  return;
}
//@@ 07b3cad8 Wilson.Objects.Weapons.StormBolter$$get_ProjectileScaleMax
float StormBolter__get_ProjectileScaleMax(StormBolter *self,void *a1)
{
  return self->ProjectileScaleMax;
}
//@@ 07b3cae0 Wilson.Objects.Weapons.StormBolter$$set_ProjectileScaleMax
void StormBolter__set_ProjectileScaleMax
               (StormBolter *self,float value,void *a2)
{
  self->ProjectileScaleMax = value;
  return;
}
//@@ 07b3cae8 Wilson.Objects.Weapons.StormBolter$$get_Directions
int StormBolter__get_Directions(StormBolter *self,void *a1)
{
  if (self->firingPatternAndOffset != NULL) {
    return self->firingPatternAndOffset->length;
  }
  throw_null();
}
//@@ 07b3cb00 Wilson.Objects.Weapons.StormBolter$$get_BoltOriginYOffset
float StormBolter__get_BoltOriginYOffset(StormBolter *self,void *a1)
{
  return self->BoltOriginYOffset;
}
//@@ 07b3cb08 Wilson.Objects.Weapons.StormBolter$$get_RepeatInterval
float StormBolter__get_RepeatInterval(StormBolter *self,void *a1)
{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  fVar3 = Weapon__get_RepeatInterval((Weapon *)self,NULL);
  fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if (cRam000000000862ed90 == '\0') {
    cRam000000000862ed90 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  uVar1 = 0x7fffffff;
  if ((float)(int)fVar4 != INFINITY) {
    uVar1 = (int)fVar4 - 1U & ((int)((int)fVar4 - 1U) >> 0x1f ^ 0xffffffffU);
  }
  iVar2 = self->repeatIntervalReductionPerAttack * uVar1;
  if (self->maxRepeatIntervalReduction <= iVar2) {
    iVar2 = self->maxRepeatIntervalReduction;
  }
  return fVar3 - (float)iVar2;
}
//@@ 07b3cbc4 Wilson.Objects.Weapons.StormBolter$$InitWeapon
void StormBolter__InitWeapon
               (StormBolter *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *a1;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x13b6;
  StormBolter__RunInitialFire(self,a1);
  return;
}
//@@ 07b3cc9c Wilson.Objects.Weapons.StormBolter$$SetVisible
void StormBolter__SetVisible(StormBolter *self,bool visible,void *a2)
{
  self->_isVisible = visible;
  if (visible) {
    StormBolter__RunInitialFire(self,&UNK_00000001);
    return;
  }
  if (self->lastShotDirection != NULL) {
    Timer__Cancel(self->lastShotDirection,NULL);
  }
  if (self->lastVolleyTimer != NULL) {
    Timer__Cancel(self->lastVolleyTimer,NULL);
  }
  if (self->firstFireTimer != NULL) {
    Timer__Cancel(self->firstFireTimer,NULL);
    return;
  }
  return;
}
//@@ 07b3ccf4 Wilson.Objects.Weapons.StormBolter$$ResetFiringTimer
void StormBolter__ResetFiringTimer(StormBolter *self,void *a1)
{
  int iVar1;
  TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void **ppvVar3;
  float duration;
  if ((bRam0000000008651adb & 1) == 0) {
    bRam0000000008651adb = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_firingTimer;
  if (pVVar2 != NULL) {
    Timer__Cancel(pVVar2,NULL);
    a1 = extraout_x1_00;
  }
  duration = StormBolter__GetFiringInterval(self,a1);
  iVar1 = (*self->klass->vt_GetFiringAnimation)(self,self->klass->mi_GetFiringAnimation);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  if (iVar1 == 0) {
    ppvVar3 = &self->klass->mi_Fire;
  }
  else {
    ppvVar3 = (void **)&MI_FireAndQueueAnimation__;
  }
  Action___ctor(self_00,self,(int)*ppvVar3,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,true,false,(UnityEngine_MonoBehaviour *)self,0,
                      NULL);
  self->_firingTimer = pVVar2;
  return;
}
//@@ 07b3cdf4 Wilson.Objects.Weapons.StormBolter$$GetFiringInterval
float StormBolter__GetFiringInterval(StormBolter *self,void *a1)
{
  StormBolter *pWVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  StormBolter_c *pWVar2;
  float fVar3;
  float extraout_s0;
  float extraout_s0_00;
  pWVar1 = self;
  if (self->_currentWeaponData != NULL) {
    pWVar2 = self->klass;
    if (self->_currentWeaponData->intervalDependsOnDuration == false) {
      pWVar1 = (StormBolter *)
               (*pWVar2->vt_PInterval)(self,pWVar2->mi_PInterval);
      a1 = extraout_x1_00;
      fVar3 = extraout_s0_00;
    }
    else {
      fVar3 = (float)(*pWVar2->vt_PDuration)(self,pWVar2->mi_PDuration);
      pWVar1 = (StormBolter *)
               (*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      fVar3 = fVar3 + extraout_s0;
      a1 = extraout_x1;
    }
    if (self->firingPatternAndOffset != NULL) {
      return fVar3 + self->directionVolleyCooldownMS * (float)self->firingPatternAndOffset->length;
    }
  }
  throw_null(pWVar1,a1);
}
//@@ 07b3ce80 Wilson.Objects.Weapons.StormBolter$$Fire
void StormBolter__Fire(StormBolter *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  float fVar2;
  a1 = (void *)(ulong)skipTriggers;
  if ((bRam0000000008651adc & 1) == 0) {
    bRam0000000008651adc = 1;
    a1 = extraout_x1;
  }
  fVar2 = StormBolter__GetFiringInterval(self,a1);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar2 - self->_lastFiringInterval)) {
    if ((self->lastShotDirection != NULL) &&
       (bVar1 = Timer__get_IsDone(self->lastShotDirection,NULL), !bVar1)) {
      return;
    }
    self->_lastFiringInterval = fVar2;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  StormBolter__FireRoundVolley(self,skipTriggers,a2);
  return;
}
//@@ 07b3d0e8 Wilson.Objects.Weapons.StormBolter$$FireOneProjectile
Projectile *
StormBolter__FireOneProjectile
          (StormBolter *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  Projectile *pVVar1;
  Array_StormBolter_Pose *pAVar2;
  pAVar2 = self->firingPatternAndOffset;
  if (pAVar2 == NULL) {
    throw_null();
  }
  if (pAVar2->length != 0) {
    pVVar1 = StormBolter__FireProjectileLocal
                       (self,pAVar2->items[0].projectileDirection,
                        pAVar2->items[0].projectileFiringOffset,pos,index,target);
    return pVVar1;
  }
  throw_range();
}
//@@ 07b3d340 Wilson.Objects.Weapons.StormBolter$$SpawnBoltgunProjectileExplosionAt
Projectile *
StormBolter__SpawnBoltgunProjectileExplosionAt
          (StormBolter *self,Unity_Mathematics_float2 pos,int enemiesHit,
          int damage,void *a4)
{
  Projectile *pVVar1;
  pVVar1 = (Projectile *)
           (*self->klass->vt_SpawnExplosionAt)
                     (pos.x,pos.y,0x3f800000,self,enemiesHit,damage,self->klass->mi_SpawnExplosionAt
                     );
  return pVVar1;
}
//@@ 07b3d120 Wilson.Objects.Weapons.StormBolter$$FireProjectileLocal
Projectile *
StormBolter__FireProjectileLocal
          (StormBolter *self,UnityEngine_Vector3 direction,
          UnityEngine_Vector3 offset,UnityEngine_Vector2 pos,int index,void *a5)
{
  undefined1 auVar1 [12];
  bool bVar2;
  Projectile *self_00;
  UnityEngine_Transform *self_01;
  ArcadeTransform *self_02;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  fVar6 = direction.y;
  fVar4 = direction.x;
  fVar7 = self->barrelSpacing;
  if ((index & 1U) != 0) {
    fVar5 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    if (self->ProjectileScaleMax <= fVar5) {
      fVar5 = self->ProjectileScaleMax;
    }
    fVar7 = -(fVar7 * fVar5);
  }
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  if (self->_projectilePool != NULL) {
    lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
    self_00 = BulletPool__SpawnAt(self->_projectilePool,
                                  offset.x + pos.x +
                                  fVar7 * (fVar6 * *(float *)(lVar3 + 0x50) -
                                          direction.z * *(float *)(lVar3 + 0x4c)),
                                  offset.y + pos.y +
                                  fVar7 * (direction.z * *(float *)(lVar3 + 0x48) -
                                          fVar4 * *(float *)(lVar3 + 0x50)),
                                  (Weapon *)self,index,NULL)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (bVar2) {
      return NULL;
    }
    if (self_00 != NULL) {
      fVar7 = (float)(*self_00->klass->vt_get_ProjectileSpeed)
                               (self_00,self_00->klass->mi_get_ProjectileSpeed);
      fVar5 = (float)func_0x07bc5d20(fVar6,fVar4);
      self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar5 * 57.29578 * 0.017453292;
      value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      if (self_01 != NULL) {
        Transform__set_rotation(self_01,value,NULL);
        (*self_00->klass->vt_SetNullTarget)(self_00,self_00->klass->mi_SetNullTarget);
        velocity.y = fVar6 * fVar7;
        velocity.x = fVar4 * fVar7;
        ArcadeSprite__setVelocity((ArcadeSprite *)self_00,velocity,NULL);
        if (self_00->body != NULL) {
          self_02 = self_00->body->_transform;
          if (self_02 == NULL) goto LAB_07b3d33c;
          ArcadeTransform__ForceFullReupdate(self_02,NULL);
        }
        return self_00;
      }
    }
  }
LAB_07b3d33c:
  throw_null();
}
//@@ 07b3d354 Wilson.Objects.Weapons.StormBolter$$FireInDirection
void StormBolter__FireInDirection
               (StormBolter *self,int pose,float volleyDuration,void *a3)
{
  void *self_00;
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  puVar1 = (undefined8 *)(ulong)(uint)pose;
  self_00 = (void *)object_new(___c__DisplayClass37_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    uVar2 = puVar1[2];
    uVar4 = puVar1[1];
    uVar3 = *puVar1;
    *(float *)((long)self_00 + 0x30) = volleyDuration;
    *(undefined8 *)((long)self_00 + 0x28) = uVar2;
    *(undefined8 *)((long)self_00 + 0x20) = uVar4;
    *(undefined8 *)((long)self_00 + 0x18) = uVar3;
    __c__DisplayClass37_0___FireInDirection_g__DoFireInDirection_0(self_00,0,0.0,a3);
    return;
  }
  throw_null();
}
//@@ 07b3cf44 Wilson.Objects.Weapons.StormBolter$$FireRoundVolley
void StormBolter__FireRoundVolley
               (StormBolter *self,bool skipTriggers,void *a2)
{
  void *self_00;
  Array_StormBolter_Pose *pAVar1;
  self_00 = (void *)object_new(___c__DisplayClass38_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pAVar1 = self->firingPatternAndOffset;
    *(bool *)((long)self_00 + 0x18) = skipTriggers;
    *(undefined4 *)((long)self_00 + 0x1c) = 0;
    if (pAVar1 != NULL) {
      func_0x07bc569c();
      return;
    }
  }
  throw_null();
}
//@@ 07b3d6d4 Wilson.Objects.Weapons.StormBolter$$Cleanup
void StormBolter__Cleanup(StormBolter *self,void *a1)
{
  if (self->lastShotDirection != NULL) {
    Timer__Cancel(self->lastShotDirection,NULL);
  }
  if (self->lastVolleyTimer != NULL) {
    Timer__Cancel(self->lastVolleyTimer,NULL);
  }
  if (self->firstFireTimer != NULL) {
    Timer__Cancel(self->firstFireTimer,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b3cbe8 Wilson.Objects.Weapons.StormBolter$$RunInitialFire
void StormBolter__RunInitialFire(StormBolter *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float duration;
  if ((bRam0000000008651ae0 & 1) == 0) {
    bRam0000000008651ae0 = 1;
    a1 = extraout_x1;
  }
  duration = self->firstFireDelayMS;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI__RunInitialFire_b__40_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->firstFireTimer = pVVar1;
  return;
}
//@@ 07b3d71c Wilson.Objects.Weapons.StormBolter$$.ctor
void StormBolter___ctor(StormBolter *self,void *a1)
{
  uint uVar1;
  int iVar2;
  Weapon_c *pVVar3;
  Array_StormBolter_Pose *pAVar4;
  pAVar4 = (Array_StormBolter_Pose *)func_0x03688194(_Pose___TypeInfo,4);
  if (pAVar4 != NULL) {
    uVar1 = pAVar4->length;
    if (uVar1 != 0) {
      *(undefined8 *)&pAVar4->items[0].projectileDirection.z = 0x3e80000000000000;
      pAVar4->items[0].projectileDirection.x = 1.0;
      pAVar4->items[0].projectileDirection.y = 1.0;
      pAVar4->items[0].projectileFiringOffset.y = 0.45;
      pAVar4->items[0].projectileFiringOffset.z = 0.0;
      if (uVar1 != 1) {
        pAVar4->items[1].projectileFiringOffset.y = 0.0;
        pAVar4->items[1].projectileFiringOffset.z = 0.0;
        *(undefined8 *)&pAVar4->items[1].projectileDirection.z = 0x3e80000000000000;
        pAVar4->items[1].projectileDirection.x = 1.0;
        pAVar4->items[1].projectileDirection.y = -1.0;
        if (2 < uVar1) {
          pAVar4->items[2].projectileFiringOffset.y = 0.0;
          pAVar4->items[2].projectileFiringOffset.z = 0.0;
          *(undefined8 *)&pAVar4->items[2].projectileDirection.z = 0xbe80000000000000;
          pAVar4->items[2].projectileDirection.x = -1.0;
          pAVar4->items[2].projectileDirection.y = -1.0;
          if (uVar1 != 3) {
            pAVar4->items[3].projectileFiringOffset.y = 0.45;
            pAVar4->items[3].projectileFiringOffset.z = 0.0;
            *(undefined8 *)&pAVar4->items[3].projectileDirection.z = 0xbe80000000000000;
            pAVar4->items[3].projectileDirection.x = -1.0;
            pAVar4->items[3].projectileDirection.y = 1.0;
            self->firingPatternAndOffset = pAVar4;
            pVVar3 = Weapon_TypeInfo;
            self->repeatIntervalReductionPerAttack = 0x19;
            self->maxRepeatIntervalReduction = 100;
            iVar2 = *(int *)&pVVar3->field_0xe4;
            self->barrelSpacing = 0.0416;
            self->directionVolleyCooldownMS = 25.0;
            self->ExplosionRadius = 8.0;
            self->ProjectileScaleMax = 1.125;
            self->firstFireDelayMS = 1000.0;
            self->BoltRadius = 8.0;
            if (iVar2 == 0) {
            }
            Weapon___ctor((Weapon *)self,NULL);
            return;
          }
        }
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 07b3d850 Wilson.Objects.Weapons.StormBolter$$<RunInitialFire>b__40_0
void StormBolter___RunInitialFire_b__40_0(StormBolter *self,void *a1)
{
  void *a1_00;
  float fVar1;
  self->firstFireTimer = NULL;
  fVar1 = StormBolter__GetFiringInterval(self,a1_00);
  self->_lastFiringInterval = fVar1;
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 07b2a1cc Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileGravity
float BrazierStaffWeapon__get_ProjectileGravity
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileGravity;
}
//@@ 07b2a1d4 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileGravity
void BrazierStaffWeapon__set_ProjectileGravity
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ProjectileGravity = value;
  return;
}
//@@ 07b2a1dc Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileColliderRadius
float BrazierStaffWeapon__get_ProjectileColliderRadius
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileColliderRadius;
}
//@@ 07b2a1e4 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileColliderRadius
void BrazierStaffWeapon__set_ProjectileColliderRadius
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ProjectileColliderRadius = value;
  return;
}
//@@ 07b2a1ec Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileColliderOffset
Unity_Mathematics_float2
BrazierStaffWeapon__get_ProjectileColliderOffset
          (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileColliderOffset;
}
//@@ 07b2a1f8 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileColliderOffset
void BrazierStaffWeapon__set_ProjectileColliderOffset
               (BrazierStaffWeapon *self,Unity_Mathematics_float2 value,
               void *a2)
{
  (self->ProjectileColliderOffset).x = value.x;
  (self->ProjectileColliderOffset).y = value.y;
  return;
}
//@@ 07b2a204 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ExplosionRadius
float BrazierStaffWeapon__get_ExplosionRadius
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ExplosionRadius;
}
//@@ 07b2a20c Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ExplosionRadius
void BrazierStaffWeapon__set_ExplosionRadius
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ExplosionRadius = value;
  return;
}
//@@ 07b2a214 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningStatusMoveSpeedChange
float BrazierStaffWeapon__get_BurningStatusMoveSpeedChange
                (BrazierStaffWeapon *self,void *a1)
{
  return self->BurningStatusMoveSpeedChange;
}
//@@ 07b2a21c Wilson.Objects.Weapons.BrazierStaffWeapon$$set_BurningStatusMoveSpeedChange
void BrazierStaffWeapon__set_BurningStatusMoveSpeedChange
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->BurningStatusMoveSpeedChange = value;
  return;
}
//@@ 07b2a224 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningDuration
float BrazierStaffWeapon__get_BurningDuration
                (BrazierStaffWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 07b2a234 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningDamage
float BrazierStaffWeapon__get_BurningDamage
                (BrazierStaffWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 07b2a244 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileOriginYOffset
float BrazierStaffWeapon__get_ProjectileOriginYOffset
                (BrazierStaffWeapon *self,void *a1)
{
  return 0.3;
}
//@@ 07b2a250 Wilson.Objects.Weapons.BrazierStaffWeapon$$InitWeapon
void BrazierStaffWeapon__InitWeapon
               (BrazierStaffWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x1784;
  return;
}
//@@ 07b2a270 Wilson.Objects.Weapons.BrazierStaffWeapon$$SetVisible
void BrazierStaffWeapon__SetVisible
               (BrazierStaffWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b2a380:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b2a380;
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
          goto LAB_07b2a380;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b2a384 Wilson.Objects.Weapons.BrazierStaffWeapon$$DealDamage
void BrazierStaffWeapon__DealDamage
               (BrazierStaffWeapon *self,void *other,void *a2)
{
  void *a2_00;
  a2_00 = NULL;
  Weapon__DealDamage((Weapon *)self,other,NULL);
  BrazierStaffWeapon__ApplyBurningStatusEffect(self,other,a2_00);
  return;
}
//@@ 07b2a5c0 Wilson.Objects.Weapons.BrazierStaffWeapon$$PArea
float BrazierStaffWeapon__PArea(BrazierStaffWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PAreaFinal)(0x3fa66666,pVVar1,pVVar1->klass->mi_PAreaFinal);
    a1 = extraout_x1;
    if (self->_currentWeaponData != NULL) {
      return extraout_s0 * self->_currentWeaponData->area;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b2a3b0 Wilson.Objects.Weapons.BrazierStaffWeapon$$ApplyBurningStatusEffect
void BrazierStaffWeapon__ApplyBurningStatusEffect
               (BrazierStaffWeapon *self,void *other,void *a2)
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
          goto LAB_07b2a480;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_07b2a480:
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
          goto LAB_07b2a4ec;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_07b2a4ec:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      totalDotDamage =
           (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
      speedChange = self->BurningStatusMoveSpeedChange;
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
//@@ 07b2a604 Wilson.Objects.Weapons.BrazierStaffWeapon$$FireOneProjectile
Projectile *
BrazierStaffWeapon__FireOneProjectile
          (BrazierStaffWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 07b2a688 Wilson.Objects.Weapons.BrazierStaffWeapon$$GetProjectileAngle
int BrazierStaffWeapon__GetProjectileAngle(BrazierStaffWeapon *self,void *a1)
{
  bool bVar1;
  int extraout_w0;
  int iVar2;
  void *list;
  void *a1_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  void *pvStack_58;
  long alStack_50 [2];
  pvStack_58 = NULL;
  alStack_50[0] = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (self->_queuedFiringParameters != NULL) {
    bVar1 = Queue_object___TryDequeue
                      (self->_queuedFiringParameters,alStack_50,
                       _MI_Queue_BrazierStaffWeapon_FiringParameter__TryDequeue__);
    if (bVar1) {
      if (alStack_50[0] != 0) {
        fVar5 = *(float *)(alStack_50[0] + 0x10);
        fVar3 = Random__Range(-self->maxRandomAngle,self->maxRandomAngle,NULL);
        if (alStack_50[0] != 0) {
          fVar6 = *(float *)(alStack_50[0] + 0x14);
          fVar4 = Random__Range(-self->maxRandomVelocity,self->maxRandomVelocity,NULL);
          alStack_50[1] = 0;
          ValueTuple_float__float____ctor
                    ((int)(alStack_50 + 1),fVar5 + fVar3,fVar6 + fVar4,
                     _MI_ValueTuple_float__float___ctor__);
          return extraout_w0;
        }
      }
    }
    else {
      list = Enumerable__ToList_object_
                       (self->projectileParameters,_MI_ToList_BrazierStaffWeapon_FiringParameter___)
      ;
      Extensions__Shuffle_object_(list,_MI_Shuffle_BrazierStaffWeapon_FiringParameter___);
      if (list != NULL) {
        List_object___GetEnumerator
                  (list,_MI_List_BrazierStaffWeapon_FiringParameter__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_68,
                             _MI_Enumerator_BrazierStaffWeapon_FiringParameter__MoveNext__);
          if (!bVar1) {
            Enumerator_object___Dispose
                      ((int)&uStack_68,_MI_Enumerator_BrazierStaffWeapon_FiringParameter__Dispose__)
            ;
            iVar2 = BrazierStaffWeapon__GetProjectileAngle(self,a1_00);
            return iVar2;
          }
          if (self->_queuedFiringParameters == NULL) break;
          Queue_object___Enqueue
                    (self->_queuedFiringParameters,pvStack_58,
                     _MI_Queue_BrazierStaffWeapon_FiringParameter__Enqueue__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07b2a8dc Wilson.Objects.Weapons.BrazierStaffWeapon$$.ctor
void BrazierStaffWeapon___ctor(BrazierStaffWeapon *self,void *a1)
{
  Array_BrazierStaffWeapon_FiringParameter *pAVar1;
  BrazierStaffWeapon_FiringParameter *self_00;
  long lVar2;
  System_Collections_Generic_Queue_T_ *self_01;
  undefined8 uVar3;
  pAVar1 = (Array_BrazierStaffWeapon_FiringParameter *)
           func_0x03688194(_FiringParameter___TypeInfo,1);
  self_00 = (BrazierStaffWeapon_FiringParameter *)object_new(_FiringParameter_TypeInfo);
  self_00->Angle = 25.0;
  self_00->VelocityMultiplier = 1.0;
  Object___ctor(self_00,NULL);
  self_00->Angle = 25.0;
  self_00->VelocityMultiplier = 1.0;
  if (pAVar1 == NULL) {
    throw_null();
  }
  lVar2 = func_0x03688228(self_00,*(undefined8 *)(*(long *)pAVar1 + 0x40));
  if (lVar2 == 0) {
    uVar3 = func_0x03688374();
    throw_exc(uVar3,0);
  }
  if (pAVar1->length != 0) {
    pAVar1->items[0] = self_00;
    self->projectileParameters = pAVar1;
    uVar3 = _Queue_BrazierStaffWeapon_FiringParameter__TypeInfo;
    self->ProjectileGravity = 6.25;
    self->ProjectileColliderRadius = 12.0;
    self->ExplosionRadius = 10.0;
    self->BurningStatusMoveSpeedChange = 0.5;
    self_01 = (System_Collections_Generic_Queue_T_ *)object_new(uVar3);
    Queue_object____ctor(self_01,_MI_Queue_BrazierStaffWeapon_FiringParameter___ctor__);
    self->_queuedFiringParameters = self_01;
    if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    }
    Weapon___ctor((Weapon *)self,NULL);
    return;
  }
  throw_range();
}
//@@ 07b43a9c Wilson.Objects.Weapons.WhirlwindAxesWeapon$$get_CustomWorldBounds
ArcadeBodyBounds *
WhirlwindAxesWeapon__get_CustomWorldBounds
          (WhirlwindAxesWeapon *self,void *a1)
{
  return self->CustomWorldBounds;
}
//@@ 07b43aa4 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$set_CustomWorldBounds
void WhirlwindAxesWeapon__set_CustomWorldBounds
               (WhirlwindAxesWeapon *self,ArcadeBodyBounds *value,void *a2)
{
  self->CustomWorldBounds = value;
  return;
}
//@@ 07b43ab4 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$OnStart
void WhirlwindAxesWeapon__OnStart(WhirlwindAxesWeapon *self,void *a1)
{
  char cVar1;
  PhysicsGroup *object2;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  ulong uVar2;
  WeaponData *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysics *pAVar5;
  Factory *self_02;
  BulletPool *object1;
  Newtonsoft_Json_Linq_JToken *pNStack_38;
  pNStack_38 = NULL;
  Weapon__OnStart((Weapon *)self,NULL);
  cVar1 = cRam000000000862ed14;
  self->_explosionType = 0x177b;
  if (cVar1 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar4 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar4 != NULL) && (pAVar5 = pPVar4->physics, pAVar5 != NULL))
     && (self->_gameMan != NULL)) {
    self_02 = (Factory *)pAVar5->add;
    object1 = self->_projectilePool;
    object2 = GameManager__get_PlayerGroup(self->_gameMan,NULL);
    self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (self_00,self,(int)self->klass->mi_OnBulletOverlapsPlayer,NULL);
    if ((self_02 != NULL) &&
       (self_01 = Factory__overlap(self_02,object1,object2,self_00,NULL,
                                   NULL,NULL), self_01 != NULL))
    {
      Collider__setName(self_01,_STR__WhirlwindAxes_Player_,NULL);
      uVar2 = (*self->klass->vt_GetDataForLevel)
                        (self,&UNK_0000177b,0,&pNStack_38,0,self->klass->mi_GetDataForLevel);
      if ((uVar2 & 1) != 0) {
        if (pNStack_38 == NULL) goto LAB_07b43c40;
        pVVar3 = JToken__ToObject_object_(pNStack_38,_MI_ToObject_WeaponData___);
        self->_chainLightningWeaponData = pVVar3;
      }
      return;
    }
  }
LAB_07b43c40:
  throw_null();
}
//@@ 07b43c44 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$InitWeapon
void WhirlwindAxesWeapon__InitWeapon
               (WhirlwindAxesWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  ArcadeBodyBounds *self_00;
  void *a1;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self_00 = (ArcadeBodyBounds *)object_new(ArcadeBodyBounds_TypeInfo);
  ArcadeBodyBounds___ctor(self_00,NULL);
  self->CustomWorldBounds = self_00;
  WhirlwindAxesWeapon__UpdateCollisionBounds(self,a1);
  return;
}
//@@ 07b43e1c Wilson.Objects.Weapons.WhirlwindAxesWeapon$$InternalUpdate
void WhirlwindAxesWeapon__InternalUpdate(WhirlwindAxesWeapon *self,void *a1)
{
  WhirlwindAxesWeapon__UpdateCollisionBounds(self,a1);
  Weapon__InternalUpdate((Weapon *)self,NULL);
  return;
}
//@@ 07b43e38 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$SetVisible
void WhirlwindAxesWeapon__SetVisible
               (WhirlwindAxesWeapon *self,bool visible,void *a2)
{
  int iVar1;
  long *plVar2;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b43ef8:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if ((self->_spawnedProjectiles ==
             NULL) ||
           (plVar2 = List_object___get_Item
                               (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__)
           , plVar2 == NULL)) goto LAB_07b43ef8;
        (**(code **)(*plVar2 + 1000))(plVar2,*(undefined8 *)(*plVar2 + 0x3f0));
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
    if (self->_firingTimer != NULL) {
      Timer__Cancel(self->_firingTimer,NULL);
      return;
    }
  }
  return;
}
//@@ 07b43efc Wilson.Objects.Weapons.WhirlwindAxesWeapon$$PAmount
float WhirlwindAxesWeapon__PAmount(WhirlwindAxesWeapon *self,void *a1)
{
  return 2.0;
}
//@@ 07b43f04 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$PBounces
int WhirlwindAxesWeapon__PBounces(WhirlwindAxesWeapon *self,void *a1)
{
  return 1;
}
//@@ 07b43f0c Wilson.Objects.Weapons.WhirlwindAxesWeapon$$SecondaryPAmount
float WhirlwindAxesWeapon__SecondaryPAmount
                (WhirlwindAxesWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PAmount)(pVVar1,pVVar1->klass->mi_PAmount);
    if (self->_chainLightningWeaponData != NULL) {
      fVar2 = fVar2 + (float)self->_chainLightningWeaponData->amount;
      fVar3 = (float)self->maxJumps;
      if (fVar2 < fVar3) {
        fVar4 = self->baseJumpChance;
        do {
          pVVar1 = self->Owner;
          if (pVVar1 == NULL)
          goto LAB_07b43fe4;
          fVar3 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
          fVar3 = Random__Range(0.0,fVar3,NULL);
          if (fVar3 <= fVar4) {
            fVar3 = (float)self->maxJumps;
            break;
          }
          fVar2 = fVar2 + 1.0;
          fVar3 = (float)self->maxJumps;
          fVar4 = fVar4 + self->baseJumpChance * self->jumpChanceReductionPercentage;
        } while (fVar2 < fVar3);
      }
      if (fVar2 <= fVar3 && (uint)ABS(fVar2) < 0x7f800001) {
        fVar3 = fVar2;
      }
      return fVar3;
    }
  }
LAB_07b43fe4:
  throw_null();
}
//@@ 07b43fe8 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$SecondaryPPower
float WhirlwindAxesWeapon__SecondaryPPower
                (WhirlwindAxesWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_chainLightningWeaponData != NULL) {
      return fVar1 * self->_chainLightningWeaponData->power;
    }
  }
  throw_null();
}
//@@ 07b4401c Wilson.Objects.Weapons.WhirlwindAxesWeapon$$get_ChainLightningInterval
float WhirlwindAxesWeapon__get_ChainLightningInterval
                (WhirlwindAxesWeapon *self,void *a1)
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
    if (self->_chainLightningWeaponData != NULL) {
      return extraout_s0 * self->_chainLightningWeaponData->interval;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b44060 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$get_ChainLightningRange
float WhirlwindAxesWeapon__get_ChainLightningRange
                (WhirlwindAxesWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PAreaFinal)(0x3f800000,pVVar1,pVVar1->klass->mi_PAreaFinal);
    a1 = extraout_x1;
    if (self->_chainLightningWeaponData != NULL) {
      return extraout_s0 * self->_chainLightningWeaponData->area;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b440a0 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$OnBulletOverlapsPlayer
bool WhirlwindAxesWeapon__OnBulletOverlapsPlayer
               (WhirlwindAxesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  WhirlwindAxesProjectile *self_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if ((bRam0000000008651b19 & 1) == 0) {
    self = (WhirlwindAxesWeapon *)
    bRam0000000008651b19 = 1;
  }
  if (first == NULL) goto LAB_07b44298;
  lVar4 = *(long *)first;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_07b4415c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b4415c:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
  self = NULL;
  if ((pUVar3 == NULL) ||
     (self = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_CharacterController___),
     self == NULL)) goto LAB_07b44298;
  if (*(char *)((long)&self[2]._currentJsonDataObject + 1) != '\0') {
    return false;
  }
  if (second == NULL) goto LAB_07b44298;
  lVar4 = *(long *)second;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_07b441dc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b441dc:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
  self = NULL;
  if (pUVar3 == NULL) goto LAB_07b44298;
  self_00 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___);
  if (self_00 == NULL) {
LAB_07b44220:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 < (byte)WhirlwindAxesProjectile_TypeInfo->field_0x130)
    goto LAB_07b44220;
    if (*(WhirlwindAxesProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)WhirlwindAxesProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        WhirlwindAxesProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    self = (WhirlwindAxesWeapon *)&UNK_00000001;
    if (self_00 == NULL) {
LAB_07b44298:
      throw_null(self);
    }
    if ((self_00->_hasBounced != false) && (self_00->_isCaught == false)) {
      WhirlwindAxesProjectile__CatchReturningAxe(self_00,NULL);
    }
  }
  return false;
}
//@@ 07b4429c Wilson.Objects.Weapons.WhirlwindAxesWeapon$$OnBulletOverlapsEnemy
bool WhirlwindAxesWeapon__OnBulletOverlapsEnemy
               (WhirlwindAxesWeapon *self,CallbackContext *context,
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
          goto LAB_07b44348;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b44348:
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
              goto LAB_07b443cc;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b443cc:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,pvVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,pvVar3,self->klass->mi_DealDamage);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b44438 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$SpawnChainLightningInstance
void WhirlwindAxesWeapon__SpawnChainLightningInstance
               (WhirlwindAxesWeapon *self,
               Unity_Mathematics_float2 startingPosition,int jumpsRemaining,float colliderRadius,
               void *a4)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  EnemyController *self_00;
  UnityEngine_Transform *pUVar4;
  EnemyController *self_01;
  void *a1;
  void *a3;
  void *a1_00;
  void *a3_00;
  GameManager *pVVar5;
  ArcadeTransform *pAVar6;
  Stage *pVVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 UVar13;
  UnityEngine_Vector3 UVar14;
  if (self->_targetEnemies != NULL) {
    HashSet_object___Clear(self->_targetEnemies,_MI_HashSet_EnemyController__Clear__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != NULL) {
      pVVar7 = pVVar5->_stage;
      UVar14 = VectorUtils__ToVector3(startingPosition,NULL);
      fVar8 = WhirlwindAxesWeapon__get_ChainLightningRange(self,a1);
      if (pVVar7 != NULL) {
        self_00 = Stage__FindClosestEnemy(pVVar7,UVar14,true,fVar8,NULL,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
        if (!bVar1) {
          return;
        }
        if ((self_00 != NULL) &&
           (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
           pUVar4 != NULL)) {
          UVar14 = Transform__get_position(pUVar4,NULL);
          UVar12 = float2__op_Implicit(UVar14._0_8_,NULL);
          if (self_00->body != NULL) {
            pAVar6 = self_00->body->_transform;
            if (pAVar6 == NULL) goto LAB_07b448f8;
            (pAVar6->position).x = UVar12.x;
            (pAVar6->position).y = UVar12.y;
          }
          if (cRam00000000086360fd == '\0') {
            cRam00000000086360fd = '\x01';
          }
          fVar11 = UVar12.x - startingPosition.x;
          fVar8 = UVar12.y - startingPosition.y;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar9 = fVar11 * fVar11 + fVar8 * fVar8;
          fVar10 = 1.0 / SQRT(fVar9);
          fVar11 = fVar11 * fVar10;
          fVar8 = fVar8 * fVar10;
          if (fVar9 <= 1.1754944e-38) {
            fVar8 = 0.0;
            fVar11 = 0.0;
          }
          if (self->_targetEnemies != NULL) {
            HashSet_object___Add(self->_targetEnemies,self_00,_MI_HashSet_EnemyController__Add__);
            pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
            if (pUVar4 != NULL) {
              UVar14 = Transform__get_position(pUVar4,NULL);
              UVar12 = float2__op_Implicit(UVar14._0_8_,NULL);
              if (self_00->body != NULL) {
                pAVar6 = self_00->body->_transform;
                if (pAVar6 == NULL) goto LAB_07b448f8;
                pAVar6->position = UVar12;
              }
              UVar13.x = startingPosition.x + fVar11 * colliderRadius;
              UVar13.y = startingPosition.y + fVar8 * colliderRadius;
              WhirlwindAxesWeapon__SpawnChainLightningProjectile(self,UVar13,UVar12,a3);
              fVar8 = (float)(*self->klass->vt_SecondaryPPower)
                                       (self,self->klass->mi_SecondaryPPower);
              self_00->lastDamageTaken = fVar8;
              iVar2 = Weapon__get_DamageType
                                ((Weapon *)self,NULL);
              (*self_00->klass->vt_GetDamaged)
                        (fVar8,0x3f800000,self_00,1,0,1,iVar2,self_00->klass->mi_GetDamaged);
              Weapon__TrackDamage((Weapon *)self,
                                  self_00->lastDamageTaken,NULL);
              fVar11 = (float)(*self->klass->vt_SecondaryPAmount)
                                        (self,self->klass->mi_SecondaryPAmount);
              if (fVar11 <= 1.0) {
                return;
              }
              iVar2 = 2;
              while (pVVar5 = GM_TypeInfo->statics->Core,
                    pVVar5 != NULL) {
                pVVar7 = pVVar5->_stage;
                pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
                if (pUVar4 == NULL) break;
                UVar14 = Transform__get_position(pUVar4,NULL);
                UVar12 = float2__op_Implicit(UVar14._0_8_,NULL);
                if (self_00->body != NULL) {
                  pAVar6 = self_00->body->_transform;
                  if (pAVar6 == NULL) break;
                  pAVar6->position = UVar12;
                }
                UVar14 = VectorUtils__ToVector3(UVar12,NULL);
                fVar11 = WhirlwindAxesWeapon__get_ChainLightningRange(self,a1_00);
                if (pVVar7 == NULL) break;
                self_01 = Stage__FindClosestEnemy
                                    (pVVar7,UVar14,true,fVar11,self->_targetEnemies,false,
                                     NULL);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
                if (!bVar1) {
                  return;
                }
                if (self->_targetEnemies == NULL) break;
                HashSet_object___Add
                          (self->_targetEnemies,self_01,_MI_HashSet_EnemyController__Add__);
                pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
                if (pUVar4 == NULL) break;
                UVar14 = Transform__get_position(pUVar4,NULL);
                UVar12 = float2__op_Implicit(UVar14._0_8_,NULL);
                if (self_00->body != NULL) {
                  pAVar6 = self_00->body->_transform;
                  if (pAVar6 == NULL) break;
                  (pAVar6->position).x = UVar12.x;
                  (pAVar6->position).y = UVar12.y;
                }
                if ((self_01 == NULL) ||
                   (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
                   pUVar4 == NULL)) break;
                UVar14 = Transform__get_position(pUVar4,NULL);
                UVar13 = float2__op_Implicit(UVar14._0_8_,NULL);
                if (self_01->body != NULL) {
                  pAVar6 = self_01->body->_transform;
                  if (pAVar6 == NULL) break;
                  pAVar6->position = UVar13;
                }
                WhirlwindAxesWeapon__SpawnChainLightningProjectile(self,UVar12,UVar13,a3_00);
                self_01->lastDamageTaken = fVar8;
                iVar3 = Weapon__get_DamageType
                                  ((Weapon *)self,NULL);
                (*self_01->klass->vt_GetDamaged)
                          (fVar8,0x3f800000,self_01,1,0,1,iVar3,self_01->klass->mi_GetDamaged);
                Weapon__TrackDamage((Weapon *)self,
                                    self_01->lastDamageTaken,NULL);
                fVar11 = (float)(*self->klass->vt_SecondaryPAmount)
                                          (self,self->klass->mi_SecondaryPAmount);
                fVar9 = (float)iVar2;
                iVar2 = iVar2 + 1;
                self_00 = self_01;
                if (fVar11 <= fVar9) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b448f8:
  throw_null();
}
//@@ 07b448fc Wilson.Objects.Weapons.WhirlwindAxesWeapon$$SpawnChainLightningProjectile
void WhirlwindAxesWeapon__SpawnChainLightningProjectile
               (WhirlwindAxesWeapon *self,
               Unity_Mathematics_float2 currentPosition,Unity_Mathematics_float2 targetPosition,
               void *a3)
{
  bool bVar1;
  BulletPool *pVVar2;
  void *pvVar3;
  Projectile *projectilePrefab;
  GameManager *pVVar4;
  PhaserScene *pPVar5;
  ArcadePhysicsCallback *pAVar6;
  Collider *pCVar7;
  WhirlwindAxesLightningProjectile *self_00;
  int capacity;
  Factory *pFVar8;
  PhysicsGroup *pPVar9;
  pVVar2 = self->_secondaryPool;
  if (pVVar2 == NULL) {
    if (self->_dataManager == NULL) goto LAB_07b44ca0;
    pvVar3 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
    pvVar3 = CollectionExtensions__GetValueOrDefault_Int32Enum__object_
                       (pvVar3,0x177b,_MI_GetValueOrDefault_WeaponType__List_WeaponData____);
    if (pvVar3 == NULL) {
      capacity = 100;
    }
    else {
      pvVar3 = Enumerable__FirstOrDefault_object_(pvVar3,_MI_FirstOrDefault_WeaponData___);
      capacity = 100;
      if (pvVar3 != NULL) {
        capacity = 100;
        if ((*(ulong *)((long)pvVar3 + 0xbc) & 0xff) != 0) {
          capacity = (int)(*(ulong *)((long)pvVar3 + 0xbc) >> 0x20);
        }
      }
    }
    if (self->_projectileFactory == NULL)
    goto LAB_07b44ca0;
    projectilePrefab =
         ProjectileFactory__GetProjectilePrefab
                   (self->_projectileFactory,self->_explosionType,NULL);
    pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar2,projectilePrefab,capacity,NULL);
    if (pVVar2 == NULL) goto LAB_07b44ca0;
    pVVar2->UpperLimit = capacity;
    self->_secondaryPool = pVVar2;
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((((pVVar4 == NULL) ||
         (pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 == NULL)) ||
        (pPVar5->physics == NULL)) ||
       (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 == NULL
       )) goto LAB_07b44ca0;
    pFVar8 = (Factory *)pPVar5->physics->add;
    pVVar2 = self->_secondaryPool;
    pPVar9 = pVVar4->Enemies;
    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar6,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemy,NULL);
    if ((pFVar8 == NULL) ||
       (pCVar7 = Factory__overlap(pFVar8,pVVar2,pPVar9,pAVar6,NULL,
                                  NULL,NULL), pCVar7 == NULL))
    goto LAB_07b44ca0;
    Collider__setName(pCVar7,_STR__WhirlwindAxesLightning_Enemies_,NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if (((pVVar4 == NULL) ||
        ((pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 == NULL ||
         (pPVar5->physics == NULL)))) ||
       (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 == NULL
       )) goto LAB_07b44ca0;
    pFVar8 = (Factory *)pPVar5->physics->add;
    pVVar2 = self->_secondaryPool;
    pPVar9 = GameManager__get_Destructibles(pVVar4,NULL);
    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar6,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
    if ((pFVar8 == NULL) ||
       (pCVar7 = Factory__overlap(pFVar8,pVVar2,pPVar9,pAVar6,NULL,
                                  NULL,NULL), pCVar7 == NULL))
    goto LAB_07b44ca0;
    Collider__setName(pCVar7,_STR__WhirlwindAxesLightning_Destructibles_,NULL);
    pVVar2 = self->_secondaryPool;
    if (pVVar2 == NULL) goto LAB_07b44ca0;
  }
  self_00 = (WhirlwindAxesLightningProjectile *)
            BulletPool__SpawnAt(pVVar2,currentPosition,
                                (Weapon *)self,0,NULL);
  if (self_00 != NULL) {
    if (((byte)self_00->klass->field_0x130 <
         (byte)WhirlwindAxesLightningProjectile_TypeInfo->field_0x130) ||
       (*(WhirlwindAxesLightningProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)WhirlwindAxesLightningProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        WhirlwindAxesLightningProjectile_TypeInfo)) {
      throw_cast(self_00);
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self_00 != NULL) {
    WhirlwindAxesLightningProjectile__SetChainTargetPosition(self_00,targetPosition,NULL);
    return;
  }
LAB_07b44ca0:
  throw_null();
}
//@@ 07b44cac Wilson.Objects.Weapons.WhirlwindAxesWeapon$$OnSecondaryBulletOverlapsEnemy
bool WhirlwindAxesWeapon__OnSecondaryBulletOverlapsEnemy
               (WhirlwindAxesWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  return false;
}
//@@ 07b44cb4 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$GetFiringAnimation
int WhirlwindAxesWeapon__GetFiringAnimation
              (WhirlwindAxesWeapon *self,void *a1)
{
  return 2;
}
//@@ 07b43cd0 Wilson.Objects.Weapons.WhirlwindAxesWeapon$$UpdateCollisionBounds
void WhirlwindAxesWeapon__UpdateCollisionBounds
               (WhirlwindAxesWeapon *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  GM_static *pVVar3;
  ArcadeBodyBounds *pAVar4;
  ArcadeBodyBounds *pAVar5;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pAVar4 = self->CustomWorldBounds;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pAVar4 != NULL)) {
      pVVar3 = GM_TypeInfo->statics;
      pAVar4->width = *(float *)(pPVar2->_renderer + 0x10);
      pVVar1 = pVVar3->Core;
      if (pVVar1 != NULL) {
        pAVar4 = self->CustomWorldBounds;
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL))
           && (pAVar4 != NULL)) {
          pVVar1 = GM_TypeInfo->statics->Core;
          pAVar4->height = *(float *)(pPVar2->_renderer + 0x14) * 4.0;
          if (pVVar1 != NULL) {
            pAVar4 = self->CustomWorldBounds;
            pPVar2 = GameManager__get_scene(pVVar1,NULL);
            if (((pPVar2 != NULL) &&
                (pPVar2->_renderer != NULL)) &&
               ((pAVar5 = self->CustomWorldBounds, pAVar5 != NULL &&
                (pAVar4 != NULL)))) {
              pVVar1 = GM_TypeInfo->statics->Core;
              pAVar4->x = *(float *)(pPVar2->_renderer + 0x34) + pAVar5->width * -0.5;
              if ((((pVVar1 != NULL) &&
                   (pPVar2 = GameManager__get_scene(pVVar1,NULL),
                   pPVar2 != NULL)) &&
                  (pPVar2->_renderer != NULL)) &&
                 (self->CustomWorldBounds != NULL)) {
                pAVar5->y = *(float *)(pPVar2->_renderer + 0x38) +
                            self->CustomWorldBounds->height * -0.5;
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
//@@ 07b44cbc Wilson.Objects.Weapons.WhirlwindAxesWeapon$$.ctor
void WhirlwindAxesWeapon___ctor(WhirlwindAxesWeapon *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651b1e & 1) == 0) {
    bRam0000000008651b1e = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_EnemyController__TypeInfo;
  self->maxJumps = 10;
  self->_spinDuration = 0.5;
  self->returnSpeedMultiplier = 1.1;
  self->baseJumpChance = 0.5;
  self->jumpChanceReductionPercentage = 0.3;
  self->OutboundAcceleration = 1;
  self->ReturnAcceleration = 1;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->_targetEnemies = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07397468 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_ProjectileOffset
UnityEngine_Vector2
BladeOfTheHighHeavensWeapon__get_ProjectileOffset
          (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_projectileOffset;
}
//@@ 07397474 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_StartRotation
float BladeOfTheHighHeavensWeapon__get_StartRotation
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_startRotation;
}
//@@ 0739747c Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_RotationAmount
float BladeOfTheHighHeavensWeapon__get_RotationAmount
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_rotationAmount;
}
//@@ 07397484 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_BaseColliderDistance
float BladeOfTheHighHeavensWeapon__get_BaseColliderDistance
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_baseColliderDistance;
}
//@@ 0739748c Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_BaseColliderSize
float BladeOfTheHighHeavensWeapon__get_BaseColliderSize
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_baseColliderSize;
}
//@@ 07397494 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_SpriteOffset
float BladeOfTheHighHeavensWeapon__get_SpriteOffset
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_distanceOffset;
}
//@@ 0739749c Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_SourDamageMultiplier
float BladeOfTheHighHeavensWeapon__get_SourDamageMultiplier
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_sourDamageMultiplier;
}
//@@ 073974a4 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_ScaleMultiplier
float BladeOfTheHighHeavensWeapon__get_ScaleMultiplier
                (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_scaleMultiplier;
}
//@@ 073974ac Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$get_DisableColliderFrame
int BladeOfTheHighHeavensWeapon__get_DisableColliderFrame
              (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  return self->_disableColliderFrame;
}
//@@ 073974b4 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$InitWeapon
void BladeOfTheHighHeavensWeapon__InitWeapon
               (BladeOfTheHighHeavensWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_enemiesKilled = 0;
  self->CanCrit = true;
  return;
}
//@@ 073974d8 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$SetVisible
void BladeOfTheHighHeavensWeapon__SetVisible
               (BladeOfTheHighHeavensWeapon *self,bool visible,void *a2)
{
  int iVar1;
  long *plVar2;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07397598:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if ((self->_spawnedProjectiles ==
             NULL) ||
           (plVar2 = List_object___get_Item
                               (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__)
           , plVar2 == NULL)) goto LAB_07397598;
        (**(code **)(*plVar2 + 1000))(plVar2,*(undefined8 *)(*plVar2 + 0x3f0));
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
    if (self->_firingTimer != NULL) {
      Timer__Cancel(self->_firingTimer,NULL);
      return;
    }
  }
  return;
}
//@@ 0739759c Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$Fire
void BladeOfTheHighHeavensWeapon__Fire
               (BladeOfTheHighHeavensWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UVar4 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar4.x,UVar4.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  if (self->_cooldownStart == 0) {
    fVar3 = self->_lastFiringInterval;
    fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar3 - fVar2)) {
      fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar2;
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    }
  }
  else if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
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
//@@ 073976bc Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$TriggerNextProjectile
void BladeOfTheHighHeavensWeapon__TriggerNextProjectile
               (BladeOfTheHighHeavensWeapon *self,int lastIndex,void *a2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  fVar2 = fVar2 + fVar2;
  fVar3 = (float)(lastIndex + 1);
  if (fVar3 < fVar2) {
    UVar4 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar4.x,UVar4.y,self,lastIndex + 1,self->_targetTransform,0,
               self->klass->mi_FireOneProjectile);
  }
  if (self->_isLevelUpFire == false) {
    iVar1 = -0x80000000;
    if (fVar2 * 0.5 != INFINITY) {
      iVar1 = (int)(fVar2 * 0.5);
    }
    if (((iVar1 == lastIndex) && (self->_cooldownStart == 1)) ||
       ((fVar2 <= fVar3 && (self->_cooldownStart == 2)))) {
      fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar2;
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
      return;
    }
  }
  else {
    self->_isLevelUpFire = false;
  }
  return;
}
//@@ 073977c0 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$LevelUp
bool BladeOfTheHighHeavensWeapon__LevelUp
               (BladeOfTheHighHeavensWeapon *self,bool skipFire,void *a2)
{
  bool bVar1;
  bVar1 = Weapon__LevelUp((Weapon *)self,skipFire,NULL);
  if (bVar1) {
    self->_isLevelUpFire = true;
  }
  return bVar1;
}
//@@ 073977e8 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$UpdateEnemiesKilled
void BladeOfTheHighHeavensWeapon__UpdateEnemiesKilled
               (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  int iVar1;
  uint uVar2;
  CharacterController *target;
  Array_int *pAVar3;
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam000000000864e2f5 & 1) == 0) {
    auVar6 = init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e2f5 = 1;
  }
  pAVar3 = self->_killThreshold;
  iVar1 = self->_enemiesKilled + 1;
  self->_enemiesKilled = iVar1;
  if (pAVar3 == NULL) {
    throw_null(auVar6._0_8_,auVar6._8_8_);
  }
  uVar2 = pAVar3->length;
  if (0 < (int)uVar2) {
    uVar4 = 0;
    do {
      if (uVar2 == uVar4) {
        throw_range();
      }
      if (iVar1 == pAVar3->items[(int)uVar4]) {
        target = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        fVar5 = self->_blessedDuration;
        if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        BlessedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_40,fVar5 * 1000.0,0.1,
                   NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_60._8_8_ = auStack_40._8_8_;
        auStack_60._0_8_ = auStack_40._0_8_;
        auStack_60._24_8_ = auStack_40._24_8_;
        auStack_60._16_8_ = auStack_40._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (target,self,(StatusEffectData *)auStack_60,
                   NULL,false,NULL);
        return;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
  }
  return;
}
//@@ 07397920 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$TryGetCrit
bool BladeOfTheHighHeavensWeapon__TryGetCrit
               (BladeOfTheHighHeavensWeapon *self,void *critMulti,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bVar1 = self->CanCrit;
  *(undefined4 *)critMulti = 0x3f800000;
  if (bVar1 == false) {
    bVar1 = false;
  }
  else {
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    fVar4 = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
LAB_07397a74:
      throw_null();
    }
    fVar5 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    fVar6 = 1.0;
    if (fVar3 < fVar4 * fVar5) {
      if (self->_currentWeaponData == NULL)
      goto LAB_07397a74;
      fVar6 = self->_currentWeaponData->critMul;
      if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar6 = fVar6 * ArcanaManager_TypeInfo->statics->CritMul;
    }
    *(float *)critMulti = fVar6;
    if (cRam000000000862edd9 == '\0') {
      cRam000000000862edd9 = '\x01';
    }
    fVar3 = ABS(fVar6);
    if (fVar3 <= 1.0) {
      fVar3 = 1.0;
    }
    fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
    fVar4 = fVar3 * 1e-06;
    if (fVar3 * 1e-06 <= fVar5) {
      fVar4 = fVar5;
    }
    bVar1 = fVar4 <= ABS(1.0 - fVar6);
  }
  return bVar1;
}
//@@ 07397a78 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$ApplyBattleShock
void BladeOfTheHighHeavensWeapon__ApplyBattleShock
               (BladeOfTheHighHeavensWeapon *self,
               EnemyController *enemy,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  fVar3 = self->_battleshockDuration;
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
    if (*(int *)&BattleShockedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BattleShockedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,fVar3 * 1000.0 * fVar2,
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
    return;
  }
  throw_null();
}
//@@ 07397b74 Wilson.Objects.Weapons.BladeOfTheHighHeavensWeapon$$.ctor
void BladeOfTheHighHeavensWeapon___ctor
               (BladeOfTheHighHeavensWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e2f8 & 1) == 0) {
    bRam000000000864e2f8 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_blessedDuration = 5.0;
  self->_battleshockDuration = 3.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_rotationAmount = 75.0;
  self->_sourDamageMultiplier = 0.5;
  self->_distanceFromOffset = 0.5;
  self->_startRotation = 25.0;
  self->_distanceOffset = 0.5;
  self->_scaleMultiplier = 0.5;
  self->_baseColliderDistance = 0.24;
  self->_baseColliderSize = 30.0;
  self->_disableColliderFrame = 0xb;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b1b68 Wilson.Objects.Weapons.LasgunWeapon$$get_ShouldSpawnGuardsmen
bool LasgunWeapon__get_ShouldSpawnGuardsmen(LasgunWeapon *self,void *a1)
{
  bool bVar1;
  if (self->Owner != NULL) {
    bVar1 = CharacterController__get_IsWeaponFollower(self->Owner,NULL);
    if ((bVar1) || (self->IsProxied != false)) {
      bVar1 = false;
    }
    else {
      if (self->Owner == NULL)
      goto LAB_073b1bb4;
      bVar1 = CharacterController__get_IsCinematicFollower(self->Owner,NULL);
      bVar1 = !bVar1;
    }
    return bVar1;
  }
LAB_073b1bb4:
  throw_null();
}
//@@ 073b1bb8 Wilson.Objects.Weapons.LasgunWeapon$$Awake
void LasgunWeapon__Awake(LasgunWeapon *self,void *a1)
{
  Weapon__Awake((Weapon *)self,NULL);
  self->_totalDamageCalculated = false;
  return;
}
//@@ 073b1bd4 Wilson.Objects.Weapons.LasgunWeapon$$InitWeapon
void LasgunWeapon__InitWeapon
               (LasgunWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  bool bVar1;
  CharacterController *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  List_Wilson_Objects_Weapons_LasgunWeapon *self_01;
  CharacterController **ppVVar3;
  ppVVar3 = &self->Owner;
  *ppVVar3 = characterController;
  if (*ppVVar3 != NULL) {
    bVar1 = CharacterController__get_IsWeaponFollower(*ppVVar3,NULL);
    self->_isLasgunGroupRoot = (bool)((bVar1 ^ 0xffU) & 1);
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    self->_followerTarget = pVVar2;
    Weapon__InitWeapon((Weapon *)self,characterController,
                       weaponType,NULL);
    if (self->_isLasgunGroupRoot != false) {
      self_00 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
                object_new(_List_CharacterController__TypeInfo);
      List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
      self->_lasgunFollowers = self_00;
      self_01 = (List_Wilson_Objects_Weapons_LasgunWeapon *)object_new(_List_LasgunWeapon__TypeInfo)
      ;
      List_object____ctor(self_01,_MI_List_LasgunWeapon___ctor__);
      self->_followerLasguns = self_01;
      return;
    }
    return;
  }
  throw_null();
}
//@@ 073b1d20 Wilson.Objects.Weapons.LasgunWeapon$$SetVisible
void LasgunWeapon__SetVisible(LasgunWeapon *self,bool visible,void *a2)
{
  self->_isVisible = visible;
  if ((!visible) &&
     (self->_firingResetDelayTimer != NULL)) {
    Timer__Cancel(self->_firingResetDelayTimer,NULL);
    return;
  }
  return;
}
//@@ 073b1d3c Wilson.Objects.Weapons.LasgunWeapon$$SetFiringResetDelay
void LasgunWeapon__SetFiringResetDelay
               (LasgunWeapon *self,float delay,void *a2)
{
  self->_firingResetDelay = delay;
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  return;
}
//@@ 073b1d50 Wilson.Objects.Weapons.LasgunWeapon$$FireOneProjectile
Projectile *
LasgunWeapon__FireOneProjectile
          (LasgunWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 073b1dd4 Wilson.Objects.Weapons.LasgunWeapon$$ResetFiringTimer
void LasgunWeapon__ResetFiringTimer(LasgunWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  if (self->_isLasgunGroupRoot != false) {
    Weapon__ResetFiringTimer((Weapon *)self,NULL);
    return;
  }
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  if (self->_firingResetDelayTimer != NULL) {
    Timer__Cancel(self->_firingResetDelayTimer,NULL);
  }
  duration = self->_firingResetDelay;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__ResetFiringTimer_b__16_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_firingResetDelayTimer = pVVar1;
  return;
}
//@@ 073b1ec0 Wilson.Objects.Weapons.LasgunWeapon$$LevelUp
bool LasgunWeapon__LevelUp(LasgunWeapon *self,void *a1)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  CharacterController *item;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_01;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar7;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = NULL;
  bVar5 = Weapon__LevelUp((Weapon *)self,
                          self->_isLasgunGroupRoot == false,NULL);
  bVar6 = LasgunWeapon__get_ShouldSpawnGuardsmen(self,a1_00);
  if ((bVar6) && (self->_isLasgunGroupRoot != false)) {
    if (((uint)self->Level < 9) && ((1 << (ulong)(self->Level & 0x1f) & 0x14cU) != 0)) {
      if (self->_lasgunFollowers ==
          NULL) goto LAB_073b20d8;
      iVar1 = self->_lasgunFollowers->_size;
      a1_01 = extraout_x1;
      if (*(int *)&LasgunWeapon_TypeInfo->field_0xe4 == 0) {
        a1_01 = extraout_x1_00;
      }
      if (iVar1 < LasgunWeapon_TypeInfo->statics->MaxLasgunFollowerCount) {
        self_00 = self->_lasgunFollowers;
        item = LasgunWeapon__CreateLasgunFollower(self,a1_01);
        lVar3 = _MI_List_CharacterController__Add__;
        if (self_00 == NULL)
        goto LAB_073b20d8;
        pAVar7 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar7 == NULL)
        goto LAB_073b20d8;
        uVar2 = self_00->_size;
        if (uVar2 < (uint)pAVar7->length) {
          self_00->_size = uVar2 + 1;
          pAVar7->items[(int)uVar2] = item;
        }
        else {
          List_object___AddWithResize
                    (self_00,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    if (self->_followerLasguns == NULL) {
LAB_073b20d8:
      throw_null();
    }
    List_object___GetEnumerator(self->_followerLasguns,_MI_List_LasgunWeapon__GetEnumerator__);
    while( true ) {
      bVar6 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_LasgunWeapon__MoveNext__);
      plVar4 = plStack_38;
      if (!bVar6) break;
      if (plStack_38 == NULL) {
        throw_null();
      }
      while (*(int *)((long)plVar4 + 0x4c) < self->Level) {
        (**(code **)(*plVar4 + 0x408))(plVar4,*(undefined8 *)(*plVar4 + 0x410));
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_LasgunWeapon__Dispose__);
  }
  return bVar5;
}
//@@ 073b236c Wilson.Objects.Weapons.LasgunWeapon$$CalculateTotalDamage
float LasgunWeapon__CalculateTotalDamage(LasgunWeapon *self,void *a1)
{
  bool bVar1;
  float fVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  fVar2 = self->StatsInflictedDamage;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->_totalDamageCalculated == false) {
    if (self->_followerLasguns != NULL) {
      List_object___GetEnumerator(self->_followerLasguns,_MI_List_LasgunWeapon__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_LasgunWeapon__MoveNext__);
        if (!bVar1) break;
        if (lStack_38 == 0) {
          throw_null();
        }
        fVar2 = fVar2 + *(float *)(lStack_38 + 300);
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_LasgunWeapon__Dispose__);
    }
    self->StatsInflictedDamage = fVar2;
    self->_totalDamageCalculated = true;
  }
  return fVar2;
}
//@@ 073b24c0 Wilson.Objects.Weapons.LasgunWeapon$$Cleanup
void LasgunWeapon__Cleanup(LasgunWeapon *self,void *a1)
{
  int iVar1;
  bool bVar2;
  CharacterWeaponsManager *self_00;
  MeltagunWeapon *self_01;
  void *a3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar3;
  List_Wilson_Objects_Weapons_LasgunWeapon *pLVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  CharacterController *pVStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  if (self->_firingResetDelayTimer != NULL) {
    Timer__Cancel(self->_firingResetDelayTimer,NULL);
  }
  if ((self->Owner != NULL) &&
     (self_00 = self->Owner->_weaponsManager,
     self_00 != NULL)) {
    a3 = NULL;
    self_01 = (MeltagunWeapon *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x13a2,false,NULL);
    if (self_01 != NULL) {
      if (((byte)self_01->klass->field_0x130 < (byte)MeltagunWeapon_TypeInfo->field_0x130) ||
         (*(MeltagunWeapon_c **)
           (*(long *)&self_01->klass->field_0xc8 +
            (ulong)(byte)MeltagunWeapon_TypeInfo->field_0x130 * 8 + -8) != MeltagunWeapon_TypeInfo))
      {
        throw_cast(self_01);
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL)
    ;
    if (bVar2) {
      if (self->_lasgunFollowers !=
          NULL) {
        List_object___GetEnumerator
                  (self->_lasgunFollowers,_MI_List_CharacterController__GetEnumerator__);
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_38,_MI_Enumerator_CharacterController__MoveNext__),
              bVar2) {
          if (pVStack_28 == NULL) {
            throw_null();
          }
          CharacterController__DisableIfFollower(pVStack_28,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_CharacterController__Dispose__);
        pLVar3 = self->_lasgunFollowers;
        if (pLVar3 != NULL) {
          iVar1 = pLVar3->_size;
          pLVar3->_size = 0;
          pLVar3->_version = pLVar3->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
          }
        }
        self->_lasgunFollowers = NULL
        ;
        pLVar4 = self->_followerLasguns;
        if (pLVar4 != NULL) {
          iVar1 = pLVar4->_size;
          pLVar4->_size = 0;
          pLVar4->_version = pLVar4->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)pLVar4->_items,0,iVar1,NULL);
          }
        }
        self->_followerLasguns = NULL;
      }
    }
    else {
      (*self->klass->vt_CalculateTotalDamage)(self,self->klass->mi_CalculateTotalDamage);
      if (self_01 == NULL) goto LAB_073b2708;
      MeltagunWeapon__InheritLasgunFollowers
                (self_01,self->_lasgunFollowers,self->_followerLasguns,a3);
    }
    Weapon__Cleanup((Weapon *)self,NULL);
    return;
  }
LAB_073b2708:
  throw_null();
}
//@@ 073b28dc Wilson.Objects.Weapons.LasgunWeapon$$GetFiringAnimation
int LasgunWeapon__GetFiringAnimation(LasgunWeapon *self,void *a1)
{
  return 2;
}
//@@ 073b28e4 Wilson.Objects.Weapons.LasgunWeapon$$OnUpdate
void LasgunWeapon__OnUpdate(LasgunWeapon *self,void *a1)
{
  float fVar1;
  double x;
  double y;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->_debugShowFalloffAndRange != false) {
    UVar2 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    x = (double)(UVar2.x + 0.0);
    y = (double)(UVar2.y + 0.24);
    colour.b = 1.0;
    colour.a = 1.0;
    colour.r = 1.0;
    colour.g = 0.0;
    VSDebug__DrawDebugCircle(x,y,0.2,colour,NULL);
    fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    colour_00.b = 0.0;
    colour_00.a = 1.0;
    colour_00.r = 1.0;
    colour_00.g = 0.0;
    VSDebug__DrawDebugCircle(x,y,(double)(fVar1 + fVar1),colour_00,NULL);
    return;
  }
  return;
}
//@@ 073b29e8 Wilson.Objects.Weapons.LasgunWeapon$$OnBulletOverlapsEnemy
bool LasgunWeapon__OnBulletOverlapsEnemy
               (LasgunWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *other;
  UnityEngine_Object *exists;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073b2aa4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073b2aa4:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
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
              puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_073b2b28;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073b2b28:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if (pUVar3 != NULL) {
          exists = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_LasgunProjectile___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Implicit(exists,NULL);
          if (bVar1) {
            if (exists == NULL) goto LAB_073b2c04;
            uVar5 = (**(code **)&exists->klass[2].field_0xa8)
                              (exists,other,*(undefined8 *)&exists->klass[2].field_0xb0);
            if ((uVar5 & 1) == 0) {
              fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
              fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
              fVar9 = *(float *)&exists[10].klass;
              if (*(float *)&exists[10].klass <= *(float *)&exists[0xb].field_0x8) {
                fVar9 = *(float *)&exists[0xb].field_0x8;
              }
              Weapon__DealDamage((Weapon *)self,other,
                                 fVar7 * fVar8 * fVar9,NULL);
            }
          }
          return false;
        }
      }
    }
  }
LAB_073b2c04:
  throw_null();
}
//@@ 073b213c Wilson.Objects.Weapons.LasgunWeapon$$CreateLasgunFollower
CharacterController *
LasgunWeapon__CreateLasgunFollower(LasgunWeapon *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  GameManager *pVVar4;
  CharacterController *character;
  WeaponsFacade *self_00;
  LasgunWeapon *exists;
  List_Wilson_Objects_Weapons_LasgunWeapon *self_01;
  void *pvVar5;
  Array_Wilson_Objects_Weapons_LasgunWeapon *pAVar6;
  code *pcVar7;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_073b2368;
  character = GameManager__AddWeaponFollower(pVVar4,0x138b,self->_followerTarget,0,NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (self_00 = pVVar4->_weaponsFacade, self_00 == NULL))
  goto LAB_073b2368;
  exists = (LasgunWeapon *)
           WeaponsFacade__AddWeapon(self_00,0x138c,character,false,NULL);
  if (exists == NULL) {
LAB_073b223c:
    exists = NULL;
  }
  else {
    if ((byte)exists->klass->field_0x130 < (byte)LasgunWeapon_TypeInfo->field_0x130)
    goto LAB_073b223c;
    if (*(LasgunWeapon_c **)
         (*(long *)&exists->klass->field_0xc8 + (ulong)(byte)LasgunWeapon_TypeInfo->field_0x130 * 8
         + -8) != LasgunWeapon_TypeInfo) {
      exists = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  lVar2 = _MI_List_LasgunWeapon__Add__;
  if (!bVar3) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Lasgun_Follower_is_missing_their_Lasgun,NULL);
    return character;
  }
  self_01 = self->_followerLasguns;
  if (self_01 != NULL) {
    pAVar6 = self_01->_items;
    self_01->_version = self_01->_version + 1;
    if (pAVar6 != NULL) {
      uVar1 = self_01->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_01->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = exists;
      }
      else {
        List_object___AddWithResize
                  (self_01,exists,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if ((self->_followerLasguns != NULL) &&
         (exists != NULL)) {
        pcVar7 = exists->klass->vt_ResetFiringTimer;
        pvVar5 = exists->klass->mi_ResetFiringTimer;
        exists->_firingResetDelay = (float)self->_followerLasguns->_size * 125.0;
        (*pcVar7)(exists,pvVar5);
        exists->_skipAddingEvolution = true;
        return character;
      }
    }
  }
LAB_073b2368:
  throw_null();
}
//@@ 073b2c08 Wilson.Objects.Weapons.LasgunWeapon$$.ctor
void LasgunWeapon___ctor(LasgunWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e3e5 & 1) == 0) {
    bRam000000000864e3e5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b2c60 Wilson.Objects.Weapons.LasgunWeapon$$.cctor
void LasgunWeapon___cctor(void *a0)
{
  LasgunWeapon_TypeInfo->statics->MaxLasgunFollowerCount = 4;
  return;
}
//@@ 073b2cac Wilson.Objects.Weapons.LasgunWeapon$$<ResetFiringTimer>b__16_0
void LasgunWeapon___ResetFiringTimer_b__16_0(LasgunWeapon *self,void *a1)
{
  Weapon__ResetFiringTimer((Weapon *)self,NULL);
  return;
}
//@@ 0744b928 Wilson.Objects.Projectiles.ZangromThazProjectile$$get_HeadTransform
UnityEngine_Transform *
ZangromThazProjectile__get_HeadTransform
          (ZangromThazProjectile *self,void *a1)
{
  return self->_headTransform;
}
//@@ 0744b930 Wilson.Objects.Projectiles.ZangromThazProjectile$$InitProjectile
void ZangromThazProjectile__InitProjectile
               (ZangromThazProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  undefined1 auVar3 [12];
  Body_c *pBVar4;
  SoundManager_c *pVVar5;
  ZangromThazWeapon_c *pWVar6;
  bool bVar7;
  CharacterController *self_00;
  void *pvVar8;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar9;
  System_Action *self_02;
  TimerSystem_Timer *pVVar10;
  ArcadeTransform *self_03;
  void *a1;
  void *a1_00;
  void *pvVar11;
  ZangromThazWeapon *pWVar12;
  ZangromThazWeapon *pWVar13;
  UnityEngine_Transform *pUVar14;
  BaseBody *pBVar15;
  float fVar16;
  UnityEngine_Vector3 endValue;
  UnityEngine_Quaternion value;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar6 = ZangromThazWeapon_TypeInfo;
  pWVar12 = (ZangromThazWeapon *)self->_weapon;
  if (pWVar12 == NULL) {
    pWVar12 = NULL;
    self->_typedWeapon = NULL;
  }
  else {
    bVar2 = ZangromThazWeapon_TypeInfo->field_0x130;
    if ((byte)((Weapon_c *)pWVar12->klass)->field_0x130 < bVar2) {
      pWVar13 = NULL;
    }
    else {
      pWVar13 = pWVar12;
      if (*(ZangromThazWeapon_c **)
           (*(long *)&((Weapon_c *)pWVar12->klass)->field_0xc8 +
            (ulong)bVar2 * 8 + -8) != ZangromThazWeapon_TypeInfo) {
        pWVar13 = NULL;
      }
    }
    self->_typedWeapon = pWVar13;
    if ((byte)((Weapon_c *)pWVar12->klass)->field_0x130 < bVar2) {
      pWVar12 = NULL;
    }
    else if (*(ZangromThazWeapon_c **)
              (*(long *)&((Weapon_c *)pWVar12->klass)->field_0xc8 +
               (ulong)bVar2 * 8 + -8) != pWVar6) {
      pWVar12 = NULL;
    }
  }
  self->_isCullable = false;
  if ((self->_weapon != NULL) &&
     (self_00 = self->_weapon->Owner,
     self_00 != NULL)) {
    bVar7 = ArcadeSprite__get_flipX((ArcadeSprite *)self_00,NULL);
    self->_isFlipped = bVar7;
    if (self->_renderer != NULL) {
      SpriteRenderer__set_flipX(self->_renderer,false,NULL);
      if (self->_renderer != NULL) {
        SpriteRenderer__set_flipY(self->_renderer,false,NULL);
        self->_expiring = false;
        self->_swingAccelerationElapsed = 0.0;
        self->_currentIncrementalDamage = 0.0;
        self->_spinTravel = 0.0;
        fVar16 = Random__Range(-0.1,0.1,NULL);
        pUVar14 = self->_projectileContainer;
        self->_randomSwingOffsetMax = fVar16;
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar14 != NULL) {
          Transform__set_localScale
                    (pUVar14,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
          endValue = ZangromThazProjectile__GetWeaponScale(self,a1);
          if (self->body != NULL) {
            pUVar14 = self->_projectileContainer;
            self->body->_enable = false;
            pvVar8 = ShortcutExtensions__DOScale(pUVar14,endValue,0.5,NULL);
            self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_01,self,(int)_MI__InitProjectile_b__23_0__,NULL);
            pvVar11 = _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____;
            pDVar9 = TweenSettingsExtensions__OnComplete_object_
                               (pvVar8,self_01,
                                _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
            self->_scaleTween = pDVar9;
            fVar16 = ZangromThazProjectile__targetAngle(self,a1_00);
            pUVar14 = self->_projectileContainer;
            auVar3._4_8_ = 0;
            auVar3._0_4_ = fVar16 * -0.017453292;
            value = Quaternion__Internal_FromEulerRad
                              ((UnityEngine_Vector3)(auVar3 << 0x40),NULL);
            if (pUVar14 != NULL) {
              Transform__set_localRotation(pUVar14,value,NULL);
              ZangromThazProjectile__set_TrailEnabled(self,false,pvVar11);
              if (self->_weapon != NULL) {
                fVar16 = Weapon__get_HitBoxDelay(self->_weapon,NULL);
                self_02 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_02,self,(int)_MI__InitProjectile_b__23_1__,NULL);
                pVVar10 = TimerHelper__RegisterMillis
                                    (fVar16,self_02,NULL,true,false,
                                     NULL,0,NULL);
                self->_hitboxTimer = pVVar10;
                pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar8,NULL);
                fVar16 = Random__get_value(NULL);
                pvVar11 = _MI_Nullable_float___ctor__;
                if (pvVar8 != NULL) {
                  uStack_38 = 0;
                  *(float *)((long)pvVar8 + 0x20) = (fVar16 + -0.5) * 600.0;
                  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar11);
                  pVVar5 = SoundManager_TypeInfo;
                  *(undefined4 *)((long)pvVar8 + 0x1c) = 0x3f800000;
                  *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
                  if (*(int *)&pVVar5->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x184a,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL
                             ,NULL);
                  pBVar15 = self->body;
                  self_03 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
                  UpdateDesynced___ctor
                            ((Body_UpdateDesynced *)self_03,self,(int)_MI_SyncCollider__,NULL
                            );
                  pBVar4 = Body_TypeInfo;
                  if (pBVar15 != NULL) {
                    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar15->klass->field_0x130) &&
                       (lVar1 = *(long *)&pBVar15->klass->field_0xc8 +
                                (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                       *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
                      pBVar15[1]._transform = self_03;
                      if (*(Body_c **)(lVar1 + -8) != pBVar4) {
                        pBVar15 = NULL;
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
  throw_null();
}
//@@ 0744bfc8 Wilson.Objects.Projectiles.ZangromThazProjectile$$ResetIndex
void ZangromThazProjectile__ResetIndex
               (ZangromThazProjectile *self,int i,void *a2)
{
  self->_indexInWeapon = i;
  return;
}
//@@ 0744be84 Wilson.Objects.Projectiles.ZangromThazProjectile$$targetAngle
float ZangromThazProjectile__targetAngle
                (ZangromThazProjectile *self,void *a1)
{
  Weapon *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864e911 & 1) == 0) {
    auVar5 = init_metadata(&ZangromThazWeapon_TypeInfo);
    bRam000000000864e911 = 1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    if (((byte)ZangromThazWeapon_TypeInfo->field_0x130 <= (byte)pVVar1->klass->field_0x130) &&
       (*(ZangromThazWeapon_c **)
         (*(long *)&pVVar1->klass->field_0xc8 +
          (ulong)(byte)ZangromThazWeapon_TypeInfo->field_0x130 * 8 + -8) ==
        ZangromThazWeapon_TypeInfo)) {
      fVar2 = 180.0 - *(float *)((long)&pVVar1[1]._signalBus + 3);
      fVar2 = fVar2 - (float)(int)(fVar2 / 360.0) * 360.0;
      fVar4 = 360.0;
      if (fVar2 <= 360.0) {
        fVar4 = fVar2;
      }
      fVar3 = 0.0;
      if (0.0 <= fVar2) {
        fVar3 = fVar4;
      }
      return fVar3;
    }
  }
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 0744bfd0 Wilson.Objects.Projectiles.ZangromThazProjectile$$AddToIncrementalDamage
bool ZangromThazProjectile__AddToIncrementalDamage
               (ZangromThazProjectile *self,float damage,float maxDamage,
               void *a3)
{
  bool bVar1;
  float fVar2;
  fVar2 = self->_currentIncrementalDamage;
  if (self->_spinTravel != 0.0) {
    fVar2 = fVar2 + damage;
    self->_currentIncrementalDamage = fVar2;
  }
  bVar1 = false;
  if ((360.0 < self->_spinTravel) && (maxDamage <= fVar2)) {
    if (self->_expiring == false) {
      ZangromThazProjectile__Expire(self,a3);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}
//@@ 0744c1b0 Wilson.Objects.Projectiles.ZangromThazProjectile$$OnUpdate
void ZangromThazProjectile__OnUpdate
               (ZangromThazProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  SoundManager_c *pVVar4;
  bool bVar5;
  CharacterController *pVVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  UnityEngine_AnimationCurve *self_00;
  void *self_01;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar8;
  void *in_x2;
  Weapon *pVVar9;
  BaseBody *pBVar10;
  ZangromThazWeapon *self_02;
  UnityEngine_Transform *pUVar11;
  ZangromThazHeadProjectile *x;
  ZangromThazWeapon *self_03;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector2 UVar19;
  Unity_Mathematics_float2 UVar20;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Vector3 euler;
  UnityEngine_Quaternion UVar22;
  undefined8 uStack_28;
  Projectile__OnUpdate((Projectile *)self,NULL);
  self_02 = self->_typedWeapon;
  if (((self_02 != NULL) &&
      (pVVar6 = Equipment__get_OwnerPlayer
                          ((Equipment *)self_02,NULL),
      pVVar6 != NULL)) &&
     (pVVar6->body != NULL)) {
    fVar15 = (pVVar6->body->_velocity).x;
    pVVar6 = Equipment__get_OwnerPlayer((Equipment *)self_02,NULL);
    if ((pVVar6 != NULL) &&
       (pVVar6->body != NULL)) {
      fVar16 = (pVVar6->body->_velocity).y;
      pVVar9 = self->_weapon;
      (self->_v3Velocity).x = fVar15;
      (self->_v3Velocity).z = 0.0;
      (self->_v3Velocity).y = fVar16;
      if ((pVVar9 != NULL) &&
         (pVVar6 = pVVar9->Owner,
         pVVar6 != NULL)) {
        fVar18 = self_02->restingAngle;
        bVar5 = ArcadeSprite__get_flipX((ArcadeSprite *)pVVar6,NULL);
        fVar13 = -fVar18;
        if (!bVar5) {
          fVar13 = fVar18;
        }
        if (self->body != NULL) {
          if (self->body->_enable != false) {
            pUVar11 = self->_projectileContainer;
            UVar21 = ZangromThazProjectile__GetWeaponScale(self,a1_00);
            if (pUVar11 == NULL) goto LAB_0744c788;
            Transform__set_localScale(pUVar11,UVar21,NULL);
          }
          fVar18 = (self->_v3Velocity).x;
          uVar12 = (self->_v3Velocity).y;
          uVar14 = (self->_v3Velocity).z;
          if (fVar18 * fVar18 + (float)uVar12 * (float)uVar12 + (float)uVar14 * (float)uVar14 == 0.0
             ) {
            ZangromThazProjectile__set_TrailEnabled(self,false,in_x2);
            fVar15 = Time__get_time(NULL);
            pUVar11 = self->_projectileContainer;
            if (pUVar11 == NULL) goto LAB_0744c788;
            fVar17 = self_02->maxSwingAngle;
            fVar16 = (float)func_0x07bc5d60(fVar15 + self_02->speedOfPendulum *
                                                     (float)self->_indexInWeapon);
            UVar22 = Transform__get_localRotation(pUVar11,NULL);
            UVar21 = Quaternion__Internal_ToEulerRad(UVar22,NULL);
            euler.x = UVar21.x * 57.29578;
            euler.y = UVar21.y * 57.29578;
            euler.z = UVar21.z * 57.29578;
            UVar21 = Quaternion__Internal_MakePositive(euler,NULL);
            fVar18 = Time__get_deltaTime(NULL);
            fVar13 = (fVar13 + fVar17 * fVar16) - UVar21.z;
            fVar13 = fVar13 + (float)(int)(fVar13 / 360.0) * -360.0;
            fVar15 = 360.0;
            if (fVar13 <= 360.0) {
              fVar15 = fVar13;
            }
            fVar17 = 0.0;
            if (0.0 <= fVar13) {
              fVar17 = fVar15;
            }
            fVar18 = fVar18 * 4.0;
            fVar15 = fVar17 + -360.0;
            if (fVar17 <= 180.0) {
              fVar15 = fVar17;
            }
            fVar13 = 1.0;
            if (fVar18 <= 1.0) {
              fVar13 = fVar18;
            }
            fVar17 = 0.0;
            if (0.0 <= fVar18) {
              fVar17 = fVar13;
            }
            auVar3._4_8_ = 0;
            auVar3._0_4_ = (UVar21.z + fVar17 * fVar15) * 0.017453292;
            UVar22 = Quaternion__Internal_FromEulerRad
                               ((UnityEngine_Vector3)(auVar3 << 0x40),NULL);
            Transform__set_localRotation(pUVar11,UVar22,NULL);
            pUVar11 = self->_offsetTransform;
            self->_swingSpeed = fVar16 * self_02->speedOfPendulum;
            pUVar7 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
            if (pUVar7 == NULL) goto LAB_0744c788;
            UVar19 = SpriteRenderer__get_size(pUVar7,NULL);
            if (pUVar11 == NULL) goto LAB_0744c788;
            auVar1._4_8_ = 0;
            auVar1._0_4_ = UVar19.y * (self_02->offsetRange).x;
            Transform__set_localPosition(pUVar11,(UnityEngine_Vector3)(auVar1 << 0x20),NULL);
            self->_swingAccelerationElapsed = 0.0;
            pvVar8 = extraout_x1;
          }
          else {
            ZangromThazProjectile__set_TrailEnabled(self,true,in_x2);
            fVar18 = self->_swingAccelerationElapsed;
            fVar13 = Time__get_deltaTime(NULL);
            self_00 = self_02->_swingCurve;
            fVar18 = fVar18 + fVar13 * self_02->swingAccelaration;
            self->_swingAccelerationElapsed = fVar18;
            if (self_00 == NULL) goto LAB_0744c788;
            if (ABS(fVar16) <= ABS(fVar15)) {
              fVar16 = fVar15;
            }
            fVar17 = self->_swingSpeed;
            fVar15 = AnimationCurve__Evaluate(self_00,fVar18,NULL);
            fVar18 = self_02->maxClampedValue;
            fVar17 = fVar17 + fVar15;
            fVar13 = -(fVar18 * self->_randomSwingOffsetMax);
            fVar15 = fVar18 + fVar13;
            fVar13 = fVar13 - fVar18;
            if (fVar17 <= fVar15) {
              fVar15 = fVar17;
            }
            if (fVar13 <= fVar17) {
              fVar13 = fVar15;
            }
            self->_swingSpeed = fVar13;
            if (self->body == NULL) goto LAB_0744c788;
            if (self->body->_enable != false) {
              fVar15 = ABS(ABS(fVar16) * fVar13);
              fVar18 = fVar15 + self->_damageZoneDistanceCounter;
              self->_spinTravel = fVar15 + self->_spinTravel;
              self->_damageZoneDistanceCounter = fVar18;
              if (self->_typedWeapon == NULL)
              goto LAB_0744c788;
              if (self->_typedWeapon->DistanceBetweenDamageZones < fVar18) {
                pUVar11 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar11 == NULL) goto LAB_0744c788;
                UVar21 = Transform__get_position(pUVar11,NULL);
                UVar20 = VectorUtils__ToFloat2(UVar21,NULL);
                fVar18 = UVar20.y;
                fVar15 = UVar20.x;
                x = self->_headProjectile;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar5 = Object__op_Inequality
                                  ((UnityEngine_Object *)x,NULL,NULL);
                if (bVar5) {
                  if ((self->_headProjectile ==
                       NULL) ||
                     (pBVar10 = self->_headProjectile->body, pBVar10 == NULL))
                  goto LAB_0744c788;
                  fVar15 = (pBVar10->_center).x;
                  fVar18 = (pBVar10->_center).y;
                  fVar17 = pBVar10->_radius;
                }
                else {
                  fVar17 = 0.0;
                }
                self_03 = self->_typedWeapon;
                UVar20.y = fVar18;
                UVar20.x = fVar15;
                UVar19 = float2__op_Implicit(UVar20,NULL);
                if (self_03 == NULL) goto LAB_0744c788;
                UVar19.y = (float)((ulong)UVar19 >> 0x20);
                ZangromThazWeapon__SpawnDamageZoneAt(self_03,UVar19,fVar17,NULL);
                self->_damageZoneDistanceCounter = 0.0;
              }
            }
            pUVar11 = self->_projectileContainer;
            if (cRam000000000862f720 == '\0') {
              cRam000000000862f720 = '\x01';
            }
            if (pUVar11 == NULL) goto LAB_0744c788;
            Transform__Rotate(pUVar11,*(UnityEngine_Vector3 *)
                                       (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x54),
                              ABS(fVar16) * fVar13,NULL);
            if (self->_offsetTransform == NULL) goto LAB_0744c788;
            UVar21 = Transform__get_localPosition(self->_offsetTransform,NULL);
            pUVar7 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
            if (pUVar7 == NULL) goto LAB_0744c788;
            UVar19 = SpriteRenderer__get_size(pUVar7,NULL);
            fVar16 = (self_02->offsetRange).y;
            fVar15 = Time__get_deltaTime(NULL);
            if (self->_offsetTransform == NULL) goto LAB_0744c788;
            fVar13 = 1.0;
            if (fVar15 <= 1.0) {
              fVar13 = fVar15;
            }
            fVar18 = 0.0;
            if (0.0 <= fVar15) {
              fVar18 = fVar13;
            }
            auVar2._4_8_ = 0;
            auVar2._0_4_ = UVar21.y + (UVar19.y * fVar16 - UVar21.y) * fVar18;
            Transform__set_localPosition
                      (self->_offsetTransform,(UnityEngine_Vector3)(auVar2 << 0x20),NULL);
            pvVar8 = extraout_x1_00;
          }
          ZangromThazProjectile__SyncWithOwner(self,pvVar8);
          if (self->_swingSpeed <= 5.5) {
            fVar15 = 0.3;
          }
          else {
            fVar15 = self->_tWhooshCooldown;
            if (0.0 < fVar15) {
              fVar16 = Time__get_deltaTime(NULL);
              self->_tWhooshCooldown = fVar15 - fVar16;
              return;
            }
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            fVar15 = Random__get_value(NULL);
            pvVar8 = _MI_Nullable_float___ctor__;
            if (self_01 == NULL) goto LAB_0744c788;
            uStack_28 = 0;
            *(float *)((long)self_01 + 0x20) = (fVar15 + -0.5) * 600.0;
            Nullable_float____ctor((Nullable_float)&uStack_28,1.0,pvVar8);
            pVVar4 = SoundManager_TypeInfo;
            *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
            *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
            if (*(int *)&pVVar4->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x1859,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            fVar15 = 0.65;
          }
          self->_tWhooshCooldown = fVar15;
          return;
        }
      }
    }
  }
LAB_0744c788:
  throw_null();
}
//@@ 0744bde0 Wilson.Objects.Projectiles.ZangromThazProjectile$$GetWeaponScale
UnityEngine_Vector3
ZangromThazProjectile__GetWeaponScale
          (ZangromThazProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  if (self->_typedWeapon != NULL) {
    fVar4 = self->_typedWeapon->scaleFactor;
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
      a1 = extraout_x1;
    }
    pVVar1 = self->_weapon;
    self = NULL;
    if (pVVar1 != NULL) {
      lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
      fVar6 = *(float *)(lVar2 + 0x10);
      fVar5 = *(float *)(lVar2 + 0x14);
      fVar7 = *(float *)(lVar2 + 0xc);
      fVar3 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      fVar4 = fVar4 * fVar3 * 0.8;
      UVar8.x = fVar7 * fVar4;
      UVar8.y = fVar6 * fVar4;
      UVar8.z = fVar5 * fVar4;
      return UVar8;
    }
  }
  throw_null(self,a1);
}
//@@ 0744c78c Wilson.Objects.Projectiles.ZangromThazProjectile$$SyncWithOwner
void ZangromThazProjectile__SyncWithOwner
               (ZangromThazProjectile *self,void *a1)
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
//@@ 0744c7dc Wilson.Objects.Projectiles.ZangromThazProjectile$$SyncCollider
void ZangromThazProjectile__SyncCollider
               (ZangromThazProjectile *self,void *a1)
{
  BaseBody *pBVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  if (self->_typedWeapon != NULL) {
    fVar2 = ZangromThazWeapon__GetHandleColliderRadius(self->_typedWeapon,NULL);
    pBVar1 = self->body;
    if (pBVar1 != NULL) {
      (*pBVar1->klass->vt_setCircle)(pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
      if (self->_handleColliderPosition != NULL) {
        pBVar1 = self->body;
        UVar5 = Transform__get_position(self->_handleColliderPosition,NULL);
        if (self->_handleColliderPosition != NULL) {
          UVar6 = Transform__get_position(self->_handleColliderPosition,NULL);
          if (pBVar1 != NULL) {
            (pBVar1->_position).x = UVar5.x - fVar2 / 100.0;
            (pBVar1->_position).y = UVar6.y - fVar2 / 100.0;
            pBVar1 = self->body;
            if (pBVar1 != NULL) {
              UVar3 = pBVar1->_position;
              UVar4.x = UVar3.x + (pBVar1->_halfSize).x;
              UVar4.y = UVar3.y + (pBVar1->_halfSize).y;
              pBVar1->MinX = UVar3.x;
              pBVar1->MinY = UVar3.y;
              pBVar1->MaxX = UVar3.x + (pBVar1->_size).x;
              pBVar1->MaxY = UVar3.y + (pBVar1->_size).y;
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
//@@ 0744c89c Wilson.Objects.Projectiles.ZangromThazProjectile$$EnableTrail
void ZangromThazProjectile__EnableTrail
               (ZangromThazProjectile *self,void *a1)
{
  void *in_x2;
  ZangromThazProjectile__set_TrailEnabled(self,true,in_x2);
  return;
}
//@@ 0744bf38 Wilson.Objects.Projectiles.ZangromThazProjectile$$set_TrailEnabled
void ZangromThazProjectile__set_TrailEnabled
               (ZangromThazProjectile *self,bool value,void *a2)
{
  bool bVar1;
  if (self->_spriteTrail != NULL) {
    bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_spriteTrail,NULL);
    if (bVar1 == value) {
      return;
    }
    if (self->_spriteTrail != NULL) {
      SpriteTrail__setVisible(self->_spriteTrail,value,NULL);
      if (self->_spriteTrail != NULL) {
        SpriteTrail__Reset(self->_spriteTrail,NULL);
        if (self->_spriteTrail != NULL) {
          SpriteTrail__ResetGhostValues(self->_spriteTrail,NULL);
          if (self->_spriteTrail != NULL) {
            Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,value,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744c02c Wilson.Objects.Projectiles.ZangromThazProjectile$$Expire
void ZangromThazProjectile__Expire(ZangromThazProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  ZangromThazHeadProjectile *pWVar3;
  if (self->_expiring == false) {
    self->_expiring = true;
    if (self->_hitboxTimer != NULL) {
      Timer__Cancel(self->_hitboxTimer,NULL);
    }
    pDVar2 = self->_scaleTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    t = ShortcutExtensions__DOScale(self->_projectileContainer,0.0,0.5,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)_MI__Expire_b__34_0__,NULL);
    pDVar2 = TweenSettingsExtensions__OnComplete_object_
                       (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_(pDVar2,0x1a,_MI_SetEase_Tween___);
    self->_scaleTween = pDVar2;
    pWVar3 = self->_headProjectile;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar3,NULL,NULL);
    if (bVar1) {
      pWVar3 = self->_headProjectile;
      if (pWVar3 != NULL) {
        (*pWVar3->klass->vt_Despawn)(pWVar3,pWVar3->klass->mi_Despawn);
        return;
      }
      throw_null();
    }
  }
  return;
}
//@@ 0744c8a4 Wilson.Objects.Projectiles.ZangromThazProjectile$$Despawn
void ZangromThazProjectile__Despawn(ZangromThazProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  void *in_x2;
  UnityEngine_Transform *self_00;
  UnityEngine_Quaternion value;
  Projectile__Despawn((Projectile *)self,NULL);
  if (self->_typedWeapon != NULL) {
    self_00 = self->_projectileContainer;
    auVar1._4_8_ = 0;
    auVar1._0_4_ = self->_typedWeapon->restingAngle * 0.017453292;
    value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
    if (self_00 != NULL) {
      Transform__set_localRotation(self_00,value,NULL);
      ZangromThazProjectile__set_TrailEnabled(self,false,in_x2);
      if (self->_hitboxTimer != NULL) {
        Timer__Cancel(self->_hitboxTimer,NULL);
      }
      if (self->_scaleTween != NULL) {
        TweenExtensions__Kill(self->_scaleTween,false,NULL);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 0744c93c Wilson.Objects.Projectiles.ZangromThazProjectile$$.ctor
void ZangromThazProjectile___ctor(ZangromThazProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  undefined8 uVar2;
  float fVar3;
  if ((bRam000000000864e914 & 1) == 0) {
    bRam000000000864e914 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  pVVar1 = Projectile_TypeInfo;
  uVar2 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
  fVar3 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
  (self->_v3Velocity).x = (float)(int)uVar2;
  (self->_v3Velocity).y = (float)(int)((ulong)uVar2 >> 0x20);
  (self->_v3Velocity).z = fVar3;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744c9d4 Wilson.Objects.Projectiles.ZangromThazProjectile$$<InitProjectile>b__23_0
void ZangromThazProjectile___InitProjectile_b__23_0
               (ZangromThazProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = true;
    return;
  }
  throw_null();
}
//@@ 0744c9f0 Wilson.Objects.Projectiles.ZangromThazProjectile$$<InitProjectile>b__23_1
void ZangromThazProjectile___InitProjectile_b__23_1
               (ZangromThazProjectile *self,void *a1)
{
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  return;
}
//@@ 0744ca48 Wilson.Objects.Projectiles.ZangromThazProjectile$$<Expire>b__34_0
void ZangromThazProjectile___Expire_b__34_0
               (ZangromThazProjectile *self,void *a1)
{
  self->_expiring = false;
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 073bbc88 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$get_ExplosionRadius
float PurgatorMirabilisWeapon__get_ExplosionRadius
                (PurgatorMirabilisWeapon *self,void *a1)
{
  return self->_explosionRadius;
}
//@@ 073bbc90 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$get_ExplosionRadiusTweenDuration
float PurgatorMirabilisWeapon__get_ExplosionRadiusTweenDuration
                (PurgatorMirabilisWeapon *self,void *a1)
{
  return self->_explosionRadiusTweenDurationMS;
}
//@@ 073bbc98 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$get_ExplosionFadeDuration
float PurgatorMirabilisWeapon__get_ExplosionFadeDuration
                (PurgatorMirabilisWeapon *self,void *a1)
{
  return self->_explosionFadeDurationMS;
}
//@@ 073bbca0 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$PAmount
float PurgatorMirabilisWeapon__PAmount
                (PurgatorMirabilisWeapon *self,void *a1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar2 = Weapon__PAmount((Weapon *)self,NULL);
  fVar4 = self->_coinsSinceLastActivation;
  fVar5 = self->_coinCollectedThreshold;
  fVar3 = 1.0;
  if (fVar4 <= 0.0) {
    fVar3 = 0.0;
  }
  if (fVar5 + fVar3 <= 0.0) {
    iVar1 = 0;
  }
  else {
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    fVar4 = fVar4 / fVar5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = -0x80000000;
    if ((float)(int)fVar4 != INFINITY) {
      iVar1 = (int)fVar4;
    }
  }
  if (self->_maxExtraAttacks <= iVar1) {
    iVar1 = self->_maxExtraAttacks;
  }
  return fVar2 + (float)iVar1;
}
//@@ 073bbd6c Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$get_RepeatInterval
float PurgatorMirabilisWeapon__get_RepeatInterval
                (PurgatorMirabilisWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = Weapon__get_RepeatInterval((Weapon *)self,NULL);
  fVar2 = 0.0;
  if (0.0 < self->_coinsSinceLastActivation) {
    fVar2 = self->_coinCollectedRepeatIntervalReductionMS;
  }
  return fVar1 - fVar2;
}
//@@ 073bbd9c Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$InitWeapon
void PurgatorMirabilisWeapon__InitWeapon
               (PurgatorMirabilisWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *self_00;
  void *a1;
  Zenject_SignalBus *self_01;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  (self->_targetingRect).m_XMin = 0.0;
  (self->_targetingRect).m_YMin = 0.0;
  (self->_targetingRect).m_Width = 0.0;
  (self->_targetingRect).m_Height = 0.0;
  PurgatorMirabilisWeapon__UpdateTargetingRect(self,a1);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (self_00,self,(int)_MI_OnPlayerCoinCollected__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    return;
  }
  throw_null();
}
//@@ 073bbf8c Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$InternalUpdate
void PurgatorMirabilisWeapon__InternalUpdate
               (PurgatorMirabilisWeapon *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  a1_00 = extraout_x1;
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    a1_00 = extraout_x1_00;
  }
  if (VSDebug_TypeInfo->statics->s_drawDebug != false) {
    PurgatorMirabilisWeapon__UpdateTargetingRect(self,a1_00);
    fVar1 = (self->_targetingRect).m_XMin;
    fVar2 = (self->_targetingRect).m_YMin;
    fVar3 = (self->_targetingRect).m_Width;
    fVar4 = (self->_targetingRect).m_Height;
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    VSDebug__DrawDebugRect
              ((double)fVar1,(double)fVar2,(double)fVar3,(double)fVar4,
               (UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
    return;
  }
  return;
}
//@@ 073bc068 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$Fire
void PurgatorMirabilisWeapon__Fire
               (PurgatorMirabilisWeapon *self,bool skipTriggers,void *a2)
{
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  CharacterController *pVVar2;
  int index;
  float fVar3;
  float fVar4;
  PurgatorMirabilisWeapon__FireOneVolley(self,0,a2);
  fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if ((1.0 < fVar3) &&
     (fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 1.0 < fVar3)) {
    fVar3 = 1.0;
    index = 1;
    do {
      fVar4 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
      if (fVar3 * fVar4 <= 0.0) {
        PurgatorMirabilisWeapon__FireOneVolley(self,index,a2);
      }
      else {
        self_00 = (void *)object_new(___c__DisplayClass26_0_TypeInfo);
        Object___ctor(self_00,NULL);
        if (self_00 == NULL) goto LAB_073bc2cc;
        *(undefined8 *)((long)self_00 + 0x18) = self;
        *(int *)((long)self_00 + 0x10) = index;
        fVar4 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass26_0__Fire_b__0__,NULL);
        a2 = NULL;
        pVVar1 = TimerHelper__RegisterMillis
                           (fVar3 * fVar4,self_01,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar1;
      }
      index = index + 1;
      fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar3 = (float)index;
    } while (fVar3 < fVar4);
  }
  fVar4 = self->_lastFiringInterval;
  fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if ((**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar4 - fVar3)) ||
     (self->_enhancedSinceLastActivation != false)) {
    fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar3;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (!skipTriggers) {
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
LAB_073bc2cc:
      throw_null();
    }
    (*pVVar2->klass->vt_OnWeaponFired)(pVVar2,self,pVVar2->klass->mi_OnWeaponFired);
  }
  self->_enhancedSinceLastActivation = false;
  self->_coinsSinceLastActivation = 0.0;
  return;
}
//@@ 073bc590 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$Cleanup
void PurgatorMirabilisWeapon__Cleanup(PurgatorMirabilisWeapon *self,void *a1)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  Weapon__Cleanup((Weapon *)self,NULL);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (self_00,self,(int)_MI_OnPlayerCoinCollected__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    return;
  }
  throw_null();
}
//@@ 073bc2d0 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$FireOneVolley
void PurgatorMirabilisWeapon__FireOneVolley
               (PurgatorMirabilisWeapon *self,int index,void *a2)
{
  int iVar1;
  UnityEngine_Transform *self_00;
  void *pvVar2;
  System_Action *self_01;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  void *a1;
  ArcadeTransform *pAVar4;
  CharacterController *self_02;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector3 UVar11;
  pvVar2 = (void *)(ulong)(uint)index;
  if ((bRam000000000864e442 & 1) == 0) {
    bRam000000000864e442 = 1;
    pvVar2 = extraout_x1;
  }
  UVar9 = PurgatorMirabilisWeapon__GetRandomTargetPosition(self,pvVar2);
  (*self->klass->vt_FireOneProjectile)
            (self,(void *)(ulong)(uint)index,0,0,self->klass->mi_FireOneProjectile);
  iVar1 = PurgatorMirabilisWeapon__GetExtraExplosions(self,a1);
  if (iVar1 != 0) {
    self_02 = self->Owner;
    if ((self_02 == NULL) ||
       (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL),
       self_00 == NULL)) {
LAB_073bc584:
      throw_null();
    }
    UVar11 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar11._0_8_,NULL);
    if (self_02->body != NULL) {
      pAVar4 = self_02->body->_transform;
      if (pAVar4 == NULL) goto LAB_073bc584;
      pAVar4->position = v;
    }
    UVar10 = float2__op_Implicit(v,NULL);
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    fVar7 = UVar9.x - UVar10.x;
    fVar8 = UVar9.y - UVar10.y;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar6 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
    if (fVar6 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar7 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar8 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar7 = fVar7 / fVar6;
      fVar8 = fVar8 / fVar6;
    }
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        pvVar2 = (void *)object_new(___c__DisplayClass28_0_TypeInfo);
        Object___ctor(pvVar2,NULL);
        if (pvVar2 == NULL) goto LAB_073bc584;
        *(undefined8 *)((long)pvVar2 + 0x20) = self;
        fVar6 = self->_extraExplosionSpacing;
        *(int *)((long)pvVar2 + 0x18) = index + iVar5;
        fVar6 = fVar6 * (float)iVar5;
        *(float *)((long)pvVar2 + 0x10) = UVar9.x + fVar7 * fVar6;
        *(float *)((long)pvVar2 + 0x14) = UVar9.y + fVar8 * fVar6;
        fVar6 = self->_extraExplosionRepeatIntervalMS * (float)iVar5;
        if (fVar6 <= 0.0) {
          (*self->klass->vt_FireOneProjectile)
                    (self,index + iVar5,0,0,self->klass->mi_FireOneProjectile);
        }
        else {
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,pvVar2,(int)_MI___c__DisplayClass28_0__FireOneVolley_b__0__,
                        NULL);
          pVVar3 = TimerHelper__RegisterMillis
                             (fVar6,self_01,NULL,false,false,NULL
                              ,0,NULL);
          self->_lastShotTimer = pVVar3;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= iVar1);
    }
  }
  return;
}
//@@ 073bc68c Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$GetExtraExplosions
int PurgatorMirabilisWeapon__GetExtraExplosions
              (PurgatorMirabilisWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  fVar3 = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
  pVVar1 = self->Owner;
  if (pVVar1 == NULL) {
    throw_null();
  }
  fVar4 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
  if (self->_extraExplosionCountCap < 1) {
    iVar2 = 0;
  }
  else {
    fVar3 = fVar3 * fVar4;
    iVar2 = 0;
    do {
      fVar4 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
      if (fVar3 <= fVar4) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      fVar3 = fVar3 * self->_extraExplosionCumulativeChanceMulti;
    } while (iVar2 < self->_extraExplosionCountCap);
  }
  return iVar2;
}
//@@ 073bbe70 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$UpdateTargetingRect
void PurgatorMirabilisWeapon__UpdateTargetingRect
               (PurgatorMirabilisWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  if ((self->Owner != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL),
     self_00 != NULL)) {
    UVar8 = Transform__get_position(self_00,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      fVar4 = (self->_targetingRectOffsetFromPlayer).x;
      fVar3 = (self->_targetingRectOffsetFromPlayer).y;
      fVar5 = (self->_targetingRectSizeAsScreenRatio).x;
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != NULL)) {
        fVar6 = *(float *)(pPVar2->_renderer + 0x10);
        fVar7 = (self->_targetingRectSizeAsScreenRatio).y;
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
          fVar5 = fVar5 * fVar6;
          fVar7 = fVar7 * *(float *)(pPVar2->_renderer + 0x14);
          (self->_targetingRect).m_Width = fVar5;
          (self->_targetingRect).m_Height = fVar7;
          (self->_targetingRect).m_XMin = (UVar8.x + fVar4) - fVar5 * 0.5;
          (self->_targetingRect).m_YMin = (UVar8.y + fVar3) - fVar7 * 0.5;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073bc640 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$GetRandomTargetPosition
UnityEngine_Vector2
PurgatorMirabilisWeapon__GetRandomTargetPosition
          (PurgatorMirabilisWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  UnityEngine_Vector2 UVar7;
  PurgatorMirabilisWeapon__UpdateTargetingRect(self,a1);
  fVar1 = Random__get_value(NULL);
  fVar2 = Random__get_value(NULL);
  uVar3 = (self->_targetingRect).m_Width;
  uVar4 = (self->_targetingRect).m_Height;
  uVar5 = (self->_targetingRect).m_XMin;
  uVar6 = (self->_targetingRect).m_YMin;
  UVar7.x = (float)uVar5 + fVar1 * (float)uVar3;
  UVar7.y = (float)uVar6 + fVar2 * (float)uVar4;
  return UVar7;
}
//@@ 073bc738 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$OnPlayerCoinCollected
void PurgatorMirabilisWeapon__OnPlayerCoinCollected
               (PurgatorMirabilisWeapon *self,int signal,void *a2)
{
  float in_s0;
  self->_coinsSinceLastActivation = in_s0 + self->_coinsSinceLastActivation;
  PurgatorMirabilisWeapon__SetUpCoinCollectedEnhancements(self,(void *)(ulong)(uint)signal);
  return;
}
//@@ 073bc748 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$SetUpCoinCollectedEnhancements
void PurgatorMirabilisWeapon__SetUpCoinCollectedEnhancements
               (PurgatorMirabilisWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  TimerSystem_Timer **ppVVar2;
  float fVar3;
  float fVar4;
  if ((bRam000000000864e444 & 1) == 0) {
    bRam000000000864e444 = 1;
    a1 = extraout_x1;
  }
  if (self->_enhancedSinceLastActivation != false) {
    return;
  }
  ppVVar2 = &self->_firingTimer;
  self->_enhancedSinceLastActivation = true;
  if (*ppVVar2 == NULL) {
    throw_null(0,a1);
  }
  fVar3 = Timer__GetTimeRemaining(*ppVVar2,NULL);
  fVar4 = self->_coinCollectedRepeatIntervalReductionMS;
  if (fVar4 < fVar3 * 1000.0) {
    if (*ppVVar2 != NULL) {
      Timer__Cancel(*ppVVar2,NULL);
      fVar4 = self->_coinCollectedRepeatIntervalReductionMS;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_Fire,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar3 * 1000.0 - fVar4,self_00,NULL,false,false,
                        (UnityEngine_MonoBehaviour *)self,0,NULL);
    self->_firingTimer = pVVar1;
    return;
  }
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 073bc868 Wilson.Objects.Weapons.PurgatorMirabilisWeapon$$.ctor
void PurgatorMirabilisWeapon___ctor(PurgatorMirabilisWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e445 & 1) == 0) {
    bRam000000000864e445 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  (self->_targetingRectOffsetFromPlayer).x = 0.0;
  (self->_targetingRectOffsetFromPlayer).y = 1.28;
  (self->_targetingRectSizeAsScreenRatio).x = 0.75;
  (self->_targetingRectSizeAsScreenRatio).y = 0.27;
  self->_explosionFadeDurationMS = 500.0;
  self->_extraExplosionRepeatIntervalMS = 100.0;
  self->_explosionRadius = 10.0;
  self->_explosionRadiusTweenDurationMS = 120.0;
  self->_extraExplosionSpacing = 0.3;
  self->_extraExplosionCountCap = 5;
  self->_coinCollectedThreshold = 4.0;
  self->_coinCollectedRepeatIntervalReductionMS = 100.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_extraExplosionCumulativeChanceMulti = 0.8;
  self->_maxExtraAttacks = 10;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0739cdb8 Wilson.Objects.Weapons.BattleHornWeapon$$get_YOffset
float BattleHornWeapon__get_YOffset(BattleHornWeapon *self,void *a1)
{
  return self->_yOffset;
}
//@@ 0739cdc0 Wilson.Objects.Weapons.BattleHornWeapon$$get_StartScaleBase
float BattleHornWeapon__get_StartScaleBase(BattleHornWeapon *self,void *a1)
{
  return self->_startScaleBase;
}
//@@ 0739cdc8 Wilson.Objects.Weapons.BattleHornWeapon$$get_MaxScale
float BattleHornWeapon__get_MaxScale(BattleHornWeapon *self,void *a1)
{
  return self->_maxScale;
}
//@@ 0739cdd0 Wilson.Objects.Weapons.BattleHornWeapon$$get_ScaleDelta
float BattleHornWeapon__get_ScaleDelta(BattleHornWeapon *self,void *a1)
{
  return self->_scaleDelta;
}
//@@ 0739cdd8 Wilson.Objects.Weapons.BattleHornWeapon$$get_ScaleDeltaAreaMultiplier
float BattleHornWeapon__get_ScaleDeltaAreaMultiplier
                (BattleHornWeapon *self,void *a1)
{
  return self->_scaleDeltaAreaScalingMultiplier;
}
//@@ 0739cde0 Wilson.Objects.Weapons.BattleHornWeapon$$get_BaseColliderRadius
float BattleHornWeapon__get_BaseColliderRadius
                (BattleHornWeapon *self,void *a1)
{
  return self->_colliderRadiusBase;
}
//@@ 0739cde8 Wilson.Objects.Weapons.BattleHornWeapon$$get_BaseColliderOffset
UnityEngine_Vector2
BattleHornWeapon__get_BaseColliderOffset(BattleHornWeapon *self,void *a1)
{
  return self->_colliderOffset;
}
//@@ 0739cdf4 Wilson.Objects.Weapons.BattleHornWeapon$$get_ColliderOffsetAdditive
UnityEngine_Vector2
BattleHornWeapon__get_ColliderOffsetAdditive(BattleHornWeapon *self,void *a1)
{
  return self->_colliderOffsetAdditive;
}
//@@ 0739ce00 Wilson.Objects.Weapons.BattleHornWeapon$$get_Knockback
float BattleHornWeapon__get_Knockback(BattleHornWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = Weapon__get_Knockback((Weapon *)self,NULL);
  if (self->Owner != NULL) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,NULL);
    return fVar1 + fVar2 * self->_knockbackBonusFromStrength;
  }
  throw_null();
}
//@@ 0739ce44 Wilson.Objects.Weapons.BattleHornWeapon$$GetFiringAnimation
int BattleHornWeapon__GetFiringAnimation(BattleHornWeapon *self,void *a1)
{
  return 2;
}
//@@ 0739ce4c Wilson.Objects.Weapons.BattleHornWeapon$$InitWeapon
void BattleHornWeapon__InitWeapon
               (BattleHornWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  undefined1 auVar1 [12];
  bool bVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_ParticleSystem *x;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  x = self->_PFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (((UnityEngine_Component *)self->_PFX != NULL) &&
       (self_00 = Component__get_transform((UnityEngine_Component *)self->_PFX,NULL),
       self_00 != NULL)) {
      auVar1._4_8_ = 0;
      auVar1._0_4_ = self->_yOffset;
      Transform__set_localPosition(self_00,(UnityEngine_Vector3)(auVar1 << 0x20),NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0739cf10 Wilson.Objects.Weapons.BattleHornWeapon$$FireOneProjectile
Projectile *
BattleHornWeapon__FireOneProjectile
          (BattleHornWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *x;
  UnityEngine_ParticleSystem *x_00;
  x = Weapon__FireOneProjectile
                ((Weapon *)self,pos,index,target,pool,NULL);
  x_00 = self->_PFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->_PFX == NULL) {
        throw_null();
      }
      ParticleSystem__Play(self->_PFX,true,NULL);
    }
  }
  return x;
}
//@@ 0739d00c Wilson.Objects.Weapons.BattleHornWeapon$$DealDamage
void BattleHornWeapon__DealDamage
               (BattleHornWeapon *self,void *other,float damage,void *a3)
{
  void *a2;
  a2 = NULL;
  Weapon__DealDamage((Weapon *)self,other,damage,NULL);
  BattleHornWeapon__ApplyStatusEffects(self,other,a2);
  return;
}
//@@ 0739d038 Wilson.Objects.Weapons.BattleHornWeapon$$ApplyStatusEffects
void BattleHornWeapon__ApplyStatusEffects
               (BattleHornWeapon *self,void *other,void *a2)
{
  bool bVar1;
  EnemyController *self_00;
  void **ppvVar2;
  long *plVar3;
  undefined8 *puVar4;
  CharacterController *pVVar5;
  EnemyController_c *pVVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  auStack_60._8_8_ = 0;
  auStack_60._0_8_ = 0;
  uStack_48 = 0;
  auStack_60._16_8_ = 0;
  self_00 = (EnemyController *)
            func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (self_00 != NULL) {
    pVVar6 = self_00->klass;
    uVar8 = (ulong)*(ushort *)&pVVar6->field_0x12e;
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)&pVVar6->field_0xb0 + 8);
      do {
        if (*(long *)(piVar9 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar2 = &pVVar6->vt_Equals + (long)(*piVar9 + 7) * 2;
          goto LAB_0739d118;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    ppvVar2 = (void **)func_0x036c1bd8(self_00,_IStatusEffectReceptive_TypeInfo,7);
LAB_0739d118:
    plVar3 = (long *)(**ppvVar2)(self_00,ppvVar2[1]);
    if (plVar3 == NULL) {
LAB_0739d2b4:
      throw_null();
    }
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _IDamageable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_0739d184;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDamageable_TypeInfo,2);
LAB_0739d184:
    uVar8 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if (((uVar8 & 1) == 0) &&
       (bVar1 = Weapon__CheckEffectChance
                          ((Weapon *)self,true,-1.0,true,
                           NULL), bVar1)) {
      fVar10 = Weapon__get_Duration((Weapon *)self,NULL);
      pVVar5 = self->Owner;
      if (pVVar5 == NULL)
      goto LAB_0739d2b4;
      fVar11 = (float)(*pVVar5->klass->vt_PDuration)(pVVar5,pVVar5->klass->mi_PDuration);
      if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      StunnedStatusEffect__MakeData
                ((StatusEffectData *)auStack_80,fVar10 * fVar11,
                 NULL);
      auStack_60._8_8_ = auStack_80._8_8_;
      auStack_60._0_8_ = auStack_80._0_8_;
      uStack_48 = auStack_80._24_8_;
      auStack_60._16_8_ = auStack_80._16_8_;
      if (((byte)self_00->klass->field_0x130 < (byte)EnemyController_TypeInfo->field_0x130) ||
         (*(EnemyController_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) != EnemyController_TypeInfo
         )) {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_c0._8_8_ = auStack_60._8_8_;
        auStack_c0._0_8_ = auStack_60._0_8_;
        auStack_c0._24_8_ = uStack_48;
        auStack_c0._16_8_ = auStack_60._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self_00,self,(StatusEffectData *)auStack_c0,
                   NULL,false,NULL);
      }
      else {
        auStack_a0._8_8_ = auStack_80._8_8_;
        auStack_a0._0_8_ = auStack_80._0_8_;
        auStack_a0._24_8_ = auStack_80._24_8_;
        auStack_a0._16_8_ = auStack_80._16_8_;
        EnemyController__AddOrUpdateStatusEffectAfterKnockback
                  (self_00,self,(StatusEffectData *)auStack_a0,
                   NULL);
      }
    }
  }
  return;
}
//@@ 0739d2b8 Wilson.Objects.Weapons.BattleHornWeapon$$.ctor
void BattleHornWeapon___ctor(BattleHornWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e32e & 1) == 0) {
    bRam000000000864e32e = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_knockbackBonusFromStrength = 0.1;
  self->_scaleDelta = 1.5;
  self->_scaleDeltaAreaScalingMultiplier = 0.25;
  self->_startScaleBase = 0.5;
  self->_maxScale = 3.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b21fe4 Wilson.FlamerWeapon$$get_BurningStatusMoveSpeedChange
float FlamerWeapon__get_BurningStatusMoveSpeedChange(Wilson_FlamerWeapon *self,void *a1)
{
  return self->BurningStatusMoveSpeedChange;
}
//@@ 07b21fec Wilson.FlamerWeapon$$set_BurningStatusMoveSpeedChange
void FlamerWeapon__set_BurningStatusMoveSpeedChange(Wilson_FlamerWeapon *self,float value,void *a2)
{
  self->BurningStatusMoveSpeedChange = value;
  return;
}
//@@ 07b21ff4 Wilson.FlamerWeapon$$get_ProjectileYOffset
float FlamerWeapon__get_ProjectileYOffset(Wilson_FlamerWeapon *self,void *a1)
{
  return self->_projectileYOffset;
}
//@@ 07b21ffc Wilson.FlamerWeapon$$get_ProjectileInitPosRadius
float FlamerWeapon__get_ProjectileInitPosRadius(Wilson_FlamerWeapon *self,void *a1)
{
  return self->_projectileInitPosRadius;
}
//@@ 07b22004 Wilson.FlamerWeapon$$get_ProjectileAngleIncrement
float FlamerWeapon__get_ProjectileAngleIncrement(Wilson_FlamerWeapon *self,void *a1)
{
  return self->_projectileAngleIncrement;
}
//@@ 07b2200c Wilson.FlamerWeapon$$get_FireIdx
int FlamerWeapon__get_FireIdx(Wilson_FlamerWeapon *self,void *a1)
{
  return self->_fireIdx;
}
//@@ 07b22014 Wilson.FlamerWeapon$$get_BurningDuration
float FlamerWeapon__get_BurningDuration(Wilson_FlamerWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 07b22024 Wilson.FlamerWeapon$$get_BurningDamage
float FlamerWeapon__get_BurningDamage(Wilson_FlamerWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 07b22034 Wilson.FlamerWeapon$$InitWeapon
void FlamerWeapon__InitWeapon
               (Wilson_FlamerWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  return;
}
//@@ 07b2203c Wilson.FlamerWeapon$$OnUpdate
void FlamerWeapon__OnUpdate(Wilson_FlamerWeapon *self,void *a1)
{
  bool bVar1;
  void *in_x2;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->_showEstimatedRangeInDebug != false) {
    bVar1 = self->_raiseRangeCalcOrigin;
    UVar5 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    fVar4 = UVar5.y;
    fVar3 = UVar5.x;
    if (bVar1 != false) {
      fVar4 = fVar4 + self->_projectileYOffset;
      fVar3 = fVar3 + 0.0;
    }
    fVar2 = FlamerWeapon__EstimateProjectileRange(self,true,in_x2);
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    colour.b = 1.0;
    colour.a = 1.0;
    colour.r = 1.0;
    colour.g = 0.0;
    VSDebug__DrawDebugCircle((double)fVar3,(double)fVar4,(double)fVar2,colour,NULL);
    fVar2 = FlamerWeapon__EstimateProjectileRange(self,false,in_x2);
    colour_00.b = 0.0;
    colour_00.a = 1.0;
    colour_00.r = 1.0;
    colour_00.g = 0.0;
    VSDebug__DrawDebugCircle((double)fVar3,(double)fVar4,(double)fVar2,colour_00,NULL);
    return;
  }
  return;
}
//@@ 07b22244 Wilson.FlamerWeapon$$Fire
void FlamerWeapon__Fire(Wilson_FlamerWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  EnemyController *self_00;
  void *self_01;
  GameManager *pVVar4;
  Stage *pVVar5;
  UnityEngine_Transform **ppUVar6;
  float fVar7;
  ulong uVar8;
  UnityEngine_Vector2 UVar9;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 queryPos;
  undefined8 uStack_48;
  bVar2 = self->_raiseRangeCalcOrigin;
  UVar9 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  uVar8 = (ulong)UVar9 >> 0x20;
  fVar7 = UVar9.x;
  if (bVar2 != false) {
    uVar8 = (ulong)(uint)(UVar9.y + self->_projectileYOffset);
    fVar7 = fVar7 + 0.0;
  }
  if (self->_gameMan != NULL) {
    pVVar5 = self->_gameMan->_stage;
    UVar9.y = (float)uVar8;
    UVar9.x = fVar7;
    position = float2__op_Implicit(UVar9,NULL);
    fVar7 = FlamerWeapon__EstimateProjectileRange(self,true,a2);
    if (pVVar5 != NULL) {
      pUVar3 = Stage__PickRandomEnemyInCircle(pVVar5,position,fVar7,NULL);
      ppUVar6 = &self->_targetTransform;
      *ppUVar6 = pUVar3;
      pUVar3 = *ppUVar6;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar3,NULL,NULL
                                 );
      if (bVar2) {
        if (self->_targetClosestWhenOutOfRange == false) {
          if ((self->_gameMan == NULL) ||
             (pVVar5 = self->_gameMan->_stage, pVVar5 == NULL))
          goto LAB_07b22500;
          pUVar3 = Stage__PickRandomEnemy(pVVar5,NULL);
        }
        else {
          pVVar4 = GM_TypeInfo->statics->Core;
          if (pVVar4 == NULL) goto LAB_07b22500;
          pVVar5 = pVVar4->_stage;
          UVar9 = Weapon__get_PlayerPos((Weapon *)self,NULL)
          ;
          queryPos.x = UVar9.x;
          if (pVVar5 == NULL) goto LAB_07b22500;
          queryPos.y = (undefined4)((ulong)UVar9 >> 0x20);
          queryPos.z = 0.0;
          self_00 = Stage__FindClosestEnemy
                              (pVVar5,queryPos,true,3.4028235e+38,NULL,false,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality
                            ((UnityEngine_Object *)self_00,NULL,NULL);
          if (bVar2) {
            if (self_00 == NULL)
            goto LAB_07b22500;
            pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
          }
          else {
            pUVar3 = self->_cachedTransform;
          }
        }
        *ppUVar6 = pUVar3;
      }
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,NULL);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
      if (self_01 != NULL) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
        fVar7 = Random__get_value(NULL);
        iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
        *(float *)((long)self_01 + 0x20) = (fVar7 + -0.5) * 600.0;
        if (iVar1 == 0) {
        }
        SoundManager__PlaySound
                  (0x1462,self_01,200.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        self->_fireIdx = self->_fireIdx + 1;
        Weapon__Fire((Weapon *)self,skipTriggers,NULL);
        return;
      }
    }
  }
LAB_07b22500:
  throw_null();
}
//@@ 07b22158 Wilson.FlamerWeapon$$EstimateProjectileRange
float FlamerWeapon__EstimateProjectileRange
                (Wilson_FlamerWeapon *self,bool useRadiusMultiplier,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if (self->_useNewRangeCalc == false) {
    fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
    fVar1 = fVar1 * 0.0025;
  }
  else {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_ProjectileSpeed(NULL);
    fVar2 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
    fVar3 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
    fVar4 = 1.0;
    if (useRadiusMultiplier) {
      fVar4 = self->_detectionRadiusMultiplier;
    }
    fVar1 = fVar1 * fVar2 * fVar3 * 0.001 * fVar4 + self->_projectileInitPosRadius;
  }
  return fVar1;
}
//@@ 07b22504 Wilson.FlamerWeapon$$OnBulletOverlapsEnemy
bool FlamerWeapon__OnBulletOverlapsEnemy
               (Wilson_FlamerWeapon *self,CallbackContext *context,void *second,void *first,void *a4
               )
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *other;
  long *plVar4;
  undefined *a2;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Color UVar10;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07b225b4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b225b4:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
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
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_07b22638;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b22638:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_FlamerProjectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,other,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) == 0) {
            fVar8 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
            fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            if ((UnityEngine_SpriteRenderer *)plVar4[0x1b] == NULL)
            goto LAB_07b22718;
            UVar10 = SpriteRenderer__get_color
                               ((UnityEngine_SpriteRenderer *)plVar4[0x1b],NULL);
            Weapon__DealDamage((Weapon *)self,other,
                               fVar8 * fVar9 * UVar10.a,NULL);
            if (other->IsDead == false) {
              a2 = &UNK_00000001;
              bVar1 = Weapon__CheckEffectChance
                                ((Weapon *)self,true,-1.0,true,
                                 NULL);
              if (bVar1) {
                FlamerWeapon__ApplyBurningStatusEffect(self,other,a2);
              }
            }
          }
          return false;
        }
      }
    }
  }
LAB_07b22718:
  throw_null();
}
//@@ 07b2271c Wilson.FlamerWeapon$$ApplyBurningStatusEffect
void FlamerWeapon__ApplyBurningStatusEffect
               (Wilson_FlamerWeapon *self,EnemyController *other
               ,void *a2)
{
  void **ppvVar1;
  long *plVar2;
  undefined8 *puVar3;
  EnemyController_c *pVVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float duration;
  float totalDotDamage;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (other != NULL) {
    pVVar4 = other->klass;
    uVar6 = (ulong)*(ushort *)&pVVar4->field_0x12e;
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)&pVVar4->field_0xb0 + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar1 = &pVVar4->vt_Equals + (long)(*piVar7 + 7) * 2;
          goto LAB_07b227d8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    ppvVar1 = (void **)func_0x036c1bd8(other,_IStatusEffectReceptive_TypeInfo,7);
LAB_07b227d8:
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
          goto LAB_07b22844;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_07b22844:
    uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      totalDotDamage =
           (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
      speedChange = self->BurningStatusMoveSpeedChange;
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
                (other,self,(StatusEffectData *)auStack_80,NULL,
                 false,NULL);
    }
  }
  return;
}
//@@ 07b22914 Wilson.FlamerWeapon$$.ctor
void FlamerWeapon___ctor(Wilson_FlamerWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam00000000086519df & 1) == 0) {
    bRam00000000086519df = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_detectionRadiusMultiplier = 0.6;
  self->BurningStatusMoveSpeedChange = 0.5;
  self->_projectileAngleIncrement = 10.0;
  self->_showEstimatedRangeInDebug = true;
  self->_targetClosestWhenOutOfRange = true;
  self->_useNewRangeCalc = true;
  self->_raiseRangeCalcOrigin = true;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_projectileYOffset = 0.32;
  self->_projectileInitPosRadius = 0.32;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07448d14 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$get_CentrePosition
UnityEngine_Vector2
ThornOfTheWhiteRoseProjectile__get_CentrePosition
          (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *pVVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  if (((self->_weapon != NULL) &&
      (pVVar1 = self->_weapon->Owner,
      pVVar1 != NULL)) &&
     (self_00 = pVVar1->_cachedTransform, self_00 != NULL)) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar2.x = UVar3.x + (self->_centreYOffset).x;
    UVar2.y = UVar3.y + (self->_centreYOffset).y;
    return UVar2;
  }
  throw_null();
}
//@@ 07448d58 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$get_IsUpwardsThrust
bool ThornOfTheWhiteRoseProjectile__get_IsUpwardsThrust
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  return self->_indexInWeapon == 1;
}
//@@ 07448d68 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$get_FleurDeLisSpawnTransform
UnityEngine_Transform *
ThornOfTheWhiteRoseProjectile__get_FleurDeLisSpawnTransform
          (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  return self->_FleurDeLisSpawnTransform;
}
//@@ 07448d70 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$InitProjectile
void ThornOfTheWhiteRoseProjectile__InitProjectile
               (ThornOfTheWhiteRoseProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int iVar1;
  byte bVar2;
  SoundManager_c *pVVar3;
  ThornOfTheWhiteRoseWeapon_c *pWVar4;
  void *a2;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  void *self_02;
  void *a1;
  void *a1_00;
  int sfxType;
  ThornOfTheWhiteRoseWeapon *pWVar5;
  BaseBody *pBVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Rect UVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar4 = ThornOfTheWhiteRoseWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = ThornOfTheWhiteRoseWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = (ThornOfTheWhiteRoseWeapon *)weapon;
      if (*(ThornOfTheWhiteRoseWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          ThornOfTheWhiteRoseWeapon_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(ThornOfTheWhiteRoseWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
      weapon = NULL;
    }
  }
  self->_trackOwner = true;
  self->_isCullable = false;
  ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
  pWVar5 = self->_trueWeapon;
  if (self->_indexInWeapon == 1) {
    if (pWVar5 == NULL) goto LAB_07449088;
    fVar7 = pWVar5->_upwardThrustStartYOffset;
  }
  else {
    if (pWVar5 == NULL) goto LAB_07449088;
    fVar7 = -pWVar5->_downwardThrustStartYOffset;
  }
  fVar8 = pWVar5->_spawnCenteringOffset;
  self_00 = self->_renderer;
  (self->_centreYOffset).x = 0.0;
  (self->_centreYOffset).z = 0.0;
  (self->_centreYOffset).y = fVar7 + fVar8;
  if ((self_00 == NULL) ||
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 == NULL)) goto LAB_07449088;
  UVar9 = Sprite__get_textureRect(self_01,NULL);
  fVar8 = UVar9.m_Height;
  fVar7 = UVar9.m_Width;
  if (fVar8 < fVar7) {
    pBVar6 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,fVar8,_MI_Nullable_float___ctor__);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,fVar7,_MI_Nullable_float___ctor__);
    if (pBVar6 == NULL) goto LAB_07449088;
    (*pBVar6->klass->vt_setSize)(pBVar6,uStack_48,uStack_50,1,pBVar6->klass->mi_setSize);
    pBVar6 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,-((fVar7 - fVar8) * 0.5),_MI_Nullable_float___ctor__);
    if (pBVar6 == NULL) goto LAB_07449088;
    (*pBVar6->klass->vt_setOffset)
              ((fVar7 - fVar8) * 0.5,pBVar6,uStack_58,pBVar6->klass->mi_setOffset);
  }
  pWVar5 = self->_trueWeapon;
  if (pWVar5 != NULL) {
    Projectile__SetScaleToArea
              ((Projectile *)self,pWVar5->_visualScale,
               NULL);
    ThornOfTheWhiteRoseProjectile__InitiateThrust(self,a1);
    ThornOfTheWhiteRoseProjectile__UpdatePosition(self,a1_00);
    iVar1 = self->_indexInWeapon;
    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_02,NULL);
    if (self_02 != NULL) {
      *(undefined4 *)((long)self_02 + 0x1c) = 0x3f800000;
      fVar7 = Random__get_value(NULL);
      a2 = _MI_Nullable_float___ctor__;
      uStack_48 = 0;
      *(float *)((long)self_02 + 0x20) = (fVar7 + -0.5) * 300.0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
      pVVar3 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_02 + 0x14) = uStack_48;
      if (*(int *)&pVVar3->field_0xe4 == 0) {
      }
      sfxType = 0x1489;
      if (iVar1 == 1) {
        sfxType = 0x148a;
      }
      SoundManager__PlaySound
                (sfxType,self_02,200.0,3,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
LAB_07449088:
  throw_null();
}
//@@ 0744908c Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$InitiateThrust
void ThornOfTheWhiteRoseProjectile__InitiateThrust
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  int iVar1;
  SoundManager_c *pVVar2;
  UnityEngine_Transform *pUVar3;
  Weapon *pVVar4;
  ThornOfTheWhiteRoseWeapon *self_00;
  DG_Tweening_Tween *pDVar5;
  void *pvVar6;
  void *pvVar7;
  DG_Tweening_TweenCallback *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar8;
  void *extraout_x1;
  int sfxType;
  float *pfVar9;
  float *pfVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 UVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Quaternion value;
  undefined8 uStack_58;
  if ((bRam000000000864e8f6 & 1) == 0) {
    bRam000000000864e8f6 = 1;
    a1 = extraout_x1;
  }
  if (self->_indexInWeapon == 1) {
    if (cRam000000000862ed8f == '\0') {
      cRam000000000862ed8f = '\x01';
    }
    pfVar9 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    pfVar10 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
  }
  else {
    if (cRam000000000863ca82 == '\0') {
      cRam000000000863ca82 = '\x01';
    }
    pfVar9 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x18);
    pfVar10 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x1c);
  }
  fVar12 = *pfVar10;
  (self->_thrustDirection).x = *pfVar9;
  (self->_thrustDirection).y = fVar12;
  pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
  fVar12 = Projectile__AngleFromVelocity
                     ((Projectile *)self,self->_thrustDirection
                      ,NULL);
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  value = Quaternion__AngleAxis
                    (fVar12,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                     NULL);
  if (pUVar3 != NULL) {
    Transform__set_rotation(pUVar3,value,NULL);
    pVVar4 = self->_weapon;
    if (pVVar4 != NULL) {
      fVar12 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
      if (self->_trueWeapon != NULL) {
        pVVar4 = self->_weapon;
        self->_currentThrustOffset = fVar12 * self->_trueWeapon->_thrustStartOffset;
        if (pVVar4 != NULL) {
          fVar12 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
          self_00 = self->_trueWeapon;
          if (self_00 != NULL) {
            fVar13 = self_00->_thrustEndOffset;
            iVar1 = self->_indexInWeapon;
            UVar16 = self->_thrustDirection;
            fVar17 = fVar12 * fVar13;
            fVar14 = self->_currentThrustOffset;
            (self->_endThrustRelativePosition).x = 0.0;
            fVar18 = fVar17;
            if (iVar1 != 1) {
              fVar18 = -(fVar12 * fVar13);
            }
            fVar14 = fVar17 + fVar14;
            (self->_endThrustRelativePosition).y = fVar18;
            UVar15.x = 0.0 - UVar16.x * fVar14;
            UVar15.y = fVar18 - UVar16.y * fVar14;
            self->_startThrustRelativePosition = UVar15;
            fVar12 = SpearOfTheFaithfulWeapon__GetModifiedThrustDuration
                               ((SpearOfTheFaithfulWeapon *)self_00,
                                NULL);
            pDVar5 = self->_thrustTween;
            if ((pDVar5 != NULL) && (pDVar5->active != false)) {
              TweenExtensions__Kill(pDVar5,false,NULL);
            }
            fVar12 = fVar12 * 0.001;
            pvVar6 = (void *)object_new(_DOGetter_float__TypeInfo);
            DOGetter_float____ctor(pvVar6,self,(int)_MI__InitiateThrust_b__26_0__,NULL);
            pvVar7 = (void *)object_new(_DOSetter_float__TypeInfo);
            DOSetter_float____ctor(pvVar7,self,(int)_MI__InitiateThrust_b__26_1__,NULL);
            fVar18 = self->_currentThrustOffset;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            pDVar5 = DOTween__To(pvVar6,pvVar7,fVar17 + fVar18,fVar12,NULL);
            pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
            if (self->_trueWeapon != NULL) {
              pvVar6 = TweenSettingsExtensions__SetEase_object_
                                 (pDVar5,self->_trueWeapon->_thrustMovementCurve,
                                  _MI_SetEase_Tween___);
              self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_01,self,(int)_MI_OnThrustEnd__,NULL);
              pDVar5 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar6,self_01,_MI_OnComplete_Tween___);
              self->_thrustTween = pDVar5;
              pUVar11 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetScale_object_(pUVar11,1.0,0.0,_MI_SetScale_SpriteRenderer___);
              pDVar5 = self->_scaleTween;
              if ((pDVar5 != NULL) && (pDVar5->active != false)) {
                TweenExtensions__Kill(pDVar5,false,NULL);
              }
              if (self->_renderer != NULL) {
                pUVar3 = Component__get_transform
                                   ((UnityEngine_Component *)self->_renderer,NULL);
                pDVar5 = ShortcutExtensions__DOScaleY(pUVar3,1.0,fVar12,NULL);
                pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                pDVar5 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar5,self->_swordScaleCurve,_MI_SetEase_Tween___);
                self->_scaleTween = pDVar5;
                pUVar11 = self->_thrustVFXRenderer;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__SetAlpha(pUVar11,0.0,NULL);
                pDVar5 = self->_thrustVFXAlphaTween;
                if ((pDVar5 != NULL) && (pDVar5->active != false)) {
                  TweenExtensions__Kill(pDVar5,false,NULL);
                }
                pDVar5 = DOTweenModuleSprite__DOFade
                                   (self->_thrustVFXRenderer,1.0,fVar12,NULL);
                pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                pDVar5 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar5,self->_thrustVFXAlphaCurve,_MI_SetEase_Tween___);
                self->_thrustVFXAlphaTween = pDVar5;
                fVar18 = self->_thrustEmbersPFXDelay;
                self_02 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_02,self,(int)_MI__InitiateThrust_b__26_2__,NULL);
                pVVar8 = TimerHelper__RegisterSecs
                                   (fVar12 * fVar18,self_02,NULL,false,false,
                                    NULL,0,NULL);
                self->_ThrustEmbersPFXDelayTimer = pVVar8;
                iVar1 = self->_indexInWeapon;
                pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar6,NULL);
                if (pvVar6 != NULL) {
                  *(undefined4 *)((long)pvVar6 + 0x1c) = 0x3f800000;
                  fVar12 = Random__get_value(NULL);
                  pvVar7 = _MI_Nullable_float___ctor__;
                  uStack_58 = 0;
                  *(float *)((long)pvVar6 + 0x20) = (fVar12 + -0.5) * 300.0;
                  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar7);
                  pVVar2 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar6 + 0x14) = uStack_58;
                  if (*(int *)&pVVar2->field_0xe4 == 0) {
                  }
                  sfxType = 0x14a0;
                  if (iVar1 == 1) {
                    sfxType = 0x14a1;
                  }
                  SoundManager__PlaySound
                            (sfxType,pvVar6,200.0,3,0.0,(Nullable_int)0x0,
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
//@@ 07449740 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$OnThrustEnd
void ThornOfTheWhiteRoseProjectile__OnThrustEnd
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_SpriteRenderer *target;
  DG_Tweening_TweenCallback *self_00;
  float duration;
  pDVar1 = self->_thrustTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_trackOwner = false;
  if (self->body != NULL) {
    target = self->_renderer;
    duration = self->_swordFadeDuration;
    self->body->_enable = false;
    pDVar1 = DOTweenModuleSprite__DOFade(target,0.0,duration,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 07449848 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$InternalUpdate
void ThornOfTheWhiteRoseProjectile__InternalUpdate
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_trackOwner != false) {
    ThornOfTheWhiteRoseProjectile__UpdatePosition(self,a1_00);
    return;
  }
  return;
}
//@@ 07449874 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$Despawn
void ThornOfTheWhiteRoseProjectile__Despawn
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_thrustTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_thrustVFXAlphaTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 074496a0 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$UpdatePosition
void ThornOfTheWhiteRoseProjectile__UpdatePosition
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  void *a1_00;
  undefined4 uVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Rect UVar6;
  Unity_Mathematics_float2 UVar4;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar6 = Sprite__get_rect(self_00,NULL);
    if (self->_cachedTransform != NULL) {
      UVar5 = Transform__get_localScale(self->_cachedTransform,NULL);
      UVar3 = ThornOfTheWhiteRoseProjectile__get_CentrePosition(self,a1_00);
      fVar2 = self->_currentThrustOffset + UVar6.m_Width * -0.5 * UVar5.x * 0.01;
      v.x = UVar3.x + (self->_startThrustRelativePosition).x + (self->_thrustDirection).x * fVar2;
      v.y = UVar3.y + (self->_startThrustRelativePosition).y + (self->_thrustDirection).y * fVar2;
      uVar1 = 0;
      UVar4 = float2__op_Implicit(v,NULL);
      func_0x06ec0df0(UVar4.x,CONCAT44(uVar1,UVar4.y),self,0);
      return;
    }
  }
  throw_null();
}
//@@ 074498fc Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$.ctor
void ThornOfTheWhiteRoseProjectile___ctor
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8f8 & 1) == 0) {
    bRam000000000864e8f8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07449954 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$<InitiateThrust>b__26_0
float ThornOfTheWhiteRoseProjectile___InitiateThrust_b__26_0
                (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  return self->_currentThrustOffset;
}
//@@ 0744995c Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$<InitiateThrust>b__26_1
void ThornOfTheWhiteRoseProjectile___InitiateThrust_b__26_1
               (ThornOfTheWhiteRoseProjectile *self,float x,void *a2)
{
  self->_currentThrustOffset = x;
  return;
}
//@@ 07449964 Wilson.Objects.Projectiles.ThornOfTheWhiteRoseProjectile$$<InitiateThrust>b__26_2
void ThornOfTheWhiteRoseProjectile___InitiateThrust_b__26_2
               (ThornOfTheWhiteRoseProjectile *self,void *a1)
{
  if (self->_thrustEmbersPFX != NULL) {
    ParticleSystem__Play(self->_thrustEmbersPFX,NULL);
    return;
  }
  throw_null();
}
//@@ 073b7ee0 Wilson.Objects.Weapons.MysticalWardWeapon$$InitWeapon
void MysticalWardWeapon__InitWeapon
               (MysticalWardWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  bool bVar1;
  UnityEngine_Sprite *pUVar2;
  void *pvVar3;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *target;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  Algorithm_CharacterADControl *pVVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Zenject_SignalBus *self_01;
  VampireSurvivors_WardingLanternFollow *self_02;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_wardRenderer != NULL) {
    pUVar2 = SpriteRenderer__get_sprite(self->_wardRenderer,NULL);
    self->_wardSprite = pUVar2;
    if (self->_auraRenderer != NULL) {
      pUVar2 = SpriteRenderer__get_sprite(self->_auraRenderer,NULL);
      self->_auraSprite = pUVar2;
      spriteRenderer = self->_wardRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
      RenderingExtensions__SetAlpha(self->_auraRenderer,0.0,NULL);
      self_01 = self->_signalBus;
      pvVar3 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
      Action_GameplaySignals_CharacterLostShieldSignal____ctor
                (pvVar3,self,(int)_MI_PlayerLostShield__,NULL);
      if (self_01 != NULL) {
        SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
                  (self_01,pvVar3,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
        MysticalWardWeapon__DisableShield(self,a1);
        if (self->Owner != NULL) {
          bVar1 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
          pvVar3 = extraout_x1;
          if (!bVar1) {
LAB_073b8078:
            pvVar3 = MysticalWardWeapon__DelayAFrame(self,pvVar3);
            MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar3,NULL);
            return;
          }
          if (((self->Owner != NULL) &&
              (pVVar4 = self->Owner->_deficiencyControl,
              pVVar4 != NULL)) &&
             (self_00 = *(UnityEngine_Component **)(pVVar4 + 0x20),
             self_00 != NULL)) {
            self_02 = self->_shieldFollow;
            target = Component__get_transform(self_00,NULL);
            if (self_02 != NULL) {
              WardingLanternFollow__SetTarget
                        (self_02,target,(UnityEngine_Vector3)ZEXT812(0),NULL);
              pvVar3 = extraout_x1_00;
              goto LAB_073b8078;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073b825c Wilson.Objects.Weapons.MysticalWardWeapon$$DelayAFrame
void * MysticalWardWeapon__DelayAFrame(MysticalWardWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864e418 & 1) == 0) {
    bRam000000000864e418 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__DelayAFrame_d__13_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 073b82f0 Wilson.Objects.Weapons.MysticalWardWeapon$$Cleanup
void MysticalWardWeapon__Cleanup(MysticalWardWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864e419 & 1) == 0) {
    bRam000000000864e419 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo,a1);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (self_00,self,(int)_MI_PlayerLostShield__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    if (self->_shieldFollow != NULL) {
      WardingLanternFollow__ClearTarget(self->_shieldFollow,NULL);
      Weapon__Cleanup((Weapon *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073b83b0 Wilson.Objects.Weapons.MysticalWardWeapon$$Fire
void MysticalWardWeapon__Fire
               (MysticalWardWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  void *a1;
  void *extraout_x1;
  PlayerModifierStats *pVVar2;
  float fVar3;
  float fVar4;
  a1 = (void *)(ulong)skipTriggers;
  if ((bRam000000000864e41a & 1) == 0) {
    bRam000000000864e41a = 1;
    a1 = extraout_x1;
  }
  if (((self->Owner == NULL) ||
      (pVVar2 = self->Owner->_playerStats,
      pVVar2 == NULL)) ||
     (self->_currentWeaponData == NULL)) {
LAB_073b84c4:
    throw_null();
  }
  if (*(float *)(pVVar2 + 0xac) < (float)self->_currentWeaponData->charges) {
    *(float *)(pVVar2 + 0xac) = *(float *)(pVVar2 + 0xac) + 1.0;
    MysticalWardWeapon__EnableShield(self,a1);
    fVar4 = self->_lastFiringInterval;
    fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar4 - fVar3)) {
      fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar3;
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    }
    if (!skipTriggers) {
      pVVar1 = self->Owner;
      if (pVVar1 != NULL) {
        (*pVVar1->klass->vt_OnWeaponFired)(pVVar1,self,pVVar1->klass->mi_OnWeaponFired);
        return;
      }
      goto LAB_073b84c4;
    }
  }
  return;
}
//@@ 073b87cc Wilson.Objects.Weapons.MysticalWardWeapon$$PlayerLostShield
void MysticalWardWeapon__PlayerLostShield
               (MysticalWardWeapon *self,int shieldSignal,void *a2)
{
  int sfxType;
  SoundManager_c *pVVar1;
  bool bVar2;
  CharacterController *y;
  void *self_00;
  void *a1;
  PlayerModifierStats *pVVar3;
  float fVar4;
  undefined4 uVar5;
  UnityEngine_Vector2 UVar6;
  undefined8 uStack_28;
  y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar2) {
    if ((self->Owner == NULL) ||
       (pVVar3 = self->Owner->_playerStats,
       pVVar3 == NULL)) {
LAB_073b8994:
      throw_null();
    }
    fVar4 = *(float *)(pVVar3 + 0xac);
    if ((fVar4 == INFINITY) || ((int)fVar4 < 1)) {
      sfxType = self->_shieldBreakSFX;
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_00 == NULL) goto LAB_073b8994;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
      *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      uVar5 = 0;
      SoundManager__PlaySound
                (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      MysticalWardWeapon__DisableShield(self,a1);
      UVar6 = Weapon__get_PlayerPos((Weapon *)self,NULL);
      (*self->klass->vt_FireOneProjectile)
                ((ulong)UVar6 & 0xffffffff,CONCAT44(uVar5,UVar6.y),self,0,self->_targetTransform,0,
                 self->klass->mi_FireOneProjectile);
      fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar4;
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    }
  }
  return;
}
//@@ 073b89cc Wilson.Objects.Weapons.MysticalWardWeapon$$OnBulletOverlapsEnemy
bool MysticalWardWeapon__OnBulletOverlapsEnemy
               (MysticalWardWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  WeaponData *pVVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  if (first != NULL) {
    lVar7 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_073b8a7c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073b8a7c:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
    if ((pUVar4 != NULL) &&
       (plVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_EnemyController___),
       plVar5 != NULL)) {
      if (*(char *)((long)plVar5 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar7 = *(long *)second;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_073b8b00;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073b8b00:
        pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
        if ((pUVar4 != NULL) &&
           (plVar6 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
           plVar6 != NULL)) {
          uVar9 = (**(code **)(*plVar6 + 0x398))(plVar6,plVar5,*(undefined8 *)(*plVar6 + 0x3a0));
          if ((uVar9 & 1) != 0) {
            return false;
          }
          if (self->Owner != NULL) {
            fVar11 = CharacterController__PPowerFinal(self->Owner,NULL);
            fVar12 = Weapon__get_RetaliationDamageMultiplier
                               ((Weapon *)self,NULL);
            fVar11 = fVar11 * fVar12;
            pVVar8 = self->_currentWeaponData;
            *(float *)((long)plVar5 + 0x26c) = fVar11;
            if (pVVar8 != NULL) {
              iVar1 = pVVar8->hitVFX;
              uVar13 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
              iVar2 = Weapon__get_DamageType
                                ((Weapon *)self,NULL);
              (**(code **)(*plVar5 + 0x648))
                        (fVar11,uVar13,plVar5,iVar1,0,1,iVar2,*(undefined8 *)(*plVar5 + 0x650));
              Weapon__TrackDamage((Weapon *)self,
                                  *(float *)((long)plVar5 + 0x26c),NULL);
              if (self->_playerOptions != NULL) {
                PlayerOptions__TrackRetaliatoryDamageWithCharacter
                          (self->_playerOptions,(Equipment *)self,fVar11,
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
//@@ 073b8998 Wilson.Objects.Weapons.MysticalWardWeapon$$Retaliate
void MysticalWardWeapon__Retaliate(MysticalWardWeapon *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  UVar1 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar1.x,UVar1.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  return;
}
//@@ 073b84c8 Wilson.Objects.Weapons.MysticalWardWeapon$$EnableShield
void MysticalWardWeapon__EnableShield(MysticalWardWeapon *self,void *a1)
{
  int iVar1;
  SoundManager_c *pVVar2;
  PhaserTweens_Tweens_c *pVVar3;
  PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar4;
  long lVar5;
  PhaserTweens_MultiTargetTween *pVVar6;
  void *self_01;
  undefined8 uVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  undefined8 uStack_48;
  Nullable_float NStack_38;
  if (self->_wardAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_wardAnimation,NULL);
    if (self->_wardRenderer != NULL) {
      SpriteRenderer__set_sprite(self->_wardRenderer,self->_wardSprite,NULL);
      pUVar8 = self->_wardRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(pUVar8,0.0,NULL);
      if (self->_auraAnimation != NULL) {
        BaseSpriteAnimation__Stop
                  ((BaseSpriteAnimation *)self->_auraAnimation,NULL
                  );
        if (self->_auraRenderer != NULL) {
          SpriteRenderer__set_sprite(self->_auraRenderer,self->_auraSprite,NULL);
          RenderingExtensions__SetAlpha(self->_auraRenderer,0.0,NULL);
          if (self->_fadeTween != NULL) {
            MultiTargetTween__Stop(self->_fadeTween,NULL);
          }
          self_00 = (PhaserTweens_TweenConfig *)
                    object_new(TweenConfig_TypeInfo);
          TweenConfig___ctor(self_00,NULL);
          pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,2);
          if (pAVar4 != NULL) {
            pUVar8 = self->_wardRenderer;
            if ((pUVar8 != NULL) &&
               (lVar5 = func_0x03688228(pUVar8,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar5 == 0)
               ) {
LAB_073b87c0:
              uVar7 = func_0x03688374();
              throw_exc(uVar7,0);
            }
            if (pAVar4->length != 0) {
              pAVar4->items[0] = pUVar8;
              pUVar8 = self->_auraRenderer;
              if ((pUVar8 != NULL) &&
                 (lVar5 = func_0x03688228(pUVar8,*(undefined8 *)(*(long *)pAVar4 + 0x40)),
                 lVar5 == 0)) goto LAB_073b87c0;
              if ((pAVar4->length & 0xfffffffeU) != 0) {
                pAVar4->items[1] = pUVar8;
                if (self_00 != NULL) {
                  self_00->targets = pAVar4;
                  NStack_38.hasValue = false;
                  NStack_38._1_3_ = 0;
                  NStack_38.value = 0.0;
                  Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__)
                  ;
                  pVVar3 = Tweens_TypeInfo;
                  self_00->delay = 0.0;
                  self_00->alpha = NStack_38;
                  iVar1 = *(int *)&pVVar3->field_0xe4;
                  self_00->duration = self->_shieldFadeDuration * 1000.0;
                  if (iVar1 == 0) {
                  }
                  pVVar6 = Tweens__Add(self_00,NULL);
                  if (pVVar6 != NULL) {
                    pVVar6 = MultiTargetTween__SetAutoKill(pVVar6,true,NULL);
                    self->_fadeTween = pVVar6;
                    iVar1 = self->_shieldAppearSFX;
                    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                    SoundConfig___ctor(self_01,NULL);
                    uStack_48 = 0;
                    Nullable_float____ctor
                              ((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
                    pVVar2 = SoundManager_TypeInfo;
                    if (self_01 != NULL) {
                      *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                      *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
                      if (*(int *)&pVVar2->field_0xe4 == 0) {
                      }
                      SoundManager__PlaySound
                                (iVar1,self_01,0.0,10,0.0,(Nullable_int)0x0,
                                 NULL,NULL);
                      return;
                    }
                  }
                }
                goto LAB_073b87b8;
              }
            }
            throw_range();
          }
        }
      }
    }
  }
LAB_073b87b8:
  throw_null();
}
//@@ 073b80a0 Wilson.Objects.Weapons.MysticalWardWeapon$$DisableShield
void MysticalWardWeapon__DisableShield(MysticalWardWeapon *self,void *a1)
{
  System_String *pSVar1;
  bool bVar2;
  System_Action *pSVar3;
  void *pvVar4;
  void *extraout_x1;
  SpriteAnimation *pVVar5;
  FrameAnimationData *pVStack_48;
  if ((bRam000000000864e41e & 1) == 0) {
    bRam000000000864e41e = 1;
    a1 = extraout_x1;
  }
  pVVar5 = self->_wardAnimation;
  pSVar3 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar3,self,(int)_MI__DisableShield_b__20_0__,NULL);
  pSVar1 = _STR__break_;
  if (pVVar5 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    pvVar4 = pVVar5->_animations;
    pVStack_48 = NULL;
    if (pvVar4 != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pvVar4,pSVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == NULL) goto LAB_073b8258;
        FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar3,NULL);
      }
      if (self->_wardAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_wardAnimation,
                   _STR__break_,NULL);
        pVVar5 = self->_auraAnimation;
        pSVar3 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar3,self,(int)_MI__DisableShield_b__20_1__,NULL);
        pSVar1 = _STR__break_;
        if (pVVar5 != NULL) {
          if (cRam0000000008647432 == '\0') {
            cRam0000000008647432 = '\x01';
          }
          pvVar4 = pVVar5->_animations;
          pVStack_48 = NULL;
          if (pvVar4 != NULL) {
            bVar2 = Dictionary_object__object___TryGetValue
                              (pvVar4,pSVar1,&pVStack_48,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar2) {
              if (pVStack_48 == NULL)
              goto LAB_073b8258;
              FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar3,NULL);
            }
            if (self->_auraAnimation != NULL) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)self->_auraAnimation,
                         _STR__break_,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_073b8258:
  throw_null();
}
//@@ 073b8c04 Wilson.Objects.Weapons.MysticalWardWeapon$$.ctor
void MysticalWardWeapon___ctor(MysticalWardWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e41f & 1) == 0) {
    bRam000000000864e41f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_shieldFadeDuration = 0.25;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_maxCharges = 1;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073b8c6c Wilson.Objects.Weapons.MysticalWardWeapon$$<DisableShield>b__20_0
void MysticalWardWeapon___DisableShield_b__20_0
               (MysticalWardWeapon *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e420 & 1) == 0) {
    bRam000000000864e420 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_wardRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  return;
}
//@@ 073b8ccc Wilson.Objects.Weapons.MysticalWardWeapon$$<DisableShield>b__20_1
void MysticalWardWeapon___DisableShield_b__20_1
               (MysticalWardWeapon *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e421 & 1) == 0) {
    bRam000000000864e421 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_auraRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  return;
}
//@@ 07b31a1c Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$get_BolterProjectilePoolSize
int GauntletsOfUltramarWeapon__get_BolterProjectilePoolSize
              (GauntletsOfUltramarWeapon *self,void *a1)
{
  return 100;
}
//@@ 07b31a24 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$get_BolterRepeatInterval
float GauntletsOfUltramarWeapon__get_BolterRepeatInterval
                (GauntletsOfUltramarWeapon *self,void *a1)
{
  return 1.0 / (float)self->BolterRateOfFire;
}
//@@ 07b31a38 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$InitWeapon
void GauntletsOfUltramarWeapon__InitWeapon
               (GauntletsOfUltramarWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  WeaponData *pVVar1;
  BulletPool *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *self_03;
  GameManager *pVVar5;
  Factory *pFVar6;
  Projectile *projectilePrefab;
  PhysicsGroup *pPVar7;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((((pVVar5 == NULL) ||
       (self_00 = pVVar5->_dataManager, self_00 == NULL)) ||
      (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
      self_01 == NULL)) ||
     (self_02 = Dictionary_Int32Enum__object___get_Item
                          (self_01,0x13a1,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     self_02 == NULL)) goto LAB_07b31d5c;
  pVVar1 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
  self->_bolterData = pVVar1;
  if (self->_tertiaryPool == NULL) {
    projectilePrefab = self->_BolterProjectilePrefab;
    pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar2,projectilePrefab,100,NULL);
    if (pVVar2 == NULL) goto LAB_07b31d5c;
    pVVar2->UpperLimit = 200;
    self->_tertiaryPool = pVVar2;
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == NULL) ||
        (pPVar3 = GameManager__get_scene(pVVar5,NULL), pPVar3 == NULL)) ||
       ((pPVar3->physics == NULL ||
        (pVVar5 = GM_TypeInfo->statics->Core,
        pVVar5 == NULL)))) goto LAB_07b31d5c;
    pFVar6 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_tertiaryPool;
    pPVar7 = pVVar5->Enemies;
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBolterProjectileOverlapsEnemy__,NULL)
    ;
    if (pFVar6 == NULL) goto LAB_07b31d5c;
    Factory__overlap(pFVar6,pVVar2,pPVar7,pAVar4,NULL,NULL
                     ,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == NULL) ||
        (pPVar3 = GameManager__get_scene(pVVar5,NULL), pPVar3 == NULL)) ||
       ((pPVar3->physics == NULL ||
        (pVVar5 = GM_TypeInfo->statics->Core,
        pVVar5 == NULL)))) goto LAB_07b31d5c;
    pFVar6 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_tertiaryPool;
    pPVar7 = GameManager__get_Destructibles(pVVar5,NULL);
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
    if (pFVar6 == NULL) goto LAB_07b31d5c;
    Factory__overlap(pFVar6,pVVar2,pPVar7,pAVar4,NULL,NULL
                     ,NULL);
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  self->_explosionType = 0x1389;
  if ((((pVVar5 != NULL) &&
       (pPVar3 = GameManager__get_scene(pVVar5,NULL), pPVar3 != NULL)) &&
      (pPVar3->physics != NULL)) &&
     (pVVar5 = GM_TypeInfo->statics->Core, pVVar5 != NULL))
  {
    pFVar6 = (Factory *)pPVar3->physics->add;
    pVVar2 = self->_tertiaryPool;
    pPVar7 = pVVar5->Enemies;
    pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBolterProjectileOverlapsEnemy__,NULL)
    ;
    if ((pFVar6 != NULL) &&
       (self_03 = Factory__overlap(pFVar6,pVVar2,pPVar7,pAVar4,NULL,
                                   NULL,NULL), self_03 != NULL))
    {
      Collider__setName(self_03,_STR__BolterProjectile_Enemies_,NULL);
      return;
    }
  }
LAB_07b31d5c:
  throw_null();
}
//@@ 07b31d60 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$OnBulletOverlapsEnemy
bool GauntletsOfUltramarWeapon__OnBulletOverlapsEnemy
               (GauntletsOfUltramarWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  SoundManager_c *pVVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07b31e30;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b31e30:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (pvVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       pvVar4 != NULL)) {
      if (*(char *)((long)pvVar4 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar6 = *(long *)second;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07b31eb4;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b31eb4:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar5 != NULL)) {
          uVar7 = (**(code **)(*plVar5 + 0x398))(plVar5,pvVar4,*(undefined8 *)(*plVar5 + 0x3a0));
          if ((uVar7 & 1) == 0) {
            (*self->klass->vt_DealDamage)(self,pvVar4,self->klass->mi_DealDamage);
            pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar4,NULL);
            uStack_28 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
            pVVar1 = SoundManager_TypeInfo;
            if (pvVar4 == NULL) goto LAB_07b31fa8;
            *(undefined8 *)((long)pvVar4 + 0x14) = uStack_28;
            *(undefined4 *)((long)pvVar4 + 0x1c) = 0x3f800000;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x1464,pvVar4,0.0,1,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
          return false;
        }
      }
    }
  }
LAB_07b31fa8:
  throw_null();
}
//@@ 07b31fac Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$OnBolterProjectileOverlapsEnemy
bool GauntletsOfUltramarWeapon__OnBolterProjectileOverlapsEnemy
               (GauntletsOfUltramarWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam0000000008651a73 & 1) == 0) {
    auVar2 = init_metadata(&MI_GetComponent_Projectile___);
    bRam0000000008651a73 = 1;
  }
  if (first != NULL) {
    uVar1 = func_0x07bc5694(*(undefined8 *)first);
    return (bool)uVar1;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07b32184 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$Fire
void GauntletsOfUltramarWeapon__Fire
               (GauntletsOfUltramarWeapon *self,bool skipTriggers,void *a2)
{
  self->punchingAnticlockwise = (bool)(self->punchingAnticlockwise ^ 1);
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  return;
}
//@@ 07b32198 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$FireBolter
void GauntletsOfUltramarWeapon__FireBolter
               (GauntletsOfUltramarWeapon *self,
               UnityEngine_Vector2 spawnPosition,UnityEngine_Vector3 direction,int index,void *a4)
{
  bool bVar1;
  Projectile *self_00;
  self_00 = (Projectile *)
            (*self->klass->vt_FireOneProjectile)
                      (spawnPosition.x,spawnPosition.y,self,index,0,self->_tertiaryPool,
                       self->klass->mi_FireOneProjectile);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if (self_00 != NULL) {
      Projectile__ApplyPlayerFacingVelocity(self_00,direction,true,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07b322a0 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$get_BoltRadius
float GauntletsOfUltramarWeapon__get_BoltRadius
                (GauntletsOfUltramarWeapon *self,void *a1)
{
  return (float)self->boltRadius;
}
//@@ 07b322ac Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$get_ExplosionRadius
float GauntletsOfUltramarWeapon__get_ExplosionRadius
                (GauntletsOfUltramarWeapon *self,void *a1)
{
  return 8.0;
}
//@@ 07b322b4 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$get_BoltOriginYOffset
float GauntletsOfUltramarWeapon__get_BoltOriginYOffset
                (GauntletsOfUltramarWeapon *self,void *a1)
{
  return 0.0;
}
//@@ 07b322bc Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$SpawnBoltgunProjectileExplosionAt
Projectile *
GauntletsOfUltramarWeapon__SpawnBoltgunProjectileExplosionAt
          (GauntletsOfUltramarWeapon *self,Unity_Mathematics_float2 pos,
          int enemiesHit,int damage,void *a4)
{
  Projectile *pVVar1;
  pVVar1 = (Projectile *)
           (*self->klass->vt_SpawnExplosionAt)
                     (pos.x,pos.y,0x3f800000,self,enemiesHit,damage,self->klass->mi_SpawnExplosionAt
                     );
  return pVVar1;
}
//@@ 07b322d0 Wilson.Objects.Weapons.GauntletsOfUltramarWeapon$$.ctor
void GauntletsOfUltramarWeapon___ctor
               (GauntletsOfUltramarWeapon *self,void *a1)
{
  PowerFistWeapon___ctor((PowerFistWeapon *)self,NULL);
  return;
}
//@@ 073bee8c Wilson.Objects.Weapons.SmiteWeapon$$get_FadeDuration
float SmiteWeapon__get_FadeDuration(SmiteWeapon *self,void *a1)
{
  return self->_fadeDurationMs;
}
//@@ 073bee94 Wilson.Objects.Weapons.SmiteWeapon$$Fire
void SmiteWeapon__Fire(SmiteWeapon *self,bool skipTriggers,void *a2)
{
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  CharacterController *pVVar2;
  int index;
  float fVar3;
  float fVar4;
  self->_currentTarget = NULL;
  SmiteWeapon__FireOneSmite(self,0,a2);
  fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if ((1.0 < fVar3) &&
     (fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 1.0 < fVar3)) {
    fVar3 = 1.0;
    index = 1;
    do {
      fVar4 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
      if (fVar3 * fVar4 <= 0.0) {
        SmiteWeapon__FireOneSmite(self,index,a2);
      }
      else {
        self_00 = (void *)object_new(___c__DisplayClass5_0_TypeInfo);
        Object___ctor(self_00,NULL);
        if (self_00 == NULL) goto LAB_073bf110;
        *(undefined8 *)((long)self_00 + 0x18) = self;
        *(int *)((long)self_00 + 0x10) = index;
        fVar4 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass5_0__Fire_b__0__,NULL);
        a2 = NULL;
        pVVar1 = TimerHelper__RegisterMillis
                           (fVar3 * fVar4,self_01,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar1;
      }
      index = index + 1;
      fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar3 = (float)index;
    } while (fVar3 < fVar4);
  }
  fVar4 = self->_lastFiringInterval;
  fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar4 - fVar3)) {
    fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar3;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar2 = self->Owner;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_OnWeaponFired)(pVVar2,self,pVVar2->klass->mi_OnWeaponFired);
    return;
  }
LAB_073bf110:
  throw_null();
}
//@@ 073bf114 Wilson.Objects.Weapons.SmiteWeapon$$FireOneSmite
void SmiteWeapon__FireOneSmite(SmiteWeapon *self,int index,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  ArcadeTransform *pAVar3;
  EnemyController *pVVar4;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  a1 = (void *)(ulong)(uint)index;
  if ((bRam000000000864e459 & 1) == 0) {
    bRam000000000864e459 = 1;
    a1 = extraout_x1;
  }
  bVar1 = SmiteWeapon__IsCurrentTargetStillValid(self,a1);
  if (!bVar1) {
    self->_currentTarget = NULL;
  }
  pVVar4 = self->_currentTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if ((bVar1) && (bVar1 = SmiteWeapon__FindStrongestTarget(self,a1_00), !bVar1)) {
    return;
  }
  pVVar4 = self->_currentTarget;
  if ((pVVar4 != NULL) &&
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL),
     pUVar2 != NULL)) {
    UVar6 = Transform__get_position(pUVar2,NULL);
    v = float2__op_Implicit(UVar6._0_8_,NULL);
    if (pVVar4->body != NULL) {
      pAVar3 = pVVar4->body->_transform;
      if (pAVar3 == NULL) goto LAB_073bf258;
      pAVar3->position = v;
    }
    UVar5 = float2__op_Implicit(v,NULL);
    if (self->_currentTarget != NULL) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->_currentTarget,NULL);
      (*self->klass->vt_FireOneProjectile)
                (UVar5.x,UVar5.y,self,(void *)(ulong)(uint)index,pUVar2,0,
                 self->klass->mi_FireOneProjectile);
      (*self->klass->vt_DealDamage)(self,self->_currentTarget,self->klass->mi_DealDamage);
      return;
    }
  }
LAB_073bf258:
  throw_null();
}
//@@ 073bf264 Wilson.Objects.Weapons.SmiteWeapon$$IsCurrentTargetStillValid
bool SmiteWeapon__IsCurrentTargetStillValid(SmiteWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  EnemyController *pVVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  if ((bRam000000000864e45a & 1) == 0) {
    bRam000000000864e45a = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_currentTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (!bVar1) {
    pVVar3 = self->_currentTarget;
    if (pVVar3 != NULL) {
      if (pVVar3->IsDead != false) {
        return false;
      }
      pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL);
      if (pUVar2 != NULL) {
        UVar6 = Transform__get_position(pUVar2,NULL);
        if ((self->Owner != NULL) &&
           (pUVar2 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL),
           pUVar2 != NULL)) {
          UVar7 = Transform__get_position(pUVar2,NULL);
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar4 = UVar6.y - UVar7.y;
          fVar5 = UVar6.x - UVar7.x;
          if (self->_targetAcquireRadius * 0.01 < SQRT(fVar5 * fVar5 + fVar4 * fVar4)) {
            return false;
          }
          return true;
        }
      }
    }
    throw_null();
  }
  return false;
}
//@@ 073bf554 Wilson.Objects.Weapons.SmiteWeapon$$OnBulletOverlapsEnemy
bool SmiteWeapon__OnBulletOverlapsEnemy
               (SmiteWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  return false;
}
//@@ 073bf55c Wilson.Objects.Weapons.SmiteWeapon$$OnBulletOverlapsDestructible
bool SmiteWeapon__OnBulletOverlapsDestructible
               (SmiteWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  return false;
}
//@@ 073bf3a4 Wilson.Objects.Weapons.SmiteWeapon$$FindStrongestTarget
bool SmiteWeapon__FindStrongestTarget(SmiteWeapon *self,void *a1)
{
  int iVar1;
  void *self_00;
  System_Comparison_T_ *self_01;
  EnemyController *pVVar2;
  GameManager *pVVar3;
  Stage *self_02;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 v;
  self->_currentTarget = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_02 = pVVar3->_stage;
    v = Transform__get_position(self->_cachedTransform,NULL);
    position = VectorUtils__ToFloat2(v,NULL);
    fVar5 = self->_targetAcquireRadius;
    fVar4 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    if ((self_02 != NULL) &&
       (self_00 = Stage__GetEnemiesInCircle
                            (self_02,position,fVar5 * 0.01 * fVar4,NULL,true,NULL),
       self_00 != NULL)) {
      iVar1 = *(int *)((long)self_00 + 0x18);
      if (iVar1 != 0) {
        self_01 = (System_Comparison_T_ *)object_new(_Comparison_EnemyController__TypeInfo);
        Comparison_object____ctor(self_01,self,(int)_MI_EnemyTargetSort__,NULL);
        List_object___Sort(self_00,self_01,_MI_List_EnemyController__Sort__);
        pVVar2 = List_object___get_Item(self_00,0,_MI_List_EnemyController__get_Item__);
        self->_currentTarget = pVVar2;
      }
      return iVar1 != 0;
    }
  }
  throw_null();
}
//@@ 073bf564 Wilson.Objects.Weapons.SmiteWeapon$$EnemyTargetSort
int SmiteWeapon__EnemyTargetSort
              (SmiteWeapon *self,
              EnemyController *x,
              EnemyController *y,void *a3)
{
  int iVar1;
  EnemyController *a2;
  float in_s1;
  float fStack_3c;
  EnemyController *pVStack_38;
  SmiteWeapon *pWStack_30;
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
        iVar1 = SmiteWeapon___EnemyTargetSort_g__CompareDistances_11_0(self,&pVStack_38,a2);
      }
      return iVar1;
    }
  }
  throw_null();
}
//@@ 073bf70c Wilson.Objects.Weapons.SmiteWeapon$$.ctor
void SmiteWeapon___ctor(SmiteWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e45c & 1) == 0) {
    bRam000000000864e45c = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_targetAcquireRadius = 30.0;
  self->_fadeDurationMs = 750.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073bf600 Wilson.Objects.Weapons.SmiteWeapon$$<EnemyTargetSort>g__CompareDistances|11_0
int SmiteWeapon___EnemyTargetSort_g__CompareDistances_11_0
              (SmiteWeapon *self,void *a1,void *a2)
{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  long lVar3;
  ArcadeTransform *pAVar4;
  CharacterController *pVVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  float fStack_34;
  fStack_34 = 0.0;
  if (((*(long *)a1 != 0) && (lVar3 = *(long *)(*(long *)a1 + 0x28), lVar3 != 0)) &&
     (pVVar5 = self->Owner, pVVar5 != NULL
     )) {
    fVar6 = *(float *)(lVar3 + 0x70);
    fVar7 = *(float *)(lVar3 + 0x74);
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL);
    if (pUVar2 != NULL) {
      UVar9 = Transform__get_position(pUVar2,NULL);
      UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
      if (pVVar5->body != NULL) {
        pAVar4 = pVVar5->body->_transform;
        if (pAVar4 == NULL) goto LAB_073bf708;
        pAVar4->position = UVar8;
      }
      fVar6 = UVar8.x - fVar6;
      fVar7 = UVar8.y - fVar7;
      fStack_34 = fVar6 * fVar6 + fVar7 * fVar7;
      if (((*(long *)((long)a1 + 0x10) != 0) &&
          (lVar3 = *(long *)(*(long *)((long)a1 + 0x10) + 0x28), lVar3 != 0)) &&
         (pVVar5 = self->Owner,
         pVVar5 != NULL)) {
        fVar6 = *(float *)(lVar3 + 0x70);
        fVar7 = *(float *)(lVar3 + 0x74);
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL);
        if (pUVar2 != NULL) {
          UVar9 = Transform__get_position(pUVar2,NULL);
          UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
          if (pVVar5->body != NULL) {
            pAVar4 = pVVar5->body->_transform;
            if (pAVar4 == NULL) goto LAB_073bf708;
            pAVar4->position = UVar8;
          }
          fVar6 = UVar8.x - fVar6;
          fVar7 = UVar8.y - fVar7;
          fVar7 = fVar7 * fVar7;
          iVar1 = Single__CompareTo(fVar6 * fVar6 + fVar7,fVar7,&fStack_34);
          return iVar1;
        }
      }
    }
  }
LAB_073bf708:
  throw_null();
}
//@@ 07b37c90 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$get_TargetedEnemies
void * OrbitalBombardmentWeapon__get_TargetedEnemies
                 (OrbitalBombardmentWeapon *self,void *a1)
{
  return self->TargetedEnemies;
}
//@@ 07b37c98 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$set_TargetedEnemies
void OrbitalBombardmentWeapon__set_TargetedEnemies
               (OrbitalBombardmentWeapon *self,void *value,void *a2)
{
  self->TargetedEnemies = value;
  return;
}
//@@ 07b37ca8 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$InitWeapon
void OrbitalBombardmentWeapon__InitWeapon
               (OrbitalBombardmentWeapon *self,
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
  GameManager *pVVar6;
  Factory *pFVar7;
  PhysicsGroup *pPVar8;
  Nullable_int NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  self->_explodeOnExpire = true;
  self->_explosionType = 0x139d;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 != NULL) &&
       (self_00 = pVVar6->_dataManager, self_00 != NULL)) &&
      (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
      self_01 != NULL)) &&
     (self_02 = Dictionary_Int32Enum__object___get_Item
                          (self_01,0x139e,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     self_02 != NULL)) {
    pVVar1 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
    self->_blastData = pVVar1;
    if (self->_blastPool != NULL) {
LAB_07b37fb8:
      (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
      return;
    }
    if (self->_projectileFactory != NULL) {
      projectilePrefab =
           ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x139e,NULL);
      if (self->_blastData != NULL) {
        NStack_48 = self->_blastData->poolLimit;
        capacity = Nullable_int___get_Value((Nullable_int)&NStack_48,_MI_Nullable_int__get_Value__);
        pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
        BulletPool___ctor(pVVar2,projectilePrefab,capacity,NULL);
        self->_blastPool = pVVar2;
        pVVar6 = GM_TypeInfo->statics->Core;
        if (((pVVar6 != NULL) &&
            (pPVar3 = GameManager__get_scene(pVVar6,NULL), pPVar3 != NULL)) &&
           ((pPVar3->physics != NULL &&
            (pVVar6 = GM_TypeInfo->statics->Core,
            pVVar6 != NULL)))) {
          pFVar7 = (Factory *)pPVar3->physics->add;
          pVVar2 = self->_blastPool;
          pPVar8 = pVVar6->Enemies;
          pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnBlastOverlapsEnemy__,NULL);
          if ((pFVar7 != NULL) &&
             (pCVar5 = Factory__overlap(pFVar7,pVVar2,pPVar8,pAVar4,NULL,
                                        NULL,NULL),
             pCVar5 != NULL)) {
            Collider__setName(pCVar5,_STR__OrbitalBombardment_Enemies_,NULL);
            pVVar6 = GM_TypeInfo->statics->Core;
            if ((pVVar6 != NULL) &&
               (((pPVar3 = GameManager__get_scene(pVVar6,NULL), pPVar3 != NULL
                 && (pPVar3->physics != NULL)) &&
                (pVVar6 = GM_TypeInfo->statics->Core,
                pVVar6 != NULL)))) {
              pFVar7 = (Factory *)pPVar3->physics->add;
              pVVar2 = self->_blastPool;
              pPVar8 = GameManager__get_Destructibles(pVVar6,NULL);
              pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
              ArcadePhysicsCallback___ctor
                        (pAVar4,self,(int)_MI_OnBlastOverlapsDestructible__,NULL);
              if ((pFVar7 != NULL) &&
                 (pCVar5 = Factory__overlap(pFVar7,pVVar2,pPVar8,pAVar4,NULL
                                            ,NULL,NULL),
                 pCVar5 != NULL)) {
                Collider__setName(pCVar5,_STR__OrbitalBombardment_Destructibles_,NULL);
                goto LAB_07b37fb8;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b37fe8 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$SetVisible
void OrbitalBombardmentWeapon__SetVisible
               (OrbitalBombardmentWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b380f8:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b380f8;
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
          goto LAB_07b380f8;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b380fc Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$FireOneProjectile
Projectile *
OrbitalBombardmentWeapon__FireOneProjectile
          (OrbitalBombardmentWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 07b38180 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$SpawnBlastAt
Projectile *
OrbitalBombardmentWeapon__SpawnBlastAt
          (OrbitalBombardmentWeapon *self,Unity_Mathematics_float2 pos,
          void *a2)
{
  Projectile *pVVar1;
  if (self->_blastPool != NULL) {
    pVVar1 = BulletPool__SpawnAt(self->_blastPool,pos,
                                 (Weapon *)self,0,NULL);
    return pVVar1;
  }
  throw_null();
}
//@@ 07b381a0 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$OnBlastOverlapsEnemy
bool OrbitalBombardmentWeapon__OnBlastOverlapsEnemy
               (OrbitalBombardmentWeapon *self,CallbackContext *context,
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
  float fVar12;
  if (first != NULL) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07b38250;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b38250:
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
              goto LAB_07b382d4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b382d4:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != NULL) &&
           (plVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___),
           plVar7 != NULL)) {
          uVar9 = (**(code **)(*plVar7 + 0x398))(plVar7,plVar6,*(undefined8 *)(*plVar7 + 0x3a0));
          if ((uVar9 & 1) == 0) {
            if (self->_blastData == NULL)
            goto LAB_07b383ac;
            fVar12 = self->_blastData->power;
            *(float *)((long)plVar6 + 0x26c) = fVar12;
            iVar2 = Weapon__get_VfxType((Weapon *)self,NULL)
            ;
            uVar11 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            iVar1 = self->_equipmentType;
            iVar3 = Weapon__get_DamageType
                              ((Weapon *)self,NULL);
            (**(code **)(*plVar6 + 0x648))
                      (fVar12,uVar11,plVar6,iVar2,iVar1,1,iVar3,*(undefined8 *)(*plVar6 + 0x650));
            Weapon__TrackDamage((Weapon *)self,
                                *(float *)((long)plVar6 + 0x26c),NULL);
          }
          return false;
        }
      }
    }
  }
LAB_07b383ac:
  throw_null();
}
//@@ 07b383b0 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$OnBlastOverlapsDestructible
bool OrbitalBombardmentWeapon__OnBlastOverlapsDestructible
               (OrbitalBombardmentWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  if (second != NULL) {
    lVar5 = *(long *)second;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07b3846c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b3846c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
       first != NULL)) {
      lVar5 = *(long *)first;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
            goto LAB_07b384e4;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b384e4:
      pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
      if ((pUVar2 != NULL) &&
         (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_IDamageable___),
         plVar3 != NULL)) {
        uVar6 = (**(code **)(*plVar3 + 0x398))(plVar3,plVar4,*(undefined8 *)(*plVar3 + 0x3a0));
        if ((uVar6 & 1) == 0) {
          if ((self->_blastData == NULL) ||
             (plVar4 == NULL)) goto LAB_07b385c8;
          lVar5 = *plVar4;
          fVar8 = self->_blastData->power;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
                puVar1 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_07b3858c;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar1 = (undefined8 *)func_0x036c1bd8(plVar4,_IDamageable_TypeInfo,0);
LAB_07b3858c:
          (*(code *)*puVar1)(fVar8,0,plVar4,0,&UNK_0000139e,1,0,puVar1[1]);
        }
        return false;
      }
    }
  }
LAB_07b385c8:
  throw_null();
}
//@@ 07b385cc Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$Cleanup
void OrbitalBombardmentWeapon__Cleanup
               (OrbitalBombardmentWeapon *self,void *a1)
{
  Weapon__Cleanup((Weapon *)self,NULL);
  if (self->_blastPool != NULL) {
    BulletPool__Cleanup(self->_blastPool,NULL);
    return;
  }
  throw_null();
}
//@@ 07b385f4 Wilson.Objects.Weapons.OrbitalBombardmentWeapon$$.ctor
void OrbitalBombardmentWeapon___ctor(OrbitalBombardmentWeapon *self,void *a1)
{
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  if ((bRam0000000008651aaf & 1) == 0) {
    bRam0000000008651aaf = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
            object_new(_List_EnemyController__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->TargetedEnemies = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0742168c Wilson.Objects.Projectiles.RunicPowerProjectile$$Awake
void RunicPowerProjectile__Awake(RunicPowerProjectile *self,void *a1)
{
  UnityEngine_Material *pUVar1;
  Projectile__Awake((Projectile *)self,NULL);
  if (self->_coneGlowRenderer != NULL) {
    pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->_coneGlowRenderer,NULL);
    self->_coneGlowMaterial = pUVar1;
    return;
  }
  throw_null();
}
//@@ 074216c4 Wilson.Objects.Projectiles.RunicPowerProjectile$$OnDestroy
void RunicPowerProjectile__OnDestroy(RunicPowerProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_Material *obj;
  if ((bRam000000000864e7cd & 1) == 0) {
    bRam000000000864e7cd = 1;
    a1 = extraout_x1;
  }
  obj = self->_coneGlowMaterial;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  Object__Destroy((UnityEngine_Object *)obj,NULL);
  PhaserGameObject__OnDestroy((PhaserGameObject *)self,NULL);
  return;
}
//@@ 0742172c Wilson.Objects.Projectiles.RunicPowerProjectile$$InitProjectile
void RunicPowerProjectile__InitProjectile
               (RunicPowerProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  undefined1 auVar2 [12];
  RunicPowerWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  bool bVar5;
  UnityEngine_Transform *self_00;
  DG_Tweening_Tween *pDVar6;
  Weapon *pVVar7;
  System_Action *self_01;
  TimerSystem_Timer *pVVar8;
  void *pvVar9;
  void *a1;
  RunicPowerWeapon *pWVar10;
  UnityEngine_Material *pUVar11;
  UnityEngine_AnimationCurve *self_02;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar12;
  uint uVar13;
  UnityEngine_Quaternion value;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  UnityEngine_ParticleSystem *pUStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  UnityEngine_ParticleSystem *pUStack_60;
  undefined8 uStack_48;
  uStack_70 = 0;
  puStack_68 = NULL;
  pUStack_60 = NULL;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = RunicPowerWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = RunicPowerWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = (RunicPowerWeapon *)weapon;
      if (*(RunicPowerWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          RunicPowerWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_trueWeapon = pWVar10;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(RunicPowerWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  self->_isCullable = true;
  if (self->body != NULL) {
    self->body->_enable = false;
    self->_firingUp = (bool)(((byte)self->_indexInWeapon ^ 0xff) & 1);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    uVar13 = 0;
    if (self->_firingUp != false) {
      uVar13 = 0x40490fdb;
    }
    auVar2._4_8_ = 0;
    auVar2._0_4_ = uVar13;
    value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      pUVar11 = self->_coneGlowMaterial;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar11,NULL,NULL);
      if (bVar5) {
        if (self->_trueWeapon == NULL) goto LAB_07421c40;
        self_02 = self->_glowRendererConeCurve;
        fVar12 = RunicPowerWeapon__get_MaxConeAngle(self->_trueWeapon,NULL);
        if (self_02 == NULL) goto LAB_07421c40;
        fVar12 = AnimationCurve__Evaluate(self_02,fVar12,NULL);
        pUVar11 = self->_coneGlowMaterial;
        if (*(int *)&RunicPowerProjectile_TypeInfo->field_0xe4 == 0) {
        }
        if (pUVar11 == NULL) goto LAB_07421c40;
        Material__SetFloat(pUVar11,RunicPowerProjectile_TypeInfo->statics->ConeAngleID,fVar12,
                           NULL);
      }
      if (self->_PFX != NULL) {
        List_object___GetEnumerator(self->_PFX,_MI_List_ParticleSystem__GetEnumerator__);
        pUStack_60 = pUStack_78;
        puStack_68 = puStack_80;
        uStack_70 = uStack_88;
        uStack_88 = 0;
        puStack_80 = &uStack_70;
        while (bVar5 = Enumerator_object___MoveNext
                                 ((int)&uStack_70,_MI_Enumerator_ParticleSystem__MoveNext__), bVar5)
        {
          if (pUStack_60 == NULL) {
            throw_null();
          }
          ParticleSystem__Play(pUStack_60,true,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_ParticleSystem__Dispose__);
        spriteRenderer = self->_coneGlowRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
        pDVar6 = self->_fadeTween;
        if ((pDVar6 != NULL) && (pDVar6->active != false)) {
          TweenExtensions__Kill(pDVar6,false,NULL);
        }
        pDVar6 = DOTweenModuleSprite__DOFade
                           (self->_coneGlowRenderer,1.0,self->_fadeInDuration,NULL);
        self->_fadeTween = pDVar6;
        pVVar7 = self->_weapon;
        if (pVVar7 != NULL) {
          fVar12 = (float)(*pVVar7->klass->vt_PDuration)(pVVar7,pVVar7->klass->mi_PDuration);
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_Expire__,NULL);
          pVVar8 = TimerHelper__RegisterMillis
                             (fVar12,self_01,NULL,false,false,
                              NULL,0,NULL);
          self->_lifetimeTimer = pVVar8;
          RunicPowerProjectile__SetPosition(self,a1);
          if (index != 0) {
            return;
          }
          pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar9,NULL);
          uStack_88 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_88,1.0,_MI_Nullable_float___ctor__);
          if (pvVar9 != NULL) {
            *(undefined8 *)((long)pvVar9 + 0x14) = uStack_88;
            fVar12 = Random__get_value(NULL);
            pVVar4 = SoundManager_TypeInfo;
            *(float *)((long)pvVar9 + 0x20) = fVar12 * 600.0;
            if (*(int *)&pVVar4->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x1faf,pvVar9,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar9,NULL);
            uStack_48 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
            if (pvVar9 != NULL) {
              *(undefined8 *)((long)pvVar9 + 0x14) = uStack_48;
              fVar12 = Random__get_value(NULL);
              *(float *)((long)pvVar9 + 0x20) = fVar12 * 600.0;
              SoundManager__PlaySound
                        (0x1fae,pvVar9,0.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_07421c40:
  throw_null();
}
//@@ 07421d34 Wilson.Objects.Projectiles.RunicPowerProjectile$$OnUpdate
void RunicPowerProjectile__OnUpdate(RunicPowerProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__OnUpdate((Projectile *)self,NULL);
  RunicPowerProjectile__SetPosition(self,a1_00);
  return;
}
//@@ 07421c9c Wilson.Objects.Projectiles.RunicPowerProjectile$$SetPosition
void RunicPowerProjectile__SetPosition
               (RunicPowerProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  RunicPowerWeapon *pWVar2;
  ArcadeTransform *pAVar3;
  CharacterController *self_01;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  pWVar2 = self->_trueWeapon;
  if ((pWVar2 != NULL) &&
     (self_01 = pWVar2->Owner,
     self_01 != NULL)) {
    fVar4 = pWVar2->yBaseOffset;
    bVar1 = self->_firingUp;
    fVar5 = pWVar2->_yDirectionalOffset;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
    if (self_00 != NULL) {
      UVar7 = Transform__get_position(self_00,NULL);
      UVar6 = float2__op_Implicit(UVar7._0_8_,NULL);
      if (self_01->body != NULL) {
        pAVar3 = self_01->body->_transform;
        if (pAVar3 == NULL) goto LAB_07421d30;
        pAVar3->position = UVar6;
      }
      if (bVar1 != false) {
        fVar5 = -fVar5;
      }
      func_0x06ec0df0(UVar6.x + 0.0,fVar4 + fVar5 + UVar6.y,self,0);
      return;
    }
  }
LAB_07421d30:
  throw_null();
}
//@@ 07421d50 Wilson.Objects.Projectiles.RunicPowerProjectile$$Expire
void RunicPowerProjectile__Expire(RunicPowerProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  float duration;
  undefined8 uStack_58;
  undefined8 uStack_50;
  UnityEngine_ParticleSystem *pUStack_48;
  if ((bRam000000000864e7cf & 1) == 0) {
    bRam000000000864e7cf = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pUStack_48 = NULL;
  if (self->_PFX != NULL) {
    List_object___GetEnumerator(self->_PFX,_MI_List_ParticleSystem__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_ParticleSystem__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_ParticleSystem__Dispose__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__FadeAndStopSound(0x1faf,1.5,NULL);
        pDVar2 = self->_fadeTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pDVar2 = DOTweenModuleSprite__DOFade
                           (self->_coneGlowRenderer,0.0,self->_fadeOutDuration,NULL);
        self->_fadeTween = pDVar2;
        if (self->_expireTimer != NULL) {
          Timer__Cancel(self->_expireTimer,NULL);
        }
        duration = self->_expireDuration;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
        pVVar3 = TimerHelper__RegisterSecs
                           (duration,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->_expireTimer = pVVar3;
        return;
      }
      if (pUStack_48 == NULL) break;
      ParticleSystem__Stop(pUStack_48,true,NULL);
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07421f8c Wilson.Objects.Projectiles.RunicPowerProjectile$$Despawn
void RunicPowerProjectile__Despawn(RunicPowerProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *t;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_ParticleSystem *pUStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if (self->_PFX != NULL) {
    List_object___GetEnumerator(self->_PFX,_MI_List_ParticleSystem__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_ParticleSystem__MoveNext__), bVar1) {
      if (pUStack_38 == NULL) {
        throw_null();
      }
      ParticleSystem__Stop(pUStack_38,true,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_ParticleSystem__Dispose__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__FadeAndStopSound(0x1fae,2.5,NULL);
    if (self->_expireTimer != NULL) {
      Timer__Cancel(self->_expireTimer,NULL);
    }
    if (self->_lifetimeTimer != NULL) {
      Timer__Cancel(self->_lifetimeTimer,NULL);
    }
    t = self->_fadeTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    if (self->_trueWeapon != NULL) {
      RunicPowerWeapon__RemoveProjectile
                (self->_trueWeapon,(Projectile *)self,
                 NULL);
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07422158 Wilson.Objects.Projectiles.RunicPowerProjectile$$.ctor
void RunicPowerProjectile___ctor(RunicPowerProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e7d1 & 1) == 0) {
    bRam000000000864e7d1 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_expireDuration = 0.75;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_fadeInDuration = 0.5;
  self->_fadeOutDuration = 0.5;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074221c0 Wilson.Objects.Projectiles.RunicPowerProjectile$$.cctor
void RunicPowerProjectile___cctor(void *a0)
{
  int iVar1;
  iVar1 = Shader__PropertyToID(_STR___Cone_,NULL);
  RunicPowerProjectile_TypeInfo->statics->ConeAngleID = iVar1;
  return;
}
//@@ 07b23074 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$get_IsRetaliation
bool AntiWizardFlintlockExplosionProjectile__get_IsRetaliation
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               void *a1)
{
  return self->IsRetaliation;
}
//@@ 07b2307c Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$set_IsRetaliation
void AntiWizardFlintlockExplosionProjectile__set_IsRetaliation
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               bool value,void *a2)
{
  self->IsRetaliation = value;
  return;
}
//@@ 07b23084 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$InitProjectile
void AntiWizardFlintlockExplosionProjectile__InitProjectile
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  AntiWizardFlintlockWeapon_c *pWVar2;
  void *a2;
  Weapon *pVVar3;
  void *a1;
  AntiWizardFlintlockWeapon *pWVar4;
  BaseBody *pBVar5;
  float fVar6;
  undefined8 uStack_48;
  undefined8 uStack_38;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = AntiWizardFlintlockWeapon_TypeInfo;
  if (weapon == NULL) {
    self->trueWeapon = NULL;
    pVVar3 = NULL;
  }
  else {
    bVar1 = AntiWizardFlintlockWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (AntiWizardFlintlockWeapon *)weapon;
      if (*(AntiWizardFlintlockWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          AntiWizardFlintlockWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar3 = NULL;
    }
    else {
      pVVar3 = weapon;
      if (*(AntiWizardFlintlockWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar3 = NULL;
      }
    }
  }
  a2 = _MI_Nullable_float___ctor__;
  pWVar4 = self->trueWeapon;
  if (pWVar4 != NULL) {
    fVar6 = (self->AnimationCenterInPixels).x;
    pBVar5 = self->body;
    uStack_38 = 0;
    self->radius = pWVar4->ExplosionRadius;
    Nullable_float____ctor((Nullable_float)&uStack_38,fVar6 + -1.0,a2);
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).y + -1.0,
               _MI_Nullable_float___ctor__);
    if ((pBVar5 != NULL) &&
       ((*pBVar5->klass->vt_setCircle)
                  (0x3f800000,pBVar5,uStack_38,uStack_48,0,pBVar5->klass->mi_setCircle),
       weapon != NULL)) {
      fVar6 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar6,(Nullable_float)0x0,NULL);
      self->IsRetaliation = false;
      AntiWizardFlintlockExplosionProjectile__Explode(self,a1);
      return;
    }
  }
  throw_null();
}
//@@ 07b23240 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$Explode
void AntiWizardFlintlockExplosionProjectile__Explode
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               void *a1)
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
      pDVar2 = self->radiusTween;
      fVar4 = self->radius;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
      DOGetter_float____ctor(pvVar3,self,(int)_MI__Explode_b__9_0__,NULL);
      self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
      DOSetter_float____ctor(self_00,self,(int)_MI__Explode_b__9_1__,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar2 = DOTween__To(pvVar3,self_00,fVar4,0.120000005,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->radiusTween = pDVar2;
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
          SoundManager__PlaySound(0x1857,pvVar3,150.0,3,0.0,NStack_68,pUStack_60,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b234d4 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$HideOnComplete
void AntiWizardFlintlockExplosionProjectile__HideOnComplete
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *t;
  AnimatedProjectile__HideOnComplete
            ((AnimatedProjectile *)self,NULL);
  if (self->body == NULL) {
    throw_null();
  }
  t = self->radiusTween;
  self->body->_enable = false;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    return;
  }
  return;
}
//@@ 07b2351c Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$SetAsRetaliation
void AntiWizardFlintlockExplosionProjectile__SetAsRetaliation
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               bool retaliation,void *a2)
{
  self->IsRetaliation = retaliation;
  return;
}
//@@ 07b23524 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$.ctor
void AntiWizardFlintlockExplosionProjectile___ctor
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b2352c Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$<Explode>b__9_0
float AntiWizardFlintlockExplosionProjectile___Explode_b__9_0
                (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self
                ,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07b23544 Wilson._WS.Scripts.Objects.Projectiles.AntiWizardFlintlockExplosionProjectile$$<Explode>b__9_1
void AntiWizardFlintlockExplosionProjectile___Explode_b__9_1
               (Wilson__WS_Scripts_Objects_Projectiles_AntiWizardFlintlockExplosionProjectile *self,
               float r,void *a2)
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
//@@ 07b5fb90 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$InitProjectile
void PoisonedThrowingKnivesProjectile__InitProjectile
               (PoisonedThrowingKnivesProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  PoisonedThrowingKnivesWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Sprite *self_02;
  Weapon *pVVar3;
  PoisonedThrowingKnivesWeapon *pWVar4;
  System_Action *self_03;
  TimerSystem_Timer *pVVar5;
  void *a2;
  PoisonedThrowingKnivesWeapon **ppWVar6;
  UnityEngine_Transform *self_04;
  BaseBody *pBVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar10;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = PoisonedThrowingKnivesWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_sourceWeapon = NULL;
  }
  else {
    bVar1 = PoisonedThrowingKnivesWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (PoisonedThrowingKnivesWeapon *)weapon;
      if (*(PoisonedThrowingKnivesWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          PoisonedThrowingKnivesWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_sourceWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(PoisonedThrowingKnivesWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar6 = &self->_sourceWeapon;
  if (self->_sourceWeapon != NULL) {
    self_04 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_sourceWeapon,NULL);
    if (self_00 != NULL) {
      UVar9 = Transform__get_position(self_00,NULL);
      if ((*ppWVar6 != NULL) &&
         (self_04 != NULL)) {
        value.y = UVar9.y + (*ppWVar6)->ProjectileYOffset;
        value.z = UVar9.z + 0.0;
        value.x = UVar9.x + 0.0;
        Transform__set_position(self_04,value,NULL);
        self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if ((self_01 != NULL) &&
           (self_02 = SpriteRenderer__get_sprite(self_01,NULL),
           self_02 != NULL)) {
          UVar10 = Sprite__get_textureRect(self_02,NULL);
          if (self->_sprite != NULL) {
            pBVar7 = self->_sprite->body;
            uStack_48 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_48,UVar10.m_Width * 0.5 + -8.0,
                       _MI_Nullable_float___ctor__);
            uStack_58 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_58,UVar10.m_Height * 0.5 + -8.0,
                       _MI_Nullable_float___ctor__);
            if (pBVar7 != NULL) {
              (*pBVar7->klass->vt_setCircle)
                        (0x41000000,pBVar7,uStack_48,uStack_58,0,pBVar7->klass->mi_setCircle);
              pVVar3 = self->_weapon;
              if (pVVar3 != NULL) {
                fVar8 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
                ArcadeSprite__setScale((ArcadeSprite *)self,fVar8,(Nullable_float)0x0,NULL);
                if (self->_sprite != NULL) {
                  ArcadeSprite__setAlpha(self->_sprite,1.0,NULL);
                  pWVar4 = *ppWVar6;
                  if (pWVar4 != NULL) {
                    fVar8 = (float)(*pWVar4->klass->vt_PDuration)
                                             (pWVar4,pWVar4->klass->mi_PDuration);
                    if (*ppWVar6 != NULL) {
                      fVar8 = fVar8 + (*ppWVar6)->ProjectileFadeOutSeconds * -1000.0;
                      if (fVar8 <= 0.0) {
                        fVar8 = 0.0;
                      }
                      self_03 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(self_03,self,(int)_MI_FadeOut__,NULL);
                      a2 = NULL;
                      pVVar5 = TimerHelper__RegisterMillis
                                         (fVar8,self_03,NULL,false,false,
                                          NULL,0,NULL);
                      self->_lifetimeTimer = pVVar5;
                      if (self->_indexInWeapon == 0) {
                        PoisonedThrowingKnivesProjectile__AimForClosestEnemy(self,true,a2);
                      }
                      else {
                        (*self->klass->vt_AimForRandomEnemy)
                                  (self,1,self->klass->mi_AimForRandomEnemy);
                      }
                      (*self->klass->vt_PlaySound)(self,self->klass->mi_PlaySound);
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
//@@ 07b60050 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$PlaySound
void PoisonedThrowingKnivesProjectile__PlaySound
               (PoisonedThrowingKnivesProjectile *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  if ((bRam0000000008651bed & 1) == 0) {
    bRam0000000008651bed = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1868,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b60148 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$OnHasHitAnObject
void PoisonedThrowingKnivesProjectile__OnHasHitAnObject
               (PoisonedThrowingKnivesProjectile *self,void *other,
               void *a2)
{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  PoisonedThrowingKnivesWeapon *pWVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  if (other == NULL) goto LAB_07b603d8;
  lVar5 = *(long *)other;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar8 + 2) * 0x10 + 0x138);
        goto LAB_07b60220;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  a2 = &UNK_00000002;
  puVar3 = (undefined8 *)func_0x036c1bd8(other);
LAB_07b60220:
  uVar7 = (*(code *)*puVar3)(other,puVar3[1]);
  if ((uVar7 & 1) == 0) {
    pvVar4 = (void *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
    if (pvVar4 != NULL) {
      if (self->_sourceWeapon == NULL)
      goto LAB_07b603d8;
      bVar2 = PoisonedThrowingKnivesWeapon__DoPoisonRoll(self->_sourceWeapon,NULL);
      if (bVar2) {
        PoisonedThrowingKnivesProjectile__ApplyPoisonedStatusEffect(self,pvVar4,a2);
        pWVar6 = self->_sourceWeapon;
        if ((pWVar6 == NULL) ||
           (pWVar6->Owner == NULL))
        goto LAB_07b603d8;
        if (pWVar6->Owner->_characterType == 0x1408) {
          if (pWVar6->_playerOptions == NULL)
          goto LAB_07b603d8;
          PlayerOptions__TrackPoisonedEnemiesWithMaleneth(pWVar6->_playerOptions,NULL);
        }
        pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar4,NULL);
        uStack_28 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
        if (pvVar4 == NULL) goto LAB_07b603d8;
        *(undefined8 *)((long)pvVar4 + 0x14) = uStack_28;
        iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
        *(float *)((long)pvVar4 + 0x20) = (float)self->_indexInWeapon * -100.0;
        if (iVar1 == 0) {
        }
        SoundManager__PlaySound
                  (0x1869,pvVar4,200.0,0xc,0.0,(Nullable_int)0x0,NULL,
                   NULL);
      }
    }
    iVar1 = self->_penetrating + -1;
    self->_penetrating = iVar1;
    if (0 < iVar1) {
      if (self->_sourceWeapon != NULL) {
        bVar2 = PoisonedThrowingKnivesWeapon__DoBounceRoll(self->_sourceWeapon,NULL);
        if (!bVar2) {
          return;
        }
        (*self->klass->vt_AimForRandomEnemy)(self,1,self->klass->mi_AimForRandomEnemy);
        if (self->_objectsHit != NULL) {
          HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
          if (self->_objectsHit != NULL) {
            HashSet_object___Add(self->_objectsHit,other,_MI_HashSet_IDamageable__Add__);
            return;
          }
        }
      }
LAB_07b603d8:
      throw_null();
    }
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  }
  return;
}
//@@ 07b603dc Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$ApplyPoisonedStatusEffect
void PoisonedThrowingKnivesProjectile__ApplyPoisonedStatusEffect
               (PoisonedThrowingKnivesProjectile *self,void *target,
               void *a2)
{
  PoisonedThrowingKnivesWeapon *self_00;
  PoisonedThrowingKnivesWeapon *sourceWeapon;
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (self->_sourceWeapon != NULL) {
    fVar1 = PoisonedThrowingKnivesWeapon__get_PoisonDamagePerSecond(self->_sourceWeapon,NULL)
    ;
    if (self->_sourceWeapon != NULL) {
      fVar2 = PoisonedThrowingKnivesWeapon__get_PoisonDurationSeconds
                        (self->_sourceWeapon,NULL);
      self_00 = self->_sourceWeapon;
      if (self_00 != NULL) {
        fVar3 = PoisonedThrowingKnivesWeapon__get_PoisonDurationSeconds(self_00,NULL);
        sourceWeapon = self->_sourceWeapon;
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        PoisonedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_60,fVar3 * 1000.0,
                   fVar1 * fVar2,-0.2,(Weapon *)sourceWeapon,
                   NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_80._8_8_ = auStack_60._8_8_;
        auStack_80._0_8_ = auStack_60._0_8_;
        auStack_80._24_8_ = auStack_60._24_8_;
        auStack_80._16_8_ = auStack_60._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (target,self_00,(StatusEffectData *)auStack_80,
                   NULL,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b60500 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$AimForRandomEnemy
UnityEngine_Transform *
PoisonedThrowingKnivesProjectile__AimForRandomEnemy
          (PoisonedThrowingKnivesProjectile *self,bool rotate,void *a2)
{
  bool bVar1;
  int iVar2;
  Stage *pVVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  GameManager *pVVar6;
  Weapon *pVVar7;
  ArcadeTransform *pAVar8;
  CharacterController *self_00;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar9;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (pVVar3 = pVVar6->_stage, pVVar3 == NULL)) goto LAB_07b606e0;
  iVar2 = Stage__get_EnemiesCount(pVVar3,NULL);
  if (0 < iVar2) {
    pVVar7 = self->_weapon;
    if (((pVVar7 == NULL) ||
        (pVVar7->_gameMan == NULL)) ||
       (self_00 = pVVar7->Owner,
       self_00 == NULL))
    goto LAB_07b606e0;
    pVVar3 = pVVar7->_gameMan->_stage;
    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
    if (pUVar4 == NULL) goto LAB_07b606e0;
    UVar9 = Transform__get_position(pUVar4,NULL);
    position = float2__op_Implicit(UVar9._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar8 = self_00->body->_transform;
      if (pAVar8 == NULL) goto LAB_07b606e0;
      pAVar8->position = position;
    }
    if ((self->_sourceWeapon == NULL) ||
       (pVVar3 == NULL)) goto LAB_07b606e0;
    pUVar4 = Stage__PickRandomEnemyInCircle
                       (pVVar3,position,self->_sourceWeapon->AimCircleRadius,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (bVar1) {
      if (((self->_weapon == NULL) ||
          (pVVar6 = self->_weapon->_gameMan, pVVar6 == NULL
          )) || (pVVar3 = pVVar6->_stage, pVVar3 == NULL))
      goto LAB_07b606e0;
      pUVar4 = Stage__PickRandomEnemy(pVVar3,NULL);
    }
    else {
      if (pUVar4 == NULL) goto LAB_07b606e0;
      pUVar4 = Component__get_transform((UnityEngine_Component *)pUVar4,NULL);
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (!bVar1) {
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      (*self->klass->vt_ApplyInitialVelocity)
                (self,pUVar4,pUVar5,rotate,0,0,self->klass->mi_ApplyInitialVelocity);
      return pUVar4;
    }
  }
  if (self->_sourceWeapon != NULL) {
    UVar9._0_8_ = PoisonedThrowingKnivesWeapon__GetPlayerMovementDirection
                            (self->_sourceWeapon,NULL);
    UVar9.z = 0.0;
    Projectile__ApplyPlayerFacingVelocity
              ((Projectile *)self,UVar9,rotate,NULL);
    return NULL;
  }
LAB_07b606e0:
  throw_null();
}
//@@ 07b5fec8 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$AimForClosestEnemy
UnityEngine_Transform *
PoisonedThrowingKnivesProjectile__AimForClosestEnemy
          (PoisonedThrowingKnivesProjectile *self,bool rotate,void *a2)
{
  bool bVar1;
  int iVar2;
  Stage *pVVar3;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar4;
  EnemyController *self_01;
  UnityEngine_Transform *pUVar5;
  GameManager *pVVar6;
  UnityEngine_Vector3 UVar7;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (pVVar3 = pVVar6->_stage, pVVar3 == NULL)) goto LAB_07b6004c;
  iVar2 = Stage__get_EnemiesCount(pVVar3,NULL);
  if (0 < iVar2) {
    if (((self->_weapon == NULL) ||
        (pVVar6 = self->_weapon->_gameMan, pVVar6 == NULL))
       || (self->_sourceWeapon == NULL))
    goto LAB_07b6004c;
    pVVar3 = pVVar6->_stage;
    self_00 = Equipment__get_OwnerPlayer
                        ((Equipment *)self->_sourceWeapon,NULL);
    if (((self_00 == NULL) ||
        (pUVar4 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
        pUVar4 == NULL)) ||
       ((UVar7 = Transform__get_position(pUVar4,NULL),
        pVVar3 == NULL ||
        (self_01 = Stage__FindClosestEnemy
                             (pVVar3,UVar7,false,3.4028235e+38,NULL,false,NULL),
        self_01 == NULL)))) goto LAB_07b6004c;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (!bVar1) {
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      (*self->klass->vt_ApplyInitialVelocity)
                (self,pUVar4,pUVar5,rotate,0,0,self->klass->mi_ApplyInitialVelocity);
      return pUVar4;
    }
  }
  if (self->_sourceWeapon != NULL) {
    UVar7._0_8_ = PoisonedThrowingKnivesWeapon__GetPlayerMovementDirection
                            (self->_sourceWeapon,NULL);
    UVar7.z = 0.0;
    Projectile__ApplyPlayerFacingVelocity
              ((Projectile *)self,UVar7,rotate,NULL);
    return NULL;
  }
LAB_07b6004c:
  throw_null();
}
//@@ 07b606e4 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$Despawn
void PoisonedThrowingKnivesProjectile__Despawn
               (PoisonedThrowingKnivesProjectile *self,void *a1)
{
  TimerSystem_Timer *self_00;
  DG_Tweening_Tween *t;
  self_00 = self->_lifetimeTimer;
  if (self_00 != NULL) {
    Timer__Cancel(self_00,NULL);
  }
  self->_lifetimeTimer = NULL;
  t = self->_fadeOutTween;
  if (t != NULL) {
    TweenExtensions__Kill(t,false,NULL);
  }
  self->_fadeOutTween = NULL;
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b60750 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$FadeOut
void PoisonedThrowingKnivesProjectile__FadeOut
               (PoisonedThrowingKnivesProjectile *self,void *a1)
{
  void *t;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008651bf2 & 1) == 0) {
    auVar2 = init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam0000000008651bf2 = 1;
  }
  if (self->_sourceWeapon != NULL) {
    t = DOTweenModuleSprite__DOFade
                  (self->_renderer,0.0,self->_sourceWeapon->ProjectileFadeOutSeconds,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_
                       (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    self->_fadeOutTween = pDVar1;
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07b60810 Wilson.Objects.Projectiles.PoisonedThrowingKnivesProjectile$$.ctor
void PoisonedThrowingKnivesProjectile___ctor
               (PoisonedThrowingKnivesProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bf3 & 1) == 0) {
    bRam0000000008651bf3 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07447a88 Wilson.Objects.Projectiles.ThengavarProjectile$$InitProjectile
void ThengavarProjectile__InitProjectile
               (ThengavarProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  undefined1 auVar2 [12];
  Tools_RenderingExtensions_c *pVVar3;
  SoundManager_c *pVVar4;
  ThengavarWeapon_c *pWVar5;
  void *a2;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  DG_Tweening_Tween *pDVar8;
  void *self_00;
  ThengavarWeapon *pWVar9;
  ThengavarWeapon **ppWVar10;
  UnityEngine_Transform *self_01;
  UnityEngine_SpriteRenderer *pUVar11;
  BaseBody *pBVar12;
  float fVar13;
  UnityEngine_Quaternion value;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar5 = ThengavarWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = ThengavarWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (ThengavarWeapon *)weapon;
      if (*(ThengavarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != ThengavarWeapon_TypeInfo
         ) {
        pWVar9 = NULL;
      }
    }
    self->_trueWeapon = pWVar9;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(ThengavarWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar5) {
      weapon = NULL;
    }
  }
  ppWVar10 = &self->_trueWeapon;
  pVVar3 = RenderingExtensions_TypeInfo;
  self->_isCullable = false;
  pUVar11 = self->_spearRenderer;
  self->_targetReached = false;
  if (*(int *)&pVVar3->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar11,0.0,NULL);
  RenderingExtensions__SetAlpha(self->_beamRenderer,0.0,NULL);
  pBVar12 = self->body;
  if (pBVar12 != NULL) {
    pBVar12->_enable = true;
    if (*ppWVar10 != NULL) {
      fVar13 = (*ppWVar10)->_beamCollisionRadius;
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,-fVar13,_MI_Nullable_float___ctor__);
      if (*ppWVar10 != NULL) {
        uStack_50 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_50,-(*ppWVar10)->_beamCollisionRadius,
                   _MI_Nullable_float___ctor__);
        (*pBVar12->klass->vt_setCircle)
                  (fVar13,pBVar12,uStack_48,uStack_50,0,pBVar12->klass->mi_setCircle);
        if (self->_beamDelayTimer != NULL) {
          Timer__Cancel(self->_beamDelayTimer,NULL);
        }
        if (*ppWVar10 != NULL) {
          fVar13 = (*ppWVar10)->_delayUntilSpearDropMs;
          pSVar6 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar6,self,(int)_MI_InitiateSpearDrop__,NULL);
          pVVar7 = TimerHelper__RegisterMillis
                             (fVar13,pSVar6,NULL,false,false,NULL
                              ,0,NULL);
          self->_beamDelayTimer = pVVar7;
          pDVar8 = self->_beamFadeTween;
          if ((pDVar8 != NULL) && (pDVar8->active != false)) {
            TweenExtensions__Kill(pDVar8,false,NULL);
          }
          pWVar9 = *ppWVar10;
          if (pWVar9 != NULL) {
            pDVar8 = DOTweenModuleSprite__DOFade
                               (self->_beamRenderer,pWVar9->_beamAlpha,
                                pWVar9->_beamFadeInTimeMs * 0.001,NULL);
            pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
            self->_beamFadeTween = pDVar8;
            if (self->_hitDelayTimer != NULL) {
              Timer__Cancel(self->_hitDelayTimer,NULL);
            }
            if (*ppWVar10 != NULL) {
              fVar13 = Weapon__get_HitBoxDelay
                                 ((Weapon *)*ppWVar10,NULL);
              pSVar6 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__12_0__,NULL);
              pVVar7 = TimerHelper__RegisterMillis
                                 (fVar13,pSVar6,NULL,true,false,
                                  NULL,0,NULL);
              self->_hitDelayTimer = pVVar7;
              Projectile__SetScaleToArea
                        ((Projectile *)self,1.0,NULL);
              pWVar9 = self->_trueWeapon;
              if (pWVar9 != NULL) {
                fVar13 = Random__Range(pWVar9->_minAimAngle,pWVar9->_maxAimAngle,NULL);
                self_01 = self->_cachedTransform;
                auVar2._4_8_ = 0;
                auVar2._0_4_ = fVar13 * 0.017453292;
                value = Quaternion__Internal_FromEulerRad
                                  ((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
                if (self_01 != NULL) {
                  Transform__set_localRotation(self_01,value,NULL);
                  pUVar11 = self->_beamRenderer;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetDepth(pUVar11,1000,NULL);
                  RenderingExtensions__SetDepth(self->_spearRenderer,0x3e9,NULL);
                  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(self_00,NULL);
                  fVar13 = Random__get_value(NULL);
                  a2 = _MI_Nullable_float___ctor__;
                  if (self_00 != NULL) {
                    uStack_48 = 0;
                    *(float *)((long)self_00 + 0x20) = (fVar13 + -0.5) * 600.0;
                    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                    pVVar4 = SoundManager_TypeInfo;
                    *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
                    if (*(int *)&pVVar4->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (0x1887,self_00,0.0,10,0.0,(Nullable_int)0x0,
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
  throw_null();
}
//@@ 07447f20 Wilson.Objects.Projectiles.ThengavarProjectile$$SetTarget
void ThengavarProjectile__SetTarget
               (ThengavarProjectile *self,UnityEngine_Transform *target,
               void *a2)
{
  void *a1;
  EnemyController *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar2;
  self->_targetTransform = target;
  if (target != NULL) {
    self_00 = self->_cachedTransform;
    UVar2 = Transform__get_position(target,NULL);
    if (self_00 != NULL) {
      Transform__set_position(self_00,UVar2,NULL);
      UVar2 = Transform__get_position(target,NULL);
      a1 = _MI_GetComponent_EnemyController___;
      (self->_targetLastPosition).x = UVar2.x;
      (self->_targetLastPosition).y = UVar2.y;
      (self->_targetLastPosition).z = UVar2.z;
      pVVar1 = Component__GetComponent_object_((UnityEngine_Component *)target,a1);
      self->_targetEnemy = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 07447fd8 Wilson.Objects.Projectiles.ThengavarProjectile$$InitiateSpearDrop
void ThengavarProjectile__InitiateSpearDrop
               (ThengavarProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  SoundManager_c *pVVar2;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Sprite *self_00;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_01;
  void *self_02;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Bounds UStack_78;
  if (self->body != NULL) {
    self->body->_enable = false;
    pDVar3 = self->_spearFadeTween;
    if ((pDVar3 != NULL) && (pDVar3->active != false)) {
      TweenExtensions__Kill(pDVar3,false,NULL);
    }
    if (self->_trueWeapon != NULL) {
      pDVar3 = DOTweenModuleSprite__DOFade
                         (self->_spearRenderer,1.0,self->_trueWeapon->_spearFadeInTimeMs * 0.001,
                          NULL);
      pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
      self->_spearFadeTween = pDVar3;
      pDVar3 = self->_beamFadeTween;
      if ((pDVar3 != NULL) && (pDVar3->active != false)) {
        TweenExtensions__Kill(pDVar3,false,NULL);
      }
      if (self->_trueWeapon != NULL) {
        pDVar3 = DOTweenModuleSprite__DOFade
                           (self->_beamRenderer,0.0,self->_trueWeapon->_spearFadeInTimeMs * 0.001,
                            NULL);
        self->_beamFadeTween = pDVar3;
        if ((self->_spearRenderer != NULL) &&
           (pUVar4 = Component__get_transform
                               ((UnityEngine_Component *)self->_spearRenderer,NULL),
           pUVar4 != NULL)) {
          auVar1._4_8_ = 0;
          auVar1._0_4_ = self->_initialSpearOffsetY;
          Transform__set_localPosition(pUVar4,(UnityEngine_Vector3)(auVar1 << 0x20),NULL);
          if ((self->_spearRenderer != NULL) &&
             (self_00 = SpriteRenderer__get_sprite(self->_spearRenderer,NULL),
             self_00 != NULL)) {
            Sprite__get_bounds(&UStack_78,self_00,NULL);
            if (self->_spearRenderer != NULL) {
              pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)self->_spearRenderer,NULL);
              if (pUVar4 != NULL) {
                UVar7 = Transform__get_localScale(pUVar4,NULL);
                if (self->_trueWeapon != NULL) {
                  fVar6 = self->_trueWeapon->_spearDropDurationBaseMs;
                  pDVar3 = self->_offsetTween;
                  if ((pDVar3 != NULL) && (pDVar3->active != false)) {
                    TweenExtensions__Kill(pDVar3,false,NULL);
                  }
                  if (self->_spearRenderer != NULL) {
                    pUVar4 = Component__get_transform
                                       ((UnityEngine_Component *)self->_spearRenderer,NULL);
                    pvVar5 = ShortcutExtensions__DOLocalMoveY
                                       (pUVar4,(UStack_78.m_Extents.x + UStack_78.m_Extents.x) *
                                               UVar7.x * 0.5,fVar6 * 0.001,false,NULL);
                    if (self->_trueWeapon != NULL) {
                      pvVar5 = TweenSettingsExtensions__SetEase_object_
                                         (pvVar5,self->_trueWeapon->_spearDropEase,
                                          _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____
                                         );
                      self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                      TweenCallback___ctor(self_01,self,(int)_MI_OnTargetReached__,NULL);
                      pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                         (pvVar5,self_01,
                                          _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                         );
                      pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
                      self->_offsetTween = pDVar3;
                      self_02 = (void *)object_new(_SoundConfig_TypeInfo);
                      SoundConfig___ctor(self_02,NULL);
                      fVar6 = Random__get_value(NULL);
                      pvVar5 = _MI_Nullable_float___ctor__;
                      if (self_02 != NULL) {
                        UStack_78.m_Center.x = 0.0;
                        UStack_78.m_Center.y = 0.0;
                        *(float *)((long)self_02 + 0x20) = (fVar6 + -0.5) * 600.0;
                        Nullable_float____ctor((Nullable_float)&UStack_78,1.0,pvVar5);
                        pVVar2 = SoundManager_TypeInfo;
                        *(undefined8 *)((long)self_02 + 0x14) = UStack_78.m_Center._0_8_;
                        if (*(int *)&pVVar2->field_0xe4 == 0) {
                        }
                        SoundManager__PlaySound
                                  (0x1870,self_02,0.0,10,0.0,(Nullable_int)0x0,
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
  throw_null();
}
//@@ 0744832c Wilson.Objects.Projectiles.ThengavarProjectile$$InternalUpdate
void ThengavarProjectile__InternalUpdate
               (ThengavarProjectile *self,void *a1)
{
  bool bVar1;
  EnemyController *x;
  UnityEngine_Transform *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_targetReached == false) {
    x = self->_targetEnemy;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if (self->_targetEnemy != NULL) {
        bVar1 = EnemyController__IsUnitDead(self->_targetEnemy,NULL);
        if (bVar1) {
          self->_targetEnemy = NULL;
          return;
        }
        pUVar2 = self->_targetTransform;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar2,NULL,NULL);
        if (bVar1) {
          if (self->_targetTransform == NULL) goto LAB_07448440;
          UVar6 = Transform__get_position(self->_targetTransform,NULL);
          fVar5 = UVar6.z;
          fVar4 = UVar6.y;
          fVar3 = UVar6.x;
        }
        else {
          fVar3 = (self->_targetLastPosition).x;
          fVar4 = (self->_targetLastPosition).y;
          fVar5 = (self->_targetLastPosition).z;
        }
        pUVar2 = self->_cachedTransform;
        (self->_targetLastPosition).x = fVar3;
        (self->_targetLastPosition).y = fVar4;
        (self->_targetLastPosition).z = fVar5;
        if (pUVar2 != NULL) {
          UVar6.y = fVar4;
          UVar6.x = fVar3;
          UVar6.z = fVar5;
          Transform__set_position(pUVar2,UVar6,NULL);
          return;
        }
      }
LAB_07448440:
      throw_null();
    }
  }
  return;
}
//@@ 07448444 Wilson.Objects.Projectiles.ThengavarProjectile$$OnTargetReached
void ThengavarProjectile__OnTargetReached
               (ThengavarProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  self->_targetReached = true;
  if (self->_trueWeapon != NULL) {
    ThengavarWeapon__DoSpearExplosion(self->_trueWeapon,self->_targetLastPosition,NULL);
    pDVar1 = self->_beamFadeTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_spearFadeTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    if (self->_trueWeapon != NULL) {
      pDVar1 = DOTweenModuleSprite__DOFade
                         (self->_spearRenderer,0.0,self->_trueWeapon->_fadeOutTimeMs * 0.001,
                          NULL);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
      pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
      self->_spearFadeTween = pDVar1;
      return;
    }
  }
  throw_null();
}
//@@ 07448574 Wilson.Objects.Projectiles.ThengavarProjectile$$Despawn
void ThengavarProjectile__Despawn(ThengavarProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_beamFadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_spearFadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_offsetTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_beamDelayTimer != NULL) {
    Timer__Cancel(self->_beamDelayTimer,NULL);
  }
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  self->_targetEnemy = NULL;
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07448610 Wilson.Objects.Projectiles.ThengavarProjectile$$.ctor
void ThengavarProjectile___ctor(ThengavarProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e8f1 & 1) == 0) {
    bRam000000000864e8f1 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_initialSpearOffsetY = 4.5;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07448670 Wilson.Objects.Projectiles.ThengavarProjectile$$<InitProjectile>b__12_0
void ThengavarProjectile___InitProjectile_b__12_0
               (ThengavarProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8f2 & 1) == 0) {
    bRam000000000864e8f2 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07396c30 Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$get_ShockwaveDelay
float BenedictionOfFuryWeapon__get_ShockwaveDelay
                (BenedictionOfFuryWeapon *self,void *a1)
{
  return self->_shockwaveDelay;
}
//@@ 07396c38 Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$InitWeapon
void BenedictionOfFuryWeapon__InitWeapon
               (BenedictionOfFuryWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x13d7;
  return;
}
//@@ 07396c58 Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$Fire
void BenedictionOfFuryWeapon__Fire
               (BenedictionOfFuryWeapon *self,bool skipTriggers,void *a2)
{
  if (self->Owner != NULL) {
    self->_wasOwnerFlipped = self->Owner->_isFlipped;
    Weapon__Fire((Weapon *)self,skipTriggers,NULL);
    return;
  }
  throw_null();
}
//@@ 07396c7c Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$FireOneProjectile
Projectile *
BenedictionOfFuryWeapon__FireOneProjectile
          (BenedictionOfFuryWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  int iVar1;
  bool bVar2;
  CharacterController *pVVar3;
  BenedictionOfFuryProjectile *pWVar4;
  float *pfVar5;
  float *pfVar6;
  BenedictionOfFuryProjectile *self_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 direction;
  if (self->_firingTimer == NULL) {
    return NULL;
  }
  bVar2 = Timer__get_IsCancelled(self->_firingTimer,NULL);
  if (bVar2) {
    return NULL;
  }
  UVar11 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  pVVar3 = self->Owner;
  if (pVVar3 == NULL) goto LAB_07396ee0;
  fVar7 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
  fVar7 = self->_slamXOffset * ((fVar7 + -1.0) * self->_xOffsetAreaScalingMult + 1.0);
  if (self->_wasOwnerFlipped == false) {
    if ((self->_firingCounter & 1U) == 0) goto LAB_07396d8c;
LAB_07396d40:
    if (cRam00000000086460f2 == '\0') {
      cRam00000000086460f2 = '\x01';
    }
    fVar7 = UVar11.x - fVar7;
    pfVar5 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
    pfVar6 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x24);
  }
  else {
    if ((self->_firingCounter & 1U) == 0) goto LAB_07396d40;
LAB_07396d8c:
    if (cRam000000000862f645 == '\0') {
      cRam000000000862f645 = '\x01';
    }
    fVar7 = UVar11.x + fVar7;
    pfVar5 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
    pfVar6 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c);
  }
  fVar9 = *pfVar5;
  fVar10 = UVar11.y + self->_slamYOffset;
  fVar8 = *pfVar6;
  UVar11.y = fVar10;
  UVar11.x = fVar7;
  UVar12 = float2__op_Implicit(UVar11,NULL);
  (*self->klass->vt_SpawnExplosionAt)
            (UVar12.x,UVar12.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  pos_00.y = fVar10;
  pos_00.x = fVar7;
  pWVar4 = (BenedictionOfFuryProjectile *)
           Weapon__FireOneProjectile
                     ((Weapon *)self,pos_00,index,target,pool,
                      NULL);
  if (pWVar4 == NULL) {
LAB_07396e50:
    self_00 = NULL;
  }
  else {
    if ((byte)pWVar4->klass->field_0x130 < (byte)BenedictionOfFuryProjectile_TypeInfo->field_0x130)
    goto LAB_07396e50;
    self_00 = pWVar4;
    if (*(BenedictionOfFuryProjectile_c **)
         (*(long *)&pWVar4->klass->field_0xc8 +
          (ulong)(byte)BenedictionOfFuryProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        BenedictionOfFuryProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar2) {
    if (self_00 == NULL) {
LAB_07396ee0:
      throw_null();
    }
    direction.y = fVar8;
    direction.x = fVar9;
    BenedictionOfFuryProjectile__SetProjectileDirection(self_00,direction,NULL);
  }
  iVar1 = 0;
  if (self->_firingCounter != 1) {
    iVar1 = self->_firingCounter + 1;
  }
  self->_firingCounter = iVar1;
  return (Projectile *)pWVar4;
}
//@@ 07396ee4 Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$OnBulletOverlapsEnemy
bool BenedictionOfFuryWeapon__OnBulletOverlapsEnemy
               (BenedictionOfFuryWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *target;
  long *plVar4;
  CharacterController *pVVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07396fb0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07396fb0:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (*(char *)((long)target + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar6 = *(long *)second;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07397034;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07397034:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,target,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar7 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,target,self->klass->mi_DealDamage);
          bVar1 = Weapon__CheckEffectChance
                            ((Weapon *)self,true,-1.0,true,
                             NULL);
          if (!bVar1) {
            return false;
          }
          pVVar5 = self->Owner;
          if (pVVar5 != NULL) {
            fVar10 = self->_stunDuration;
            fVar9 = (float)(*pVVar5->klass->vt_PDuration)(pVVar5,pVVar5->klass->mi_PDuration);
            if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            StunnedStatusEffect__MakeData
                      ((StatusEffectData *)auStack_60,
                       fVar10 * fVar9 * 1000.0,NULL);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_80._8_8_ = auStack_60._8_8_;
            auStack_80._0_8_ = auStack_60._0_8_;
            auStack_80._24_8_ = auStack_60._24_8_;
            auStack_80._16_8_ = auStack_60._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (target,self,(StatusEffectData *)auStack_80,
                       NULL,false,NULL);
            return false;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07397154 Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$OnSecondaryBulletOverlapsEnemy
bool BenedictionOfFuryWeapon__OnSecondaryBulletOverlapsEnemy
               (BenedictionOfFuryWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  long *plVar6;
  long *plVar7;
  CharacterController *pVVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  if (first != NULL) {
    lVar9 = *(long *)first;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_07397210;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07397210:
    pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(first,puVar4[1]);
    if ((pUVar5 != NULL) &&
       (plVar6 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_EnemyController___),
       plVar6 != NULL)) {
      if (*(char *)((long)plVar6 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar9 = *(long *)second;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
              goto LAB_07397294;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07397294:
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puVar4)(second,puVar4[1]);
        if ((pUVar5 != NULL) &&
           (plVar7 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_Projectile___),
           plVar7 != NULL)) {
          uVar10 = (**(code **)(*plVar7 + 0x398))(plVar7,plVar6,*(undefined8 *)(*plVar7 + 0x3a0));
          if ((uVar10 & 1) != 0) {
            return false;
          }
          fVar12 = (float)(*self->klass->vt_GetChanceFromArray)
                                    (self,self->klass->mi_GetChanceFromArray);
          if ((self->_currentWeaponData != NULL) &&
             (pVVar8 = self->Owner,
             pVVar8 != NULL)) {
            fVar16 = self->_currentWeaponData->critChance;
            fVar13 = (float)(*pVVar8->klass->vt_PGrowth)(pVVar8,pVVar8->klass->mi_PGrowth);
            fVar15 = 1.0;
            if (fVar12 < fVar16 * fVar13) {
              if (self->_currentWeaponData == NULL)
              goto LAB_073973f8;
              fVar15 = self->_currentWeaponData->critMul;
              if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
              }
              fVar15 = fVar15 * ArcanaManager_TypeInfo->statics->CritMul;
            }
            fVar12 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower)
            ;
            *(float *)((long)plVar6 + 0x26c) = fVar15 * fVar12;
            iVar2 = Weapon__get_VfxType((Weapon *)self,NULL)
            ;
            uVar14 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            iVar1 = self->_equipmentType;
            iVar3 = Weapon__get_DamageType
                              ((Weapon *)self,NULL);
            (**(code **)(*plVar6 + 0x648))
                      (fVar15 * fVar12,uVar14,plVar6,iVar2,iVar1,1,iVar3,
                       *(undefined8 *)(*plVar6 + 0x650));
            Weapon__TrackDamage((Weapon *)self,
                                *(float *)((long)plVar6 + 0x26c),NULL);
            return false;
          }
        }
      }
    }
  }
LAB_073973f8:
  throw_null();
}
//@@ 073973fc Wilson.Objects.Weapons.BenedictionOfFuryWeapon$$.ctor
void BenedictionOfFuryWeapon___ctor(BenedictionOfFuryWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e2f2 & 1) == 0) {
    bRam000000000864e2f2 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_stunDuration = 1.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_slamYOffset = 0.1;
  self->_xOffsetAreaScalingMult = 0.5;
  self->_shockwaveDelay = 1.0;
  self->_slamXOffset = 0.4;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073bcdd8 Wilson.Objects.Weapons.RipperPistolWeapon$$InitWeapon
void RipperPistolWeapon__InitWeapon
               (RipperPistolWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  BulletPool *pVVar1;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysicsCallback *pAVar4;
  Collider *pCVar5;
  Projectile *projectilePrefab;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_secondaryProjectilePool != NULL) {
    return;
  }
  projectilePrefab = self->_secondaryProjectilePrefab;
  pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
  BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
  self->_secondaryProjectilePool = pVVar1;
  pVVar1 = self->_secondaryProjectilePool;
  if (pVVar1 != NULL) {
    pVVar1->UpperLimit = 100;
    pVVar2 = GM_TypeInfo->statics->Core;
    pVVar1->IsUncapped = true;
    if ((((pVVar2 != NULL) &&
         (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
        (pPVar3->physics != NULL)) &&
       (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL
       )) {
      pFVar6 = (Factory *)pPVar3->physics->add;
      pVVar1 = self->_secondaryProjectilePool;
      pPVar7 = pVVar2->Enemies;
      pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (pAVar4,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemy,NULL);
      if ((pFVar6 != NULL) &&
         (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                    NULL,NULL), pCVar5 != NULL))
      {
        Collider__setName(pCVar5,_STR__RipperPistolSecondary_Enemies_,NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (((pVVar2 != NULL) &&
            ((pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL &&
             (pPVar3->physics != NULL)))) &&
           (pVVar2 = GM_TypeInfo->statics->Core,
           pVVar2 != NULL)) {
          pFVar6 = (Factory *)pPVar3->physics->add;
          pVVar1 = self->_secondaryProjectilePool;
          pPVar7 = GameManager__get_Destructibles(pVVar2,NULL);
          pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar4,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
          if ((pFVar6 != NULL) &&
             (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                        NULL,NULL),
             pCVar5 != NULL)) {
            Collider__setName(pCVar5,_STR__RipperPistolSecondary_Destructibles_,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073bd02c Wilson.Objects.Weapons.RipperPistolWeapon$$Cleanup
void RipperPistolWeapon__Cleanup(RipperPistolWeapon *self,void *a1)
{
  if (self->_secondaryProjectilePool != NULL) {
    BulletPool__Cleanup(self->_secondaryProjectilePool,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073bd054 Wilson.Objects.Weapons.RipperPistolWeapon$$OnBulletOverlapsEnemy
bool RipperPistolWeapon__OnBulletOverlapsEnemy
               (RipperPistolWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *enemy;
  UnityEngine_Transform *self_01;
  void *a3;
  void *a2;
  long lVar3;
  ArcadeTransform *pAVar4;
  ulong uVar5;
  int *piVar6;
  ArcadeSprite *self_02;
  float currentAngle;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPosition;
  UnityEngine_Vector3 UVar7;
  if (first == NULL) goto LAB_073bd2a8;
  lVar3 = *(long *)first;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_073bd118;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073bd118:
  self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
  if (self_00 == NULL) goto LAB_073bd2a8;
  enemy = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,NULL,NULL);
  if (bVar1) {
    return false;
  }
  if (enemy == NULL) goto LAB_073bd2a8;
  if (enemy->IsDead != false) {
    return false;
  }
  RipperPistolWeapon__AttemptApplyPoisonChance(self,enemy,a2);
  if (second == NULL) {
LAB_073bd1c4:
    self_02 = NULL;
  }
  else {
    if (*(byte *)(*(long *)second + 0x130) < (byte)Projectile_TypeInfo->field_0x130)
    goto LAB_073bd1c4;
    self_02 = second;
    if (*(Projectile_c **)
         (*(long *)(*(long *)second + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8)
        != Projectile_TypeInfo) {
      self_02 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
  if (bVar1) {
    if ((self_02 == NULL) ||
       (self_01 = ArcadeSprite__get_CachedTrans(self_02,NULL),
       self_01 == NULL)) {
LAB_073bd2a8:
      throw_null();
    }
    UVar7 = Transform__get_position(self_01,NULL);
    v = float2__op_Implicit(UVar7._0_8_,NULL);
    if (self_02->body != NULL) {
      pAVar4 = self_02->body->_transform;
      if (pAVar4 == NULL) goto LAB_073bd2a8;
      pAVar4->position = v;
    }
    spawnPosition = float2__op_Implicit(v,NULL);
    currentAngle = ArcadeSprite__get_angle(self_02,NULL);
    RipperPistolWeapon__SpawnSplitBullets(self,spawnPosition,currentAngle,a3);
    (*self_02->klass[1].mi_ToString)(self_02,self_02->klass[1].vt_OnEnable);
  }
  bVar1 = Weapon__OnBulletOverlapsEnemy
                    ((Weapon *)self,context,second,first,
                     NULL);
  return bVar1;
}
//@@ 073bd568 Wilson.Objects.Weapons.RipperPistolWeapon$$OnSecondaryBulletOverlapsEnemy
bool RipperPistolWeapon__OnSecondaryBulletOverlapsEnemy
               (RipperPistolWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *enemy;
  long *plVar4;
  void *a2;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073bd624;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073bd624:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (pUVar3 != NULL) {
      enemy = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,NULL,NULL)
      ;
      if (bVar1) {
        return false;
      }
      if (enemy != NULL) {
        if (enemy->IsDead != false) {
          return false;
        }
        RipperPistolWeapon__AttemptApplyPoisonChance(self,enemy,a2);
        if (second != NULL) {
          lVar5 = *(long *)second;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
                goto LAB_073bd6e4;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073bd6e4:
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
          if ((pUVar3 != NULL) &&
             (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
             plVar4 != NULL)) {
            uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,enemy,*(undefined8 *)(*plVar4 + 0x3a0));
            if ((uVar6 & 1) != 0) {
              return false;
            }
            fVar8 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
            fVar9 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
            Weapon__DealDamage((Weapon *)self,enemy,fVar8 / fVar9,
                               NULL);
            return false;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073bd2ac Wilson.Objects.Weapons.RipperPistolWeapon$$AttemptApplyPoisonChance
void RipperPistolWeapon__AttemptApplyPoisonChance
               (RipperPistolWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if ((enemy != NULL) &&
     (bVar1 = Weapon__CheckEffectChance
                        ((Weapon *)self,true,-1.0,true,NULL)
     , bVar1)) {
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
    fVar5 = self->_poisonDuration;
    fVar6 = self->_poisonPower;
    fVar4 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
    if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    PoisonedStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,fVar3 * fVar5 * 1000.0,
               fVar6 * fVar4,-0.2,NULL,NULL);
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
  return;
}
//@@ 073bd3ec Wilson.Objects.Weapons.RipperPistolWeapon$$SpawnSplitBullets
void RipperPistolWeapon__SpawnSplitBullets
               (RipperPistolWeapon *self,UnityEngine_Vector2 spawnPosition,
               float currentAngle,void *a3)
{
  bool bVar1;
  RipperPistolSplitProjectile *self_00;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if (0.0 < fVar3) {
    fVar5 = 0.0;
    iVar2 = 0;
    fVar4 = self->_coneAngle * 0.017453292;
    do {
      self_00 = (RipperPistolSplitProjectile *)
                (*self->klass->vt_FireOneProjectile)
                          (spawnPosition.x,spawnPosition.y,self,iVar2,self->_targetTransform,
                           self->_secondaryProjectilePool,self->klass->mi_FireOneProjectile);
      if (self_00 == NULL) {
LAB_073bd4e0:
        self_00 = NULL;
      }
      else {
        if ((byte)self_00->klass->field_0x130 <
            (byte)RipperPistolSplitProjectile_TypeInfo->field_0x130) goto LAB_073bd4e0;
        if (*(RipperPistolSplitProjectile_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)RipperPistolSplitProjectile_TypeInfo->field_0x130 * 8 + -8) !=
            RipperPistolSplitProjectile_TypeInfo) {
          self_00 = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if (bVar1) {
        if (self_00 == NULL) {
          throw_null();
        }
        RipperPistolSplitProjectile__SetVelocityAngle
                  (self_00,(currentAngle * 0.017453292 + fVar4 * 0.5) - (fVar4 / fVar3) * fVar5,
                   NULL);
      }
      iVar2 = iVar2 + 1;
      fVar5 = (float)iVar2;
    } while (fVar5 < fVar3);
  }
  return;
}
//@@ 073bd77c Wilson.Objects.Weapons.RipperPistolWeapon$$.ctor
void RipperPistolWeapon___ctor(RipperPistolWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  undefined8 uVar3;
  if ((bRam000000000864e44e & 1) == 0) {
    bRam000000000864e44e = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  uVar3 = NEON_fmov(0x40a00000,4);
  self->_coneAngle = 75.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_poisonDuration = (float)(int)uVar3;
  self->_poisonPower = (float)(int)((ulong)uVar3 >> 0x20);
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07436f70 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$InitProjectile
void LongFusilShieldProjectile__InitProjectile
               (LongFusilShieldProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  LongFusilWeapon_c *pWVar2;
  DG_Tweening_Tween *t;
  LongFusilWeapon *pWVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *a1;
  void *a1_00;
  UnityEngine_Transform *self_01;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 value;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  self_01 = self->_cachedTransform;
  if (self_01 != NULL) {
    UVar7 = Transform__get_localScale(self_01,NULL);
    fVar5 = self->_scale;
    value.x = UVar7.x * fVar5;
    value.y = UVar7.y * fVar5;
    value.z = UVar7.z * fVar5;
    Transform__set_localScale(self_01,value,NULL);
    pWVar2 = LongFusilWeapon_TypeInfo;
    if (weapon == NULL) {
      weapon = NULL;
      self->_trueWeapon = NULL;
    }
    else {
      bVar1 = LongFusilWeapon_TypeInfo->field_0x130;
      if ((byte)weapon->klass->field_0x130 < bVar1) {
        pWVar3 = NULL;
      }
      else {
        pWVar3 = (LongFusilWeapon *)weapon;
        if (*(LongFusilWeapon_c **)
             (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            LongFusilWeapon_TypeInfo) {
          pWVar3 = NULL;
        }
      }
      self->_trueWeapon = pWVar3;
      if ((byte)weapon->klass->field_0x130 < bVar1) {
        weapon = NULL;
      }
      else if (*(LongFusilWeapon_c **)
                (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        weapon = NULL;
      }
    }
    LongFusilShieldProjectile__UpdateDirection(self,a1);
    LongFusilShieldProjectile__UpdatePosition(self,a1_00);
    t = self->_fadeOutTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    pWVar3 = self->_trueWeapon;
    if (pWVar3 != NULL) {
      fVar5 = (float)(*pWVar3->klass->vt_PDuration)(pWVar3,pWVar3->klass->mi_PDuration);
      fVar6 = self->_fadeOutTime;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__InitProjectile_b__7_0__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (fVar5 + fVar6 * -1000.0,self_00,NULL,false,false,
                          NULL,0,NULL);
      self->_lifetime = pVVar4;
      return;
    }
  }
  throw_null();
}
//@@ 074372b0 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$InternalUpdate
void LongFusilShieldProjectile__InternalUpdate
               (LongFusilShieldProjectile *self,void *a1)
{
  void *a1_00;
  void *a1_01;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  LongFusilShieldProjectile__UpdatePosition(self,a1_00);
  LongFusilShieldProjectile__UpdateDirection(self,a1_01);
  return;
}
//@@ 074372d4 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$Despawn
void LongFusilShieldProjectile__Despawn
               (LongFusilShieldProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->_lifetime != NULL) {
    Timer__Cancel(self->_lifetime,NULL);
  }
  t = self->_fadeOutTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_trueWeapon != NULL) {
    LongFusilWeapon__CancelShotTimer(self->_trueWeapon,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07437188 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$UpdateDirection
void LongFusilShieldProjectile__UpdateDirection
               (LongFusilShieldProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  UnityEngine_SpriteRenderer *self_00;
  if (self->_trueWeapon != NULL) {
    self_00 = self->_renderer;
    pVVar1 = Equipment__get_OwnerPlayer
                       ((Equipment *)self->_trueWeapon,NULL);
    if ((pVVar1 != NULL) &&
       (self_00 != NULL)) {
      SpriteRenderer__set_flipX(self_00,pVVar1->_isFlipped,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074371c4 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$UpdatePosition
void LongFusilShieldProjectile__UpdatePosition
               (LongFusilShieldProjectile *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  UnityEngine_Transform *pUVar3;
  ArcadeTransform *pAVar4;
  CharacterController *self_00;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  if ((((self->_trueWeapon != NULL) &&
       (pVVar2 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_trueWeapon,NULL),
       pVVar2 != NULL)) &&
      (self->_trueWeapon != NULL)) &&
     (self_00 = self->_trueWeapon->Owner,
     self_00 != NULL)) {
    bVar1 = pVVar2->_isFlipped;
    fVar6 = self->_xOffset;
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
    if (pUVar3 != NULL) {
      UVar9 = Transform__get_position(pUVar3,NULL);
      UVar7 = float2__op_Implicit(UVar9._0_8_,NULL);
      if (self_00->body != NULL) {
        pAVar4 = self_00->body->_transform;
        if (pAVar4 == NULL) goto LAB_074372ac;
        (pAVar4->position).x = UVar7.x;
        (pAVar4->position).y = UVar7.y;
      }
      if (((self->_trueWeapon != NULL) &&
          (pVVar2 = self->_trueWeapon->Owner,
          pVVar2 != NULL)) &&
         (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar2,NULL),
         pUVar3 != NULL)) {
        UVar9 = Transform__get_position(pUVar3,NULL);
        UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
        if (pVVar2->body != NULL) {
          pAVar4 = pVVar2->body->_transform;
          if (pAVar4 == NULL) goto LAB_074372ac;
          pAVar4->position = UVar8;
        }
        fVar5 = -fVar6;
        if (bVar1 != false) {
          fVar5 = fVar6;
        }
        func_0x06ec0df0(UVar7.x - fVar5,UVar8.y + self->_yOffset,self,0);
        return;
      }
    }
  }
LAB_074372ac:
  throw_null();
}
//@@ 07437328 Wilson.Objects.Projectiles.LongFusilShieldProjectile$$.ctor
void LongFusilShieldProjectile___ctor
               (LongFusilShieldProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e86a & 1) == 0) {
    bRam000000000864e86a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_scale = 2.0;
  self->_fadeOutTime = 0.1;
  self->_xOffset = 0.2;
  self->_yOffset = 0.2;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743738c Wilson.Objects.Projectiles.LongFusilShieldProjectile$$<InitProjectile>b__7_0
void LongFusilShieldProjectile___InitProjectile_b__7_0
               (LongFusilShieldProjectile *self,void *a1)
{
  void *pvVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar2;
  pvVar1 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,self->_fadeOutTime,NULL);
  pvVar1 = TweenSettingsExtensions__SetEase_object_
                     (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  self->_fadeOutTween = pDVar2;
  return;
}
//@@ 07449cd0 Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$get_TargetPos
UnityEngine_Vector3
VoiceOfTheGodKingDamageZoneProjectile__get_TargetPos
          (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  CharacterController *pVVar2;
  Weapon *x;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  if ((bRam000000000864e8fb & 1) == 0) {
    bRam000000000864e8fb = 1;
    a1 = extraout_x1;
  }
  x = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (((self->_weapon != NULL) &&
        (pVVar2 = self->_weapon->Owner,
        pVVar2 != NULL)) &&
       (self_00 = pVVar2->_cachedTransform, self_00 != NULL)) {
      UVar3 = Transform__get_position(self_00,NULL);
      UVar4.z = UVar3.z + (self->_offset).z;
      UVar4.x = UVar3.x + (self->_offset).x;
      UVar4.y = UVar3.y + (self->_offset).y;
      return UVar4;
    }
  }
  else if (self->_cachedTransform != NULL) {
    UVar3 = Transform__get_position(self->_cachedTransform,NULL);
    return UVar3;
  }
  throw_null();
}
//@@ 07449d88 Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$InitProjectile
void VoiceOfTheGodKingDamageZoneProjectile__InitProjectile
               (VoiceOfTheGodKingDamageZoneProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  VoiceOfTheGodKingWeapon_c *pWVar4;
  Weapon *pVVar5;
  ArcadeTransform *self_00;
  TimerSystem_Timer *pVVar6;
  System_Action *self_01;
  DG_Tweening_Tween *pDVar7;
  void *t;
  DG_Tweening_TweenCallback *self_02;
  void *a1;
  VoiceOfTheGodKingWeapon *pWVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VoiceOfTheGodKingWeapon **ppWVar9;
  UnityEngine_Transform *pUVar10;
  BaseBody *pBVar11;
  float fVar12;
  UnityEngine_Vector3 value;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar4 = VoiceOfTheGodKingWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = VoiceOfTheGodKingWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar8 = NULL;
    }
    else {
      pWVar8 = (VoiceOfTheGodKingWeapon *)weapon;
      if (*(VoiceOfTheGodKingWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          VoiceOfTheGodKingWeapon_TypeInfo) {
        pWVar8 = NULL;
      }
    }
    self->_trueWeapon = pWVar8;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(VoiceOfTheGodKingWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
      weapon = NULL;
    }
  }
  ppWVar9 = &self->_trueWeapon;
  pVVar5 = self->_weapon;
  self->_isCullable = false;
  if (pVVar5 != NULL) {
    fVar12 = (float)(*pVVar5->klass->vt_PArea)(pVVar5,pVVar5->klass->mi_PArea);
    if (*ppWVar9 != NULL) {
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,fVar12 * (*ppWVar9)->_damageZoneScale,(Nullable_float)0x0,
                 NULL);
      pBVar11 = self->body;
      self_00 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor
                ((Body_UpdateDesynced *)self_00,self,(int)self->klass->mi_SyncCollider,NULL);
      pBVar3 = Body_TypeInfo;
      if (pBVar11 != NULL) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar11->klass->field_0x130) &&
           (lVar1 = *(long *)&pBVar11->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
           *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
          pBVar11[1]._transform = self_00;
          if (*(Body_c **)(lVar1 + -8) != pBVar3) {
            pBVar11 = NULL;
          }
          (*self->klass->vt_SyncCollider)(self,self->klass->mi_SyncCollider);
          if (self->_trueWeapon != NULL) {
            fVar12 = self->_trueWeapon->_yOffset;
            pUVar10 = self->_cachedTransform;
            (self->_offset).x = 0.0;
            (self->_offset).y = fVar12;
            (self->_offset).z = 0.0;
            value = VoiceOfTheGodKingDamageZoneProjectile__get_TargetPos(self,a1);
            if (pUVar10 != NULL) {
              Transform__set_position(pUVar10,value,NULL);
              if (self->_spriteAnimation != NULL) {
                BaseSpriteAnimation__Play
                          ((BaseSpriteAnimation *)self->_spriteAnimation,
                           _STR__loop_,NULL);
                pVVar6 = self->_hitBoxDelayTimer;
                if (pVVar6 != NULL) {
                  Timer__Cancel(pVVar6,NULL);
                }
                if (*ppWVar9 != NULL) {
                  fVar12 = VoiceOfTheGodKingWeapon__get_DamageZoneHitBoxDelay(*ppWVar9,NULL);
                  self_01 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_01,self,(int)_MI__InitProjectile_b__8_0__,NULL);
                  pVVar6 = TimerHelper__RegisterMillis
                                     (fVar12,self_01,NULL,true,false,
                                      NULL,0,NULL);
                  self->_hitBoxDelayTimer = pVVar6;
                  pDVar7 = self->_shrinkTween;
                  if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                    TweenExtensions__Kill(pDVar7,false,NULL);
                  }
                  if (*ppWVar9 != NULL) {
                    pUVar10 = self->_cachedTransform;
                    fVar12 = VoiceOfTheGodKingWeapon__get_DamageZoneDurationMs(*ppWVar9,NULL)
                    ;
                    t = ShortcutExtensions__DOScale(pUVar10,0.0,fVar12 * 0.001,NULL);
                    self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                    TweenCallback___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
                    pDVar7 = TweenSettingsExtensions__OnComplete_object_
                                       (t,self_02,
                                        _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                       );
                    pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                    self->_shrinkTween = pDVar7;
                    spriteRenderer = self->_renderer;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(spriteRenderer,-1000,NULL);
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
//@@ 0744a16c Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$SyncCollider
void VoiceOfTheGodKingDamageZoneProjectile__SyncCollider
               (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  BaseBody *pBVar1;
  void *a1_00;
  Unity_Mathematics_float2 UVar2;
  float fVar3;
  undefined8 in_d2;
  undefined4 uVar5;
  Unity_Mathematics_float2 UVar4;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  uVar5 = (undefined4)((ulong)in_d2 >> 0x20);
  if (self->_cachedTransform != NULL) {
    UVar7 = Transform__get_localScale(self->_cachedTransform,NULL);
    if ((self->_trueWeapon != NULL) &&
       (pBVar1 = self->body, pBVar1 != NULL)) {
      fVar3 = self->_trueWeapon->_damageZoneCollisionSize;
      fVar6 = UVar7.x * fVar3;
      (*pBVar1->klass->vt_setCircle)
                (fVar6,fVar3,CONCAT44(uVar5,UVar7.z),pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
      UVar7 = VoiceOfTheGodKingDamageZoneProjectile__get_TargetPos(self,a1_00);
      pBVar1 = self->body;
      if (pBVar1 != NULL) {
        fVar6 = fVar6 / 100.0;
        (pBVar1->_position).x = UVar7.x - fVar6;
        (pBVar1->_position).y = UVar7.y - fVar6;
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
  throw_null();
}
//@@ 0744a218 Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$InternalUpdate
void VoiceOfTheGodKingDamageZoneProjectile__InternalUpdate
               (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  value = VoiceOfTheGodKingDamageZoneProjectile__get_TargetPos(self,a1_00);
  if (self->_cachedTransform != NULL) {
    Transform__set_position(self->_cachedTransform,value,NULL);
    spriteRenderer = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,-1000,NULL);
    return;
  }
  throw_null();
}
//@@ 0744a2a0 Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$Despawn
void VoiceOfTheGodKingDamageZoneProjectile__Despawn
               (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->_hitBoxDelayTimer != NULL) {
    Timer__Cancel(self->_hitBoxDelayTimer,NULL);
  }
  t = self->_shrinkTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0744a2e4 Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$.ctor
void VoiceOfTheGodKingDamageZoneProjectile___ctor
               (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8fe & 1) == 0) {
    bRam000000000864e8fe = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744a33c Wilson.Objects.Projectiles.VoiceOfTheGodKingDamageZoneProjectile$$<InitProjectile>b__8_0
void VoiceOfTheGodKingDamageZoneProjectile___InitProjectile_b__8_0
               (VoiceOfTheGodKingDamageZoneProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8ff & 1) == 0) {
    bRam000000000864e8ff = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b64344 Wilson.Objects.Projectiles.TempestAxesProjectile$$InitProjectile
void TempestAxesProjectile__InitProjectile
               (TempestAxesProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  uint uVar1;
  int iVar2;
  byte bVar3;
  SoundManager_c *pVVar4;
  TempestAxesWeapon_c *pWVar5;
  DG_Tweening_TweenCallback_c *pDVar6;
  PhaserTweens_Tweens_c *pVVar7;
  bool bVar8;
  int iVar9;
  UnityEngine_Transform *pUVar10;
  Phaser_PhaserWorld *self_00;
  void *pvVar11;
  System_Action *pSVar12;
  TimerSystem_Timer *pVVar13;
  PhaserTweens_MultiTargetTween *pVVar14;
  PhaserTweens_TweenConfig *pVVar15;
  Array_void *pAVar16;
  long lVar17;
  DG_Tweening_TweenCallback *self_01;
  Weapon *pVVar18;
  CharacterController *pVVar19;
  PhaserScene *pPVar20;
  void *self_02;
  undefined8 uVar21;
  TempestAxesWeapon *pWVar22;
  GameManager *self_03;
  ArcadeTransform *pAVar23;
  UnityEngine_SpriteRenderer *pUVar24;
  Phaser_PhaserSprite **ppVVar25;
  Phaser_PhaserSprite *pVVar26;
  PhaserTweens_MultiTargetTween **ppVVar27;
  TempestAxesWeapon **ppWVar28;
  SpriteAnimation *self_04;
  float fVar29;
  Unity_Mathematics_float2 value;
  UnityEngine_Vector3 UVar30;
  UnityEngine_Vector3 value_00;
  Nullable_float NStack_78;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pUVar24 = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar24,0.5,NULL);
  pUVar10 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  if (pUVar10 == NULL) goto LAB_07b64ccc;
  Transform__set_localScale
            (pUVar10,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
  ppVVar25 = &self->lightningSprite;
  pVVar26 = *ppVVar25;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar8 = Object__op_Equality((UnityEngine_Object *)pVVar26,NULL,NULL);
  if (bVar8) {
    self_00 = PhaserWorld__get_Instance(NULL);
    if (self_00 == NULL) goto LAB_07b64ccc;
    pVVar26 = PhaserWorld__AddPhaserSprite
                        (self_00,(UnityEngine_Vector2)0x0,_STR__AOS_VFX_,_STR__VFX_TempestAxes_1_,
                         NULL);
    *ppVVar25 = pVVar26;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar11 = SpriteManager__GetAnimationFrames
                        (_STR__VFX_TempestAxes__,1,0x10,_STR__AOS_VFX_,0,NULL);
    if (*ppVVar25 == NULL) goto LAB_07b64ccc;
    self_04 = (*ppVVar25)->_spriteAnimation;
    pSVar12 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar12,self,(int)_MI__InitProjectile_b__6_1__,NULL);
    if (self_04 == NULL) goto LAB_07b64ccc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)self_04,_STR__flash_,pvVar11,0x1e,
               false,false,pSVar12,true,0.0,NULL);
  }
  pVVar13 = self->lightningTimer;
  if (pVVar13 != NULL) {
    Timer__Cancel(pVVar13,NULL);
  }
  pSVar12 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar12,self,(int)_MI__InitProjectile_b__6_0__,NULL);
  pVVar13 = TimerHelper__RegisterMillis
                      (250.0,pSVar12,NULL,false,false,NULL,0,
                       NULL);
  self->lightningTimer = pVVar13;
  pVVar14 = self->_alphaTween;
  if (pVVar14 != NULL) {
    MultiTargetTween__Kill(pVVar14,NULL);
  }
  pVVar15 = (PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(pVVar15,NULL);
  pAVar16 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if (pAVar16 == NULL) goto LAB_07b64ccc;
  pUVar24 = self->_renderer;
  if ((pUVar24 != NULL) &&
     (lVar17 = func_0x03688228(pUVar24,*(undefined8 *)(*(long *)pAVar16 + 0x40)), lVar17 == 0)) {
LAB_07b64cd4:
    uVar21 = func_0x03688374();
    throw_exc(uVar21,0);
  }
  if (pAVar16->length == 0) {
LAB_07b64cd0:
    throw_range();
  }
  pAVar16->items[0] = pUVar24;
  if (pVVar15 != NULL) {
    pVVar15->targets = pAVar16;
    NStack_78.hasValue = false;
    NStack_78._1_3_ = 0;
    NStack_78.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_78,0.0,_MI_Nullable_float___ctor__);
    pDVar6 = TweenCallback_TypeInfo;
    pVVar15->alpha = NStack_78;
    pVVar15->ease = 1;
    pVVar15->duration = 500.0;
    pVVar15->delay = 100.0;
    self_01 = (DG_Tweening_TweenCallback *)object_new(pDVar6);
    TweenCallback___ctor(self_01,self,(int)_MI__InitProjectile_b__6_2__,NULL);
    pVVar15->onComplete = self_01;
    if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
    }
    pVVar14 = Tweens__Add(pVVar15,NULL);
    self->_alphaTween = pVVar14;
    ppVVar27 = &self->_scaleTween;
    if (*ppVVar27 != NULL) {
      MultiTargetTween__Kill(*ppVVar27,NULL);
    }
    pVVar15 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(pVVar15,NULL);
    pAVar16 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (pAVar16 != NULL) {
      pUVar10 = self->_cachedTransform;
      if ((pUVar10 != NULL) &&
         (lVar17 = func_0x03688228(pUVar10,*(undefined8 *)(*(long *)pAVar16 + 0x40)), lVar17 == 0))
      goto LAB_07b64cd4;
      if (pAVar16->length == 0) goto LAB_07b64cd0;
      pAVar16->items[0] = pUVar10;
      if (pVVar15 != NULL) {
        pVVar15->targets = pAVar16;
        pVVar18 = self->_weapon;
        if (pVVar18 != NULL) {
          fVar29 = (float)(*pVVar18->klass->vt_PArea)(pVVar18,pVVar18->klass->mi_PArea);
          NStack_78.hasValue = false;
          NStack_78._1_3_ = 0;
          NStack_78.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_78,fVar29,_MI_Nullable_float___ctor__);
          pVVar7 = Tweens_TypeInfo;
          pVVar15->duration = 100.0;
          pVVar15->scale = NStack_78;
          pVVar15->ease = 1;
          if (*(int *)&pVVar7->field_0xe4 == 0) {
          }
          pVVar14 = Tweens__Add(pVVar15,NULL);
          *ppVVar27 = pVVar14;
          pWVar5 = TempestAxesWeapon_TypeInfo;
          if (weapon == NULL) {
            weapon = NULL;
            self->_trueWeapon = NULL;
          }
          else {
            bVar3 = TempestAxesWeapon_TypeInfo->field_0x130;
            if ((byte)weapon->klass->field_0x130 < bVar3) {
              pWVar22 = NULL;
            }
            else {
              pWVar22 = (TempestAxesWeapon *)weapon;
              if (*(TempestAxesWeapon_c **)
                   (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
                  TempestAxesWeapon_TypeInfo) {
                pWVar22 = NULL;
              }
            }
            self->_trueWeapon = pWVar22;
            if ((byte)weapon->klass->field_0x130 < bVar3) {
              weapon = NULL;
            }
            else if (*(TempestAxesWeapon_c **)
                      (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pWVar5) {
              weapon = NULL;
            }
          }
          ppWVar28 = &self->_trueWeapon;
          if (((self->_weapon != NULL) &&
              (pVVar19 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self->_weapon,NULL)
              , pVVar19 != NULL)) &&
             (self->_cachedTransform != NULL)) {
            bVar8 = pVVar19->_isFlipped;
            UVar30 = Transform__get_position(self->_cachedTransform,NULL);
            value_00.z = UVar30.z;
            if (self->_renderer != NULL) {
              SpriteRenderer__set_flipX(self->_renderer,bVar8 != false,NULL);
              pWVar22 = *ppWVar28;
              if (bVar8 == false) {
                if ((pWVar22 == NULL) ||
                   (self->_renderer == NULL)) goto LAB_07b64ccc;
                uVar1 = pWVar22->nextRightIndex;
                SpriteRenderer__set_flipY(self->_renderer,(uVar1 & 0x80000001) == 1,NULL);
                pWVar22 = *ppWVar28;
                if (pWVar22 == NULL) goto LAB_07b64ccc;
                fVar29 = (float)(int)(uVar1 + 1) * 0.52;
                pWVar22->nextRightIndex = pWVar22->nextRightIndex + 1;
              }
              else {
                if ((pWVar22 == NULL) ||
                   (self->_renderer == NULL)) goto LAB_07b64ccc;
                uVar1 = pWVar22->nextLeftIndex;
                SpriteRenderer__set_flipY(self->_renderer,(uVar1 & 1) == 0,NULL);
                pWVar22 = *ppWVar28;
                if (pWVar22 == NULL) goto LAB_07b64ccc;
                fVar29 = (float)(int)(uVar1 + 1) * -0.52;
                pWVar22->nextLeftIndex = pWVar22->nextLeftIndex + 1;
              }
              if (self->_cachedTransform != NULL) {
                value_00.x = UVar30.x + fVar29;
                value_00.y = UVar30.y + 0.16;
                Transform__set_position(self->_cachedTransform,value_00,NULL);
                if ((self->_weapon != NULL) &&
                   (pVVar19 = self->_weapon->Owner,
                   pVVar19 != NULL)) {
                  pUVar24 = self->_renderer;
                  iVar9 = CharacterController__get_Depth(pVVar19,NULL);
                  self_03 = GM_TypeInfo->statics->Core;
                  if ((self_03 != NULL) &&
                     ((pPVar20 = GameManager__get_scene(self_03,NULL),
                      pPVar20 != NULL &&
                      (pPVar20->_renderer != NULL)))) {
                    iVar2 = *(int *)(pPVar20->_renderer + 0x1c);
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    if (iVar2 < 0) {
                      iVar2 = iVar2 + 1;
                    }
                    RenderingExtensions__SetDepth(pUVar24,iVar9 + (iVar2 >> 1),NULL);
                    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
                    SoundConfig___ctor(self_02,NULL);
                    pvVar11 = _MI_Nullable_float___ctor__;
                    if (self_02 != NULL) {
                      NStack_78.hasValue = false;
                      NStack_78._1_3_ = 0;
                      NStack_78.value = 0.0;
                      *(float *)((long)self_02 + 0x20) = (float)self->_indexInWeapon * -100.0;
                      Nullable_float____ctor((Nullable_float)&NStack_78,1.0,pvVar11);
                      pVVar4 = SoundManager_TypeInfo;
                      *(Nullable_float *)((long)self_02 + 0x14) = NStack_78;
                      if (*(int *)&pVVar4->field_0xe4 == 0) {
                      }
                      SoundManager__PlaySound
                                (0x1839,self_02,0.0,10,0.0,(Nullable_int)0x0,
                                 NULL,NULL);
                      if ((*ppVVar25 != NULL) &&
                         (self->_renderer != NULL)) {
                        pUVar24 = (*ppVVar25)->_spriteRenderer;
                        bVar8 = SpriteRenderer__get_flipY(self->_renderer,NULL);
                        if (pUVar24 != NULL) {
                          SpriteRenderer__set_flipY(pUVar24,bVar8,NULL);
                          if ((*ppVVar25 != NULL)
                             && (self->_renderer != NULL)) {
                            pUVar24 = (*ppVVar25)->_spriteRenderer;
                            bVar8 = SpriteRenderer__get_flipX(self->_renderer,NULL);
                            if (pUVar24 != NULL) {
                              SpriteRenderer__set_flipX(pUVar24,bVar8,NULL);
                              if (self->_renderer != NULL) {
                                pVVar26 = self->lightningSprite;
                                iVar9 = Renderer__get_sortingOrder
                                                  ((UnityEngine_Renderer *)self->_renderer,
                                                   NULL);
                                if (pVVar26 != NULL
                                   ) {
                                  PhaserSprite__setDepth(pVVar26,iVar9 + 1,NULL);
                                  pVVar26 = self->lightningSprite;
                                  pUVar10 = ArcadeSprite__get_CachedTrans
                                                      ((ArcadeSprite *)self,NULL);
                                  if (pUVar10 != NULL) {
                                    UVar30 = Transform__get_position(pUVar10,NULL);
                                    value = float2__op_Implicit(UVar30._0_8_,NULL);
                                    if (self->body != NULL) {
                                      pAVar23 = self->body->_transform;
                                      if (pAVar23 == NULL) goto LAB_07b64ccc;
                                      (pAVar23->position).x = value.x;
                                      (pAVar23->position).y = value.y;
                                    }
                                    if (pVVar26 !=
                                        NULL) {
                                      PhaserSprite__setPosition(pVVar26,value,NULL);
                                      pVVar26 = self->lightningSprite;
                                      fVar29 = ArcadeSprite__get_scale
                                                         ((ArcadeSprite *)self,NULL);
                                      RenderingExtensions__SetScale_object_
                                                (pVVar26,fVar29,_MI_SetScale_PhaserSprite___);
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
LAB_07b64ccc:
  throw_null();
}
//@@ 07b64ce0 Wilson.Objects.Projectiles.TempestAxesProjectile$$InternalUpdate
void TempestAxesProjectile__InternalUpdate
               (TempestAxesProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Phaser_PhaserSprite *pVVar2;
  float scale;
  Unity_Mathematics_float2 value;
  UnityEngine_Vector3 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  pVVar2 = self->lightningSprite;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    value = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b64dc8;
      pAVar1->position = value;
    }
    if (pVVar2 != NULL) {
      PhaserSprite__setPosition(pVVar2,value,NULL);
      pVVar2 = self->lightningSprite;
      scale = ArcadeSprite__get_scale((ArcadeSprite *)self,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetScale_object_(pVVar2,scale,_MI_SetScale_PhaserSprite___);
      return;
    }
  }
LAB_07b64dc8:
  throw_null();
}
//@@ 07b64dcc Wilson.Objects.Projectiles.TempestAxesProjectile$$Despawn
void TempestAxesProjectile__Despawn(TempestAxesProjectile *self,void *a1)
{
  SpriteAnimation *self_00;
  if (self->_scaleTween != NULL) {
    MultiTargetTween__Kill(self->_scaleTween,NULL);
  }
  if (self->_alphaTween != NULL) {
    MultiTargetTween__Kill(self->_alphaTween,NULL);
  }
  if ((self->lightningSprite != NULL) &&
     (self_00 = self->lightningSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_00,NULL);
    if (self->lightningSprite != NULL) {
      PhaserSprite__setVisible(self->lightningSprite,false,NULL);
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b64e34 Wilson.Objects.Projectiles.TempestAxesProjectile$$.ctor
void TempestAxesProjectile___ctor(TempestAxesProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c14 & 1) == 0) {
    bRam0000000008651c14 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b64e8c Wilson.Objects.Projectiles.TempestAxesProjectile$$<InitProjectile>b__6_1
void TempestAxesProjectile___InitProjectile_b__6_1
               (TempestAxesProjectile *self,void *a1)
{
  if (self->lightningSprite != NULL) {
    PhaserSprite__setVisible(self->lightningSprite,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b64ea8 Wilson.Objects.Projectiles.TempestAxesProjectile$$<InitProjectile>b__6_0
void TempestAxesProjectile___InitProjectile_b__6_0
               (TempestAxesProjectile *self,void *a1)
{
  SpriteAnimation *self_00;
  if (self->lightningSprite != NULL) {
    PhaserSprite__setVisible(self->lightningSprite,true,NULL);
    if ((self->lightningSprite != NULL) &&
       (self_00 = self->lightningSprite->_spriteAnimation,
       self_00 != NULL)) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self_00,_STR__flash_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b64f18 Wilson.Objects.Projectiles.TempestAxesProjectile$$<InitProjectile>b__6_2
void TempestAxesProjectile___InitProjectile_b__6_2
               (TempestAxesProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  if (self->despawnTimer != NULL) {
    Timer__Cancel(self->despawnTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (130.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->despawnTimer = pVVar1;
  return;
}
//@@ 07b3c234 Wilson.Objects.Weapons.SideSponsonsWeapon$$InitWeapon
void SideSponsonsWeapon__InitWeapon
               (SideSponsonsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  BoltgunWeapon__InitWeapon
            ((BoltgunWeapon *)self,characterController,weaponType,NULL
            );
  self->_explosionType = 0x13d5;
  return;
}
//@@ 07b3c254 Wilson.Objects.Weapons.SideSponsonsWeapon$$InternalUpdate
void SideSponsonsWeapon__InternalUpdate(SideSponsonsWeapon *self,void *a1)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  BoltgunWeapon__InternalUpdate((BoltgunWeapon *)self,NULL);
  fVar2 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  fVar3 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  fVar5 = self->RotationSkillScaling;
  fVar6 = self->RotationSkillMinSpeed;
  fVar7 = self->RotationSkillMaxSpeed;
  fVar8 = self->MaxAngle;
  fVar9 = self->MinAngle;
  fVar4 = Time__get_deltaTime(NULL);
  fVar3 = fVar3 * fVar5;
  if (fVar3 <= fVar7) {
    fVar7 = fVar3;
  }
  if (fVar6 <= fVar3) {
    fVar6 = fVar7;
  }
  fVar7 = (fVar8 - fVar9) / ((fVar2 / 1000.0) / fVar6);
  fVar6 = fVar4 * fVar7;
  if (self->_isReverseDirection != false) {
    fVar6 = -(fVar4 * fVar7);
  }
  fVar6 = self->_firingAngleDegrees + fVar6;
  self->_firingAngleDegrees = fVar6;
  if (fVar6 <= self->MaxAngle) {
    if (self->MinAngle <= fVar6) {
      return;
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  self->_isReverseDirection = bVar1;
  return;
}
//@@ 07b3c34c Wilson.Objects.Weapons.SideSponsonsWeapon$$Fire
void SideSponsonsWeapon__Fire
               (SideSponsonsWeapon *self,bool skipTriggers,void *a2)
{
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  CharacterController *pVVar2;
  void *a2_00;
  int iVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  self->_amount = fVar4;
  SideSponsonsWeapon__GenerateShuffleIndexes(self,fVar4,a2_00);
  UVar6 = Weapon__get_PlayerPos((Weapon *)self,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar6.x,UVar6.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  fVar4 = self->_amount;
  if ((1.0 < fVar4) && (1.0 < fVar4 + fVar4)) {
    fVar4 = 1.0;
    iVar3 = 1;
    do {
      fVar5 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
      if (fVar4 * fVar5 <= 0.0) {
        UVar6 = Weapon__get_PlayerPos((Weapon *)self,NULL);
        (*self->klass->vt_FireOneProjectile)
                  (UVar6.x,UVar6.y,self,iVar3,self->_targetTransform,0,
                   self->klass->mi_FireOneProjectile);
      }
      else {
        self_00 = (void *)object_new(___c__DisplayClass14_0_TypeInfo);
        Object___ctor(self_00,NULL);
        if (self_00 == NULL) goto LAB_07b3c5ec;
        *(undefined8 *)((long)self_00 + 0x18) = self;
        *(int *)((long)self_00 + 0x10) = iVar3;
        fVar5 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass14_0__Fire_b__0__,NULL);
        pVVar1 = TimerHelper__RegisterMillis
                           (fVar4 * fVar5,self_01,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar1;
      }
      iVar3 = iVar3 + 1;
      fVar4 = (float)iVar3;
    } while (fVar4 < self->_amount + self->_amount);
  }
  fVar5 = self->_lastFiringInterval;
  fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar5 - fVar4)) {
    fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar4;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar2 = self->Owner;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_OnWeaponFired)(pVVar2,self,pVVar2->klass->mi_OnWeaponFired);
    return;
  }
LAB_07b3c5ec:
  throw_null();
}
//@@ 07b3c710 Wilson.Objects.Weapons.SideSponsonsWeapon$$FireOneProjectile
Projectile *
SideSponsonsWeapon__FireOneProjectile
          (SideSponsonsWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  int iVar1;
  int iVar2;
  uint index_00;
  uint uVar3;
  bool bVar4;
  List_float *self_00;
  Projectile *self_01;
  UnityEngine_Transform *self_02;
  PhaserScene *pPVar5;
  ArcadePhysics *self_03;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  fVar6 = (self->_amount + -3.0) * 0.5 * 5.0 + 10.0;
  fVar7 = 30.0;
  if (fVar6 <= 30.0) {
    fVar7 = fVar6;
  }
  fVar6 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  fVar8 = self->_amount;
  if (index == 0) {
    self->isUp = (bool)(self->isUp ^ 1);
  }
  self_00 = self->_shuffledIndexes;
  iVar1 = -0x80000000;
  if (fVar8 != INFINITY) {
    iVar1 = (int)fVar8;
  }
  iVar2 = 0;
  if (fVar8 <= (float)index) {
    iVar2 = iVar1;
  }
  if (self_00 != NULL) {
    uVar3 = index - iVar2;
    fVar9 = self->_firingAngleDegrees;
    if ((int)uVar3 < self_00->_size) {
      index_00 = self_00->_size + ~uVar3;
      if (self->isUp != false) {
        index_00 = uVar3;
      }
      fVar6 = (fVar6 * fVar7 * 0.5) / fVar8;
      fVar7 = List_float___get_Item(self_00,index_00,_MI_List_float__get_Item__);
      fVar8 = self->_amount;
      fVar9 = fVar9 + fVar6 * fVar7 + fVar6 * -0.5 * (fVar8 + -1.0);
    }
    if (self->Owner != NULL) {
      if (self->Owner->_isFlipped != false) {
        fVar9 = 180.0 - fVar9;
      }
      if (fVar8 <= (float)index) {
        fVar9 = -fVar9;
      }
      self_01 = BoltgunWeapon__FireOneProjectile
                          ((BoltgunWeapon *)self,pos,index,target,pool,
                           NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Inequality
                        ((UnityEngine_Object *)self_01,NULL,NULL);
      if (!bVar4) {
        return self_01;
      }
      if (cRam000000000862ed14 == '\0') {
        cRam000000000862ed14 = '\x01';
      }
      pPVar5 = ArcadePhysics_TypeInfo->statics->s_scene;
      if ((pPVar5 != NULL) &&
         (self_01 != NULL)) {
        self_03 = pPVar5->physics;
        fVar7 = (float)(*self_01->klass->vt_get_ProjectileSpeed)
                                 (self_01,self_01->klass->mi_get_ProjectileSpeed);
        if ((self_01->body != NULL) && (self_03 != NULL)) {
          ArcadePhysics__velocityFromRotation
                    (self_03,fVar9 * 0.017453292,fVar7,&self_01->body->_velocity,NULL);
          self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
          if (self_01->body != NULL) {
            velocity = float2__op_Implicit(self_01->body->_velocity,NULL);
            fVar7 = Projectile__AngleFromVelocity(self_01,velocity,NULL);
            if (cRam000000000862ed11 == '\0') {
              cRam000000000862ed11 = '\x01';
            }
            value = Quaternion__AngleAxis
                              (fVar7,*(UnityEngine_Vector3 *)
                                      (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),NULL);
            if (self_02 != NULL) {
              Transform__set_rotation(self_02,value,NULL);
              return self_01;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b3c5f0 Wilson.Objects.Weapons.SideSponsonsWeapon$$GenerateShuffleIndexes
void SideSponsonsWeapon__GenerateShuffleIndexes
               (SideSponsonsWeapon *self,float amount,void *a2)
{
  uint uVar1;
  long lVar2;
  List_float *pLVar3;
  void *extraout_x1;
  Array_float *pAVar4;
  int iVar5;
  float item;
  if ((bRam0000000008651ada & 1) == 0) {
    bRam0000000008651ada = 1;
    a2 = extraout_x1;
  }
  pLVar3 = (List_float *)object_new(_List_float__TypeInfo,a2);
  List_float____ctor(pLVar3,_MI_List_float___ctor__);
  self->_shuffledIndexes = pLVar3;
  if (0.0 < amount) {
    item = 0.0;
    iVar5 = 1;
    do {
      lVar2 = _MI_List_float__Add__;
      pLVar3 = self->_shuffledIndexes;
      if (pLVar3 == NULL) {
LAB_07b3c704:
        throw_null();
      }
      pAVar4 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar4 == NULL) goto LAB_07b3c704;
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar4->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = item;
      }
      else {
        List_float___AddWithResize
                  (pLVar3,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      item = (float)iVar5;
      iVar5 = iVar5 + 1;
    } while (item < amount);
  }
  return;
}
//@@ 07b3ca10 Wilson.Objects.Weapons.SideSponsonsWeapon$$.ctor
void SideSponsonsWeapon___ctor(SideSponsonsWeapon *self,void *a1)
{
  self->MaxAngle = 90.0;
  (self->ProjectileTopOffset).x = 0.0;
  (self->ProjectileTopOffset).y = 0.0;
  (self->ProjectileBottomOffset).x = 0.0;
  (self->ProjectileBottomOffset).y = 0.0;
  self->RotationSkillScaling = 1.0;
  self->RotationSkillMinSpeed = 0.1;
  self->RotationSkillMaxSpeed = 5.0;
  BoltgunWeapon___ctor((BoltgunWeapon *)self,NULL);
  return;
}
//@@ 07b51640 Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$.ctor
void _ISetRotation_d__33___ctor(void *self,int __1__state,void *a2)
{
  Object___ctor(self,NULL);
  *(int *)((long)self + 0x10) = __1__state;
  return;
}
//@@ 07b52594 Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$System.IDisposable.Dispose
void _ISetRotation_d__33__System_IDisposable_Dispose(void *self,void *a1)
{
  return;
}
//@@ 07b52598 Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$MoveNext
bool _ISetRotation_d__33__MoveNext(void *self,void *a1)
{
  int iVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_WaitForEndOfFrame *self_01;
  void *extraout_x1;
  Projectile *self_02;
  float angle;
  UnityEngine_Vector2 velocity;
  UnityEngine_Quaternion value;
  if ((bRam0000000008651b86 & 1) == 0) {
    bRam0000000008651b86 = 1;
    a1 = extraout_x1;
  }
  iVar1 = *(int *)((long)self + 0x10);
  if (iVar1 == 0) {
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    self_01 = (UnityEngine_WaitForEndOfFrame *)object_new(WaitForEndOfFrame_TypeInfo,a1);
    WaitForEndOfFrame___ctor(self_01,NULL);
    *(undefined8 *)((long)self + 0x18) = self_01;
    *(undefined4 *)((long)self + 0x10) = 1;
  }
  else if (iVar1 == 1) {
    self_02 = *(Projectile **)((long)self + 0x20);
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    if (self_02 != NULL) {
      velocity = Projectile__get_Velocity(self_02,NULL);
      angle = Projectile__AngleFromVelocity(self_02,velocity,NULL);
      self_00 = Component__get_transform((UnityEngine_Component *)self_02,NULL);
      if (cRam000000000862ed11 == '\0') {
        cRam000000000862ed11 = '\x01';
      }
      value = Quaternion__AngleAxis
                        (angle,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                         NULL);
      if (self_00 != NULL) {
        Transform__set_rotation(self_00,value,NULL);
        goto LAB_07b526a8;
      }
    }
    throw_null();
  }
LAB_07b526a8:
  return iVar1 == 0;
}
//@@ 07b526c4 Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
void * _ISetRotation_d__33__System_Collections_Generic_IEnumerator_System_Object__get_Current
                 (void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 07b526cc Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$System.Collections.IEnumerator.Reset
void _ISetRotation_d__33__System_Collections_IEnumerator_Reset(void *self,void *a1)
{
  System_NotSupportedException *self_00;
  undefined8 uVar1;
  init_method_metadata(&NotSupportedException_TypeInfo);
  self_00 = (System_NotSupportedException *)object_new();
  NotSupportedException___ctor(self_00,NULL);
  uVar1 = init_method_metadata(&MI__ISetRotation_d__33_System_Collections_IEnumerator_Reset__);
  throw_exc(self_00,uVar1);
}
//@@ 07b52704 Wilson.Objects.Projectiles.DuellingPistolsProjectile.<ISetRotation>d__33$$System.Collections.IEnumerator.get_Current
void * _ISetRotation_d__33__System_Collections_IEnumerator_get_Current(void *self,void *a1)
{
  return *(void **)((long)self + 0x18);
}
//@@ 07b69b0c Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$InitProjectile
void WhirlwindAxesLightningProjectile__InitProjectile
               (WhirlwindAxesLightningProjectile *self,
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
//@@ 07b69b40 Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$SetChainTargetPosition
void WhirlwindAxesLightningProjectile__SetChainTargetPosition
               (WhirlwindAxesLightningProjectile *self,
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
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Vector2 UVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 value;
  undefined8 uStack_78;
  pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
  pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar6 != NULL) {
    UVar22 = Transform__get_position(pUVar6,NULL);
    UVar19 = float2__op_Implicit(UVar22._0_8_,NULL);
    if (self->body != NULL) {
      pAVar10 = self->body->_transform;
      if (pAVar10 == NULL) goto LAB_07b6a210;
      (pAVar10->position).x = UVar19.x;
      (pAVar10->position).y = UVar19.y;
    }
    v.x = targetPosition.x - UVar19.x;
    v.y = targetPosition.y - UVar19.y;
    UVar22 = VectorUtils__ToVector3(v,NULL);
    fVar18 = UVar22.z;
    fVar16 = UVar22.y;
    fVar15 = UVar22.x;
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
      UVar22.y = fVar16;
      UVar22.x = fVar15;
      UVar22.z = fVar18;
      Transform__set_right(pUVar5,UVar22,NULL);
      UVar20 = VectorUtils__ToVector2(targetPosition,NULL);
      pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar5 != NULL) {
        UVar22 = Transform__get_position(pUVar5,NULL);
        UVar19 = float2__op_Implicit(UVar22._0_8_,NULL);
        if (self->body != NULL) {
          pAVar10 = self->body->_transform;
          if (pAVar10 == NULL) goto LAB_07b6a210;
          (pAVar10->position).x = UVar19.x;
          (pAVar10->position).y = UVar19.y;
        }
        UVar21 = VectorUtils__ToVector2(UVar19,NULL);
        if (cRam000000000862f2a4 == '\0') {
          cRam000000000862f2a4 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        if (self->_renderer != NULL) {
          SpriteRenderer__set_drawMode(self->_renderer,2,NULL);
          self_02 = self->_renderer;
          if (self_02 != NULL) {
            fVar15 = UVar20.y - UVar21.y;
            fVar16 = UVar20.x - UVar21.x;
            UVar20 = SpriteRenderer__get_size(self_02,NULL);
            UVar20.y = (float)((ulong)UVar20 >> 0x20);
            UVar20.x = SQRT(fVar16 * fVar16 + fVar15 * fVar15);
            SpriteRenderer__set_size(self_02,UVar20,NULL);
            pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar5 != NULL) {
              UVar22 = Transform__get_position(pUVar5,NULL);
              if ((self->_renderer != NULL) &&
                 (pUVar6 = Component__get_transform
                                     ((UnityEngine_Component *)self->_renderer,NULL),
                 pUVar6 != NULL)) {
                UVar23 = Transform__get_right(pUVar6,NULL);
                if (self->_renderer != NULL) {
                  UVar20 = SpriteRenderer__get_size(self->_renderer,NULL);
                  fVar15 = UVar20.x * 0.5;
                  value.x = UVar22.x + UVar23.x * fVar15;
                  value.y = UVar22.y + UVar23.y * fVar15;
                  value.z = UVar22.z + UVar23.z * fVar15;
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
                    UVar20 = float2__op_Implicit(targetPosition,NULL);
                    if (self_00 == NULL)
                    goto LAB_07b6a210;
                    UVar21.x = UVar20.x;
                    UVar21.y = (float)((ulong)UVar20 >> 0x20);
                    pVVar13 = PhaserWorld__AddPhaserSprite
                                        (self_00,UVar21,_STR__AOS_VFX_,
                                         _STR__VFX_WhirlwindAxes_Sparks_1_,NULL);
                    self->_hitVFXSprite = pVVar13;
                    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                    }
                    pvVar7 = SpriteManager__GetAnimationFrames
                                       (_STR__VFX_WhirlwindAxes_Sparks__,1,4,_STR__AOS_VFX_,0,
                                        NULL);
                    if (self->_hitVFXSprite == NULL
                       ) goto LAB_07b6a210;
                    pVVar14 = self->_hitVFXSprite->_spriteAnimation;
                    self_01 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_01,self,(int)_MI__SetChainTargetPosition_b__2_0__,NULL
                                 );
                    if (pVVar14 == NULL)
                    goto LAB_07b6a210;
                    BaseSpriteAnimation__AddAnimation
                              ((BaseSpriteAnimation *)pVVar14,_STR__shock_
                               ,pvVar7,0xc,true,false,self_01,true,0.0,NULL);
                  }
                  pVVar13 = self->_hitVFXSprite;
                  if (pVVar13 != NULL) {
                    pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar13,NULL);
                    pUVar6 = Component__get_transform((UnityEngine_Component *)pVVar13,NULL);
                    if (pUVar6 != NULL) {
                      UVar22 = Transform__get_position(pUVar6,NULL);
                      UVar23.z = UVar22.z;
                      if (pUVar5 != NULL) {
                        UVar23._0_8_ = targetPosition;
                        Transform__set_position(pUVar5,UVar23,NULL);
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
                                                  (0x1858,pvVar7,200.0,5,0.0,(Nullable_int)0x0,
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
LAB_07b6a210:
  throw_null();
}
//@@ 07b6a214 Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$Despawn
void WhirlwindAxesLightningProjectile__Despawn
               (WhirlwindAxesLightningProjectile *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *x;
  if ((bRam0000000008651c3d & 1) == 0) {
    bRam0000000008651c3d = 1;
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
        goto LAB_07b6a29c;
      }
    }
    throw_null();
  }
LAB_07b6a29c:
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b6a2b4 Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$HideOnComplete
void WhirlwindAxesLightningProjectile__HideOnComplete
               (WhirlwindAxesLightningProjectile *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *x;
  if ((bRam0000000008651c3e & 1) == 0) {
    bRam0000000008651c3e = 1;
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
//@@ 07b6a340 Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$.ctor
void WhirlwindAxesLightningProjectile___ctor
               (WhirlwindAxesLightningProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b6a348 Wilson.Objects.Projectiles.WhirlwindAxesLightningProjectile$$<SetChainTargetPosition>b__2_0
void WhirlwindAxesLightningProjectile___SetChainTargetPosition_b__2_0
               (WhirlwindAxesLightningProjectile *self,void *a1)
{
  if (self->_hitVFXSprite != NULL) {
    PhaserSprite__setVisible(self->_hitVFXSprite,false,NULL);
    return;
  }
  throw_null();
}
//@@ 073c7da4 Wilson.Objects.Weapons.WeaponOfTheMatriarchWeapon$$InitWeapon
void WeaponOfTheMatriarchWeapon__InitWeapon
               (WeaponOfTheMatriarchWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  ArdentBladeWeapon__InitWeapon
            ((ArdentBladeWeapon *)self,characterController,weaponType,
             NULL);
  Weapon__set_Penetrating((Weapon *)self,0xffff,NULL);
  return;
}
//@@ 073c7dc8 Wilson.Objects.Weapons.WeaponOfTheMatriarchWeapon$$OnBulletOverlapsEnemy
bool WeaponOfTheMatriarchWeapon__OnBulletOverlapsEnemy
               (WeaponOfTheMatriarchWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *target;
  long *plVar3;
  CharacterController *pVVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float totalDotDamage;
  float fVar9;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073c7e98;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c7e98:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (*(char *)((long)target + 0x374) != '\0') {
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
              goto LAB_073c7f1c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c7f1c:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar6 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar6 & 1) == 0) {
            (*self->klass->vt_DealDamage)(self,target,self->klass->mi_DealDamage);
            pVVar4 = self->Owner;
            if (pVVar4 == NULL)
            goto LAB_073c803c;
            fVar9 = self->_baseDotDurationMs;
            fVar8 = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration);
            totalDotDamage =
                 (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
            speedChange = self->_dotMovementModifier;
            if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            BurningStatusEffect__MakeData
                      ((StatusEffectData *)auStack_60,fVar9 * fVar8,
                       totalDotDamage,speedChange,(Weapon *)self,
                       NULL);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_80._8_8_ = auStack_60._8_8_;
            auStack_80._0_8_ = auStack_60._0_8_;
            auStack_80._24_8_ = auStack_60._24_8_;
            auStack_80._16_8_ = auStack_60._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (target,self,(StatusEffectData *)auStack_80,
                       NULL,false,NULL);
          }
          return false;
        }
      }
    }
  }
LAB_073c803c:
  throw_null();
}
//@@ 073c807c Wilson.Objects.Weapons.WeaponOfTheMatriarchWeapon$$SecondaryPPower
float WeaponOfTheMatriarchWeapon__SecondaryPPower
                (WeaponOfTheMatriarchWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (self->Owner != NULL) {
      fVar4 = self->_dotDamageChanceScaling;
      fVar3 = CharacterController__PPowerFinal(self->Owner,NULL);
      if (self->_currentWeaponData != NULL) {
        return ((fVar2 + -1.0) * fVar4 + 1.0) * fVar3 * self->_currentWeaponData->secondaryPower;
      }
    }
  }
  throw_null();
}
//@@ 073c8040 Wilson.Objects.Weapons.WeaponOfTheMatriarchWeapon$$GetDotDuration
float WeaponOfTheMatriarchWeapon__GetDotDuration
                (WeaponOfTheMatriarchWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar3 = self->_baseDotDurationMs;
    fVar2 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
    return fVar3 * fVar2;
  }
  throw_null();
}
//@@ 073c80f0 Wilson.Objects.Weapons.WeaponOfTheMatriarchWeapon$$.ctor
void WeaponOfTheMatriarchWeapon___ctor
               (WeaponOfTheMatriarchWeapon *self,void *a1)
{
  self->_baseDotDurationMs = 1500.0;
  self->_dotDamageChanceScaling = 0.1;
  ArdentBladeWeapon___ctor((ArdentBladeWeapon *)self,NULL);
  return;
}
//@@ 074335d4 Wilson.Objects.Projectiles.HeavyFlamerProjectile$$get_ProjectileSpeed
float HeavyFlamerProjectile__get_ProjectileSpeed
                (HeavyFlamerProjectile *self,void *a1)
{
  float fVar1;
  fVar1 = HeavyFlamerProjectile__GetModifiedProjectileSpeed(self,a1);
  return fVar1;
}
//@@ 0743369c Wilson.Objects.Projectiles.HeavyFlamerProjectile$$InitProjectile
void HeavyFlamerProjectile__InitProjectile
               (HeavyFlamerProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  HeavyFlamerWeapon_c *pWVar2;
  void *self_00;
  TimerSystem_Timer *pVVar3;
  System_Action *self_01;
  HeavyFlamerWeapon *pWVar4;
  DG_Tweening_Tween *pDVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  void *self_02;
  DG_Tweening_TweenCallback *self_03;
  Weapon *pVVar8;
  HeavyFlamerWeapon **ppWVar9;
  BaseBody *pBVar10;
  DG_Tweening_Tween **ppDVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector3 playerDirection;
  undefined8 uStack_78;
  undefined8 uStack_48;
  self_00 = (void *)object_new(___c__DisplayClass8_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    Projectile__InitProjectile
              ((Projectile *)self,pool,weapon,index,NULL
              );
    pWVar2 = HeavyFlamerWeapon_TypeInfo;
    if (weapon == NULL) {
      self->_trueWeapon = NULL;
      pVVar8 = NULL;
    }
    else {
      bVar1 = HeavyFlamerWeapon_TypeInfo->field_0x130;
      if ((byte)weapon->klass->field_0x130 < bVar1) {
        pWVar4 = NULL;
      }
      else {
        pWVar4 = (HeavyFlamerWeapon *)weapon;
        if (*(HeavyFlamerWeapon_c **)
             (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            HeavyFlamerWeapon_TypeInfo) {
          pWVar4 = NULL;
        }
      }
      self->_trueWeapon = pWVar4;
      if ((byte)weapon->klass->field_0x130 < bVar1) {
        pVVar8 = NULL;
      }
      else {
        pVVar8 = weapon;
        if (*(HeavyFlamerWeapon_c **)
             (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
          pVVar8 = NULL;
        }
      }
    }
    ppWVar9 = &self->_trueWeapon;
    self->_isCullable = false;
    ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
    if (self->_trueWeapon != NULL) {
      fVar14 = self->_trueWeapon->_projectileCollisionRadius;
      pBVar10 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,-fVar14,_MI_Nullable_float___ctor__);
      if (*ppWVar9 != NULL) {
        uStack_78 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_78,-(*ppWVar9)->_projectileCollisionRadius,
                   _MI_Nullable_float___ctor__);
        if (pBVar10 != NULL) {
          (*pBVar10->klass->vt_setCircle)
                    (fVar14,pBVar10,uStack_48,uStack_78,0,pBVar10->klass->mi_setCircle);
          if (*ppWVar9 != NULL) {
            ArcadeSprite__setScale
                      ((ArcadeSprite *)self,(*ppWVar9)->_startingFlamerScale * 0.25,
                       (Nullable_float)0x0,NULL);
            pVVar3 = self->_expirationTimer;
            if (pVVar3 != NULL) {
              Timer__Cancel(pVVar3,NULL);
            }
            if (*ppWVar9 != NULL) {
              fVar14 = (*ppWVar9)->_projectileLifetimeBaseMs;
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar14,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_expirationTimer = pVVar3;
              pWVar4 = self->_trueWeapon;
              if (pWVar4 != NULL) {
                fVar14 = (float)(*pWVar4->klass->vt_PArea)(pWVar4,pWVar4->klass->mi_PArea);
                if (*ppWVar9 != NULL) {
                  fVar15 = (*ppWVar9)->_startingFlamerScale;
                  ppDVar11 = &self->_scaleTween;
                  pDVar5 = *ppDVar11;
                  if ((pDVar5 != NULL) && (pDVar5->active != false)) {
                    TweenExtensions__Kill(pDVar5,false,NULL);
                  }
                  pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (self->_trueWeapon != NULL) {
                    pDVar5 = ShortcutExtensions__DOScale
                                       (pUVar6,fVar14 * fVar15,
                                        self->_trueWeapon->_collisionScaleDurationMs * 0.001,
                                        NULL);
                    pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                    *ppDVar11 = pDVar5;
                    if ((*ppWVar9 != NULL) &&
                       (pUVar6 = (*ppWVar9)->_swingRotParent, pUVar6 != NULL
                       )) {
                      playerDirection = Transform__get_right(pUVar6,NULL);
                      Projectile__ApplyPlayerFacingVelocity
                                ((Projectile *)self,
                                 playerDirection,true,NULL);
                      UVar16 = Projectile__get_Velocity
                                         ((Projectile *)self,
                                          NULL);
                      fVar15 = UVar16.y;
                      fVar14 = UVar16.x;
                      if (cRam000000000862ef6c == '\0') {
                        cRam000000000862ef6c = '\x01';
                      }
                      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                      }
                      fVar13 = SQRT(fVar14 * fVar14 + fVar15 * fVar15);
                      if (fVar13 <= 1e-05) {
                        if (cRam000000000862ef70 == '\0') {
                          cRam000000000862ef70 = '\x01';
                        }
                        uVar12 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
                      }
                      else {
                        uVar12 = CONCAT44(fVar15 / fVar13,fVar14 / fVar13);
                      }
                      *(undefined8 *)((long)self_00 + 0x20) = uVar12;
                      UVar16 = Projectile__get_Velocity
                                         ((Projectile *)self,
                                          NULL);
                      self->_cachedVelocity = UVar16;
                      if (weapon != NULL) {
                        fVar14 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
                        if (*ppWVar9 != NULL) {
                          ppDVar11 = &self->_decelTween;
                          pDVar5 = *ppDVar11;
                          fVar15 = (*ppWVar9)->_projectileSlowByEndLifetime;
                          *(undefined4 *)((long)self_00 + 0x10) = 0x3f800000;
                          if ((pDVar5 != NULL) && (pDVar5->active != false)) {
                            TweenExtensions__Kill(pDVar5,false,NULL);
                          }
                          pvVar7 = (void *)object_new(_DOGetter_float__TypeInfo);
                          DOGetter_float____ctor
                                    (pvVar7,self_00,
                                     (int)_MI___c__DisplayClass8_0__InitProjectile_b__0__,
                                     NULL);
                          self_02 = (void *)object_new(_DOSetter_float__TypeInfo);
                          DOSetter_float____ctor
                                    (self_02,self_00,
                                     (int)_MI___c__DisplayClass8_0__InitProjectile_b__1__,
                                     NULL);
                          if (*ppWVar9 != NULL) {
                            fVar13 = (*ppWVar9)->_projectileLifetimeBaseMs;
                            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                            }
                            pvVar7 = DOTween__To(pvVar7,self_02,
                                                 fVar15 / ((fVar14 + -1.0) * 0.5 + 1.0),
                                                 fVar13 * 0.001,NULL);
                            self_03 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_03,self_00,
                                       (int)_MI___c__DisplayClass8_0__InitProjectile_b__2__,
                                       NULL);
                            pDVar5 = TweenSettingsExtensions__OnUpdate_object_
                                               (pvVar7,self_03,
                                                _MI_OnUpdate_TweenerCore_float__float__FloatOptions____
                                               );
                            pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                            pDVar5 = TweenSettingsExtensions__SetEase_object_
                                               (pDVar5,0x15,_MI_SetEase_Tween___);
                            *ppDVar11 = pDVar5;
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
  throw_null();
}
//@@ 074335d8 Wilson.Objects.Projectiles.HeavyFlamerProjectile$$GetModifiedProjectileSpeed
float HeavyFlamerProjectile__GetModifiedProjectileSpeed
                (HeavyFlamerProjectile *self,void *a1)
{
  Weapon *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  float fVar3;
  float extraout_s0;
  float fVar4;
  float fVar5;
  if ((bRam000000000864e851 & 1) == 0) {
    bRam000000000864e851 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    fVar3 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    pVVar1 = self->_weapon;
    uVar2 = 0;
    a1 = extraout_x1_00;
    if (pVVar1 != NULL) {
      uVar2 = (*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      a1 = extraout_x1_01;
      if (self->_trueWeapon != NULL) {
        fVar5 = self->_trueWeapon->_startingFlamerScale;
        if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        }
        fVar4 = GameManager__get_ProjectileSpeed(NULL);
        return fVar3 * extraout_s0 * fVar5 * fVar4 * self->_speed;
      }
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07433c9c Wilson.Objects.Projectiles.HeavyFlamerProjectile$$Despawn
void HeavyFlamerProjectile__Despawn(HeavyFlamerProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  if (self->_expirationTimer != NULL) {
    Timer__Cancel(self->_expirationTimer,NULL);
  }
  pDVar1 = self->_decelTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07433cfc Wilson.Objects.Projectiles.HeavyFlamerProjectile$$.ctor
void HeavyFlamerProjectile___ctor(HeavyFlamerProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e852 & 1) == 0) {
    bRam000000000864e852 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b29e10 Wilson.Objects.Weapons.BraceOfPistolsWeapon$$InitWeapon
void BraceOfPistolsWeapon__InitWeapon
               (BraceOfPistolsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x30;
  return;
}
//@@ 07b29e30 Wilson.Objects.Weapons.BraceOfPistolsWeapon$$Fire
void BraceOfPistolsWeapon__Fire
               (BraceOfPistolsWeapon *self,bool skipTriggers,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  CharacterController *pVVar3;
  ArcadeTransform *pAVar4;
  Stage *self_00;
  UnityEngine_Transform **ppUVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  if ((self->_gameMan != NULL) &&
     (self->Owner != NULL)) {
    self_00 = self->_gameMan->_stage;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->Owner,NULL);
    if ((pUVar2 != NULL) &&
       (UVar7 = Transform__get_position(pUVar2,NULL),
       self_00 != NULL)) {
      pVVar3 = (CharacterController *)
               Stage__FindClosestEnemy
                         (self_00,UVar7,false,3.4028235e+38,NULL,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar3,NULL,NULL);
      if (!bVar1) {
        pVVar3 = self->Owner;
      }
      if (pVVar3 != NULL) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL);
        ppUVar5 = &self->_targetTransform;
        *ppUVar5 = pUVar2;
        if (*ppUVar5 != NULL) {
          UVar7 = Transform__get_position(*ppUVar5,NULL);
          VectorUtils__ToFloat2(UVar7,NULL);
          pVVar3 = self->Owner;
          if ((pVVar3 != NULL) &&
             (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL),
             pUVar2 != NULL)) {
            UVar7 = Transform__get_position(pUVar2,NULL);
            UVar6 = float2__op_Implicit(UVar7._0_8_,NULL);
            if (pVVar3->body != NULL) {
              pAVar4 = pVVar3->body->_transform;
              if (pAVar4 == NULL) goto LAB_07b29f84;
              pAVar4->position = UVar6;
            }
            Weapon__Fire((Weapon *)self,skipTriggers,NULL);
            return;
          }
        }
      }
    }
  }
LAB_07b29f84:
  throw_null();
}
//@@ 07b29f88 Wilson.Objects.Weapons.BraceOfPistolsWeapon$$GetFiringAnimation
int BraceOfPistolsWeapon__GetFiringAnimation
              (BraceOfPistolsWeapon *self,void *a1)
{
  return 3;
}
//@@ 07b29f90 Wilson.Objects.Weapons.BraceOfPistolsWeapon$$OnBulletOverlapsEnemy
bool BraceOfPistolsWeapon__OnBulletOverlapsEnemy
               (BraceOfPistolsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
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
          goto LAB_07b2a040;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b2a040:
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
              goto LAB_07b2a0c4;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b2a0c4:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_
                               (pUVar2,_MI_GetComponent_BraceOfPistolsProjectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          Weapon__DealDamage((Weapon *)self,other,
                             fVar7 * fVar8 * *(float *)(plVar3 + 0x25),NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b2a168 Wilson.Objects.Weapons.BraceOfPistolsWeapon$$.ctor
void BraceOfPistolsWeapon___ctor(BraceOfPistolsWeapon *self,void *a1)
{
  Weapon_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651a23 & 1) == 0) {
    bRam0000000008651a23 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  (self->_particlesOffset).x = 0.0;
  (self->_particlesOffset).y = 0.24;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b63070 Wilson.Objects.Projectiles.ShieldOfFaithProjectile$$InitProjectile
void ShieldOfFaithProjectile__InitProjectile
               (ShieldOfFaithProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  ShieldOfFaithWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  BaseBody *pBVar4;
  void *self_00;
  void *a1;
  ShieldOfFaithWeapon *pWVar5;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float alpha;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->_isCullable = false;
  pWVar2 = ShieldOfFaithWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = ShieldOfFaithWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = (ShieldOfFaithWeapon *)weapon;
      if (*(ShieldOfFaithWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          ShieldOfFaithWeapon_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(ShieldOfFaithWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  if ((self->_trueWeapon != NULL) &&
     (pBVar4 = self->body, pBVar4 != NULL)) {
    (*pBVar4->klass->vt_setCircle)
              (self->_trueWeapon->_radius,pBVar4,0,0,0,pBVar4->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    spriteRenderer = self->_renderer;
    alpha = self->_alphaDefault;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,alpha,NULL);
    RenderingExtensions__SetDepth(self->_renderer,1000,NULL);
    ShieldOfFaithProjectile__PlayAnimation(self,a1);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar3 = SoundManager_TypeInfo;
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar3->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1461,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b632ac Wilson.Objects.Projectiles.ShieldOfFaithProjectile$$PlayAnimation
void ShieldOfFaithProjectile__PlayAnimation
               (ShieldOfFaithProjectile *self,void *a1)
{
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  ShieldOfFaithWeapon *pWVar4;
  float fVar5;
  float fVar6;
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    pWVar4 = self->_trueWeapon;
    if (pWVar4 != NULL) {
      fVar6 = pWVar4->_auraScale;
      pDVar2 = self->_scaleTween;
      if (pDVar2 != NULL) {
        TweenExtensions__Kill(pDVar2,false,NULL);
        pWVar4 = self->_trueWeapon;
        if (pWVar4 == NULL) goto LAB_07b63448;
      }
      pvVar3 = ShortcutExtensions__DOScale
                         (self->_cachedTransform,fVar5 * fVar6,pWVar4->_pulseDuration,NULL);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pvVar3,self->_scaleCurve,
                          _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_scaleTween = pDVar2;
      pDVar2 = self->_fadeTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      if (self->_trueWeapon != NULL) {
        pvVar3 = DOTweenModuleSprite__DOFade
                           (self->_renderer,0.0,self->_trueWeapon->_pulseDuration,NULL);
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,self->_fadeCurve,
                            _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
        pDVar2 = TweenSettingsExtensions__OnComplete_object_(pDVar2,self_00,_MI_OnComplete_Tween___)
        ;
        self->_fadeTween = pDVar2;
        return;
      }
    }
  }
LAB_07b63448:
  throw_null();
}
//@@ 07b6344c Wilson.Objects.Projectiles.ShieldOfFaithProjectile$$InternalUpdate
void ShieldOfFaithProjectile__InternalUpdate
               (ShieldOfFaithProjectile *self,void *a1)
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
//@@ 07b63494 Wilson.Objects.Projectiles.ShieldOfFaithProjectile$$Despawn
void ShieldOfFaithProjectile__Despawn
               (ShieldOfFaithProjectile *self,void *a1)
{
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b634d4 Wilson.Objects.Projectiles.ShieldOfFaithProjectile$$.ctor
void ShieldOfFaithProjectile___ctor
               (ShieldOfFaithProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c09 & 1) == 0) {
    bRam0000000008651c09 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0742bee4 Wilson.Objects.Projectiles.FusilCannonProjectile$$InitProjectile
void FusilCannonProjectile__InitProjectile
               (FusilCannonProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int iVar1;
  byte bVar2;
  FusilCannonWeapon_c *pWVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  FusilCannonWeapon *pWVar6;
  System_Action *self_00;
  TimerSystem_Timer *pVVar7;
  UnityEngine_Sprite *self_01;
  void *self_02;
  ArcadeTransform *pAVar8;
  FusilCannonWeapon **ppWVar9;
  BaseBody *pBVar10;
  UnityEngine_TrailRenderer *x;
  float fVar11;
  undefined4 uVar12;
  Unity_Mathematics_float2 UVar13;
  Unity_Mathematics_float2 UVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Rect UVar17;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = FusilCannonWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = FusilCannonWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (FusilCannonWeapon *)weapon;
      if (*(FusilCannonWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          FusilCannonWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(FusilCannonWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  ppWVar9 = &self->_trueWeapon;
  Projectile__SetScaleToArea
            ((Projectile *)self,self->_baseScale,NULL);
  pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar5 != NULL) {
    UVar16 = Transform__get_position(pUVar5,NULL);
    UVar13 = float2__op_Implicit(UVar16._0_8_,NULL);
    if (self->body != NULL) {
      pAVar8 = self->body->_transform;
      if (pAVar8 == NULL) goto LAB_0742c2f4;
      (pAVar8->position).x = UVar13.x;
      (pAVar8->position).y = UVar13.y;
    }
    pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar5 != NULL) {
      UVar16 = Transform__get_position(pUVar5,NULL);
      UVar14 = float2__op_Implicit(UVar16._0_8_,NULL);
      if (self->body != NULL) {
        pAVar8 = self->body->_transform;
        if (pAVar8 == NULL) goto LAB_0742c2f4;
        (pAVar8->position).x = UVar14.x;
        (pAVar8->position).y = UVar14.y;
      }
      if (*ppWVar9 != NULL) {
        UVar15.y = UVar14.y + (*ppWVar9)->_yShotOffset;
        UVar15.x = UVar13.x;
        uVar12 = 0;
        UVar13 = float2__op_Implicit(UVar15,NULL);
        func_0x06ec0df0((ulong)UVar13 & 0xffffffff,CONCAT44(uVar12,UVar13.y),self,0);
        if (self->_trueWeapon != NULL) {
          UVar15 = Weapon__GetPlayerCurrentDirection
                             ((Weapon *)self->_trueWeapon,
                              NULL);
          UVar16.x = UVar15.x;
          UVar16.y = (undefined4)((ulong)UVar15 >> 0x20);
          UVar16.z = 0.0;
          Projectile__ApplyPlayerFacingVelocity
                    ((Projectile *)self,UVar16,true,NULL
                    );
          x = self->_trailRenderer;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          if (bVar4) {
            if (self->_trailRenderer == NULL) goto LAB_0742c2f4;
            TrailRenderer__Clear(self->_trailRenderer,NULL);
            if (self->_trailRenderer == NULL) goto LAB_0742c2f4;
            TrailRenderer__set_emitting(self->_trailRenderer,true,NULL);
          }
          pWVar6 = *ppWVar9;
          if (pWVar6 != NULL) {
            fVar11 = (float)(*pWVar6->klass->vt_PDuration)(pWVar6,pWVar6->klass->mi_PDuration);
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
            pVVar7 = TimerHelper__RegisterMillis
                               (fVar11,self_00,NULL,false,false,
                                NULL,0,NULL);
            self->_lifetime = pVVar7;
            if ((self->_renderer != NULL) &&
               (self_01 = SpriteRenderer__get_sprite(self->_renderer,NULL),
               self_01 != NULL)) {
              UVar17 = Sprite__get_textureRect(self_01,NULL);
              fVar11 = self->_baseColliderRadius;
              pBVar10 = self->body;
              uStack_48 = 0;
              Nullable_float____ctor
                        ((Nullable_float)&uStack_48,UVar17.m_Width * 0.5 - fVar11,
                         _MI_Nullable_float___ctor__);
              uStack_58 = 0;
              Nullable_float____ctor
                        ((Nullable_float)&uStack_58,
                         UVar17.m_Height * 0.5 - self->_baseColliderRadius,
                         _MI_Nullable_float___ctor__);
              if (pBVar10 != NULL) {
                (*pBVar10->klass->vt_setCircle)
                          (fVar11,pBVar10,uStack_48,uStack_58,0,pBVar10->klass->mi_setCircle);
                self_02 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(self_02,NULL);
                uStack_60 = 0;
                Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
                if (self_02 != NULL) {
                  *(undefined4 *)((long)self_02 + 0x1c) = 0x3f800000;
                  *(undefined8 *)((long)self_02 + 0x14) = uStack_60;
                  fVar11 = Random__get_value(NULL);
                  iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
                  *(float *)((long)self_02 + 0x20) = (fVar11 + -0.5) * 400.0;
                  if (iVar1 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x186b,self_02,0.0,10,0.0,(Nullable_int)0x0,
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
LAB_0742c2f4:
  throw_null();
}
//@@ 0742c2f8 Wilson.Objects.Projectiles.FusilCannonProjectile$$Despawn
void FusilCannonProjectile__Despawn(FusilCannonProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_TrailRenderer *x;
  if (self->_lifetime != NULL) {
    Timer__Cancel(self->_lifetime,NULL);
  }
  x = self->_trailRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trailRenderer != NULL) {
      TrailRenderer__Clear(self->_trailRenderer,NULL);
      if (self->_trailRenderer != NULL) {
        TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
        goto LAB_0742c388;
      }
    }
    throw_null();
  }
LAB_0742c388:
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0742c3a0 Wilson.Objects.Projectiles.FusilCannonProjectile$$OnHasHitAnObject
void FusilCannonProjectile__OnHasHitAnObject
               (FusilCannonProjectile *self,void *other,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other == NULL) {
    throw_null();
  }
  lVar3 = *(long *)other;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_0742c43c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_0742c43c:
  uVar4 = (*(code *)*puVar2)(other,puVar2[1]);
  if (((uVar4 & 1) == 0) && (iVar1 = self->_penetrating + -1, self->_penetrating = iVar1, iVar1 < 1)
     ) {
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  return;
}
//@@ 0742c48c Wilson.Objects.Projectiles.FusilCannonProjectile$$.ctor
void FusilCannonProjectile___ctor(FusilCannonProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e81b & 1) == 0) {
    bRam000000000864e81b = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_baseColliderRadius = 5.0;
  self->_baseScale = 1.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07944ea4 VampireSurvivors.Objects.Projectiles.RunicPowerRetaliationProjectile$$InitProjectile
void RunicPowerRetaliationProjectile__InitProjectile
               (RunicPowerRetaliationProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  RunicPowerWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  CharacterController *self_00;
  UnityEngine_Transform *value;
  DG_Tweening_Tween *pDVar6;
  void *pvVar7;
  System_Action *self_01;
  TimerSystem_Timer *pVVar8;
  RunicPowerWeapon *pWVar9;
  BaseBody *pBVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_ParticleSystem *x;
  float fVar12;
  undefined8 uStack_58;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = RunicPowerWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = RunicPowerWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (RunicPowerWeapon *)weapon;
      if (*(RunicPowerWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          RunicPowerWeapon_TypeInfo) {
        pWVar9 = NULL;
      }
    }
    self->_trueWeapon = pWVar9;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(RunicPowerWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  if (self->_trueWeapon != NULL) {
    fVar12 = self->_trueWeapon->_retaliationColliderSize;
    pBVar10 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).x - fVar12,
               _MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,(self->AnimationCenterInPixels).y - fVar12,
               _MI_Nullable_float___ctor__);
    if (pBVar10 != NULL) {
      (*pBVar10->klass->vt_setCircle)
                (fVar12,pBVar10,uStack_48,uStack_58,0,pBVar10->klass->mi_setCircle);
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (((self->_trueWeapon != NULL) &&
          (self_00 = Equipment__get_OwnerPlayer
                               ((Equipment *)self->_trueWeapon,NULL)
          , self_00 != NULL)) &&
         (value = Component__get_transform((UnityEngine_Component *)self_00,NULL),
         pUVar5 != NULL)) {
        Transform__set_parent(pUVar5,value,NULL);
        if (self->body != NULL) {
          self->body->_enable = true;
          pUVar11 = self->_renderer;
          fVar12 = self->_startScale;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetScale_object_(pUVar11,fVar12,_MI_SetScale_SpriteRenderer___);
          pDVar6 = self->_scaleTween;
          if ((pDVar6 != NULL) && (pDVar6->active != false)) {
            TweenExtensions__Kill(pDVar6,false,NULL);
          }
          if (self->_renderer != NULL) {
            pUVar5 = Component__get_transform((UnityEngine_Component *)self->_renderer,NULL);
            pvVar7 = ShortcutExtensions__DOScale(pUVar5,1.0,self->_scaleUpDuration,NULL);
            pDVar6 = TweenSettingsExtensions__SetEase_object_
                               (pvVar7,10,
                                _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
            pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
            self->_scaleTween = pDVar6;
            pUVar11 = self->_renderer;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetAlpha(pUVar11,0.0,NULL);
            pDVar6 = self->_fadeTween;
            if ((pDVar6 != NULL) && (pDVar6->active != false)) {
              TweenExtensions__Kill(pDVar6,false,NULL);
            }
            pDVar6 = DOTweenModuleSprite__DOFade
                               (self->_renderer,1.0,self->_fadeInDuration,NULL);
            pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
            self->_fadeTween = pDVar6;
            pUVar11 = self->_renderer;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetDepth(pUVar11,1000,NULL);
            if (self->_spin != false) {
              pUVar11 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetAngle_object_(pUVar11,0.0,true,_MI_SetAngle_SpriteRenderer___)
              ;
              pDVar6 = self->_angleTween;
              if ((pDVar6 != NULL) && (pDVar6->active != false)) {
                TweenExtensions__Kill(pDVar6,false,NULL);
              }
              if (self->_renderer == NULL) goto LAB_07945430;
              pUVar5 = Component__get_transform
                                 ((UnityEngine_Component *)self->_renderer,NULL);
              pDVar6 = ShortcutExtensions__DOLocalRotate
                                 (pUVar5,(UnityEngine_Vector3)(ZEXT412(0xc3b40000) << 0x40),
                                  self->_spinDuration,3,NULL);
              pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
              pDVar6 = TweenSettingsExtensions__SetLoops_object_(pDVar6,-1,0,_MI_SetLoops_Tween___);
              self->_angleTween = pDVar6;
            }
            x = self->_PFX;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar4 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar4) {
              if (self->_PFX == NULL) goto LAB_07945430;
              ParticleSystem__Play(self->_PFX,true,NULL);
            }
            pWVar9 = self->_trueWeapon;
            if (pWVar9 != NULL) {
              fVar12 = pWVar9->_retaliationLifetimeMS;
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)_MI_Expire__,NULL);
              pVVar8 = TimerHelper__RegisterMillis
                                 (fVar12,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_lifeTimeTimer = pVVar8;
              if (index == 0) {
                pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar7,NULL);
                uStack_48 = 0;
                Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
                if (pvVar7 == NULL) goto LAB_07945430;
                *(undefined8 *)((long)pvVar7 + 0x14) = uStack_48;
                fVar12 = Random__get_value(NULL);
                pVVar3 = SoundManager_TypeInfo;
                *(float *)((long)pvVar7 + 0x20) = fVar12 * 600.0;
                if (*(int *)&pVVar3->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0x1fb1,pvVar7,0.0,10,0.0,(Nullable_int)0x0,NULL,
                           NULL);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07945430:
  throw_null();
}
//@@ 07945434 VampireSurvivors.Objects.Projectiles.RunicPowerRetaliationProjectile$$Expire
void RunicPowerRetaliationProjectile__Expire
               (RunicPowerRetaliationProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  UnityEngine_ParticleSystem *x;
  if ((bRam0000000008650bda & 1) == 0) {
    bRam0000000008650bda = 1;
    a1 = extraout_x1;
  }
  x = self->_PFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_PFX == NULL) {
      throw_null();
    }
    ParticleSystem__Stop(self->_PFX,true,NULL);
  }
  pDVar2 = self->_fadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,self->_fadeOutDuration,NULL);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_(pDVar2,self_00,_MI_OnComplete_Tween___);
  self->_fadeTween = pDVar2;
  return;
}
//@@ 07945560 VampireSurvivors.Objects.Projectiles.RunicPowerRetaliationProjectile$$Despawn
void RunicPowerRetaliationProjectile__Despawn
               (RunicPowerRetaliationProjectile *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *self_00;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *self_01;
  UnityEngine_ParticleSystem *x;
  if (self->body != NULL) {
    self_00 = self->_lifeTimeTimer;
    self->body->_enable = false;
    if (self_00 != NULL) {
      Timer__Cancel(self_00,NULL);
    }
    pDVar2 = self->_fadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = self->_scaleTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = self->_angleTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      Transform__set_parent(self_01,NULL,NULL);
      x = self->_PFX;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
LAB_0794566c:
        Projectile__Despawn((Projectile *)self,NULL);
        return;
      }
      if (self->_PFX != NULL) {
        ParticleSystem__Stop(self->_PFX,true,NULL);
        if (self->_PFX != NULL) {
          ParticleSystem__Clear(self->_PFX,NULL);
          goto LAB_0794566c;
        }
      }
    }
  }
  throw_null();
}
//@@ 07945684 VampireSurvivors.Objects.Projectiles.RunicPowerRetaliationProjectile$$.ctor
void RunicPowerRetaliationProjectile___ctor
               (RunicPowerRetaliationProjectile *self,void *a1)
{
  self->_spinDuration = 20.0;
  self->_startScale = 0.5;
  self->_scaleUpDuration = 0.2;
  self->_fadeInDuration = 0.2;
  self->_fadeOutDuration = 0.25;
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b4f370 Wilson.Objects.Projectiles.ChainswordProjectile$$InitProjectile
void ChainswordProjectile__InitProjectile
               (ChainswordProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int iVar1;
  byte bVar2;
  ChainswordWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  void *pvVar5;
  bool bVar6;
  int iVar7;
  CharacterController *pVVar8;
  PhaserScene *pPVar9;
  void *self_00;
  void *a1;
  ChainswordWeapon *pWVar10;
  GameManager *self_01;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_70;
  undefined8 uStack_68;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar3 = ChainswordWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = ChainswordWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = (ChainswordWeapon *)weapon;
      if (*(ChainswordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          ChainswordWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_trueWeapon = pWVar10;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(ChainswordWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if (self->_trueWeapon != NULL) {
    Projectile__SetScaleToArea
              ((Projectile *)self,self->_trueWeapon->_baseScale
               ,NULL);
    if ((self->_weapon != NULL) &&
       (pVVar8 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL),
       pVVar8 != NULL)) {
      bVar6 = (self->_indexInWeapon & 0x80000001U) == 1;
      if (pVVar8->_isFlipped != false) {
        bVar6 = !bVar6;
      }
      self->_isXFlipped = bVar6;
      if (self->_trueWeapon != NULL) {
        pBVar11 = self->body;
        uStack_68 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_68,(self->_trueWeapon->_projectileSizePx).x,
                   _MI_Nullable_float___ctor__);
        pWVar10 = self->_trueWeapon;
        if (pWVar10 != NULL) {
          uStack_70 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_70,(pWVar10->_projectileSizePx).y,
                     _MI_Nullable_float___ctor__);
          if (pBVar11 != NULL) {
            (*pBVar11->klass->vt_setSize)(pBVar11,uStack_68,uStack_70,1,pBVar11->klass->mi_setSize);
            pWVar10 = self->_trueWeapon;
            if (pWVar10 != NULL) {
              fVar12 = (self->AnimationCenterInPixels).x;
              pBVar11 = self->body;
              fVar13 = (pWVar10->_projectileSizePx).x;
              bVar6 = self->_isXFlipped;
              fVar14 = (pWVar10->_colliderOffsetPx).x;
              uStack_68 = 0;
              Nullable_float____ctor
                        ((Nullable_float)&uStack_68,
                         (self->AnimationCenterInPixels).y + (pWVar10->_projectileSizePx).y * -0.5 +
                         (pWVar10->_colliderOffsetPx).y,_MI_Nullable_float___ctor__);
              if (pBVar11 != NULL) {
                if (bVar6 != false) {
                  fVar14 = -fVar14;
                }
                (*pBVar11->klass->vt_setOffset)
                          (fVar12 + fVar13 * -0.5 + fVar14,pBVar11,uStack_68,
                           pBVar11->klass->mi_setOffset);
                if (self->body != NULL) {
                  self->body->_enable = true;
                  if (self->_renderer != NULL) {
                    SpriteRenderer__set_flipX(self->_renderer,self->_isXFlipped,NULL);
                    if ((self->_weapon != NULL) &&
                       (pVVar8 = self->_weapon->Owner,
                       pVVar8 != NULL)) {
                      spriteRenderer = self->_renderer;
                      iVar7 = CharacterController__get_Depth(pVVar8,NULL);
                      self_01 = GM_TypeInfo->statics->Core;
                      if ((self_01 != NULL) &&
                         ((pPVar9 = GameManager__get_scene(self_01,NULL),
                          pPVar9 != NULL &&
                          (pPVar9->_renderer != NULL)))) {
                        iVar1 = *(int *)(pPVar9->_renderer + 0x1c);
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        if (iVar1 < 0) {
                          iVar1 = iVar1 + 1;
                        }
                        RenderingExtensions__SetDepth
                                  (spriteRenderer,iVar7 + (iVar1 >> 1),NULL);
                        ChainswordProjectile__SetInitialPos(self,a1);
                        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_00,NULL);
                        pvVar5 = _MI_Nullable_float___ctor__;
                        if (index == 0) {
                          fVar14 = Random__get_value(NULL);
                          pvVar5 = _MI_Nullable_float___ctor__;
                          if (self_00 != NULL) {
                            uStack_68 = 0;
                            *(float *)((long)self_00 + 0x20) = (fVar14 + -0.5) * 200.0;
                            Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar5);
                            pVVar4 = SoundManager_TypeInfo;
                            *(undefined8 *)((long)self_00 + 0x14) = uStack_68;
                            if (*(int *)&pVVar4->field_0xe4 == 0) {
                            }
                            iVar7 = 0x1452;
                            goto LAB_07b4f758;
                          }
                        }
                        else if (self_00 != NULL) {
                          uStack_68 = 0;
                          *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
                          Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar5);
                          pVVar4 = SoundManager_TypeInfo;
                          *(undefined8 *)((long)self_00 + 0x14) = uStack_68;
                          if (*(int *)&pVVar4->field_0xe4 == 0) {
                          }
                          iVar7 = 0x1453;
LAB_07b4f758:
                          SoundManager__PlaySound
                                    (iVar7,self_00,200.0,10,0.0,(Nullable_int)0x0,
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
//@@ 07b4f8c0 Wilson.Objects.Projectiles.ChainswordProjectile$$InternalUpdate
void ChainswordProjectile__InternalUpdate
               (ChainswordProjectile *self,void *a1)
{
  int iVar1;
  BaseBody *pBVar2;
  if (self->Anim != NULL) {
    iVar1 = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self->Anim,NULL);
    if (self->_trueWeapon != NULL) {
      if (self->_trueWeapon->_disableColliderAfterAnimFrame <= iVar1) {
        pBVar2 = self->body;
        if (pBVar2 == NULL) goto LAB_07b4f910;
        if (pBVar2->_enable != false) {
          pBVar2->_enable = false;
        }
      }
      Projectile__InternalUpdate
                ((Projectile *)self,NULL);
      return;
    }
  }
LAB_07b4f910:
  throw_null();
}
//@@ 07b4f79c Wilson.Objects.Projectiles.ChainswordProjectile$$SetInitialPos
void ChainswordProjectile__SetInitialPos
               (ChainswordProjectile *self,void *a1)
{
  int iVar1;
  Weapon *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  if ((self->_trueWeapon == NULL) ||
     (pVVar2 = self->_weapon, pVVar2 == NULL))
  goto LAB_07b4f8bc;
  fVar5 = self->_trueWeapon->_attackHorizontalOffsetPx;
  fVar3 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
  if ((self->_trueWeapon == NULL) ||
     (self->_cachedTransform == NULL)) goto LAB_07b4f8bc;
  fVar6 = self->_trueWeapon->_attackVerticalOffsetPx * 0.01;
  UVar7 = Transform__get_position(self->_cachedTransform,NULL);
  fVar4 = fVar6 + UVar7.y;
  iVar1 = (self->_indexInWeapon + 1) % 6;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      fVar4 = fVar4 - fVar6;
    }
    else if (iVar1 == 2) {
      fVar4 = fVar6 + fVar4;
    }
  }
  else {
    if (iVar1 == 3) {
      fVar6 = fVar6 + fVar6;
    }
    else {
      if (iVar1 != 4) {
        if (iVar1 == 5) {
          fVar4 = fVar4 - (fVar6 + fVar6);
        }
        goto LAB_07b4f884;
      }
      fVar6 = fVar6 * 3.0;
    }
    fVar4 = fVar6 + fVar4;
  }
LAB_07b4f884:
  if (self->_cachedTransform != NULL) {
    fVar5 = fVar5 * fVar3;
    fVar3 = fVar5 * 0.01;
    if (self->_isXFlipped != false) {
      fVar3 = -(fVar5 * 0.01);
    }
    UVar7.x = UVar7.x + fVar3;
    UVar7.y = fVar4;
    Transform__set_position(self->_cachedTransform,UVar7,NULL);
    return;
  }
LAB_07b4f8bc:
  throw_null();
}
//@@ 07b4f914 Wilson.Objects.Projectiles.ChainswordProjectile$$.ctor
void ChainswordProjectile___ctor(ChainswordProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b6352c Wilson.Objects.Projectiles.SideSponsonsProjectile$$InitProjectile
void SideSponsonsProjectile__InitProjectile
               (SideSponsonsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SideSponsonsWeapon_c *pWVar2;
  int iVar3;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Sprite *self_02;
  SideSponsonsWeapon *pWVar4;
  CharacterController *self_03;
  Weapon *pVVar5;
  SideSponsonsWeapon **ppWVar6;
  BaseBody *pBVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Bounds UStack_88;
  undefined8 uStack_70;
  undefined8 uStack_68;
  BoltgunProjectile__InitProjectile
            ((BoltgunProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = SideSponsonsWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar5 = NULL;
  }
  else {
    bVar1 = SideSponsonsWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (SideSponsonsWeapon *)weapon;
      if (*(SideSponsonsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          SideSponsonsWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar5 = NULL;
    }
    else {
      pVVar5 = weapon;
      if (*(SideSponsonsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar5 = NULL;
      }
    }
  }
  ppWVar6 = &self->_trueWeapon;
  if (*ppWVar6 != NULL) {
    fVar9 = (*ppWVar6)->_boltRadius;
    pBVar7 = self->body;
    uStack_68 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_68,(self->AnimationCenterInPixels).x - fVar9,
               _MI_Nullable_float___ctor__);
    uStack_70 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_70,(self->AnimationCenterInPixels).y - fVar9,
               _MI_Nullable_float___ctor__);
    if (pBVar7 != NULL) {
      (*pBVar7->klass->vt_setCircle)(fVar9,pBVar7,uStack_68,uStack_70,0,pBVar7->klass->mi_setCircle)
      ;
      Projectile__SetScaleToArea
                ((Projectile *)self,1.0,NULL);
      if (self->_cachedTransform != NULL) {
        UVar11 = Transform__get_position(self->_cachedTransform,NULL);
        if (((weapon != NULL) &&
            (weapon->Owner != NULL)) &&
           (self_00 = Component__get_transform((UnityEngine_Component *)weapon->Owner,NULL),
           self_00 != NULL)) {
          UVar12 = Transform__get_position(self_00,NULL);
          if (((weapon->Owner != NULL) &&
              (self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)weapon->Owner,NULL),
              self_01 != NULL)) &&
             (self_02 = SpriteRenderer__get_sprite(self_01,NULL),
             self_02 != NULL)) {
            Sprite__get_bounds(&UStack_88,self_02,NULL);
            pWVar4 = *ppWVar6;
            if (pWVar4 != NULL) {
              fVar9 = (float)(*pWVar4->klass->vt_PAmount)(pWVar4,pWVar4->klass->mi_PAmount);
              pWVar4 = *ppWVar6;
              if (fVar9 <= (float)index) {
                if ((pWVar4 == NULL) ||
                   (weapon->Owner == NULL)
                   ) goto LAB_07b63818;
                fVar8 = (pWVar4->ProjectileBottomOffset).x;
                iVar3 = 0;
                fVar10 = UVar12.y + (pWVar4->ProjectileBottomOffset).y;
                fVar9 = -fVar8;
                if (weapon->Owner->_isFlipped != false) {
                  fVar9 = fVar8;
                }
              }
              else {
                if ((pWVar4 == NULL) ||
                   (weapon->Owner == NULL)
                   ) goto LAB_07b63818;
                fVar8 = (pWVar4->ProjectileTopOffset).x;
                fVar9 = -fVar8;
                if (weapon->Owner->_isFlipped != false) {
                  fVar9 = fVar8;
                }
                if ((self->_weapon == NULL) ||
                   (self_03 = self->_weapon->Owner,
                   self_03 == NULL))
                goto LAB_07b63818;
                fVar10 = (UVar12.y + UStack_88.m_Extents.y + UStack_88.m_Extents.y) -
                         (pWVar4->ProjectileTopOffset).y;
                iVar3 = CharacterController__get_Depth(self_03,NULL);
                iVar3 = iVar3 + -1;
              }
              ArcadeSprite__setDepth((ArcadeSprite *)self,iVar3,NULL);
              if (self->_cachedTransform != NULL) {
                UVar11.x = UVar11.x + fVar9;
                UVar11.y = fVar10;
                Transform__set_position(self->_cachedTransform,UVar11,NULL);
                (*self->klass->vt_PlaySound)(self,self->klass->mi_PlaySound);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07b63818:
  throw_null();
}
//@@ 07b6381c Wilson.Objects.Projectiles.SideSponsonsProjectile$$PlaySound
void SideSponsonsProjectile__PlaySound
               (SideSponsonsProjectile *self,void *a1)
{
  int sfxType;
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam0000000008651c0b & 1) == 0) {
    bRam0000000008651c0b = 1;
    a1 = extraout_x1;
  }
  sfxType = self->_SFXTypeFiring;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar2 * 300.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    return;
  }
  throw_null();
}
//@@ 07b63918 Wilson.Objects.Projectiles.SideSponsonsProjectile$$get_ProjectileSpeed
float SideSponsonsProjectile__get_ProjectileSpeed
                (SideSponsonsProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if ((bRam0000000008651c0c & 1) == 0) {
    bRam0000000008651c0c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_ProjectileSpeed(NULL);
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar4 = self->ProjectileSpeedSkillScaling;
    fVar5 = self->_speed;
    fVar3 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    return fVar2 * fVar5 * (fVar4 * (fVar3 + -1.0) + 1.0);
  }
  throw_null();
}
//@@ 07b639c4 Wilson.Objects.Projectiles.SideSponsonsProjectile$$.ctor
void SideSponsonsProjectile___ctor(SideSponsonsProjectile *self,void *a1)
{
  BoltgunProjectile___ctor((BoltgunProjectile *)self,NULL);
  return;
}
//@@ 0744ab5c Wilson.Objects.Projectiles.VoiceOfTheGodKingRetaliationProjectile$$InitProjectile
void VoiceOfTheGodKingRetaliationProjectile__InitProjectile
               (VoiceOfTheGodKingRetaliationProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  VoiceOfTheGodKingWeapon_c *pWVar2;
  Weapon *pVVar3;
  CharacterController *pVVar4;
  BaseBody *pBVar5;
  VoiceOfTheGodKingWeapon *pWVar6;
  VoiceOfTheGodKingWeapon **ppWVar7;
  UnityEngine_Transform *self_00;
  float fVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = VoiceOfTheGodKingWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    self->_isCullable = false;
    throw_null();
  }
  bVar1 = VoiceOfTheGodKingWeapon_TypeInfo->field_0x130;
  if ((byte)weapon->klass->field_0x130 < bVar1) {
    pWVar6 = NULL;
  }
  else {
    pWVar6 = (VoiceOfTheGodKingWeapon *)weapon;
    if (*(VoiceOfTheGodKingWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        VoiceOfTheGodKingWeapon_TypeInfo) {
      pWVar6 = NULL;
    }
  }
  ppWVar7 = &self->_trueWeapon;
  *ppWVar7 = pWVar6;
  if ((byte)weapon->klass->field_0x130 < bVar1) {
    pVVar3 = NULL;
  }
  else {
    pVVar3 = weapon;
    if (*(VoiceOfTheGodKingWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pVVar3 = NULL;
    }
  }
  pVVar4 = weapon->Owner;
  self->_isCullable = false;
  if ((pVVar4 != NULL) &&
     (pBVar5 = pVVar4->body, pBVar5 != NULL)) {
    self_00 = self->_cachedTransform;
    value = VectorUtils__ToVector3(pBVar5->_center,NULL);
    if (self_00 != NULL) {
      Transform__set_position(self_00,value,NULL);
      if (self->_trueWeapon != NULL) {
        fVar8 = self->_trueWeapon->_retaliationCollisionSize;
        pBVar5 = self->body;
        uStack_38 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_38,-fVar8,_MI_Nullable_float___ctor__);
        if (*ppWVar7 != NULL) {
          uStack_48 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_48,-(*ppWVar7)->_retaliationCollisionSize,
                     _MI_Nullable_float___ctor__);
          if (pBVar5 != NULL) {
            (*pBVar5->klass->vt_setCircle)
                      (fVar8,pBVar5,uStack_38,uStack_48,0,pBVar5->klass->mi_setCircle);
            if (self->_renderer != NULL) {
              Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744ad30 Wilson.Objects.Projectiles.VoiceOfTheGodKingRetaliationProjectile$$InternalUpdate
void VoiceOfTheGodKingRetaliationProjectile__InternalUpdate
               (VoiceOfTheGodKingRetaliationProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  BaseBody *pBVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (((self->_weapon != NULL) &&
      (pVVar1 = self->_weapon->Owner,
      pVVar1 != NULL)) &&
     (pBVar2 = pVVar1->body, pBVar2 != NULL)) {
    self_00 = self->_cachedTransform;
    value = VectorUtils__ToVector3(pBVar2->_center,NULL);
    if (self_00 != NULL) {
      Transform__set_position(self_00,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0744ad80 Wilson.Objects.Projectiles.VoiceOfTheGodKingRetaliationProjectile$$.ctor
void VoiceOfTheGodKingRetaliationProjectile___ctor
               (VoiceOfTheGodKingRetaliationProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e907 & 1) == 0) {
    bRam000000000864e907 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b69870 Wilson.Objects.Projectiles.WardingLanternRetaliationProjectile$$InitProjectile
void WardingLanternRetaliationProjectile__InitProjectile
               (WardingLanternRetaliationProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  WardingLanternWeapon_c *pWVar2;
  TimerSystem_Timer *pVVar3;
  System_Action *self_00;
  WardingLanternWeapon *pWVar4;
  BaseBody *pBVar5;
  float fVar6;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = WardingLanternWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = WardingLanternWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (WardingLanternWeapon *)weapon;
      if (*(WardingLanternWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          WardingLanternWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(WardingLanternWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if (self->_trueWeapon != NULL) {
    fVar6 = self->_trueWeapon->_radiusSmallRetaliation;
    pBVar5 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,-fVar6,_MI_Nullable_float___ctor__);
    pWVar4 = self->_trueWeapon;
    if (pWVar4 != NULL) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,-pWVar4->_radiusSmallRetaliation,
                 _MI_Nullable_float___ctor__);
      if (pBVar5 != NULL) {
        (*pBVar5->klass->vt_setCircle)
                  (fVar6,pBVar5,uStack_38,uStack_48,0,pBVar5->klass->mi_setCircle);
        if (self->_renderer != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,NULL);
          pVVar3 = self->_expireTimer;
          if (pVVar3 != NULL) {
            Timer__Cancel(pVVar3,NULL);
          }
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
          pVVar3 = TimerHelper__RegisterMillis
                             (100.0,self_00,NULL,false,false,NULL
                              ,0,NULL);
          self->_expireTimer = pVVar3;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b69a8c Wilson.Objects.Projectiles.WardingLanternRetaliationProjectile$$Despawn
void WardingLanternRetaliationProjectile__Despawn
               (WardingLanternRetaliationProjectile *self,void *a1)
{
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b69ab4 Wilson.Objects.Projectiles.WardingLanternRetaliationProjectile$$.ctor
void WardingLanternRetaliationProjectile___ctor
               (WardingLanternRetaliationProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c3b & 1) == 0) {
    bRam0000000008651c3b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 073a4300 Wilson.Objects.Weapons.WarIronWeapon.<>c__DisplayClass27_0$$.ctor
void __c__DisplayClass27_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073a4498 Wilson.Objects.Weapons.WarIronWeapon.<>c__DisplayClass27_0$$<Fire>b__0
void __c__DisplayClass27_0___Fire_b__0(void *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_GameObject *self_00;
  Weapon *pVVar3;
  UnityEngine_Vector2 UVar4;
  if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
     (self_00 = Component__get_gameObject
                          (*(UnityEngine_Component **)((long)self + 0x18),NULL),
     self_00 != NULL)) {
    bVar2 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar2) {
      return;
    }
    pVVar3 = *(Weapon **)((long)self + 0x18);
    if (pVVar3 != NULL) {
      UVar4 = Weapon__get_PlayerPos(pVVar3,NULL);
      if (*(long *)((long)self + 0x18) != 0) {
        (*pVVar3->klass->vt_FireOneProjectile)
                  (UVar4.x,UVar4.y,pVVar3,*(undefined4 *)((long)self + 0x10),
                   *(undefined8 *)(*(long *)((long)self + 0x18) + 0xb8),0,
                   pVVar3->klass->mi_FireOneProjectile);
        pVVar3 = *(Weapon **)((long)self + 0x18);
        if (pVVar3 != NULL) {
          UVar4 = Weapon__get_PlayerPos(pVVar3,NULL);
          iVar1 = *(int *)((long)self + 0x10) + 1;
          *(int *)((long)self + 0x10) = iVar1;
          if (*(long *)((long)self + 0x18) != 0) {
            (*pVVar3->klass->vt_FireOneProjectile)
                      (UVar4.x,UVar4.y,pVVar3,iVar1,
                       *(undefined8 *)(*(long *)((long)self + 0x18) + 0xb8),0,
                       pVVar3->klass->mi_FireOneProjectile);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073afb88 Wilson.Objects.Weapons.HeavyFlamerWeapon.<>c__DisplayClass66_0$$.ctor
void __c__DisplayClass66_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073b0ff4 Wilson.Objects.Weapons.HeavyFlamerWeapon.<>c__DisplayClass66_0$$<DoSwingTween>b__0
void __c__DisplayClass66_0___DoSwingTween_b__0(void *self,void *a1)
{
  HeavyFlamerWeapon *self_00;
  self_00 = *(HeavyFlamerWeapon **)((long)self + 0x10);
  if (self_00 != NULL) {
    if ((self_00->_updateSwingOnComplete != false) && ((*(byte *)((long)self + 0x18) & 1) == 0)) {
      self_00->_updateSwingOnComplete = false;
      HeavyFlamerWeapon__DoSwingTween(self_00,a1);
    }
    *(int *)((long)self + 0x18) = *(int *)((long)self + 0x18) + 1;
    return;
  }
  throw_null();
}
//@@ 073bca6c Wilson.Objects.Weapons.ReliquaryWeapon$$OnWeaponAdded
void ReliquaryWeapon__OnWeaponAdded(ReliquaryWeapon *self,void *a1)
{
  Weapon__OnWeaponAdded((Weapon *)self,NULL);
  WeaponSelector__SetupWeaponSelection
            ((WeaponSelector *)self,_STR__evo_,NULL);
  return;
}
//@@ 073bcac4 Wilson.Objects.Weapons.ReliquaryWeapon$$.ctor
void ReliquaryWeapon___ctor(ReliquaryWeapon *self,void *a1)
{
  WeaponSelector___ctor((WeaponSelector *)self,NULL);
  return;
}
//@@ 073c4768 Wilson.Objects.Weapons.ThengavarWeapon.<>c__DisplayClass67_0$$.ctor
void __c__DisplayClass67_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073c5d80 Wilson.Objects.Weapons.ThengavarWeapon.<>c__DisplayClass67_0$$<Fire>b__0
void __c__DisplayClass67_0___Fire_b__0(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  TimerSystem_Timer *self_01;
  void *in_x2;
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
      if (*(ThengavarWeapon **)((long)self + 0x18) !=
          NULL) {
        ThengavarWeapon__TryFireOneSpear
                  (*(ThengavarWeapon **)((long)self + 0x18),
                   *(int *)((long)self + 0x10),in_x2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07441520 Wilson.Objects.Projectiles.RemoteDetonationProjectile.<>c__DisplayClass2_0$$.ctor
void __c__DisplayClass2_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07441558 Wilson.Objects.Projectiles.RemoteDetonationProjectile.<>c__DisplayClass2_0$$<InitProjectile>b__0
void __c__DisplayClass2_0___InitProjectile_b__0(void *self,void *a1)
{
  long *plVar1;
  Unity_Mathematics_float2 UVar2;
  if (*(long *)((long)self + 0x10) != 0) {
    plVar1 = *(long **)(*(long *)((long)self + 0x10) + 0x100);
    UVar2 = float2__op_Implicit(*(UnityEngine_Vector2 *)((long)self + 0x18),NULL);
    if (plVar1 != NULL) {
      (**(code **)(*plVar1 + 0x5a8))
                (UVar2.x,UVar2.y,0x3f800000,plVar1,0,1,*(undefined8 *)(*plVar1 + 0x5b0));
      return;
    }
  }
  throw_null();
}
//@@ 07b28ad8 Wilson.Objects.Weapons.BattleCannonWeapon.<>c__DisplayClass30_3$$.ctor
void __c__DisplayClass30_3___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b28ae0 Wilson.Objects.Weapons.BattleCannonWeapon.<>c__DisplayClass30_3$$<SpawnExplosionWavesAt>b__1
void __c__DisplayClass30_3___SpawnExplosionWavesAt_b__1(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  long lVar2;
  long lVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  float fStack_68;
  float fStack_64;
  float fStack_18;
  float fStack_14;
  Unity_Mathematics_float2 UVar11;
  lVar2 = *(long *)((long)self + 0x18);
  if (((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) &&
     (lVar3 = *(long *)(*(long *)(lVar2 + 0x18) + 0x18), lVar3 != 0)) {
    fVar7 = *(float *)(lVar3 + 0x10);
    fVar8 = *(float *)(lVar3 + 0x14);
    fVar9 = *(float *)(lVar2 + 0x10);
    fVar10 = *(float *)(lVar2 + 0x14);
    if (cRam000000000862f2a4 == '\0') {
      cRam000000000862f2a4 = '\x01';
      a1 = extraout_x1;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (((*(long *)((long)self + 0x18) != 0) &&
        (lVar2 = *(long *)(*(long *)((long)self + 0x18) + 0x18), lVar2 != 0)) &&
       (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) {
      fVar6 = *(float *)(lVar2 + 0x30);
      fVar5 = *(float *)(lVar2 + 0x34) * (float)*(int *)((long)self + 0x10);
      func_0x07bc5c80(fVar6 + fVar5,&fStack_64,&fStack_68);
      func_0x07bc5c80(fVar6 - fVar5,&fStack_14,&fStack_18);
      if (*(UnityEngine_Component **)(lVar2 + 0x28) != NULL) {
        self_00 = Component__get_gameObject(*(UnityEngine_Component **)(lVar2 + 0x28),NULL);
        if (self_00 != NULL) {
          bVar1 = GameObject__get_activeSelf(self_00,NULL);
          if (!bVar1) {
            return;
          }
          lVar2 = *(long *)((long)self + 0x18);
          if (((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) &&
             (lVar3 = *(long *)(*(long *)(lVar2 + 0x18) + 0x18), lVar3 != 0)) {
            fVar8 = fVar8 - fVar10;
            fVar7 = fVar7 - fVar9;
            plVar4 = *(long **)(lVar3 + 0x28);
            fVar8 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
            v.x = fVar8 * fStack_68 + *(float *)(lVar2 + 0x10);
            v.y = fVar8 * fStack_64 + *(float *)(lVar2 + 0x14);
            UVar11 = float2__op_Implicit(v,NULL);
            if (plVar4 != NULL) {
              (**(code **)(*plVar4 + 0x5a8))
                        (UVar11.x,UVar11.y,0x3f800000,plVar4,0,1,*(undefined8 *)(*plVar4 + 0x5b0));
              lVar2 = *(long *)((long)self + 0x18);
              if (((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) &&
                 (lVar3 = *(long *)(*(long *)(lVar2 + 0x18) + 0x18), lVar3 != 0)) {
                plVar4 = *(long **)(lVar3 + 0x28);
                v_00.x = fVar8 * fStack_18 + *(float *)(lVar2 + 0x10);
                v_00.y = fVar8 * fStack_14 + *(float *)(lVar2 + 0x14);
                UVar11 = float2__op_Implicit(v_00,NULL);
                if (plVar4 != NULL) {
                  (**(code **)(*plVar4 + 0x5a8))
                            (UVar11.x,UVar11.y,0x3f800000,plVar4,0,1,
                             *(undefined8 *)(*plVar4 + 0x5b0));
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
//@@ 07b3d3f8 Wilson.Objects.Weapons.StormBolter.<>c__DisplayClass37_0$$.ctor
void __c__DisplayClass37_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b3d400 Wilson.Objects.Weapons.StormBolter.<>c__DisplayClass37_0$$<FireInDirection>g__DoFireInDirection|0
void __c__DisplayClass37_0___FireInDirection_g__DoFireInDirection_0
               (void *self,int projectileIndex,float accumulatedTimeInDirection,void *a3)
{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  SoundManager_c *pVVar3;
  void *a2;
  void *self_00;
  void *self_01;
  long *plVar4;
  System_Action *self_02;
  TimerSystem_Timer *pVVar5;
  StormBolter *pWVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  undefined8 uStack_68;
  self_00 = (void *)object_new(___c__DisplayClass37_1_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    pWVar6 = *(StormBolter **)((long)self + 0x10);
    *(int *)((long)self_00 + 0x10) = projectileIndex;
    *(float *)((long)self_00 + 0x14) = accumulatedTimeInDirection;
    if (pWVar6 != NULL) {
      UVar2 = *(UnityEngine_Vector3 *)((long)self + 0x24);
      UVar1 = *(UnityEngine_Vector3 *)((long)self + 0x18);
      UVar9 = Weapon__get_PlayerPos((Weapon *)pWVar6,NULL);
      StormBolter__FireProjectileLocal(pWVar6,UVar1,UVar2,UVar9,*(int *)((long)self_00 + 0x10),a3);
      pWVar6 = *(StormBolter **)((long)self + 0x10);
      if (pWVar6 != NULL) {
        UVar2 = *(UnityEngine_Vector3 *)((long)self + 0x24);
        UVar1 = *(UnityEngine_Vector3 *)((long)self + 0x18);
        UVar9 = Weapon__get_PlayerPos((Weapon *)pWVar6,NULL)
        ;
        StormBolter__FireProjectileLocal
                  (pWVar6,UVar1,UVar2,UVar9,*(int *)((long)self_00 + 0x10) + 1,a3);
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,NULL);
        fVar7 = Random__get_value(NULL);
        a2 = _MI_Nullable_float___ctor__;
        if (self_01 != NULL) {
          uStack_68 = 0;
          *(float *)((long)self_01 + 0x20) = fVar7 * 300.0;
          Nullable_float____ctor((Nullable_float)&uStack_68,1.0,a2);
          pVVar3 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x1480,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          plVar4 = *(long **)((long)self + 0x10);
          if (plVar4 != NULL) {
            fVar8 = *(float *)((long)self_00 + 0x14);
            fVar7 = (float)(**(code **)(*plVar4 + 0x2a8))(plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
            fVar8 = fVar8 + fVar7;
            fVar7 = *(float *)((long)self + 0x30);
            *(float *)((long)self_00 + 0x14) = fVar8;
            if (fVar8 < fVar7) {
              plVar4 = *(long **)((long)self + 0x10);
              if (plVar4 == NULL) goto LAB_07b3d6c8;
              fVar7 = (float)(**(code **)(*plVar4 + 0x2a8))(plVar4,*(undefined8 *)(*plVar4 + 0x2b0))
              ;
              self_02 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_02,self_00,(int)_MI___c__DisplayClass37_1__FireInDirection_b__1__,
                            NULL);
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar7,self_02,NULL,false,false,
                                  NULL,0,NULL);
              plVar4[0x30] = (long)pVVar5;
            }
            return;
          }
        }
      }
    }
  }
LAB_07b3d6c8:
  throw_null();
}
//@@ 073a0bd0 Wilson.Objects.Weapons.NartheciumWeapon.<>c__DisplayClass50_0$$.ctor
void __c__DisplayClass50_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073ae924 Wilson.Objects.Weapons.GrandbladeWeapon.<>c__DisplayClass35_0$$.ctor
void __c__DisplayClass35_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b2d284 Wilson.Objects.Weapons.DuellingPistolsWeapon.<>c__DisplayClass38_0$$.ctor
void __c__DisplayClass38_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
