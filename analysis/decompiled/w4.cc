//@@ 073c3c58 Wilson.Objects.Weapons.ThengavarWeapon$$get_MinAimAngle
float ThengavarWeapon__get_MinAimAngle(ThengavarWeapon *self,void *a1)
{
  return self->_minAimAngle;
}
//@@ 073c3c60 Wilson.Objects.Weapons.ThengavarWeapon$$get_MaxAimAngle
float ThengavarWeapon__get_MaxAimAngle(ThengavarWeapon *self,void *a1)
{
  return self->_maxAimAngle;
}
//@@ 073c3c68 Wilson.Objects.Weapons.ThengavarWeapon$$get_DelayUntilSpearDropMs
float ThengavarWeapon__get_DelayUntilSpearDropMs
                (ThengavarWeapon *self,void *a1)
{
  return self->_delayUntilSpearDropMs;
}
//@@ 073c3c70 Wilson.Objects.Weapons.ThengavarWeapon$$get_SpearDropDurationBaseMs
float ThengavarWeapon__get_SpearDropDurationBaseMs
                (ThengavarWeapon *self,void *a1)
{
  return self->_spearDropDurationBaseMs;
}
//@@ 073c3c78 Wilson.Objects.Weapons.ThengavarWeapon$$get_SpearDropEase
UnityEngine_AnimationCurve *
ThengavarWeapon__get_SpearDropEase(ThengavarWeapon *self,void *a1)
{
  return self->_spearDropEase;
}
//@@ 073c3c80 Wilson.Objects.Weapons.ThengavarWeapon$$get_BeamCollisionRadius
float ThengavarWeapon__get_BeamCollisionRadius
                (ThengavarWeapon *self,void *a1)
{
  return self->_beamCollisionRadius;
}
//@@ 073c3c88 Wilson.Objects.Weapons.ThengavarWeapon$$get_BeamFadeInTimeMs
float ThengavarWeapon__get_BeamFadeInTimeMs(ThengavarWeapon *self,void *a1)
{
  return self->_beamFadeInTimeMs;
}
//@@ 073c3c90 Wilson.Objects.Weapons.ThengavarWeapon$$get_BeamAlpha
float ThengavarWeapon__get_BeamAlpha(ThengavarWeapon *self,void *a1)
{
  return self->_beamAlpha;
}
//@@ 073c3c98 Wilson.Objects.Weapons.ThengavarWeapon$$get_SpearFadeInTimeMs
float ThengavarWeapon__get_SpearFadeInTimeMs(ThengavarWeapon *self,void *a1)
{
  return self->_spearFadeInTimeMs;
}
//@@ 073c3ca0 Wilson.Objects.Weapons.ThengavarWeapon$$get_FadeOutTimeMs
float ThengavarWeapon__get_FadeOutTimeMs(ThengavarWeapon *self,void *a1)
{
  return self->_fadeOutTimeMs;
}
//@@ 073c3ca8 Wilson.Objects.Weapons.ThengavarWeapon$$get_DamageZoneCollisionRadius
float ThengavarWeapon__get_DamageZoneCollisionRadius
                (ThengavarWeapon *self,void *a1)
{
  return self->_damageZoneCollisionRadius;
}
//@@ 073c3cb0 Wilson.Objects.Weapons.ThengavarWeapon$$get_DamageZoneScale
float ThengavarWeapon__get_DamageZoneScale(ThengavarWeapon *self,void *a1)
{
  return self->_damageZoneScale;
}
//@@ 073c3cb8 Wilson.Objects.Weapons.ThengavarWeapon$$get_DamageZoneScaleDurationMs
float ThengavarWeapon__get_DamageZoneScaleDurationMs
                (ThengavarWeapon *self,void *a1)
{
  return self->_damageZoneScaleDurationMs;
}
//@@ 073c3cc0 Wilson.Objects.Weapons.ThengavarWeapon$$get_DamageZoneLingerDuration
float ThengavarWeapon__get_DamageZoneLingerDuration
                (ThengavarWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  void *extraout_x1;
  Nullable_float NVar2;
  float fVar3;
  ulong uStack_18;
  if ((bRam000000000864e47c & 1) == 0) {
    bRam000000000864e47c = 1;
    a1 = extraout_x1;
  }
  if (self->_damageZoneData == NULL) {
    NVar2.hasValue = false;
    NVar2._1_3_ = 0;
    NVar2.value = 0.0;
  }
  else {
    NVar2 = self->_damageZoneData->duration;
  }
  pVVar1 = self->Owner;
  if (pVVar1 == NULL) {
    throw_null(0,a1);
  }
  fVar3 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
  if (((ulong)NVar2 & 0xff) == 0) {
    fVar3 = 1000.0;
  }
  else {
    uStack_18 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_18,fVar3 * NVar2.value,_MI_Nullable_float___ctor__);
    fVar3 = 1000.0;
    if ((uStack_18 & 0xff) != 0) {
      fVar3 = (float)(uStack_18 >> 0x20);
    }
  }
  return fVar3;
}
//@@ 073c3d94 Wilson.Objects.Weapons.ThengavarWeapon$$get_DamageZoneHitBoxDelay
float ThengavarWeapon__get_DamageZoneHitBoxDelay
                (ThengavarWeapon *self,void *a1)
{
  Nullable_float NVar1;
  float fVar2;
  if (self->_damageZoneData == NULL) {
    fVar2 = 1000.0;
  }
  else {
    NVar1 = self->_damageZoneData->hitBoxDelay;
    fVar2 = 1000.0;
    if (((ulong)NVar1 & 0xff) != 0) {
      fVar2 = NVar1.value;
    }
  }
  return fVar2;
}
//@@ 073c3e08 Wilson.Objects.Weapons.ThengavarWeapon$$get_BurstCollisionRadius
float ThengavarWeapon__get_BurstCollisionRadius
                (ThengavarWeapon *self,void *a1)
{
  return self->_burstCollisionRadius;
}
//@@ 073c3e10 Wilson.Objects.Weapons.ThengavarWeapon$$get_BurstScale
float ThengavarWeapon__get_BurstScale(ThengavarWeapon *self,void *a1)
{
  return self->_burstScale;
}
//@@ 073c3e18 Wilson.Objects.Weapons.ThengavarWeapon$$get_BurstScaleDurationMs
float ThengavarWeapon__get_BurstScaleDurationMs
                (ThengavarWeapon *self,void *a1)
{
  return self->_burstScaleDurationMs;
}
//@@ 073c3e20 Wilson.Objects.Weapons.ThengavarWeapon$$FakeConstruct
void ThengavarWeapon__FakeConstruct(ThengavarWeapon *self,void *a1)
{
  Weapon__FakeConstruct((Weapon *)self,NULL);
  if (self->_gameMan != NULL) {
    self->_keywordManager = self->_gameMan->_keywordManager;
    return;
  }
  throw_null();
}
//@@ 073c3e50 Wilson.Objects.Weapons.ThengavarWeapon$$InitWeapon
void ThengavarWeapon__InitWeapon
               (ThengavarWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x17ac;
  return;
}
//@@ 073c3e70 Wilson.Objects.Weapons.ThengavarWeapon$$OnStart
void ThengavarWeapon__OnStart(ThengavarWeapon *self,void *a1)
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
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != NULL) &&
      (pVVar1 = pVVar9->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x17ac,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_damageZoneData = pVVar4;
      pVVar9 = GM_TypeInfo->statics->Core;
      if (((pVVar9 != NULL) &&
          (pVVar1 = pVVar9->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x17ad,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_burstData = pVVar4;
        if (self->_burstProjectilePool != NULL) {
LAB_073c4168:
          Weapon__OnStart((Weapon *)self,NULL);
          return;
        }
        if (self->_projectileFactory != NULL) {
          projectilePrefab =
               ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x17ad,NULL);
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
              Collider__setName(pCVar8,_STR__ThengavarBurst_Enemies_,NULL);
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
                  Collider__setName(pCVar8,_STR__ThengavarBurst_Destructibles_,NULL);
                  goto LAB_073c4168;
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
//@@ 073c4188 Wilson.Objects.Weapons.ThengavarWeapon$$Fire
void ThengavarWeapon__Fire(ThengavarWeapon *self,bool skipTriggers,void *a2)
{
  void *pvVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  CharacterController *pVVar3;
  void *extraout_x1;
  int index;
  float fVar4;
  float fVar5;
  pvVar1 = (void *)(ulong)skipTriggers;
  if ((bRam000000000864e47f & 1) == 0) {
    bRam000000000864e47f = 1;
    pvVar1 = extraout_x1;
  }
  ThengavarWeapon__AcquireTargets(self,pvVar1);
  ThengavarWeapon__TryFireOneSpear(self,0,a2);
  fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if ((1.0 < fVar4) &&
     (fVar4 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 1.0 < fVar4)) {
    fVar4 = 1.0;
    index = 1;
    do {
      fVar5 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
      if (fVar4 * fVar5 <= 0.0) {
        ThengavarWeapon__TryFireOneSpear(self,index,a2);
      }
      else {
        pvVar1 = (void *)object_new(___c__DisplayClass67_0_TypeInfo);
        Object___ctor(pvVar1,NULL);
        if (pvVar1 == NULL) goto LAB_073c43fc;
        *(undefined8 *)((long)pvVar1 + 0x18) = self;
        *(int *)((long)pvVar1 + 0x10) = index;
        fVar5 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,pvVar1,(int)_MI___c__DisplayClass67_0__Fire_b__0__,NULL);
        a2 = NULL;
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar4 * fVar5,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar2;
      }
      index = index + 1;
      fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar4 = (float)index;
    } while (fVar4 < fVar5);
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
  pVVar3 = self->Owner;
  if (pVVar3 != NULL) {
    (*pVVar3->klass->vt_OnWeaponFired)(pVVar3,self,pVVar3->klass->mi_OnWeaponFired);
    return;
  }
LAB_073c43fc:
  throw_null();
}
//@@ 073c4578 Wilson.Objects.Weapons.ThengavarWeapon$$TryFireOneSpear
void ThengavarWeapon__TryFireOneSpear
               (ThengavarWeapon *self,int index,void *a2)
{
  bool bVar1;
  EnemyController *self_00;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a1;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  ArcadeTransform *pAVar4;
  int index_00;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar6;
  a1 = (void *)(ulong)(uint)index;
  if ((bRam000000000864e480 & 1) == 0) {
    bRam000000000864e480 = 1;
    a1 = extraout_x1;
  }
  pLVar3 = self->_currentTargets;
  if (pLVar3 != NULL) {
    if (pLVar3->_size == 0) {
      bVar1 = ThengavarWeapon__AcquireTargets(self,a1);
      if (!bVar1) {
        return;
      }
      pLVar3 = self->_currentTargets;
      if (pLVar3 == NULL)
      goto LAB_073c4764;
    }
    index_00 = pLVar3->_size;
    if (-1 < index_00 + -1) {
      do {
        if (self->_currentTargets == NULL
           ) goto LAB_073c4764;
        index_00 = index_00 + -1;
        self_00 = List_object___get_Item
                            (self->_currentTargets,index_00,_MI_List_EnemyController__get_Item__);
        if (self->_currentTargets == NULL
           ) goto LAB_073c4764;
        List_object___RemoveAt(self->_currentTargets,index_00,_MI_List_EnemyController__RemoveAt__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar1) {
          if (self_00 == NULL)
          goto LAB_073c4764;
          bVar1 = EnemyController__IsUnitDead(self_00,NULL);
          if (!bVar1) goto LAB_073c4698;
        }
      } while (0 < index_00);
    }
    self_00 = NULL;
LAB_073c4698:
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (bVar1) {
      return;
    }
    if ((self_00 != NULL) &&
       (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
       pUVar2 != NULL)) {
      UVar5 = Transform__get_position(pUVar2,NULL);
      v = float2__op_Implicit(UVar5._0_8_,NULL);
      if (self_00->body != NULL) {
        pAVar4 = self_00->body->_transform;
        if (pAVar4 == NULL) goto LAB_073c4764;
        pAVar4->position = v;
      }
      UVar6 = float2__op_Implicit(v,NULL);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
      (*self->klass->vt_FireOneProjectile)
                (UVar6.x,UVar6.y,self,(void *)(ulong)(uint)index,pUVar2,0,
                 self->klass->mi_FireOneProjectile);
      return;
    }
  }
LAB_073c4764:
  throw_null();
}
//@@ 073c4400 Wilson.Objects.Weapons.ThengavarWeapon$$AcquireTargets
bool ThengavarWeapon__AcquireTargets(ThengavarWeapon *self,void *a1)
{
  int length;
  Stage *self_00;
  void *list;
  System_Comparison_T_ *self_01;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar1;
  pLVar1 = self->_currentTargets;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
    if (((self->_gameMan != NULL) &&
        (self_00 = self->_gameMan->_stage, self_00 != NULL)) &&
       (list = Stage__GetAllEnemiesInScreenBounds(self_00,0.0,true,NULL), list != NULL
       )) {
      if (*(int *)((long)list + 0x18) == 0) {
        return false;
      }
      Extensions__Shuffle_object_(list,_MI_Shuffle_EnemyController___);
      self_01 = (System_Comparison_T_ *)object_new(_Comparison_EnemyController__TypeInfo);
      Comparison_object____ctor(self_01,self,(int)_MI_EnemyCurrentHpSort__,NULL);
      List_object___Sort(list,self_01,_MI_List_EnemyController__Sort__);
      if (self->_currentTargets != NULL)
      {
        List_object___AddRange(self->_currentTargets,list,_MI_List_EnemyController__AddRange__);
        if (self->_currentTargets != NULL
           ) {
          return 0 < self->_currentTargets->_size;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c4770 Wilson.Objects.Weapons.ThengavarWeapon$$TriggerSpecialAttack
void ThengavarWeapon__TriggerSpecialAttack(ThengavarWeapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ThengavarWeapon_c *x;
  bool bVar5;
  Stage *self_00;
  void *self_01;
  CharacterController *pVVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  EnemyController *pVVar7;
  TimerSystem_Timer *pVVar8;
  System_Action *self_03;
  void *a1_00;
  void *in_x2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar9;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  EnemyController *pVStack_90;
  float fStack_84;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  EnemyController *pVStack_70;
  ThengavarWeapon_c *pWStack_48;
  pWStack_48 = NULL;
  uStack_80 = 0;
  puStack_78 = NULL;
  pVStack_70 = NULL;
  fStack_84 = 0.0;
  bVar5 = ThengavarWeapon__GetNonProxiedWeapon
                    (self,(ThengavarWeapon *)&stack0xffffffffffffffb8,in_x2);
  x = pWStack_48;
  if (!bVar5) {
    return;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)self,NULL);
  if (bVar5) {
    if (pWStack_48 != NULL) {
      ThengavarWeapon__TriggerSpecialAttack
                ((ThengavarWeapon *)pWStack_48,a1_00);
      return;
    }
  }
  else if (((self->_gameMan != NULL) &&
           (self_00 = self->_gameMan->_stage, self_00 != NULL)) &&
          (self_01 = Stage__GetAllEnemiesInScreenBounds(self_00,NULL), self_01 != NULL
          )) {
    if (*(int *)((long)self_01 + 0x18) == 0) {
      return;
    }
    pVVar6 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar6 != NULL) {
      fVar12 = (float)(*pVVar6->klass->vt_PLuck)(pVVar6,pVVar6->klass->mi_PLuck);
      fVar13 = self->_chancePerExtraSpecialAttack;
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
      }
      fVar13 = (fVar12 + -1.0) / fVar13;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      pLVar9 = self->_tempSpecialTargetCache;
      iVar2 = -0x80000000;
      if ((float)(int)fVar13 != INFINITY) {
        iVar2 = (int)fVar13;
      }
      if (pLVar9 != NULL) {
        iVar11 = pLVar9->_size;
        iVar1 = self->_specialAttackBaseAmount;
        pLVar9->_size = 0;
        pLVar9->_version = pLVar9->_version + 1;
        if (0 < iVar11) {
          Array__Clear((System_Array *)pLVar9->_items,0,iVar11,NULL);
        }
        iVar1 = iVar1 + iVar2;
        List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
        puStack_78 = (undefined8 *)uStack_98;
        uStack_80 = uStack_a0;
        pVStack_70 = pVStack_90;
LAB_073c49d0:
        do {
          do {
            do {
              bVar5 = Enumerator_object___MoveNext
                                ((int)&uStack_80,_MI_Enumerator_EnemyController__MoveNext__);
              pVVar7 = pVStack_70;
              if (!bVar5) goto LAB_073c4ae4;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar5 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,
                                          NULL);
            } while (bVar5);
            if (pVVar7 == NULL) {
              throw_null();
            }
            bVar5 = EnemyController__IsUnitDead(pVVar7,NULL);
          } while ((bVar5) || (pVVar7->IsProjectile != false));
          fVar12 = EnemyController__get_ResInstantKill(pVVar7,NULL);
          if (fVar12 <= 0.01) {
            if (pVVar7->_currentEnemyData == NULL) {
              throw_null();
            }
            self_02 = *(System_Collections_Generic_Dictionary_TKey__TValue_ **)
                       (pVVar7->_currentEnemyData + 0xd8);
            if (self_02 == NULL) {
              throw_null();
            }
            bVar5 = Dictionary_Int32Enum__float___TryGetValue
                              (self_02,8,&fStack_84,_MI_Dictionary_DamageType__float__TryGetValue__)
            ;
            if (!bVar5 || fStack_84 <= 0.01) goto LAB_073c49d0;
          }
          lVar4 = _MI_List_EnemyController__Add__;
          pLVar9 = self->_tempSpecialTargetCache;
          if (pLVar9 == NULL) {
LAB_073c4cd0:
            throw_null();
          }
          pAVar10 = pLVar9->_items;
          pLVar9->_version = pLVar9->_version + 1;
          if (pAVar10 == NULL)
          goto LAB_073c4cd0;
          uVar3 = pLVar9->_size;
          if (uVar3 < (uint)pAVar10->length) {
            pLVar9->_size = uVar3 + 1;
            pAVar10->items[(int)uVar3] = pVVar7;
          }
          else {
            List_object___AddWithResize
                      (pLVar9,pVVar7,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          if (self->_tempSpecialTargetCache ==
              NULL) {
            throw_null();
          }
        } while (self->_tempSpecialTargetCache->_size < iVar1);
LAB_073c4ae4:
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_EnemyController__Dispose__);
        pLVar9 = self->_tempSpecialTargetCache;
        if (pLVar9 != NULL) {
          iVar2 = pLVar9->_size;
          if (iVar2 == 0) {
            return;
          }
          if ((iVar2 < iVar1) && (0 < iVar1 - iVar2)) {
            iVar11 = 0;
            do {
              pLVar9 = self->_tempSpecialTargetCache;
              if (pLVar9 == NULL)
              goto LAB_073c4cc4;
              pVVar7 = List_object___get_Item(pLVar9,iVar11,_MI_List_EnemyController__get_Item__);
              lVar4 = _MI_List_EnemyController__Add__;
              pAVar10 = pLVar9->_items;
              pLVar9->_version = pLVar9->_version + 1;
              if (pAVar10 == NULL)
              goto LAB_073c4cc4;
              uVar3 = pLVar9->_size;
              if (uVar3 < (uint)pAVar10->length) {
                pLVar9->_size = uVar3 + 1;
                pAVar10->items[(int)uVar3] = pVVar7;
              }
              else {
                List_object___AddWithResize
                          (pLVar9,pVVar7,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              iVar11 = iVar11 + 1;
            } while (iVar1 - iVar2 != iVar11);
            pLVar9 = self->_tempSpecialTargetCache;
            if (pLVar9 == NULL)
            goto LAB_073c4cc4;
          }
          List_object___GetEnumerator(pLVar9,_MI_List_EnemyController__GetEnumerator__);
          uStack_80 = 0;
          pVStack_70 = pVStack_90;
          puStack_78 = &uStack_80;
          while (bVar5 = Enumerator_object___MoveNext
                                   ((int)&uStack_80,_MI_Enumerator_EnemyController__MoveNext__),
                bVar5) {
            if (self->_specialAttackTargets == NULL) {
              throw_null();
            }
            Queue_object___Enqueue
                      (self->_specialAttackTargets,pVStack_70,_MI_Queue_EnemyController__Enqueue__);
          }
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_EnemyController__Dispose__);
          pVVar8 = self->_specialAttackIntervalTimer;
          if (pVVar8 != NULL) {
            if (pVVar8->IsCompleted == false) {
              bVar5 = Timer__get_IsCancelled(pVVar8,NULL);
              if (!bVar5) {
                return;
              }
              pVVar8 = self->_specialAttackIntervalTimer;
              if (pVVar8 == NULL) goto LAB_073c4c28;
            }
            Timer__Cancel(pVVar8,NULL);
          }
LAB_073c4c28:
          fVar12 = self->_specialAttackPerSpearIntervalMs;
          self_03 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_03,self,(int)_MI_DoSpecialAttackSpear__,NULL);
          pVVar8 = TimerHelper__RegisterMillis
                             (fVar12,self_03,NULL,true,false,NULL
                              ,0,NULL);
          self->_specialAttackIntervalTimer = pVVar8;
          return;
        }
      }
    }
  }
LAB_073c4cc4:
  throw_null();
}
//@@ 073c4db8 Wilson.Objects.Weapons.ThengavarWeapon$$GetNonProxiedWeapon
bool ThengavarWeapon__GetNonProxiedWeapon
               (ThengavarWeapon *self,
               ThengavarWeapon *thengavarWeapon,void *a2)
{
  CharacterController *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  CharacterController *y;
  CharacterWeaponsManager *self_01;
  ThengavarWeapon_c *x;
  Algorithm_CharacterADControl *pVVar3;
  UnityEngine_Object *x_00;
  CharacterController *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  CharacterController *pVStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pVStack_60 = NULL;
  if (self->IsProxied == false) {
    thengavarWeapon->klass = (ThengavarWeapon_c *)self;
  }
  else {
    if ((self->_gameMan == NULL) ||
       (self_00 = self->_gameMan->_characters,
       self_00 == NULL)) {
      throw_null();
    }
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_60 = pVStack_78;
    do {
      do {
        do {
          do {
            bVar2 = Enumerator_object___MoveNext
                              ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
            pVVar1 = pVStack_60;
            if (!bVar2) {
              Enumerator_object___Dispose
                        ((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
              thengavarWeapon->klass = NULL;
              return false;
            }
            if (pVStack_60 == NULL) {
              throw_null();
            }
            bVar2 = CharacterController__get_IsProxyFollower(pVStack_60,NULL);
          } while (!bVar2);
          pVVar3 = pVVar1->_deficiencyControl;
          if (pVVar3 == NULL) {
            throw_null();
          }
          x_00 = *(UnityEngine_Object **)(pVVar3 + 0x20);
          y = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality(x_00,(UnityEngine_Object *)y,NULL);
        } while (bVar2);
        self_01 = pVVar1->_weaponsManager;
        if (self_01 == NULL) {
          throw_null();
        }
        x = (ThengavarWeapon_c *)
            CharacterWeaponsManager__GetWeaponByType(self_01,0x17ab,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
      } while ((!bVar2) || (x == NULL));
    } while (((byte)(*(Weapon_c **)&x->field_0x0)->field_0x130 <
              (byte)ThengavarWeapon_TypeInfo->field_0x130) ||
            ((*(ThengavarWeapon_c **)
               (*(long *)&(*(Weapon_c **)&x->field_0x0)->field_0xc8
                + (ulong)(byte)ThengavarWeapon_TypeInfo->field_0x130 * 8 + -8) !=
              ThengavarWeapon_TypeInfo || ((bool)x->field_0x59 != false))));
    thengavarWeapon->klass = x;
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
  }
  return true;
}
//@@ 073c507c Wilson.Objects.Weapons.ThengavarWeapon$$DoSpecialAttackSpear
void ThengavarWeapon__DoSpecialAttackSpear(ThengavarWeapon *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Queue_T_ *self_00;
  EnemyController *self_01;
  UnityEngine_Transform *pUVar2;
  ArcadeTransform *pAVar3;
  int iVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar6;
  self_00 = self->_specialAttackTargets;
  if (self_00 == NULL) goto LAB_073c5244;
  if (*(int *)&self_00[4]._syncRoot != 0) {
    if (*(int *)&self_00[4]._syncRoot < 1) {
      self_01 = NULL;
    }
    else {
      iVar4 = 0;
      do {
        self_01 = Queue_object___Dequeue(self_00,_MI_Queue_EnemyController__Dequeue__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_01,NULL,NULL);
        if (bVar1) {
          if (self_01 == NULL)
          goto LAB_073c5244;
          bVar1 = EnemyController__IsUnitDead(self_01,NULL);
          if (!bVar1) break;
        }
        self_00 = self->_specialAttackTargets;
        if (self_00 == NULL) goto LAB_073c5244;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)&self_00[4]._syncRoot);
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL)
    ;
    if (!bVar1) {
      if ((self_01 != NULL) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
         pUVar2 != NULL)) {
        UVar5 = Transform__get_position(pUVar2,NULL);
        v = float2__op_Implicit(UVar5._0_8_,NULL);
        if (self_01->body != NULL) {
          pAVar3 = self_01->body->_transform;
          if (pAVar3 == NULL) goto LAB_073c5244;
          pAVar3->position = v;
        }
        UVar6 = float2__op_Implicit(v,NULL);
        pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
        (*self->klass->vt_FireOneProjectile)
                  (UVar6.x,UVar6.y,self,0,pUVar2,0,self->klass->mi_FireOneProjectile);
        return;
      }
LAB_073c5244:
      throw_null();
    }
  }
  if (self->_specialAttackIntervalTimer == NULL) {
    return;
  }
  Timer__Cancel(self->_specialAttackIntervalTimer,NULL);
  return;
}
//@@ 073c5248 Wilson.Objects.Weapons.ThengavarWeapon$$DoSpearExplosion
void ThengavarWeapon__DoSpearExplosion
               (ThengavarWeapon *self,UnityEngine_Vector3 pos,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  (*self->klass->vt_FireOneProjectile)
            (self,0,0,self->_burstProjectilePool,self->klass->mi_FireOneProjectile);
  UVar1 = VectorUtils__ToFloat2(pos,NULL);
  (*self->klass->vt_SpawnExplosionAt)
            (UVar1.x,UVar1.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
  return;
}
//@@ 073c52c0 Wilson.Objects.Weapons.ThengavarWeapon$$OnBulletOverlapsEnemy
bool ThengavarWeapon__OnBulletOverlapsEnemy
               (ThengavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  a3 = first;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c536c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c536c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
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
              goto LAB_073c53f0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c53f0:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          ThengavarWeapon__InflictDamageFromWeaponData(self,target,self->_currentWeaponData,a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c5590 Wilson.Objects.Weapons.ThengavarWeapon$$OnBurstExplosionOverlapsEnemy
bool ThengavarWeapon__OnBurstExplosionOverlapsEnemy
               (ThengavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  a3 = first;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c563c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c563c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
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
              goto LAB_073c56c0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c56c0:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          ThengavarWeapon__InflictDamageFromWeaponData(self,target,self->_burstData,a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c5724 Wilson.Objects.Weapons.ThengavarWeapon$$OnBurstExplosionOverlapsDestructible
bool ThengavarWeapon__OnBurstExplosionOverlapsDestructible
               (ThengavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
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
          goto LAB_073c57e0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c57e0:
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
            goto LAB_073c5858;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c5858:
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
      if ((pUVar3 != NULL) &&
         (plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_IDamageable___),
         plVar4 != NULL)) {
        uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar5,*(undefined8 *)(*plVar4 + 0x3a0));
        if ((uVar7 & 1) != 0) {
          return false;
        }
        fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
        if (self->Owner != NULL) {
          fVar10 = CharacterController__PPowerFinal(self->Owner,NULL);
          if (((self->_burstData != NULL) &&
              (self->_currentWeaponData != NULL)) &&
             (plVar5 != NULL)) {
            fVar11 = self->_burstData->power;
            lVar6 = *plVar5;
            iVar1 = self->_currentWeaponData->bulletType;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
                  puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                  goto LAB_073c593c;
                }
                uVar7 = uVar7 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar7 != 0);
            }
            puVar2 = (undefined8 *)func_0x036c1bd8(plVar5,_IDamageable_TypeInfo,0);
LAB_073c593c:
            (*(code *)*puVar2)(fVar9 * fVar10 * fVar11,0,plVar5,0,iVar1,1,0,puVar2[1]);
            return false;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073c597c Wilson.Objects.Weapons.ThengavarWeapon$$OnSecondaryBulletOverlapsEnemy
bool ThengavarWeapon__OnSecondaryBulletOverlapsEnemy
               (ThengavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  a3 = first;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c5a28;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c5a28:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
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
              goto LAB_073c5aac;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c5aac:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          ThengavarWeapon__InflictDamageFromWeaponData(self,target,self->_damageZoneData,a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c5454 Wilson.Objects.Weapons.ThengavarWeapon$$InflictDamageFromWeaponData
void ThengavarWeapon__InflictDamageFromWeaponData
               (ThengavarWeapon *self,
               EnemyController *target,
               WeaponData *weaponData,void *a3)
{
  bool bVar1;
  int iVar2;
  void *a2;
  float fVar3;
  float fVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)target,NULL,NULL);
  if (bVar1) {
    return;
  }
  fVar3 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
  if ((self->Owner != NULL) &&
     (fVar4 = CharacterController__PPowerFinal(self->Owner,NULL),
     weaponData != NULL)) {
    fVar3 = fVar3 * fVar4 * weaponData->power;
    bVar1 = ThengavarWeapon__IsEnemyMonster(self,target,a2);
    if (bVar1) {
      fVar3 = fVar3 * self->_monsterDamageMultiplier;
    }
    if (target != NULL) {
      target->lastDamageTaken = fVar3;
      iVar2 = Weapon__get_VfxType((Weapon *)self,NULL);
      (*target->klass->vt_GetDamaged)
                (fVar3,(weaponData->knockback).value,target,iVar2,self->_equipmentType,1,
                 weaponData->damageType,target->klass->mi_GetDamaged);
      Weapon__TrackDamage((Weapon *)self,target->lastDamageTaken,
                          NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073c5b10 Wilson.Objects.Weapons.ThengavarWeapon$$IsEnemyMonster
bool ThengavarWeapon__IsEnemyMonster
               (ThengavarWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  if ((enemy != NULL) &&
     (self->_keywordManager != NULL)) {
    bVar1 = KeywordManager__DoesEnemyMatchKeyword
                      (self->_keywordManager,0x2b,enemy->_enemyType,false,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 073c5b3c Wilson.Objects.Weapons.ThengavarWeapon$$Cleanup
void ThengavarWeapon__Cleanup(ThengavarWeapon *self,void *a1)
{
  int length;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar1;
  if (self->_specialAttackIntervalTimer != NULL) {
    Timer__Cancel(self->_specialAttackIntervalTimer,NULL);
  }
  if (self->_specialAttackTargets != NULL) {
    Queue_object___Clear(self->_specialAttackTargets,_MI_Queue_EnemyController__Clear__);
    pLVar1 = self->_tempSpecialTargetCache;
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
  }
  throw_null();
}
//@@ 073c5be0 Wilson.Objects.Weapons.ThengavarWeapon$$EnemyCurrentHpSort
int ThengavarWeapon__EnemyCurrentHpSort
              (ThengavarWeapon *self,
              EnemyController *x,
              EnemyController *y,void *a3)
{
  int iVar1;
  float in_s1;
  float fStack_4;
  fStack_4 = 0.0;
  if ((y != NULL) &&
     (fStack_4 = y->_hp, x != NULL)) {
    iVar1 = Single__CompareTo(x->_hp,in_s1,&fStack_4);
    return iVar1;
  }
  throw_null();
}
//@@ 073c5c14 Wilson.Objects.Weapons.ThengavarWeapon$$.ctor
void ThengavarWeapon___ctor(ThengavarWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar2;
  System_Collections_Generic_Queue_T_ *self_00;
  void *extraout_x1;
  if ((bRam000000000864e48b & 1) == 0) {
    bRam000000000864e48b = 1;
    a1 = extraout_x1;
  }
  self->_spearDropDurationBaseMs = 1000.0;
  self->_damageZoneScale = 1.0;
  self->_damageZoneScaleDurationMs = 300.0;
  self->_beamCollisionRadius = 16.0;
  self->_beamFadeInTimeMs = 250.0;
  self->_minAimAngle = 35.0;
  self->_maxAimAngle = 55.0;
  self->_spearFadeInTimeMs = 250.0;
  self->_delayUntilSpearDropMs = 1000.0;
  self->_fadeOutTimeMs = 500.0;
  uVar1 = _List_EnemyController__TypeInfo;
  self->_beamAlpha = 0.5;
  self->_monsterDamageMultiplier = 2.0;
  self->_specialAttackBaseAmount = 3;
  self->_chancePerExtraSpecialAttack = 0.2;
  self->_specialAttackPerSpearIntervalMs = 200.0;
  pLVar2 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar1,a1);
  List_object____ctor(pLVar2,_MI_List_EnemyController___ctor__);
  self->_currentTargets = pLVar2;
  pLVar2 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
           object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pLVar2,_MI_List_EnemyController___ctor__);
  self->_tempSpecialTargetCache = pLVar2;
  self_00 = (System_Collections_Generic_Queue_T_ *)object_new(_Queue_EnemyController__TypeInfo);
  Queue_object____ctor(self_00,_MI_Queue_EnemyController___ctor__);
  self->_specialAttackTargets = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b509bc Wilson.Objects.Projectiles.DuellingPistolsProjectile$$get_DamageFactor
float DuellingPistolsProjectile__get_DamageFactor
                (DuellingPistolsProjectile *self,void *a1)
{
  return self->DamageFactor;
}
//@@ 07b509c4 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$set_DamageFactor
void DuellingPistolsProjectile__set_DamageFactor
               (DuellingPistolsProjectile *self,float value,void *a2)
{
  self->DamageFactor = value;
  return;
}
//@@ 07b509cc Wilson.Objects.Projectiles.DuellingPistolsProjectile$$get_InitialVelocity
Unity_Mathematics_float2
DuellingPistolsProjectile__get_InitialVelocity
          (DuellingPistolsProjectile *self,void *a1)
{
  return self->InitialVelocity;
}
//@@ 07b509d8 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$set_InitialVelocity
void DuellingPistolsProjectile__set_InitialVelocity
               (DuellingPistolsProjectile *self,
               Unity_Mathematics_float2 value,void *a2)
{
  (self->InitialVelocity).x = value.x;
  (self->InitialVelocity).y = value.y;
  return;
}
//@@ 07b509e4 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$get_IsFragment
bool DuellingPistolsProjectile__get_IsFragment
               (DuellingPistolsProjectile *self,void *a1)
{
  return self->IsFragment;
}
//@@ 07b509ec Wilson.Objects.Projectiles.DuellingPistolsProjectile$$set_IsFragment
void DuellingPistolsProjectile__set_IsFragment
               (DuellingPistolsProjectile *self,bool value,void *a2)
{
  self->IsFragment = value;
  return;
}
//@@ 07b509f4 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$get_FragmentIndexFactor
float DuellingPistolsProjectile__get_FragmentIndexFactor
                (DuellingPistolsProjectile *self,void *a1)
{
  float fVar1;
  if (self->IsFragment != false) {
    fVar1 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
    return fVar1;
  }
  return 1.0;
}
//@@ 07b50a10 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$get_GuaranteeCrit
bool DuellingPistolsProjectile__get_GuaranteeCrit
               (DuellingPistolsProjectile *self,void *a1)
{
  return self->guaranteeCrit;
}
//@@ 07b50a18 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$InitProjectile
void DuellingPistolsProjectile__InitProjectile
               (DuellingPistolsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  bool bVar3;
  int sfxType;
  SpriteAnimation *pVVar4;
  UnityEngine_Material *pUVar5;
  Weapon *pVVar6;
  void *self_00;
  UnityEngine_SpriteRenderer *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  if (self->IsFragment == false) {
    pUVar7 = self->_trailSprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar7,NULL,NULL);
    if (bVar3) {
      if (self->_trailSprite == NULL) goto LAB_07b50e2c;
      pVVar4 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_trailSprite,
                          _MI_GetComponent_SpriteAnimation___);
      self->trailAnimation = pVVar4;
      if (self->_trailSprite == NULL) goto LAB_07b50e2c;
      pUVar5 = Renderer__get_material((UnityEngine_Renderer *)self->_trailSprite,NULL);
      self->trailMaterial = pUVar5;
      pUVar7 = self->_trailSprite;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(pUVar7,0.0,NULL);
      pUVar7 = self->_trailSprite;
      if (pUVar7 == NULL) goto LAB_07b50e2c;
      UVar10 = SpriteRenderer__get_size(pUVar7,NULL);
      SpriteRenderer__set_size
                (pUVar7,(UnityEngine_Vector2)((ulong)UVar10 & 0xffffffff00000000),NULL);
      RenderingExtensions__SetParent
                (self->_trailSprite,NULL,true,NULL);
    }
  }
  if (weapon != NULL) {
    if (((byte)DuellingPistolsWeapon_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130) &&
       (*(DuellingPistolsWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 +
          (ulong)(byte)DuellingPistolsWeapon_TypeInfo->field_0x130 * 8 + -8) ==
        DuellingPistolsWeapon_TypeInfo)) {
      self->trueWeapon = (DuellingPistolsWeapon *)weapon;
      pVVar6 = self->_weapon;
      self->_isCullable = false;
      if (pVVar6 != NULL) {
        fVar8 = (float)(*pVVar6->klass->vt_PSpeed)(pVVar6,pVVar6->klass->mi_PSpeed);
        if (self->IsFragment == false) {
          fVar9 = 1.0;
        }
        else {
          fVar9 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
        }
        self->_speed = fVar8 / fVar9;
        if (index == 0) {
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,NULL);
          fVar8 = Random__get_value(NULL);
          pvVar2 = _MI_Nullable_float___ctor__;
          if (self_00 != NULL) {
            uStack_48 = 0;
            *(float *)((long)self_00 + 0x20) = (fVar8 + -0.5) * 200.0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar2);
            pVVar1 = SoundManager_TypeInfo;
            *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            sfxType = 0x1888;
            goto LAB_07b50dfc;
          }
        }
        else {
          fVar8 = (float)(*weapon->klass->vt_PAmount)(weapon,weapon->klass->mi_PAmount);
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,NULL);
          pvVar2 = _MI_Nullable_float___ctor__;
          if (fVar8 + -1.0 <= (float)index) {
            if (self_00 != NULL) {
              uStack_48 = 0;
              *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -50.0;
              Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar2);
              pVVar1 = SoundManager_TypeInfo;
              *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
              if (*(int *)&pVVar1->field_0xe4 == 0) {
              }
              sfxType = 0x1889;
              goto LAB_07b50dfc;
            }
          }
          else if (self_00 != NULL) {
            uStack_48 = 0;
            *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -50.0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar2);
            pVVar1 = SoundManager_TypeInfo;
            *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            sfxType = 0x187d;
LAB_07b50dfc:
            SoundManager__PlaySound
                      (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
LAB_07b50e2c:
      throw_null();
    }
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b50e30 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$InitAsFragment
void DuellingPistolsProjectile__InitAsFragment
               (DuellingPistolsProjectile *self,float fragmentAngle,
               EnemyController *spawnFromTarget,void *a3)
{
  bool bVar1;
  Weapon *pVVar2;
  void *routine;
  void *a1;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_TrailRenderer *x;
  float speed;
  self->IsFragment = true;
  (*self->klass->vt_SetNullTarget)(self,self->klass->mi_SetNullTarget);
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    speed = (float)(*pVVar2->klass->vt_PSpeed)(pVVar2,pVVar2->klass->mi_PSpeed);
    Projectile__SetVelocityFromRotation
              ((Projectile *)self,fragmentAngle,speed,
               NULL);
    DuellingPistolsProjectile__Init(self,a1);
    if (self->_objectsHit != NULL) {
      HashSet_object___Add(self->_objectsHit,spawnFromTarget,_MI_HashSet_IDamageable__Add__);
      routine = DuellingPistolsProjectile__ISetRotation(self,a1_00);
      MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
      spriteRenderer = self->_renderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
      x = self->_fragmentTrailRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      if (self->_fragmentTrailRenderer != NULL) {
        TrailRenderer__set_emitting(self->_fragmentTrailRenderer,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b515d4 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$ISetRotation
void * DuellingPistolsProjectile__ISetRotation
                 (DuellingPistolsProjectile *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651b7d & 1) == 0) {
    bRam0000000008651b7d = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__ISetRotation_d__33_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07b50fa0 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$Init
void DuellingPistolsProjectile__Init
               (DuellingPistolsProjectile *self,void *a1)
{
  undefined8 uVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  Weapon *pVVar3;
  void *pvVar4;
  void *pvVar5;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_Tweener *t;
  System_Action *self_01;
  TimerSystem_Timer *pVVar7;
  DG_Tweening_TweenCallback *self_02;
  ArcadeTransform *pAVar8;
  DuellingPistolsWeapon *pWVar9;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  Unity_Mathematics_float2 UVar19;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar18 = Transform__get_position(self_00,NULL);
    UVar19 = float2__op_Implicit(UVar18._0_8_,NULL);
    if (self->body != NULL) {
      pAVar8 = self->body->_transform;
      if (pAVar8 == NULL) goto LAB_07b515d0;
      (pAVar8->position).x = UVar19.x;
      (pAVar8->position).y = UVar19.y;
    }
    if (self->trueWeapon != NULL) {
      func_0x06ec0df0(UVar19.x + 0.0,UVar19.y + self->trueWeapon->YPositionOffset * 0.01,self,0);
      pVVar3 = self->_weapon;
      if (pVVar3 != NULL) {
        fVar11 = (float)(*pVVar3->klass->vt_PDuration)(pVVar3,pVVar3->klass->mi_PDuration);
        if (self->IsFragment == false) {
          fVar12 = 1.0;
        }
        else {
          fVar12 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
        }
        pVVar3 = self->_weapon;
        if (pVVar3 != NULL) {
          fVar13 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
          pWVar9 = self->trueWeapon;
          if (pWVar9 != NULL) {
            fVar15 = 1.0;
            fVar16 = (pWVar9->RadiusOverTime).x;
            fVar13 = (float)NEON_fminnm(fVar13 / pWVar9->MaxRangeCap,0x3f800000);
            fVar13 = pWVar9->RangeToRadiusScaleFactor * fVar13;
            if (self->IsFragment == false) {
              fVar17 = (pWVar9->RadiusOverTime).y;
              fVar14 = fVar16 + fVar13;
            }
            else {
              fVar14 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
              if (self->trueWeapon == NULL)
              goto LAB_07b515d0;
              fVar17 = (self->trueWeapon->RadiusOverTime).y;
              fVar14 = (fVar16 + fVar13) / fVar14;
              fVar15 = 1.0;
              if (self->IsFragment != false) {
                fVar15 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
              }
            }
            fVar16 = (self->AnimationCenterInPixels).x;
            pBVar10 = self->body;
            self->bodyRadius = fVar14;
            uStack_98 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_98,fVar16 - fVar14,_MI_Nullable_float___ctor__);
            uStack_a0 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_a0,
                       (self->AnimationCenterInPixels).y - self->bodyRadius,
                       _MI_Nullable_float___ctor__);
            if (pBVar10 != NULL) {
              fVar11 = (fVar11 / fVar12) * 0.001;
              (*pBVar10->klass->vt_setCircle)
                        (fVar14,pBVar10,uStack_98,uStack_a0,0,pBVar10->klass->mi_setCircle);
              pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
              DOGetter_float____ctor(pvVar4,self,(int)_MI__Init_b__34_0__,NULL);
              pvVar5 = (void *)object_new(_DOSetter_float__TypeInfo);
              DOSetter_float____ctor(pvVar5,self,(int)_MI__Init_b__34_1__,NULL);
              if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
              }
              pDVar6 = DOTween__To(pvVar4,pvVar5,(fVar13 + fVar17) / fVar15,fVar11,NULL);
              pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
              self->bodyRadiusTween = pDVar6;
              if (self->IsFragment == false) {
                fVar12 = 1.0;
                self->guaranteeCrit = true;
              }
              else {
                fVar12 = 1.0;
                fVar13 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
                self->guaranteeCrit = fVar13 <= 1.0;
                if (self->IsFragment != false) {
                  fVar12 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
                }
              }
              uVar1 = _TweenCallback_float__TypeInfo;
              self->DamageFactor = 1.0 / fVar12;
              pvVar4 = (void *)object_new(uVar1);
              TweenCallback_float____ctor(pvVar4,self,(int)_MI__Init_b__34_2__,NULL);
              t = DOVirtual__Float(0.0,1.0,fVar11,pvVar4,NULL);
              pDVar6 = TweenSettingsExtensions__SetEase_object_(t,0x15,_MI_SetEase_Tweener___);
              pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
              self->damageDecayTween = pDVar6;
              if (self->_weapon != NULL) {
                iVar2 = Weapon__get_Penetrating(self->_weapon,NULL);
                self->_penetrating = iVar2;
                if (self->trueWeapon != NULL) {
                  fVar12 = self->trueWeapon->GuaranteeCritDuration;
                  self_01 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_01,self,(int)_MI__Init_b__34_3__,NULL);
                  pVVar7 = TimerHelper__RegisterSecs
                                     (fVar12,self_01,NULL,false,false,
                                      NULL,0,NULL);
                  self->critTimer = pVVar7;
                  pvVar4 = (void *)object_new(_DOGetter_Vector2__TypeInfo);
                  DOGetter_Vector2____ctor(pvVar4,self,(int)_MI__Init_b__34_4__,NULL);
                  pvVar5 = (void *)object_new(_DOSetter_Vector2__TypeInfo);
                  DOSetter_Vector2____ctor(pvVar5,self,(int)_MI__Init_b__34_5__,NULL);
                  if (cRam000000000862ef70 == '\0') {
                    cRam000000000862ef70 = '\x01';
                  }
                  pvVar4 = DOTween__To(pvVar4,pvVar5,
                                       **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),fVar11,
                                       NULL);
                  pvVar4 = TweenSettingsExtensions__SetEase_object_
                                     (pvVar4,0x14,
                                      _MI_SetEase_TweenerCore_Vector2__Vector2__VectorOptions____);
                  self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor(self_02,self,(int)_MI__Init_b__34_6__,NULL);
                  pDVar6 = TweenSettingsExtensions__OnComplete_object_
                                     (pvVar4,self_02,
                                      _MI_OnComplete_TweenerCore_Vector2__Vector2__VectorOptions____
                                     );
                  pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
                  self->lifetimeTween = pDVar6;
                  spriteRenderer = self->_renderer;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b515d0:
  throw_null();
}
//@@ 07b51668 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$InternalUpdate
void DuellingPistolsProjectile__InternalUpdate
               (DuellingPistolsProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  UnityEngine_Material *self_00;
  BaseBody *pBVar3;
  UnityEngine_SpriteRenderer *self_01;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  UnityEngine_Vector2 UVar11;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  fVar5 = self->bodyRadius;
  pBVar3 = self->body;
  uStack_48 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).x - fVar5,
             _MI_Nullable_float___ctor__);
  uStack_58 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_58,(self->AnimationCenterInPixels).y - self->bodyRadius,
             _MI_Nullable_float___ctor__);
  if (pBVar3 != NULL) {
    (*pBVar3->klass->vt_setCircle)(fVar5,pBVar3,uStack_48,uStack_58,0,pBVar3->klass->mi_setCircle);
    if (self->IsFragment != false) {
      return;
    }
    UVar6 = self->trailStartPos;
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 != NULL) {
      UVar8 = Transform__get_position(pUVar1,NULL);
      UVar10 = float2__op_Implicit(UVar8._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b5192c;
        pAVar2->position = UVar10;
      }
      if ((self->_trailSprite != NULL) &&
         (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_trailSprite,NULL)
         , pUVar1 != NULL)) {
        fVar4 = UVar6.x;
        fVar5 = UVar6.y;
        UVar8.x = fVar4 + (UVar10.x - fVar4) * 0.5;
        fVar5 = fVar5 + (UVar10.y - fVar5) * 0.5;
        UVar8.y = fVar5;
        UVar8.z = 0.0;
        Transform__set_position(pUVar1,UVar8,NULL);
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 != NULL) {
          UVar9 = Transform__get_position(pUVar1,NULL);
          UVar6 = float2__op_Implicit(UVar9._0_8_,NULL);
          if (self->body != NULL) {
            pAVar2 = self->body->_transform;
            if (pAVar2 == NULL) goto LAB_07b5192c;
            (pAVar2->position).x = UVar6.x;
            (pAVar2->position).y = UVar6.y;
          }
          if (cRam00000000086360fd == '\0') {
            cRam00000000086360fd = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          self_01 = self->_trailSprite;
          if (self_01 != NULL) {
            fVar5 = UVar6.y - fVar5;
            fVar4 = UVar6.x - UVar8.x;
            fVar5 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
            fVar5 = fVar5 + fVar5;
            UVar11 = SpriteRenderer__get_size(self_01,NULL);
            UVar11.y = (float)((ulong)UVar11 >> 0x20);
            UVar11.x = fVar5;
            SpriteRenderer__set_size(self_01,UVar11,NULL);
            pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar1 != NULL) {
              UVar8 = Transform__get_position(pUVar1,NULL);
              UVar6 = float2__op_Implicit(UVar8._0_8_,NULL);
              if (self->body != NULL) {
                pAVar2 = self->body->_transform;
                if (pAVar2 == NULL) goto LAB_07b5192c;
                (pAVar2->position).x = UVar6.x;
                (pAVar2->position).y = UVar6.y;
              }
              if (self->_trailSprite != NULL) {
                fVar4 = (self->trailStartPos).x;
                fVar7 = (self->trailStartPos).y;
                pUVar1 = Component__get_transform
                                   ((UnityEngine_Component *)self->_trailSprite,NULL);
                if (pUVar1 != NULL) {
                  UVar9.x = UVar6.x - fVar4;
                  UVar9.y = UVar6.y - fVar7;
                  UVar9.z = 0.0;
                  Transform__set_right(pUVar1,UVar9,NULL);
                  self_00 = self->trailMaterial;
                  if (*(int *)&DuellingPistolsProjectile_TypeInfo->field_0xe4 == 0) {
                  }
                  if (self_00 != NULL) {
                    Material__SetFloat(self_00,DuellingPistolsProjectile_TypeInfo->statics->
                                               _trailMaterialWidthParameter,fVar5,NULL);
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
LAB_07b5192c:
  throw_null();
}
//@@ 07b51930 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$SetTarget
void DuellingPistolsProjectile__SetTarget
               (DuellingPistolsProjectile *self,
               UnityEngine_Transform *target,void *a2)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  System_String *key;
  bool bVar4;
  CharacterController *pVVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  Weapon *pVVar8;
  System_Action *self_00;
  long lVar9;
  BaseBody *pBVar10;
  ArcadeTransform *pAVar11;
  UnityEngine_Transform *target_00;
  UnityEngine_SpriteRenderer *pUVar12;
  uint uVar13;
  UnityEngine_Transform **ppUVar14;
  int iVar15;
  SpriteAnimation *pVVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector2 UVar21;
  Unity_Mathematics_float2 UVar22;
  UnityEngine_Quaternion value;
  int iStack_5c;
  FrameAnimationData *pVStack_58;
  iStack_5c = 0;
  ppUVar14 = &self->_targetTransform;
  *ppUVar14 = target;
  if ((self->_weapon != NULL) &&
     (pVVar5 = self->_weapon->Owner,
     pVVar5 != NULL)) {
    target_00 = *ppUVar14;
    pUVar6 = Component__get_transform((UnityEngine_Component *)pVVar5,NULL);
    fVar17 = Projectile__AngleFromTargetRadians
                       ((Projectile *)self,target_00,pUVar6,
                        NULL);
    pvVar7 = (void *)object_new(_List_float__TypeInfo);
    List_float____ctor(pvVar7,_MI_List_float___ctor__);
    if ((self->trueWeapon != NULL) &&
       (pVVar8 = self->_weapon, pVVar8 != NULL)) {
      UVar21 = self->trueWeapon->SpreadToRangeFactor;
      fVar18 = (float)(*pVVar8->klass->vt_PArea)(pVVar8,pVVar8->klass->mi_PArea);
      if (self->trueWeapon != NULL) {
        fVar18 = (float)NEON_fminnm(fVar18 / self->trueWeapon->MaxRangeCap,0x3f800000);
        fVar18 = Extensions__Lerp(UVar21,fVar18,NULL);
        pVVar8 = self->_weapon;
        if (pVVar8 != NULL) {
          fVar19 = (float)(*pVVar8->klass->vt_PAmount)(pVVar8,pVVar8->klass->mi_PAmount);
          if ((fVar19 == INFINITY) || ((int)fVar19 < 1)) {
            if (pvVar7 == NULL) goto LAB_07b51e7c;
          }
          else {
            uVar13 = (int)fVar19;
            do {
              lVar3 = _MI_List_float__Add__;
              fVar19 = fVar18;
              if ((uVar13 & 1) != 0) {
                fVar19 = -fVar18;
              }
              if (pvVar7 == NULL) goto LAB_07b51e7c;
              lVar9 = *(long *)((long)pvVar7 + 0x10);
              *(int *)((long)pvVar7 + 0x1c) = *(int *)((long)pvVar7 + 0x1c) + 1;
              if (lVar9 == 0) goto LAB_07b51e7c;
              uVar2 = *(uint *)((long)pvVar7 + 0x18);
              fVar19 = fVar19 * (float)(int)(uVar13 + (uVar13 & 1));
              if (uVar2 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)((long)pvVar7 + 0x18) = uVar2 + 1;
                *(float *)(lVar9 + (long)(int)uVar2 * 4 + 0x20) = fVar19;
              }
              else {
                List_float___AddWithResize
                          (pvVar7,fVar19,
                           *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
              }
              uVar2 = uVar13 - 1;
              bVar4 = 0 < (int)uVar13;
              uVar13 = uVar2;
            } while (uVar2 != 0 && bVar4);
          }
          iVar15 = *(int *)((long)pvVar7 + 0x18);
          if (iVar15 == 0) {
            return;
          }
          if (self->_indexInWeapon < iVar15) {
            iStack_5c = (int)Index__op_Implicit(self->_indexInWeapon,NULL);
            iVar15 = *(int *)((long)pvVar7 + 0x18);
          }
          else {
            iStack_5c = -2;
          }
          bVar4 = Index__get_IsFromEnd((System_Index)(int)&iStack_5c,NULL);
          iVar1 = 0;
          if (bVar4) {
            iVar1 = iVar15 + 1;
          }
          fVar18 = List_float___get_Item(pvVar7,iStack_5c + iVar1,_MI_List_float__get_Item__);
          fVar19 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                    (self,self->klass->mi_get_ProjectileSpeed);
          Projectile__SetVelocityFromRotation
                    ((Projectile *)self,
                     fVar17 + fVar18 * 0.017453292,fVar19,NULL);
          if ((self->_sprite != NULL) &&
             (pBVar10 = self->_sprite->body, pBVar10 != NULL)) {
            self->InitialVelocity = pBVar10->_velocity;
            UVar21 = Projectile__get_Velocity
                               ((Projectile *)self,NULL)
            ;
            fVar17 = Projectile__AngleFromVelocity
                               ((Projectile *)self,UVar21,
                                NULL);
            pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (cRam000000000862ed11 == '\0') {
              cRam000000000862ed11 = '\x01';
            }
            value = Quaternion__AngleAxis
                              (fVar17,*(UnityEngine_Vector3 *)
                                       (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),NULL);
            if (pUVar6 != NULL) {
              Transform__set_rotation(pUVar6,value,NULL);
              pUVar12 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetVisible(pUVar12,true,NULL);
              if (self->IsFragment == false) {
                pUVar12 = self->_trailSprite;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar4 = Object__op_Inequality
                                  ((UnityEngine_Object *)pUVar12,NULL,
                                   NULL);
                if (bVar4) {
                  if (((self->_weapon != NULL) &&
                      (pVVar5 = self->_weapon->Owner,
                      pVVar5 != NULL)) &&
                     (pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
                     pUVar6 != NULL)) {
                    UVar20 = Transform__get_position(pUVar6,NULL);
                    UVar22 = float2__op_Implicit(UVar20._0_8_,NULL);
                    if (pVVar5->body != NULL) {
                      pAVar11 = pVVar5->body->_transform;
                      if (pAVar11 == NULL) goto LAB_07b51e7c;
                      (pAVar11->position).x = UVar22.x;
                      (pAVar11->position).y = UVar22.y;
                    }
                    pUVar12 = self->_trailSprite;
                    (self->trailStartPos).y = UVar22.y + 0.16;
                    (self->trailStartPos).x = UVar22.x + 0.0;
                    fVar17 = Random__Range(0.0,1.0,NULL);
                    if (pUVar12 != NULL) {
                      SpriteRenderer__set_flipY(pUVar12,0.5 < fVar17,NULL);
                      pUVar12 = self->_trailSprite;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetAlpha(pUVar12,1.0,NULL);
                      pVVar16 = self->trailAnimation;
                      self_00 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(self_00,self,(int)_MI_OnTrailAnimComplete__,NULL);
                      key = _STR__fade_;
                      if (pVVar16 != NULL) {
                        if (cRam0000000008647432 == '\0') {
                          cRam0000000008647432 = '\x01';
                        }
                        pvVar7 = pVVar16->_animations;
                        pVStack_58 = NULL;
                        if (pvVar7 != NULL) {
                          bVar4 = Dictionary_object__object___TryGetValue
                                            (pvVar7,key,&pVStack_58,
                                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                            );
                          if (bVar4) {
                            if (pVStack_58 == NULL)
                            goto LAB_07b51e7c;
                            FrameAnimationData__AddCompletionCallback
                                      (pVStack_58,self_00,NULL);
                          }
                          if (self->trailAnimation !=
                              NULL) {
                            BaseSpriteAnimation__Play
                                      ((BaseSpriteAnimation *)
                                       self->trailAnimation,_STR__fade_,NULL);
                            return;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_07b51e7c;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07b51e7c:
  throw_null();
}
//@@ 07b51e80 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnHasHitAnObject
void DuellingPistolsProjectile__OnHasHitAnObject
               (DuellingPistolsProjectile *self,void *other,void *a2)
{
  void *in_x3;
  DuellingPistolsProjectile__OnHasHitAnObjectLogic(self,other,true,in_x3);
  return;
}
//@@ 07b5201c Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnHasHitAnotherPlayerObject
void DuellingPistolsProjectile__OnHasHitAnotherPlayerObject
               (DuellingPistolsProjectile *self,void *other,void *a2)
{
  void *in_x3;
  DuellingPistolsProjectile__OnHasHitAnObjectLogic(self,other,false,in_x3);
  return;
}
//@@ 07b51e88 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnHasHitAnObjectLogic
void DuellingPistolsProjectile__OnHasHitAnObjectLogic
               (DuellingPistolsProjectile *self,void *other,
               bool triggerHit,void *a3)
{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  long lVar4;
  ArcadeTransform *pAVar5;
  ulong uVar6;
  int *piVar7;
  Weapon *pVVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other == NULL) goto LAB_07b52018;
  lVar4 = *(long *)other;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto LAB_07b51f2c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b51f2c:
  uVar6 = (*(code *)*puVar3)(other,puVar3[1]);
  if (((uVar6 & 1) == 0) && (triggerHit)) {
    if (self->_weapon == NULL) goto LAB_07b52018;
    bVar2 = Weapon__HasActiveArcanaOfType(self->_weapon,0x13,NULL);
    a1 = extraout_x1;
    if (bVar2) {
      pVVar8 = self->_weapon;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_00 == NULL) {
LAB_07b52018:
        throw_null();
      }
      UVar9 = Transform__get_position(self_00,NULL);
      UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
      if (self->body != NULL) {
        pAVar5 = self->body->_transform;
        if (pAVar5 == NULL) goto LAB_07b52018;
        pAVar5->position = UVar10;
      }
      if (pVVar8 == NULL) goto LAB_07b52018;
      (*pVVar8->klass->vt_SpawnExplosionAt)
                (UVar10.x,UVar10.y,0x3f800000,pVVar8,1,0,pVVar8->klass->mi_SpawnExplosionAt);
      a1 = extraout_x1_00;
    }
    iVar1 = self->_penetrating + -1;
    self->_penetrating = iVar1;
    if (iVar1 < 1) {
      if (self->IsFragment == false) {
        DuellingPistolsProjectile__Expire(self,a1);
        return;
      }
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
  return;
}
//@@ 07b52184 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnTrailAnimComplete
void DuellingPistolsProjectile__OnTrailAnimComplete
               (DuellingPistolsProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *parent;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *pUVar2;
  if ((bRam0000000008651b82 & 1) == 0) {
    bRam0000000008651b82 = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->_trailSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->_trailSprite;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(pUVar2,0.0,NULL);
    pUVar2 = self->_trailSprite;
    parent = Component__get_transform((UnityEngine_Component *)self,NULL);
    RenderingExtensions__SetParent(pUVar2,parent,true,NULL);
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b52024 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$Expire
void DuellingPistolsProjectile__Expire
               (DuellingPistolsProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_TrailRenderer *x;
  if (self->critTimer != NULL) {
    Timer__Cancel(self->critTimer,NULL);
  }
  pDVar2 = self->damageDecayTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->bodyRadiusTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->lifetimeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pUVar3 = self->_renderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    pUVar3 = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(pUVar3,false,NULL);
  }
  x = self->_fragmentTrailRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_fragmentTrailRenderer != NULL) {
      TrailRenderer__set_emitting(self->_fragmentTrailRenderer,false,NULL);
      if (self->_fragmentTrailRenderer != NULL) {
        TrailRenderer__Clear(self->_fragmentTrailRenderer,NULL);
        goto LAB_07b52168;
      }
    }
    throw_null();
  }
LAB_07b52168:
  if (self->body != NULL) {
    self->body->_enable = false;
  }
  return;
}
//@@ 07b52258 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$Despawn
void DuellingPistolsProjectile__Despawn
               (DuellingPistolsProjectile *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  UnityEngine_Transform *parent;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar2;
  SpriteAnimation *pVVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  FrameAnimationData *pVStack_38;
  if ((bRam0000000008651b84 & 1) == 0) {
    bRam0000000008651b84 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->trailAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  pvVar2 = extraout_x1_00;
  if (!bVar1) goto LAB_07b52388;
  pVVar3 = self->trailAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_OnTrailAnimComplete__,NULL);
  pvVar2 = _STR__fade_;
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
      pvVar2 = extraout_x1_01;
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_07b5241c;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
        pvVar2 = extraout_x1_02;
      }
LAB_07b52388:
      DuellingPistolsProjectile__Expire(self,pvVar2);
      pUVar4 = self->_trailSprite;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar4,NULL,NULL);
      if (bVar1) {
        pUVar4 = self->_trailSprite;
        parent = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetParent(pUVar4,parent,true,NULL);
      }
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
LAB_07b5241c:
  throw_null();
}
//@@ 07b52420 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnHasHitWallPhaser
void DuellingPistolsProjectile__OnHasHitWallPhaser
               (DuellingPistolsProjectile *self,PhaserTile *tile,void *a2
               )
{
  if (self->IsFragment != false) {
    Projectile__OnHasHitWallPhaser
              ((Projectile *)self,tile,NULL);
    return;
  }
  DuellingPistolsProjectile__Expire(self,tile);
  return;
}
//@@ 07b52434 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$OnHasHitCollisionShapePhaser
void DuellingPistolsProjectile__OnHasHitCollisionShapePhaser
               (DuellingPistolsProjectile *self,PhaserGameObject *pObject
               ,void *a2)
{
  if (self->IsFragment != false) {
    Projectile__OnHasHitCollisionShapePhaser
              ((Projectile *)self,pObject,NULL);
    return;
  }
  DuellingPistolsProjectile__Expire(self,pObject);
  return;
}
//@@ 07b52448 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$.ctor
void DuellingPistolsProjectile___ctor
               (DuellingPistolsProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b52450 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$.cctor
void DuellingPistolsProjectile___cctor(void *a0)
{
  int iVar1;
  iVar1 = Shader__PropertyToID(_STR___width_,NULL);
  DuellingPistolsProjectile_TypeInfo->statics->_trailMaterialWidthParameter = iVar1;
  return;
}
//@@ 07b524b8 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_0
float DuellingPistolsProjectile___Init_b__34_0
                (DuellingPistolsProjectile *self,void *a1)
{
  return self->bodyRadius;
}
//@@ 07b524c0 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_1
void DuellingPistolsProjectile___Init_b__34_1
               (DuellingPistolsProjectile *self,float x,void *a2)
{
  self->bodyRadius = x;
  return;
}
//@@ 07b524c8 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_2
void DuellingPistolsProjectile___Init_b__34_2
               (DuellingPistolsProjectile *self,float x,void *a2)
{
  float fVar1;
  float fVar2;
  if (self->trueWeapon != NULL) {
    fVar1 = Extensions__Lerp(self->trueWeapon->DamageRollOff,x,NULL);
    fVar2 = 1.0;
    if (self->IsFragment != false) {
      fVar2 = (float)func_0x07bc6030(0x3f800000,self->_indexInWeapon);
    }
    self->DamageFactor = fVar1 * (1.0 / fVar2);
    return;
  }
  throw_null();
}
//@@ 07b52530 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_3
void DuellingPistolsProjectile___Init_b__34_3
               (DuellingPistolsProjectile *self,void *a1)
{
  self->guaranteeCrit = false;
  return;
}
//@@ 07b52538 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_4
UnityEngine_Vector2
DuellingPistolsProjectile___Init_b__34_4
          (DuellingPistolsProjectile *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  if (self->body != NULL) {
    UVar1 = float2__op_Implicit(self->body->_velocity,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 07b52554 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_5
void DuellingPistolsProjectile___Init_b__34_5
               (DuellingPistolsProjectile *self,UnityEngine_Vector2 x,
               void *a2)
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
//@@ 07b52578 Wilson.Objects.Projectiles.DuellingPistolsProjectile$$<Init>b__34_6
void DuellingPistolsProjectile___Init_b__34_6
               (DuellingPistolsProjectile *self,void *a1)
{
  if (self->IsFragment != false) {
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  DuellingPistolsProjectile__Expire(self,a1);
  return;
}
//@@ 07398430 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_ProjectileSpriteXOffset
float CelestialGreatswordWeapon__get_ProjectileSpriteXOffset
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_projectileSpriteXOffset;
}
//@@ 07398438 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_ProjectileSpriteYOffset
float CelestialGreatswordWeapon__get_ProjectileSpriteYOffset
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_projectileSpriteYOffset;
}
//@@ 07398440 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_CollisionBaseDistance
float CelestialGreatswordWeapon__get_CollisionBaseDistance
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_collisionBaseDistance;
}
//@@ 07398448 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_HorizontalProjectileOffset
UnityEngine_Vector2
CelestialGreatswordWeapon__get_HorizontalProjectileOffset
          (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_horizontalProjectileOffset;
}
//@@ 07398454 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_FinisherRadiusBase
float CelestialGreatswordWeapon__get_FinisherRadiusBase
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_finisherRadiusBase;
}
//@@ 0739845c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_FinisherScaleBase
float CelestialGreatswordWeapon__get_FinisherScaleBase
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_finisherScaleBase;
}
//@@ 07398464 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_SlashBaseRadius
float CelestialGreatswordWeapon__get_SlashBaseRadius
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_baseSlashRadius;
}
//@@ 0739846c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_SlashBaseScale
float CelestialGreatswordWeapon__get_SlashBaseScale
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_baseSlashScale;
}
//@@ 07398474 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_SlashScaleInDurationMs
float CelestialGreatswordWeapon__get_SlashScaleInDurationMs
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_slashScaleInMs;
}
//@@ 0739847c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$get_CornerSweepBaseScale
float CelestialGreatswordWeapon__get_CornerSweepBaseScale
                (CelestialGreatswordWeapon *self,void *a1)
{
  return self->_baseCornerScale;
}
//@@ 07398484 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$InitWeapon
void CelestialGreatswordWeapon__InitWeapon
               (CelestialGreatswordWeapon *self,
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
  self->_explosionType = 0x17aa;
  pvVar2 = (void *)object_new(uVar1);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar2,self,(int)_MI_OnPlayerHitShield__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar3,pvVar2,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar3 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar2,self,(int)_MI_OnPlayerHitDamage__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar3,pvVar2,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      self->_canRetaliate = true;
      return;
    }
  }
  throw_null();
}
//@@ 073985d0 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnStart
void CelestialGreatswordWeapon__OnStart
               (CelestialGreatswordWeapon *self,void *a1)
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
  if (self->_finisherPool != NULL) {
    return;
  }
  if (self->_projectileFactory != NULL) {
    projectilePrefab =
         ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x17c4,NULL);
    pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
    self->_finisherPool = pVVar1;
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((((pVVar2 != NULL) &&
         (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
        (pPVar3->physics != NULL)) &&
       (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL
       )) {
      pFVar6 = (Factory *)pPVar3->physics->add;
      pVVar1 = self->_finisherPool;
      pPVar7 = pVVar2->Enemies;
      pAVar4 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor(pAVar4,self,(int)_MI_OnFinisherOverlapsEnemy__,NULL);
      if ((pFVar6 != NULL) &&
         (pCVar5 = Factory__overlap(pFVar6,pVVar1,pPVar7,pAVar4,NULL,
                                    NULL,NULL), pCVar5 != NULL))
      {
        Collider__setName(pCVar5,_STR__CelestialGreatsword_Enemies_,NULL);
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
            Collider__setName(pCVar5,_STR__CelestialGreatsword_Destructible_,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07398824 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$Fire
void CelestialGreatswordWeapon__Fire
               (CelestialGreatswordWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  int iVar2;
  System_Action_c *pSVar3;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  void *a1;
  void *pvVar6;
  int iVar7;
  WeaponData *pVVar8;
  TimerSystem_Timer **ppVVar9;
  float fVar10;
  float fVar11;
  iVar7 = self->_fireCounter;
  if (iVar7 != 0) {
    iVar1 = self->_specialCounter;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar7 / iVar1;
    }
    if (iVar7 == iVar2 * iVar1) {
      fVar10 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
      self->_initalArea = fVar10;
      CelestialGreatswordWeapon__OnCircularFinisher(self,a1);
      CelestialGreatswordWeapon__OnCornerSweepingAttack(self,0,a2);
      fVar10 = self->_specialAttackInterval;
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI__Fire_b__43_0__,NULL);
      pvVar6 = NULL;
      pVVar5 = TimerHelper__RegisterMillis
                         (fVar10,pSVar4,NULL,false,false,NULL,0,
                          NULL);
      ppVVar9 = &self->_lastShotTimer;
      *ppVVar9 = pVVar5;
      fVar10 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      if (self->_currentWeaponData == NULL) {
LAB_07398aa8:
        throw_null();
      }
      if (1.0 < fVar10 - (float)self->_currentWeaponData->amount) {
        fVar10 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
        pVVar8 = self->_currentWeaponData;
        if (pVVar8 != NULL) {
          iVar7 = 1;
          do {
            fVar11 = (float)iVar7;
            if (fVar10 - (float)pVVar8->amount <= fVar11) goto LAB_07398aac;
            fVar10 = (float)(*self->klass->vt_get_RepeatInterval)
                                      (self,self->klass->mi_get_RepeatInterval);
            if (fVar10 * fVar11 <= 0.0) {
              CelestialGreatswordWeapon__OnCornerSweepingAttack(self,iVar7,pvVar6);
            }
            else {
              pvVar6 = (void *)object_new(___c__DisplayClass43_0_TypeInfo);
              Object___ctor(pvVar6,NULL);
              if (pvVar6 == NULL) break;
              *(undefined8 *)((long)pvVar6 + 0x18) = self;
              pSVar3 = Action_TypeInfo;
              fVar10 = self->_specialAttackInterval;
              *(int *)((long)pvVar6 + 0x10) = iVar7;
              pSVar4 = (System_Action *)object_new(pSVar3);
              Action___ctor(pSVar4,pvVar6,(int)_MI___c__DisplayClass43_0__Fire_b__1__,NULL);
              pvVar6 = NULL;
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar10 * fVar11,pSVar4,NULL,false,false,
                                  NULL,0,NULL);
              self->_lastShotTimer = pVVar5;
            }
            iVar7 = iVar7 + 1;
            fVar10 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
            pVVar8 = self->_currentWeaponData;
          } while (pVVar8 != NULL);
        }
        goto LAB_07398aa8;
      }
LAB_07398aac:
      if (**(float **)(_Mathf_TypeInfo + 0xb8) <
          ABS(self->_lastFiringInterval - self->_specialAttackInterval)) {
        self->_lastFiringInterval = self->_specialAttackInterval;
        (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
      }
      iVar7 = 0;
      goto LAB_07398af0;
    }
  }
  Weapon__Fire((Weapon *)self,skipTriggers,NULL);
  iVar7 = self->_fireCounter + 1;
LAB_07398af0:
  self->_fireCounter = iVar7;
  return;
}
//@@ 07398d1c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$FireOneProjectile
Projectile *
CelestialGreatswordWeapon__FireOneProjectile
          (CelestialGreatswordWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 07398da0 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$Cleanup
void CelestialGreatswordWeapon__Cleanup
               (CelestialGreatswordWeapon *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864e301 & 1) == 0) {
    bRam000000000864e301 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  if (pZVar2 != NULL) {
    pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo,a1);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar1,self,(int)_MI_OnPlayerHitDamage__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
    pZVar2 = self->_signalBus;
    if (pZVar2 != NULL) {
      pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
      Action_GameplaySignals_CharacterLostShieldSignal____ctor
                (pvVar1,self,(int)_MI_OnPlayerHitShield__,NULL);
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    }
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07398ebc Wilson.Objects.Weapons.CelestialGreatswordWeapon$$SweepingProjectileColliderCheck
void CelestialGreatswordWeapon__SweepingProjectileColliderCheck
               (CelestialGreatswordWeapon *self,
               CelestialGreatswordSweepingProjectile *Projectile,void *a2
               )
{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  void **ppvVar4;
  ArcadePhysics *pAVar5;
  void *self_00;
  Group *specificGroup;
  void *self_01;
  undefined8 *puVar6;
  CelestialGreatswordSweepingProjectile_c *pWVar7;
  GameManager *pVVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 in_d1;
  undefined4 uVar19;
  undefined8 in_d2;
  undefined4 uVar20;
  float radius;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Color colour;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  long lStack_d8;
  long *plStack_d0;
  EnemyController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  uVar20 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar19 = (undefined4)((ulong)in_d1 >> 0x20);
  uStack_c0 = 0;
  puStack_b8 = NULL;
  lStack_b0 = 0;
  plStack_d0 = NULL;
  pVStack_c8 = NULL;
  if ((Projectile != NULL) &&
     (Projectile->_collisionStartTransform != NULL)) {
    UVar23 = Transform__get_position(Projectile->_collisionStartTransform,NULL);
    fVar17 = UVar23.y;
    fVar13 = UVar23.x;
    if (Projectile->_collisionEndTransform != NULL) {
      UVar23 = Transform__get_position(Projectile->_collisionEndTransform,NULL);
      fVar18 = UVar23.y;
      fVar14 = UVar23.x;
      pWVar7 = Projectile->klass;
      uVar10 = (ulong)*(ushort *)&pWVar7->field_0x12e;
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)&pWVar7->field_0xb0 + 8);
        do {
          if (*(long *)(piVar11 + -2) == _IProjectile_TypeInfo) {
            ppvVar4 = &pWVar7->vt_Equals + (long)*piVar11 * 2;
            goto LAB_0739900c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      ppvVar4 = (void **)func_0x036c1bd8(fVar14,CONCAT44(uVar19,fVar18),CONCAT44(uVar20,UVar23.z),
                                         Projectile,_IProjectile_TypeInfo,0);
LAB_0739900c:
      bVar2 = (**ppvVar4)(Projectile,ppvVar4[1]);
      if (cRam000000000862f2a4 == '\0') {
        cRam000000000862f2a4 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar15 = SQRT((fVar13 - fVar14) * (fVar13 - fVar14) + (fVar17 - fVar18) * (fVar17 - fVar18));
      radius = self->_baseCollisionSize * self->_initalArea * 0.01;
      fVar22 = fVar15 / (radius + radius);
      if (0.0 < fVar22) {
        fVar21 = 0.0;
        iVar12 = 0;
        do {
          fVar16 = (float)NEON_fminnm(((radius + radius) / fVar15) * fVar21,0x3f800000);
          fVar21 = 0.0;
          if (0.0 <= fVar16) {
            fVar21 = fVar16;
          }
          if (cRam00000000086360fb == '\0') {
            cRam00000000086360fb = '\x01';
          }
          pVVar8 = GM_TypeInfo->statics->Core;
          if ((pVVar8 == NULL) ||
             (pAVar5 = ArcadePhysics_TypeInfo->statics->s_instance, pAVar5 == NULL))
          goto LAB_0739951c;
          fVar16 = fVar13 + (fVar14 - fVar13) * fVar21;
          fVar21 = fVar17 + (fVar18 - fVar17) * fVar21;
          self_00 = ArcadePhysics__OverlapCirc
                              (pAVar5,fVar16,fVar21,radius,true,false,(Group *)pVVar8->Enemies,
                               NULL);
          if (cRam00000000086360fb == '\0') {
            cRam00000000086360fb = '\x01';
          }
          pVVar8 = GM_TypeInfo->statics->Core;
          if (pVVar8 == NULL) goto LAB_0739951c;
          pAVar5 = ArcadePhysics_TypeInfo->statics->s_instance;
          specificGroup = (Group *)GameManager__get_Destructibles(pVVar8,NULL);
          if ((pAVar5 == NULL) ||
             (self_01 = ArcadePhysics__OverlapCirc
                                  (pAVar5,fVar16,fVar21,radius,true,false,specificGroup,NULL)
             , self_00 == NULL)) goto LAB_0739951c;
          List_object___GetEnumerator(self_00,_MI_List_BaseBody__GetEnumerator__);
          lStack_b0 = lStack_d8;
          puStack_b8 = puStack_e0;
          uStack_c0 = uStack_e8;
          while (bVar3 = Enumerator_object___MoveNext
                                   ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__), bVar3) {
            if (lStack_b0 == 0) {
              throw_null();
            }
            if (*(UnityEngine_Component **)(lStack_b0 + 0x38) == NULL) {
              throw_null();
            }
            bVar3 = Component__TryGetComponent_object_
                              (*(UnityEngine_Component **)(lStack_b0 + 0x38),&pVStack_c8,
                               _MI_TryGetComponent_EnemyController___);
            if (bVar3) {
              if (pVStack_c8 == NULL) {
                throw_null();
              }
              bVar3 = EnemyController__IsUnitDead(pVStack_c8,NULL);
              if ((!bVar3) &&
                 (uVar10 = (*Projectile->klass->vt_HasAlreadyHitObject)
                                     (Projectile,pVStack_c8,
                                      Projectile->klass->mi_HasAlreadyHitObject), (uVar10 & 1) == 0)
                 ) {
                CelestialGreatswordWeapon__DealEnemyDamage
                          (self,pVStack_c8,(bool)(bVar2 & 1),specificGroup);
              }
            }
          }
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
          if (self_01 == NULL) goto LAB_0739951c;
          List_object___GetEnumerator(self_01,_MI_List_BaseBody__GetEnumerator__);
          lStack_b0 = lStack_d8;
          puStack_e0 = &uStack_c0;
          uStack_c0 = 0;
          uStack_e8 = 0;
          puStack_b8 = &uStack_c0;
          while (bVar3 = Enumerator_object___MoveNext
                                   ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__), bVar3) {
            if (lStack_b0 == 0) {
              throw_null();
            }
            if (*(UnityEngine_Component **)(lStack_b0 + 0x38) == NULL) {
              throw_null();
            }
            bVar3 = Component__TryGetComponent_object_
                              (*(UnityEngine_Component **)(lStack_b0 + 0x38),&plStack_d0,
                               _MI_TryGetComponent_IDamageable___);
            plVar1 = plStack_d0;
            if (bVar3) {
              if (plStack_d0 == NULL) {
                throw_null();
              }
              lVar9 = *plStack_d0;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == _IDamageable_TypeInfo) {
                    puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                    goto LAB_07399360;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar6 = (undefined8 *)func_0x036c1bd8(plStack_d0,_IDamageable_TypeInfo,2);
LAB_07399360:
              uVar10 = (*(code *)*puVar6)(plVar1,puVar6[1]);
              if (((uVar10 & 1) == 0) &&
                 (uVar10 = (*Projectile->klass->vt_HasAlreadyHitObject)
                                     (Projectile,plStack_d0,
                                      Projectile->klass->mi_HasAlreadyHitObject), (uVar10 & 1) == 0)
                 ) {
                (*self->klass->vt_DealDamage)(self,plStack_d0,self->klass->mi_DealDamage);
              }
            }
          }
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
          if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
          }
          colour.b = 0.0;
          colour.a = 1.0;
          colour.r = 1.0;
          colour.g = 0.0;
          VSDebug__DrawDebugCircle((double)fVar16,(double)fVar21,(double)radius,colour,NULL);
          iVar12 = iVar12 + 1;
          fVar21 = (float)iVar12;
        } while (fVar21 < fVar22);
      }
      return;
    }
  }
LAB_0739951c:
  throw_null();
}
//@@ 07398b8c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnCornerSweepingAttack
void CelestialGreatswordWeapon__OnCornerSweepingAttack
               (CelestialGreatswordWeapon *self,int index,void *a2)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  Unity_Mathematics_float2 UVar7;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != NULL) &&
      (pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL)) &&
     (pPVar2->_renderer != NULL)) {
    UVar6 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34),NULL)
    ;
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      fVar3 = UVar6.x;
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != NULL)) {
        fVar5 = *(float *)(pPVar2->_renderer + 0x10);
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
          fVar4 = *(float *)(pPVar2->_renderer + 0x14) * 0.5;
          fVar5 = fVar5 * 0.5;
          v.y = UVar6.y + fVar4;
          if ((index & 1U) == 0) {
            v.x = fVar3 - fVar5;
            UVar7 = float2__op_Implicit(v,NULL);
            (*self->klass->vt_SpawnExplosionAt)
                      (UVar7.x,UVar7.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
            fVar3 = fVar3 + fVar5;
          }
          else {
            v_00.x = fVar3 + fVar5;
            v_00.y = v.y;
            UVar7 = float2__op_Implicit(v_00,NULL);
            (*self->klass->vt_SpawnExplosionAt)
                      (UVar7.x,UVar7.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
            fVar3 = fVar3 - fVar5;
          }
          UVar6.y = UVar6.y - fVar4;
          UVar6.x = fVar3;
          UVar7 = float2__op_Implicit(UVar6,NULL);
          (*self->klass->vt_SpawnExplosionAt)
                    (UVar7.x,UVar7.y,0x3f800000,self,0,1,self->klass->mi_SpawnExplosionAt);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07398b10 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnCircularFinisher
void CelestialGreatswordWeapon__OnCircularFinisher
               (CelestialGreatswordWeapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar3;
  self_01 = self->Owner;
  if ((self_01 != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07398b88;
      pAVar1->position = v;
    }
    UVar3 = float2__op_Implicit(v,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar3.x,UVar3.y,self,0,0,self->_finisherPool,self->klass->mi_FireOneProjectile);
    return;
  }
LAB_07398b88:
  throw_null();
}
//@@ 073996b0 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnFinisherOverlapsEnemy
bool CelestialGreatswordWeapon__OnFinisherOverlapsEnemy
               (CelestialGreatswordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  byte bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *Enemy;
  long *plVar4;
  void *a3;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  a3 = first;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07399768;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07399768:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (Enemy = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       Enemy != NULL)) {
      if (Enemy->IsDead != false) {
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
              goto LAB_073997ec;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073997ec:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,Enemy,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          plVar4 = (long *)func_0x03688228(plVar4,_IProjectile_TypeInfo);
          bVar1 = 0;
          if (plVar4 != NULL) {
            lVar5 = *plVar4;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == _IProjectile_TypeInfo) {
                  puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                  goto LAB_07399894;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar2 = (undefined8 *)func_0x036c1bd8(plVar4,_IProjectile_TypeInfo,0);
LAB_07399894:
            bVar1 = (*(code *)*puVar2)(plVar4,puVar2[1]);
          }
          CelestialGreatswordWeapon__DealEnemyDamage(self,Enemy,(bool)(bVar1 & 1),a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07399550 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$DealEnemyDamage
void CelestialGreatswordWeapon__DealEnemyDamage
               (CelestialGreatswordWeapon *self,
               EnemyController *Enemy,bool isRetaliating,
               void *a3)
{
  bool bVar1;
  CelestialGreatswordWeapon_c *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  pWVar2 = self->klass;
  if (isRetaliating) {
    fVar3 = (float)(*pWVar2->vt_PPower)(self,pWVar2->mi_PPower);
    fVar4 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
    fVar5 = Weapon__get_RetaliationDamageMultiplier
                      ((Weapon *)self,NULL);
    Weapon__DealDamageRetaliation
              ((Weapon *)self,Enemy,fVar3 * fVar4 * fVar5,
               NULL);
  }
  else {
    (*pWVar2->vt_DealDamage)(self,Enemy,pWVar2->mi_DealDamage);
  }
  if ((Enemy != NULL) &&
     (bVar1 = Weapon__CheckEffectChance
                        ((Weapon *)self,true,-1.0,true,NULL)
     , bVar1)) {
    fVar3 = self->_baseStasisEffectDurationMs;
    if (*(int *)&StasisStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    StasisStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,fVar3,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (Enemy,self,(StatusEffectData *)auStack_80,NULL,
               false,NULL);
  }
  return;
}
//@@ 073998c8 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnBulletOverlapsEnemy
bool CelestialGreatswordWeapon__OnBulletOverlapsEnemy
               (CelestialGreatswordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if (second != NULL) {
    lVar4 = *(long *)second;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07399978;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07399978:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
    if (self_00 != NULL) {
      plVar3 = GameObject__GetComponent_object_
                         (self_00,_MI_GetComponent_CelestialGreatswordWeapon_IProjectile___);
      if (plVar3 != NULL) {
        lVar4 = *plVar3;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IProjectile_TypeInfo) {
              puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_073999f4;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(plVar3,_IProjectile_TypeInfo,0);
LAB_073999f4:
        uVar5 = (*(code *)*puVar2)(plVar3,puVar2[1]);
        if ((uVar5 & 1) != 0) {
          bVar1 = Weapon__OnBulletOverlapsEnemyRetaliation
                            ((Weapon *)self,context,second,first,
                             NULL);
          return bVar1;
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
//@@ 07399a50 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnPlayerHitDamage
void CelestialGreatswordWeapon__OnPlayerHitDamage
               (CelestialGreatswordWeapon *self,int signal,void *a2)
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
  CelestialGreatswordWeapon__OnPlayerHit(self,a1);
  return;
}
//@@ 07399c8c Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnPlayerHitShield
void CelestialGreatswordWeapon__OnPlayerHitShield
               (CelestialGreatswordWeapon *self,int signal,void *a2)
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
  CelestialGreatswordWeapon__OnPlayerHit(self,a1);
  return;
}
//@@ 07399ae8 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$OnPlayerHit
void CelestialGreatswordWeapon__OnPlayerHit
               (CelestialGreatswordWeapon *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  if (((self->_canRetaliate != false) &&
      (self->_firingTimer != NULL)) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    self->_canRetaliate = false;
    if (self->_retaliationTimer != NULL) {
      Timer__Cancel(self->_retaliationTimer,NULL);
    }
    fVar9 = self->_retaliationCooldown;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__OnPlayerHit_b__54_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar9 * 1000.0,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_retaliationTimer = pVVar2;
    UVar10 = Weapon__get_PlayerPos((Weapon *)self,NULL);
    uVar3 = (*self->klass->vt_FireOneProjectile)
                      (UVar10.x,UVar10.y,self,0,self->_targetTransform,0,
                       self->klass->mi_FireOneProjectile);
    plVar4 = (long *)func_0x03688228(uVar3,_IProjectile_TypeInfo);
    if (plVar4 != NULL) {
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IProjectile_TypeInfo) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_07399c70;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)func_0x036c1bd8(plVar4,_IProjectile_TypeInfo,1);
LAB_07399c70:
      (*(code *)*puVar5)(plVar4,1,puVar5[1]);
      return;
    }
  }
  return;
}
//@@ 07399d24 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$.ctor
void CelestialGreatswordWeapon___ctor
               (CelestialGreatswordWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e30a & 1) == 0) {
    bRam000000000864e30a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_finisherRadiusBase = 45.0;
  self->_finisherScaleBase = 1.5;
  self->_baseStasisApplyChance = 0.66;
  self->_baseStasisEffectDurationMs = 4000.0;
  self->_specialCounter = 3;
  self->_slashScaleInMs = 150.0;
  self->_specialAttackInterval = 500.0;
  self->_baseSlashRadius = 44.0;
  self->_baseSlashScale = 1.0;
  self->_retaliationCooldown = 4.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_projectileSpriteXOffset = 1.5;
  self->_baseCollisionSize = 5.0;
  self->_baseCornerScale = 1.0;
  self->_collisionBaseDistance = 1.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07399dc4 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$<Fire>b__43_0
void CelestialGreatswordWeapon___Fire_b__43_0
               (CelestialGreatswordWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *in_x2;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 == NULL) {
    throw_null();
  }
  bVar1 = GameObject__get_activeSelf(self_00,NULL);
  if (((bVar1) && (self->_firingTimer != NULL)) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    CelestialGreatswordWeapon__OnCornerSweepingAttack(self,1,in_x2);
    return;
  }
  return;
}
//@@ 07399e14 Wilson.Objects.Weapons.CelestialGreatswordWeapon$$<OnPlayerHit>b__54_0
void CelestialGreatswordWeapon___OnPlayerHit_b__54_0
               (CelestialGreatswordWeapon *self,void *a1)
{
  self->_canRetaliate = true;
  return;
}
//@@ 0739eb08 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_BasicArrowCollisionSize
float HeartseekerBowWeapon__get_BasicArrowCollisionSize
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_basicArrowCollisionSize;
}
//@@ 0739eb10 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_BasicArrowBaseScale
float HeartseekerBowWeapon__get_BasicArrowBaseScale
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_basicArrowBaseScale;
}
//@@ 0739eb18 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_BasicArrowYOffset
float HeartseekerBowWeapon__get_BasicArrowYOffset
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_basicArrowYOffset;
}
//@@ 0739eb20 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_HeavyArrowCollisionSize
float HeartseekerBowWeapon__get_HeavyArrowCollisionSize
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_heavyArrowCollisionSize;
}
//@@ 0739eb28 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_HeavyArrowBaseScale
float HeartseekerBowWeapon__get_HeavyArrowBaseScale
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_heavyArrowBaseScale;
}
//@@ 0739eb30 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_HeavyArrowYOffset
float HeartseekerBowWeapon__get_HeavyArrowYOffset
                (HeartseekerBowWeapon *self,void *a1)
{
  return self->_heavyArrowYOffset;
}
//@@ 0739eb38 Wilson.Objects.Weapons.HeartseekerBowWeapon$$get_HeavyArrowPenetrating
int HeartseekerBowWeapon__get_HeavyArrowPenetrating
              (HeartseekerBowWeapon *self,void *a1)
{
  int iVar1;
  if (self->_heavyArrowData != NULL) {
    return self->_heavyArrowData->penetrating;
  }
  iVar1 = Weapon__get_Penetrating((Weapon *)self,NULL);
  return iVar1;
}
//@@ 0739eb50 Wilson.Objects.Weapons.HeartseekerBowWeapon$$Awake
void HeartseekerBowWeapon__Awake(HeartseekerBowWeapon *self,void *a1)
{
  UnityEngine_ParticleSystemRenderer *pUVar1;
  Weapon__Awake((Weapon *)self,NULL);
  if ((UnityEngine_Component *)self->_chargePFX != NULL) {
    pUVar1 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self->_chargePFX,
                        _MI_GetComponent_ParticleSystemRenderer___);
    self->_chargePFXRenderer = pUVar1;
    if ((UnityEngine_Component *)self->_releasePFX != NULL) {
      pUVar1 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_releasePFX,
                          _MI_GetComponent_ParticleSystemRenderer___);
      self->_releasePFXRenderer = pUVar1;
      return;
    }
  }
  throw_null();
}
//@@ 0739ebdc Wilson.Objects.Weapons.HeartseekerBowWeapon$$InitWeapon
void HeartseekerBowWeapon__InitWeapon
               (HeartseekerBowWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  GM_c *pVVar1;
  bool bVar2;
  int iVar3;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  WeaponData *pVVar4;
  Projectile *projectilePrefab;
  BulletPool *pVVar5;
  PhaserScene *pPVar6;
  ArcadePhysicsCallback *pAVar7;
  Collider *pCVar8;
  VampireSurvivors_UI_Player_CharacterBar *pVVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  GM_static *pVVar11;
  GameManager *pVVar12;
  UnityEngine_Renderer *pUVar13;
  Factory *pFVar14;
  VampireSurvivors_UI_Player_CharacterBarsManager *pVVar15;
  PhysicsGroup *pPVar16;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  Nullable_int NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  pVVar1 = GM_TypeInfo;
  self->_chargeTime = 0.0;
  self->CanCrit = true;
  pVVar11 = pVVar1->statics;
  self->_timeSinceFullyChargedWhilstMoving = 0.0;
  pVVar12 = pVVar11->Core;
  if ((((pVVar12 == NULL) ||
       (self_00 = pVVar12->_dataManager, self_00 == NULL)) ||
      (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
      self_01 == NULL)) ||
     (self_02 = Dictionary_Int32Enum__object___get_Item
                          (self_01,0x17a6,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     self_02 == NULL)) goto LAB_0739f028;
  pVVar4 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
  self->_heavyArrowData = pVVar4;
  if (self->_heavyArrowPool == NULL) {
    if (self->_projectileFactory == NULL)
    goto LAB_0739f028;
    projectilePrefab =
         ProjectileFactory__GetProjectilePrefab(self->_projectileFactory,0x17a6,NULL);
    if (self->_heavyArrowData == NULL) goto LAB_0739f028;
    NStack_48 = self->_heavyArrowData->poolLimit;
    iVar3 = Nullable_int___get_Value((Nullable_int)&NStack_48,_MI_Nullable_int__get_Value__);
    pVVar5 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar5,projectilePrefab,iVar3,NULL);
    self->_heavyArrowPool = pVVar5;
    pVVar12 = GM_TypeInfo->statics->Core;
    if (((pVVar12 == NULL) ||
        (pPVar6 = GameManager__get_scene(pVVar12,NULL), pPVar6 == NULL)) ||
       ((pPVar6->physics == NULL ||
        (pVVar12 = GM_TypeInfo->statics->Core,
        pVVar12 == NULL)))) goto LAB_0739f028;
    pFVar14 = (Factory *)pPVar6->physics->add;
    pVVar5 = self->_heavyArrowPool;
    pPVar16 = pVVar12->Enemies;
    pAVar7 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar7,self,(int)_MI_OnHeavyArrowOverlapsEnemy__,NULL);
    if ((pFVar14 == NULL) ||
       (pCVar8 = Factory__overlap(pFVar14,pVVar5,pPVar16,pAVar7,NULL,
                                  NULL,NULL), pCVar8 == NULL))
    goto LAB_0739f028;
    Collider__setName(pCVar8,_STR__HeartseekerBowHeavy_Enemies_,NULL);
    pVVar12 = GM_TypeInfo->statics->Core;
    if ((pVVar12 == NULL) ||
       (((pPVar6 = GameManager__get_scene(pVVar12,NULL), pPVar6 == NULL ||
         (pPVar6->physics == NULL)) ||
        (pVVar12 = GM_TypeInfo->statics->Core,
        pVVar12 == NULL)))) goto LAB_0739f028;
    pFVar14 = (Factory *)pPVar6->physics->add;
    pVVar5 = self->_heavyArrowPool;
    pPVar16 = GameManager__get_Destructibles(pVVar12,NULL);
    pAVar7 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar7,self,(int)_MI_OnHeavyArrowOverlapsDestructible__,NULL);
    if ((pFVar14 == NULL) ||
       (pCVar8 = Factory__overlap(pFVar14,pVVar5,pPVar16,pAVar7,NULL,
                                  NULL,NULL), pCVar8 == NULL))
    goto LAB_0739f028;
    Collider__setName(pCVar8,_STR__HeartseekerBowHeavy_Destructibles_,NULL);
  }
  if (characterController != NULL) {
    pVVar15 = characterController->_characterBars;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar15,NULL,NULL);
    if (bVar2) {
      pVVar15 = characterController->_characterBars;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      Nullable_Color____ctor
                ((Nullable_int)&uStack_68,self->_chargeColor,_MI_Nullable_Color___ctor__);
      if (pVVar15 == NULL) goto LAB_0739f028;
      uStack_78 = uStack_60;
      uStack_80 = uStack_68;
      uStack_70 = uStack_58;
      pVVar9 = CharacterBarsManager__AddBar(pVVar15,(Nullable_int)&uStack_80,NULL);
      self->_chargeBar = pVVar9;
    }
    self->_playedChargingSound = false;
    if (self->Owner != NULL) {
      pUVar13 = (UnityEngine_Renderer *)self->_chargePFXRenderer;
      pUVar10 = ArcadeSprite__get_Rend((ArcadeSprite *)self->Owner,NULL);
      if ((pUVar10 != NULL) &&
         (iVar3 = Renderer__get_sortingOrder((UnityEngine_Renderer *)pUVar10,NULL),
         pUVar13 != NULL)) {
        Renderer__set_sortingOrder(pUVar13,iVar3,NULL);
        if (self->Owner != NULL) {
          pUVar13 = (UnityEngine_Renderer *)self->_releasePFXRenderer;
          pUVar10 = ArcadeSprite__get_Rend((ArcadeSprite *)self->Owner,NULL);
          if ((pUVar10 != NULL) &&
             (iVar3 = Renderer__get_sortingOrder((UnityEngine_Renderer *)pUVar10,NULL),
             pUVar13 != NULL)) {
            Renderer__set_sortingOrder(pUVar13,iVar3 + 1,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0739f028:
  throw_null();
}
//@@ 0739f02c Wilson.Objects.Weapons.HeartseekerBowWeapon$$ChargeVfxSetActive
void HeartseekerBowWeapon__ChargeVfxSetActive
               (HeartseekerBowWeapon *self,bool value,void *a2)
{
  UnityEngine_ParticleSystem *self_00;
  if (self->_isChargeVfxVisible != value) {
    self_00 = self->_chargePFX;
    if (value) {
      if (self_00 == NULL) goto LAB_0739f094;
      ParticleSystem__Play(self_00,true,NULL);
    }
    else {
      if (self_00 == NULL) {
LAB_0739f094:
        throw_null();
      }
      ParticleSystem__Stop(self_00,true,NULL);
      if (self->_chargePFX == NULL) goto LAB_0739f094;
      ParticleSystem__Clear(self->_chargePFX,NULL);
    }
    self->_isChargeVfxVisible = value;
  }
  return;
}
//@@ 0739f098 Wilson.Objects.Weapons.HeartseekerBowWeapon$$InternalUpdate
void HeartseekerBowWeapon__InternalUpdate
               (HeartseekerBowWeapon *self,void *a1)
{
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  HeartseekerBowWeapon__UpdateCharge(self,a1_00);
  return;
}
//@@ 0739f494 Wilson.Objects.Weapons.HeartseekerBowWeapon$$Fire
void HeartseekerBowWeapon__Fire
               (HeartseekerBowWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  if (self->_cachedTransform != NULL) {
    UVar4 = Transform__get_position(self->_cachedTransform,NULL);
    (*self->klass->vt_FireOneProjectile)
              (UVar4.x,UVar4.y,UVar4.z,self,0,0,0,self->klass->mi_FireOneProjectile);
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
//@@ 0739f59c Wilson.Objects.Weapons.HeartseekerBowWeapon$$FireHeavyAttack
void HeartseekerBowWeapon__FireHeavyAttack
               (HeartseekerBowWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  Weapon *pVVar3;
  void *self_00;
  Weapon *x;
  void *a2;
  GameManager *self_01;
  UnityEngine_Vector3 UVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  CharacterController *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  CharacterController *pVStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  if (self->_releasePFX != NULL) {
    ParticleSystem__Play(self->_releasePFX,NULL);
    if (self->_cachedTransform != NULL) {
      UVar4 = Transform__get_position(self->_cachedTransform,NULL);
      (*self->klass->vt_FireOneProjectile)
                (UVar4.x,UVar4.y,UVar4.z,self,1,0,self->_heavyArrowPool,
                 self->klass->mi_FireOneProjectile);
      if (self->_playerOptions != NULL) {
        PlayerOptions__TrackChargedAttacksWithHeartseekerBow(self->_playerOptions,NULL);
        pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if ((pVVar2 != NULL) &&
           (pVVar2->_weaponsManager != NULL)) {
          a2 = NULL;
          bVar1 = EquipmentManager__HasEquipmentOfType
                            ((EquipmentManager *)pVVar2->_weaponsManager,
                             0x17c9,false,NULL);
          if (!bVar1) {
LAB_0739f7e8:
            self->_playedChargingSound = false;
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__FadeAndStopSound(0x1fa6,0.5,NULL);
            HeartseekerBowWeapon__ChargeVfxSetActive(self,false,a2);
            return;
          }
          pVVar2 = Equipment__get_OwnerPlayer
                             ((Equipment *)self,NULL);
          if ((pVVar2 != NULL) &&
             (pVVar2->_weaponsManager != NULL)) {
            a2 = NULL;
            pVVar3 = CharacterWeaponsManager__GetWeaponByType
                               (pVVar2->_weaponsManager,0x17c9,false,NULL);
            if (pVVar3 != NULL) {
              if (pVVar3->IsProxied != false) {
                self_01 = GM_TypeInfo->statics->Core;
                pVVar2 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self,NULL);
                if (self_01 == NULL) goto LAB_0739f834;
                a2 = NULL;
                self_00 = GameManager__GetFollowers(self_01,pVVar2,NULL);
                if (self_00 == NULL) goto LAB_0739f834;
                List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
                uStack_48 = uStack_60;
                uStack_50 = uStack_68;
                pVStack_40 = pVStack_58;
                do {
                  do {
                    bVar1 = Enumerator_object___MoveNext
                                      ((int)&uStack_50,
                                       _MI_Enumerator_CharacterController__MoveNext__);
                    pVVar2 = pVStack_40;
                    x = pVVar3;
                    if (!bVar1) goto LAB_0739f7b8;
                    if (pVStack_40 == NULL
                       ) {
                      throw_null();
                    }
                    bVar1 = CharacterController__get_IsProxyFollower(pVStack_40,NULL);
                  } while (!bVar1);
                  if (pVVar2->_weaponsManager ==
                      NULL) {
                    throw_null();
                  }
                  x = CharacterWeaponsManager__GetWeaponByType
                                (pVVar2->_weaponsManager,0x17c9,false,NULL);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  a2 = NULL;
                  bVar1 = Object__op_Inequality
                                    ((UnityEngine_Object *)x,NULL,NULL);
                } while (!bVar1);
LAB_0739f7b8:
                pVVar3 = x;
                Enumerator_object___Dispose
                          ((int)&uStack_50,_MI_Enumerator_CharacterController__Dispose__);
                if (pVVar3 == NULL) goto LAB_0739f834;
              }
              (*pVVar3->klass->vt_Fire)(pVVar3,pVVar3->klass->mi_Fire);
              goto LAB_0739f7e8;
            }
          }
        }
      }
    }
  }
LAB_0739f834:
  throw_null();
}
//@@ 0739f8b0 Wilson.Objects.Weapons.HeartseekerBowWeapon$$OnBulletOverlapsEnemy
bool HeartseekerBowWeapon__OnBulletOverlapsEnemy
               (HeartseekerBowWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  a3 = first;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_0739f95c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739f95c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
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
              goto LAB_0739f9e0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739f9e0:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          HeartseekerBowWeapon__DealArrowDamage(self,target,false,a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739fce0 Wilson.Objects.Weapons.HeartseekerBowWeapon$$OnHeavyArrowOverlapsEnemy
bool HeartseekerBowWeapon__OnHeavyArrowOverlapsEnemy
               (HeartseekerBowWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  a3 = first;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_0739fd8c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739fd8c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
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
              goto LAB_0739fe10;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739fe10:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((uVar5 & 1) != 0) {
            return false;
          }
          HeartseekerBowWeapon__DealArrowDamage(self,target,true,a3);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739fe74 Wilson.Objects.Weapons.HeartseekerBowWeapon$$OnHeavyArrowOverlapsDestructible
bool HeartseekerBowWeapon__OnHeavyArrowOverlapsDestructible
               (HeartseekerBowWeapon *self,CallbackContext *context,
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
  float fVar12;
  if (second != NULL) {
    lVar6 = *(long *)second;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_0739ff34;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739ff34:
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
            goto LAB_0739ffac;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739ffac:
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
      if ((pUVar3 != NULL) &&
         (plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_IDamageable___),
         plVar4 != NULL)) {
        uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar5,*(undefined8 *)(*plVar4 + 0x3a0));
        if ((uVar7 & 1) != 0) {
          return false;
        }
        fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
        if (self->Owner != NULL) {
          fVar10 = CharacterController__PPowerFinal(self->Owner,NULL);
          if (self->_currentWeaponData != NULL) {
            fVar12 = self->_currentWeaponData->power;
            fVar11 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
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
                    goto LAB_073a00ac;
                  }
                  uVar7 = uVar7 - 1;
                  piVar8 = piVar8 + 4;
                } while (uVar7 != 0);
              }
              puVar2 = (undefined8 *)func_0x036c1bd8(plVar5,_IDamageable_TypeInfo,0);
LAB_073a00ac:
              (*(code *)*puVar2)(fVar9 * fVar10 * fVar12 * fVar11,0,plVar5,0,iVar1,1,0,puVar2[1]);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0739fa44 Wilson.Objects.Weapons.HeartseekerBowWeapon$$DealArrowDamage
void HeartseekerBowWeapon__DealArrowDamage
               (HeartseekerBowWeapon *self,
               EnemyController *target,bool isHeavy,void *a3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CharacterController *pVVar5;
  UnityEngine_Transform *self_00;
  void *a2;
  WeaponData *pVVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 location;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  fVar7 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
  if (self->Owner == NULL)
  goto LAB_0739fcdc;
  fVar8 = CharacterController__PPowerFinal(self->Owner,NULL);
  if (self->_currentWeaponData == NULL)
  goto LAB_0739fcdc;
  fVar11 = self->_currentWeaponData->power;
  fVar9 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  fVar8 = fVar7 * fVar8 * fVar11 * fVar9;
  if (isHeavy) {
    if (target == NULL) goto LAB_0739fcdc;
    fVar8 = fVar8 * self->_heavyArrowDamageMultiplier;
    target->lastDamageTaken = fVar8;
    iVar3 = Weapon__get_VfxType((Weapon *)self,NULL);
    if (!isHeavy) goto LAB_0739fb64;
    pVVar6 = self->_heavyArrowData;
    if (pVVar6 == NULL) goto LAB_0739fcdc;
    fVar9 = 2.0;
    if ((pVVar6->knockback).hasValue != false) {
      fVar9 = (pVVar6->knockback).value;
    }
  }
  else {
    if (target == NULL) goto LAB_0739fcdc;
    target->lastDamageTaken = fVar8;
    iVar3 = Weapon__get_VfxType((Weapon *)self,NULL);
LAB_0739fb64:
    fVar9 = (float)(*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
  }
  if (self->_currentWeaponData == NULL)
  goto LAB_0739fcdc;
  iVar1 = self->_currentWeaponData->bulletType;
  iVar4 = Weapon__get_DamageType((Weapon *)self,NULL);
  (*target->klass->vt_GetDamaged)
            (fVar8,fVar9,target,iVar3,iVar1,1,iVar4,target->klass->mi_GetDamaged);
  Weapon__TrackDamage((Weapon *)self,target->lastDamageTaken,
                      NULL);
  if ((isHeavy) && (bVar2 = EnemyController__IsUnitDead(target,NULL), !bVar2)) {
    if (self->Owner == NULL)
    goto LAB_0739fcdc;
    fVar9 = self->_bleedDamageBase;
    fVar8 = CharacterController__PPowerFinal(self->Owner,NULL);
    pVVar5 = self->Owner;
    if (pVVar5 == NULL) goto LAB_0739fcdc;
    fVar10 = self->_bleedDurationBase;
    fVar11 = (float)(*pVVar5->klass->vt_PDuration)(pVVar5,pVVar5->klass->mi_PDuration);
    fVar10 = fVar10 * fVar11;
    fVar11 = self->_bleedDurationBase;
    if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BleedingStatusEffect__MakeData
              ((StatusEffectData *)auStack_70,fVar10,
               fVar9 * fVar8 * (fVar10 / fVar11),(Weapon *)self,
               NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_90._8_8_ = auStack_70._8_8_;
    auStack_90._0_8_ = auStack_70._0_8_;
    auStack_90._24_8_ = auStack_70._24_8_;
    auStack_90._16_8_ = auStack_70._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (target,self,(StatusEffectData *)auStack_90,NULL,
               false,NULL);
  }
  if (1.0 < fVar7) {
    self_00 = Component__get_transform((UnityEngine_Component *)target,NULL);
    if (self_00 == NULL) {
LAB_0739fcdc:
      throw_null();
    }
    location = Transform__get_position(self_00,NULL);
    HeartseekerBowWeapon__TrySpawnHealDrop(self,location,a2);
  }
  return;
}
//@@ 073a00f0 Wilson.Objects.Weapons.HeartseekerBowWeapon$$TrySpawnHealDrop
void HeartseekerBowWeapon__TrySpawnHealDrop
               (HeartseekerBowWeapon *self,UnityEngine_Vector3 location,
               void *a2)
{
  CharacterController *pVVar1;
  GameManager *self_00;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar2 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
  fVar4 = self->_spawnHpPickupOnCritChance;
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar1 != NULL) {
    fVar3 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (fVar4 * fVar3 <= fVar2) {
      return;
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      GameManager__MakePickup(self_00,location._0_8_,0x12,0,0.0,0,true,0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0739f0b4 Wilson.Objects.Weapons.HeartseekerBowWeapon$$UpdateCharge
void HeartseekerBowWeapon__UpdateCharge(HeartseekerBowWeapon *self,void *a1)
{
  int iVar1;
  UnityEngine_Object_c *pUVar2;
  bool bVar3;
  CharacterController *pVVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  void *a1_00;
  void *pvVar8;
  VampireSurvivors_UI_Player_CharacterBar *pVVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_38;
  pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar4 == NULL) goto LAB_0739f490;
  fVar12 = pVVar4->_walked;
  fVar11 = self->_chargeTime;
  fVar10 = PauseSystem__get_DeltaTimeMillis(NULL);
  if (fVar12 <= 0.0) {
    fVar11 = fVar11 + fVar10;
    self->_chargeTime = fVar11;
    if (self->_maxChargeTimeMS <= fVar11) {
      HeartseekerBowWeapon__SetFullyChargedState(self,a1_00);
    }
    else {
      HeartseekerBowWeapon__SetFastChargingState(self,a1_00);
    }
  }
  else {
    self->_chargeTime = fVar11 + fVar10 * self->_speedReductionFactor;
    HeartseekerBowWeapon__SetSlowChargingState(self,a1_00);
  }
  fVar10 = self->_chargeTime;
  fVar11 = self->_maxChargeTimeMS;
  pVVar9 = self->_chargeBar;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar8 = NULL;
  bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar9,NULL,NULL);
  if (bVar3) {
    pVVar9 = self->_chargeBar;
    if (pVVar9 == NULL) goto LAB_0739f490;
    (*pVVar9->klass->vt_set_FillAmount)(fVar10 / fVar11,pVVar9,pVVar9->klass->mi_set_FillAmount);
  }
  if (self->_maxChargeTimeMS <= self->_chargeTime) {
    pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    pUVar2 = Object_TypeInfo;
    if (pVVar4 == NULL) goto LAB_0739f490;
    if (pVVar4->_walked == 0.0) {
      fVar10 = self->_timeSinceFullyChargedWhilstMoving;
      if (fVar10 <= self->_fireHeavyGracePeriodS) {
        fVar11 = Time__get_deltaTime(NULL);
        self->_timeSinceFullyChargedWhilstMoving = fVar10 + fVar11;
      }
      else {
        pVVar9 = self->_chargeBar;
        self->_chargeTime = 0.0;
        if (*(int *)&pUVar2->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar9,NULL,NULL);
        if (bVar3) {
          pVVar9 = self->_chargeBar;
          if (pVVar9 == NULL) goto LAB_0739f490;
          (*pVVar9->klass->vt_set_FillAmount)(0,pVVar9,pVVar9->klass->mi_set_FillAmount);
        }
        if (self->_heavyAttackTimer != NULL) {
          Timer__Cancel(self->_heavyAttackTimer,NULL);
        }
        fVar10 = self->_delayBeforeFireHeavyMs;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_FireHeavyAttack__,NULL);
        pvVar8 = NULL;
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar10,self_00,NULL,false,false,NULL,
                            0,NULL);
        self->_heavyAttackTimer = pVVar5;
      }
    }
    else {
      self->_timeSinceFullyChargedWhilstMoving = 0.0;
    }
    if (self->Owner == NULL)
    goto LAB_0739f490;
    if (self->Owner->_characterType == 0x13f6) {
      HeartseekerBowWeapon__ChargeVfxSetActive(self,true,pvVar8);
    }
    if (self->_playedChargingSound == false) {
      pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar8,NULL);
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
      if (pvVar8 == NULL) goto LAB_0739f490;
      *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
      fVar10 = Random__get_value(NULL);
      iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)pvVar8 + 0x20) = (fVar10 + -0.5) * 600.0;
      if (iVar1 == 0) {
      }
      SoundManager__PlaySound
                (0x1fa6,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
      self->_playedChargingSound = true;
    }
  }
  if (self->Owner != NULL) {
    fVar10 = (self->_chargeVfxOffset).x;
    if (self->Owner->_isFlipped != false) {
      fVar10 = -fVar10;
    }
    if ((UnityEngine_Component *)self->_chargePFX != NULL) {
      fVar11 = (self->_chargeVfxOffset).y;
      pUVar6 = Component__get_transform((UnityEngine_Component *)self->_chargePFX,NULL);
      pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar7 != NULL) {
        UVar13 = Transform__get_position(pUVar7,NULL);
        if (pUVar6 != NULL) {
          value.y = UVar13.y + fVar11;
          value.x = UVar13.x + fVar10;
          value.z = UVar13.z + 0.0;
          Transform__set_position(pUVar6,value,NULL);
          if ((UnityEngine_Component *)self->_releasePFX != NULL) {
            pUVar6 = Component__get_transform
                               ((UnityEngine_Component *)self->_releasePFX,NULL);
            pUVar7 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar7 != NULL) {
              UVar13 = Transform__get_position(pUVar7,NULL);
              if (pUVar6 != NULL) {
                value_00.y = fVar11 + UVar13.y;
                value_00.x = fVar10 + UVar13.x;
                value_00.z = UVar13.z + 0.0;
                Transform__set_position(pUVar6,value_00,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0739f490:
  throw_null();
}
//@@ 073a028c Wilson.Objects.Weapons.HeartseekerBowWeapon$$SetSlowChargingState
void HeartseekerBowWeapon__SetSlowChargingState
               (HeartseekerBowWeapon *self,void *a1)
{
  if (self->_chargeBar != NULL) {
    CharacterBar__set_FillColour(self->_chargeBar,self->_chargeColor,NULL);
    if (self->_chargeBar != NULL) {
      CharacterBar__set_FillAlpha(self->_chargeBar,0.35,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073a0234 Wilson.Objects.Weapons.HeartseekerBowWeapon$$SetFastChargingState
void HeartseekerBowWeapon__SetFastChargingState
               (HeartseekerBowWeapon *self,void *a1)
{
  if (self->_chargeBar != NULL) {
    CharacterBar__set_FillColour(self->_chargeBar,self->_chargeColor,NULL);
    if (self->_chargeBar != NULL) {
      CharacterBar__set_FrameAlpha(self->_chargeBar,1.0,NULL);
      if (self->_chargeBar != NULL) {
        CharacterBar__set_FillAlpha(self->_chargeBar,1.0,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073a01dc Wilson.Objects.Weapons.HeartseekerBowWeapon$$SetFullyChargedState
void HeartseekerBowWeapon__SetFullyChargedState
               (HeartseekerBowWeapon *self,void *a1)
{
  if (self->_chargeBar != NULL) {
    CharacterBar__set_FillColour(self->_chargeBar,self->_readyColor,NULL);
    if (self->_chargeBar != NULL) {
      CharacterBar__set_FrameAlpha(self->_chargeBar,1.0,NULL);
      if (self->_chargeBar != NULL) {
        CharacterBar__set_FillAlpha(self->_chargeBar,1.0,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073a02d4 Wilson.Objects.Weapons.HeartseekerBowWeapon$$BumpCharge
void HeartseekerBowWeapon__BumpCharge
               (HeartseekerBowWeapon *self,float amount,void *a2)
{
  self->_chargeTime = self->_chargeTime + amount;
  return;
}
//@@ 073a02e4 Wilson.Objects.Weapons.HeartseekerBowWeapon$$Cleanup
void HeartseekerBowWeapon__Cleanup(HeartseekerBowWeapon *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_Player_CharacterBarsManager *pVVar2;
  UnityEngine_ParticleSystem *pUVar3;
  if (self->_heavyAttackTimer != NULL) {
    Timer__Cancel(self->_heavyAttackTimer,NULL);
  }
  if (self->Owner == NULL)
  goto LAB_073a042c;
  pVVar2 = self->Owner->_characterBars;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    if ((self->Owner == NULL) ||
       (pVVar2 = self->Owner->_characterBars,
       pVVar2 == NULL)) goto LAB_073a042c;
    CharacterBarsManager__RemoveBar(pVVar2,self->_chargeBar,NULL);
  }
  pUVar3 = self->_chargePFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    if (self->_chargePFX == NULL) goto LAB_073a042c;
    ParticleSystem__Stop(self->_chargePFX,NULL);
    if (self->_chargePFX == NULL) goto LAB_073a042c;
    ParticleSystem__Clear(self->_chargePFX,NULL);
  }
  pUVar3 = self->_releasePFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    if (self->_releasePFX != NULL) {
      ParticleSystem__Stop(self->_releasePFX,NULL);
      if (self->_releasePFX != NULL) {
        ParticleSystem__Clear(self->_releasePFX,NULL);
        goto LAB_073a0404;
      }
    }
LAB_073a042c:
    throw_null();
  }
LAB_073a0404:
  if (self->_chargeVfxFadeSequence != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_chargeVfxFadeSequence,false,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073a0430 Wilson.Objects.Weapons.HeartseekerBowWeapon$$.ctor
void HeartseekerBowWeapon___ctor(HeartseekerBowWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  System_String *pSVar3;
  UnityEngine_Color UVar4;
  pSVar3 = _STR__FF8C00_;
  self->_basicArrowYOffset = 0.22;
  self->_heavyArrowCollisionSize = 1.0;
  self->_basicArrowCollisionSize = 16.0;
  self->_basicArrowBaseScale = 1.0;
  self->_heavyArrowDamageMultiplier = 1.0;
  self->_spawnHpPickupOnCritChance = 0.5;
  self->_heavyArrowBaseScale = 1.0;
  self->_heavyArrowYOffset = 0.22;
  self->_delayBeforeFireHeavyMs = 60.0;
  self->_fireHeavyGracePeriodS = 0.5;
  self->_maxChargeTimeMS = 10000.0;
  self->_speedReductionFactor = 0.2;
  UVar4 = ColourHelper__HexToColor(pSVar3,NULL);
  pSVar3 = _STR__FFFF00_;
  (self->_chargeColor).r = UVar4.r;
  (self->_chargeColor).g = UVar4.g;
  (self->_chargeColor).b = UVar4.b;
  (self->_chargeColor).a = UVar4.a;
  UVar4 = ColourHelper__HexToColor(pSVar3,NULL);
  (self->_readyColor).r = UVar4.r;
  pVVar2 = Weapon_TypeInfo;
  (self->_readyColor).g = UVar4.g;
  (self->_readyColor).b = UVar4.b;
  (self->_readyColor).a = UVar4.a;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_bleedDamageBase = 2.0;
  self->_bleedDurationBase = 2.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b41cec Wilson.Objects.Weapons.WardingLanternWeapon$$get_ExplodeRadiusStart
float WardingLanternWeapon__get_ExplodeRadiusStart
                (WardingLanternWeapon *self,void *a1)
{
  return self->_explodeRadiusStart;
}
//@@ 07b41cf4 Wilson.Objects.Weapons.WardingLanternWeapon$$get_ExplodeRadiusEnd
float WardingLanternWeapon__get_ExplodeRadiusEnd
                (WardingLanternWeapon *self,void *a1)
{
  return self->_explodeRadiusEnd;
}
//@@ 07b41cfc Wilson.Objects.Weapons.WardingLanternWeapon$$get_ExplodeRadiusScaleDuration
float WardingLanternWeapon__get_ExplodeRadiusScaleDuration
                (WardingLanternWeapon *self,void *a1)
{
  return self->_explodeRadiusScaleDuration;
}
//@@ 07b41d04 Wilson.Objects.Weapons.WardingLanternWeapon$$get_ExplodeRadiusLingerDuration
float WardingLanternWeapon__get_ExplodeRadiusLingerDuration
                (WardingLanternWeapon *self,void *a1)
{
  return self->_explodeRadiusLingerDuration;
}
//@@ 07b41d0c Wilson.Objects.Weapons.WardingLanternWeapon$$get_RadiusSmallRetaliation
float WardingLanternWeapon__get_RadiusSmallRetaliation
                (WardingLanternWeapon *self,void *a1)
{
  return self->_radiusSmallRetaliation;
}
//@@ 07b41d14 Wilson.Objects.Weapons.WardingLanternWeapon$$get_ExplodeScale
float WardingLanternWeapon__get_ExplodeScale
                (WardingLanternWeapon *self,void *a1)
{
  return self->_explodeScale;
}
//@@ 07b41d1c Wilson.Objects.Weapons.WardingLanternWeapon$$InitWeapon
void WardingLanternWeapon__InitWeapon
               (WardingLanternWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  GM_c *pVVar1;
  bool bVar2;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar3;
  WeaponData *pVVar4;
  UnityEngine_Transform *pUVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar6;
  Array_VampireSurvivors_WardingLanternWard *pAVar7;
  Algorithm_CharacterADControl *pVVar8;
  List_void *pLVar9;
  uint wardIndex;
  Zenject_SignalBus *self_02;
  long lVar10;
  UnityEngine_Component *self_03;
  VampireSurvivors_WardingLanternFollow *pVVar11;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  if (self->_auraAnimator != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_auraAnimator,_STR__idle_,
               NULL);
    pVVar1 = GM_TypeInfo;
    self->_explosionType = 0x178f;
    pVVar6 = pVVar1->statics->Core;
    if ((((pVVar6 != NULL) &&
         (self_00 = pVVar6->_dataManager, self_00 != NULL)) &&
        (self_01 = DataManager__GetConvertedWeapons(self_00,NULL),
        self_01 != NULL)) &&
       (pvVar3 = Dictionary_Int32Enum__object___get_Item
                           (self_01,0x178f,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
       pvVar3 != NULL)) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_retaliationData = pVVar4;
      self_02 = self->_signalBus;
      pvVar3 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
      Action_GameplaySignals_CharacterLostShieldSignal____ctor
                (pvVar3,self,(int)_MI_UpdateWardsEvent__,NULL);
      if (self_02 != NULL) {
        SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
                  (self_02,pvVar3,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
        pLVar9 = self->_enqueuedExplosionAttempts;
        if (pLVar9 != NULL) {
          pAVar7 = self->_wards;
          pLVar9->_size = 0;
          pLVar9->_version = pLVar9->_version + 1;
          if (pAVar7 != NULL) {
            lVar10 = 0;
            do {
              wardIndex = (uint)lVar10;
              if (pAVar7->length <= (int)wardIndex) {
                if (self->Owner == NULL)
                break;
                bVar2 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
                pvVar3 = extraout_x1;
                if (bVar2) {
                  if (((self->Owner ==
                        NULL) ||
                      (pVVar8 = self->Owner->_deficiencyControl,
                      pVVar8 == NULL)) ||
                     (self_03 = *(UnityEngine_Component **)(pVVar8 + 0x20),
                     self_03 == NULL)) break;
                  pVVar11 = self->_auraFollow;
                  pUVar5 = Component__get_transform(self_03,NULL);
                  if (pVVar11 == NULL) break;
                  WardingLanternFollow__SetTarget
                            (pVVar11,pUVar5,(UnityEngine_Vector3)ZEXT812(0),NULL);
                  pVVar11 = self->_wardsFollow;
                  pUVar5 = Component__get_transform(self_03,NULL);
                  if (pVVar11 == NULL) break;
                  WardingLanternFollow__SetTarget
                            (pVVar11,pUVar5,(UnityEngine_Vector3)ZEXT812(0),NULL);
                  pvVar3 = extraout_x1_00;
                }
                pvVar3 = WardingLanternWeapon__DelayAFrame(self,pvVar3);
                MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar3,NULL);
                return;
              }
              if ((uint)pAVar7->length <= wardIndex) {
                throw_range();
              }
              if (pAVar7->items[lVar10] == NULL) break;
              WardingLanternWard__Init(pAVar7->items[lVar10],wardIndex,NULL);
              pAVar7 = self->_wards;
              lVar10 = lVar10 + 1;
            } while (pAVar7 != NULL);
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b41fa4 Wilson.Objects.Weapons.WardingLanternWeapon$$DelayAFrame
void * WardingLanternWeapon__DelayAFrame(WardingLanternWeapon *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651b07 & 1) == 0) {
    bRam0000000008651b07 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__DelayAFrame_d__41_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07b42038 Wilson.Objects.Weapons.WardingLanternWeapon$$Fire
void WardingLanternWeapon__Fire
               (WardingLanternWeapon *self,bool skipTriggers,void *a2)
{
  CharacterController *pVVar1;
  PlayerModifierStats *pVVar2;
  float fVar3;
  float fVar4;
  if (((self->Owner != NULL) &&
      (pVVar2 = self->Owner->_playerStats,
      pVVar2 != NULL)) &&
     (self->_currentWeaponData != NULL)) {
    fVar3 = *(float *)(pVVar2 + 0xac);
    if ((fVar3 < (float)self->_currentWeaponData->charges) && (fVar3 < (float)self->_maxCharges)) {
      *(float *)(pVVar2 + 0xac) = fVar3 + 1.0;
    }
    WardingLanternWeapon__UpdateWards(self,false,a2);
    fVar4 = self->_lastFiringInterval;
    fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    if (fVar4 != fVar3) {
      fVar3 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar3;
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
//@@ 07b42324 Wilson.Objects.Weapons.WardingLanternWeapon$$Cleanup
void WardingLanternWeapon__Cleanup(WardingLanternWeapon *self,void *a1)
{
  int length;
  uint uVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  void *self_00;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar4;
  List_void *pLVar5;
  UnityEngine_SpriteRenderer *x;
  Zenject_SignalBus *self_01;
  Array_VampireSurvivors_WardingLanternWard *pAVar6;
  long lVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  StatusEffect *pWStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  Weapon__Cleanup((Weapon *)self,NULL);
  x = self->_mainRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->_mainRenderer == NULL) goto LAB_07b425e8;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->_mainRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar3,NULL,NULL);
    if (bVar2) {
      if ((self->_mainRenderer == NULL) ||
         (pUVar3 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_mainRenderer,NULL),
         pUVar3 == NULL)) goto LAB_07b425e8;
      GameObject__SetActive(pUVar3,false,NULL);
    }
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (self_00,self,(int)_MI_UpdateWardsEvent__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    self->_auraVisible = false;
    self->_auraFadingIn = false;
    self->_auraFadingOut = false;
    if (self->_auraFollow != NULL) {
      WardingLanternFollow__ClearTarget(self->_auraFollow,NULL);
      if (self->_wardsFollow != NULL) {
        WardingLanternFollow__ClearTarget(self->_wardsFollow,NULL);
        pAVar6 = self->_wards;
        if (pAVar6 != NULL) {
          uVar1 = pAVar6->length;
          if (0 < (int)uVar1) {
            lVar7 = 0;
            do {
              if (uVar1 <= (uint)lVar7) {
                throw_range();
              }
              if (pAVar6->items[lVar7] == NULL)
              goto LAB_07b425e8;
              WardingLanternWard__Cleanup(pAVar6->items[lVar7],NULL);
              uVar1 = pAVar6->length;
              lVar7 = lVar7 + 1;
            } while ((int)lVar7 < (int)uVar1);
          }
          if (self->_activeStatusEffects != NULL) {
            List_object___GetEnumerator
                      (self->_activeStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_48,_MI_Enumerator_StatusEffect__MoveNext__),
                  bVar2) {
              if (pWStack_38 != NULL) {
                StatusEffect__ClearRemovalCallback(pWStack_38,NULL);
              }
            }
            Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_StatusEffect__Dispose__);
            pLVar4 = self->_activeStatusEffects;
            if (pLVar4 != NULL) {
              length = pLVar4->_size;
              pLVar4->_size = 0;
              pLVar4->_version = pLVar4->_version + 1;
              if (0 < length) {
                Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
              }
            }
            pLVar5 = self->_enqueuedExplosionAttempts;
            if (pLVar5 != NULL) {
              pLVar5->_size = 0;
              pLVar5->_version = pLVar5->_version + 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_07b425e8:
  throw_null();
}
//@@ 07b42644 Wilson.Objects.Weapons.WardingLanternWeapon$$InternalUpdate
void WardingLanternWeapon__InternalUpdate
               (WardingLanternWeapon *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *in_x4;
  char cVar2;
  BaseBody *pBVar3;
  List_void *pLVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_Vector2 UStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  UStack_40.x = 0.0;
  UStack_40.y = 0.0;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->_hasQueuedRetaliation != false) {
    if ((self->Owner == NULL) ||
       (pBVar3 = self->Owner->body, pBVar3 == NULL)) goto LAB_07b427b0;
    (*self->klass->vt_SpawnExplosionAt)
              ((pBVar3->_center).x,(pBVar3->_center).y,0x3f800000,self,0,1,
               self->klass->mi_SpawnExplosionAt);
    self->_hasQueuedRetaliation = false;
  }
  if (self->_enqueuedExplosionAttempts != NULL) {
    List_ValueTuple_Vector2__int____GetEnumerator
              (self->_enqueuedExplosionAttempts,_MI_List_ValueTuple_Vector2__int___GetEnumerator__);
    while (bVar1 = Enumerator_ValueTuple_Vector2__int____MoveNext
                             ((int)&uStack_50,_MI_Enumerator_ValueTuple_Vector2__int___MoveNext__),
          bVar1) {
      if ((int)uStack_38 == 0) {
        cVar2 = self->_resetChargeTimerOnShieldExplode;
      }
      else {
        cVar2 = '\0';
      }
      WardingLanternWeapon__TryFireShieldBurstExplosion
                (self,UStack_40,(int)uStack_38,(int)uStack_38 == 0,cVar2 != '\0',in_x4);
    }
    Enumerator_ValueTuple_Vector2__int____Dispose
              ((int)&uStack_50,_MI_Enumerator_ValueTuple_Vector2__int___Dispose__);
    pLVar4 = self->_enqueuedExplosionAttempts;
    if (pLVar4 != NULL) {
      pLVar4->_size = 0;
      pLVar4->_version = pLVar4->_version + 1;
      WardingLanternWeapon__UpdateDepth(self,a1_00);
      return;
    }
  }
LAB_07b427b0:
  throw_null();
}
//@@ 07b429ac Wilson.Objects.Weapons.WardingLanternWeapon$$UpdateDepth
void WardingLanternWeapon__UpdateDepth(WardingLanternWeapon *self,void *a1)
{
  uint uVar1;
  int iVar2;
  CharacterController *self_00;
  Array_VampireSurvivors_WardingLanternWard *pAVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  long lVar4;
  self_00 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (self_00 != NULL) {
    iVar2 = CharacterController__get_Depth(self_00,NULL);
    spriteRenderer = self->_mainRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar2 + 1,NULL);
    pAVar3 = self->_wards;
    if (pAVar3 != NULL) {
      uVar1 = pAVar3->length;
      if (0 < (int)uVar1) {
        lVar4 = 0;
        do {
          if (uVar1 <= (uint)lVar4) {
            throw_range();
          }
          if (pAVar3->items[lVar4] == NULL) goto LAB_07b42a80;
          WardingLanternWard__UpdateDepth(pAVar3->items[lVar4],iVar2 + 0x32,NULL);
          uVar1 = pAVar3->length;
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < (int)uVar1);
      }
      return;
    }
  }
LAB_07b42a80:
  throw_null();
}
//@@ 07b42a88 Wilson.Objects.Weapons.WardingLanternWeapon$$SetVisible
void WardingLanternWeapon__SetVisible
               (WardingLanternWeapon *self,bool visible,void *a2)
{
  uint uVar1;
  bool bVar2;
  Array_VampireSurvivors_WardingLanternWard *pAVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  long lVar4;
  self->_isVisible = visible;
  if (visible) {
    if (self->_wasActiveOnMadeInvisible != false) {
      spriteRenderer = self->_mainRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = true;
      goto LAB_07b42b38;
    }
  }
  else {
    if (self->_mainRenderer == NULL) goto LAB_07b42b98;
    bVar2 = Renderer__get_isVisible((UnityEngine_Renderer *)self->_mainRenderer,NULL);
    spriteRenderer = self->_mainRenderer;
    self->_wasActiveOnMadeInvisible = bVar2;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = false;
LAB_07b42b38:
    RenderingExtensions__SetVisible(spriteRenderer,bVar2,NULL);
  }
  pAVar3 = self->_wards;
  if (pAVar3 != NULL) {
    uVar1 = pAVar3->length;
    if (0 < (int)uVar1) {
      lVar4 = 0;
      do {
        if (uVar1 <= (uint)lVar4) {
          throw_range();
        }
        if (pAVar3->items[lVar4] == NULL) goto LAB_07b42b98;
        WardingLanternWard__SetVisible(pAVar3->items[lVar4],visible,NULL);
        uVar1 = pAVar3->length;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < (int)uVar1);
    }
    return;
  }
LAB_07b42b98:
  throw_null();
}
//@@ 07b42ba0 Wilson.Objects.Weapons.WardingLanternWeapon$$PAmount
float WardingLanternWeapon__PAmount(WardingLanternWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 07b42ba8 Wilson.Objects.Weapons.WardingLanternWeapon$$OnBulletOverlapsEnemy
bool WardingLanternWeapon__OnBulletOverlapsEnemy
               (WardingLanternWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  uint uVar1;
  bool bVar2;
  void *self_00;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  ArcadeSprite *self_01;
  long *plVar5;
  UnityEngine_Transform *self_02;
  StatusEffect *pWVar6;
  List_Wilson_Objects_StatusEffects_StatusEffect *self_03;
  CallbackContext *extraout_x1;
  long lVar7;
  ArcadeTransform *pAVar8;
  Array_void *pAVar9;
  Array_Wilson_Objects_StatusEffects_StatusEffect *pAVar10;
  ulong uVar11;
  int *piVar12;
  List_void *self_04;
  System_Action_T1__T2_ *self_05;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar17;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  if ((bRam0000000008651b0c & 1) == 0) {
    bRam0000000008651b0c = 1;
    context = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass48_0_TypeInfo,context);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (first != NULL) {
      lVar7 = *(long *)first;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_07b42cfc;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b42cfc:
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
      if ((pUVar4 != NULL) &&
         (self_01 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_EnemyController___),
         self_01 != NULL)) {
        if (*(char *)((long)&self_01[9].m_CachedPtr.m_value + 4) != '\0') {
          return false;
        }
        if (second != NULL) {
          lVar7 = *(long *)second;
          uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar3 = (undefined8 *)(lVar7 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                goto LAB_07b42da0;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b42da0:
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
          if ((pUVar4 != NULL) &&
             (plVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
             plVar5 != NULL)) {
            uVar11 = (**(code **)(*plVar5 + 0x398))(plVar5,self_01,*(undefined8 *)(*plVar5 + 0x3a0))
            ;
            if ((uVar11 & 1) == 0) {
              fVar13 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
              fVar14 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
              fVar15 = Weapon__get_RetaliationDamageMultiplier
                                 ((Weapon *)self,NULL);
              Weapon__DealDamageRetaliation
                        ((Weapon *)self,self_01,
                         fVar13 * fVar14 * fVar15,NULL);
            }
            *(int *)((long)self_00 + 0x18) = (int)plVar5[0xf];
            if (*(char *)((long)&self_01[9].m_CachedPtr.m_value + 4) == '\0') {
              if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
              }
              pWVar6 = StatusEffectHelper__GetExistingStatusEffect(self_01,8,self,NULL);
              self_05 = NULL;
              if (pWVar6 == NULL) {
                self_05 = (System_Action_T1__T2_ *)object_new(_Action_StatusEffect__bool__TypeInfo);
                Action_object__bool____ctor
                          (self_05,self_00,
                           (int)_MI___c__DisplayClass48_0__OnBulletOverlapsEnemy_b__0__,NULL)
                ;
              }
              fVar13 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
              fVar14 = (float)(*self->klass->vt_SecondaryPPower)
                                        (self,self->klass->mi_SecondaryPPower);
              fVar15 = self->_burningStatusMoveSpeedChange;
              if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
              }
              BurningStatusEffect__MakeData
                        ((StatusEffectData *)auStack_70,fVar13,fVar14,
                         fVar15,(Weapon *)self,NULL);
              auStack_90._8_8_ = CONCAT44(auStack_70._12_4_,auStack_70._8_4_);
              auStack_90._0_8_ = auStack_70._0_8_;
              auStack_90._24_8_ = auStack_70._24_8_;
              auStack_90._16_8_ = auStack_70._16_8_;
              if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
              }
              auStack_b0._8_8_ = auStack_90._8_8_;
              auStack_b0._0_8_ = auStack_90._0_8_;
              auStack_b0._24_8_ = auStack_90._24_8_;
              auStack_b0._16_8_ = auStack_90._16_8_;
              pWVar6 = StatusEffectHelper__AddOrUpdateStatusEffect
                                 (self_01,self,
                                  (StatusEffectData *)auStack_b0,
                                  self_05,false,NULL);
              if (pWVar6 == NULL) {
                return false;
              }
              if (self->_activeStatusEffects !=
                  NULL) {
                bVar2 = List_object___Contains
                                  (self->_activeStatusEffects,pWVar6,
                                   _MI_List_StatusEffect__Contains__);
                lVar7 = _MI_List_StatusEffect__Add__;
                if (bVar2) {
                  return false;
                }
                self_03 = self->_activeStatusEffects;
                if (self_03 != NULL) {
                  pAVar10 = self_03->_items;
                  self_03->_version = self_03->_version + 1;
                  if (pAVar10 != NULL) {
                    uVar1 = self_03->_size;
                    if ((uint)pAVar10->length <= uVar1) {
                      List_object___AddWithResize
                                (self_03,pWVar6,
                                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                      return false;
                    }
                    self_03->_size = uVar1 + 1;
                    pAVar10->items[(int)uVar1] = pWVar6;
                    return false;
                  }
                }
              }
            }
            else {
              if (self->_canExplodeOnImmediateKill == false) {
                return false;
              }
              self_04 = self->_enqueuedExplosionAttempts;
              self_02 = ArcadeSprite__get_CachedTrans(self_01,NULL);
              if (self_02 != NULL) {
                UVar16 = Transform__get_position(self_02,NULL);
                v = float2__op_Implicit(UVar16._0_8_,NULL);
                if (self_01->body != NULL) {
                  pAVar8 = self_01->body->_transform;
                  if (pAVar8 == NULL) goto LAB_07b430bc;
                  (pAVar8->position).x = v.x;
                  (pAVar8->position).y = v.y;
                }
                UVar17 = float2__op_Implicit(v,NULL);
                auStack_70._8_4_ = 0;
                auStack_70._0_4_ = 0;
                auStack_70._4_4_ = 0.0;
                UVar17.y = (float)((ulong)UVar17 >> 0x20);
                ValueTuple_Vector2__int____ctor
                          ((int)auStack_70,UVar17,*(int *)((long)self_00 + 0x18) + 1,
                           _MI_ValueTuple_Vector2__int___ctor__);
                if (self_04 != NULL) {
                  pAVar9 = self_04->_items;
                  self_04->_version = self_04->_version + 1;
                  if (pAVar9 != NULL) {
                    uVar1 = self_04->_size;
                    if ((uint)pAVar9->length <= uVar1) {
                      List_ValueTuple_Vector2__int____AddWithResize
                                (self_04,(int)auStack_70._0_8_,(void *)(ulong)(uint)auStack_70._8_4_
                                );
                      return false;
                    }
                    self_04->_size = uVar1 + 1;
                    *(undefined8 *)((long)pAVar9->items + (long)(int)uVar1 * 0xc) = auStack_70._0_8_
                    ;
                    *(undefined4 *)((long)pAVar9->items + (long)(int)uVar1 * 0xc + 8) =
                         auStack_70._8_4_;
                    return false;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b430bc:
  throw_null();
}
//@@ 07b430c8 Wilson.Objects.Weapons.WardingLanternWeapon$$OnSecondaryBulletOverlapsEnemy
bool WardingLanternWeapon__OnSecondaryBulletOverlapsEnemy
               (WardingLanternWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  WeaponData *pVVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07b43190;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b43190:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       plVar3 != NULL)) {
      if (*(char *)((long)plVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07b43214;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b43214:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar7 & 1) != 0) {
            return false;
          }
          if (self->Owner != NULL) {
            fVar9 = CharacterController__PPowerFinal(self->Owner,NULL);
            if (self->_retaliationData != NULL) {
              fVar11 = self->_retaliationData->power;
              fVar10 = Weapon__get_RetaliationDamageMultiplier
                                 ((Weapon *)self,NULL);
              pVVar6 = self->_retaliationData;
              fVar10 = fVar9 * fVar11 * fVar10;
              *(float *)((long)plVar3 + 0x26c) = fVar10;
              if (pVVar6 != NULL) {
                fVar9 = 5.0;
                if ((pVVar6->knockback).hasValue != false) {
                  fVar9 = (pVVar6->knockback).value;
                }
                (**(code **)(*plVar3 + 0x648))
                          (fVar10,fVar9,plVar3,pVVar6->hitVFX,pVVar6->bulletType,1,
                           pVVar6->damageType,*(undefined8 *)(*plVar3 + 0x650));
                Weapon__TrackDamage((Weapon *)self,
                                    *(float *)((long)plVar3 + 0x26c),NULL);
                if (self->_playerOptions != NULL) {
                  PlayerOptions__TrackRetaliatoryDamageWithCharacter
                            (self->_playerOptions,(Equipment *)self,fVar10,
                             NULL);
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
//@@ 07b4330c Wilson.Objects.Weapons.WardingLanternWeapon$$OnStatusEffectRemoved
void WardingLanternWeapon__OnStatusEffectRemoved
               (WardingLanternWeapon *self,
               StatusEffect *statusEffect,int chainReactionIndex,
               bool didEnemyDie,void *a4)
{
  uint uVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  Array_void *pAVar3;
  List_void *self_01;
  ArcadeSprite *self_02;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 item1;
  undefined8 uStack_40;
  uint uStack_38;
  if (self->_activeStatusEffects == NULL) {
LAB_07b434b0:
    throw_null();
  }
  List_object___Remove(self->_activeStatusEffects,statusEffect,_MI_List_StatusEffect__Remove__);
  if (didEnemyDie) {
    if (statusEffect == NULL) goto LAB_07b434b0;
    self_02 = (ArcadeSprite *)statusEffect->Target;
    if (self_02 != NULL) {
      if (((byte)EnemyController_TypeInfo->field_0x130 <= (byte)self_02->klass->field_0x130) &&
         (*(EnemyController_c **)
           (*(long *)&self_02->klass->field_0xc8 +
            (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) == EnemyController_TypeInfo
         )) {
        self_01 = self->_enqueuedExplosionAttempts;
        self_00 = ArcadeSprite__get_CachedTrans(self_02,NULL);
        if (self_00 != NULL) {
          UVar4 = Transform__get_position(self_00,NULL);
          v = float2__op_Implicit(UVar4._0_8_,NULL);
          if (self_02->body != NULL) {
            pAVar2 = self_02->body->_transform;
            if (pAVar2 == NULL) goto LAB_07b434b0;
            pAVar2->position = v;
          }
          item1 = float2__op_Implicit(v,NULL);
          uStack_38 = 0;
          uStack_40 = 0;
          ValueTuple_Vector2__int____ctor
                    ((int)&uStack_40,item1,chainReactionIndex + 1,
                     _MI_ValueTuple_Vector2__int___ctor__);
          if (self_01 != NULL) {
            pAVar3 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar3 != NULL) {
              uVar1 = self_01->_size;
              if (uVar1 < (uint)pAVar3->length) {
                self_01->_size = uVar1 + 1;
                *(undefined8 *)((long)pAVar3->items + (long)(int)uVar1 * 0xc) = uStack_40;
                *(uint *)((long)pAVar3->items + (long)(int)uVar1 * 0xc + 8) = uStack_38;
                return;
              }
              List_ValueTuple_Vector2__int____AddWithResize
                        (self_01,(int)uStack_40,(void *)(ulong)uStack_38);
              return;
            }
          }
        }
        goto LAB_07b434b0;
      }
    }
  }
  return;
}
//@@ 07b434b4 Wilson.Objects.Weapons.WardingLanternWeapon$$UpdateWardsEvent
void WardingLanternWeapon__UpdateWardsEvent
               (WardingLanternWeapon *self,int signal,void *a2)
{
  bool bVar1;
  void *a2_00;
  Algorithm_CharacterADControl *pVVar2;
  CharacterController *y;
  UnityEngine_Object *x;
  y = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality(a2,(UnityEngine_Object *)y,NULL);
  if (bVar1) {
LAB_07b43518:
    WardingLanternWeapon__UpdateWards(self,true,a2_00);
    return;
  }
  if (self->Owner != NULL) {
    bVar1 = CharacterController__get_IsProxyFollower(self->Owner,NULL);
    if (bVar1) {
      if ((self->Owner == NULL) ||
         (pVVar2 = self->Owner->_deficiencyControl,
         pVVar2 == NULL)) goto LAB_07b4358c;
      x = *(UnityEngine_Object **)(pVVar2 + 0x20);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2_00 = NULL;
      bVar1 = Object__op_Equality(x,a2,NULL);
      if (bVar1) goto LAB_07b43518;
    }
    return;
  }
LAB_07b4358c:
  throw_null();
}
//@@ 07b42130 Wilson.Objects.Weapons.WardingLanternWeapon$$UpdateWards
void WardingLanternWeapon__UpdateWards
               (WardingLanternWeapon *self,bool triggeredByDamage,void *a2)
{
  int iVar1;
  uint uVar2;
  CharacterController *pVVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  PlayerModifierStats *pVVar4;
  Array_VampireSurvivors_WardingLanternWard *pAVar5;
  Array_void *pAVar6;
  List_void *self_00;
  ulong uVar7;
  float fVar8;
  UnityEngine_Vector2 item1;
  undefined8 uStack_40;
  uint uStack_38;
  if (self->_mainRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_mainRenderer,true,NULL);
    if ((self->Owner != NULL) &&
       (pVVar4 = self->Owner->_playerStats,
       pVVar4 != NULL)) {
      fVar8 = *(float *)(pVVar4 + 0xac);
      pAVar5 = self->_wards;
      iVar1 = -0x80000000;
      if (fVar8 != INFINITY) {
        iVar1 = (int)fVar8;
      }
      if (pAVar5 != NULL) {
        uVar7 = 0;
        a1 = extraout_x1;
        do {
          uVar2 = pAVar5->length;
          if ((long)(int)uVar2 <= (long)uVar7) {
            if (iVar1 < 1) {
              WardingLanternWeapon__SetAuraVisualInactive(self,a1);
            }
            else {
              WardingLanternWeapon__SetAuraVisualActive(self,a1);
            }
            if (triggeredByDamage) {
              if (iVar1 == 0) {
                pVVar3 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self,NULL);
                if ((pVVar3 == NULL) ||
                   (pVVar3->body == NULL)) break;
                self_00 = self->_enqueuedExplosionAttempts;
                item1 = float2__op_Implicit(pVVar3->body->_center,NULL);
                uStack_38 = 0;
                uStack_40 = 0;
                ValueTuple_Vector2__int____ctor
                          ((int)&uStack_40,item1,0,_MI_ValueTuple_Vector2__int___ctor__);
                if (self_00 == NULL) break;
                pAVar6 = self_00->_items;
                self_00->_version = self_00->_version + 1;
                if (pAVar6 == NULL) break;
                uVar2 = self_00->_size;
                if (uVar2 < (uint)pAVar6->length) {
                  self_00->_size = uVar2 + 1;
                  *(undefined8 *)((long)pAVar6->items + (long)(int)uVar2 * 0xc) = uStack_40;
                  *(uint *)((long)pAVar6->items + (long)(int)uVar2 * 0xc + 8) = uStack_38;
                }
                else {
                  List_ValueTuple_Vector2__int____AddWithResize
                            (self_00,(int)uStack_40,(void *)(ulong)uStack_38);
                }
              }
              self->_hasQueuedRetaliation = 0 < iVar1;
            }
            return;
          }
          if ((long)(iVar1 + -1) < (long)uVar7) {
            if (uVar2 <= uVar7) {
LAB_07b42320:
              throw_range();
            }
            if (pAVar5->items[uVar7] == NULL) break;
            WardingLanternWard__SetWardInactive(pAVar5->items[uVar7],NULL);
            a1 = extraout_x1_00;
          }
          else {
            if (uVar2 <= uVar7) goto LAB_07b42320;
            if (pAVar5->items[uVar7] == NULL) break;
            WardingLanternWard__SetWardActive(pAVar5->items[uVar7],NULL);
            a1 = extraout_x1_01;
          }
          pAVar5 = self->_wards;
          uVar7 = uVar7 + 1;
        } while (pAVar5 != NULL);
      }
    }
  }
  throw_null();
}
//@@ 07b42808 Wilson.Objects.Weapons.WardingLanternWeapon$$TryFireShieldBurstExplosion
void WardingLanternWeapon__TryFireShieldBurstExplosion
               (WardingLanternWeapon *self,UnityEngine_Vector2 pos,
               int chainReactionIndex,bool force,bool resetTimer,void *a5)
{
  bool bVar1;
  CharacterController *pVVar2;
  WardingLanternExplosionProjectile *self_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 pos_00;
  if (!force) {
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) goto LAB_07b429a8;
    fVar6 = self->_chanceReductionPerChain;
    fVar7 = self->_baseExplosionChainChance;
    fVar3 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    fVar5 = self->_chanceLuckScaling;
    fVar4 = Random__Range(0.0,1.0,NULL);
    if ((fVar7 - fVar6 * (float)chainReactionIndex) * fVar3 * fVar5 < fVar4) {
      return;
    }
  }
  self_00 = (WardingLanternExplosionProjectile *)
            (*self->klass->vt_FireOneProjectile)
                      ((ulong)pos & 0xffffffff,pos.y,self,chainReactionIndex,0,0,
                       self->klass->mi_FireOneProjectile);
  if (self_00 == NULL) {
LAB_07b42908:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 <
        (byte)WardingLanternExplosionProjectile_TypeInfo->field_0x130) goto LAB_07b42908;
    if (*(WardingLanternExplosionProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)WardingLanternExplosionProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        WardingLanternExplosionProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if (self_00 == NULL) {
LAB_07b429a8:
      throw_null();
    }
    pos_00.z = 0.0;
    pos_00._0_8_ = pos;
    WardingLanternExplosionProjectile__SetExplosionPosition(self_00,pos_00,NULL);
  }
  if (!resetTimer) {
    return;
  }
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  return;
}
//@@ 07b43590 Wilson.Objects.Weapons.WardingLanternWeapon$$SetAuraVisualActive
void WardingLanternWeapon__SetAuraVisualActive
               (WardingLanternWeapon *self,void *a1)
{
  void *pvVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar2;
  if (self->_auraVisible == false) {
    self->_auraVisible = true;
    if ((self->_auraFadingOut != false) && (self->_fadeTween != NULL)) {
      TweenExtensions__Kill(self->_fadeTween,false,NULL);
    }
    self->_auraFadingOut = false;
    if (self->_auraFadingIn == false) {
      self->_auraFadingIn = true;
      if (self->_fadeTween != NULL) {
        TweenExtensions__Kill(self->_fadeTween,false,NULL);
      }
      pvVar1 = DOTweenModuleSprite__DOFade
                         (self->_mainRenderer,1.0,self->_auraFadeDuration,NULL);
      pvVar1 = TweenSettingsExtensions__SetEase_object_
                         (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_OnFadeInComplete__,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_
                         (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_fadeTween = pDVar2;
      return;
    }
  }
  return;
}
//@@ 07b436d4 Wilson.Objects.Weapons.WardingLanternWeapon$$SetAuraVisualInactive
void WardingLanternWeapon__SetAuraVisualInactive
               (WardingLanternWeapon *self,void *a1)
{
  void *pvVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar2;
  if (self->_auraVisible != false) {
    self->_auraVisible = false;
    if ((self->_auraFadingIn != false) && (self->_fadeTween != NULL)) {
      TweenExtensions__Kill(self->_fadeTween,false,NULL);
    }
    self->_auraFadingIn = false;
    if (self->_auraFadingOut == false) {
      self->_auraFadingOut = true;
      if (self->_fadeTween != NULL) {
        TweenExtensions__Kill(self->_fadeTween,false,NULL);
      }
      pvVar1 = DOTweenModuleSprite__DOFade
                         (self->_mainRenderer,1.0,self->_auraFadeDuration,NULL);
      pvVar1 = TweenSettingsExtensions__SetEase_object_
                         (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_OnFadeOutComplete__,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_
                         (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_fadeTween = pDVar2;
      return;
    }
  }
  return;
}
//@@ 07b43814 Wilson.Objects.Weapons.WardingLanternWeapon$$OnFadeInComplete
void WardingLanternWeapon__OnFadeInComplete
               (WardingLanternWeapon *self,void *a1)
{
  self->_auraFadingIn = false;
  return;
}
//@@ 07b4381c Wilson.Objects.Weapons.WardingLanternWeapon$$OnFadeOutComplete
void WardingLanternWeapon__OnFadeOutComplete
               (WardingLanternWeapon *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam0000000008651b14 & 1) == 0) {
    bRam0000000008651b14 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_mainRenderer;
  self->_auraFadingOut = false;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  return;
}
//@@ 07b43880 Wilson.Objects.Weapons.WardingLanternWeapon$$.ctor
void WardingLanternWeapon___ctor(WardingLanternWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_void *self_00;
  List_Wilson_Objects_StatusEffects_StatusEffect *self_01;
  void *extraout_x1;
  if ((bRam0000000008651b15 & 1) == 0) {
    bRam0000000008651b15 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_ValueTuple_Vector2__int___TypeInfo;
  self->_canExplodeOnImmediateKill = true;
  self->_resetChargeTimerOnShieldExplode = true;
  self->_explodeRadiusScaleDuration = 300.0;
  self->_explodeRadiusLingerDuration = 0.1;
  self->_chanceReductionPerChain = 0.25;
  self->_chanceLuckScaling = 1.0;
  self->_auraFadeDuration = 0.25;
  self->_baseExplosionChainChance = 0.75;
  self->_maxCharges = 3;
  self_00 = (List_void *)object_new(uVar1,a1);
  List_ValueTuple_Vector2__int_____ctor(self_00,_MI_List_ValueTuple_Vector2__int____ctor__);
  self->_enqueuedExplosionAttempts = self_00;
  self_01 = (List_Wilson_Objects_StatusEffects_StatusEffect *)
            object_new(_List_StatusEffect__TypeInfo);
  List_object____ctor(self_01,_MI_List_StatusEffect___ctor__);
  self->_activeStatusEffects = self_01;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0739a694 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_StartAcceleration
float CycloneSwordWeapon__get_StartAcceleration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_startAcceleration;
}
//@@ 0739a69c Wilson.Objects.Weapons.CycloneSwordWeapon$$get_FlippedAcceleration
float CycloneSwordWeapon__get_FlippedAcceleration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_flippedAcceleration;
}
//@@ 0739a6a4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_AccelIncreasePerProjectile
float CycloneSwordWeapon__get_AccelIncreasePerProjectile
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_accelIncreasePerProjectile;
}
//@@ 0739a6ac Wilson.Objects.Weapons.CycloneSwordWeapon$$get_AccelerationFlipDuration
float CycloneSwordWeapon__get_AccelerationFlipDuration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_accelerationFlipDuration;
}
//@@ 0739a6b4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_InwardProjectileMovementSpeed
float CycloneSwordWeapon__get_InwardProjectileMovementSpeed
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_inwardProjectileMovementSpeed;
}
//@@ 0739a6bc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MaxMagnetismStrength
float CycloneSwordWeapon__get_MaxMagnetismStrength
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_maxMagnetism;
}
//@@ 0739a6c4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MinMagnetismStrength
float CycloneSwordWeapon__get_MinMagnetismStrength
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_minMagnetism;
}
//@@ 0739a6cc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MaxStrengthMagnetismDistance
float CycloneSwordWeapon__get_MaxStrengthMagnetismDistance
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_maxPowerMagnetismDistance;
}
//@@ 0739a6d4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MinStrengthMagnetismDistance
float CycloneSwordWeapon__get_MinStrengthMagnetismDistance
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_minPowerMagnetismDistance;
}
//@@ 0739a6dc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_BonusAuraStatInfluence
float CycloneSwordWeapon__get_BonusAuraStatInfluence
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_bonusAuraStatInfluence;
}
//@@ 0739a6e4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_CollisionRadius
float CycloneSwordWeapon__get_CollisionRadius
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_collisionRadius;
}
//@@ 0739a6ec Wilson.Objects.Weapons.CycloneSwordWeapon$$get_SpawnYOffset
float CycloneSwordWeapon__get_SpawnYOffset(CycloneSwordWeapon *self,void *a1)
{
  return self->_spawnYOffset;
}
//@@ 0739a6f4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_BaseScale
float CycloneSwordWeapon__get_BaseScale(CycloneSwordWeapon *self,void *a1)
{
  return self->_projectileBaseScale;
}
//@@ 0739a6fc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_RotateSpinDuration
float CycloneSwordWeapon__get_RotateSpinDuration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_visualRotateSpinDuration;
}
//@@ 0739a704 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_FadeTimeOnDespawn
float CycloneSwordWeapon__get_FadeTimeOnDespawn
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_fadeTimeOnDespawnMs;
}
//@@ 0739a70c Wilson.Objects.Weapons.CycloneSwordWeapon$$get_CullOnLeaveScreen
bool CycloneSwordWeapon__get_CullOnLeaveScreen
               (CycloneSwordWeapon *self,void *a1)
{
  return self->_despawnOnLeaveScreen;
}
//@@ 0739a714 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnStart
void CycloneSwordWeapon__OnStart(CycloneSwordWeapon *self,void *a1)
{
  PhysicsGroup *object2;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  void *extraout_x1;
  PhaserScene *pPVar1;
  ArcadePhysics *pAVar2;
  Factory *self_02;
  BulletPool *object1;
  if ((bRam000000000864e311 & 1) == 0) {
    bRam000000000864e311 = 1;
    a1 = extraout_x1;
  }
  if (self->_playerCollisionAdded == false) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar1 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (((pPVar1 != NULL) &&
        (pAVar2 = pPVar1->physics, pAVar2 != NULL)) &&
       (self->_gameMan != NULL)) {
      self_02 = (Factory *)pAVar2->add;
      object1 = self->_projectilePool;
      object2 = GameManager__get_PlayerGroup(self->_gameMan,NULL);
      self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (self_00,self,(int)self->klass->mi_OnBulletOverlapsPlayer,NULL);
      if ((self_02 != NULL) &&
         (self_01 = Factory__overlap(self_02,object1,object2,self_00,NULL,
                                     NULL,NULL), self_01 != NULL
         )) {
        Collider__setName(self_01,_STR__CycloneSword_Player_,NULL);
        self->_playerCollisionAdded = true;
        goto LAB_0739a824;
      }
    }
    throw_null();
  }
LAB_0739a824:
  Weapon__OnStart((Weapon *)self,NULL);
  return;
}
//@@ 0739a840 Wilson.Objects.Weapons.CycloneSwordWeapon$$SetVisible
void CycloneSwordWeapon__SetVisible
               (CycloneSwordWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  CycloneSwordProjectile *self_00;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_0739a978:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_0739a978;
        self_00 = List_object___get_Item
                            (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__);
        if (self_00 == NULL) {
LAB_0739a908:
          self_00 = NULL;
        }
        else {
          if ((byte)self_00->klass->field_0x130 < (byte)CycloneSwordProjectile_TypeInfo->field_0x130
             ) goto LAB_0739a908;
          if (*(CycloneSwordProjectile_c **)
               (*(long *)&self_00->klass->field_0xc8 +
                (ulong)(byte)CycloneSwordProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              CycloneSwordProjectile_TypeInfo) {
            self_00 = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar2) {
          if (self_00 == NULL)
          goto LAB_0739a978;
          CycloneSwordProjectile__Expire(self_00,NULL);
        }
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}
//@@ 0739a97c Wilson.Objects.Weapons.CycloneSwordWeapon$$FireOneProjectile
Projectile *
CycloneSwordWeapon__FireOneProjectile
          (CycloneSwordWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 0739aa00 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnBulletOverlapsEnemy
bool CycloneSwordWeapon__OnBulletOverlapsEnemy
               (CycloneSwordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *target;
  long *plVar4;
  void *a1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_0739aacc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739aacc:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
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
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_0739ab50;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739ab50:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,target,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,target,self->klass->mi_DealDamage);
          bVar1 = CycloneSwordWeapon__CheckEffectChanceCustom(self,a1);
          if (!bVar1) {
            return false;
          }
          duration = self->_stunDurationMs;
          if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          StunnedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_50,duration,
                     NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_70._8_8_ = auStack_50._8_8_;
          auStack_70._0_8_ = auStack_50._0_8_;
          auStack_70._24_8_ = auStack_50._24_8_;
          auStack_70._16_8_ = auStack_50._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (target,self,(StatusEffectData *)auStack_70,
                     NULL,false,NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739ad58 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnBulletOverlapsPlayer
bool CycloneSwordWeapon__OnBulletOverlapsPlayer
               (CycloneSwordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  CycloneSwordWeapon *pWVar4;
  UnityEngine_Object *x;
  VoiceOfTheGodKingWeapon *self_00;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if ((bRam000000000864e314 & 1) == 0) {
    self = (CycloneSwordWeapon *)
    bRam000000000864e314 = 1;
  }
  if (first == NULL) goto LAB_0739afe4;
  lVar5 = *(long *)first;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_0739ae20;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739ae20:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
  self = NULL;
  if ((pUVar3 == NULL) ||
     (pWVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_CharacterController___),
     self = pWVar4, pWVar4 == NULL)) goto LAB_0739afe4;
  if (pWVar4[2].field_0xf != '\0') {
    return false;
  }
  if (second == NULL) goto LAB_0739afe4;
  lVar5 = *(long *)second;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_0739aea4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739aea4:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
  self = NULL;
  if (pUVar3 == NULL) goto LAB_0739afe4;
  x = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___);
  if (x == NULL) {
LAB_0739aee8:
    x = NULL;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)CycloneSwordProjectile_TypeInfo->field_0x130)
    goto LAB_0739aee8;
    if (*(CycloneSwordProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)CycloneSwordProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        CycloneSwordProjectile_TypeInfo) {
      x = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(x,NULL,NULL);
  if (bVar1) {
    self = (CycloneSwordWeapon *)&UNK_00000001;
    if (x == NULL) {
LAB_0739afe4:
      throw_null(self);
    }
    if ((x[0xb].field_0x8 != '\0') && (*(char *)((long)&x[0xb].m_CachedPtr.m_value + 4) == '\0')) {
      self = NULL;
      if ((CharacterWeaponsManager *)pWVar4->_targetTransform ==
          NULL) goto LAB_0739afe4;
      self_00 = (VoiceOfTheGodKingWeapon *)
                CharacterWeaponsManager__GetWeaponByType
                          ((CharacterWeaponsManager *)
                           pWVar4->_targetTransform,0x17ba,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if ((bVar1) && (self_00 != NULL)) {
        if (((byte)VoiceOfTheGodKingWeapon_TypeInfo->field_0x130 <=
             (byte)self_00->klass->field_0x130) &&
           (*(VoiceOfTheGodKingWeapon_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)VoiceOfTheGodKingWeapon_TypeInfo->field_0x130 * 8 + -8) ==
            VoiceOfTheGodKingWeapon_TypeInfo)) {
          VoiceOfTheGodKingWeapon__OnCaughtCycloneSword(self_00,NULL);
          *(undefined1 *)((long)&x[0xb].m_CachedPtr.m_value + 4) = 1;
        }
      }
    }
  }
  return false;
}
//@@ 0739ac38 Wilson.Objects.Weapons.CycloneSwordWeapon$$CheckEffectChanceCustom
bool CycloneSwordWeapon__CheckEffectChanceCustom
               (CycloneSwordWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar3 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    fVar3 = fVar3 + -1.0;
    fVar5 = self->_maxLuckInfluencePercent;
    bVar1 = true;
    if (((uint)ABS(fVar3) < 0x7f800001) && (bVar1 = false, !NAN(fVar5) && !NAN(fVar3))) {
      bVar1 = fVar5 < fVar3;
    }
    fVar4 = fVar5;
    if (!bVar1) {
      fVar4 = fVar3;
    }
    fVar5 = -fVar5;
    bVar1 = true;
    if (((uint)ABS(fVar4) < 0x7f800001) && (bVar1 = false, !NAN(fVar4) && !NAN(fVar5))) {
      bVar1 = fVar4 < fVar5;
    }
    if (!bVar1) {
      fVar5 = fVar4;
    }
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    fVar4 = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
    bVar1 = fVar3 < fVar4 + fVar5;
  }
  return bVar1;
}
//@@ 0739afe8 Wilson.Objects.Weapons.CycloneSwordWeapon$$.ctor
void CycloneSwordWeapon___ctor(CycloneSwordWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e316 & 1) == 0) {
    bRam000000000864e316 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_accelIncreasePerProjectile = 0.1;
  self->_accelerationFlipDuration = 1.0;
  self->_startAcceleration = 1.5;
  self->_flippedAcceleration = -2.0;
  self->_minMagnetism = 0.5;
  self->_maxPowerMagnetismDistance = 0.25;
  self->_inwardProjectileMovementSpeed = 1.0;
  self->_maxMagnetism = 3.0;
  self->_fadeTimeOnDespawnMs = 250.0;
  self->_spawnYOffset = 0.24;
  self->_visualRotateSpinDuration = 0.5;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_collisionRadius = 16.0;
  self->_projectileBaseScale = 0.75;
  self->_minPowerMagnetismDistance = 1.5;
  self->_bonusAuraStatInfluence = 0.5;
  self->_despawnOnLeaveScreen = true;
  self->_stunDurationMs = 3000.0;
  self->_maxLuckInfluencePercent = 0.1;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0741b0ec Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$Awake
void BannerOfApotheosisProjectile__Awake
               (BannerOfApotheosisProjectile *self,void *a1)
{
  UnityEngine_Renderer *self_00;
  UnityEngine_Material *pUVar1;
  UnityEngine_Color UVar2;
  Projectile__Awake((Projectile *)self,NULL);
  if (((UnityEngine_Component *)self->_auraPFX != NULL) &&
     (self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self->_auraPFX,_MI_GetComponent_Renderer___),
     self_00 != NULL)) {
    pUVar1 = Renderer__get_material(self_00,NULL);
    self->_auraPFXMaterial = pUVar1;
    if (self->_auraPFXMaterial != NULL) {
      UVar2 = Material__get_color(self->_auraPFXMaterial,NULL);
      (self->_auraPFXCachedColor).r = UVar2.r;
      (self->_auraPFXCachedColor).g = UVar2.g;
      (self->_auraPFXCachedColor).b = UVar2.b;
      (self->_auraPFXCachedColor).a = UVar2.a;
      return;
    }
  }
  throw_null();
}
//@@ 0741b188 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$InitProjectile
void BannerOfApotheosisProjectile__InitProjectile
               (BannerOfApotheosisProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  BannerOfApotheosisWeapon_c *pWVar3;
  Body_c *pBVar4;
  ArcadeTransform *self_00;
  void *self_01;
  UnityEngine_Transform *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar5;
  void *a1;
  void *a1_00;
  void *a1_01;
  BannerOfApotheosisWeapon *pWVar6;
  BaseBody *pBVar7;
  float fVar8;
  UnityEngine_Vector3 value;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = BannerOfApotheosisWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar2 = BannerOfApotheosisWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (BannerOfApotheosisWeapon *)weapon;
      if (*(BannerOfApotheosisWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          BannerOfApotheosisWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      weapon = NULL;
    }
    else if (*(BannerOfApotheosisWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  pBVar7 = self->body;
  self->_isCullable = false;
  if (pBVar7 != NULL) {
    pBVar7->_enable = false;
    self_00 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
    UpdateDesynced___ctor((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,NULL);
    pBVar4 = Body_TypeInfo;
    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar7->klass->field_0x130) &&
       (lVar1 = *(long *)&pBVar7->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
       *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
      pBVar7[1]._transform = self_00;
      if (*(Body_c **)(lVar1 + -8) != pBVar4) {
        pBVar7 = NULL;
      }
      BannerOfApotheosisProjectile__ResetVFX(self,a1);
      BannerOfApotheosisProjectile__PlayBannerAnim(self,a1_00);
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,NULL);
      if (index == 0) {
        fVar8 = 1.0;
      }
      else {
        fVar8 = 0.3;
      }
      uStack_58 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_58,fVar8,_MI_Nullable_float___ctor__);
      if (self_01 != NULL) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_58;
        fVar8 = Random__get_value(NULL);
        *(float *)((long)self_01 + 0x20) = (fVar8 + -0.5) * 600.0;
        self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_02 != NULL) {
          value = Transform__get_position(self_02,NULL);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0;
          pUStack_60 = NULL;
          Nullable_Vector3____ctor((Nullable_int)&NStack_68,value,_MI_Nullable_Vector3___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySound(0x1faa,self_01,0.0,10,0.0,NStack_68,pUStack_60,NULL);
          fVar8 = self->_auraDelay;
          self_03 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_03,self,(int)_MI__InitProjectile_b__34_0__,NULL);
          pVVar5 = TimerHelper__RegisterSecs
                             (fVar8,self_03,NULL,false,false,NULL
                              ,0,NULL);
          self->_activationTimer = pVVar5;
          BannerOfApotheosisProjectile__SyncCollider(self,a1_01);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0741ba20 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$ApplyPlayerStatusEffect
StatusEffect *
BannerOfApotheosisProjectile__ApplyPlayerStatusEffect
          (BannerOfApotheosisProjectile *self,void *a1)
{
  BannerOfApotheosisWeapon *pWVar1;
  CharacterController *target;
  StatusEffect *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->_lifetimeTimer == NULL) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = Timer__GetTimeRemaining(self->_lifetimeTimer,NULL);
  }
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    fVar5 = pWVar1->_hpPerSecond;
    fVar4 = (float)(*pWVar1->klass->vt_PPower)(pWVar1,pWVar1->klass->mi_PPower);
    if (self->_trueWeapon != NULL) {
      target = Equipment__get_OwnerPlayer
                         ((Equipment *)self->_trueWeapon,NULL);
      if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      HealingStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,fVar3 * 1000.0,
                 fVar3 * fVar5 * fVar4,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      pWVar2 = StatusEffectHelper__AddOrUpdateStatusEffect
                         (target,self,(StatusEffectData *)auStack_70,
                          NULL,false,NULL);
      return pWVar2;
    }
  }
  throw_null();
}
//@@ 0741bb58 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$ApplyEnemyStatusEffect
StatusEffect *
BannerOfApotheosisProjectile__ApplyEnemyStatusEffect
          (BannerOfApotheosisProjectile *self,
          EnemyController *enemyController,void *a2)
{
  StatusEffect *pWVar1;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (*(int *)&VulnerableStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  VulnerableStatusEffect__MakeData
            ((StatusEffectData *)auStack_50,-1.0,-2.0,0.5,NULL);
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_70._8_8_ = auStack_50._8_8_;
  auStack_70._0_8_ = auStack_50._0_8_;
  auStack_70._24_8_ = auStack_50._24_8_;
  auStack_70._16_8_ = auStack_50._16_8_;
  pWVar1 = StatusEffectHelper__AddOrUpdateStatusEffect
                     (enemyController,self,
                      (StatusEffectData *)auStack_70,NULL,false,
                      NULL);
  return pWVar1;
}
//@@ 0741bb40 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$GetTimeRemaining
float BannerOfApotheosisProjectile__GetTimeRemaining
                (BannerOfApotheosisProjectile *self,void *a1)
{
  float fVar1;
  if (self->_lifetimeTimer != NULL) {
    fVar1 = Timer__GetTimeRemaining(self->_lifetimeTimer,NULL);
    return fVar1;
  }
  return 0.0;
}
//@@ 0741bc1c Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$InternalUpdate
void BannerOfApotheosisProjectile__InternalUpdate
               (BannerOfApotheosisProjectile *self,void *a1)
{
  int depth;
  BannerOfApotheosisWeapon *pWVar1;
  void *a1_00;
  UnityEngine_Transform *component;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar2;
  float fVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    component = self->_auraTransform;
    fVar3 = pWVar1->auraScale;
    fVar2 = (float)(*pWVar1->klass->vt_PArea)(pWVar1,pWVar1->klass->mi_PArea);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetScale_object_
              (component,(fVar3 * fVar2) / 110.0,_MI_SetScale_Transform___);
    spriteRenderer = self->_bannerRenderer;
    depth = func_0x06ec0e78(0,self,0,0);
    RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
    BannerOfApotheosisProjectile__CheckStatusEffectsValid(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 0741bd0c Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$CheckStatusEffectsValid
void BannerOfApotheosisProjectile__CheckStatusEffectsValid
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  BannerOfApotheosisWeapon *self_00;
  CharacterController *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *in_x3;
  ArcadeTransform *pAVar7;
  ulong uVar8;
  EnemyController *enemy;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 UVar13;
  long lStack_78;
  lStack_78 = 0;
  if ((self->_trueWeapon != NULL) &&
     (pvVar3 = self->_trueWeapon->_enemyStatusEffects, pvVar3 != NULL)) {
    pvVar3 = Dictionary_object__object___get_Keys
                       (pvVar3,_MI_Dictionary_EnemyController__StatusEffect__get_Keys__);
    pvVar3 = Enumerable__ToArray_object_(pvVar3,_MI_ToArray_EnemyController___);
    if ((self->_trueWeapon != NULL) &&
       (pvVar4 = self->_trueWeapon->_enemyStatusEffects, pvVar4 != NULL)) {
      pvVar4 = Dictionary_object__object___get_Values
                         (pvVar4,_MI_Dictionary_EnemyController__StatusEffect__get_Values__);
      pvVar4 = Enumerable__ToArray_object_(pvVar4,_MI_ToArray_StatusEffect___);
      if ((self->_trueWeapon != NULL) &&
         (pvVar5 = self->_trueWeapon->_enemyStatusEffects, pvVar5 != NULL)) {
        uVar2 = Dictionary_object__object___get_Count
                          (pvVar5,_MI_Dictionary_EnemyController__StatusEffect__get_Count__);
        if (-1 < (int)(uVar2 - 1)) {
          if (pvVar3 == NULL) goto LAB_0741c0c4;
          uVar8 = (ulong)uVar2;
          do {
            uVar2 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar2;
            if (*(uint *)((long)pvVar3 + 0x18) <= uVar2) {
LAB_0741c0c8:
              throw_range();
            }
            enemy = *(EnemyController **)
                     ((long)pvVar3 + uVar8 * 8 + 0x20);
            if (enemy == NULL)
            goto LAB_0741c0c4;
            if (enemy->IsDead != false) {
              if (pvVar4 != NULL) {
                if (uVar2 < *(uint *)((long)pvVar4 + 0x18)) {
                  BannerOfApotheosisProjectile__RemoveEnemyStatusEffect
                            (self,enemy,
                             *(StatusEffect **)
                              ((long)pvVar4 + uVar8 * 8 + 0x20),in_x3);
                  return;
                }
                goto LAB_0741c0c8;
              }
              goto LAB_0741c0c4;
            }
            if ((self->_trueWeapon == NULL) ||
               (pvVar5 = self->_trueWeapon->_enemyStatusEffects, pvVar5 == NULL))
            goto LAB_0741c0c4;
            in_x3 = _MI_Dictionary_EnemyController__StatusEffect__TryGetValue__;
            bVar1 = Dictionary_object__object___TryGetValue
                              (pvVar5,enemy,&lStack_78,
                               _MI_Dictionary_EnemyController__StatusEffect__TryGetValue__);
            if (bVar1) {
              if (lStack_78 == 0) goto LAB_0741c0c4;
              if (*(BannerOfApotheosisProjectile **)(lStack_78 + 0x18) ==
                  self) {
                pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)enemy,NULL);
                if (pUVar6 == NULL) goto LAB_0741c0c4;
                UVar11 = Transform__get_position(pUVar6,NULL);
                UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
                if (enemy->body != NULL) {
                  pAVar7 = enemy->body->_transform;
                  if (pAVar7 == NULL) goto LAB_0741c0c4;
                  pAVar7->position = UVar12;
                }
                UVar13 = float2__op_Implicit(UVar12,NULL);
                if (self->_bannerTransform == NULL) goto LAB_0741c0c4;
                UVar11 = Transform__get_position(self->_bannerTransform,NULL);
                if (cRam000000000862f2a4 == '\0') {
                  cRam000000000862f2a4 = '\x01';
                }
                if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                }
                if (self->body == NULL) goto LAB_0741c0c4;
                fVar9 = UVar13.x - UVar11.x;
                fVar10 = UVar13.y - UVar11.y;
                if (self->body->_radius + 0.1 < SQRT(fVar9 * fVar9 + fVar10 * fVar10)) {
                  if (pvVar4 == NULL) goto LAB_0741c0c4;
                  if (*(uint *)((long)pvVar4 + 0x18) <= uVar2) goto LAB_0741c0c8;
                  BannerOfApotheosisProjectile__RemoveEnemyStatusEffect
                            (self,enemy,
                             *(StatusEffect **)
                              ((long)pvVar4 + uVar8 * 8 + 0x20),in_x3);
                }
              }
            }
          } while (0 < (int)uVar2);
        }
        self_00 = self->_trueWeapon;
        if (self_00 != NULL) {
          if ((self_00->_playerHealingEffect == NULL) ||
             (self_00->_playerHealingEffect->_isSetup == false)) {
            return;
          }
          self_01 = Equipment__get_OwnerPlayer
                              ((Equipment *)self_00,NULL);
          if ((self_01 != NULL) &&
             (pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
             pUVar6 != NULL)) {
            UVar11 = Transform__get_position(pUVar6,NULL);
            UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
            if (self_01->body != NULL) {
              pAVar7 = self_01->body->_transform;
              if (pAVar7 == NULL) goto LAB_0741c0c4;
              pAVar7->position = UVar12;
            }
            UVar13 = float2__op_Implicit(UVar12,NULL);
            if (self->_bannerTransform != NULL) {
              UVar11 = Transform__get_position(self->_bannerTransform,NULL);
              pvVar3 = extraout_x1;
              if (cRam000000000862f2a4 == '\0') {
                cRam000000000862f2a4 = '\x01';
                pvVar3 = extraout_x1_00;
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                pvVar3 = extraout_x1_01;
              }
              if (self->body != NULL) {
                fVar9 = UVar13.x - UVar11.x;
                fVar10 = UVar13.y - UVar11.y;
                if (SQRT(fVar9 * fVar9 + fVar10 * fVar10) <= self->body->_radius + 0.1) {
                  return;
                }
                BannerOfApotheosisProjectile__RemovePlayerHealingEffect(self,pvVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0741c0c4:
  throw_null();
}
//@@ 0741c0cc Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$RemoveEnemyStatusEffect
void BannerOfApotheosisProjectile__RemoveEnemyStatusEffect
               (BannerOfApotheosisProjectile *self,
               EnemyController *enemy,
               StatusEffect *statusEffect,void *a3)
{
  int statusEffectType;
  IStatusEffectEmitter *effectSource;
  if (statusEffect != NULL) {
    if ((BannerOfApotheosisProjectile *)statusEffect->EffectSource !=
        self) {
      return;
    }
    if (self->_trueWeapon != NULL) {
      BannerOfApotheosisWeapon__TryRemoveEnemyAsEffected
                (self->_trueWeapon,(Projectile *)self,enemy,
                 NULL);
      statusEffectType =
           (*statusEffect->klass->vt_get_EffectType)
                     (statusEffect,statusEffect->klass->mi_get_EffectType);
      effectSource = statusEffect->EffectSource;
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType
                (enemy,statusEffectType,effectSource,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0741c194 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$RemovePlayerHealingEffect
void BannerOfApotheosisProjectile__RemovePlayerHealingEffect
               (BannerOfApotheosisProjectile *self,void *a1)
{
  int statusEffectType;
  BannerOfApotheosisWeapon *pWVar1;
  CharacterController *pVVar2;
  StatusEffect *pWVar3;
  IStatusEffectEmitter *effectSource;
  pWVar1 = self->_trueWeapon;
  if (pWVar1 != NULL) {
    if (pWVar1->_playerHealingEffect == NULL) {
      return;
    }
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)pWVar1,NULL);
    if (pVVar2 != NULL) {
      pWVar1 = self->_trueWeapon;
      pVVar2->_ignoreNegativeStatusEffects = false;
      if (pWVar1 != NULL) {
        pVVar2 = Equipment__get_OwnerPlayer
                           ((Equipment *)pWVar1,NULL);
        if ((self->_trueWeapon != NULL) &&
           (pWVar3 = self->_trueWeapon->_playerHealingEffect,
           pWVar3 != NULL)) {
          statusEffectType =
               (*pWVar3->klass->vt_get_EffectType)(pWVar3,pWVar3->klass->mi_get_EffectType);
          if ((self->_trueWeapon != NULL) &&
             (pWVar3 = self->_trueWeapon->_playerHealingEffect,
             pWVar3 != NULL)) {
            effectSource = pWVar3->EffectSource;
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            StatusEffectHelper__RemoveAllStatusEffectsOfType
                      (pVVar2,statusEffectType,effectSource,NULL);
            if (self->_trueWeapon != NULL) {
              BannerOfApotheosisWeapon__TryClearHealingEffect
                        (self->_trueWeapon,(Projectile *)self,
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
//@@ 0741b938 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$SyncCollider
void BannerOfApotheosisProjectile__SyncCollider
               (BannerOfApotheosisProjectile *self,void *a1)
{
  Weapon *pVVar1;
  BaseBody *pBVar2;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  if ((self->_trueWeapon != NULL) &&
     (pVVar1 = self->_weapon, pVVar1 != NULL)) {
    fVar7 = self->_trueWeapon->auraScale;
    fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    pBVar2 = self->body;
    if (pBVar2 != NULL) {
      fVar7 = fVar7 * fVar4;
      (*pBVar2->klass->vt_setCircle)(fVar7,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      pBVar2 = self->body;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        UVar8 = Transform__get_position(pUVar3,NULL);
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar3 != NULL) {
          UVar9 = Transform__get_position(pUVar3,NULL);
          if (pBVar2 != NULL) {
            fVar7 = fVar7 / 100.0;
            (pBVar2->_position).x = UVar8.x - fVar7;
            (pBVar2->_position).y = UVar9.y - fVar7;
            pBVar2 = self->body;
            if (pBVar2 != NULL) {
              UVar5 = pBVar2->_position;
              UVar6.x = UVar5.x + (pBVar2->_halfSize).x;
              UVar6.y = UVar5.y + (pBVar2->_halfSize).y;
              pBVar2->MinX = UVar5.x;
              pBVar2->MinY = UVar5.y;
              pBVar2->MaxX = UVar5.x + (pBVar2->_size).x;
              pBVar2->MaxY = UVar5.y + (pBVar2->_size).y;
              pBVar2->_center = UVar6;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0741c290 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$EnableAura
void BannerOfApotheosisProjectile__EnableAura
               (BannerOfApotheosisProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = true;
    return;
  }
  throw_null();
}
//@@ 0741c2ac Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$DisableAura
void BannerOfApotheosisProjectile__DisableAura
               (BannerOfApotheosisProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 0741c2c4 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$Despawn
void BannerOfApotheosisProjectile__Despawn
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  UnityEngine_ParticleSystem *pUVar3;
  if ((bRam000000000864e79d & 1) == 0) {
    bRam000000000864e79d = 1;
    a1 = extraout_x1;
  }
  BannerOfApotheosisProjectile__RemoveAllEffects(self,a1);
  pDVar2 = self->_bannerOffsetTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_bannerScaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_bannerFadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_groundCrackFadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_auraScaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_auraFadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_auraPFXFadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pUVar3 = self->_auraPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    if (self->_auraPFX == NULL) goto LAB_0741c4a0;
    ParticleSystem__Clear(self->_auraPFX,NULL);
    if (self->_auraPFX == NULL) goto LAB_0741c4a0;
    ParticleSystem__Stop(self->_auraPFX,true,NULL);
  }
  pUVar3 = self->_bannerImpactPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    if (self->_bannerImpactPFX != NULL) {
      ParticleSystem__Clear(self->_bannerImpactPFX,NULL);
      if (self->_bannerImpactPFX != NULL) {
        ParticleSystem__Stop(self->_bannerImpactPFX,true,NULL);
        goto LAB_0741c45c;
      }
    }
LAB_0741c4a0:
    throw_null();
  }
LAB_0741c45c:
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  if (self->_activationTimer != NULL) {
    Timer__Cancel(self->_activationTimer,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0741b4f4 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$ResetVFX
void BannerOfApotheosisProjectile__ResetVFX
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_ParticleSystem *pUVar2;
  UnityEngine_Transform *component;
  if ((bRam000000000864e79e & 1) == 0) {
    bRam000000000864e79e = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_bannerRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  RenderingExtensions__SetAlpha(self->_auraRenderer,0.0,NULL);
  RenderingExtensions__SetAlpha(self->_groundCrackRenderer,0.0,NULL);
  RenderingExtensions__SetDepth(self->_groundCrackRenderer,-1000,NULL);
  pUVar2 = self->_auraPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->_auraPFX;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(pUVar2,-1000,NULL);
  }
  component = self->_bannerTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_(component,1.0,_MI_SetScale_Transform___);
  if (self->_auraPFXMaterial != NULL) {
    Material__set_color(self->_auraPFXMaterial,self->_auraPFXCachedColor,NULL);
    return;
  }
  throw_null();
}
//@@ 0741b648 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$PlayBannerAnim
void BannerOfApotheosisProjectile__PlayBannerAnim
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_Transform *self_00;
  UnityEngine_ParticleSystem *x;
  UnityEngine_Vector3 value;
  if ((bRam000000000864e79f & 1) == 0) {
    bRam000000000864e79f = 1;
    a1 = extraout_x1;
  }
  pUVar3 = self->_bannerSparksRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(pUVar3,true,NULL);
  pDVar2 = self->_bannerOffsetTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  self_00 = self->_bannerTransform;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  if (self_00 != NULL) {
    Transform__set_localPosition
              (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
    pDVar2 = ShortcutExtensions__DOLocalMove
                       (self->_bannerTransform,(UnityEngine_Vector3)ZEXT812(0x3f800000be666666),
                        self->_bannerIntroDuration,false,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pDVar2,self->_bannerOffsetCurve,_MI_SetEase_Tween___);
    self->_bannerOffsetTween = pDVar2;
    pDVar2 = self->_bannerScaleTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    if (self->_bannerTransform != NULL) {
      value.z = 1.0;
      value.x = 1.0;
      value.y = 0.0;
      Transform__set_localScale(self->_bannerTransform,value,NULL);
      pDVar2 = ShortcutExtensions__DOScaleY
                         (self->_bannerTransform,1.0,self->_bannerIntroDuration,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pDVar2,self->_bannerScaleCurve,_MI_SetEase_Tween___);
      self->_bannerScaleTween = pDVar2;
      pDVar2 = self->_bannerFadeTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pUVar3 = self->_bannerRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(pUVar3,0.0,NULL);
      pDVar2 = DOTweenModuleSprite__DOFade
                         (self->_bannerRenderer,1.0,self->_bannerIntroDuration,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pDVar2,self->_bannerFadeCurve,_MI_SetEase_Tween___);
      self->_bannerFadeTween = pDVar2;
      pDVar2 = self->_groundCrackFadeTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pUVar3 = self->_groundCrackRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(pUVar3,0.0,NULL);
      pDVar2 = DOTweenModuleSprite__DOFade
                         (self->_groundCrackRenderer,1.0,self->_bannerIntroDuration,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pDVar2,self->_groundCrackFadeCurve,_MI_SetEase_Tween___);
      self->_groundCrackFadeTween = pDVar2;
      x = self->_bannerImpactPFX;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      if (self->_bannerImpactPFX != NULL) {
        ParticleSystem__Play(self->_bannerImpactPFX,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0741c5fc Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$PlayAuraAnim
void BannerOfApotheosisProjectile__PlayAuraAnim
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_ParticleSystem *x;
  pDVar2 = self->_auraScaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pUVar3 = self->_auraRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_(pUVar3,0.0,_MI_SetScale_SpriteRenderer___);
  if (self->_auraRenderer != NULL) {
    target = Component__get_transform((UnityEngine_Component *)self->_auraRenderer,NULL);
    pDVar2 = ShortcutExtensions__DOScale(target,1.0,self->_auraIntroDuration,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pDVar2,self->_auraScaleCurve,_MI_SetEase_Tween___);
    self->_auraScaleTween = pDVar2;
    pDVar2 = self->_auraFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pUVar3 = self->_auraRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(pUVar3,0.0,NULL);
    pDVar2 = DOTweenModuleSprite__DOFade
                       (self->_auraRenderer,1.0,self->_auraIntroDuration,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pDVar2,self->_auraFadeCurve,_MI_SetEase_Tween___);
    self->_auraFadeTween = pDVar2;
    x = self->_auraPFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_auraPFX != NULL) {
      ParticleSystem__Play(self->_auraPFX,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0741c4a4 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$RemoveAllEffects
void BannerOfApotheosisProjectile__RemoveAllEffects
               (BannerOfApotheosisProjectile *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  StatusEffect *statusEffect;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *in_x3;
  UnityEngine_Object *x;
  EnemyController *enemy;
  ulong uVar5;
  if ((self->_trueWeapon != NULL) &&
     (pvVar3 = self->_trueWeapon->_enemyStatusEffects, pvVar3 != NULL)) {
    pvVar3 = Dictionary_object__object___get_Keys
                       (pvVar3,_MI_Dictionary_EnemyController__StatusEffect__get_Keys__);
    pvVar3 = Enumerable__ToArray_object_(pvVar3,_MI_ToArray_EnemyController___);
    if (pvVar3 != NULL) {
      uVar1 = *(int *)((long)pvVar3 + 0x18) - 1;
      uVar5 = (ulong)uVar1;
      pvVar4 = extraout_x1;
      if (-1 < (int)uVar1) {
        do {
          if (*(uint *)((long)pvVar3 + 0x18) <= uVar5) {
LAB_0741c5f4:
            throw_range();
          }
          x = *(UnityEngine_Object **)((long)pvVar3 + uVar5 * 8 + 0x20);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality(x,NULL,NULL);
          pvVar4 = extraout_x1_00;
          if (!bVar2) {
            if (*(uint *)((long)pvVar3 + 0x18) <= uVar5) goto LAB_0741c5f4;
            enemy = *(EnemyController **)
                     ((long)pvVar3 + uVar5 * 8 + 0x20);
            if (enemy == NULL)
            goto LAB_0741c5f8;
            if (enemy->IsDead == false) {
              if ((self->_trueWeapon == NULL) ||
                 (pvVar4 = self->_trueWeapon->_enemyStatusEffects, pvVar4 == NULL))
              goto LAB_0741c5f8;
              statusEffect = Dictionary_object__object___get_Item
                                       (pvVar4,enemy,
                                        _MI_Dictionary_EnemyController__StatusEffect__get_Item__);
              BannerOfApotheosisProjectile__RemoveEnemyStatusEffect(self,enemy,statusEffect,in_x3);
              pvVar4 = extraout_x1_01;
            }
          }
          bVar2 = 0 < (long)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar2);
      }
      BannerOfApotheosisProjectile__RemovePlayerHealingEffect(self,pvVar4);
      return;
    }
  }
LAB_0741c5f8:
  throw_null();
}
//@@ 0741c7c8 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$Expire
void BannerOfApotheosisProjectile__Expire
               (BannerOfApotheosisProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_ParticleSystem *pUVar4;
  float duration;
  if ((bRam000000000864e7a2 & 1) == 0) {
    bRam000000000864e7a2 = 1;
    a1 = extraout_x1;
  }
  if (self->body != NULL) {
    self->body->_enable = false;
    BannerOfApotheosisProjectile__RemoveAllEffects(self,a1);
    pDVar2 = self->_bannerFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = DOTweenModuleSprite__DOFade(self->_bannerSparksRenderer,0.0,0.1,NULL);
    self->_bannerFadeTween = pDVar2;
    spriteRenderer = self->_bannerSparksRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
    pDVar2 = self->_bannerFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = DOTweenModuleSprite__DOFade(self->_bannerRenderer,0.0,0.5,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_bannerFadeTween = pDVar2;
    pDVar2 = self->_auraFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = DOTweenModuleSprite__DOFade(self->_auraRenderer,0.0,0.5,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_auraFadeTween = pDVar2;
    pDVar2 = self->_auraPFXFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = ShortcutExtensions__DOFade(self->_auraPFXMaterial,0.0,0.75,NULL);
    self->_auraPFXFadeTween = pDVar2;
    pDVar2 = self->_groundCrackFadeTween;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = DOTweenModuleSprite__DOFade(self->_groundCrackRenderer,0.0,0.5,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_groundCrackFadeTween = pDVar2;
    pUVar4 = self->_auraPFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (bVar1) {
      if (self->_auraPFX == NULL) goto LAB_0741caa8;
      ParticleSystem__Stop(self->_auraPFX,true,NULL);
    }
    pUVar4 = self->_bannerImpactPFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (bVar1) {
      if (self->_bannerImpactPFX == NULL) goto LAB_0741caa8;
      ParticleSystem__Stop(self->_bannerImpactPFX,true,NULL);
    }
    duration = self->_expireDurationMS;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__Expire_b__50_0__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_expireTimer = pVVar3;
    return;
  }
LAB_0741caa8:
  throw_null();
}
//@@ 0741caac Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$.ctor
void BannerOfApotheosisProjectile___ctor
               (BannerOfApotheosisProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e7a3 & 1) == 0) {
    bRam000000000864e7a3 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_expireDurationMS = 2000.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_bannerIntroDuration = 1.0;
  self->_auraIntroDuration = 1.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0741cb18 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$<InitProjectile>b__34_0
void BannerOfApotheosisProjectile___InitProjectile_b__34_0
               (BannerOfApotheosisProjectile *self,void *a1)
{
  Weapon *pVVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  float duration;
  if ((bRam000000000864e7a4 & 1) == 0) {
    bRam000000000864e7a4 = 1;
    a1 = extraout_x1;
  }
  if (self->body != NULL) {
    self->body->_enable = true;
    BannerOfApotheosisProjectile__PlayAuraAnim(self,a1);
    pVVar1 = self->_weapon;
    if (pVVar1 != NULL) {
      duration = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__InitProjectile_b__34_1__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (duration,self_00,NULL,false,false,NULL,
                          0,NULL);
      self->_lifetimeTimer = pVVar2;
      return;
    }
  }
  throw_null();
}
//@@ 0741cbf8 Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$<InitProjectile>b__34_1
void BannerOfApotheosisProjectile___InitProjectile_b__34_1
               (BannerOfApotheosisProjectile *self,void *a1)
{
  BannerOfApotheosisProjectile__Expire(self,a1);
  return;
}
//@@ 0741cbfc Wilson.Objects.Projectiles.BannerOfApotheosisProjectile$$<Expire>b__50_0
void BannerOfApotheosisProjectile___Expire_b__50_0
               (BannerOfApotheosisProjectile *self,void *a1)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 073a38fc Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_GrenadeThrowHeight
float VortexGrenadeWeapon__get_GrenadeThrowHeight
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_grenadeThrowHeight;
}
//@@ 073a3904 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_GrenadeThrowDurationMS
float VortexGrenadeWeapon__get_GrenadeThrowDurationMS
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_grenadeThrowDurationMS;
}
//@@ 073a390c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_grenadeLandDurationMS
float VortexGrenadeWeapon__get_grenadeLandDurationMS
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_grenadeLandDurationMS;
}
//@@ 073a3914 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_ThrowRange
float VortexGrenadeWeapon__get_ThrowRange(VortexGrenadeWeapon *self,void *a1)
{
  return self->_throwRange;
}
//@@ 073a391c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_MaxEnemies
float VortexGrenadeWeapon__get_MaxEnemies(VortexGrenadeWeapon *self,void *a1)
{
  return self->_maxEnemies;
}
//@@ 073a3924 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_DriftSpeed
float VortexGrenadeWeapon__get_DriftSpeed(VortexGrenadeWeapon *self,void *a1)
{
  return self->_driftSpeed;
}
//@@ 073a392c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_PullRadius
float VortexGrenadeWeapon__get_PullRadius(VortexGrenadeWeapon *self,void *a1)
{
  return self->_pullRadius;
}
//@@ 073a3934 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_StrengthRampDuration
float VortexGrenadeWeapon__get_StrengthRampDuration
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_strengthRampDuration;
}
//@@ 073a393c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_InwardsStrength
float VortexGrenadeWeapon__get_InwardsStrength
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_inwardsStrength;
}
//@@ 073a3944 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_SwirlStrength
float VortexGrenadeWeapon__get_SwirlStrength
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_swirlStrength;
}
//@@ 073a394c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_SpeedFactor
float VortexGrenadeWeapon__get_SpeedFactor
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_speedFactor;
}
//@@ 073a3954 Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_GrenadeDirectionRandomAngle
float VortexGrenadeWeapon__get_GrenadeDirectionRandomAngle
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_grenadeDirectionRandomAngle;
}
//@@ 073a395c Wilson.Objects.Weapons.VortexGrenadeWeapon$$get_DamageRadius
float VortexGrenadeWeapon__get_DamageRadius
                (VortexGrenadeWeapon *self,void *a1)
{
  return self->_damageRadius;
}
//@@ 073a3964 Wilson.Objects.Weapons.VortexGrenadeWeapon$$OnStart
void VortexGrenadeWeapon__OnStart(VortexGrenadeWeapon *self,void *a1)
{
  Weapon__OnStart((Weapon *)self,NULL);
  self->_explosionType = 0x13e4;
  return;
}
//@@ 073a3984 Wilson.Objects.Weapons.VortexGrenadeWeapon$$PAmount
float VortexGrenadeWeapon__PAmount(VortexGrenadeWeapon *self,void *a1)
{
  return 1.0;
}
//@@ 073a398c Wilson.Objects.Weapons.VortexGrenadeWeapon$$InitWeapon
void VortexGrenadeWeapon__InitWeapon
               (VortexGrenadeWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 073a39b4 Wilson.Objects.Weapons.VortexGrenadeWeapon$$SetVisible
void VortexGrenadeWeapon__SetVisible
               (VortexGrenadeWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  void *a1;
  void *extraout_x1;
  uint uVar3;
  a1 = (void *)(ulong)visible;
  if ((bRam000000000864e369 & 1) == 0) {
    bRam000000000864e369 = 1;
    a1 = extraout_x1;
  }
  self->_isVisible = visible;
  if (visible) {
    return;
  }
  VortexGrenadeWeapon__ExplodeAnyActiveVortex(self,a1);
  if (self->_spawnedProjectiles == NULL) {
LAB_073a3b68:
    throw_null();
  }
  iVar1 = self->_spawnedProjectiles->_size;
  if (0 < iVar1) {
    uVar3 = iVar1 + 1;
    do {
      if (self->_spawnedProjectiles == NULL)
      goto LAB_073a3b68;
      x = List_object___get_Item
                    (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(x,NULL,NULL);
      if (!bVar2) {
        if (x != NULL) {
          if ((byte)x->klass->field_0x130 <
              (byte)VortexGrenadeGrenadeProjectile_TypeInfo->field_0x130) {
            x = NULL;
          }
          else if (*(VortexGrenadeGrenadeProjectile_c **)
                    (*(long *)&x->klass->field_0xc8 +
                     (ulong)(byte)VortexGrenadeGrenadeProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                   VortexGrenadeGrenadeProjectile_TypeInfo) {
            x = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality(x,NULL,NULL);
        if (bVar2) {
          if (x == NULL) goto LAB_073a3b68;
          (**(code **)&x->klass[2].field_0xf8)(x,*(undefined8 *)&x->klass[2].field_0x100);
        }
      }
      uVar3 = uVar3 - 1;
    } while (1 < uVar3);
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__StopSound(0x1f46,NULL);
  return;
}
//@@ 073a3b6c Wilson.Objects.Weapons.VortexGrenadeWeapon$$ExplodeAnyActiveVortex
void VortexGrenadeWeapon__ExplodeAnyActiveVortex
               (VortexGrenadeWeapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  VortexGrenadeVortexProjectile *self_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VortexGrenadeVortexProjectile *pWStack_38;
  if ((bRam000000000864e36a & 1) == 0) {
    bRam000000000864e36a = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (self->_spawnedProjectiles == NULL) {
    throw_null(0,a1);
  }
  List_object___GetEnumerator(self->_spawnedProjectiles,_MI_List_Projectile__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Projectile__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Projectile__Dispose__);
      return;
    }
    if (pWStack_38 == NULL) {
LAB_073a3c58:
      self_00 = NULL;
    }
    else {
      if ((byte)pWStack_38->klass->field_0x130 <
          (byte)VortexGrenadeVortexProjectile_TypeInfo->field_0x130) goto LAB_073a3c58;
      self_00 = pWStack_38;
      if (*(VortexGrenadeVortexProjectile_c **)
           (*(long *)&pWStack_38->klass->field_0xc8 +
            (ulong)(byte)VortexGrenadeVortexProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          VortexGrenadeVortexProjectile_TypeInfo) {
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
      VortexGrenadeVortexProjectile__Expire(self_00,NULL);
    }
  } while( true );
}
//@@ 073a3d34 Wilson.Objects.Weapons.VortexGrenadeWeapon$$OnSecondaryBulletOverlapsEnemy
bool VortexGrenadeWeapon__OnSecondaryBulletOverlapsEnemy
               (VortexGrenadeWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *target;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if ((bRam000000000864e36b & 1) == 0) {
    self = (VortexGrenadeWeapon *)
    bRam000000000864e36b = 1;
  }
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_073a3de4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073a3de4:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    self = NULL;
    if (self_00 != NULL) {
      target = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
      self = NULL;
      if (target != NULL) {
        if (target->IsDead == false) {
          if (second != NULL) {
            if (*(byte *)(*(long *)second + 0x130) <
                (byte)VortexGrenadeVortexProjectile_TypeInfo->field_0x130) {
              second = NULL;
            }
            else if (*(VortexGrenadeVortexProjectile_c **)
                      (*(long *)(*(long *)second + 200) +
                       (ulong)(byte)VortexGrenadeVortexProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                     VortexGrenadeVortexProjectile_TypeInfo) {
              second = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality(second,NULL,NULL);
          if (bVar1) {
            self = (VortexGrenadeWeapon *)&UNK_00000001;
            if (second == NULL)
            goto LAB_073a3ea4;
            VortexGrenadeVortexProjectile__TryAddPulledEnemy(second,target,NULL);
          }
        }
        return false;
      }
    }
  }
LAB_073a3ea4:
  throw_null(self);
}
//@@ 073a3ea8 Wilson.Objects.Weapons.VortexGrenadeWeapon$$.ctor
void VortexGrenadeWeapon___ctor(VortexGrenadeWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e36c & 1) == 0) {
    bRam000000000864e36c = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_grenadeLandDurationMS = 1000.0;
  self->_grenadeThrowHeight = 1.5;
  self->_throwRange = 2.0;
  self->_grenadeThrowDurationMS = 750.0;
  self->_maxEnemies = 64.0;
  self->_pullRadius = 4.0;
  self->_grenadeDirectionRandomAngle = 20.0;
  self->_driftSpeed = 0.1;
  self->_strengthRampDuration = 0.5;
  self->_inwardsStrength = 1.5;
  self->_damageRadius = 0.5;
  self->_speedFactor = 0.5;
  self->_swirlStrength = 0.5;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c8110 Wilson.Objects.Weapons.ZangromThazWeapon$$get_DamageZoneWeaponData
WeaponData *
ZangromThazWeapon__get_DamageZoneWeaponData(ZangromThazWeapon *self,void *a1)
{
  return self->_damageZoneWeaponData;
}
//@@ 073c8118 Wilson.Objects.Weapons.ZangromThazWeapon$$get_ProjectilePoolSize
int ZangromThazWeapon__get_ProjectilePoolSize
              (ZangromThazWeapon *self,void *a1)
{
  return 10;
}
//@@ 073c8120 Wilson.Objects.Weapons.ZangromThazWeapon$$InitWeapon
void ZangromThazWeapon__InitWeapon
               (ZangromThazWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  ulong uVar1;
  WeaponData *pVVar2;
  BulletPool *pVVar3;
  GameManager *pVVar4;
  PhaserScene *pPVar5;
  ArcadePhysicsCallback *pAVar6;
  Collider *pCVar7;
  System_Action *self_00;
  TimerSystem_Timer *pVVar8;
  int iVar9;
  ArcadePhysics *pAVar10;
  Nullable_int NVar11;
  PhysicsManager *pVVar12;
  GM_static *pVVar13;
  Projectile *pVVar14;
  Factory *pFVar15;
  PhysicsGroup *pPVar16;
  void *object2;
  float duration;
  Newtonsoft_Json_Linq_JToken *pNStack_50;
  Newtonsoft_Json_Linq_JToken *pNStack_48;
  pNStack_50 = NULL;
  pNStack_48 = NULL;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  uVar1 = (*self->klass->vt_GetDataForLevel)
                    (self,&UNK_0000177d,0,&pNStack_48,0,self->klass->mi_GetDataForLevel);
  if ((uVar1 & 1) != 0) {
    if (pNStack_48 == NULL) goto LAB_073c8638;
    pVVar2 = JToken__ToObject_object_(pNStack_48,_MI_ToObject_WeaponData___);
    self->_headWeaponData = pVVar2;
  }
  uVar1 = (*self->klass->vt_GetDataForLevel)
                    (self,&UNK_0000177c,0,&pNStack_50,0,self->klass->mi_GetDataForLevel);
  if ((uVar1 & 1) != 0) {
    if (pNStack_50 == NULL) goto LAB_073c8638;
    pVVar2 = JToken__ToObject_object_(pNStack_50,_MI_ToObject_WeaponData___);
    self->_damageZoneWeaponData = pVVar2;
  }
  if (self->_headProjectilePool == NULL) {
    pVVar14 = self->_HeadProjectilePrefab;
    pVVar3 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar3,pVVar14,10,NULL);
    self->_headProjectilePool = pVVar3;
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((((pVVar4 == NULL) ||
         (pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 == NULL)) ||
        (pPVar5->physics == NULL)) ||
       (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 == NULL
       )) goto LAB_073c8638;
    pFVar15 = (Factory *)pPVar5->physics->add;
    pVVar3 = self->_headProjectilePool;
    pPVar16 = pVVar4->Enemies;
    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar6,self,(int)_MI_OnHeadOverlapEnemy__,NULL);
    if ((pFVar15 == NULL) ||
       (pCVar7 = Factory__overlap(pFVar15,pVVar3,pPVar16,pAVar6,NULL,
                                  NULL,NULL), pCVar7 == NULL))
    goto LAB_073c8638;
    Collider__setName(pCVar7,_STR__ZangromThaz_Enemies_,NULL);
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar5 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (((pPVar5 == NULL) ||
        (pAVar10 = pPVar5->physics, pAVar10 == NULL)) ||
       ((self->_gameMan == NULL ||
        (pVVar12 = self->_gameMan->_physicsManager,
        pVVar12 == NULL)))) goto LAB_073c8638;
    pFVar15 = (Factory *)pAVar10->add;
    pVVar3 = self->_headProjectilePool;
    object2 = *(void **)(pVVar12 + 0x60);
    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (pAVar6,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
    if ((pFVar15 == NULL) ||
       (pCVar7 = Factory__overlap(pFVar15,pVVar3,object2,pAVar6,NULL,
                                  NULL,NULL), pCVar7 == NULL))
    goto LAB_073c8638;
    Collider__setName(pCVar7,_STR__ZangromThaz_Destructibles_,NULL);
  }
  if (self->_damageZonePool == NULL) {
    if (self->_damageZoneWeaponData == NULL)
    goto LAB_073c8638;
    NVar11 = self->_damageZoneWeaponData->poolLimit;
    pVVar14 = self->_DamageZoneProjectilePrefab;
    iVar9 = 0x32;
    if (((ulong)NVar11 & 0xff) != 0) {
      iVar9 = NVar11.value;
    }
    pVVar3 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar3,pVVar14,iVar9,NULL);
    self->_damageZonePool = pVVar3;
    if ((self->_damageZoneWeaponData == NULL) ||
       (pVVar3 = self->_damageZonePool, pVVar3 == NULL))
    goto LAB_073c8638;
    NVar11 = self->_damageZoneWeaponData->poolLimit;
    pVVar13 = GM_TypeInfo->statics;
    iVar9 = 0x32;
    if (((ulong)NVar11 & 0xff) != 0) {
      iVar9 = NVar11.value;
    }
    pVVar3->UpperLimit = iVar9;
    pVVar4 = pVVar13->Core;
    pVVar3->IsUncapped = true;
    if ((((pVVar4 == NULL) ||
         (pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 == NULL)) ||
        (pPVar5->physics == NULL)) ||
       (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 == NULL
       )) goto LAB_073c8638;
    pFVar15 = (Factory *)pPVar5->physics->add;
    pVVar3 = self->_damageZonePool;
    pPVar16 = pVVar4->Enemies;
    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar6,self,(int)_MI_OnDamageZoneOverlapsEnemy__,NULL);
    if ((pFVar15 == NULL) ||
       (pCVar7 = Factory__overlap(pFVar15,pVVar3,pPVar16,pAVar6,NULL,
                                  NULL,NULL), pCVar7 == NULL))
    goto LAB_073c8638;
    Collider__setName(pCVar7,_STR__ZangromThaz_Enemies_,NULL);
  }
  pVVar2 = self->_damageZoneWeaponData;
  if (pVVar2 != NULL) {
    duration = 500.0;
    if ((pVVar2->hitBoxDelay).hasValue != false) {
      duration = (pVVar2->hitBoxDelay).value;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__InitWeapon_b__32_0__,NULL);
    pVVar8 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,true,false,NULL,0,
                        NULL);
    self->_hitboxTimer = pVVar8;
    return;
  }
LAB_073c8638:
  throw_null();
}
//@@ 073c863c Wilson.Objects.Weapons.ZangromThazWeapon$$SetVisible
void ZangromThazWeapon__SetVisible
               (ZangromThazWeapon *self,bool visible,void *a2)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  ZangromThazProjectile *pWVar4;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  ZangromThazProjectile *pWStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  ZangromThazProjectile *pWStack_40;
  uStack_50 = 0;
  puStack_48 = NULL;
  pWStack_40 = NULL;
  self->_isVisible = visible;
  if (!visible) {
    if ((self->_projectilePool != NULL) &&
       (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 != NULL))
    {
      if ((self->_projectilePool == NULL) ||
         (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 == NULL
         )) goto LAB_073c8928;
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if ((self->_projectilePool == NULL) ||
           (pvVar3 = self->_projectilePool->Text, pvVar3 == NULL)) goto LAB_073c8928;
        HashSet_object___GetEnumerator(pvVar3,_MI_HashSet_PhaserGameObject__GetEnumerator__);
        puStack_48 = puStack_60;
        uStack_50 = uStack_68;
        puStack_60 = &uStack_50;
        pWStack_40 = pWStack_58;
        uStack_68 = 0;
        while (bVar1 = Enumerator_object___MoveNext
                                 ((int)&uStack_50,_MI_Enumerator_PhaserGameObject__MoveNext__),
              bVar1) {
          if (pWStack_40 == NULL) {
LAB_073c87a0:
            pWVar4 = NULL;
          }
          else {
            if ((byte)((ZangromThazDamageZoneProjectile_c *)
                      pWStack_40->klass)->field_0x130 <
                (byte)ZangromThazProjectile_TypeInfo->field_0x130) goto LAB_073c87a0;
            pWVar4 = pWStack_40;
            if (*(ZangromThazProjectile_c **)
                 (*(long *)&((ZangromThazDamageZoneProjectile_c *)
                            pWStack_40->klass)->field_0xc8 +
                  (ulong)(byte)ZangromThazProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                ZangromThazProjectile_TypeInfo) {
              pWVar4 = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pWVar4,NULL,NULL);
          if (bVar1) {
            if (pWVar4 == NULL) {
              throw_null();
            }
            ZangromThazProjectile__Expire(pWVar4,NULL);
          }
        }
        Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_PhaserGameObject__Dispose__);
      }
    }
    if ((self->_damageZonePool != NULL) &&
       (pvVar3 = BulletPool__get_Spawned(self->_damageZonePool,NULL), pvVar3 != NULL))
    {
      if ((self->_damageZonePool == NULL) ||
         (pvVar3 = BulletPool__get_Spawned(self->_damageZonePool,NULL), pvVar3 == NULL
         )) {
LAB_073c8928:
        throw_null();
      }
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if ((self->_damageZonePool == NULL) ||
           (pvVar3 = self->_damageZonePool->Text, pvVar3 == NULL)) goto LAB_073c8928;
        HashSet_object___GetEnumerator(pvVar3,_MI_HashSet_PhaserGameObject__GetEnumerator__);
        puStack_48 = puStack_60;
        uStack_50 = uStack_68;
        puStack_60 = &uStack_50;
        pWStack_40 = pWStack_58;
        uStack_68 = 0;
        while (bVar1 = Enumerator_object___MoveNext
                                 ((int)&uStack_50,_MI_Enumerator_PhaserGameObject__MoveNext__),
              bVar1) {
          if (pWStack_40 == NULL) {
LAB_073c88cc:
            pWVar4 = NULL;
          }
          else {
            if ((byte)((ZangromThazDamageZoneProjectile_c *)
                      pWStack_40->klass)->field_0x130 <
                (byte)ZangromThazDamageZoneProjectile_TypeInfo->field_0x130) goto LAB_073c88cc;
            pWVar4 = pWStack_40;
            if (*(ZangromThazDamageZoneProjectile_c **)
                 (*(long *)&((ZangromThazDamageZoneProjectile_c *)
                            pWStack_40->klass)->field_0xc8 +
                  (ulong)(byte)ZangromThazDamageZoneProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                ZangromThazDamageZoneProjectile_TypeInfo) {
              pWVar4 = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pWVar4,NULL,NULL);
          if (bVar1) {
            if (pWVar4 == NULL) {
              throw_null();
            }
            ZangromThazDamageZoneProjectile__Expire
                      ((ZangromThazDamageZoneProjectile *)pWVar4,
                       NULL);
          }
        }
        func_0x035eb8e4(&uStack_68);
      }
    }
  }
  return;
}
//@@ 073c89f0 Wilson.Objects.Weapons.ZangromThazWeapon$$Fire
void ZangromThazWeapon__Fire
               (ZangromThazWeapon *self,bool skipTriggers,void *a2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *extraout_x1_01;
  int index;
  float fVar5;
  float fVar6;
  if ((self->_projectilePool != NULL) &&
     (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 != NULL)) {
    iVar1 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__);
    fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
    if ((float)iVar1 < fVar5) {
      fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      if ((self->_projectilePool == NULL) ||
         (pvVar3 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar3 == NULL
         )) goto LAB_073c8ca8;
      uVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      iVar1 = -0x80000000;
      if (fVar5 != INFINITY) {
        iVar1 = (int)fVar5;
      }
      ZangromThazWeapon__SpawnProjectile(self,0,a2);
      pvVar3 = extraout_x1;
      if (0 < (int)(iVar1 + ~uVar2)) {
        index = 1;
        do {
          fVar5 = (float)(*self->klass->vt_get_RepeatInterval)
                                   (self,self->klass->mi_get_RepeatInterval);
          if (fVar5 * (float)index <= 0.0) {
            ZangromThazWeapon__SpawnProjectile(self,index,a2);
            ZangromThazWeapon__SetProjectileIndexes(self,a1);
            pvVar3 = extraout_x1_01;
          }
          else {
            pvVar3 = (void *)object_new(___c__DisplayClass34_0_TypeInfo);
            Object___ctor(pvVar3,NULL);
            if (pvVar3 == NULL) goto LAB_073c8ca8;
            *(undefined8 *)((long)pvVar3 + 0x18) = self;
            *(int *)((long)pvVar3 + 0x10) = index;
            fVar5 = (float)(*self->klass->vt_get_RepeatInterval)
                                     (self,self->klass->mi_get_RepeatInterval);
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,pvVar3,(int)_MI___c__DisplayClass34_0__Fire_b__0__,NULL);
            a2 = NULL;
            pVVar4 = TimerHelper__RegisterMillis
                               (fVar5 * (float)index,self_00,NULL,false,false,
                                NULL,0,NULL);
            self->_lastShotTimer = pVVar4;
            pvVar3 = extraout_x1_00;
          }
          index = index + 1;
        } while (index <= (int)(iVar1 + ~uVar2));
      }
      ZangromThazWeapon__SetProjectileIndexes(self,pvVar3);
      fVar6 = self->_lastFiringInterval;
      fVar5 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar6 - fVar5)) {
        fVar5 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
        self->_lastFiringInterval = fVar5;
        (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
        return;
      }
    }
    return;
  }
LAB_073c8ca8:
  throw_null();
}
//@@ 073c90dc Wilson.Objects.Weapons.ZangromThazWeapon$$SpawnDamageZoneAt
void ZangromThazWeapon__SpawnDamageZoneAt
               (ZangromThazWeapon *self,UnityEngine_Vector2 position,
               float colliderRadius,void *a3)
{
  if (self->_damageZonePool != NULL) {
    BulletPool__SpawnAt(self->_damageZonePool,position,
                        (Weapon *)self,0,NULL);
    return;
  }
  throw_null();
}
//@@ 073c90fc Wilson.Objects.Weapons.ZangromThazWeapon$$GetHandleColliderRadius
float ZangromThazWeapon__GetHandleColliderRadius
                (ZangromThazWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->axeHandleBaseRadius;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return fVar2 * fVar1;
}
//@@ 073c9128 Wilson.Objects.Weapons.ZangromThazWeapon$$GetHeadColliderRadius
float ZangromThazWeapon__GetHeadColliderRadius
                (ZangromThazWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return self->axeHeadBaseRadius * fVar1 * 1.5;
}
//@@ 073c9158 Wilson.Objects.Weapons.ZangromThazWeapon$$GetMaxDamage
float ZangromThazWeapon__GetMaxDamage(ZangromThazWeapon *self,void *a1)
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
//@@ 073c91a8 Wilson.Objects.Weapons.ZangromThazWeapon$$Cleanup
void ZangromThazWeapon__Cleanup(ZangromThazWeapon *self,void *a1)
{
  Weapon__Cleanup((Weapon *)self,NULL);
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_hitEnemies != NULL) {
    HashSet_object___Clear(self->_hitEnemies,_MI_HashSet_EnemyController__Clear__);
  }
  if (self->_headProjectilePool != NULL) {
    BulletPool__Cleanup(self->_headProjectilePool,NULL);
    return;
  }
  return;
}
//@@ 073c922c Wilson.Objects.Weapons.ZangromThazWeapon$$OnBulletOverlapsEnemy
bool ZangromThazWeapon__OnBulletOverlapsEnemy
               (ZangromThazWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *other;
  ZangromThazProjectile *self_00;
  void *a1;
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
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073c92dc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c92dc:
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
              goto LAB_073c9360;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c9360:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (self_00 = GameObject__GetComponent_object_
                                (pUVar3,_MI_GetComponent_ZangromThazProjectile___),
           self_00 != NULL)) {
          uVar5 = (*self_00->klass->vt_HasAlreadyHitObject)
                            (self_00,other,self_00->klass->mi_HasAlreadyHitObject);
          if ((uVar5 & 1) != 0) {
            return false;
          }
          fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          fVar7 = fVar7 * fVar8;
          fVar8 = ZangromThazWeapon__GetMaxDamage(self,a1);
          bVar1 = ZangromThazProjectile__AddToIncrementalDamage(self_00,fVar7,fVar8,NULL);
          fVar8 = fVar7 * 0.01;
          if (!bVar1) {
            fVar8 = fVar7;
          }
          Weapon__DealDamage((Weapon *)self,other,fVar8,NULL
                            );
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073c942c Wilson.Objects.Weapons.ZangromThazWeapon$$HeadPower
float ZangromThazWeapon__HeadPower(ZangromThazWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_headWeaponData != NULL) {
      return fVar1 * self->_headWeaponData->power;
    }
  }
  throw_null();
}
//@@ 073c9460 Wilson.Objects.Weapons.ZangromThazWeapon$$DamageZonePower
float ZangromThazWeapon__DamageZonePower(ZangromThazWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_damageZoneWeaponData != NULL) {
      return fVar1 * self->_damageZoneWeaponData->power;
    }
  }
  throw_null();
}
//@@ 073c9494 Wilson.Objects.Weapons.ZangromThazWeapon$$OnDamageZoneOverlapsEnemy
bool ZangromThazWeapon__OnDamageZoneOverlapsEnemy
               (ZangromThazWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *other;
  void *a1;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_073c9574;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c9574:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (self_00 != NULL) {
      other = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)other,NULL,NULL)
      ;
      if (!bVar1) {
        if (other == NULL) goto LAB_073c96dc;
        if (other->IsDead == false) {
          if (self->_hitEnemies == NULL) goto LAB_073c96dc;
          bVar1 = HashSet_object___Contains
                            (self->_hitEnemies,other,_MI_HashSet_EnemyController__Contains__);
          if (!bVar1) {
            fVar6 = ZangromThazWeapon__DamageZonePower(self,a1);
            fVar7 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            Weapon__DealDamage((Weapon *)self,other,fVar6 * fVar7,
                               NULL);
            fVar6 = self->_damageZoneBurningTimeMS;
            fVar7 = self->_damageZoneDOTDamage;
            speedChange = self->_burningStatusMoveSpeedChange;
            if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            BurningStatusEffect__MakeData
                      ((StatusEffectData *)auStack_60,fVar6,fVar7,
                       speedChange,NULL,NULL);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_80._8_8_ = auStack_60._8_8_;
            auStack_80._0_8_ = auStack_60._0_8_;
            auStack_80._24_8_ = auStack_60._24_8_;
            auStack_80._16_8_ = auStack_60._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (other,self,(StatusEffectData *)auStack_80,
                       NULL,false,NULL);
            if (self->_hitEnemies == NULL) goto LAB_073c96dc;
            HashSet_object___Add(self->_hitEnemies,other,_MI_HashSet_EnemyController__Add__);
          }
        }
      }
      return false;
    }
  }
LAB_073c96dc:
  throw_null();
}
//@@ 073c96e0 Wilson.Objects.Weapons.ZangromThazWeapon$$OnHeadOverlapEnemy
bool ZangromThazWeapon__OnHeadOverlapEnemy
               (ZangromThazWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *other;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float speedChange;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_073c97bc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073c97bc:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if (pUVar3 != NULL) {
      other = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)other,NULL,NULL)
      ;
      if (bVar1) {
        return false;
      }
      if (other != NULL) {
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
                goto LAB_073c9870;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073c9870:
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
          if ((pUVar3 != NULL) &&
             (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
             plVar4 != NULL)) {
            auVar10 = (**(code **)(*plVar4 + 0x398))(plVar4,other,*(undefined8 *)(*plVar4 + 0x3a0));
            if ((auVar10._0_8_ & 1) != 0) {
              return false;
            }
            fVar8 = ZangromThazWeapon__HeadPower(self,auVar10._8_8_);
            fVar9 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
            Weapon__DealDamage((Weapon *)self,other,fVar8 * fVar9,
                               NULL);
            fVar8 = self->_headProjectileBurningTimeMS;
            fVar9 = self->_headProjectileDOTDamage;
            speedChange = self->_burningStatusMoveSpeedChange;
            if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            BurningStatusEffect__MakeData
                      ((StatusEffectData *)auStack_60,fVar8,fVar9,
                       speedChange,NULL,NULL);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_80._8_8_ = auStack_60._8_8_;
            auStack_80._0_8_ = auStack_60._0_8_;
            auStack_80._24_8_ = auStack_60._24_8_;
            auStack_80._16_8_ = auStack_60._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (other,self,(StatusEffectData *)auStack_80,
                       NULL,false,NULL);
            return false;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073c8cac Wilson.Objects.Weapons.ZangromThazWeapon$$SpawnProjectile
void ZangromThazWeapon__SpawnProjectile
               (ZangromThazWeapon *self,int index,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Projectile *x;
  Weapon *x_00;
  ArcadeTransform *pAVar3;
  BulletPool *pVVar4;
  CharacterController *pVVar5;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 UVar7;
  pVVar5 = self->Owner;
  if (pVVar5 == NULL) goto LAB_073c8f40;
  pVVar4 = self->_projectilePool;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL);
  if (pUVar2 == NULL) goto LAB_073c8f40;
  UVar6 = Transform__get_position(pUVar2,NULL);
  UVar7 = float2__op_Implicit(UVar6._0_8_,NULL);
  if (pVVar5->body != NULL) {
    pAVar3 = pVVar5->body->_transform;
    if (pAVar3 == NULL) goto LAB_073c8f40;
    pAVar3->position = UVar7;
  }
  if (pVVar4 == NULL) goto LAB_073c8f40;
  x = BulletPool__SpawnAt(pVVar4,UVar7,(Weapon *)self,index,
                          NULL);
  if (x == NULL) {
LAB_073c8d74:
    x = NULL;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)ZangromThazProjectile_TypeInfo->field_0x130)
    goto LAB_073c8d74;
    if (*(ZangromThazProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)ZangromThazProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        ZangromThazProjectile_TypeInfo) {
      x = NULL;
    }
  }
  pVVar5 = self->Owner;
  if (pVVar5 == NULL) goto LAB_073c8f40;
  pVVar4 = self->_headProjectilePool;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL);
  if (pUVar2 == NULL) goto LAB_073c8f40;
  UVar6 = Transform__get_position(pUVar2,NULL);
  UVar7 = float2__op_Implicit(UVar6._0_8_,NULL);
  if (pVVar5->body != NULL) {
    pAVar3 = pVVar5->body->_transform;
    if (pAVar3 == NULL) goto LAB_073c8f40;
    pAVar3->position = UVar7;
  }
  if (pVVar4 == NULL) goto LAB_073c8f40;
  x_00 = (Weapon *)
         BulletPool__SpawnAt(pVVar4,UVar7,(Weapon *)self,index,
                             NULL);
  if (x_00 == NULL) {
LAB_073c8e14:
    x_00 = NULL;
  }
  else {
    if ((byte)x_00->klass->field_0x130 < (byte)ZangromThazHeadProjectile_TypeInfo->field_0x130)
    goto LAB_073c8e14;
    if (*(ZangromThazHeadProjectile_c **)
         (*(long *)&x_00->klass->field_0xc8 +
          (ulong)(byte)ZangromThazHeadProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        ZangromThazHeadProjectile_TypeInfo) {
      x_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
    if (bVar1) {
      if (x_00 != NULL) {
        *(Projectile **)&x_00->_lastFiringInterval = x;
        if (x != NULL) {
          x[1]._weapon = x_00;
          return;
        }
      }
      goto LAB_073c8f40;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (x == NULL) goto LAB_073c8f40;
    (*x->klass->vt_Despawn)(x,x->klass->mi_Despawn);
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (x_00 != NULL) {
    (*x_00->klass->vt_ActiveProjectileCount)(x_00,x_00->klass->mi_ActiveProjectileCount);
    return;
  }
LAB_073c8f40:
  throw_null();
}
//@@ 073c8f4c Wilson.Objects.Weapons.ZangromThazWeapon$$SetProjectileIndexes
void ZangromThazWeapon__SetProjectileIndexes
               (ZangromThazWeapon *self,void *a1)
{
  void *pvVar1;
  if (((self->_projectilePool != NULL) &&
      (pvVar1 = BulletPool__get_Spawned(self->_projectilePool,NULL), pvVar1 != NULL))
     && (pvVar1 = Dictionary_int__object___get_Values
                            (pvVar1,_MI_Dictionary_int__GameObject__get_Values__),
        pvVar1 != NULL)) {
    func_0x07bc5af4(&MI_ValueCollection_int__GameObject__GetEnumerator__);
    return;
  }
  throw_null();
}
//@@ 073c9980 Wilson.Objects.Weapons.ZangromThazWeapon$$.ctor
void ZangromThazWeapon___ctor(ZangromThazWeapon *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  Weapon_c *pVVar3;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864e4a6 & 1) == 0) {
    bRam000000000864e4a6 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _HashSet_EnemyController__TypeInfo;
  self->_burningStatusMoveSpeedChange = 0.5;
  self->_damageZoneBurningTimeMS = 2000.0;
  self->_damageZoneDOTDamage = 1.0;
  self->_headProjectileBurningTimeMS = 2000.0;
  self->_headProjectileDOTDamage = 1.0;
  self->maxSwingAngle = 20.0;
  self->restingAngle = 30.0;
  self->scaleFactor = 1.0;
  self->speedOfPendulum = 3.0;
  self->MaxRageDamageBaseline = 10.0;
  (self->offsetRange).x = 0.5;
  self->maxClampedValue = 13.0;
  self->swingAccelaration = 0.99;
  (self->offsetRange).y = 0.7;
  self->axeHeadBaseRadius = 20.0;
  self->axeHandleBaseRadius = 20.0;
  self_00 = (void *)object_new(uVar2,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->_hitEnemies = self_00;
  pVVar3 = Weapon_TypeInfo;
  self->DamageZoneScale = 1.5;
  iVar1 = *(int *)&pVVar3->field_0xe4;
  self->DistanceBetweenDamageZones = 3.0;
  self->DamageZoneRadius = 15.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073c9a98 Wilson.Objects.Weapons.ZangromThazWeapon$$<InitWeapon>b__32_0
void ZangromThazWeapon___InitWeapon_b__32_0(ZangromThazWeapon *self,void *a1)
{
  if (self->_hitEnemies != NULL) {
    HashSet_object___Clear(self->_hitEnemies,_MI_HashSet_EnemyController__Clear__);
    return;
  }
  return;
}
//@@ 073b2cb4 Wilson.Objects.Weapons.LongFusilWeapon$$get_XShotOffset
float LongFusilWeapon__get_XShotOffset(LongFusilWeapon *self,void *a1)
{
  return self->_xOffset;
}
//@@ 073b2cbc Wilson.Objects.Weapons.LongFusilWeapon$$get_YShotOffset
float LongFusilWeapon__get_YShotOffset(LongFusilWeapon *self,void *a1)
{
  return self->_yOffset;
}
//@@ 073b2cc4 Wilson.Objects.Weapons.LongFusilWeapon$$get_UseFixedMuzzleRotation
bool LongFusilWeapon__get_UseFixedMuzzleRotation
               (LongFusilWeapon *self,void *a1)
{
  return self->_useFixedMuzzleRotation;
}
//@@ 073b2ccc Wilson.Objects.Weapons.LongFusilWeapon$$get_MuzzleRotation
float LongFusilWeapon__get_MuzzleRotation(LongFusilWeapon *self,void *a1)
{
  return self->_muzzleRotation;
}
//@@ 073b2cd4 Wilson.Objects.Weapons.LongFusilWeapon$$get_BaseColliderSize
float LongFusilWeapon__get_BaseColliderSize(LongFusilWeapon *self,void *a1)
{
  return self->_baseColliderSize;
}
//@@ 073b2cdc Wilson.Objects.Weapons.LongFusilWeapon$$get_ShotOriginPosition
UnityEngine_Vector2
LongFusilWeapon__get_ShotOriginPosition(LongFusilWeapon *self,void *a1)
{
  return self->_shotOriginPosition;
}
//@@ 073b2ce8 Wilson.Objects.Weapons.LongFusilWeapon$$InitWeapon
void LongFusilWeapon__InitWeapon
               (LongFusilWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *a1;
  void *a1_00;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x17b5;
  LongFusilWeapon__CreateTargetingReticle(self,a1);
  LongFusilWeapon__UpdateTargetingPositions(self,a1_00);
  return;
}
//@@ 073b31f8 Wilson.Objects.Weapons.LongFusilWeapon$$Fire
void LongFusilWeapon__Fire(LongFusilWeapon *self,bool skipTriggers,void *a2)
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
//@@ 073b3250 Wilson.Objects.Weapons.LongFusilWeapon$$CancelShotTimer
void LongFusilWeapon__CancelShotTimer(LongFusilWeapon *self,void *a1)
{
  if (self->_lastShotTimer != NULL) {
    Timer__Cancel(self->_lastShotTimer,NULL);
    return;
  }
  return;
}
//@@ 073b3264 Wilson.Objects.Weapons.LongFusilWeapon$$InternalUpdate
void LongFusilWeapon__InternalUpdate(LongFusilWeapon *self,void *a1)
{
  void *a1_00;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  if (self->IsProxied != false) {
    return;
  }
  LongFusilWeapon__UpdateTargetingPositions(self,a1_00);
  return;
}
//@@ 073b3290 Wilson.Objects.Weapons.LongFusilWeapon$$GetTargetingVector
UnityEngine_Vector2
LongFusilWeapon__GetTargetingVector(LongFusilWeapon *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  UVar1.x = (self->_targetingPosition).x - (self->_shotOriginPosition).x;
  UVar1.y = (self->_targetingPosition).y - (self->_shotOriginPosition).y;
  return UVar1;
}
//@@ 073b32a0 Wilson.Objects.Weapons.LongFusilWeapon$$SetVisible
void LongFusilWeapon__SetVisible(LongFusilWeapon *self,bool visible,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  Phaser_PhaserSprite *exists;
  exists = self->_targetingReticle;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar1) {
    if ((self->_targetingReticle == NULL) ||
       (self_00 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_targetingReticle,NULL),
       self_00 == NULL)) {
      throw_null();
    }
    GameObject__SetActive(self_00,visible,NULL);
  }
  self->_isVisible = visible;
  return;
}
//@@ 073b333c Wilson.Objects.Weapons.LongFusilWeapon$$Cleanup
void LongFusilWeapon__Cleanup(LongFusilWeapon *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  Phaser_PhaserSprite *exists;
  if ((bRam000000000864e3e8 & 1) == 0) {
    bRam000000000864e3e8 = 1;
    a1 = extraout_x1;
  }
  exists = self->_targetingReticle;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar1) {
    if ((self->_targetingReticle == NULL) ||
       (self_00 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_targetingReticle,NULL),
       self_00 == NULL)) {
      throw_null();
    }
    GameObject__SetActive(self_00,false,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 073b33cc Wilson.Objects.Weapons.LongFusilWeapon$$OnSecondaryBulletOverlapsEnemy
bool LongFusilWeapon__OnSecondaryBulletOverlapsEnemy
               (LongFusilWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int sfxType;
  SoundManager_c *pVVar1;
  bool bVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *x;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_38;
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_073b34bc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073b34bc:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
    if (pUVar4 != NULL) {
      x = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_EnemyController___);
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
          lVar6 = *(long *)second;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
                goto LAB_073b3570;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073b3570:
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
          if (((pUVar4 != NULL) &&
              (pvVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
              pvVar5 != NULL)) && (*(void **)((long)pvVar5 + 0xd0) != NULL)) {
            bVar2 = HashSet_object___Contains
                              (*(void **)((long)pvVar5 + 0xd0),x,_MI_HashSet_IDamageable__Contains__
                              );
            if (!bVar2) {
              sfxType = self->_ShieldImpactSFX;
              pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar5,NULL);
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              pVVar1 = SoundManager_TypeInfo;
              if (pvVar5 == NULL) goto LAB_073b3674;
              *(undefined8 *)((long)pvVar5 + 0x14) = uStack_38;
              *(undefined4 *)((long)pvVar5 + 0x1c) = 0x3f800000;
              if (*(int *)&pVVar1->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (sfxType,pvVar5,0.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
            }
            Weapon__OnSecondaryBulletOverlapsEnemy
                      ((Weapon *)self,context,second,first,
                       NULL);
            return false;
          }
        }
      }
    }
  }
LAB_073b3674:
  throw_null();
}
//@@ 073b2d14 Wilson.Objects.Weapons.LongFusilWeapon$$CreateTargetingReticle
void LongFusilWeapon__CreateTargetingReticle(LongFusilWeapon *self,void *a1)
{
  bool bVar1;
  int iVar2;
  Phaser_PhaserWorld *self_00;
  CharacterController *self_01;
  UnityEngine_GameObject *self_02;
  void *extraout_x1;
  Phaser_PhaserSprite *pVVar3;
  if ((bRam000000000864e3ea & 1) == 0) {
    bRam000000000864e3ea = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_targetingReticle;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar3,NULL);
  if (bVar1) {
    return;
  }
  self_00 = PhaserWorld__get_Instance(NULL);
  if (self_00 != NULL) {
    pVVar3 = PhaserWorld__AddPhaserSprite
                       (self_00,(UnityEngine_Vector2)0x0,_STR__AOS_VFX_,
                        _STR__VFX_LongFusil_Crosshair_,NULL);
    self->_targetingReticle = pVVar3;
    if (self->_targetingReticle != NULL) {
      PhaserSprite__setName(self->_targetingReticle,_STR__Long_Fusil_Reticle_,NULL);
      pVVar3 = self->_targetingReticle;
      self_01 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (self_01 != NULL) {
        iVar2 = CharacterController__get_Depth(self_01,NULL);
        if (pVVar3 != NULL) {
          PhaserSprite__setDepth(pVVar3,iVar2 + -1,NULL);
          if (self->_targetingReticle != NULL) {
            PhaserSprite__setScale
                      (self->_targetingReticle,self->_reticleScale,(Nullable_float)0x0,NULL);
            if (self->_targetingReticle != NULL) {
              PhaserSprite__setAlpha(self->_targetingReticle,self->_reticleAlpha,NULL);
              if ((self->_targetingReticle != NULL)
                 && (self_02 = Component__get_gameObject
                                         ((UnityEngine_Component *)self->_targetingReticle,
                                          NULL), self_02 != NULL)) {
                GameObject__SetActive(self_02,self->_reticleEnabled,NULL);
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
//@@ 073b2e84 Wilson.Objects.Weapons.LongFusilWeapon$$UpdateTargetingPositions
void LongFusilWeapon__UpdateTargetingPositions
               (LongFusilWeapon *self,void *a1)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  CharacterController *pVVar4;
  UnityEngine_GameObject *pUVar5;
  uint *puVar6;
  ArcadeTransform *pAVar7;
  float *pfVar8;
  Phaser_PhaserSprite *pVVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  Unity_Mathematics_float2 UVar16;
  ulong uStack_40;
  if (self->Owner != NULL) {
    fVar11 = self->_xOffset;
    if (self->Owner->_isFlipped != false) {
      fVar11 = -self->_xOffset;
    }
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar3 != NULL) {
      UVar14 = Transform__get_position(pUVar3,NULL);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        UVar15 = Transform__get_position(pUVar3,NULL);
        fVar10 = self->_yOffset;
        (self->_shotOriginPosition).x = fVar11 + UVar14.x;
        (self->_shotOriginPosition).y = UVar15.y + fVar10;
        pVVar4 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
        if (pVVar4 != NULL) {
          UVar12 = pVVar4->_lastMovementDirection;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar10 = UVar12.x;
          fVar13 = UVar12.y;
          fVar11 = SQRT(fVar10 * fVar10 + fVar13 * fVar13);
          if (fVar11 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            uStack_40 = **(ulong **)(_Vector2_TypeInfo + 0xb8);
          }
          else {
            uStack_40 = CONCAT44(fVar13 / fVar11,fVar10 / fVar11);
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
          }
          fVar11 = (float)uStack_40 - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
          fVar13 = (float)(uStack_40 >> 0x20);
          fVar10 = fVar13 - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
          if (fVar11 * fVar11 + fVar10 * fVar10 < 9.9999994e-11) {
            pVVar4 = Equipment__get_OwnerPlayer
                               ((Equipment *)self,NULL);
            if (pVVar4 == NULL)
            goto LAB_073b31f4;
            if (pVVar4->_isFlipped == false) {
              if (cRam000000000862f645 == '\0') {
                cRam000000000862f645 = '\x01';
              }
              puVar6 = (uint *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
              pfVar8 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c);
            }
            else {
              if (cRam00000000086460f2 == '\0') {
                cRam00000000086460f2 = '\x01';
              }
              puVar6 = (uint *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
              pfVar8 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x24);
            }
            fVar13 = *pfVar8;
            uStack_40 = (ulong)*puVar6;
          }
          pVVar4 = Equipment__get_OwnerPlayer
                             ((Equipment *)self,NULL);
          if (pVVar4 != NULL) {
            if (pVVar4->body == NULL) {
              pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
              if (pUVar3 == NULL) goto LAB_073b31f4;
              UVar14 = Transform__get_position(pUVar3,NULL);
              fVar11 = UVar14.x;
              pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
              if (pUVar3 == NULL) goto LAB_073b31f4;
              UVar14 = Transform__get_position(pUVar3,NULL);
              fVar10 = UVar14.y;
            }
            else {
              pAVar7 = pVVar4->body->_transform;
              if (pAVar7 == NULL) goto LAB_073b31f4;
              fVar11 = (pAVar7->position).x;
              fVar10 = (pAVar7->position).y;
            }
            UVar16.y = fVar10;
            UVar16.x = fVar11;
            UVar12 = float2__op_Implicit(UVar16,NULL);
            pUVar1 = Object_TypeInfo;
            fVar11 = self->_reticleDistance;
            pVVar9 = self->_targetingReticle;
            (self->_targetingPosition).x = UVar12.x + (float)uStack_40 * fVar11;
            (self->_targetingPosition).y = UVar12.y + fVar13 * fVar11;
            if (*(int *)&pUVar1->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Implicit((UnityEngine_Object *)pVVar9,NULL);
            if (!bVar2) {
              return;
            }
            pVVar9 = self->_targetingReticle;
            UVar16 = float2__op_Implicit(self->_targetingPosition,NULL);
            if (pVVar9 != NULL) {
              PhaserSprite__setPosition(pVVar9,UVar16,NULL);
              if ((self->_targetingReticle != NULL)
                 && (pUVar5 = Component__get_gameObject
                                        ((UnityEngine_Component *)self->_targetingReticle,
                                         NULL), pUVar5 != NULL)) {
                bVar2 = GameObject__get_activeInHierarchy(pUVar5,NULL);
                if (self->_reticleEnabled == bVar2) {
                  return;
                }
                if ((self->_targetingReticle !=
                     NULL) &&
                   (pUVar5 = Component__get_gameObject
                                       ((UnityEngine_Component *)self->_targetingReticle,NULL
                                       ), pUVar5 != NULL)) {
                  GameObject__SetActive(pUVar5,self->_reticleEnabled,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_073b31f4:
  throw_null();
}
//@@ 073b3678 Wilson.Objects.Weapons.LongFusilWeapon$$DrawWeaponTargetingPositions
void LongFusilWeapon__DrawWeaponTargetingPositions
               (LongFusilWeapon *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  float fVar2;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  if ((bRam000000000864e3ec & 1) == 0) {
    bRam000000000864e3ec = 1;
    a1 = extraout_x1;
  }
  fVar1 = (self->_shotOriginPosition).x;
  fVar2 = (self->_shotOriginPosition).y;
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
  }
  colour.b = 0.0;
  colour.a = 1.0;
  colour.r = 0.0;
  colour.g = 1.0;
  VSDebug__DrawDebugCircle((double)fVar1,(double)fVar2,0.02,colour,NULL);
  colour_00.b = 0.0;
  colour_00.a = 1.0;
  colour_00.r = 1.0;
  colour_00.g = 0.0;
  VSDebug__DrawDebugCircle
            ((double)(self->_targetingPosition).x,(double)(self->_targetingPosition).y,0.02,
             colour_00,NULL);
  return;
}
//@@ 073b372c Wilson.Objects.Weapons.LongFusilWeapon$$.ctor
void LongFusilWeapon___ctor(LongFusilWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  undefined8 uVar3;
  if ((bRam000000000864e3ed & 1) == 0) {
    bRam000000000864e3ed = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  uVar3 = NEON_fmov(0x3f800000,4);
  self->_muzzleRotation = 20.0;
  self->_ShieldImpactSFX = 0x186a;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_reticleDistance = 1.5;
  self->_baseColliderSize = 3.0;
  self->_xOffset = 0.25;
  self->_yOffset = 0.85;
  self->_reticleScale = (float)(int)uVar3;
  self->_reticleAlpha = (float)(int)((ulong)uVar3 >> 0x20);
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b4f91c Wilson.Objects.Projectiles.CroziusArcanumProjectile$$get_ApplyVeterancyModifier
bool CroziusArcanumProjectile__get_ApplyVeterancyModifier
               (CroziusArcanumProjectile *self,void *a1)
{
  return self->ApplyVeterancyModifier;
}
//@@ 07b4f924 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$set_ApplyVeterancyModifier
void CroziusArcanumProjectile__set_ApplyVeterancyModifier
               (CroziusArcanumProjectile *self,bool value,void *a2)
{
  self->ApplyVeterancyModifier = value;
  return;
}
//@@ 07b4f92c Wilson.Objects.Projectiles.CroziusArcanumProjectile$$get_IsRetaliatory
bool CroziusArcanumProjectile__get_IsRetaliatory
               (CroziusArcanumProjectile *self,void *a1)
{
  return self->IsRetaliatory;
}
//@@ 07b4f934 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$set_IsRetaliatory
void CroziusArcanumProjectile__set_IsRetaliatory
               (CroziusArcanumProjectile *self,bool value,void *a2)
{
  self->IsRetaliatory = value;
  return;
}
//@@ 07b4f93c Wilson.Objects.Projectiles.CroziusArcanumProjectile$$InitProjectile
void CroziusArcanumProjectile__InitProjectile
               (CroziusArcanumProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  Body_c *pBVar6;
  CroziusArcanumWeapon_c *pWVar7;
  SoundManager_c *pVVar8;
  void *a2;
  bool value;
  int iVar9;
  UnityEngine_Transform *pUVar10;
  CharacterController *pVVar11;
  PhaserScene *pPVar12;
  ArcadeTransform *self_00;
  void *self_01;
  void *a1;
  void *a1_00;
  Weapon *pVVar13;
  GameManager *self_02;
  UnityEngine_SpriteRenderer *pUVar14;
  BaseBody *pBVar15;
  float fVar16;
  undefined4 uVar17;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar7 = CroziusArcanumWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
  }
  else {
    bVar4 = CroziusArcanumWeapon_TypeInfo->field_0x130;
    if (((byte)weapon->klass->field_0x130 < bVar4) ||
       (*(CroziusArcanumWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar4 * 8 + -8) !=
        CroziusArcanumWeapon_TypeInfo)) {
LAB_07b4fde0:
      throw_cast(weapon);
    }
    self->_sourceWeapon = (CroziusArcanumWeapon *)weapon;
    if (((byte)weapon->klass->field_0x130 < bVar4) ||
       (*(CroziusArcanumWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar4 * 8 + -8) != pWVar7))
    goto LAB_07b4fde0;
  }
  pUVar14 = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar14,0.0,NULL);
  RenderingExtensions__SetAlpha(self->_swingRenderer,0.0,NULL);
  if (self->_impactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_impactRenderer,false,NULL);
    self->_hasImpacted = false;
    pUVar10 = Component__get_transform((UnityEngine_Component *)self,NULL);
    pVVar13 = self->_weapon;
    if ((pVVar13 != NULL) &&
       (value_00.x = (float)(*pVVar13->klass->vt_PArea)(pVVar13,pVVar13->klass->mi_PArea),
       pUVar10 != NULL)) {
      value_00.y = value_00.x;
      value_00.z = value_00.x;
      Transform__set_localScale(pUVar10,value_00,NULL);
      if ((self->_weapon != NULL) &&
         (pVVar11 = Equipment__get_OwnerPlayer
                              ((Equipment *)self->_weapon,NULL),
         pVVar11 != NULL)) {
        bVar5 = pVVar11->_isFlipped;
        uVar2 = self->_indexInWeapon;
        CroziusArcanumProjectile__UpdatePosition(self,a1);
        if (self->_renderer != NULL) {
          value = (uVar2 & 0x80000001) == 1;
          if (bVar5 != false) {
            value = !value;
          }
          SpriteRenderer__set_flipX(self->_renderer,value,NULL);
          uVar17 = 0xbf800000;
          if (!value) {
            uVar17 = 0x3f800000;
          }
          if ((self->_swingPivotAnchor != NULL) &&
             (pUVar10 = Component__get_transform
                                  ((UnityEngine_Component *)self->_swingPivotAnchor,NULL),
             pUVar10 != NULL)) {
            value_01.y = 1.0;
            value_01.x = (float)uVar17;
            value_01.z = 1.0;
            Transform__set_localScale(pUVar10,value_01,NULL);
            if ((self->_weapon != NULL) &&
               (pVVar11 = self->_weapon->Owner,
               pVVar11 != NULL)) {
              pUVar14 = self->_renderer;
              iVar9 = CharacterController__get_Depth(pVVar11,NULL);
              self_02 = GM_TypeInfo->statics->Core;
              if (((self_02 != NULL) &&
                  (pPVar12 = GameManager__get_scene(self_02,NULL),
                  pPVar12 != NULL)) &&
                 (pPVar12->_renderer != NULL)) {
                iVar3 = *(int *)(pPVar12->_renderer + 0x1c);
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                if (iVar3 < 0) {
                  iVar3 = iVar3 + 1;
                }
                RenderingExtensions__SetDepth(pUVar14,iVar9 + (iVar3 >> 1),NULL);
                if (self->_renderer != NULL) {
                  pUVar14 = self->_swingRenderer;
                  iVar9 = Renderer__get_sortingOrder
                                    ((UnityEngine_Renderer *)self->_renderer,NULL);
                  RenderingExtensions__SetDepth(pUVar14,iVar9 + -1,NULL);
                  pBVar15 = self->body;
                  if (pBVar15 != NULL) {
                    pBVar15->_enable = false;
                    self_00 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
                    UpdateDesynced___ctor
                              ((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,
                               NULL);
                    pBVar6 = Body_TypeInfo;
                    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar15->klass->field_0x130) &&
                       (lVar1 = *(long *)&pBVar15->klass->field_0xc8 +
                                (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                       *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
                      pBVar15[1]._transform = self_00;
                      if (*(Body_c **)(lVar1 + -8) != pBVar6) {
                        pBVar15 = NULL;
                      }
                      CroziusArcanumProjectile__PlaySwingAnimation(self,a1_00);
                      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                      SoundConfig___ctor(self_01,NULL);
                      fVar16 = Random__get_value(NULL);
                      a2 = _MI_Nullable_float___ctor__;
                      if (index == 0) {
                        if (self_01 != NULL) {
                          uStack_48 = 0;
                          *(float *)((long)self_01 + 0x20) = (fVar16 + -0.5) * 600.0;
                          Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                          pVVar8 = SoundManager_TypeInfo;
                          *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                          if (*(int *)&pVVar8->field_0xe4 == 0) {
                          }
                          iVar9 = 0x147d;
                          goto LAB_07b4fda4;
                        }
                      }
                      else if (self_01 != NULL) {
                        uStack_48 = 0;
                        *(float *)((long)self_01 + 0x20) = (fVar16 + -0.5) * 600.0;
                        Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                        pVVar8 = SoundManager_TypeInfo;
                        *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                        if (*(int *)&pVVar8->field_0xe4 == 0) {
                        }
                        iVar9 = 0x147f;
LAB_07b4fda4:
                        SoundManager__PlaySound
                                  (iVar9,self_01,200.0,10,0.0,(Nullable_int)0x0,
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
//@@ 07b50198 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$InternalUpdate
void CroziusArcanumProjectile__InternalUpdate
               (CroziusArcanumProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_hasImpacted == false) {
    CroziusArcanumProjectile__UpdatePosition(self,a1_00);
  }
  if (self->body != NULL) {
    self->body->_enable = true;
    return;
  }
  throw_null();
}
//@@ 07b4fde8 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$UpdatePosition
void CroziusArcanumProjectile__UpdatePosition
               (CroziusArcanumProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  ArcadeTransform *pAVar3;
  CroziusArcanumWeapon *pWVar4;
  CharacterController *self_00;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar9;
  if (((self->_sourceWeapon != NULL) &&
      (self_00 = self->_sourceWeapon->Owner,
      self_00 != NULL)) &&
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
     pUVar2 != NULL)) {
    UVar8 = Transform__get_position(pUVar2,NULL);
    v = float2__op_Implicit(UVar8._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar3 = self_00->body->_transform;
      if (pAVar3 == NULL) goto LAB_07b4fec0;
      pAVar3->position = v;
    }
    UVar9 = float2__op_Implicit(v,NULL);
    pWVar4 = self->_sourceWeapon;
    if (pWVar4 != NULL) {
      fVar7 = pWVar4->WeaponOffsetHorizontal;
      fVar6 = pWVar4->WeaponOffsetVertical;
      bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        fVar5 = -(fVar7 * 0.01);
        if (!bVar1) {
          fVar5 = fVar7 * 0.01;
        }
        UVar8.x = UVar9.x + fVar5;
        UVar8.y = UVar9.y + fVar6 * 0.01;
        UVar8.z = 0.0;
        Transform__set_position(pUVar2,UVar8,NULL);
        return;
      }
    }
  }
LAB_07b4fec0:
  throw_null();
}
//@@ 07b501d4 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$SyncCollider
void CroziusArcanumProjectile__SyncCollider
               (CroziusArcanumProjectile *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  Weapon *pVVar1;
  BaseBody *pBVar2;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Bounds UStack_58;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    Sprite__get_bounds(&UStack_58,self_00,NULL);
    if (cRam000000000862f4d0 == '\0') {
      cRam000000000862f4d0 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if ((self->_sourceWeapon != NULL) &&
       (pVVar1 = self->_weapon, pVVar1 != NULL)) {
      fVar7 = self->_sourceWeapon->ColliderRadiusBase;
      fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      pBVar2 = self->body;
      if (pBVar2 != NULL) {
        fVar7 = fVar7 * fVar4;
        (*pBVar2->klass->vt_setCircle)(fVar7,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
        if (self->_swingRenderer != NULL) {
          pBVar2 = self->body;
          pUVar3 = Component__get_transform
                             ((UnityEngine_Component *)self->_swingRenderer,NULL);
          if (pUVar3 != NULL) {
            UVar8 = Transform__get_position(pUVar3,NULL);
            if ((self->_swingRenderer != NULL) &&
               (pUVar3 = Component__get_transform
                                   ((UnityEngine_Component *)self->_swingRenderer,NULL),
               pUVar3 != NULL)) {
              UVar9 = Transform__get_position(pUVar3,NULL);
              if (pBVar2 != NULL) {
                fVar4 = SQRT(UStack_58.m_Extents.x * UStack_58.m_Extents.x +
                             UStack_58.m_Extents.y * UStack_58.m_Extents.y +
                             UStack_58.m_Extents.z * UStack_58.m_Extents.z) / 100.0;
                fVar7 = fVar7 * 0.01;
                (pBVar2->_position).x = (UVar8.x - fVar4) - fVar7;
                (pBVar2->_position).y = (UVar9.y - fVar4) - fVar7;
                pBVar2 = self->body;
                if (pBVar2 != NULL) {
                  UVar5 = pBVar2->_position;
                  UVar6.x = UVar5.x + (pBVar2->_halfSize).x;
                  UVar6.y = UVar5.y + (pBVar2->_halfSize).y;
                  pBVar2->MinX = UVar5.x;
                  pBVar2->MinY = UVar5.y;
                  pBVar2->MaxX = UVar5.x + (pBVar2->_size).x;
                  pBVar2->MaxY = UVar5.y + (pBVar2->_size).y;
                  pBVar2->_center = UVar6;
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
//@@ 07b4fec4 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$PlaySwingAnimation
void CroziusArcanumProjectile__PlaySwingAnimation
               (CroziusArcanumProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  UnityEngine_Transform *self_00;
  CroziusArcanumWeapon *pWVar3;
  void *pvVar4;
  DG_Tweening_Tween *pDVar5;
  DG_Tweening_TweenCallback *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar6;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar7;
  float fVar8;
  UnityEngine_Quaternion value;
  if (self->_swingRotationAnchor != NULL) {
    self_00 = Component__get_transform
                        ((UnityEngine_Component *)self->_swingRotationAnchor,NULL);
    if ((self->_sourceWeapon != NULL) &&
       (auVar1._4_8_ = 0, auVar1._0_4_ = self->_sourceWeapon->StartRotation * 0.017453292,
       value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL),
       self_00 != NULL)) {
      Transform__set_localRotation(self_00,value,NULL);
      pWVar3 = self->_sourceWeapon;
      if (pWVar3 != NULL) {
        fVar8 = pWVar3->TimescaleMultiplier;
        fVar7 = (float)(*pWVar3->klass->vt_PSpeed)(pWVar3,pWVar3->klass->mi_PSpeed);
        pWVar3 = self->_sourceWeapon;
        if (pWVar3 != NULL) {
          fVar8 = (float)func_0x07bc5fd0(fVar8 * (fVar7 + -1.99));
          fVar7 = pWVar3->TimescaleMaxCap;
          if (fVar8 <= fVar7) {
            fVar7 = fVar8;
          }
          fVar8 = CroziusArcanumProjectile__GetEndSwingRotation(self,a1_00);
          auVar2._4_8_ = 0;
          auVar2._0_4_ = fVar8;
          pvVar4 = ShortcutExtensions__DOLocalRotate
                             (self->_swingRotationAnchor,(UnityEngine_Vector3)(auVar2 << 0x40),
                              self->_swingDuration / fVar7,1,NULL);
          pDVar5 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,self->_swingRotationCurve,
                              _MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
          pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
          self->_swingRotationTween = pDVar5;
          spriteRenderer = self->_swingRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
          pvVar4 = DOTweenModuleSprite__DOFade
                             (self->_swingRenderer,1.0,self->_swingDuration / fVar7,NULL);
          pDVar5 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,self->_swingAlphaCurve,
                              _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
          pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_01,self,(int)_MI__PlaySwingAnimation_b__29_0__,NULL);
          pDVar5 = TweenSettingsExtensions__OnUpdate_object_(pDVar5,self_01,_MI_OnUpdate_Tween___);
          self->_swingAlphaTween = pDVar5;
          if (self->_impactDelayTimer != NULL) {
            Timer__Cancel(self->_impactDelayTimer,NULL);
          }
          fVar8 = self->_impactDelay;
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI_PlayImpactAnimation__,NULL);
          pVVar6 = TimerHelper__RegisterMillis
                             ((fVar8 * 1000.0) / fVar7,self_02,NULL,false,false,
                              NULL,0,NULL);
          self->_impactDelayTimer = pVVar6;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b503dc Wilson.Objects.Projectiles.CroziusArcanumProjectile$$PlayImpactAnimation
void CroziusArcanumProjectile__PlayImpactAnimation
               (CroziusArcanumProjectile *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  System_String *key;
  bool bVar2;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if ((bRam0000000008651b76 & 1) == 0) {
    bRam0000000008651b76 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = RenderingExtensions_TypeInfo;
  spriteRenderer = self->_renderer;
  self->_hasImpacted = true;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
  if (self->_impactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_impactRenderer,true,NULL);
    pVVar3 = self->_impactAnimation;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnImpactAnimationFinished__,NULL);
    key = _STR__slash_;
    if (pVVar3 != NULL) {
      if (cRam0000000008647432 == '\0') {
        cRam0000000008647432 = '\x01';
      }
      self_01 = pVVar3->_animations;
      pVStack_38 = NULL;
      if (self_01 != NULL) {
        bVar2 = Dictionary_object__object___TryGetValue
                          (self_01,key,&pVStack_38,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        if (bVar2) {
          if (pVStack_38 == NULL) goto LAB_07b50540;
          FrameAnimationData__AddCompletionCallback(pVStack_38,self_00,NULL);
        }
        if (self->_impactAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_impactAnimation,
                     _STR__slash_,NULL);
          return;
        }
      }
    }
  }
LAB_07b50540:
  throw_null();
}
//@@ 07b50368 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$GetEndSwingRotation
float CroziusArcanumProjectile__GetEndSwingRotation
                (CroziusArcanumProjectile *self,void *a1)
{
  CroziusArcanumWeapon *pWVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  float fVar3;
  float fVar4;
  pWVar1 = self->_sourceWeapon;
  uVar2 = 0;
  if (pWVar1 != NULL) {
    uVar2 = (*pWVar1->klass->vt_PDuration)(pWVar1,pWVar1->klass->mi_PDuration);
    pWVar1 = self->_sourceWeapon;
    a1 = extraout_x1;
    if (pWVar1 != NULL) {
      fVar3 = extraout_s0 * 0.001 + -1.0;
      fVar4 = 0.0;
      if (0.0 <= fVar3) {
        fVar4 = fVar3;
      }
      fVar4 = (float)func_0x07bc5fd0(-(pWVar1->RotationMultipler * fVar4));
      return pWVar1->MaxRotationAngle + fVar4 * (pWVar1->BaseEndRotation - pWVar1->MaxRotationAngle)
      ;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b50544 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$OnHasHitAnObject
void CroziusArcanumProjectile__OnHasHitAnObject
               (CroziusArcanumProjectile *self,void *other,void *a2)
{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  undefined8 uStack_28;
  if (other != NULL) {
    lVar5 = *(long *)other;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_07b50604;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    a2 = &UNK_00000002;
    puVar3 = (undefined8 *)func_0x036c1bd8(other);
LAB_07b50604:
    uVar6 = (*(code *)*puVar3)(other,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      pvVar4 = (void *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
      if (pvVar4 != NULL) {
        if (self->_sourceWeapon == NULL)
        goto LAB_07b50708;
        bVar2 = CroziusArcanumWeapon__DoStunRoll(self->_sourceWeapon,NULL);
        if (bVar2) {
          CroziusArcanumProjectile__ApplyStunnedStatusEffect(self,pvVar4,a2);
        }
      }
      pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar4,NULL);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      if (pvVar4 == NULL) goto LAB_07b50708;
      *(undefined8 *)((long)pvVar4 + 0x14) = uStack_28;
      fVar8 = Random__get_value(NULL);
      iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)pvVar4 + 0x20) = (fVar8 + -0.5) * 600.0;
      if (iVar1 == 0) {
      }
      SoundManager__PlaySound
                (0x147e,pvVar4,200.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
    }
    return;
  }
LAB_07b50708:
  throw_null();
}
//@@ 07b5070c Wilson.Objects.Projectiles.CroziusArcanumProjectile$$ApplyStunnedStatusEffect
void CroziusArcanumProjectile__ApplyStunnedStatusEffect
               (CroziusArcanumProjectile *self,void *target,void *a2)
{
  CroziusArcanumWeapon *pWVar1;
  float fVar2;
  int iVar3;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  pWVar1 = self->_sourceWeapon;
  if (pWVar1 != NULL) {
    iVar3 = pWVar1->_stunDurationMS;
    fVar2 = (float)(*pWVar1->klass->vt_PSpeed)(pWVar1,pWVar1->klass->mi_PSpeed);
    pWVar1 = self->_sourceWeapon;
    if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    StunnedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,fVar2 * (float)iVar3,
               NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (target,pWVar1,(StatusEffectData *)auStack_70,NULL
               ,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07b507fc Wilson.Objects.Projectiles.CroziusArcanumProjectile$$OnImpactAnimationFinished
void CroziusArcanumProjectile__OnImpactAnimationFinished
               (CroziusArcanumProjectile *self,void *a1)
{
  if (self->_swingElectricityPFX != NULL) {
    ParticleSystem__Stop(self->_swingElectricityPFX,true,NULL);
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  throw_null();
}
//@@ 07b50834 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$Despawn
void CroziusArcanumProjectile__Despawn
               (CroziusArcanumProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam0000000008651b79 & 1) == 0) {
    bRam0000000008651b79 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  if (self->_impactRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_impactRenderer,false,NULL);
    pDVar1 = self->_swingRotationTween;
    self->_hasImpacted = false;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_swingAlphaTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    if (self->_impactDelayTimer != NULL) {
      Timer__Cancel(self->_impactDelayTimer,NULL);
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b50904 Wilson.Objects.Projectiles.CroziusArcanumProjectile$$.ctor
void CroziusArcanumProjectile___ctor
               (CroziusArcanumProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b7a & 1) == 0) {
    bRam0000000008651b7a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5095c Wilson.Objects.Projectiles.CroziusArcanumProjectile$$<PlaySwingAnimation>b__29_0
void CroziusArcanumProjectile___PlaySwingAnimation_b__29_0
               (CroziusArcanumProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Color UVar2;
  if (self->_swingRenderer != NULL) {
    UVar2 = SpriteRenderer__get_color(self->_swingRenderer,NULL);
    if (UVar2.a < 0.1) {
      return;
    }
    if (self->_swingElectricityPFX != NULL) {
      bVar1 = ParticleSystem__get_isPlaying(self->_swingElectricityPFX,NULL);
      if (bVar1) {
        return;
      }
      if (self->_swingElectricityPFX != NULL) {
        ParticleSystem__Play(self->_swingElectricityPFX,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b4787c Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$get_LastEnemyHit
EnemyController *
AntiWizardFlintlockProjectile__get_LastEnemyHit
          (AntiWizardFlintlockProjectile *self,void *a1)
{
  return self->LastEnemyHit;
}
//@@ 07b47884 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$set_LastEnemyHit
void AntiWizardFlintlockProjectile__set_LastEnemyHit
               (AntiWizardFlintlockProjectile *self,
               EnemyController *value,void *a2)
{
  self->LastEnemyHit = value;
  return;
}
//@@ 07b47894 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$Awake
void AntiWizardFlintlockProjectile__Awake
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  PhaserScene *pPVar1;
  Events_WORLD_BOUNDS_EVENT *self_00;
  World *self_01;
  Projectile__Awake((Projectile *)self,NULL);
  pPVar1 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar1 != NULL) && (pPVar1->physics != NULL)) {
    if (cRam00000000086360fc == '\0') {
      cRam00000000086360fc = '\x01';
    }
    self_01 = ArcadePhysics_TypeInfo->statics->s_world;
    self_00 = (Events_WORLD_BOUNDS_EVENT *)object_new(WORLD_BOUNDS_EVENT_TypeInfo);
    WORLD_BOUNDS_EVENT___ctor(self_00,self,(int)_MI_Bounce__,NULL);
    if (self_01 != NULL) {
      EventEmitter__on_object_((EventEmitter *)self_01,self_00,1,_MI_on_WORLD_BOUNDS_EVENT___);
      return;
    }
  }
  throw_null();
}
//@@ 07b47990 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$InitProjectile
void AntiWizardFlintlockProjectile__InitProjectile
               (AntiWizardFlintlockProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  AntiWizardFlintlockWeapon_c *pWVar2;
  void *a2;
  CharacterController *pVVar3;
  Weapon *pVVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  void *a1;
  void *a1_00;
  AntiWizardFlintlockWeapon *pWVar6;
  BaseBody *pBVar7;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 playerDirection;
  Nullable_float NStack_58;
  Nullable_float NStack_50;
  undefined8 uStack_48;
  Nullable_float NStack_38;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = AntiWizardFlintlockWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar4 = NULL;
  }
  else {
    bVar1 = AntiWizardFlintlockWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (AntiWizardFlintlockWeapon *)weapon;
      if (*(AntiWizardFlintlockWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          AntiWizardFlintlockWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar4 = NULL;
    }
    else {
      pVVar4 = weapon;
      if (*(AntiWizardFlintlockWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar4 = NULL;
      }
    }
  }
  a2 = _MI_Nullable_float___ctor__;
  fVar9 = self->_radius;
  fVar8 = (self->AnimationCenterInPixels).x;
  pBVar7 = self->body;
  self->_isCullable = false;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_38,fVar8 - fVar9,a2);
  uStack_48 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).y - self->_radius,
             _MI_Nullable_float___ctor__);
  if (pBVar7 != NULL) {
    (*pBVar7->klass->vt_setCircle)(fVar9,pBVar7,NStack_38,uStack_48,0,pBVar7->klass->mi_setCircle);
    self->_speed = 1.1;
    if (self->_cachedTransform != NULL) {
      UVar10 = Transform__get_position(self->_cachedTransform,NULL);
      if (self->_cachedTransform != NULL) {
        UVar10.y = UVar10.y + 0.24;
        Transform__set_position(self->_cachedTransform,UVar10,NULL);
        if ((self->_weapon != NULL) &&
           (pVVar3 = Equipment__get_OwnerPlayer
                               ((Equipment *)self->_weapon,NULL),
           pVVar3 != NULL)) {
          playerDirection.z = 0.0;
          playerDirection.x = (pVVar3->_lastMovementDirection).x;
          playerDirection.y = (pVVar3->_lastMovementDirection).y;
          Projectile__ApplyPlayerFacingVelocity
                    ((Projectile *)self,playerDirection,true,
                     NULL);
          Projectile__SetScaleToArea
                    ((Projectile *)self,1.0,NULL);
          spriteRenderer = self->_renderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
          NStack_50.hasValue = false;
          NStack_50._1_3_ = 0;
          NStack_50.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_50,1.0,_MI_Nullable_float___ctor__);
          NStack_58.hasValue = false;
          NStack_58._1_3_ = 0;
          NStack_58.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_58,1.0,_MI_Nullable_float___ctor__);
          ArcadeSprite__setCollideWorldBounds
                    ((ArcadeSprite *)self,true,NStack_50,NStack_58,NULL);
          if (((weapon != NULL) &&
              (weapon->Owner != NULL)) &&
             (pBVar7 = self->body, pBVar7 != NULL)) {
            (*pBVar7->klass->vt_setBoundsRectangle)
                      (pBVar7,weapon->Owner->_worldBoxCollider,pBVar7->klass->mi_setBoundsRectangle)
            ;
            if (self->body != NULL) {
              self->body->_onWorldBounds = true;
              if (self->_expireTimer != NULL) {
                Timer__Cancel(self->_expireTimer,NULL);
              }
              pVVar4 = self->_weapon;
              if (pVVar4 != NULL) {
                fVar8 = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration);
                self_00 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_00,self,(int)_MI_FadeOutAndDispose__,NULL);
                pVVar5 = TimerHelper__RegisterMillis
                                   (fVar8,self_00,NULL,false,false,
                                    NULL,0,NULL);
                self->_expireTimer = pVVar5;
                AntiWizardFlintlockProjectile__ResetHitDelay(self,a1);
                AntiWizardFlintlockProjectile__SetupTrails(self,a1_00);
                self->_enemyCollisionsCount = 0;
                self->LastEnemyHit = NULL;
                fVar8 = Random__get_value(NULL);
                NStack_38.hasValue = false;
                NStack_38._1_3_ = 0;
                NStack_38.value = 0.0;
                Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                }
                SoundManager__PlaySoundNonAlloc
                          (0x184b,200.0,10,0.0,NStack_38,1.0,(fVar8 + -0.5) * 600.0,false,0.0,
                           (Nullable_int)0x0,NULL,NULL);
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
//@@ 07b47d88 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$ResetHitDelay
void AntiWizardFlintlockProjectile__ResetHitDelay
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    if (self->_hitDelayTimer != NULL) {
      Timer__Cancel(self->_hitDelayTimer,NULL);
    }
    if (self->_trueWeapon != NULL) {
      duration = Weapon__get_HitBoxDelay
                           ((Weapon *)self->_trueWeapon,NULL
                           );
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__ResetHitDelay_b__17_0__,NULL);
      pVVar1 = TimerHelper__RegisterMillis
                         (duration,self_00,NULL,true,false,NULL,0
                          ,NULL);
      self->_hitDelayTimer = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 07b47fdc Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$InternalUpdate
void AntiWizardFlintlockProjectile__InternalUpdate
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  Unity_Mathematics_float2 *pUVar1;
  float *pfVar2;
  int iVar3;
  PhaserScene *pPVar4;
  UnityEngine_Transform *self_00;
  BaseBody *pBVar5;
  float *pfVar6;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Quaternion value;
  pPVar4 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar4 != NULL) && (pPVar4->_renderer != NULL)) {
    iVar3 = *(int *)(pPVar4->_renderer + 0x1c);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = func_0x06ec0e78(0,self,iVar3 >> 1,0);
    spriteRenderer = self->_renderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar3,NULL);
    RenderingExtensions__SetDepth(self->_Trail,iVar3,NULL);
    pBVar5 = self->body;
    if (pBVar5 != NULL) {
      pUVar1 = (Unity_Mathematics_float2 *)&self->_saveVelX;
      if ((pBVar5->_velocity).x != 0.0) {
        pUVar1 = &pBVar5->_velocity;
      }
      pfVar6 = &(pBVar5->_velocity).y;
      fVar7 = *pfVar6;
      self->_saveVelX = pUVar1->x;
      pfVar2 = &self->_saveVelY;
      if (fVar7 != 0.0) {
        pfVar2 = pfVar6;
      }
      self->_saveVelY = *pfVar2;
      UVar8 = Projectile__get_Velocity
                        ((Projectile *)self,NULL);
      UVar9 = Projectile__get_Velocity
                        ((Projectile *)self,NULL);
      fVar7 = (float)func_0x07bc5d20((ulong)UVar8 >> 0x20,UVar9.x);
      self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (cRam000000000862ed11 == '\0') {
        cRam000000000862ed11 = '\x01';
      }
      value = Quaternion__AngleAxis
                        (fVar7 * 57.29578,
                         *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                         NULL);
      if (self_00 != NULL) {
        Transform__set_rotation(self_00,value,NULL);
        Projectile__InternalUpdate
                  ((Projectile *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b48174 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$RicochetAndExplode
void AntiWizardFlintlockProjectile__RicochetAndExplode
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  AntiWizardFlintlockWeapon *self_01;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 position;
  self_01 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    position = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b481e0;
      pAVar1->position = position;
    }
    if (self_01 != NULL) {
      AntiWizardFlintlockWeapon__CreateRicochet(self_01,position,true,NULL);
      if (self->_bouncePFX != NULL) {
        ParticleSystem__Play(self->_bouncePFX,NULL);
        return;
      }
    }
  }
LAB_07b481e0:
  throw_null();
}
//@@ 07b481e4 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$Bounce
void AntiWizardFlintlockProjectile__Bounce
               (AntiWizardFlintlockProjectile *self,Body *b,bool up,
               bool down,bool left,bool right,void *a6)
{
  void *a1;
  if ((Body *)self->body != b) {
    return;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    self->LastEnemyHit = NULL;
    AntiWizardFlintlockProjectile__RicochetAndExplode(self,a1);
    return;
  }
  throw_null();
}
//@@ 07b47e7c Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$SetupTrails
void AntiWizardFlintlockProjectile__SetupTrails
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  System_String *spriteName;
  System_String *textureName;
  UnityEngine_Sprite *sprite;
  UnityEngine_Material *material;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  UnityEngine_TrailRenderer *trailRenderer;
  if ((bRam0000000008651b3a & 1) == 0) {
    bRam0000000008651b3a = 1;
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
  trailRenderer = self->_Trail;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetMaterialToPackedSprite(trailRenderer,sprite,false,true,NULL);
  if (self->_Trail != NULL) {
    TrailRenderer__Clear(self->_Trail,NULL);
    if ((UnityEngine_Renderer *)self->_Trail != NULL) {
      material = Renderer__get_material((UnityEngine_Renderer *)self->_Trail,NULL);
      RenderingExtensions__SetAlpha(material,1.0,NULL);
      if (self->_Trail != NULL) {
        TrailRenderer__set_emitting(self->_Trail,true,NULL);
        RenderingExtensions__AddPauseController(self->_Trail,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b48268 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$FadeOutAndDispose
void AntiWizardFlintlockProjectile__FadeOutAndDispose
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  UnityEngine_Material *target;
  void *pvVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_Transform *self_01;
  ArcadeTransform *pAVar3;
  Weapon *pVVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  if ((UnityEngine_Renderer *)self->_Trail != NULL) {
    target = Renderer__get_material((UnityEngine_Renderer *)self->_Trail,NULL);
    pvVar1 = ShortcutExtensions__DOFade(target,0.0,0.2,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    TweenExtensions__SetGameId(pDVar2,NULL);
    pvVar1 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,0.2,NULL);
    pvVar1 = TweenSettingsExtensions__SetEase_object_
                       (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar2 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    TweenExtensions__SetGameId(pDVar2,NULL);
    pVVar4 = self->_weapon;
    if (pVVar4 != NULL) {
      if (pVVar4->_explodeOnExpire == false) {
        return;
      }
      self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_01 != NULL) {
        UVar5 = Transform__get_position(self_01,NULL);
        UVar6 = float2__op_Implicit(UVar5._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07b483f0;
          pAVar3->position = UVar6;
        }
        (*pVVar4->klass->vt_SpawnExplosionAt)
                  ((ulong)UVar6 & 0xffffffff,UVar6.y,0x3f800000,pVVar4,0,1,
                   pVVar4->klass->mi_SpawnExplosionAt);
        return;
      }
    }
  }
LAB_07b483f0:
  throw_null();
}
//@@ 07b483f4 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$OnHasHitWallPhaser
void AntiWizardFlintlockProjectile__OnHasHitWallPhaser
               (AntiWizardFlintlockProjectile *self,PhaserTile *tile,
               void *a2)
{
  void *a1;
  ulong uVar1;
  UnityEngine_Vector2 velocity;
  ulong uVar2;
  if (tile != NULL) {
    uVar2._0_4_ = self->_saveVelX;
    uVar2._4_4_ = self->_saveVelY;
    uVar1 = CONCAT44(tile->_data,tile->_data) & 0x30000000c;
    velocity = (UnityEngine_Vector2)
               (CONCAT44(-(float)uVar2._4_4_,-(float)(undefined4)uVar2) ^
               (CONCAT44(-(float)uVar2._4_4_,-(float)(undefined4)uVar2) ^ uVar2) &
               CONCAT44(-(uint)((int)(uVar1 >> 0x20) == 0),-(uint)((int)uVar1 == 0)));
    self->_saveVelX = velocity.x;
    self->_saveVelY = velocity.y;
    Projectile__SetVelocity
              ((Projectile *)self,velocity,NULL);
    if (self->_objectsHit != NULL) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      self->LastEnemyHit = NULL;
      AntiWizardFlintlockProjectile__RicochetAndExplode(self,a1);
      return;
    }
  }
  throw_null();
}
//@@ 07b4849c Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$OnHasHitCollisionShapePhaser
void AntiWizardFlintlockProjectile__OnHasHitCollisionShapePhaser
               (AntiWizardFlintlockProjectile *self,
               PhaserGameObject *pObject,void *a2)
{
  uint uVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  void *a1;
  BaseBody *pBVar3;
  BaseBody *pBVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector2 velocity_00;
  UnityEngine_Quaternion value;
  if ((pObject != NULL) && (pBVar4 = pObject->body, pBVar4 != NULL)) {
    pBVar3 = self->body;
    if (pBVar4->_isCircle == false) {
      if (pBVar3 == NULL) goto LAB_07b48754;
      uVar1 = (pBVar3->_blocked)._data;
      fVar5 = pBVar3->_dx;
      if ((uVar1 & 0xc) != 0) {
        fVar5 = -pBVar3->_dx;
      }
      UVar6.y = 0.0;
      UVar6.x = fVar5;
      fVar7 = pBVar3->_dy;
      if ((uVar1 & 3) != 0) {
        fVar7 = -pBVar3->_dy;
      }
      (self->_delta).x = fVar5;
      (self->_delta).y = fVar7;
    }
    else {
      if (pBVar3 == NULL) goto LAB_07b48754;
      UVar6.x = (pBVar3->_center).x - (pBVar4->_center).x;
      UVar6.y = (pBVar3->_center).y - (pBVar4->_center).y;
      self->_delta = UVar6;
      fVar7 = UVar6.y;
    }
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar8 = UVar6.x;
    fVar5 = SQRT(fVar8 * fVar8 + fVar7 * fVar7);
    if (fVar5 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar8 = fVar8 / fVar5;
      fVar7 = fVar7 / fVar5;
    }
    fVar5 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
    velocity.y = fVar7 * fVar5;
    velocity.x = fVar8 * fVar5;
    Projectile__SetVelocity
              ((Projectile *)self,velocity,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar5 = (self->_delta).x;
    fVar7 = (self->_delta).y;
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
      fVar5 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar5 = fVar5 / fVar8;
      fVar7 = fVar7 / fVar8;
    }
    velocity_00.y = fVar7;
    velocity_00.x = fVar5;
    fVar5 = Projectile__AngleFromVelocity
                      ((Projectile *)self,velocity_00,
                       NULL);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar5,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      if (self->body != NULL) {
        iVar2 = (int)self->body;
        ArcadeBodyCollision__set_up((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_down((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_right((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_left((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        AntiWizardFlintlockProjectile__RicochetAndExplode(self,a1);
        return;
      }
    }
  }
LAB_07b48754:
  throw_null();
}
//@@ 07b48758 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$OnHasHitEnemy
void AntiWizardFlintlockProjectile__OnHasHitEnemy
               (AntiWizardFlintlockProjectile *self,
               EnemyController *enemy,void *a2)
{
  int iVar1;
  bool bVar2;
  EnemyController *x;
  UnityEngine_Transform *pUVar3;
  void *a1;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  Stage *self_00;
  AntiWizardFlintlockWeapon *self_01;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 position;
  Nullable_int NStack_48;
  UnityEngine_Transform *pUStack_40;
  Nullable_float NStack_38;
  self->_enemyCollisionsCount = self->_enemyCollisionsCount + 1;
  if (self->_excludedEnemies != NULL) {
    HashSet_object___Clear(self->_excludedEnemies,_MI_HashSet_EnemyController__Clear__);
    if (self->_excludedEnemies != NULL) {
      HashSet_object___Add(self->_excludedEnemies,enemy,_MI_HashSet_EnemyController__Add__);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (self->_cachedTransform != NULL)) {
        self_00 = pVVar4->_stage;
        UVar6 = Transform__get_position(self->_cachedTransform,NULL);
        if (self_00 != NULL) {
          x = Stage__FindClosestEnemy
                        (self_00,UVar6,true,3.4028235e+38,self->_excludedEnemies,false,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          if (bVar2) {
            if ((x == NULL) ||
               (x->_EnemyRenderer == NULL)) goto LAB_07b48a0c;
            pUVar3 = Component__get_transform
                               ((UnityEngine_Component *)x->_EnemyRenderer,NULL);
            (*self->klass->vt_ApplyInitialVelocity)
                      (self,pUVar3,self->_cachedTransform,1,0,0,self->klass->mi_ApplyInitialVelocity
                      );
          }
          iVar1 = self->_enemyCollisionsCount;
          NStack_38.hasValue = false;
          NStack_38._1_3_ = 0;
          NStack_38.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar3 != NULL) {
            UVar6 = Transform__get_position(pUVar3,NULL);
            NStack_48.hasValue = false;
            NStack_48._1_3_ = 0;
            NStack_48.value = 0;
            pUStack_40 = NULL;
            Nullable_Vector3____ctor((Nullable_int)&NStack_48,UVar6,_MI_Nullable_Vector3___ctor__);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__PlaySoundNonAlloc
                      (0x184c,200.0,10,0.0,NStack_38,1.0,(float)(iVar1 + -1) * 50.0,false,0.0,
                       NStack_48,pUStack_40,NULL);
            self_01 = self->_trueWeapon;
            pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar3 != NULL) {
              UVar6 = Transform__get_position(pUVar3,NULL);
              position = float2__op_Implicit(UVar6._0_8_,NULL);
              if (self->body != NULL) {
                pAVar5 = self->body->_transform;
                if (pAVar5 == NULL) goto LAB_07b48a0c;
                (pAVar5->position).x = position.x;
                (pAVar5->position).y = position.y;
              }
              if (self_01 != NULL) {
                AntiWizardFlintlockWeapon__CreateRicochet(self_01,position,false,NULL);
                self->LastEnemyHit = enemy;
                AntiWizardFlintlockProjectile__ResetHitDelay(self,a1);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07b48a0c:
  throw_null();
}
//@@ 07b48a10 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$Despawn
void AntiWizardFlintlockProjectile__Despawn
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  if (self->_Trail != NULL) {
    TrailRenderer__Clear(self->_Trail,NULL);
    if (self->_Trail != NULL) {
      TrailRenderer__set_emitting(self->_Trail,false,NULL);
      if (self->_expireTimer != NULL) {
        Timer__Cancel(self->_expireTimer,NULL);
      }
      if (self->_hitDelayTimer != NULL) {
        Timer__Cancel(self->_hitDelayTimer,NULL);
      }
      if (self->_excludedEnemies != NULL) {
        HashSet_object___Clear(self->_excludedEnemies,_MI_HashSet_EnemyController__Clear__);
      }
      self->LastEnemyHit = NULL;
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b48ac0 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$.ctor
void AntiWizardFlintlockProjectile___ctor
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651b3f & 1) == 0) {
    bRam0000000008651b3f = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_HashSet_EnemyController__TypeInfo,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->_excludedEnemies = self_00;
  self->_radius = 8.0;
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b48b50 Wilson.Objects.Projectiles.AntiWizardFlintlockProjectile$$<ResetHitDelay>b__17_0
void AntiWizardFlintlockProjectile___ResetHitDelay_b__17_0
               (AntiWizardFlintlockProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b40 & 1) == 0) {
    bRam0000000008651b40 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 074185d0 Wilson.Objects.Projectiles.CycloneSwordProjectile$$get_ProjectileSpeed
float CycloneSwordProjectile__get_ProjectileSpeed
                (CycloneSwordProjectile *self,void *a1)
{
  return self->_outwardProjectileSpeed;
}
//@@ 074185d8 Wilson.Objects.Projectiles.CycloneSwordProjectile$$get_IsReturning
bool CycloneSwordProjectile__get_IsReturning
               (CycloneSwordProjectile *self,void *a1)
{
  return self->_isReturning;
}
//@@ 074185e0 Wilson.Objects.Projectiles.CycloneSwordProjectile$$get_IsCaught
bool CycloneSwordProjectile__get_IsCaught
               (CycloneSwordProjectile *self,void *a1)
{
  return self->IsCaught;
}
//@@ 074185e8 Wilson.Objects.Projectiles.CycloneSwordProjectile$$set_IsCaught
void CycloneSwordProjectile__set_IsCaught
               (CycloneSwordProjectile *self,bool value,void *a2)
{
  self->IsCaught = value;
  return;
}
//@@ 074185f0 Wilson.Objects.Projectiles.CycloneSwordProjectile$$InitProjectile
void CycloneSwordProjectile__InitProjectile
               (CycloneSwordProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  bool bVar2;
  CycloneSwordWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  char cVar5;
  int depth;
  DG_Tweening_Tween *pDVar6;
  void *pvVar7;
  void *pvVar8;
  Weapon *pVVar9;
  PhaserScene *pPVar10;
  System_Action *pSVar11;
  TimerSystem_Timer *pVVar12;
  void *a1;
  CycloneSwordWeapon *pWVar13;
  CycloneSwordWeapon **ppWVar14;
  BaseBody *pBVar15;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar19;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = CycloneSwordWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar9 = NULL;
  }
  else {
    bVar1 = CycloneSwordWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar13 = NULL;
    }
    else {
      pWVar13 = (CycloneSwordWeapon *)weapon;
      if (*(CycloneSwordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          CycloneSwordWeapon_TypeInfo) {
        pWVar13 = NULL;
      }
    }
    self->_trueWeapon = pWVar13;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar9 = NULL;
    }
    else {
      pVVar9 = weapon;
      if (*(CycloneSwordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pVVar9 = NULL;
      }
    }
  }
  ppWVar14 = &self->_trueWeapon;
  if (*ppWVar14 != NULL) {
    bVar2 = (*ppWVar14)->_despawnOnLeaveScreen;
    self->_isReturning = false;
    cVar5 = cRam000000000862ef70;
    self->IsCaught = false;
    self->_isCullable = bVar2;
    if (cVar5 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    self->_homingDirection = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
    if (self->_trueWeapon != NULL) {
      fVar16 = self->_trueWeapon->_collisionRadius;
      pBVar15 = self->body;
      uStack_68 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_68,fVar16 * 0.5,_MI_Nullable_float___ctor__);
      if (*ppWVar14 != NULL) {
        uStack_70 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_70,(*ppWVar14)->_collisionRadius * 0.5,
                   _MI_Nullable_float___ctor__);
        if (pBVar15 != NULL) {
          (*pBVar15->klass->vt_setCircle)
                    (fVar16,pBVar15,uStack_68,uStack_70,0,pBVar15->klass->mi_setCircle);
          if (*ppWVar14 != NULL) {
            Projectile__SetScaleToArea
                      ((Projectile *)self,
                       (*ppWVar14)->_projectileBaseScale,NULL);
            self_00 = self->_cachedTransform;
            if (self_00 != NULL) {
              UVar18 = Transform__get_position(self_00,NULL);
              if (*ppWVar14 != NULL) {
                value.y = UVar18.y + (*ppWVar14)->_spawnYOffset;
                value.x = UVar18.x + 0.0;
                value.z = UVar18.z + 0.0;
                Transform__set_position(self_00,value,NULL);
                pWVar13 = *ppWVar14;
                if (pWVar13 != NULL) {
                  pDVar6 = self->_accelTween;
                  self->_acceleration =
                       pWVar13->_startAcceleration +
                       pWVar13->_accelIncreasePerProjectile * (float)self->_indexInWeapon;
                  if ((pDVar6 != NULL) && (pDVar6->active != false)) {
                    TweenExtensions__Kill(pDVar6,false,NULL);
                  }
                  pvVar7 = (void *)object_new(_DOGetter_float__TypeInfo);
                  DOGetter_float____ctor(pvVar7,self,(int)_MI__InitProjectile_b__19_0__,NULL)
                  ;
                  pvVar8 = (void *)object_new(_DOSetter_float__TypeInfo);
                  DOSetter_float____ctor(pvVar8,self,(int)_MI__InitProjectile_b__19_1__,NULL)
                  ;
                  pWVar13 = self->_trueWeapon;
                  if (pWVar13 != NULL) {
                    fVar16 = pWVar13->_flippedAcceleration;
                    fVar17 = pWVar13->_accelerationFlipDuration;
                    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                    }
                    pvVar7 = DOTween__To(pvVar7,pvVar8,fVar16,fVar17,NULL);
                    pDVar6 = TweenSettingsExtensions__SetEase_object_
                                       (pvVar7,1,
                                        _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                    self->_accelTween = pDVar6;
                    TweenExtensions__SetGameId(self->_accelTween,NULL);
                    pVVar9 = self->_weapon;
                    if (pVVar9 != NULL) {
                      fVar16 = (float)(*pVVar9->klass->vt_PSpeed)(pVVar9,pVVar9->klass->mi_PSpeed);
                      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                      }
                      fVar17 = GameManager__get_ProjectileSpeed(NULL);
                      self->_outwardProjectileSpeed = fVar16 * fVar17 * self->_speed;
                      if (self->_trueWeapon != NULL) {
                        fVar17 = self->_trueWeapon->_inwardProjectileMovementSpeed;
                        fVar16 = GameManager__get_ProjectileSpeed(NULL);
                        self->_inwardProjectileSpeed = fVar17 * fVar16 * self->_speed;
                        CycloneSwordProjectile__AimForSecondClosestEnemy(self,a1);
                        UVar19 = Projectile__get_Velocity
                                           ((Projectile *)self,
                                            NULL);
                        (self->_velocity).x = UVar19.x;
                        (self->_velocity).y = UVar19.y;
                        pPVar10 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
                        if ((pPVar10 != NULL) &&
                           (pPVar10->_renderer != NULL)) {
                          depth = func_0x06ec0e78(0,self,*(int *)(pPVar10->_renderer + 0x1c) << 1,0)
                          ;
                          spriteRenderer = self->_renderer;
                          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          }
                          RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
                          if (self->_expireTimer !=
                              NULL) {
                            Timer__Cancel(self->_expireTimer,NULL);
                          }
                          pWVar13 = *ppWVar14;
                          if (pWVar13 != NULL) {
                            fVar16 = (float)(*pWVar13->klass->vt_PDuration)
                                                      (pWVar13,pWVar13->klass->mi_PDuration);
                            pSVar11 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(pSVar11,self,(int)_MI_Expire__,NULL);
                            pVVar12 = TimerHelper__RegisterMillis
                                                (fVar16,pSVar11,NULL,false,false,
                                                 NULL,0,NULL);
                            self->_expireTimer = pVVar12;
                            if (self->_hitDelayTimer !=
                                NULL) {
                              Timer__Cancel(self->_hitDelayTimer,NULL);
                            }
                            if (weapon != NULL) {
                              fVar16 = Weapon__get_HitBoxDelay(weapon,NULL);
                              pSVar11 = (System_Action *)object_new(Action_TypeInfo);
                              Action___ctor(pSVar11,self,(int)_MI__InitProjectile_b__19_2__,
                                            NULL);
                              pVVar12 = TimerHelper__RegisterMillis
                                                  (fVar16,pSVar11,NULL,true,false,
                                                   NULL,0,NULL);
                              self->_hitDelayTimer = pVVar12;
                              pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                              SoundConfig___ctor(pvVar8,NULL);
                              fVar16 = Random__get_value(NULL);
                              pvVar7 = _MI_Nullable_float___ctor__;
                              if (pvVar8 != NULL) {
                                uStack_68 = 0;
                                *(float *)((long)pvVar8 + 0x20) = (fVar16 + -0.5) * 500.0;
                                Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar7);
                                pVVar4 = SoundManager_TypeInfo;
                                *(undefined8 *)((long)pvVar8 + 0x14) = uStack_68;
                                if (*(int *)&pVVar4->field_0xe4 == 0) {
                                }
                                SoundManager__PlaySound
                                          (0x1863,pvVar8,200.0,10,0.0,(Nullable_int)0x0,
                                           NULL,NULL);
                                if (self->_spriteTrail !=
                                    NULL) {
                                  SpriteTrail__Reset(self->_spriteTrail,NULL);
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
  throw_null();
}
//@@ 07418dd4 Wilson.Objects.Projectiles.CycloneSwordProjectile$$Expire
void CycloneSwordProjectile__Expire
               (CycloneSwordProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_trueWeapon != NULL) {
    t = DOTweenModuleSprite__DOFade
                  (self->_renderer,0.0,self->_trueWeapon->_fadeTimeOnDespawnMs * 0.001,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_
                       (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_fadeTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 07418c88 Wilson.Objects.Projectiles.CycloneSwordProjectile$$AimForSecondClosestEnemy
void CycloneSwordProjectile__AimForSecondClosestEnemy
               (CycloneSwordProjectile *self,void *a1)
{
  void *pvVar1;
  UnityEngine_Transform *pUVar2;
  CharacterController *pVVar3;
  UnityEngine_Transform *pUVar4;
  GameManager *pVVar5;
  Stage *self_00;
  UnityEngine_Vector3 UVar6;
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_00 = pVVar5->_stage;
    UVar6 = Transform__get_position(self->_cachedTransform,NULL);
    if ((self_00 != NULL) &&
       (pvVar1 = Stage__GetClosestEnemiesSorted(self_00,UVar6,true,3.4028235e+38,NULL),
       pvVar1 != NULL)) {
      if (*(int *)((long)pvVar1 + 0x18) == 0) {
        if ((self->_weapon != NULL) &&
           (pVVar3 = Equipment__get_OwnerPlayer
                               ((Equipment *)self->_weapon,NULL),
           pVVar3 != NULL)) {
          UVar6.z = 0.0;
          UVar6.x = (pVVar3->_lastMovementDirection).x;
          UVar6.y = (pVVar3->_lastMovementDirection).y;
          Projectile__ApplyPlayerFacingVelocity
                    ((Projectile *)self,UVar6,true,NULL)
          ;
          return;
        }
      }
      else {
        pvVar1 = List_object___get_Item
                           (pvVar1,(uint)(1 < *(int *)((long)pvVar1 + 0x18)),
                            _MI_List_EnemyController__get_Item__);
        if ((pvVar1 != NULL) &&
           (*(UnityEngine_Component **)((long)pvVar1 + 0x70) != NULL)) {
          pUVar2 = Component__get_transform
                             (*(UnityEngine_Component **)((long)pvVar1 + 0x70),NULL);
          if ((self->_weapon != NULL) &&
             (pVVar3 = self->_weapon->Owner,
             pVVar3 != NULL)) {
            pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL);
            (*self->klass->vt_ApplyInitialVelocity)
                      (self,pUVar2,pUVar4,1,0,0,self->klass->mi_ApplyInitialVelocity);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07418ed8 Wilson.Objects.Projectiles.CycloneSwordProjectile$$InternalUpdate
void CycloneSwordProjectile__InternalUpdate
               (CycloneSwordProjectile *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  float fVar5;
  UnityEngine_Vector2 velocity;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  a1_00 = extraout_x1;
  if (self->_isReturning == false) {
    fVar1 = self->_acceleration;
    self->_isReturning = 0.0 > fVar1 || fVar1 == 0.0;
    if (0.0 <= fVar1 && fVar1 != 0.0) goto LAB_07418fc4;
    UVar4 = self->_velocity;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
      a1_00 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    fVar3 = UVar4.x;
    fVar5 = UVar4.y;
    fVar1 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
    if (fVar1 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
        a1_00 = extraout_x1_02;
      }
      uVar2 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      uVar2 = CONCAT44(fVar5 / fVar1,fVar3 / fVar1);
    }
    UVar4.x = (float)uVar2 * self->_inwardProjectileSpeed;
    UVar4.y = (float)((ulong)uVar2 >> 0x20) * self->_inwardProjectileSpeed;
    self->_velocity = UVar4;
    if (self->_isReturning == false) goto LAB_07418fc4;
  }
  CycloneSwordProjectile__UpdateAimingVector(self,a1_00);
LAB_07418fc4:
  velocity.x = (self->_velocity).x * self->_acceleration;
  velocity.y = (self->_velocity).y * self->_acceleration;
  Projectile__SetVelocity
            ((Projectile *)self,velocity,NULL);
  return;
}
//@@ 07418fec Wilson.Objects.Projectiles.CycloneSwordProjectile$$UpdateAimingVector
void CycloneSwordProjectile__UpdateAimingVector
               (CycloneSwordProjectile *self,void *a1)
{
  char cVar1;
  CharacterController *pVVar2;
  void *a1_00;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  float fVar5;
  float fVar7;
  UnityEngine_Vector2 UVar6;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  if (((self->_weapon != NULL) &&
      (pVVar2 = Equipment__get_OwnerPlayer
                          ((Equipment *)self->_weapon,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->_cachedTransform != NULL)) {
    UVar9 = Transform__get_position(pVVar2->_cachedTransform,NULL);
    if (self->_cachedTransform != NULL) {
      UVar10 = Transform__get_position(self->_cachedTransform,NULL);
      if (cRam000000000862f4d2 == '\0') {
        cRam000000000862f4d2 = '\x01';
      }
      fVar5 = UVar9.x - UVar10.x;
      fVar7 = UVar9.y - UVar10.y;
      fVar3 = UVar9.z - UVar10.z;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar7 * fVar7);
      if (fVar3 <= 1e-05) {
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        uVar8 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
      }
      else {
        uVar8 = CONCAT44(fVar7 / fVar3,fVar5 / fVar3);
      }
      UVar6 = self->_velocity;
      fVar5 = PauseSystem__get_DeltaTime(NULL);
      fVar3 = CycloneSwordProjectile__GetMagnetismStrength(self,a1_00);
      fVar5 = fVar5 * fVar3;
      fVar3 = 1.0;
      if (fVar5 <= 1.0) {
        fVar3 = fVar5;
      }
      fVar7 = 0.0;
      if (0.0 <= fVar5) {
        fVar7 = fVar3;
      }
      fVar3 = UVar6.x;
      fVar5 = UVar6.y;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      fVar3 = ((float)uVar8 + fVar3) * fVar7 - fVar3;
      fVar5 = ((float)((ulong)uVar8 >> 0x20) + fVar5) * fVar7 - fVar5;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar7 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
      if (fVar7 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar6 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar6.x = fVar3 / fVar7;
        UVar6.y = fVar5 / fVar7;
      }
      cVar1 = cRam000000000862ef6c;
      self->_homingDirection = UVar6;
      if (cVar1 == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      UVar4 = self->_velocity;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar3 = UVar4.x;
      fVar5 = UVar4.y;
      fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
      UVar4.x = -UVar6.x * fVar3;
      UVar4.y = -UVar6.y * fVar3;
      self->_velocity = UVar4;
      return;
    }
  }
  throw_null();
}
//@@ 07419238 Wilson.Objects.Projectiles.CycloneSwordProjectile$$GetMagnetismStrength
float CycloneSwordProjectile__GetMagnetismStrength
                (CycloneSwordProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  CycloneSwordWeapon *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 in_d2;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  uVar6 = (undefined4)((ulong)in_d2 >> 0x20);
  if (((self->_weapon != NULL) &&
      (pVVar1 = Equipment__get_OwnerPlayer
                          ((Equipment *)self->_weapon,NULL),
      pVVar1 != NULL)) &&
     (pVVar1->_cachedTransform != NULL)) {
    UVar9 = Transform__get_position(pVVar1->_cachedTransform,NULL);
    if (self->_cachedTransform != NULL) {
      UVar10 = Transform__get_position(self->_cachedTransform,NULL);
      if (cRam000000000862f2a4 == '\0') {
        cRam000000000862f2a4 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      pWVar2 = self->_trueWeapon;
      if ((pWVar2 != NULL) &&
         (self->_weapon != NULL)) {
        fVar7 = pWVar2->_minPowerMagnetismDistance;
        fVar8 = pWVar2->_maxPowerMagnetismDistance;
        pVVar1 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL);
        if ((pVVar1 != NULL) &&
           (pVVar1->_magnet != NULL)) {
          fVar3 = EggFloat__op_Implicit
                            (*(NumberTypes_EggFloat **)
                              (pVVar1->_magnet + 0x88),NULL);
          if ((((self->_weapon != NULL) &&
               (pVVar1 = Equipment__get_OwnerPlayer
                                   ((Equipment *)self->_weapon,NULL)
               , pVVar1 != NULL)) &&
              (pVVar1->_magnet != NULL)) &&
             (pWVar2 = self->_trueWeapon, pWVar2 != NULL
             )) {
            fVar4 = UVar9.x - UVar10.x;
            fVar5 = UVar9.y - UVar10.y;
            fVar8 = (SQRT(fVar4 * fVar4 + fVar5 * fVar5) - fVar7) / (fVar8 - fVar7) + 0.0;
            fVar7 = 1.0;
            if (fVar8 <= 1.0) {
              fVar7 = fVar8;
            }
            fVar4 = 0.0;
            if (0.0 <= fVar8) {
              fVar4 = fVar7;
            }
            return (pWVar2->_bonusAuraStatInfluence *
                    (fVar3 / *(float *)(pVVar1->_magnet + 0x80) + -1.0) + 1.0) *
                   (pWVar2->_minMagnetism + fVar4 * (pWVar2->_maxMagnetism - pWVar2->_minMagnetism))
            ;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074193c4 Wilson.Objects.Projectiles.CycloneSwordProjectile$$Despawn
void CycloneSwordProjectile__Despawn
               (CycloneSwordProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_accelTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_accelTween = NULL;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_fadeTween = NULL;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  self->_expireTimer = NULL;
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  self->_hitDelayTimer = NULL;
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07419484 Wilson.Objects.Projectiles.CycloneSwordProjectile$$.ctor
void CycloneSwordProjectile___ctor(CycloneSwordProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  long lVar2;
  char cVar3;
  void *extraout_x1;
  if ((bRam000000000864e785 & 1) == 0) {
    bRam000000000864e785 = 1;
    a1 = extraout_x1;
  }
  cVar3 = cRam000000000862ef70;
  self->_acceleration = 1.0;
  if (cVar3 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  lVar2 = _Vector2_TypeInfo;
  pVVar1 = Projectile_TypeInfo;
  self->_velocity = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  self->_homingDirection = **(UnityEngine_Vector2 **)(lVar2 + 0xb8);
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0741952c Wilson.Objects.Projectiles.CycloneSwordProjectile$$<InitProjectile>b__19_0
float CycloneSwordProjectile___InitProjectile_b__19_0
                (CycloneSwordProjectile *self,void *a1)
{
  return self->_acceleration;
}
//@@ 07419534 Wilson.Objects.Projectiles.CycloneSwordProjectile$$<InitProjectile>b__19_1
void CycloneSwordProjectile___InitProjectile_b__19_1
               (CycloneSwordProjectile *self,float val,void *a2)
{
  self->_acceleration = val;
  return;
}
//@@ 0741953c Wilson.Objects.Projectiles.CycloneSwordProjectile$$<InitProjectile>b__19_2
void CycloneSwordProjectile___InitProjectile_b__19_2
               (CycloneSwordProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e786 & 1) == 0) {
    bRam000000000864e786 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 0740f9a0 Wilson.Objects.Projectiles.ArdentBladeProjectile$$get_PetalSpawnPointAnchor
UnityEngine_Transform *
ArdentBladeProjectile__get_PetalSpawnPointAnchor
          (ArdentBladeProjectile *self,void *a1)
{
  return self->_petalSpawnPointAnchor;
}
//@@ 0740f9a8 Wilson.Objects.Projectiles.ArdentBladeProjectile$$Awake
void ArdentBladeProjectile__Awake(ArdentBladeProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  Projectile__Awake((Projectile *)self,NULL);
  if ((self->_renderer != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_renderer,NULL),
     self_00 != NULL)) {
    UVar1 = Transform__get_localPosition(self_00,NULL);
    (self->_spriteOffset).x = UVar1.x;
    (self->_spriteOffset).y = UVar1.y;
    (self->_spriteOffset).z = UVar1.z;
    return;
  }
  throw_null();
}
//@@ 0740f9ec Wilson.Objects.Projectiles.ArdentBladeProjectile$$InitProjectile
void ArdentBladeProjectile__InitProjectile
               (ArdentBladeProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  int iVar1;
  byte bVar2;
  ArdentBladeWeapon_c *pWVar3;
  UnityEngine_Object_c *pUVar4;
  bool bVar5;
  ArcadeSprite **ppAVar6;
  DG_Tweening_Tween *pDVar7;
  Weapon *pVVar8;
  System_Action *pSVar9;
  TimerSystem_Timer *pVVar10;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *p;
  void *self_01;
  void *a1;
  void *a1_00;
  ArdentBladeWeapon *pWVar11;
  SpriteAnimation *x;
  SpriteTrail *x_00;
  UnityEngine_SpriteRenderer *pUVar12;
  float fVar13;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = ArdentBladeWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar8 = NULL;
  }
  else {
    bVar2 = ArdentBladeWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar11 = NULL;
    }
    else {
      pWVar11 = (ArdentBladeWeapon *)weapon;
      if (*(ArdentBladeWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          ArdentBladeWeapon_TypeInfo) {
        pWVar11 = NULL;
      }
    }
    self->_trueWeapon = pWVar11;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pVVar8 = NULL;
    }
    else {
      pVVar8 = weapon;
      if (*(ArdentBladeWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
        pVVar8 = NULL;
      }
    }
  }
  pUVar4 = Object_TypeInfo;
  pWVar11 = self->_trueWeapon;
  self->_isCullable = false;
  if (*(int *)&pUVar4->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Equality((UnityEngine_Object *)pWVar11,NULL,NULL);
  if (bVar5) {
    return;
  }
  x = self->_spriteAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar5) {
    if (self->_spriteAnimation == NULL)
    goto LAB_0740fef4;
    ppAVar6 = &self->_spriteAnimation->_arcadeSpriteToUpdate;
    *ppAVar6 = (ArcadeSprite *)self;
  }
  x_00 = self->_trail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (bVar5) {
    if (self->_trail == NULL) goto LAB_0740fef4;
    SpriteTrail__Reset(self->_trail,NULL);
    if (self->_trail == NULL) goto LAB_0740fef4;
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_trail,false,NULL);
  }
  pDVar7 = self->_scaleTween;
  if ((pDVar7 != NULL) && (pDVar7->active != false)) {
    TweenExtensions__Kill(pDVar7,false,NULL);
  }
  pDVar7 = self->_flipTween;
  if ((pDVar7 != NULL) && (pDVar7->active != false)) {
    TweenExtensions__Kill(pDVar7,false,NULL);
  }
  pDVar7 = self->_fadeTween;
  if ((pDVar7 != NULL) && (pDVar7->active != false)) {
    TweenExtensions__Kill(pDVar7,false,NULL);
  }
  pUVar12 = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar12,0.0,NULL);
  pVVar8 = self->_weapon;
  if (pVVar8 != NULL) {
    fVar13 = (float)(*pVVar8->klass->vt_PArea)(pVVar8,pVVar8->klass->mi_PArea);
    pWVar11 = self->_trueWeapon;
    if (pWVar11 != NULL) {
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,fVar13 * pWVar11->_mainAttackAreaScaling,(Nullable_float)0x0,
                 NULL);
      pWVar11 = self->_trueWeapon;
      if (pWVar11 != NULL) {
        fVar13 = (float)(*pWVar11->klass->vt_PDuration)(pWVar11,pWVar11->klass->mi_PDuration);
        pSVar9 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar9,self,(int)self->klass->mi_Expire,NULL);
        pVVar10 = TimerHelper__RegisterMillis
                            (fVar13,pSVar9,NULL,false,false,NULL,
                             0,NULL);
        self->_despawnTimer = pVVar10;
        if (self->_trueWeapon != NULL) {
          fVar13 = Weapon__get_HitBoxDelay
                             ((Weapon *)self->_trueWeapon,
                              NULL);
          pSVar9 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar9,self,(int)_MI__InitProjectile_b__28_0__,NULL);
          pVVar10 = TimerHelper__RegisterMillis
                              (fVar13,pSVar9,NULL,true,false,NULL
                               ,0,NULL);
          self->_hitDelayTimer = pVVar10;
          self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if ((((weapon != NULL) &&
               (weapon->Owner != NULL)) &&
              (pUVar12 = weapon->Owner->_CharacterRenderer,
              pUVar12 != NULL)) &&
             (p = Component__get_transform((UnityEngine_Component *)pUVar12,NULL),
             self_00 != NULL)) {
            Transform__SetParent(self_00,p,NULL);
            ArdentBladeProjectile__UpdatePositioning(self,a1);
            pDVar7 = self->_fadeTween;
            self->_isSpawningState = true;
            if ((pDVar7 != NULL) && (pDVar7->active != false)) {
              TweenExtensions__Kill(pDVar7,false,NULL);
            }
            pDVar7 = DOTweenModuleSprite__DOFade(self->_renderer,1.0,0.15,NULL);
            pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
            self->_fadeTween = pDVar7;
            (*self->klass->vt_OnAppearComplete)(self,self->klass->mi_OnAppearComplete);
            ArdentBladeProjectile__Stab(self,a1_00);
            sfxType = self->fireSFX;
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            uStack_38 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
            if (self_01 != NULL) {
              *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
              fVar13 = Random__get_value(NULL);
              iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
              *(float *)((long)self_01 + 0x20) = (fVar13 + -0.5) * 600.0;
              if (iVar1 == 0) {
              }
              SoundManager__PlaySound
                        (sfxType,self_01,200.0,10,0.0,(Nullable_int)0x0,NULL
                         ,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0740fef4:
  throw_null();
}
//@@ 07410138 Wilson.Objects.Projectiles.ArdentBladeProjectile$$Stab
void ArdentBladeProjectile__Stab(ArdentBladeProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  void *t;
  UnityEngine_Transform *self_01;
  pDVar1 = self->_stabMoveTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self_01 = self->_stabTransform;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  if (self_01 != NULL) {
    Transform__set_localPosition
              (self_01,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
    if (self->_trueWeapon != NULL) {
      pDVar1 = ShortcutExtensions__DOLocalMoveX
                         (self->_stabTransform,1.0,self->_trueWeapon->_stabDurationMillis * 0.001,
                          false,NULL);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI__Stab_b__29_0__,NULL);
      t = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
      if (self->_trueWeapon != NULL) {
        pDVar1 = TweenSettingsExtensions__SetEase_object_
                           (t,self->_trueWeapon->_stabAnimationCurve,_MI_SetEase_Tween___);
        self->_stabMoveTween = pDVar1;
        return;
      }
    }
  }
  throw_null();
}
//@@ 074102b0 Wilson.Objects.Projectiles.ArdentBladeProjectile$$Tilt
void ArdentBladeProjectile__Tilt
               (ArdentBladeProjectile *self,float yVelocity,void *a2)
{
  undefined1 auVar1 [12];
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *pUVar3;
  void *extraout_x1;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 endValue;
  if ((bRam000000000864e742 & 1) == 0) {
    bRam000000000864e742 = 1;
    a2 = extraout_x1;
  }
  fVar8 = self->tiltDirection;
  fVar4 = -1.0;
  if (0.0 <= yVelocity) {
    fVar4 = 1.0;
  }
  fVar7 = 0.0;
  if (yVelocity != 0.0) {
    fVar7 = fVar4;
  }
  if (cRam000000000862edd9 == '\0') {
    cRam000000000862edd9 = '\x01';
  }
  fVar5 = ABS(fVar8);
  fVar4 = ABS(fVar7);
  if (ABS(fVar7) <= fVar5) {
    fVar4 = fVar5;
  }
  fVar6 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar5 = fVar4 * 1e-06;
  if (fVar4 * 1e-06 <= fVar6) {
    fVar5 = fVar6;
  }
  if (fVar5 <= ABS(fVar8 - fVar7)) {
    pDVar2 = self->_tiltTween;
    self->tiltDirection = fVar7;
    if ((pDVar2 != NULL) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    if (self->_tiltTransform != NULL) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)self->_tiltTransform,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = self->tiltDirection + self->tiltDirection;
      pDVar2 = ShortcutExtensions__DOLocalRotate
                         (pUVar3,(UnityEngine_Vector3)(auVar1 << 0x40),0.5,0,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      if (self->_trueWeapon != NULL) {
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pDVar2,self->_trueWeapon->_tiltCurve,_MI_SetEase_Tween___);
        self->_tiltTween = pDVar2;
        pDVar2 = self->_tiltMoveTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        if (self->_tiltTransform != NULL) {
          pUVar3 = Component__get_transform
                             ((UnityEngine_Component *)self->_tiltTransform,NULL);
          endValue.y = self->tiltDirection * 0.02;
          endValue.x = -0.739;
          endValue.z = 0.0;
          pDVar2 = ShortcutExtensions__DOLocalMove(pUVar3,endValue,0.35,false,NULL);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
          if (self->_trueWeapon != NULL) {
            pDVar2 = TweenSettingsExtensions__SetEase_object_
                               (pDVar2,self->_trueWeapon->_tiltCurve,_MI_SetEase_Tween___);
            self->_tiltMoveTween = pDVar2;
            return;
          }
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07410498 Wilson.Objects.Projectiles.ArdentBladeProjectile$$OnAppearComplete
void ArdentBladeProjectile__OnAppearComplete
               (ArdentBladeProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  if ((bRam000000000864e743 & 1) == 0) {
    bRam000000000864e743 = 1;
    a1 = extraout_x1;
  }
  ArdentBladeProjectile__PetalBurst(self,a1);
  self->_isSpawningState = false;
  if (self->_petalBurstTimer != NULL) {
    Timer__Cancel(self->_petalBurstTimer,NULL);
  }
  if ((self->_trueWeapon != NULL) &&
     (self->_weapon != NULL)) {
    fVar4 = self->_trueWeapon->_petalBurstIntervalBaseMs;
    pVVar1 = Equipment__get_OwnerPlayer
                       ((Equipment *)self->_weapon,NULL);
    if (pVVar1 != NULL) {
      fVar3 = (float)(*pVVar1->klass->vt_PCooldownFinal)
                               (0x3dcccccd,pVVar1,pVVar1->klass->mi_PCooldownFinal);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_PetalBurst__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4 * fVar3,self_00,NULL,true,false,
                          NULL,0,NULL);
      self->_petalBurstTimer = pVVar2;
      return;
    }
  }
  throw_null();
}
//@@ 0741059c Wilson.Objects.Projectiles.ArdentBladeProjectile$$PetalBurst
void ArdentBladeProjectile__PetalBurst
               (ArdentBladeProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    ArdentBladeWeapon__DoPetalBurst(self->_trueWeapon,self,NULL);
    return;
  }
  throw_null();
}
//@@ 074105b8 Wilson.Objects.Projectiles.ArdentBladeProjectile$$InternalUpdate
void ArdentBladeProjectile__InternalUpdate
               (ArdentBladeProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  void *a1_00;
  void *a2;
  void *a1_01;
  undefined4 uVar2;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar3;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if ((self->_weapon != NULL) &&
     (pVVar1 = Equipment__get_OwnerPlayer
                         ((Equipment *)self->_weapon,NULL),
     pVVar1 != NULL)) {
    if (self->_wasFlippedLast != pVVar1->_isFlipped) {
      ArdentBladeProjectile__Stab(self,a1_00);
    }
    if ((self->_weapon != NULL) &&
       (pVVar1 = Equipment__get_OwnerPlayer
                           ((Equipment *)self->_weapon,NULL),
       pVVar1 != NULL)) {
      UVar3 = CharacterController__get_Velocity(pVVar1,NULL);
      ArdentBladeProjectile__Tilt(self,UVar3.y,a2);
      if ((self->_weapon != NULL) &&
         ((pVVar1 = Equipment__get_OwnerPlayer
                              ((Equipment *)self->_weapon,NULL),
          pVVar1 != NULL &&
          (self->_flipTransform != NULL)))) {
        uVar2 = 0x3f800000;
        if (pVVar1->_isFlipped != false) {
          uVar2 = 0xbf800000;
        }
        value.y = 1.0;
        value.x = (float)uVar2;
        value.z = 1.0;
        Transform__set_localScale(self->_flipTransform,value,NULL);
        ArdentBladeProjectile__UpdatePositioning(self,a1_01);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0740fef8 Wilson.Objects.Projectiles.ArdentBladeProjectile$$UpdatePositioning
void ArdentBladeProjectile__UpdatePositioning
               (ArdentBladeProjectile *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Sprite *self_00;
  UnityEngine_Transform *pUVar4;
  Weapon *pVVar5;
  CharacterController *pVVar6;
  PhaserScene *pPVar7;
  void *extraout_x1;
  GameManager *self_01;
  float *pfVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar9;
  float fVar10;
  undefined8 in_d1;
  undefined4 uVar11;
  undefined8 in_d2;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar19;
  uVar12 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar11 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e744 & 1) == 0) {
    bRam000000000864e744 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  if ((self->_trueWeapon != NULL) &&
     (self->_renderer != NULL)) {
    fVar16 = self->_trueWeapon->_projectileXOffset;
    pfVar8 = *(float **)(_Vector3_TypeInfo + 0xb8);
    fVar14 = *pfVar8;
    fVar15 = pfVar8[1];
    fVar13 = pfVar8[2];
    self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL);
    if (self_00 != NULL) {
      UVar19 = Sprite__get_rect(self_00,NULL);
      pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar4 != NULL) {
        UVar18 = Transform__get_localScale(pUVar4,NULL);
        pVVar5 = self->_weapon;
        if (pVVar5 != NULL) {
          fVar9 = (float)(*pVVar5->klass->vt_PArea)
                                   (UVar18.x,CONCAT44(uVar11,UVar18.y),CONCAT44(uVar12,UVar18.z),
                                    pVVar5,pVVar5->klass->mi_PArea);
          if ((self->_trueWeapon != NULL) &&
             (self->_weapon != NULL)) {
            fVar17 = self->_trueWeapon->_mainAttackAreaScaling;
            pVVar6 = Equipment__get_OwnerPlayer
                               ((Equipment *)self->_weapon,NULL);
            if (pVVar6 != NULL) {
              bVar2 = pVVar6->_isFlipped;
              fVar10 = (float)NEON_fminnm(UVar18.x,0x3f800000);
              fVar16 = fVar16 + UVar19.m_Width * 0.5 * fVar10 * 0.01 * fVar9 * fVar17;
              if (bVar2 != false) {
                fVar16 = -fVar16;
              }
              if ((self->_trueWeapon != NULL) &&
                 (self->_cachedTransform != NULL)) {
                UVar18.x = fVar14 + fVar16;
                UVar18.y = fVar15 + self->_trueWeapon->_projectileYOffset;
                UVar18.z = fVar13;
                Transform__set_localPosition(self->_cachedTransform,UVar18,NULL);
                if ((self->_weapon != NULL) &&
                   (pVVar6 = self->_weapon->Owner,
                   pVVar6 != NULL)) {
                  spriteRenderer = self->_renderer;
                  iVar3 = CharacterController__get_Depth(pVVar6,NULL);
                  self_01 = GM_TypeInfo->statics->Core;
                  if (((self_01 != NULL) &&
                      (pPVar7 = GameManager__get_scene(self_01,NULL),
                      pPVar7 != NULL)) &&
                     (pPVar7->_renderer != NULL)) {
                    iVar1 = *(int *)(pPVar7->_renderer + 0x1c);
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    if (iVar1 < 0) {
                      iVar1 = iVar1 + 1;
                    }
                    RenderingExtensions__SetDepth(spriteRenderer,iVar3 + (iVar1 >> 1),NULL);
                    if ((self->_renderer != NULL) &&
                       (pUVar4 = Component__get_transform
                                           ((UnityEngine_Component *)self->_renderer,NULL),
                       pUVar4 != NULL)) {
                      value.x = (self->_spriteOffset).x;
                      value.y = 0.0;
                      value.z = 0.0;
                      Transform__set_localPosition(pUVar4,value,NULL);
                      self->_wasFlippedLast = bVar2;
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
//@@ 0741066c Wilson.Objects.Projectiles.ArdentBladeProjectile$$Expire
void ArdentBladeProjectile__Expire(ArdentBladeProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  ArdentBladeWeapon *pWVar3;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  SpriteTrail *x;
  UnityEngine_SpriteRenderer *target;
  float fVar4;
  if ((bRam000000000864e745 & 1) == 0) {
    bRam000000000864e745 = 1;
    a1 = extraout_x1;
  }
  x = self->_trail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trail == NULL) goto LAB_074107f8;
    bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_trail,NULL);
    if (bVar1) {
      if (self->_trail == NULL) goto LAB_074107f8;
      SpriteTrail__Reset(self->_trail,NULL);
      if (self->_trail == NULL) goto LAB_074107f8;
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_trail,false,NULL);
    }
  }
  if (self->_petalBurstTimer != NULL) {
    Timer__Cancel(self->_petalBurstTimer,NULL);
  }
  pDVar2 = self->_fadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pWVar3 = self->_trueWeapon;
  if (pWVar3 != NULL) {
    target = self->_renderer;
    fVar4 = (float)(*pWVar3->klass->vt_PDuration)(pWVar3,pWVar3->klass->mi_PDuration);
    t = DOTweenModuleSprite__DOFade(target,0.0,fVar4 * 0.1 * 0.001,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar2 = TweenSettingsExtensions__OnComplete_object_
                       (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->_fadeTween = pDVar2;
    return;
  }
LAB_074107f8:
  throw_null();
}
//@@ 074107fc Wilson.Objects.Projectiles.ArdentBladeProjectile$$Despawn
void ArdentBladeProjectile__Despawn(ArdentBladeProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  SpriteTrail *x;
  if ((bRam000000000864e746 & 1) == 0) {
    bRam000000000864e746 = 1;
    a1 = extraout_x1;
  }
  x = self->_trail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trail == NULL) goto LAB_07410998;
    bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_trail,NULL);
    if (bVar1) {
      if (self->_trail == NULL) goto LAB_07410998;
      SpriteTrail__Reset(self->_trail,NULL);
      if (self->_trail == NULL) goto LAB_07410998;
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_trail,false,NULL);
    }
  }
  pDVar2 = self->_fadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_scaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_flipTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_tiltTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_tiltMoveTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_stabMoveTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  if (self->_petalBurstTimer != NULL) {
    Timer__Cancel(self->_petalBurstTimer,NULL);
  }
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    Transform__SetParent(self_00,NULL,NULL);
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
LAB_07410998:
  throw_null();
}
//@@ 0741099c Wilson.Objects.Projectiles.ArdentBladeProjectile$$.ctor
void ArdentBladeProjectile___ctor(ArdentBladeProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e747 & 1) == 0) {
    bRam000000000864e747 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->fireSFX = 0x148c;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074109fc Wilson.Objects.Projectiles.ArdentBladeProjectile$$<InitProjectile>b__28_0
void ArdentBladeProjectile___InitProjectile_b__28_0
               (ArdentBladeProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e748 & 1) == 0) {
    bRam000000000864e748 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07410a4c Wilson.Objects.Projectiles.ArdentBladeProjectile$$<Stab>b__29_0
void ArdentBladeProjectile___Stab_b__29_0
               (ArdentBladeProjectile *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  SpriteTrail *x;
  if ((bRam000000000864e749 & 1) == 0) {
    bRam000000000864e749 = 1;
    a1 = extraout_x1;
  }
  x = self->_trail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (self->_trail != NULL) {
    bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_trail,NULL);
    if (bVar1) {
      return;
    }
    if (self->_trail != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_trail,true,NULL);
      if (self->_trail != NULL) {
        SpriteTrail__Reset(self->_trail,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074428a4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_SpearBaseTransform
UnityEngine_Transform *
SpearOfTheFaithfulProjectile__get_SpearBaseTransform
          (SpearOfTheFaithfulProjectile *self,void *a1)
{
  return self->_spearBaseTransform;
}
//@@ 074428ac Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_SpearTipTransform
UnityEngine_Transform *
SpearOfTheFaithfulProjectile__get_SpearTipTransform
          (SpearOfTheFaithfulProjectile *self,void *a1)
{
  return self->_spearTipTransform;
}
//@@ 074428b4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_IsUpwardsThrust
bool SpearOfTheFaithfulProjectile__get_IsUpwardsThrust
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  return self->_indexInWeapon == 1;
}
//@@ 074428c4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_CentrePosition
UnityEngine_Vector2
SpearOfTheFaithfulProjectile__get_CentrePosition
          (SpearOfTheFaithfulProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *pVVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector2 UVar3;
  if (((self->_weapon != NULL) &&
      (pVVar1 = self->_weapon->Owner,
      pVVar1 != NULL)) &&
     (self_00 = pVVar1->_cachedTransform, self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    UVar3.x = UVar2.x + (self->_centreYOffset).x;
    UVar3.y = UVar2.y + (self->_centreYOffset).y;
    return UVar3;
  }
  throw_null();
}
//@@ 07442908 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InitProjectile
void SpearOfTheFaithfulProjectile__InitProjectile
               (SpearOfTheFaithfulProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SpearOfTheFaithfulWeapon_c *pWVar2;
  void *a1;
  void *a1_00;
  void *a1_01;
  SpearOfTheFaithfulWeapon *pWVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar4;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = SpearOfTheFaithfulWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = SpearOfTheFaithfulWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (SpearOfTheFaithfulWeapon *)weapon;
      if (*(SpearOfTheFaithfulWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          SpearOfTheFaithfulWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(SpearOfTheFaithfulWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if (self->body != NULL) {
    self->body->_enable = false;
    ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
    spriteRenderer = self->_thrustVFXRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
    pWVar3 = self->_trueWeapon;
    if (pWVar3 != NULL) {
      fVar4 = pWVar3->_spawnCenteringOffset;
      (self->_centreYOffset).x = 0.0;
      (self->_centreYOffset).z = 0.0;
      (self->_centreYOffset).y = fVar4;
      Projectile__SetScaleToArea
                ((Projectile *)self,pWVar3->_visualScale,
                 NULL);
      SpearOfTheFaithfulProjectile__SetStartingAngle(self,a1);
      SpearOfTheFaithfulProjectile__InitiateThrust(self,a1_00);
      SpearOfTheFaithfulProjectile__UpdatePosition(self,a1_01);
      return;
    }
  }
  throw_null();
}
//@@ 07442a90 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$SetStartingAngle
void SpearOfTheFaithfulProjectile__SetStartingAngle
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  UnityEngine_Transform *self_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  UnityEngine_Vector2 UVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  if (self->_indexInWeapon == 1) {
    if (cRam000000000862ed8f == '\0') {
      cRam000000000862ed8f = '\x01';
    }
    puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    puVar3 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
  }
  else {
    if (cRam000000000863ca82 == '\0') {
      cRam000000000863ca82 = '\x01';
    }
    puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x18);
    puVar3 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x1c);
  }
  if (self->_trueWeapon != NULL) {
    fVar5 = self->_trueWeapon->_maxConeAngle;
    uVar8 = *puVar3;
    uVar9 = *puVar2;
    fVar5 = Random__Range(-fVar5,fVar5,NULL);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar5 * 0.017453292;
    UVar11 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
    UVar10.y = (float)uVar8;
    UVar10.x = (float)uVar9;
    UVar10.z = 0.0;
    UVar10 = Quaternion__op_Multiply(UVar11,UVar10,NULL);
    fVar6 = UVar10.y;
    fVar5 = UVar10.x;
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar7 = SQRT(UVar10.z * UVar10.z + fVar5 * fVar5 + fVar6 * fVar6);
    if (fVar7 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      UVar4 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
    }
    else {
      UVar4.x = fVar5 / fVar7;
      UVar4.y = fVar6 / fVar7;
    }
    self->_thrustDirection = UVar4;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar5 = Projectile__AngleFromVelocity
                      ((Projectile *)self,
                       self->_thrustDirection,NULL);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    UVar11 = Quaternion__AngleAxis
                       (fVar5,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                        NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,UVar11,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07442cb8 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InitiateThrust
void SpearOfTheFaithfulProjectile__InitiateThrust
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  SoundManager_c *pVVar1;
  Weapon *pVVar2;
  SpearOfTheFaithfulWeapon *self_00;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_01;
  UnityEngine_Transform *target;
  UnityEngine_SpriteRenderer *pUVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  self->_trackOwner = true;
  if (self->_HolyEnergyPFX != NULL) {
    ParticleSystem__Play(self->_HolyEnergyPFX,NULL);
    pVVar2 = self->_weapon;
    if (pVVar2 != NULL) {
      fVar7 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
      if (self->_trueWeapon != NULL) {
        pVVar2 = self->_weapon;
        self->_currentThrustOffset = fVar7 * self->_trueWeapon->_thrustStartOffset;
        if (pVVar2 != NULL) {
          fVar7 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
          self_00 = self->_trueWeapon;
          if (self_00 != NULL) {
            UVar9 = self->_thrustDirection;
            fVar10 = fVar7 * self_00->_thrustEndOffset;
            fVar11 = fVar10;
            if (self->_indexInWeapon != 1) {
              fVar11 = -(fVar7 * self_00->_thrustEndOffset);
            }
            fVar7 = fVar10 + self->_currentThrustOffset;
            (self->_endThrustRelativePosition).x = 0.0;
            (self->_endThrustRelativePosition).y = fVar11;
            UVar8.x = 0.0 - UVar9.x * fVar7;
            UVar8.y = fVar11 - UVar9.y * fVar7;
            self->_startThrustRelativePosition = UVar8;
            fVar7 = SpearOfTheFaithfulWeapon__GetModifiedThrustDuration(self_00,NULL);
            pDVar3 = self->_thrustTween;
            if ((pDVar3 != NULL) && (pDVar3->active != false)) {
              TweenExtensions__Kill(pDVar3,false,NULL);
            }
            fVar7 = fVar7 * 0.001;
            pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
            DOGetter_float____ctor(pvVar4,self,(int)_MI__InitiateThrust_b__27_0__,NULL);
            pvVar5 = (void *)object_new(_DOSetter_float__TypeInfo);
            DOSetter_float____ctor(pvVar5,self,(int)_MI__InitiateThrust_b__27_1__,NULL);
            fVar11 = self->_currentThrustOffset;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            pDVar3 = DOTween__To(pvVar4,pvVar5,fVar10 + fVar11,fVar7,NULL);
            pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
            if (self->_trueWeapon != NULL) {
              pvVar4 = TweenSettingsExtensions__SetEase_object_
                                 (pDVar3,self->_trueWeapon->_thrustMovementCurve,
                                  _MI_SetEase_Tween___);
              self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_01,self,(int)_MI_OnThrustEnd__,NULL);
              pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar4,self_01,_MI_OnComplete_Tween___);
              self->_thrustTween = pDVar3;
              pUVar6 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetScale_object_(pUVar6,0.0,1.0,_MI_SetScale_SpriteRenderer___);
              pDVar3 = self->_scaleTween;
              if ((pDVar3 != NULL) && (pDVar3->active != false)) {
                TweenExtensions__Kill(pDVar3,false,NULL);
              }
              if (self->_renderer != NULL) {
                target = Component__get_transform
                                   ((UnityEngine_Component *)self->_renderer,NULL);
                pDVar3 = ShortcutExtensions__DOScaleX(target,1.0,fVar7,NULL);
                pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
                pDVar3 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar3,self->_spearScaleCurve,_MI_SetEase_Tween___);
                self->_scaleTween = pDVar3;
                pUVar6 = self->_thrustVFXRenderer;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__SetAlpha(pUVar6,0.0,NULL);
                pDVar3 = self->_thrustVFXAlphaTween;
                if ((pDVar3 != NULL) && (pDVar3->active != false)) {
                  TweenExtensions__Kill(pDVar3,false,NULL);
                }
                pDVar3 = DOTweenModuleSprite__DOFade(self->_thrustVFXRenderer,1.0,fVar7,NULL)
                ;
                pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
                pDVar3 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar3,self->_thrustVFXAlphaCurve,_MI_SetEase_Tween___);
                self->_thrustVFXAlphaTween = pDVar3;
                pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar4,NULL);
                if (pvVar4 != NULL) {
                  *(undefined4 *)((long)pvVar4 + 0x1c) = 0x3f800000;
                  fVar7 = Random__get_value(NULL);
                  pvVar5 = _MI_Nullable_float___ctor__;
                  uStack_58 = 0;
                  *(float *)((long)pvVar4 + 0x20) = (fVar7 + -0.5) * 600.0;
                  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar5);
                  pVVar1 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar4 + 0x14) = uStack_58;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x147a,pvVar4,200.0,3,0.0,(Nullable_int)0x0,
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
//@@ 07443204 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$OnThrustEnd
void SpearOfTheFaithfulProjectile__OnThrustEnd
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  Weapon *pVVar2;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer *target;
  float fVar3;
  pDVar1 = self->_thrustTween;
  self->_trackOwner = false;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pVVar2 = self->_weapon;
  if (pVVar2 != NULL) {
    target = self->_renderer;
    fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
    pDVar1 = DOTweenModuleSprite__DOFade(target,0.0,fVar3 * 0.001,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 07443324 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InternalUpdate
void SpearOfTheFaithfulProjectile__InternalUpdate
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->_trackOwner != false) {
    SpearOfTheFaithfulProjectile__UpdatePosition(self,a1_00);
    return;
  }
  return;
}
//@@ 07443158 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$UpdatePosition
void SpearOfTheFaithfulProjectile__UpdatePosition
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  void *a1_00;
  float fVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 v;
  UnityEngine_Rect UVar5;
  Unity_Mathematics_float2 UVar4;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar5 = Sprite__get_rect(self_00,NULL);
    if (self->_cachedTransform != NULL) {
      UVar2 = Transform__get_localScale(self->_cachedTransform,NULL);
      UVar3 = SpearOfTheFaithfulProjectile__get_CentrePosition(self,a1_00);
      fVar1 = self->_currentThrustOffset + UVar5.m_Width * -0.5 * UVar2.x * 0.01;
      v.x = UVar3.x + (self->_startThrustRelativePosition).x + (self->_thrustDirection).x * fVar1;
      v.y = UVar3.y + (self->_startThrustRelativePosition).y + (self->_thrustDirection).y * fVar1;
      UVar4 = float2__op_Implicit(v,NULL);
      func_0x06ec0df0(UVar4.x,UVar4.y,self,0);
      return;
    }
  }
  throw_null();
}
//@@ 07443350 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$Despawn
void SpearOfTheFaithfulProjectile__Despawn
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  SpearOfTheFaithfulWeapon *x;
  if ((bRam000000000864e8c6 & 1) == 0) {
    bRam000000000864e8c6 = 1;
    a1 = extraout_x1;
  }
  x = self->_trueWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trueWeapon == NULL) {
      throw_null();
    }
    SpearOfTheFaithfulWeapon__UnregisterSpear(self->_trueWeapon,self,NULL);
  }
  pDVar2 = self->_thrustTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_fadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_scaleTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  pDVar2 = self->_thrustVFXAlphaTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07443448 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$.ctor
void SpearOfTheFaithfulProjectile___ctor
               (SpearOfTheFaithfulProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8c7 & 1) == 0) {
    bRam000000000864e8c7 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074434a0 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$<InitiateThrust>b__27_0
float SpearOfTheFaithfulProjectile___InitiateThrust_b__27_0
                (SpearOfTheFaithfulProjectile *self,void *a1)
{
  return self->_currentThrustOffset;
}
//@@ 074434a8 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$<InitiateThrust>b__27_1
void SpearOfTheFaithfulProjectile___InitiateThrust_b__27_1
               (SpearOfTheFaithfulProjectile *self,float x,void *a2)
{
  self->_currentThrustOffset = x;
  return;
}
//@@ 074261f0 Wilson.Objects.Projectiles.WarIronProjectile$$get_IsAbovePlayer
bool WarIronProjectile__get_IsAbovePlayer
               (WarIronProjectile *self,void *a1)
{
  return self->_isAbovePlayer;
}
//@@ 074261f8 Wilson.Objects.Projectiles.WarIronProjectile$$InitProjectile
void WarIronProjectile__InitProjectile
               (WarIronProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  bool bVar2;
  WarIronWeapon_c *pWVar3;
  int sfxType;
  UnityEngine_Sprite *self_00;
  DG_Tweening_Tween *pDVar4;
  CharacterController *pVVar5;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  WarIronWeapon *pWVar8;
  void *self_01;
  UnityEngine_Transform *pUVar9;
  WarIronWeapon **ppWVar10;
  BaseBody *pBVar11;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Rect UVar14;
  Nullable_int NStack_78;
  UnityEngine_Transform *pUStack_70;
  undefined8 uStack_68;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar3 = WarIronWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = WarIronWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar8 = NULL;
    }
    else {
      pWVar8 = (WarIronWeapon *)weapon;
      if (*(WarIronWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != WarIronWeapon_TypeInfo)
      {
        pWVar8 = NULL;
      }
    }
    self->_trueWeapon = pWVar8;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(WarIronWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  ppWVar10 = &self->_trueWeapon;
  self->_isCullable = false;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar14 = Sprite__get_textureRect(self_00,NULL);
    if (self->_trueWeapon != NULL) {
      fVar12 = self->_trueWeapon->_colliderSize;
      pBVar11 = self->body;
      NStack_78.hasValue = false;
      NStack_78._1_3_ = 0;
      NStack_78.value = 0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_78,UVar14.m_Width * 0.5 - fVar12,
                 _MI_Nullable_float___ctor__);
      if (*ppWVar10 != NULL) {
        uStack_68 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_68,UVar14.m_Height * 0.5 - (*ppWVar10)->_colliderSize,
                   _MI_Nullable_float___ctor__);
        if (pBVar11 != NULL) {
          (*pBVar11->klass->vt_setCircle)
                    (fVar12,pBVar11,NStack_78,uStack_68,0,pBVar11->klass->mi_setCircle);
          Projectile__SetScaleToArea
                    ((Projectile *)self,1.0,NULL);
          spriteRenderer = self->_renderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
          RenderingExtensions__SetAlpha(self->_renderer,1.0,NULL);
          pDVar4 = self->_fadeTween;
          if ((pDVar4 != NULL) && (pDVar4->active != false)) {
            TweenExtensions__Kill(pDVar4,false,NULL);
          }
          pDVar4 = DOTweenModuleSprite__DOFade(self->_renderer,1.0,0.1,NULL);
          pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
          self->_fadeTween = pDVar4;
          self->_yOffset = 0.0;
          bVar2 = (bool)(((byte)index ^ 0xff) & 1);
          self->_isAbovePlayer = bVar2;
          self->_isMovingUpwards = bVar2;
          if ((self->_trueWeapon != NULL) &&
             (pVVar5 = Equipment__get_OwnerPlayer
                                 ((Equipment *)self->_trueWeapon,
                                  NULL),
             pVVar5 != NULL)) {
            fVar12 = 1.0;
            if (pVVar5->_isFlipped != false) {
              fVar12 = -1.0;
            }
            self->_fireDirection = fVar12;
            if (self->_hitboxTimer != NULL) {
              Timer__Cancel(self->_hitboxTimer,NULL);
            }
            if (*ppWVar10 != NULL) {
              fVar12 = Weapon__get_HitBoxDelay
                                 ((Weapon *)*ppWVar10,NULL);
              pSVar6 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__15_0__,NULL);
              pVVar7 = TimerHelper__RegisterMillis
                                 (fVar12,pSVar6,NULL,false,false,
                                  NULL,0,NULL);
              self->_hitboxTimer = pVVar7;
              if (self->_lifetimeTimer != NULL) {
                Timer__Cancel(self->_lifetimeTimer,NULL);
              }
              pWVar8 = *ppWVar10;
              if (pWVar8 != NULL) {
                fVar12 = (float)(*pWVar8->klass->vt_PDuration)(pWVar8,pWVar8->klass->mi_PDuration);
                pSVar6 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar6,self,(int)_MI_Expire__,NULL);
                pVVar7 = TimerHelper__RegisterMillis
                                   (fVar12,pSVar6,NULL,false,false,
                                    NULL,0,NULL);
                self->_lifetimeTimer = pVVar7;
                self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(self_01,NULL);
                if (index == 0) {
                  uStack_68 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__)
                  ;
                  if (self_01 != NULL) {
                    *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
                    fVar12 = Random__get_value(NULL);
                    *(float *)((long)self_01 + 0x20) = (fVar12 + -0.5) * 600.0;
                    pUVar9 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pUVar9 != NULL) {
                      UVar13 = Transform__get_position(pUVar9,NULL);
                      NStack_78.hasValue = false;
                      NStack_78._1_3_ = 0;
                      NStack_78.value = 0;
                      pUStack_70 = NULL;
                      Nullable_Vector3____ctor
                                ((Nullable_int)&NStack_78,UVar13,_MI_Nullable_Vector3___ctor__);
                      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                      }
                      sfxType = 0x1fa4;
                      goto LAB_07426714;
                    }
                  }
                }
                else {
                  uStack_68 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__)
                  ;
                  if (self_01 != NULL) {
                    *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
                    fVar12 = Random__get_value(NULL);
                    *(float *)((long)self_01 + 0x20) = (fVar12 + -0.5) * 600.0;
                    pUVar9 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pUVar9 != NULL) {
                      UVar13 = Transform__get_position(pUVar9,NULL);
                      NStack_78.hasValue = false;
                      NStack_78._1_3_ = 0;
                      NStack_78.value = 0;
                      pUStack_70 = NULL;
                      Nullable_Vector3____ctor
                                ((Nullable_int)&NStack_78,UVar13,_MI_Nullable_Vector3___ctor__);
                      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                      }
                      sfxType = 0x1fa5;
LAB_07426714:
                      SoundManager__PlaySound
                                (sfxType,self_01,0.0,10,0.0,NStack_78,pUStack_70,NULL);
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
//@@ 07426750 Wilson.Objects.Projectiles.WarIronProjectile$$InternalUpdate
void WarIronProjectile__InternalUpdate(WarIronProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  WarIronProjectile__UpdatePosition(self,a1_00);
  return;
}
//@@ 07426b30 Wilson.Objects.Projectiles.WarIronProjectile$$Expire
void WarIronProjectile__Expire(WarIronProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_trueWeapon != NULL) {
    pDVar1 = DOTweenModuleSprite__DOFade
                       (self->_renderer,0.0,self->_trueWeapon->_fadeOutTime,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 07426c14 Wilson.Objects.Projectiles.WarIronProjectile$$Despawn
void WarIronProjectile__Despawn(WarIronProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_angleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07426c84 Wilson.Objects.Projectiles.WarIronProjectile$$GetCurrentSpriteSize
UnityEngine_Vector3
WarIronProjectile__GetCurrentSpriteSize(WarIronProjectile *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  WarIronWeapon *pWVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Bounds UStack_38;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    Sprite__get_bounds(&UStack_38,self_00,NULL);
    pWVar1 = self->_trueWeapon;
    if (pWVar1 != NULL) {
      fVar2 = (float)(*pWVar1->klass->vt_PArea)(pWVar1,pWVar1->klass->mi_PArea);
      UVar3.z = (UStack_38.m_Extents.z + UStack_38.m_Extents.z) * fVar2;
      UVar3.y = (UStack_38.m_Extents.y + UStack_38.m_Extents.y) * fVar2;
      UVar3.x = (UStack_38.m_Extents.x + UStack_38.m_Extents.x) * fVar2;
      return UVar3;
    }
  }
  throw_null();
}
//@@ 07426d00 Wilson.Objects.Projectiles.WarIronProjectile$$GetOriginalSpriteSize
UnityEngine_Vector2
WarIronProjectile__GetOriginalSpriteSize
          (WarIronProjectile *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  UnityEngine_Rect UVar1;
  if ((self->_renderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
     self_00 != NULL)) {
    UVar1 = Sprite__get_rect(self_00,NULL);
    return UVar1._8_8_;
  }
  throw_null();
}
//@@ 0742676c Wilson.Objects.Projectiles.WarIronProjectile$$UpdatePosition
void WarIronProjectile__UpdatePosition(WarIronProjectile *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  GameManager *self_00;
  PhaserScene *pPVar3;
  UnityEngine_Transform *pUVar4;
  void *a1_00;
  ArcadeTransform *pAVar5;
  WarIronWeapon *pWVar6;
  float *pfVar7;
  CharacterController *pVVar8;
  UnityEngine_AnimationCurve *self_01;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  Unity_Mathematics_float2 UVar16;
  Unity_Mathematics_float2 UVar17;
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != NULL) &&
      (pPVar3 = GameManager__get_scene(self_00,NULL), pPVar3 != NULL)) &&
     (pPVar3->_renderer != NULL)) {
    self->_distanceTotal = *(float *)(pPVar3->_renderer + 0x14) * 0.5;
    if (((self->_trueWeapon != NULL) &&
        (pVVar8 = self->_trueWeapon->Owner,
        pVVar8 != NULL)) &&
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
       pUVar4 != NULL)) {
      UVar15 = Transform__get_position(pUVar4,NULL);
      UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
      if (pVVar8->body != NULL) {
        pAVar5 = pVVar8->body->_transform;
        if (pAVar5 == NULL) goto LAB_07426b2c;
        pAVar5->position = UVar16;
      }
      pWVar6 = self->_trueWeapon;
      if ((pWVar6 != NULL) &&
         (pVVar8 = pWVar6->Owner,
         pVVar8 != NULL)) {
        fVar13 = pWVar6->_projectileYOffset;
        fVar11 = self->_distanceTotal;
        pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL);
        if (pUVar4 != NULL) {
          UVar15 = Transform__get_position(pUVar4,NULL);
          UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
          if (pVVar8->body != NULL) {
            pAVar5 = pVVar8->body->_transform;
            if (pAVar5 == NULL) goto LAB_07426b2c;
            pAVar5->position = UVar17;
          }
          pWVar6 = self->_trueWeapon;
          if (pWVar6 != NULL) {
            pVVar8 = pWVar6->Owner;
            fVar9 = (UVar17.y + pWVar6->_projectileYOffset) - self->_distanceTotal;
            if (self->_isMovingUpwards != false) {
              fVar9 = UVar16.y + fVar13 + fVar11;
            }
            self->_yEndTarget = fVar9;
            if ((pVVar8 != NULL) &&
               (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
               pUVar4 != NULL)) {
              UVar15 = Transform__get_position(pUVar4,NULL);
              UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
              if (pVVar8->body != NULL) {
                pAVar5 = pVVar8->body->_transform;
                if (pAVar5 == NULL) goto LAB_07426b2c;
                pAVar5->position = UVar16;
              }
              pWVar6 = self->_trueWeapon;
              if (pWVar6 != NULL) {
                pVVar8 = pWVar6->Owner;
                self->_yStartTarget = UVar16.y + pWVar6->_projectileYOffset;
                if ((pVVar8 != NULL) &&
                   (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar8,NULL),
                   pUVar4 != NULL)) {
                  UVar15 = Transform__get_position(pUVar4,NULL);
                  UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
                  if (pVVar8->body != NULL) {
                    pAVar5 = pVVar8->body->_transform;
                    if (pAVar5 == NULL) goto LAB_07426b2c;
                    pAVar5->position = UVar16;
                  }
                  if (self->_trueWeapon != NULL) {
                    fVar11 = self->_trueWeapon->_projectileYOffset;
                    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                    if (pUVar4 != NULL) {
                      UVar15 = Transform__get_position(pUVar4,NULL);
                      UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
                      if (self->body != NULL) {
                        pAVar5 = self->body->_transform;
                        if (pAVar5 == NULL) goto LAB_07426b2c;
                        pAVar5->position = UVar17;
                      }
                      pWVar6 = self->_trueWeapon;
                      fVar11 = ABS((UVar16.y + fVar11) - UVar17.y);
                      self->_distanceCurrent = fVar11;
                      if ((pWVar6 != NULL) &&
                         (pWVar6->_xOffsetCurve != NULL)) {
                        fVar13 = pWVar6->_xOffsetMultiplier;
                        bVar1 = self->_isMovingUpwards;
                        fVar11 = AnimationCurve__Evaluate
                                           (pWVar6->_xOffsetCurve,fVar11 / self->_distanceTotal,
                                            NULL);
                        pWVar6 = self->_trueWeapon;
                        if (pWVar6 != NULL) {
                          fVar14 = self->_fireDirection;
                          fVar9 = (float)(*pWVar6->klass->vt_PSpeed)
                                                   (pWVar6,pWVar6->klass->mi_PSpeed);
                          fVar10 = Time__get_deltaTime(NULL);
                          pWVar6 = self->_trueWeapon;
                          if (self->_isMovingUpwards == self->_isAbovePlayer) {
                            if (pWVar6 == NULL)
                            goto LAB_07426b2c;
                            pfVar7 = &pWVar6->_outwardSpeedMultiplier;
                          }
                          else {
                            if (pWVar6 == NULL)
                            goto LAB_07426b2c;
                            pfVar7 = &pWVar6->_inwardSpeedMultiplier;
                          }
                          fVar12 = -(fVar9 * fVar10 * *pfVar7);
                          if (self->_isMovingUpwards != false) {
                            fVar12 = fVar9 * fVar10 * *pfVar7;
                          }
                          if (self->_lifetimeTimer !=
                              NULL) {
                            self_01 = pWVar6->_speedCurveMultiplier;
                            fVar9 = Timer__GetTimeElapsed(self->_lifetimeTimer,NULL);
                            if (self_01 != NULL) {
                              fVar9 = AnimationCurve__Evaluate(self_01,fVar9,NULL);
                              self->_yOffset = self->_yOffset + fVar12 * fVar9;
                              if (((self->_trueWeapon != NULL
                                   ) && (pVVar8 = self->_trueWeapon->Owner,
                                        pVVar8 != (
                                                  CharacterController
                                                  *)0x0)) &&
                                 (pUVar4 = ArcadeSprite__get_CachedTrans
                                                     ((ArcadeSprite *)pVVar8,NULL),
                                 pUVar4 != NULL)) {
                                UVar15 = Transform__get_position(pUVar4,NULL);
                                UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
                                if (pVVar8->body != NULL) {
                                  pAVar5 = pVVar8->body->_transform;
                                  if (pAVar5 == NULL) goto LAB_07426b2c;
                                  pAVar5->position = UVar16;
                                }
                                fVar9 = self->_yOffset;
                                bVar2 = WarIronProjectile__HasReachedYTargetPos(self,a1_00);
                                if (bVar2) {
                                  self->_isMovingUpwards = (bool)(self->_isMovingUpwards ^ 1);
                                }
                                if (((self->_trueWeapon !=
                                      NULL) &&
                                    (pVVar8 = self->_trueWeapon->Owner,
                                    pVVar8 != (CharacterController
                                               *)0x0)) &&
                                   (pUVar4 = ArcadeSprite__get_CachedTrans
                                                       ((ArcadeSprite *)pVVar8,NULL),
                                   pUVar4 != NULL)) {
                                  UVar15 = Transform__get_position(pUVar4,NULL);
                                  UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
                                  if (pVVar8->body != NULL) {
                                    pAVar5 = pVVar8->body->_transform;
                                    if (pAVar5 == NULL) goto LAB_07426b2c;
                                    pAVar5->position = UVar17;
                                  }
                                  fVar10 = -fVar13;
                                  if (bVar1 != false) {
                                    fVar10 = fVar13;
                                  }
                                  func_0x06ec0df0(fVar14 * fVar11 * fVar10 + UVar17.x,
                                                  UVar16.y + fVar9,self,0);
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
LAB_07426b2c:
  throw_null();
}
//@@ 07426e6c Wilson.Objects.Projectiles.WarIronProjectile$$ResetFireDirection
void WarIronProjectile__ResetFireDirection
               (WarIronProjectile *self,void *a1)
{
  self->_fireDirection = -self->_fireDirection;
  return;
}
//@@ 07426d34 Wilson.Objects.Projectiles.WarIronProjectile$$HasReachedYTargetPos
bool WarIronProjectile__HasReachedYTargetPos
               (WarIronProjectile *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  bVar1 = self->_isAbovePlayer;
  bVar2 = self->_isMovingUpwards;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (bVar1 == false) {
    if (bVar2 == false) {
      if (self_00 != NULL) {
        UVar4 = Transform__get_position(self_00,NULL);
        UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07426e68;
          pAVar3->position = UVar5;
        }
        return UVar5.y <= self->_yEndTarget;
      }
      goto LAB_07426e68;
    }
    if (self_00 == NULL) goto LAB_07426e68;
    UVar4 = Transform__get_position(self_00,NULL);
    UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
    if (self->body != NULL) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == NULL) goto LAB_07426e68;
      pAVar3->position = UVar5;
    }
    if (UVar5.y < self->_yStartTarget) {
      return false;
    }
  }
  else {
    if (bVar2 != false) {
      if (self_00 != NULL) {
        UVar4 = Transform__get_position(self_00,NULL);
        UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07426e68;
          pAVar3->position = UVar5;
        }
        return self->_yEndTarget <= UVar5.y;
      }
      goto LAB_07426e68;
    }
    if (self_00 == NULL) goto LAB_07426e68;
    UVar4 = Transform__get_position(self_00,NULL);
    UVar5 = float2__op_Implicit(UVar4._0_8_,NULL);
    if (self->body != NULL) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == NULL) goto LAB_07426e68;
      pAVar3->position = UVar5;
    }
    if (self->_yStartTarget < UVar5.y) {
      return false;
    }
  }
  if (self->_trueWeapon != NULL) {
    if (self->_trueWeapon->_resetDirectionOnCatch != false) {
      self->_fireDirection = -self->_fireDirection;
    }
    return true;
  }
LAB_07426e68:
  throw_null();
}
//@@ 07426e7c Wilson.Objects.Projectiles.WarIronProjectile$$.ctor
void WarIronProjectile___ctor(WarIronProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07426e84 Wilson.Objects.Projectiles.WarIronProjectile$$<InitProjectile>b__15_0
void WarIronProjectile___InitProjectile_b__15_0
               (WarIronProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e7f6 & 1) == 0) {
    bRam000000000864e7f6 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b558c4 Wilson.Objects.Projectiles.FidelisProjectile$$get_DamageFactor
float FidelisProjectile__get_DamageFactor
                (FidelisProjectile *self,void *a1)
{
  return self->DamageFactor;
}
//@@ 07b558cc Wilson.Objects.Projectiles.FidelisProjectile$$set_DamageFactor
void FidelisProjectile__set_DamageFactor
               (FidelisProjectile *self,float value,void *a2)
{
  self->DamageFactor = value;
  return;
}
//@@ 07b558d4 Wilson.Objects.Projectiles.FidelisProjectile$$InitProjectile
void FidelisProjectile__InitProjectile
               (FidelisProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  FidelisWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  void *a1;
  void *a1_00;
  FidelisWeapon *pWVar6;
  FidelisWeapon **ppWVar7;
  BaseBody *pBVar8;
  float fVar9;
  float value;
  undefined8 uStack_68;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = FidelisWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = FidelisWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (FidelisWeapon *)weapon;
      if (*(FidelisWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != FidelisWeapon_TypeInfo)
      {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(FidelisWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar7 = &self->_trueWeapon;
  if (*ppWVar7 != NULL) {
    fVar9 = (*ppWVar7)->_boltRadius;
    pBVar8 = self->body;
    uStack_48 = 0;
    value = -fVar9;
    Nullable_float____ctor((Nullable_float)&uStack_48,value,_MI_Nullable_float___ctor__);
    uStack_68 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_68,value,_MI_Nullable_float___ctor__);
    if (pBVar8 != NULL) {
      (*pBVar8->klass->vt_setCircle)(fVar9,pBVar8,uStack_48,uStack_68,0,pBVar8->klass->mi_setCircle)
      ;
      if (*ppWVar7 != NULL) {
        ArcadeSprite__setScale
                  ((ArcadeSprite *)self,(*ppWVar7)->_projectileScale,(Nullable_float)0x0,NULL
                  );
        pDVar4 = self->_damageFactorTween;
        self->DamageFactor = 1.0;
        if (pDVar4 != NULL) {
          TweenExtensions__Kill(pDVar4,false,NULL);
        }
        pvVar5 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar5,self,(int)_MI__InitProjectile_b__7_0__,NULL);
        self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(self_00,self,(int)_MI__InitProjectile_b__7_1__,NULL);
        if (self->_trueWeapon != NULL) {
          fVar9 = self->_trueWeapon->boltLifetimeInSec;
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pvVar5 = DOTween__To(pvVar5,self_00,0.0,fVar9,NULL);
          if (*ppWVar7 != NULL) {
            pvVar5 = TweenSettingsExtensions__SetEase_object_
                               (pvVar5,(*ppWVar7)->boltDamageEaseOutCurve,
                                _MI_SetEase_TweenerCore_float__float__FloatOptions____);
            self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
            pDVar4 = TweenSettingsExtensions__OnComplete_object_
                               (pvVar5,self_01,
                                _MI_OnComplete_TweenerCore_float__float__FloatOptions____);
            pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
            self->_damageFactorTween = pDVar4;
            FidelisProjectile__SetVelocity(self,a1);
            FidelisProjectile__SetPositionAndRotation(self,a1_00);
            Projectile__SetScaleToArea
                      ((Projectile *)self,1.0,NULL);
            if (self->bulletAnimation != NULL) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)self->bulletAnimation,
                         _STR__bullet_,NULL);
              pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar5,NULL);
              uStack_48 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
              if (pvVar5 != NULL) {
                *(undefined8 *)((long)pvVar5 + 0x14) = uStack_48;
                fVar9 = Random__get_value(NULL);
                pVVar3 = SoundManager_TypeInfo;
                *(float *)((long)pvVar5 + 0x20) = fVar9 * 300.0;
                if (*(int *)&pVVar3->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0x148d,pvVar5,0.0,10,0.0,(Nullable_int)0x0,NULL,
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
//@@ 07b55d00 Wilson.Objects.Projectiles.FidelisProjectile$$SetVelocity
void FidelisProjectile__SetVelocity(FidelisProjectile *self,void *a1)
{
  int iVar1;
  uint index;
  int iVar2;
  List_float *self_00;
  UnityEngine_Transform *pUVar3;
  FidelisWeapon *pWVar4;
  ArcadeTransform *pAVar5;
  CharacterController *pVVar6;
  float fVar7;
  float fVar8;
  float speed;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 target;
  pWVar4 = self->_trueWeapon;
  if ((pWVar4 != NULL) &&
     (self_00 = pWVar4->Angles, self_00 != NULL)) {
    iVar1 = self_00->_size;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = self->_indexInWeapon / iVar1;
    }
    index = self->_indexInWeapon - iVar2 * iVar1;
    if ((pWVar4->_timesFired & 1U) != 0) {
      index = iVar1 + ~index;
    }
    fVar7 = List_float___get_Item(self_00,index,_MI_List_float__get_Item__);
    if (((self->_weapon != NULL) &&
        (pVVar6 = self->_weapon->Owner,
        pVVar6 != NULL)) &&
       (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,NULL),
       pUVar3 != NULL)) {
      UVar9 = Transform__get_position(pUVar3,NULL);
      UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
      if (pVVar6->body != NULL) {
        pAVar5 = pVVar6->body->_transform;
        if (pAVar5 == NULL) goto LAB_07b55e5c;
        pAVar5->position = UVar10;
      }
      if ((self->_weapon != NULL) &&
         (pVVar6 = self->_weapon->Owner,
         pVVar6 != NULL)) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar6,NULL);
        target.y = UVar10.y + -1.0;
        target.x = UVar10.x + 0.0;
        fVar8 = Projectile__AngleFromTargetRadians
                          ((Projectile *)self,target,pUVar3,
                           NULL);
        speed = (float)(*self->klass->vt_get_ProjectileSpeed)
                                 (self,self->klass->mi_get_ProjectileSpeed);
        Projectile__SetVelocityFromRotation
                  ((Projectile *)self,
                   fVar7 * 0.017453292 + fVar8,speed,NULL);
        return;
      }
    }
  }
LAB_07b55e5c:
  throw_null();
}
//@@ 07b55e60 Wilson.Objects.Projectiles.FidelisProjectile$$SetPositionAndRotation
void FidelisProjectile__SetPositionAndRotation
               (FidelisProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Quaternion value;
  UVar7 = Projectile__get_Velocity
                    ((Projectile *)self,NULL);
  fVar3 = Projectile__AngleFromVelocity
                    ((Projectile *)self,UVar7,NULL);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  value = Quaternion__AngleAxis
                    (fVar3,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                     NULL);
  if (pUVar1 != NULL) {
    Transform__set_rotation(pUVar1,value,NULL);
    UVar7 = Projectile__get_Velocity
                      ((Projectile *)self,NULL);
    fVar5 = UVar7.y;
    fVar3 = UVar7.x;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar4 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
    if (fVar4 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar3 = fVar3 / fVar4;
      fVar5 = fVar5 / fVar4;
    }
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 != NULL) {
      UVar6 = Transform__get_position(pUVar1,NULL);
      UVar8 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b56054;
        pAVar2->position = UVar8;
      }
      if (self->_trueWeapon != NULL) {
        func_0x06ec0df0(UVar8.x + 0.0,UVar8.y + self->_trueWeapon->_boltOriginYOffset,self,0);
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 != NULL) {
          UVar6 = Transform__get_position(pUVar1,NULL);
          UVar8 = float2__op_Implicit(UVar6._0_8_,NULL);
          if (self->body != NULL) {
            pAVar2 = self->body->_transform;
            if (pAVar2 == NULL) goto LAB_07b56054;
            pAVar2->position = UVar8;
          }
          func_0x06ec0df0(fVar3 * 0.32 + UVar8.x,fVar5 * 0.32 + UVar8.y,self,0);
          return;
        }
      }
    }
  }
LAB_07b56054:
  throw_null();
}
//@@ 07b56058 Wilson.Objects.Projectiles.FidelisProjectile$$OnHasHitAnObject
void FidelisProjectile__OnHasHitAnObject
               (FidelisProjectile *self,void *other,void *a2)
{
  void *in_x3;
  FidelisProjectile__OnHasHitAnObjectLogic(self,other,true,in_x3);
  return;
}
//@@ 07b561b4 Wilson.Objects.Projectiles.FidelisProjectile$$OnHasHitAnotherPlayerObject
void FidelisProjectile__OnHasHitAnotherPlayerObject
               (FidelisProjectile *self,void *other,void *a2)
{
  void *in_x3;
  FidelisProjectile__OnHasHitAnObjectLogic(self,other,false,in_x3);
  return;
}
//@@ 07b56060 Wilson.Objects.Projectiles.FidelisProjectile$$OnHasHitAnObjectLogic
void FidelisProjectile__OnHasHitAnObjectLogic
               (FidelisProjectile *self,void *other,bool triggerHit,
               void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_Transform *self_00;
  long lVar3;
  ArcadeTransform *pAVar4;
  ulong uVar5;
  int *piVar6;
  FidelisWeapon *self_01;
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
          goto LAB_07b56104;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b56104:
    uVar5 = (*(code *)*puVar2)(other,puVar2[1]);
    if (((uVar5 & 1) != 0) || (!triggerHit)) {
      return;
    }
    self_01 = self->_trueWeapon;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar7 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar7._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07b561b0;
        pAVar4->position = pos;
      }
      if (self_01 != NULL) {
        FidelisWeapon__SpawnBoltgunProjectileExplosionAt(self_01,pos,1,0,NULL);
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
LAB_07b561b0:
  throw_null();
}
//@@ 07b561bc Wilson.Objects.Projectiles.FidelisProjectile$$Despawn
void FidelisProjectile__Despawn(FidelisProjectile *self,void *a1)
{
  if (self->_damageFactorTween != NULL) {
    TweenExtensions__Kill(self->_damageFactorTween,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b561e8 Wilson.Objects.Projectiles.FidelisProjectile$$.ctor
void FidelisProjectile___ctor(FidelisProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b9f & 1) == 0) {
    bRam0000000008651b9f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b56240 Wilson.Objects.Projectiles.FidelisProjectile$$<InitProjectile>b__7_0
float FidelisProjectile___InitProjectile_b__7_0
                (FidelisProjectile *self,void *a1)
{
  return self->DamageFactor;
}
//@@ 07b56248 Wilson.Objects.Projectiles.FidelisProjectile$$<InitProjectile>b__7_1
void FidelisProjectile___InitProjectile_b__7_1
               (FidelisProjectile *self,float x,void *a2)
{
  self->DamageFactor = x;
  return;
}
//@@ 07438830 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$get_BiteAppearTime
float MechanicalBiteProjectile__get_BiteAppearTime
                (MechanicalBiteProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    return self->_trueWeapon->BiteAppearTimeMS * 0.001;
  }
  throw_null();
}
//@@ 07438854 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$get_BiteFadeTime
float MechanicalBiteProjectile__get_BiteFadeTime
                (MechanicalBiteProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    return self->_trueWeapon->BiteFadeTimeMS * 0.001;
  }
  throw_null();
}
//@@ 07438878 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$get_BiteMoveTime
float MechanicalBiteProjectile__get_BiteMoveTime
                (MechanicalBiteProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    return self->_trueWeapon->BiteMoveTimeMS * 0.001;
  }
  throw_null();
}
//@@ 0743889c Wilson.Objects.Projectiles.MechanicalBiteProjectile$$InitProjectile
void MechanicalBiteProjectile__InitProjectile
               (MechanicalBiteProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MechanicalBiteWeapon_c *pWVar2;
  void *a1;
  MechanicalBiteWeapon *pWVar3;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = MechanicalBiteWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = MechanicalBiteWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (MechanicalBiteWeapon *)weapon;
      if (*(MechanicalBiteWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MechanicalBiteWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(MechanicalBiteWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if (self->body == NULL) {
    throw_null();
  }
  self->body->_enable = false;
  ArcadeSprite__setAlpha((ArcadeSprite *)self,0.0,NULL);
  self->_isLowerJaw = (bool)((byte)index & 1);
  MechanicalBiteProjectile__SetupBite(self,a1);
  return;
}
//@@ 07438bb0 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$Despawn
void MechanicalBiteProjectile__Despawn
               (MechanicalBiteProjectile *self,void *a1)
{
  DG_Tweening_Sequence *t;
  SpriteAnimation *self_00;
  if (self->body != NULL) {
    t = self->_attackSequence;
    self->body->_enable = false;
    if (t != NULL) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    if (self->_biteVfx != NULL) {
      self_00 = self->_biteVfx->_spriteAnimation;
      if (self_00 == NULL) goto LAB_07438c14;
      BaseSpriteAnimation__Stop
                ((BaseSpriteAnimation *)self_00,NULL);
      if (self->_biteVfx != NULL) {
        PhaserSprite__setVisible(self->_biteVfx,false,NULL);
      }
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
LAB_07438c14:
  throw_null();
}
//@@ 074389b8 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$SetupBite
void MechanicalBiteProjectile__SetupBite
               (MechanicalBiteProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *a1_00;
  void *a2;
  MechanicalBiteWeapon *pWVar2;
  BaseBody *pBVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  if (self->_trueWeapon != NULL) {
    pBVar3 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,(self->_trueWeapon->BiteColliderSizePx).x,
               _MI_Nullable_float___ctor__);
    if (self->_trueWeapon != NULL) {
      uStack_68 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_68,(self->_trueWeapon->BiteColliderSizePx).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar3 != NULL) {
        (*pBVar3->klass->vt_setSize)(pBVar3,uStack_58,uStack_68,1,pBVar3->klass->mi_setSize);
        pWVar2 = self->_trueWeapon;
        if (pWVar2 != NULL) {
          pBVar3 = self->body;
          fVar5 = (pWVar2->BiteColliderSizePx).x;
          uStack_70 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_70,(pWVar2->BiteColliderSizePx).y * -0.5,
                     _MI_Nullable_float___ctor__);
          if (pBVar3 != NULL) {
            (*pBVar3->klass->vt_setOffset)
                      (fVar5 * -0.5,pBVar3,uStack_70,pBVar3->klass->mi_setOffset);
            pVVar1 = self->_weapon;
            if (pVVar1 != NULL) {
              fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
              Projectile__SetScaleToArea
                        ((Projectile *)self,1.0,NULL);
              pWVar2 = self->_trueWeapon;
              if (pWVar2 != NULL) {
                fVar6 = pWVar2->ReticleRadius;
                fVar9 = (pWVar2->BiteColliderSizePx).y;
                fVar8 = pWVar2->BiteStartJawOffsetMultiplier;
                fVar7 = pWVar2->BiteEndJawOffsetMultiplier;
                UVar10 = MechanicalBiteWeapon__GetReticlePositionAtProjectileIndex
                                   (pWVar2,self->_indexInWeapon,NULL);
                value.z = UVar10.z;
                value.x = UVar10.x;
                if (self->_cachedTransform != NULL) {
                  fVar5 = fVar5 * fVar9 * 0.5 * 0.01;
                  fVar8 = fVar8 * fVar5;
                  fVar4 = fVar6 - fVar8;
                  fVar9 = fVar7 * fVar5;
                  if (self->_isLowerJaw != false) {
                    fVar4 = fVar8 - fVar6;
                    fVar9 = -(fVar7 * fVar5);
                  }
                  value.y = UVar10.y + fVar4;
                  Transform__set_position(self->_cachedTransform,value,NULL);
                  MechanicalBiteProjectile__SetupBiteAnimation(self,a1_00);
                  UVar10.y = UVar10.y + fVar9;
                  UVar10.x = value.x;
                  UVar10.z = value.z;
                  MechanicalBiteProjectile__SetupBiteSequence(self,UVar10,a2);
                  if (self->body != NULL) {
                    self->body->_enable = true;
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
//@@ 07438c18 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$SetupBiteAnimation
void MechanicalBiteProjectile__SetupBiteAnimation
               (MechanicalBiteProjectile *self,void *a1)
{
  bool bVar1;
  int depth;
  Phaser_PhaserWorld *self_00;
  void *frames;
  SpriteAnimation *pVVar2;
  Weapon *pVVar3;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  Phaser_PhaserSprite **ppVVar4;
  Phaser_PhaserSprite *pVVar5;
  float xScale;
  UnityEngine_Vector3 value;
  if ((bRam000000000864e878 & 1) == 0) {
    bRam000000000864e878 = 1;
    a1 = extraout_x1;
  }
  if (self->_isLowerJaw == false) {
    return;
  }
  ppVVar4 = &self->_biteVfx;
  pVVar5 = *ppVVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (bVar1) {
    self_00 = PhaserWorld__get_Instance(NULL);
    if (self_00 == NULL) goto LAB_07438eac;
    pVVar5 = PhaserWorld__AddPhaserSprite
                       (self_00,(UnityEngine_Vector2)0x0,_STR__40K_VFX_,
                        _STR__VFX_MechanicalBite_Bite_1_,NULL);
    *ppVVar4 = pVVar5;
    if (*ppVVar4 == NULL) goto LAB_07438eac;
    PhaserSprite__setName(*ppVVar4,_STR__Mechanical_Bite_VFX_,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__VFX_MechanicalBite_Bite__,1,5,_STR__40K_VFX_,0,NULL);
    if ((*ppVVar4 == NULL) ||
       (pVVar2 = (*ppVVar4)->_spriteAnimation,
       pVVar2 == NULL)) goto LAB_07438eac;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar2,_STR__bite_,frames,0x10,false
               ,false,NULL,true,0.0,NULL);
  }
  pVVar3 = self->_weapon;
  if (pVVar3 != NULL) {
    pVVar5 = self->_biteVfx;
    xScale = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
    if (pVVar5 != NULL) {
      PhaserSprite__setScale(pVVar5,xScale,(Nullable_float)0x0,NULL);
      if (*ppVVar4 != NULL) {
        self_01 = Component__get_transform((UnityEngine_Component *)*ppVVar4,NULL);
        if ((self->_trueWeapon != NULL) &&
           (value = MechanicalBiteWeapon__GetReticlePositionAtProjectileIndex
                              (self->_trueWeapon,self->_indexInWeapon,NULL),
           self_01 != NULL)) {
          Transform__set_position(self_01,value,NULL);
          if (self->_renderer != NULL) {
            pVVar5 = self->_biteVfx;
            depth = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_renderer,NULL);
            if (pVVar5 != NULL) {
              PhaserSprite__setDepth(pVVar5,depth,NULL);
              if (*ppVVar4 != NULL) {
                PhaserSprite__setVisible(*ppVVar4,true,NULL);
                if ((*ppVVar4 != NULL) &&
                   (pVVar2 = (*ppVVar4)->_spriteAnimation,
                   pVVar2 != NULL)) {
                  BaseSpriteAnimation__Play
                            ((BaseSpriteAnimation *)pVVar2,_STR__bite_,
                             NULL);
                  if ((*ppVVar4 != NULL) &&
                     (pVVar2 = (*ppVVar4)->_spriteAnimation,
                     pVVar2 != NULL)) {
                    BaseSpriteAnimation__Pause
                              ((BaseSpriteAnimation *)pVVar2,NULL);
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
LAB_07438eac:
  throw_null();
}
//@@ 07438eb0 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$SetupBiteSequence
void MechanicalBiteProjectile__SetupBiteSequence
               (MechanicalBiteProjectile *self,UnityEngine_Vector3 endPos
               ,void *a2)
{
  int sfxType;
  DG_Tweening_Sequence *pDVar1;
  void *pvVar2;
  UnityEngine_Transform *self_00;
  DG_Tweening_TweenCallback *pDVar3;
  DG_Tweening_Tween *pDVar4;
  MechanicalBiteWeapon *pWVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 value;
  Nullable_int NStack_80;
  UnityEngine_Transform *pUStack_78;
  undefined8 uStack_38;
  pWVar5 = self->_trueWeapon;
  if (pWVar5 == NULL) goto LAB_07439250;
  fVar6 = pWVar5->BiteAppearTimeMS;
  fVar7 = pWVar5->BiteMoveTimeMS;
  fVar8 = pWVar5->BiteFadeTimeMS;
  pDVar1 = self->_attackSequence;
  if (pDVar1 != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
  }
  fVar6 = fVar6 * 0.001 + fVar7 * 0.001 + fVar8 * 0.001;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar1 = DOTween__Sequence(NULL);
  pDVar1 = TweenSettingsExtensions__AppendInterval(pDVar1,fVar6,NULL);
  self->_attackSequence = pDVar1;
  if (self->_isLowerJaw != false) {
    sfxType = self->preBiteSfx;
    pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar2,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (pvVar2 == NULL) goto LAB_07439250;
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_38;
    fVar7 = Random__get_value(NULL);
    *(float *)((long)pvVar2 + 0x20) = (fVar7 + -0.5) * 600.0;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 == NULL) goto LAB_07439250;
    value = Transform__get_position(self_00,NULL);
    NStack_80.hasValue = false;
    NStack_80._1_3_ = 0;
    NStack_80.value = 0;
    pUStack_78 = NULL;
    Nullable_Vector3____ctor((Nullable_int)&NStack_80,value,_MI_Nullable_Vector3___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySound(sfxType,pvVar2,0.0,10,0.0,NStack_80,pUStack_78,NULL);
  }
  pWVar5 = self->_trueWeapon;
  if (pWVar5 != NULL) {
    fVar7 = pWVar5->BiteAppearTimeMS;
    pDVar1 = self->_attackSequence;
    pvVar2 = ShortcutExtensions__DOMove
                       (self->_cachedTransform,endPos,pWVar5->BiteMoveTimeMS * 0.001,false,
                        NULL);
    pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar3,self,(int)_MI__SetupBiteSequence_b__16_0__,NULL);
    pDVar4 = TweenSettingsExtensions__OnStart_object_
                       (pvVar2,pDVar3,_MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
    TweenSettingsExtensions__Insert(pDVar1,fVar7 * 0.001,pDVar4,NULL);
    if (self->_isLowerJaw == false) {
LAB_074391e4:
      pDVar1 = self->_attackSequence;
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)self->klass->mi_Despawn,NULL);
      TweenSettingsExtensions__OnComplete_object_(pDVar1,pDVar3,_MI_OnComplete_Sequence___);
      TweenExtensions__SetGameId(self->_attackSequence,NULL);
      return;
    }
    if ((self->_biteVfx != NULL) &&
       (self->_trueWeapon != NULL)) {
      pDVar1 = self->_attackSequence;
      pDVar4 = DOTweenModuleSprite__DOFade
                         (self->_biteVfx->_spriteRenderer,1.0,
                          self->_trueWeapon->BiteAppearTimeMS * 0.001,NULL);
      TweenSettingsExtensions__Insert(pDVar1,0.0,pDVar4,NULL);
      if ((self->_trueWeapon != NULL) &&
         (self->_biteVfx != NULL)) {
        pDVar1 = self->_attackSequence;
        fVar7 = self->_trueWeapon->BiteFadeTimeMS * 0.001;
        pDVar4 = DOTweenModuleSprite__DOFade(self->_biteVfx->_spriteRenderer,0.0,fVar7,NULL);
        TweenSettingsExtensions__Insert(pDVar1,fVar6 - fVar7,pDVar4,NULL);
        goto LAB_074391e4;
      }
    }
  }
LAB_07439250:
  throw_null();
}
//@@ 07439254 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$.ctor
void MechanicalBiteProjectile___ctor
               (MechanicalBiteProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e87a & 1) == 0) {
    bRam000000000864e87a = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->preBiteSfx = 0x1481;
  self->impactSfx = 0x1482;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074392b8 Wilson.Objects.Projectiles.MechanicalBiteProjectile$$<SetupBiteSequence>b__16_0
void MechanicalBiteProjectile___SetupBiteSequence_b__16_0
               (MechanicalBiteProjectile *self,void *a1)
{
  int sfxType;
  SpriteAnimation *self_00;
  void *self_01;
  UnityEngine_Transform *self_02;
  float fVar1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  undefined8 uStack_28;
  if (self->_isLowerJaw == false) {
    return;
  }
  if ((self->_biteVfx != NULL) &&
     (self_00 = self->_biteVfx->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Resume
              ((BaseSpriteAnimation *)self_00,NULL);
    sfxType = self->impactSfx;
    if (sfxType == 0) {
      return;
    }
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
      fVar1 = Random__get_value(NULL);
      *(float *)((long)self_01 + 0x20) = (fVar1 + -0.5) * 800.0;
      self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_02 != NULL) {
        value = Transform__get_position(self_02,NULL);
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0;
        pUStack_30 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__PlaySound(sfxType,self_01,0.0,10,0.0,NStack_38,pUStack_30,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0739d32c Wilson.Objects.Weapons.BloodArrowsWeapon$$get_ArrowLandedDurationMS
float BloodArrowsWeapon__get_ArrowLandedDurationMS
                (BloodArrowsWeapon *self,void *a1)
{
  return self->_arrowLandedDurationMS;
}
//@@ 0739d334 Wilson.Objects.Weapons.BloodArrowsWeapon$$get_ScreenDirectionalDelay
float BloodArrowsWeapon__get_ScreenDirectionalDelay
                (BloodArrowsWeapon *self,void *a1)
{
  return self->_screenDirectionalDelay;
}
//@@ 0739d33c Wilson.Objects.Weapons.BloodArrowsWeapon$$get_ArrowColliderRadius
float BloodArrowsWeapon__get_ArrowColliderRadius
                (BloodArrowsWeapon *self,void *a1)
{
  return self->_arrowColliderRadius;
}
//@@ 0739d344 Wilson.Objects.Weapons.BloodArrowsWeapon$$InitWeapon
void BloodArrowsWeapon__InitWeapon
               (BloodArrowsWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  void *a1;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x17ce;
  BloodArrowsWeapon__RunInitialFire(self,a1);
  return;
}
//@@ 0739d454 Wilson.Objects.Weapons.BloodArrowsWeapon$$OnSecondaryBulletOverlapsEnemy
bool BloodArrowsWeapon__OnSecondaryBulletOverlapsEnemy
               (BloodArrowsWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  EnemyController *enemy;
  long *plVar7;
  BloodArrowsWeapon *self_00;
  CharacterController *pVVar8;
  void *a2;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  float extraout_s0;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  if (first != NULL) {
    lVar9 = *(long *)first;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_0739d528;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739d528:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if ((pUVar6 != NULL) &&
       (enemy = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___),
       enemy != NULL)) {
      if (enemy->IsDead != false) {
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
              goto LAB_0739d5ac;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739d5ac:
        pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
        if ((pUVar6 != NULL) &&
           (plVar7 = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_Projectile___),
           plVar7 != NULL)) {
          a2 = *(void **)(*plVar7 + 0x3a0);
          uVar10 = (**(code **)(*plVar7 + 0x398))(plVar7,enemy);
          if ((uVar10 & 1) != 0) {
            return false;
          }
          self_00 = (BloodArrowsWeapon *)
                    (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          bVar2 = BloodArrowsWeapon__IsEnemyBleeding(self_00,enemy,a2);
          fVar15 = extraout_s0;
          if (bVar2) {
            fVar15 = extraout_s0 + self->_critBleedingDamage;
          }
          pVVar8 = self->Owner;
          if (pVVar8 != NULL) {
            fVar16 = self->_bleedingTimeMS;
            fVar12 = (float)(*pVVar8->klass->vt_PDuration)(pVVar8,pVVar8->klass->mi_PDuration);
            if (self->Owner != NULL) {
              fVar17 = self->_bleedingDamage;
              fVar13 = CharacterController__PPowerFinal(self->Owner,NULL);
              if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
              }
              BleedingStatusEffect__MakeData
                        ((StatusEffectData *)auStack_70,fVar16 * fVar12
                         ,fVar17 * fVar13,NULL,NULL
                        );
              if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
              }
              auStack_90._8_8_ = auStack_70._8_8_;
              auStack_90._0_8_ = auStack_70._0_8_;
              auStack_90._24_8_ = auStack_70._24_8_;
              auStack_90._16_8_ = auStack_70._16_8_;
              StatusEffectHelper__AddOrUpdateStatusEffect
                        (enemy,self,(StatusEffectData *)auStack_90,
                         NULL,false,NULL);
              enemy->lastDamageTaken = fVar15;
              iVar3 = Weapon__get_VfxType((Weapon *)self,
                                          NULL);
              uVar14 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
              iVar1 = self->_equipmentType;
              iVar4 = Weapon__get_DamageType
                                ((Weapon *)self,NULL);
              (*enemy->klass->vt_GetDamaged)
                        (fVar15,uVar14,enemy,iVar3,iVar1,1,iVar4,enemy->klass->mi_GetDamaged);
              Weapon__TrackDamage((Weapon *)self,
                                  enemy->lastDamageTaken,NULL);
              return true;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0739d764 Wilson.Objects.Weapons.BloodArrowsWeapon$$IsEnemyBleeding
bool BloodArrowsWeapon__IsEnemyBleeding
               (BloodArrowsWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,NULL,NULL);
  if (bVar1) {
    return false;
  }
  if ((enemy != NULL) &&
     (enemy->ActiveStatusEffectsEffectTypeLookup !=
      NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (enemy->ActiveStatusEffectsEffectTypeLookup,6,
                       _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___ContainsKey__);
    return bVar1;
  }
  throw_null();
}
//@@ 0739d368 Wilson.Objects.Weapons.BloodArrowsWeapon$$RunInitialFire
void BloodArrowsWeapon__RunInitialFire(BloodArrowsWeapon *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  float duration;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864e331 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_Equipment__get_Count__);
    bRam000000000864e331 = 1;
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
    Action___ctor(self_00,self,(int)_MI__RunInitialFire_b__16_0__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_levelOneFireTimer = pVVar1;
    return;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 0739d804 Wilson.Objects.Weapons.BloodArrowsWeapon$$.ctor
void BloodArrowsWeapon___ctor(BloodArrowsWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e332 & 1) == 0) {
    bRam000000000864e332 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  iVar1 = *(int *)&Weapon_TypeInfo->field_0xe4;
  self->_critBleedingDamage = 40.0;
  self->_screenDirectionalDelay = 200.0;
  self->_bleedingDamage = 20.0;
  self->_bleedingTimeMS = 5000.0;
  self->_arrowColliderRadius = 16.0;
  self->_arrowLandedDurationMS = 1000.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 0739d874 Wilson.Objects.Weapons.BloodArrowsWeapon$$<RunInitialFire>b__16_0
void BloodArrowsWeapon___RunInitialFire_b__16_0
               (BloodArrowsWeapon *self,void *a1)
{
  self->_levelOneFireTimer = NULL;
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 07414144 Wilson.Objects.Projectiles.BladedVortexProjectile$$InitProjectile
void BladedVortexProjectile__InitProjectile
               (BladedVortexProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  BladedVortexWeapon_c *pWVar2;
  UnityEngine_Object_c *pUVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Sprite *self_00;
  Stage *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar6;
  void *a1;
  GameManager *pVVar7;
  BladedVortexProjectile_c *pWVar8;
  BladedVortexWeapon **ppWVar9;
  BladedVortexWeapon *pWVar10;
  BaseBody *pBVar11;
  float fVar12;
  UnityEngine_Rect UVar13;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = BladedVortexWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = BladedVortexWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = (BladedVortexWeapon *)weapon;
      if (*(BladedVortexWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          BladedVortexWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_trueWeapon = pWVar10;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(BladedVortexWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar9 = &self->_trueWeapon;
  pUVar3 = Object_TypeInfo;
  pWVar10 = self->_trueWeapon;
  self->_isCullable = false;
  if (*(int *)&pUVar3->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pWVar10,NULL,NULL);
  if (!bVar4) {
    ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
    Projectile__SetScaleToArea
              ((Projectile *)self,1.0,NULL);
    if ((self->_renderer != NULL) &&
       (self_00 = SpriteRenderer__get_sprite(self->_renderer,NULL),
       self_00 != NULL)) {
      UVar13 = Sprite__get_textureRect(self_00,NULL);
      fVar12 = self->_colliderRadius;
      pBVar11 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,UVar13.m_Width * 0.5 - fVar12,
                 _MI_Nullable_float___ctor__);
      uStack_58 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_58,UVar13.m_Height * 0.5 - self->_colliderRadius,
                 _MI_Nullable_float___ctor__);
      if (pBVar11 != NULL) {
        (*pBVar11->klass->vt_setCircle)
                  (fVar12,pBVar11,uStack_48,uStack_58,0,pBVar11->klass->mi_setCircle);
        if (((*ppWVar9 != NULL) &&
            (pVVar7 = (*ppWVar9)->_gameMan, pVVar7 != NULL)
            ) && (self_01 = pVVar7->_stage, self_01 != NULL)) {
          iVar5 = Stage__get_EnemiesCount(self_01,NULL);
          pWVar8 = self->klass;
          if (iVar5 < 1) {
            (*pWVar8->vt_AimForRandomDirection)(self,0,pWVar8->mi_AimForRandomDirection);
          }
          else {
            (*pWVar8->vt_AimForRandomEnemy)(self,1,pWVar8->mi_AimForRandomEnemy);
          }
          if (self->_lifetimeTimer != NULL) {
            Timer__Cancel(self->_lifetimeTimer,NULL);
          }
          pWVar10 = *ppWVar9;
          if (pWVar10 != NULL) {
            fVar12 = (float)(*pWVar10->klass->vt_PDuration)(pWVar10,pWVar10->klass->mi_PDuration);
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
            pVVar6 = TimerHelper__RegisterMillis
                               (fVar12,self_02,NULL,false,false,
                                NULL,0,NULL);
            self->_lifetimeTimer = pVVar6;
            pWVar10 = self->_trueWeapon;
            if (pWVar10 != NULL) {
              self->_distThresholdCached =
                   (pWVar10->_poisonBaseRadius + pWVar10->_poisonBaseRadius) *
                   pWVar10->_areaSizeOnFired * 0.01;
              BladedVortexProjectile__SpawnPoisonProjectile(self,a1);
              if (self->_bladeTrail != NULL) {
                TrailRenderer__set_emitting(self->_bladeTrail,true,NULL);
                return;
              }
            }
          }
        }
      }
    }
    throw_null();
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 074146a8 Wilson.Objects.Projectiles.BladedVortexProjectile$$InternalUpdate
void BladedVortexProjectile__InternalUpdate
               (BladedVortexProjectile *self,void *a1)
{
  void *a1_00;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  BladedVortexProjectile__CreateTrail(self,a1_00);
  return;
}
//@@ 07414748 Wilson.Objects.Projectiles.BladedVortexProjectile$$Despawn
void BladedVortexProjectile__Despawn
               (BladedVortexProjectile *self,void *a1)
{
  if (self->_bladeTrail != NULL) {
    TrailRenderer__set_emitting(self->_bladeTrail,false,NULL);
    if (self->_bladeTrail != NULL) {
      TrailRenderer__Clear(self->_bladeTrail,NULL);
      if (self->_lifetimeTimer != NULL) {
        Timer__Cancel(self->_lifetimeTimer,NULL);
      }
      Projectile__Despawn((Projectile *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07414798 Wilson.Objects.Projectiles.BladedVortexProjectile$$OnHasHitAnObject
void BladedVortexProjectile__OnHasHitAnObject
               (BladedVortexProjectile *self,void *other,void *a2)
{
  undefined8 *puVar1;
  void *a1;
  undefined *a2_00;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  a2_00 = NULL;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other == NULL) {
    throw_null();
  }
  lVar2 = *(long *)other;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == _IDamageable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 2) * 0x10 + 0x138);
        goto LAB_07414834;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  a2_00 = &UNK_00000002;
  puVar1 = (undefined8 *)func_0x036c1bd8(other);
LAB_07414834:
  uVar3 = (*(code *)*puVar1)(other,puVar1[1]);
  if ((uVar3 & 1) != 0) {
    return;
  }
  BladedVortexProjectile__ApplyBleedingChance(self,other,a2_00);
  BladedVortexProjectile__ChanceToBounce(self,a1);
  return;
}
//@@ 07414870 Wilson.Objects.Projectiles.BladedVortexProjectile$$ApplyBleedingChance
void BladedVortexProjectile__ApplyBleedingChance
               (BladedVortexProjectile *self,void *other,void *a2)
{
  bool bVar1;
  void *target;
  BladedVortexWeapon *effectSource;
  float totalDotDamage;
  float fVar2;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  target = (void *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (target != NULL) {
    if (self->_trueWeapon == NULL) {
      throw_null();
    }
    bVar1 = Weapon__CheckEffectChance
                      ((Weapon *)self->_trueWeapon,true,
                       self->_bleedingChance,true,NULL);
    if (bVar1) {
      totalDotDamage = self->_bleedingDamage;
      fVar2 = self->_bleedingDuration;
      effectSource = self->_trueWeapon;
      if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BleedingStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,fVar2 * 1000.0,
                 totalDotDamage,NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,effectSource,(StatusEffectData *)auStack_80,
                 NULL,false,NULL);
    }
  }
  return;
}
//@@ 07414998 Wilson.Objects.Projectiles.BladedVortexProjectile$$ChanceToBounce
void BladedVortexProjectile__ChanceToBounce
               (BladedVortexProjectile *self,void *a1)
{
  BladedVortexWeapon *pWVar1;
  float fVar2;
  pWVar1 = self->_trueWeapon;
  if (pWVar1 == NULL) {
    throw_null();
  }
  fVar2 = (float)(*pWVar1->klass->vt_GetChanceFromArray)
                           (pWVar1,pWVar1->klass->mi_GetChanceFromArray);
  if (fVar2 < self->_bounceChance) {
    (*self->klass->vt_AimForRandomEnemy)(self,1,self->klass->mi_AimForRandomEnemy);
    return;
  }
  return;
}
//@@ 074146c4 Wilson.Objects.Projectiles.BladedVortexProjectile$$CreateTrail
void BladedVortexProjectile__CreateTrail
               (BladedVortexProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  void *a1_00;
  ArcadeTransform *pAVar1;
  UnityEngine_Vector3 UVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar4;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    UVar3 = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07414744;
      pAVar1->position = UVar3;
    }
    v.x = UVar3.x - (self->_lastSpawnedTrailProjectile).x;
    v.y = UVar3.y - (self->_lastSpawnedTrailProjectile).y;
    UVar4 = float2__op_Implicit(v,NULL);
    if (UVar4.x * UVar4.x + UVar4.y * UVar4.y <
        self->_distThresholdCached * self->_distThresholdCached) {
      return;
    }
    BladedVortexProjectile__SpawnPoisonProjectile(self,a1_00);
    return;
  }
LAB_07414744:
  throw_null();
}
//@@ 074144a8 Wilson.Objects.Projectiles.BladedVortexProjectile$$SpawnPoisonProjectile
void BladedVortexProjectile__SpawnPoisonProjectile
               (BladedVortexProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  ArcadeSprite *self_00;
  GameManager *pVVar3;
  Stage *pVVar4;
  ArcadeTransform *pAVar5;
  BladedVortexWeapon *pWVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 UVar13;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == NULL) ||
     (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) goto LAB_074146a4;
  fVar9 = (pVVar4->_enemiesDespawnRect).m_XMin;
  fVar7 = (pVVar4->_enemiesDespawnRect).m_YMin;
  fVar10 = (pVVar4->_enemiesDespawnRect).m_Width;
  fVar8 = (pVVar4->_enemiesDespawnRect).m_Height;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 == NULL) goto LAB_074146a4;
  UVar11 = Transform__get_position(pUVar2,NULL);
  UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
  if (self->body != NULL) {
    pAVar5 = self->body->_transform;
    if (pAVar5 == NULL) goto LAB_074146a4;
    pAVar5->position = UVar12;
  }
  UVar13 = float2__op_Implicit(UVar12,NULL);
  if (UVar13.x < fVar9) {
    return;
  }
  if (fVar9 + fVar10 <= UVar13.x) {
    return;
  }
  if (UVar13.y < fVar7) {
    return;
  }
  if (fVar7 + fVar8 <= UVar13.y) {
    return;
  }
  pWVar6 = self->_trueWeapon;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 == NULL) goto LAB_074146a4;
  UVar11 = Transform__get_position(pUVar2,NULL);
  UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
  if (self->body != NULL) {
    pAVar5 = self->body->_transform;
    if (pAVar5 == NULL) goto LAB_074146a4;
    pAVar5->position = UVar12;
  }
  if (pWVar6 == NULL) goto LAB_074146a4;
  self_00 = (ArcadeSprite *)
            (*pWVar6->klass->vt_SpawnExplosionAt)
                      (UVar12.x,UVar12.y,0x3f800000,pWVar6,0,1,pWVar6->klass->mi_SpawnExplosionAt);
  if (self_00 == NULL) {
LAB_07414608:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 <
        (byte)BladedVortexDamagingTrailProjectile_TypeInfo->field_0x130) goto LAB_07414608;
    if (*(BladedVortexDamagingTrailProjectile_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)BladedVortexDamagingTrailProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        BladedVortexDamagingTrailProjectile_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if ((self_00 == NULL) ||
       (pUVar2 = ArcadeSprite__get_CachedTrans(self_00,NULL),
       pUVar2 == NULL)) {
LAB_074146a4:
      throw_null();
    }
    UVar11 = Transform__get_position(pUVar2,NULL);
    UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar5 = self_00->body->_transform;
      if (pAVar5 == NULL) goto LAB_074146a4;
      pAVar5->position = UVar12;
    }
    self->_lastSpawnedTrailProjectile = UVar12;
  }
  return;
}
//@@ 074149ec Wilson.Objects.Projectiles.BladedVortexProjectile$$.ctor
void BladedVortexProjectile___ctor(BladedVortexProjectile *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e768 & 1) == 0) {
    bRam000000000864e768 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->_colliderRadius = 6.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_bleedingDuration = 3.0;
  self->_bounceChance = 0.5;
  self->_bleedingChance = 1.0;
  self->_bleedingDamage = 25.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744a38c Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$get_TargetPos
UnityEngine_Vector3
VoiceOfTheGodKingProjectile__get_TargetPos
          (VoiceOfTheGodKingProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  CharacterController *pVVar2;
  Weapon *x;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  if ((bRam000000000864e900 & 1) == 0) {
    bRam000000000864e900 = 1;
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
      UVar4.x = UVar3.x + (self->_offset).x;
      UVar4.y = UVar3.y + (self->_offset).y;
      UVar4.z = UVar3.z + (self->_offset).z;
      return UVar4;
    }
  }
  else if (self->_cachedTransform != NULL) {
    UVar3 = Transform__get_position(self->_cachedTransform,NULL);
    return UVar3;
  }
  throw_null();
}
//@@ 0744a448 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$InitProjectile
void VoiceOfTheGodKingProjectile__InitProjectile
               (VoiceOfTheGodKingProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  System_Action_c *pSVar3;
  Body_c *pBVar4;
  VoiceOfTheGodKingWeapon_c *pWVar5;
  void *key;
  bool bVar6;
  System_Action *self_00;
  void *self_01;
  Weapon *pVVar7;
  ArcadeTransform *self_02;
  void *a1;
  void *a1_00;
  void *a1_01;
  VoiceOfTheGodKingWeapon *pWVar8;
  VoiceOfTheGodKingWeapon **ppWVar9;
  UnityEngine_Transform *self_03;
  BaseBody *pBVar10;
  SpriteAnimation *pVVar11;
  float fVar12;
  UnityEngine_Vector3 value;
  FrameAnimationData *pVStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar5 = VoiceOfTheGodKingWeapon_TypeInfo;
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
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar5) {
      weapon = NULL;
    }
  }
  ppWVar9 = &self->_trueWeapon;
  pSVar3 = Action_TypeInfo;
  pVVar11 = self->_lightningStrikeAnimation;
  self->_isCullable = false;
  self_00 = (System_Action *)object_new(pSVar3);
  Action___ctor(self_00,self,(int)_MI__InitProjectile_b__9_0__,NULL);
  key = _STR__lightning_;
  if (pVVar11 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    self_01 = pVVar11->_animations;
    pVStack_48 = NULL;
    if (self_01 != NULL) {
      bVar6 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar6) {
        if (pVStack_48 == NULL) goto LAB_0744a760;
        FrameAnimationData__AddCompletionCallback(pVStack_48,self_00,NULL);
      }
      pVVar7 = self->_weapon;
      if (pVVar7 != NULL) {
        fVar12 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
        if (*ppWVar9 != NULL) {
          ArcadeSprite__setScale
                    ((ArcadeSprite *)self,fVar12 * (*ppWVar9)->_impactScale,(Nullable_float)0x0,
                     NULL);
          pBVar10 = self->body;
          self_02 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
          UpdateDesynced___ctor
                    ((Body_UpdateDesynced *)self_02,self,(int)self->klass->mi_SyncCollider,
                     NULL);
          pBVar4 = Body_TypeInfo;
          if (pBVar10 != NULL) {
            if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar10->klass->field_0x130) &&
               (lVar1 = *(long *)&pBVar10->klass->field_0xc8 +
                        (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
               *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
              pBVar10[1]._transform = self_02;
              if (*(Body_c **)(lVar1 + -8) != pBVar4) {
                pBVar10 = NULL;
              }
              (*self->klass->vt_SyncCollider)(self,self->klass->mi_SyncCollider);
              if (self->body != NULL) {
                pWVar8 = *ppWVar9;
                self->body->_enable = false;
                if (pWVar8 != NULL) {
                  fVar12 = pWVar8->_yOffset;
                  self_03 = self->_cachedTransform;
                  (self->_offset).x = 0.0;
                  (self->_offset).y = fVar12;
                  (self->_offset).z = 0.0;
                  value = VoiceOfTheGodKingProjectile__get_TargetPos(self,a1);
                  if (self_03 != NULL) {
                    Transform__set_position(self_03,value,NULL);
                    ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
                    ArcadeSprite__setDepth((ArcadeSprite *)self,1000,NULL);
                    VoiceOfTheGodKingProjectile__PlayLightningVfx(self,a1_00);
                    VoiceOfTheGodKingProjectile__DoImpact(self,a1_01);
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
LAB_0744a760:
  throw_null();
}
//@@ 0744a9b4 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$SyncCollider
void VoiceOfTheGodKingProjectile__SyncCollider
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  Weapon *pVVar1;
  BaseBody *pBVar2;
  void *a1_00;
  VoiceOfTheGodKingWeapon *pWVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    pWVar3 = self->_trueWeapon;
    if ((pWVar3 != NULL) &&
       (pBVar2 = self->body, pBVar2 != NULL)) {
      fVar4 = pWVar3->_impactCollisionSize * fVar4 * pWVar3->_impactScale;
      (*pBVar2->klass->vt_setCircle)(fVar4,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      UVar7 = VoiceOfTheGodKingProjectile__get_TargetPos(self,a1_00);
      pBVar2 = self->body;
      if (pBVar2 != NULL) {
        fVar4 = fVar4 / 100.0;
        (pBVar2->_position).x = UVar7.x - fVar4;
        (pBVar2->_position).y = UVar7.y - fVar4;
        pBVar2 = self->body;
        if (pBVar2 != NULL) {
          UVar5 = pBVar2->_position;
          UVar6.x = UVar5.x + (pBVar2->_halfSize).x;
          UVar6.y = UVar5.y + (pBVar2->_halfSize).y;
          pBVar2->MinX = UVar5.x;
          pBVar2->MinY = UVar5.y;
          pBVar2->MaxX = UVar5.x + (pBVar2->_size).x;
          pBVar2->MaxY = UVar5.y + (pBVar2->_size).y;
          pBVar2->_center = UVar6;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0744a764 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$PlayLightningVfx
void VoiceOfTheGodKingProjectile__PlayLightningVfx
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e902 & 1) == 0) {
    bRam000000000864e902 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_lightningStrikeSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
  if (self->_lightningStrikeAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_lightningStrikeAnimation,
               _STR__lightning_,NULL);
    return;
  }
  throw_null();
}
//@@ 0744aa70 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$InternalUpdate
void VoiceOfTheGodKingProjectile__InternalUpdate
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  void *a1_00;
  UnityEngine_Vector3 value;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  value = VoiceOfTheGodKingProjectile__get_TargetPos(self,a1_00);
  if (self->_cachedTransform != NULL) {
    Transform__set_position(self->_cachedTransform,value,NULL);
    return;
  }
  throw_null();
}
//@@ 0744aaa0 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$OnLightningComplete
void VoiceOfTheGodKingProjectile__OnLightningComplete
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e903 & 1) == 0) {
    bRam000000000864e903 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_lightningStrikeSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  return;
}
//@@ 0744a7f0 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$DoImpact
void VoiceOfTheGodKingProjectile__DoImpact
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  System_String *key;
  long lVar1;
  bool bVar2;
  void *self_00;
  TimerSystem_Timer *pVVar3;
  System_Action *self_01;
  void *a1_00;
  long lVar4;
  VoiceOfTheGodKingWeapon *self_02;
  SpriteAnimation *pVVar5;
  int iVar6;
  float fVar7;
  UnityEngine_Vector3 pos;
  long lStack_38;
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
  if (self->body != NULL) {
    pVVar5 = self->_radiusSpriteAnimation;
    self->body->_enable = true;
    key = _STR__impact_;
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
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          return;
        }
        if (self->_radiusSpriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_radiusSpriteAnimation,
                     _STR__impact_,NULL);
          self_02 = self->_trueWeapon;
          pos = VoiceOfTheGodKingProjectile__get_TargetPos(self,a1_00);
          if (self_02 != NULL) {
            VoiceOfTheGodKingWeapon__SpawnDamageZone(self_02,pos,NULL);
            lVar4 = *(long *)(lVar1 + 0x18);
            if (lVar4 != 0) {
              iVar6 = *(int *)(lVar4 + 0x18);
              fVar7 = *(float *)(lVar1 + 0x30);
              pVVar3 = self->_impactTimer;
              if (pVVar3 != NULL) {
                Timer__Cancel(pVVar3,NULL);
              }
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar7 * (float)iVar6 * 1000.0,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_impactTimer = pVVar3;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744ab00 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$.ctor
void VoiceOfTheGodKingProjectile___ctor
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e905 & 1) == 0) {
    bRam000000000864e905 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744ab58 Wilson.Objects.Projectiles.VoiceOfTheGodKingProjectile$$<InitProjectile>b__9_0
void VoiceOfTheGodKingProjectile___InitProjectile_b__9_0
               (VoiceOfTheGodKingProjectile *self,void *a1)
{
  VoiceOfTheGodKingProjectile__OnLightningComplete(self,a1);
  return;
}
//@@ 07b307c0 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$ResetPreviouslyHitEnemy
void FlintlockPistolsWeapon__ResetPreviouslyHitEnemy
               (FlintlockPistolsWeapon *self,void *a1)
{
  self->previouslyHitEnemy = NULL;
  return;
}
//@@ 07b307d4 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$SetVisible
void FlintlockPistolsWeapon__SetVisible
               (FlintlockPistolsWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b308e4:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b308e4;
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
          goto LAB_07b308e4;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b308e8 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$FireOneProjectile
Projectile *
FlintlockPistolsWeapon__FireOneProjectile
          (FlintlockPistolsWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 07b3096c Wilson.Objects.Weapons.FlintlockPistolsWeapon$$OnBulletOverlapsEnemy
bool FlintlockPistolsWeapon__OnBulletOverlapsEnemy
               (FlintlockPistolsWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject *pUVar6;
  EnemyController *enemy;
  FlintlockPistolsProjectile *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  EnemyController *y;
  float fVar11;
  undefined4 uVar12;
  if (first != NULL) {
    lVar8 = *(long *)first;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07b30a40;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b30a40:
    pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(first,puVar5[1]);
    if ((pUVar6 != NULL) &&
       (enemy = GameObject__GetComponent_object_(pUVar6,_MI_GetComponent_EnemyController___),
       second != NULL)) {
      lVar8 = *(long *)second;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_07b30ab8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b30ab8:
      pUVar6 = (UnityEngine_GameObject *)(*(code *)*puVar5)(second,puVar5[1]);
      if (pUVar6 != NULL) {
        self_00 = GameObject__GetComponent_object_
                            (pUVar6,_MI_GetComponent_FlintlockPistolsProjectile___);
        y = self->previouslyHitEnemy;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)enemy,(UnityEngine_Object *)y,NULL);
        if (!bVar2) {
LAB_07b30c28:
          self->previouslyHitEnemy = enemy;
          return false;
        }
        fVar11 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
        if (enemy != NULL) {
          enemy->lastDamageTaken = fVar11;
          iVar3 = Weapon__get_VfxType((Weapon *)self,NULL);
          uVar12 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
          iVar1 = self->_equipmentType;
          iVar4 = Weapon__get_DamageType
                            ((Weapon *)self,NULL);
          (*enemy->klass->vt_GetDamaged)
                    (fVar11,uVar12,enemy,iVar3,iVar1,1,iVar4,enemy->klass->mi_GetDamaged);
          Weapon__TrackDamage((Weapon *)self,enemy->lastDamageTaken
                              ,NULL);
          fVar11 = Weapon__get_HitBoxDelay
                             ((Weapon *)self,NULL);
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI__OnBulletOverlapsEnemy_b__7_0__,NULL);
          pVVar7 = TimerHelper__RegisterMillis
                             (fVar11,self_01,NULL,false,false,
                              NULL,0,NULL);
          self->previousHitTimer = pVVar7;
          if (self_00 != NULL) {
            FlintlockPistolsProjectile__OnHasHitEnemy(self_00,enemy,NULL);
            goto LAB_07b30c28;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b30c54 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$CreateRicochet
void FlintlockPistolsWeapon__CreateRicochet
               (FlintlockPistolsWeapon *self,
               Unity_Mathematics_float2 position,void *a2)
{
  BulletPool *pVVar1;
  void *extraout_x1;
  Projectile *projectilePrefab;
  if ((bRam0000000008651a68 & 1) == 0) {
    bRam0000000008651a68 = 1;
    a2 = extraout_x1;
  }
  pVVar1 = self->ricochetBulletPool;
  if (pVVar1 == NULL) {
    projectilePrefab = self->ricochetProjectilePrefab;
    pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo,a2);
    BulletPool___ctor(pVVar1,projectilePrefab,0x14,NULL);
    self->ricochetBulletPool = pVVar1;
    pVVar1 = self->ricochetBulletPool;
    if (pVVar1 == NULL) {
      throw_null();
    }
  }
  BulletPool__SpawnAt(pVVar1,position,(Weapon *)self,0,NULL)
  ;
  return;
}
//@@ 07b30cfc Wilson.Objects.Weapons.FlintlockPistolsWeapon$$Cleanup
void FlintlockPistolsWeapon__Cleanup(FlintlockPistolsWeapon *self,void *a1)
{
  if (self->ricochetBulletPool != NULL) {
    BulletPool__Cleanup(self->ricochetBulletPool,NULL);
  }
  if (self->previousHitTimer != NULL) {
    Timer__Cancel(self->previousHitTimer,NULL);
  }
  Weapon__Cleanup((Weapon *)self,NULL);
  return;
}
//@@ 07b30d34 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$OnDestroy
void FlintlockPistolsWeapon__OnDestroy(FlintlockPistolsWeapon *self,void *a1)
{
  if (self->ricochetBulletPool != NULL) {
    BulletPool__Destroy(self->ricochetBulletPool,NULL);
  }
  if (self->previousHitTimer != NULL) {
    Timer__Cancel(self->previousHitTimer,NULL);
  }
  Weapon__OnDestroy((Weapon *)self,NULL);
  return;
}
//@@ 07b30d6c Wilson.Objects.Weapons.FlintlockPistolsWeapon$$.ctor
void FlintlockPistolsWeapon___ctor(FlintlockPistolsWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651a69 & 1) == 0) {
    bRam0000000008651a69 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b30dc4 Wilson.Objects.Weapons.FlintlockPistolsWeapon$$<OnBulletOverlapsEnemy>b__7_0
void FlintlockPistolsWeapon___OnBulletOverlapsEnemy_b__7_0
               (FlintlockPistolsWeapon *self,void *a1)
{
  self->previouslyHitEnemy = NULL;
  return;
}
//@@ 0741cc0c Wilson.Objects.Projectiles.BattleHornProjectile$$InitProjectile
void BattleHornProjectile__InitProjectile
               (BattleHornProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  uint uVar1;
  byte bVar2;
  BattleHornWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  int iVar5;
  Weapon *pVVar6;
  UnityEngine_Renderer *pUVar7;
  UnityEngine_Material *pUVar8;
  void *pvVar9;
  UnityEngine_Component *self_00;
  CharacterController *pVVar10;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Sprite *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar11;
  undefined8 *puVar12;
  float *pfVar13;
  BattleHornWeapon *pWVar14;
  BattleHornWeapon **ppWVar15;
  UnityEngine_ParticleSystem *pfx;
  BaseBody *pBVar16;
  long lVar17;
  float fVar18;
  UnityEngine_Vector2 UVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Rect UVar24;
  undefined8 uStack_88;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = BattleHornWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar6 = NULL;
  }
  else {
    bVar2 = BattleHornWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar14 = NULL;
    }
    else {
      pWVar14 = (BattleHornWeapon *)weapon;
      if (*(BattleHornWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          BattleHornWeapon_TypeInfo) {
        pWVar14 = NULL;
      }
    }
    self->_trueWeapon = pWVar14;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pVVar6 = NULL;
    }
    else {
      pVVar6 = weapon;
      if (*(BattleHornWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
        pVVar6 = NULL;
      }
    }
  }
  ppWVar15 = &self->_trueWeapon;
  self->_isExpiring = false;
  if ((self->_trueWeapon != NULL) &&
     (pVVar6 = self->_weapon, pVVar6 != NULL)) {
    fVar20 = self->_trueWeapon->_startScaleBase;
    fVar18 = (float)(*pVVar6->klass->vt_PArea)(pVVar6,pVVar6->klass->mi_PArea);
    if (*ppWVar15 != NULL) {
      fVar20 = fVar20 * fVar18;
      fVar18 = (*ppWVar15)->_maxScale;
      if (fVar20 <= fVar18) {
        fVar18 = fVar20;
      }
      fVar21 = 0.0;
      if (0.0 <= fVar20) {
        fVar21 = fVar18;
      }
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar21,(Nullable_float)0x0,NULL);
      if (((UnityEngine_Component *)self->_PFX != NULL) &&
         (pUVar7 = Component__GetComponent_object_
                             ((UnityEngine_Component *)self->_PFX,_MI_GetComponent_Renderer___),
         pUVar7 != NULL)) {
        pUVar8 = Renderer__get_material(pUVar7,NULL);
        self->_pfxMaterial = pUVar8;
        if (((UnityEngine_Component *)self->_PFX != NULL) &&
           (pvVar9 = Component__GetComponentsInChildren_object_
                               ((UnityEngine_Component *)self->_PFX,
                                _MI_GetComponentsInChildren_ParticleSystem___),
           pvVar9 != NULL)) {
          uVar1 = *(uint *)((long)pvVar9 + 0x18);
          if (0 < (int)uVar1) {
            lVar17 = 0;
            do {
              if (uVar1 <= (uint)lVar17) {
                throw_range();
              }
              self_00 = *(UnityEngine_Component **)((long)pvVar9 + lVar17 * 8 + 0x20);
              if ((self_00 == NULL) ||
                 (pUVar7 = Component__GetComponent_object_
                                     (self_00,_MI_GetComponent_ParticleSystemRenderer___),
                 pUVar7 == NULL)) goto LAB_0741d314;
              Renderer__set_material(pUVar7,self->_pfxMaterial,NULL);
              uVar1 = *(uint *)((long)pvVar9 + 0x18);
              lVar17 = lVar17 + 1;
            } while ((int)lVar17 < (int)uVar1);
          }
          pUVar8 = self->_pfxMaterial;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(pUVar8,1.0,NULL);
          RenderingExtensions__SetAlpha(self->_renderer,1.0,NULL);
          RenderingExtensions__SetDepth(self->_renderer,1000 - self->_indexInWeapon,NULL);
          if (self->_renderer != NULL) {
            pfx = self->_PFX;
            iVar5 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_renderer,NULL);
            RenderingExtensions__SetDepth(pfx,iVar5 + -1,NULL);
            if ((self->_weapon != NULL) &&
               (pVVar10 = Equipment__get_OwnerPlayer
                                    ((Equipment *)self->_weapon,NULL
                                    ),
               pVVar10 != NULL)) {
              UVar19 = pVVar10->_lastMovementDirection;
              if (cRam000000000862ed10 == '\0') {
                cRam000000000862ed10 = '\x01';
              }
              fVar22 = 0.0;
              puVar12 = *(undefined8 **)(_Vector3_TypeInfo + 0xb8);
              fVar18 = UVar19.x - (float)*puVar12;
              fVar21 = UVar19.y;
              fVar20 = fVar21 - (float)((ulong)*puVar12 >> 0x20);
              if ((0.0 - *(float *)(puVar12 + 1)) * (0.0 - *(float *)(puVar12 + 1)) +
                  fVar18 * fVar18 + fVar20 * fVar20 < 9.9999994e-11) {
                if (cRam000000000862ed0f == '\0') {
                  cRam000000000862ed0f = '\x01';
                  puVar12 = *(undefined8 **)(_Vector3_TypeInfo + 0xb8);
                }
                UVar19.x = *(uint *)((long)puVar12 + 0x3c);
                UVar19.y = 0.0;
                fVar21 = *(float *)(puVar12 + 8);
                fVar22 = *(float *)((long)puVar12 + 0x44);
              }
              if (cRam000000000862f4d2 == '\0') {
                cRam000000000862f4d2 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar20 = UVar19.x;
              fVar18 = SQRT(fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21);
              if (fVar18 <= 1e-05) {
                if (cRam000000000862ed10 == '\0') {
                  cRam000000000862ed10 = '\x01';
                }
                pfVar13 = *(float **)(_Vector3_TypeInfo + 0xb8);
                fVar20 = *pfVar13;
                fVar21 = pfVar13[1];
                fVar22 = pfVar13[2];
              }
              else {
                fVar20 = fVar20 / fVar18;
                fVar21 = fVar21 / fVar18;
                fVar22 = fVar22 / fVar18;
              }
              if (self->_sprite != NULL) {
                ArcadeSprite__setFlipY(self->_sprite,fVar20 < 0.0,NULL);
                if (self->_PFX != NULL) {
                  ParticleSystem__Play(self->_PFX,true,NULL);
                  self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
                  if ((self_01 != NULL) &&
                     (self_02 = SpriteRenderer__get_sprite(self_01,NULL),
                     self_02 != NULL)) {
                    UVar24 = Sprite__get_textureRect(self_02,NULL);
                    if ((self->_sprite != NULL) &&
                       (*ppWVar15 != NULL)) {
                      fVar18 = (*ppWVar15)->_colliderRadiusBase;
                      pBVar16 = self->_sprite->body;
                      uStack_48 = 0;
                      Nullable_float____ctor
                                ((Nullable_float)&uStack_48,UVar24.m_Width * 0.5 - fVar18,
                                 _MI_Nullable_float___ctor__);
                      if (*ppWVar15 != NULL) {
                        uStack_88 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_88,
                                   UVar24.m_Height * 0.5 - (*ppWVar15)->_colliderRadiusBase,
                                   _MI_Nullable_float___ctor__);
                        if (pBVar16 != NULL) {
                          (*pBVar16->klass->vt_setCircle)
                                    (fVar18,pBVar16,uStack_48,uStack_88,0,
                                     pBVar16->klass->mi_setCircle);
                          if (self->_cachedTransform != NULL) {
                            UVar23 = Transform__get_position(self->_cachedTransform,NULL);
                            if ((*ppWVar15 != NULL) &&
                               (self->_cachedTransform != NULL)) {
                              UVar23.y = UVar23.y + (*ppWVar15)->_yOffset;
                              Transform__set_position(self->_cachedTransform,UVar23,NULL);
                              playerDirection.y = fVar21;
                              playerDirection.x = fVar20;
                              playerDirection.z = fVar22;
                              Projectile__ApplyPlayerFacingVelocity
                                        ((Projectile *)self,
                                         playerDirection,true,NULL);
                              if (self->_lifetimeTimer !=
                                  NULL) {
                                Timer__Cancel(self->_lifetimeTimer,NULL);
                              }
                              if (weapon != NULL) {
                                fVar18 = (float)(*weapon->klass->vt_PDuration)
                                                          (weapon,weapon->klass->mi_PDuration);
                                fVar20 = self->_fadeDuration;
                                self_03 = (System_Action *)object_new(Action_TypeInfo);
                                Action___ctor(self_03,self,(int)_MI_Expire__,NULL);
                                pVVar11 = TimerHelper__RegisterMillis
                                                    (fVar18 - fVar20,self_03,NULL,false,false
                                                     ,NULL,0,NULL
                                                    );
                                self->_lifetimeTimer = pVVar11;
                                fVar18 = Random__get_value(NULL);
                                fVar18 = (fVar18 + -0.5) * 100.0;
                                pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
                                SoundConfig___ctor(pvVar9,NULL);
                                if (index == 0) {
                                  uStack_48 = 0;
                                  Nullable_float____ctor
                                            ((Nullable_float)&uStack_48,1.0,
                                             _MI_Nullable_float___ctor__);
                                  pVVar4 = SoundManager_TypeInfo;
                                  if (pvVar9 != NULL) {
                                    *(float *)((long)pvVar9 + 0x20) = fVar18;
                                    *(undefined8 *)((long)pvVar9 + 0x14) = uStack_48;
                                    if (*(int *)&pVVar4->field_0xe4 == 0) {
                                    }
                                    iVar5 = 0x1fa9;
                                    goto LAB_0741d2d0;
                                  }
                                }
                                else {
                                  uStack_48 = 0;
                                  Nullable_float____ctor
                                            ((Nullable_float)&uStack_48,1.0,
                                             _MI_Nullable_float___ctor__);
                                  pVVar4 = SoundManager_TypeInfo;
                                  if (pvVar9 != NULL) {
                                    *(float *)((long)pvVar9 + 0x20) = fVar18;
                                    *(undefined8 *)((long)pvVar9 + 0x14) = uStack_48;
                                    if (*(int *)&pVVar4->field_0xe4 == 0) {
                                    }
                                    iVar5 = 0x1fb2;
LAB_0741d2d0:
                                    SoundManager__PlaySound
                                              (iVar5,pvVar9,0.0,10,0.0,(Nullable_int)0x0,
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
LAB_0741d314:
  throw_null();
}
//@@ 0741d31c Wilson.Objects.Projectiles.BattleHornProjectile$$InternalUpdate
void BattleHornProjectile__InternalUpdate
               (BattleHornProjectile *self,void *a1)
{
  Weapon *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    if (self->_trueWeapon != NULL) {
      fVar5 = self->_trueWeapon->_scaleDeltaAreaScalingMultiplier;
      fVar3 = ArcadeSprite__get_scale((ArcadeSprite *)self,NULL);
      if (self->_trueWeapon != NULL) {
        fVar6 = self->_trueWeapon->_scaleDelta;
        fVar4 = PauseSystem__get_DeltaTime(NULL);
        if (self->_trueWeapon != NULL) {
          fVar5 = (fVar2 + -1.0) * fVar5;
          if (fVar5 <= 0.0) {
            fVar5 = 0.0;
          }
          fVar2 = self->_trueWeapon->_maxScale;
          fVar3 = fVar3 + (fVar5 + fVar6) * fVar4;
          if (fVar3 <= fVar2) {
            fVar2 = fVar3;
          }
          fVar5 = 0.0;
          if (0.0 <= fVar3) {
            fVar5 = fVar2;
          }
          ArcadeSprite__setScale((ArcadeSprite *)self,fVar5,(Nullable_float)0x0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0741d3dc Wilson.Objects.Projectiles.BattleHornProjectile$$Expire
void BattleHornProjectile__Expire(BattleHornProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  float duration;
  if (self->_isExpiring != false) {
    return;
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  pDVar1 = self->_fadeRendererTween;
  self->_isExpiring = true;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,self->_fadeDuration * 0.001,NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  pDVar1 = TweenSettingsExtensions__SetEase_object_(pDVar1,1,_MI_SetEase_Tween___);
  self->_fadeRendererTween = pDVar1;
  pDVar1 = self->_fadePFXTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = ShortcutExtensions__DOFade
                     (self->_pfxMaterial,0.0,self->_fadeDuration * 0.001,NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  pDVar1 = TweenSettingsExtensions__SetEase_object_(pDVar1,1,_MI_SetEase_Tween___);
  self->_fadePFXTween = pDVar1;
  duration = self->_fadeDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_expireTimer = pVVar2;
  return;
}
//@@ 0741d57c Wilson.Objects.Projectiles.BattleHornProjectile$$OnHasHitAnObject
void BattleHornProjectile__OnHasHitAnObject
               (BattleHornProjectile *self,void *other,void *a2)
{
  bool triggerHit;
  void *in_x3;
  if (other != NULL) {
    if ((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)other + 0x130)) {
      triggerHit = *(EnemyController_c **)
                    (*(long *)(*(long *)other + 200) +
                     (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) ==
                   EnemyController_TypeInfo;
      goto LAB_0741d5ec;
    }
  }
  triggerHit = false;
LAB_0741d5ec:
  BattleHornProjectile__OnHasHitAnObjectLogic(self,other,triggerHit,in_x3);
  return;
}
//@@ 0741d6f4 Wilson.Objects.Projectiles.BattleHornProjectile$$OnHasHitAnotherPlayerObject
void BattleHornProjectile__OnHasHitAnotherPlayerObject
               (BattleHornProjectile *self,void *other,void *a2)
{
  void *in_x3;
  BattleHornProjectile__OnHasHitAnObjectLogic(self,other,false,in_x3);
  return;
}
//@@ 0741d600 Wilson.Objects.Projectiles.BattleHornProjectile$$OnHasHitAnObjectLogic
void BattleHornProjectile__OnHasHitAnObjectLogic
               (BattleHornProjectile *self,void *other,bool triggerHit,
               void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined1 auVar6 [16];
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
        goto LAB_0741d6a4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_0741d6a4:
  auVar6 = (*(code *)*puVar2)(other,puVar2[1]);
  if ((((auVar6._0_8_ & 1) == 0) && (triggerHit)) &&
     (iVar1 = self->_penetrating + -1, self->_penetrating = iVar1, iVar1 < 1)) {
    BattleHornProjectile__Expire(self,auVar6._8_8_);
    return;
  }
  return;
}
//@@ 0741d6fc Wilson.Objects.Projectiles.BattleHornProjectile$$Despawn
void BattleHornProjectile__Despawn(BattleHornProjectile *self,void *a1)
{
  if (self->_fadeRendererTween != NULL) {
    TweenExtensions__Kill(self->_fadeRendererTween,false,NULL);
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0741d748 Wilson.Objects.Projectiles.BattleHornProjectile$$.ctor
void BattleHornProjectile___ctor(BattleHornProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e7a9 & 1) == 0) {
    bRam000000000864e7a9 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->_fadeDuration = 350.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5d4d0 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$get_Lifetime
float OrbitalBombardmentBlastProjectile__get_Lifetime
                (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  return self->Lifetime;
}
//@@ 07b5d4d8 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$set_Lifetime
void OrbitalBombardmentBlastProjectile__set_Lifetime
               (OrbitalBombardmentBlastProjectile *self,float value,
               void *a2)
{
  self->Lifetime = value;
  return;
}
//@@ 07b5d4e0 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$InitProjectile
void OrbitalBombardmentBlastProjectile__InitProjectile
               (OrbitalBombardmentBlastProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  TimerSystem_Timer *pVVar4;
  System_Action *pSVar5;
  BaseBody *pBVar6;
  float fVar7;
  UnityEngine_Vector3 endValue;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
  pvVar3 = _MI_Nullable_float___ctor__;
  fVar7 = (self->originalSpriteSize).x;
  pBVar6 = self->body;
  self->_isCullable = false;
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,fVar7 * 0.5 + -16.0,pvVar3);
  uStack_60 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_60,(self->originalSpriteSize).y * 0.5 + -16.0,
             _MI_Nullable_float___ctor__);
  if (pBVar6 != NULL) {
    (*pBVar6->klass->vt_setCircle)
              (0x41800000,pBVar6,uStack_58,uStack_60,0,pBVar6->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    pVVar1 = self->_weapon;
    if (pVVar1 != NULL) {
      fVar7 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
      pDVar2 = self->_scaleTween;
      if (pDVar2 != NULL) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      endValue.y = fVar7 * 3.0;
      endValue.x = fVar7 * 3.0;
      endValue.z = 0.0;
      pvVar3 = ShortcutExtensions__DOScale
                         (self->_cachedTransform,endValue,self->Lifetime,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI__InitProjectile_b__12_0__,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_
                         (pvVar3,self_00,
                          _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self->_scaleTween = pDVar2;
      pVVar4 = self->_damageTimer;
      if (pVVar4 != NULL) {
        Timer__Cancel(pVVar4,NULL);
      }
      pSVar5 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar5,self,(int)_MI__InitProjectile_b__12_1__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (200.0,pSVar5,NULL,true,false,NULL,0,
                          NULL);
      self->_damageTimer = pVVar4;
      pVVar4 = self->_explosionTimer;
      if (pVVar4 != NULL) {
        Timer__Cancel(pVVar4,NULL);
      }
      fVar7 = self->Lifetime;
      pSVar5 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar5,self,(int)_MI__InitProjectile_b__12_2__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (fVar7 * 1000.0 + -100.0,pSVar5,NULL,false,false,
                          NULL,0,NULL);
      self->_explosionTimer = pVVar4;
      return;
    }
  }
  throw_null();
}
//@@ 07b5d7f4 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$Despawn
void OrbitalBombardmentBlastProjectile__Despawn
               (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  if (self->_damageTimer != NULL) {
    Timer__Cancel(self->_damageTimer,NULL);
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  if (self->_explosionTimer != NULL) {
    Timer__Cancel(self->_explosionTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b5d840 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$.ctor
void OrbitalBombardmentBlastProjectile___ctor
               (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651bd9 & 1) == 0) {
    bRam0000000008651bd9 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->Lifetime = 2.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5d8a0 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$<InitProjectile>b__12_0
void OrbitalBombardmentBlastProjectile___InitProjectile_b__12_0
               (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  return;
}
//@@ 07b5d8ac Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$<InitProjectile>b__12_1
void OrbitalBombardmentBlastProjectile___InitProjectile_b__12_1
               (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  bool bVar1;
  undefined8 uVar2;
  BaseBody *pBVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651bda & 1) == 0) {
    auVar4 = init_metadata(&MI_HashSet_IDamageable__Clear__);
    bRam0000000008651bda = 1;
  }
  uVar2 = auVar4._0_8_;
  pBVar3 = self->body;
  if (pBVar3 != NULL) {
    bVar1 = pBVar3->_enable;
    pBVar3->_enable = (bool)(bVar1 ^ 1);
    if (bVar1 == false) {
      return;
    }
    uVar2 = 0;
    if (self->_objectsHit != NULL) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      return;
    }
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 07b5d920 Wilson.Objects.Projectiles.OrbitalBombardmentBlastProjectile$$<InitProjectile>b__12_2
void OrbitalBombardmentBlastProjectile___InitProjectile_b__12_2
               (OrbitalBombardmentBlastProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Weapon *pVVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  pVVar2 = self->_weapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b5d98c;
      pAVar1->position = UVar4;
    }
    if (pVVar2 != NULL) {
      (*pVVar2->klass->vt_SpawnExplosionAt)
                (UVar4.x,UVar4.y,0x3f800000,pVVar2,0,1,pVVar2->klass->mi_SpawnExplosionAt);
      return;
    }
  }
LAB_07b5d98c:
  throw_null();
}
//@@ 0742e360 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$get_UsedForGrapnelAiming
bool GhostOfRheaDamageZoneProjectile__get_UsedForGrapnelAiming
               (GhostOfRheaDamageZoneProjectile *self,void *a1)
{
  return self->UsedForGrapnelAiming;
}
//@@ 0742e368 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$set_UsedForGrapnelAiming
void GhostOfRheaDamageZoneProjectile__set_UsedForGrapnelAiming
               (GhostOfRheaDamageZoneProjectile *self,bool value,void *a2
               )
{
  self->UsedForGrapnelAiming = value;
  return;
}
//@@ 0742e370 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$InitProjectile
void GhostOfRheaDamageZoneProjectile__InitProjectile
               (GhostOfRheaDamageZoneProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int iVar1;
  byte bVar2;
  GhostOfRheaWeapon_c *pWVar3;
  BaseBody *pBVar4;
  DG_Tweening_Tween *pDVar5;
  UnityEngine_Transform *target;
  TimerSystem_Timer *pVVar6;
  System_Action *pSVar7;
  void *self_00;
  Weapon *pVVar8;
  GhostOfRheaWeapon *pWVar9;
  GhostOfRheaWeapon **ppWVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = GhostOfRheaWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar8 = NULL;
  }
  else {
    bVar2 = GhostOfRheaWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (GhostOfRheaWeapon *)weapon;
      if (*(GhostOfRheaWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          GhostOfRheaWeapon_TypeInfo) {
        pWVar9 = NULL;
      }
    }
    self->_trueWeapon = pWVar9;
    if ((byte)weapon->klass->field_0x130 < bVar2) {
      pVVar8 = NULL;
    }
    else {
      pVVar8 = weapon;
      if (*(GhostOfRheaWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
        pVVar8 = NULL;
      }
    }
  }
  ppWVar10 = &self->_trueWeapon;
  self->_isCullable = false;
  self->UsedForGrapnelAiming = false;
  if ((self->_trueWeapon != NULL) &&
     (pBVar4 = self->body, pBVar4 != NULL)) {
    (*pBVar4->klass->vt_setCircle)
              (self->_trueWeapon->_cloudCollisionRadius,pBVar4,0,0,0,pBVar4->klass->mi_setCircle);
    if ((*ppWVar10 != NULL) &&
       (weapon != NULL)) {
      fVar12 = (*ppWVar10)->_cloudBaseScale;
      fVar11 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
      fVar12 = fVar12 * fVar11;
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar12 * 0.1,(Nullable_float)0x0,NULL);
      pDVar5 = self->_scaleTween;
      if ((pDVar5 != NULL) && (pDVar5->active != false)) {
        TweenExtensions__Kill(pDVar5,false,NULL);
      }
      target = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self->_trueWeapon != NULL) {
        pDVar5 = ShortcutExtensions__DOScale
                           (target,fVar12,self->_trueWeapon->_cloudScaleInDurationMs * 0.001,
                            NULL);
        pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
        self->_scaleTween = pDVar5;
        pVVar6 = self->_expireTimer;
        if (pVVar6 != NULL) {
          Timer__Cancel(pVVar6,NULL);
        }
        if (*ppWVar10 != NULL) {
          fVar11 = GhostOfRheaWeapon__get_CloudLingerDurationMs(*ppWVar10,NULL);
          if (*ppWVar10 != NULL) {
            fVar12 = (*ppWVar10)->_cloudScaleOutDurationMs;
            pSVar7 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar7,self,(int)_MI_Expire__,NULL);
            pVVar6 = TimerHelper__RegisterMillis
                               (fVar11 - fVar12,pSVar7,NULL,false,false,
                                NULL,0,NULL);
            self->_expireTimer = pVVar6;
            pVVar6 = self->_hitDelayTimer;
            if (pVVar6 != NULL) {
              Timer__Cancel(pVVar6,NULL);
            }
            if (*ppWVar10 != NULL) {
              fVar11 = GhostOfRheaWeapon__get_CloudHitDelayMs(*ppWVar10,NULL);
              pSVar7 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar7,self,(int)_MI__InitProjectile_b__9_0__,NULL);
              pVVar6 = TimerHelper__RegisterMillis
                                 (fVar11,pSVar7,NULL,true,false,
                                  NULL,0,NULL);
              self->_hitDelayTimer = pVVar6;
              self_00 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_00,NULL);
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              if (self_00 != NULL) {
                *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
                fVar11 = Random__get_value(NULL);
                iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
                *(float *)((long)self_00 + 0x20) = (fVar11 + -0.5) * 600.0;
                if (iVar1 == 0) {
                }
                SoundManager__PlaySound
                          (0x1876,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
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
//@@ 0742e758 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$Expire
void GhostOfRheaDamageZoneProjectile__Expire
               (GhostOfRheaDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  DG_Tweening_TweenCallback *self_00;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  target = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self->_trueWeapon != NULL) {
    pDVar1 = ShortcutExtensions__DOScale
                       (target,0.0,self->_trueWeapon->_cloudScaleOutDurationMs * 0.001,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_scaleTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 0742e864 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$Despawn
void GhostOfRheaDamageZoneProjectile__Despawn
               (GhostOfRheaDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  t = self->_scaleTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0742e8b8 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$.ctor
void GhostOfRheaDamageZoneProjectile___ctor
               (GhostOfRheaDamageZoneProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e82b & 1) == 0) {
    bRam000000000864e82b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0742e910 Wilson.Objects.Projectiles.GhostOfRheaDamageZoneProjectile$$<InitProjectile>b__9_0
void GhostOfRheaDamageZoneProjectile___InitProjectile_b__9_0
               (GhostOfRheaDamageZoneProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e82c & 1) == 0) {
    bRam000000000864e82c = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07445010 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$get__radius
float StormchargedHammerProjectile__get__radius
                (StormchargedHammerProjectile *self,void *a1)
{
  if (self->_trueWeapon != NULL) {
    return self->_trueWeapon->_impactCollisionRadius;
  }
  throw_null();
}
//@@ 07445028 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$InitProjectile
void StormchargedHammerProjectile__InitProjectile
               (StormchargedHammerProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  StormchargedHammerWeapon_c *pWVar2;
  System_String *pSVar3;
  bool bVar4;
  System_Action *pSVar5;
  void *pvVar6;
  UnityEngine_Transform *pUVar7;
  Weapon *pVVar8;
  TimerSystem_Timer *pVVar9;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar10;
  StormchargedHammerWeapon *pWVar11;
  long lVar12;
  BaseBody *pBVar13;
  StormchargedHammerWeapon **ppWVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  SpriteAnimation *pVVar16;
  float fVar17;
  int iVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Vector3 UVar27;
  Nullable_int NStack_b0;
  UnityEngine_Transform *pUStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = StormchargedHammerWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar8 = NULL;
  }
  else {
    bVar1 = StormchargedHammerWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar11 = NULL;
    }
    else {
      pWVar11 = (StormchargedHammerWeapon *)weapon;
      if (*(StormchargedHammerWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          StormchargedHammerWeapon_TypeInfo) {
        pWVar11 = NULL;
      }
    }
    self->_trueWeapon = pWVar11;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar8 = NULL;
    }
    else {
      pVVar8 = weapon;
      if (*(StormchargedHammerWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar8 = NULL;
      }
    }
  }
  ppWVar14 = &self->_trueWeapon;
  self->_isCullable = false;
  if (self->body != NULL) {
    self->body->_enable = false;
    ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
    pLVar10 = self->_enemiesInImpact;
    if (pLVar10 != NULL) {
      iVar18 = pLVar10->_size;
      pLVar10->_size = 0;
      pLVar10->_version = pLVar10->_version + 1;
      if (0 < iVar18) {
        Array__Clear((System_Array *)pLVar10->_items,0,iVar18,NULL);
      }
    }
    pUVar15 = self->_hammerRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(pUVar15,1.0,NULL);
    pVVar16 = self->_hammerSpriteAnimation;
    pSVar5 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar5,self,(int)_MI_OnHammerAnimComplete__,NULL);
    pSVar3 = _STR__hammer_;
    if (pVVar16 != NULL) {
      if (cRam0000000008647432 == '\0') {
        cRam0000000008647432 = '\x01';
      }
      pvVar6 = pVVar16->_animations;
      NStack_b0.hasValue = false;
      NStack_b0._1_3_ = 0;
      NStack_b0.value = 0;
      if (pvVar6 != NULL) {
        bVar4 = Dictionary_object__object___TryGetValue
                          (pvVar6,pSVar3,&NStack_b0,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        if (bVar4) {
          if (NStack_b0 == (Nullable_int)0x0) goto LAB_074456c0;
          FrameAnimationData__AddCompletionCallback
                    ((FrameAnimationData *)NStack_b0,pSVar5,NULL);
        }
        if (self->_hammerSpriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_hammerSpriteAnimation,
                     _STR__hammer_,NULL);
          if (self->_impactAnimation != NULL) {
            BaseSpriteAnimation__Stop
                      ((BaseSpriteAnimation *)self->_impactAnimation,
                       NULL);
            RenderingExtensions__SetAlpha(self->_impactRenderer,0.0,NULL);
            RenderingExtensions__SetAlpha(self->_damageZoneRenderer,0.0,NULL);
            if (self->_cachedTransform != NULL) {
              UVar26 = Transform__get_position(self->_cachedTransform,NULL);
              if (((weapon != NULL) &&
                  (weapon->Owner != NULL))
                 && (pUVar7 = Component__get_transform
                                        ((UnityEngine_Component *)weapon->Owner,NULL),
                    pUVar7 != NULL)) {
                UVar27 = Transform__get_position(pUVar7,NULL);
                if (self->_hammerSpriteAnchor != NULL) {
                  uVar19 = 0xbf800000;
                  if (0.0 <= UVar26.x - UVar27.x) {
                    uVar19 = 0x3f800000;
                  }
                  UVar26.y = 1.0;
                  UVar26.x = (float)uVar19;
                  UVar26.z = 1.0;
                  Transform__set_localScale(self->_hammerSpriteAnchor,UVar26,NULL);
                  pUVar15 = self->_hammerRenderer;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetDepth(pUVar15,1000,NULL);
                  RenderingExtensions__SetDepth(self->_impactRenderer,999,NULL);
                  RenderingExtensions__SetDepth(self->_damageZoneRenderer,-1000,NULL);
                  pVVar8 = self->_weapon;
                  if (pVVar8 != NULL) {
                    fVar17 = (float)(*pVVar8->klass->vt_PArea)(pVVar8,pVVar8->klass->mi_PArea);
                    pWVar11 = *ppWVar14;
                    if (pWVar11 != NULL) {
                      fVar21 = pWVar11->_hammerImpactRangeScaling;
                      if (cRam000000000862eddc == '\0') {
                        pWVar11 = *ppWVar14;
                        cRam000000000862eddc = '\x01';
                        if (pWVar11 == NULL)
                        goto LAB_074456c0;
                      }
                      fVar20 = pWVar11->_impactCollisionRadius;
                      lVar12 = *(long *)(_Vector3_TypeInfo + 0xb8);
                      fVar25 = pWVar11->_impactBaseScale;
                      pBVar13 = self->body;
                      uStack_98 = 0;
                      fVar23 = *(float *)(lVar12 + 0x10);
                      fVar22 = *(float *)(lVar12 + 0x14);
                      fVar24 = *(float *)(lVar12 + 0xc);
                      Nullable_float____ctor
                                ((Nullable_float)&uStack_98,-fVar20,_MI_Nullable_float___ctor__);
                      if (self->_trueWeapon !=
                          NULL) {
                        uStack_a0 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_a0,
                                   -self->_trueWeapon->_impactCollisionRadius,
                                   _MI_Nullable_float___ctor__);
                        if (pBVar13 != NULL) {
                          (*pBVar13->klass->vt_setCircle)
                                    (fVar20,pBVar13,uStack_98,uStack_a0,0,
                                     pBVar13->klass->mi_setCircle);
                          if (self->_cachedTransform != NULL) {
                            fVar25 = ((fVar17 + -1.0) * fVar21 + 1.0) * fVar25;
                            UVar27.x = fVar24 * fVar25;
                            UVar27.y = fVar23 * fVar25;
                            UVar27.z = fVar22 * fVar25;
                            Transform__set_localScale(self->_cachedTransform,UVar27,NULL);
                            pSVar3 = _STR__hammer_;
                            pVVar16 = self->_hammerSpriteAnimation;
                            if (pVVar16 != NULL) {
                              if (cRam0000000008647435 == '\0') {
                                init_metadata(&
                                              MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                             );
                                cRam0000000008647435 = '\x01';
                              }
                              pvVar6 = pVVar16->_animations;
                              NStack_b0.hasValue = false;
                              NStack_b0._1_3_ = 0;
                              NStack_b0.value = 0;
                              if (pvVar6 != NULL) {
                                bVar4 = Dictionary_object__object___TryGetValue
                                                  (pvVar6,pSVar3,&NStack_b0,
                                                  _MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                                  );
                                if ((!bVar4) || (NStack_b0 == (Nullable_int)0x0)) {
                                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                                  }
                                  Debug__LogError(_STR__No_valid_anim_found_for_Stormcharged_Ha,
                                                  NULL);
                                  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
                                  return;
                                }
                                iVar18 = self->_hammerImpactFrame;
                                fVar17 = *(float *)((long)NStack_b0 + 0x30);
                                if (self->_strikeTimer !=
                                    NULL) {
                                  Timer__Cancel(self->_strikeTimer,NULL);
                                }
                                pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                                Action___ctor(pSVar5,self,(int)_MI_Strike__,NULL);
                                pVVar9 = TimerHelper__RegisterSecs
                                                   (fVar17 * (float)iVar18,pSVar5,NULL,false,
                                                    false,NULL,0,
                                                    NULL);
                                self->_strikeTimer = pVVar9;
                                self_00 = (void *)object_new(_SoundConfig_TypeInfo);
                                SoundConfig___ctor(self_00,NULL);
                                pvVar6 = _MI_Nullable_float___ctor__;
                                if (self_00 != NULL) {
                                  uStack_98 = 0;
                                  *(float *)((long)self_00 + 0x20) =
                                       (float)self->_indexInWeapon * -100.0;
                                  Nullable_float____ctor((Nullable_float)&uStack_98,1.0,pvVar6);
                                  *(undefined8 *)((long)self_00 + 0x14) = uStack_98;
                                  pUVar7 = Component__get_transform
                                                     ((UnityEngine_Component *)self,NULL);
                                  if (pUVar7 != NULL) {
                                    UVar26 = Transform__get_position(pUVar7,NULL);
                                    NStack_b0.hasValue = false;
                                    NStack_b0._1_3_ = 0;
                                    NStack_b0.value = 0;
                                    pUStack_a8 = NULL;
                                    Nullable_Vector3____ctor
                                              ((Nullable_int)&NStack_b0,UVar26,
                                               _MI_Nullable_Vector3___ctor__);
                                    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                                    }
                                    SoundManager__PlaySound
                                              (0x1866,self_00,200.0,4,0.0,NStack_b0,pUStack_a8,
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
LAB_074456c0:
  throw_null();
}
//@@ 074456c4 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$Despawn
void StormchargedHammerProjectile__Despawn
               (StormchargedHammerProjectile *self,void *a1)
{
  if (self->_impactAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_impactAnimation,NULL);
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 074456f0 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$OnHammerAnimComplete
void StormchargedHammerProjectile__OnHammerAnimComplete
               (StormchargedHammerProjectile *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e8db & 1) == 0) {
    bRam000000000864e8db = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_hammerRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  return;
}
//@@ 07445750 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$Strike
void StormchargedHammerProjectile__Strike
               (StormchargedHammerProjectile *self,void *a1)
{
  System_String *key;
  FrameAnimationData *self_00;
  bool bVar1;
  void *self_01;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  System_Action *self_02;
  Weapon *pVVar4;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar5;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *self_03;
  void *extraout_x1;
  StormchargedHammerWeapon *pWVar7;
  ArcadeTransform *pAVar8;
  GameManager *pVVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  Stage *self_04;
  SpriteAnimation *pVVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  Unity_Mathematics_float2 position;
  Nullable_int NStack_78;
  UnityEngine_Transform *pUStack_70;
  undefined8 uStack_68;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e8dc & 1) == 0) {
    bRam000000000864e8dc = 1;
    a1 = extraout_x1;
  }
  if (self->body != NULL) {
    self->body->_enable = true;
    self_01 = (void *)object_new(_SoundConfig_TypeInfo,a1);
    SoundConfig___ctor(self_01,NULL);
    fVar12 = Random__get_value(NULL);
    pvVar3 = _MI_Nullable_float___ctor__;
    if (self_01 != NULL) {
      uStack_68 = 0;
      *(float *)((long)self_01 + 0x20) = (fVar12 + -0.5) * 500.0;
      Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar3);
      *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
      *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        UVar16 = Transform__get_position(pUVar2,NULL);
        NStack_78.hasValue = false;
        NStack_78._1_3_ = 0;
        NStack_78.value = 0;
        pUStack_70 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_78,UVar16,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__PlaySound(0x1867,self_01,200.0,4,0.0,NStack_78,pUStack_70,NULL);
        ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
        pUVar10 = self->_impactRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(pUVar10,1.0,NULL);
        key = _STR__impact_;
        pVVar11 = self->_impactAnimation;
        if (pVVar11 != NULL) {
          if (cRam0000000008647435 == '\0') {
            cRam0000000008647435 = '\x01';
          }
          pvVar3 = pVVar11->_animations;
          pVStack_38 = NULL;
          if (pvVar3 != NULL) {
            bVar1 = Dictionary_object__object___TryGetValue
                              (pvVar3,key,&pVStack_38,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            self_00 = pVStack_38;
            if ((bVar1) && (pVStack_38 != NULL)) {
              self_02 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_02,self,(int)_MI_OnImpactAnimComplete__,NULL);
              FrameAnimationData__AddCompletionCallback(self_00,self_02,NULL);
              if (self->_impactAnimation == NULL)
              goto LAB_07445bfc;
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)self->_impactAnimation,
                         _STR__impact_,NULL);
            }
            pVVar4 = self->_weapon;
            if (pVVar4 != NULL) {
              fVar12 = (float)(*pVVar4->klass->vt_PArea)(pVVar4,pVVar4->klass->mi_PArea);
              pWVar7 = self->_trueWeapon;
              if ((pWVar7 != NULL) &&
                 (pVVar9 = GM_TypeInfo->statics->Core,
                 pVVar9 != NULL)) {
                fVar15 = pWVar7->_hammerImpactRangeScaling;
                fVar13 = pWVar7->_impactCollisionRadius;
                fVar14 = pWVar7->_impactBaseScale;
                self_04 = pVVar9->_stage;
                pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                if (pUVar2 != NULL) {
                  UVar16 = Transform__get_position(pUVar2,NULL);
                  position = float2__op_Implicit(UVar16._0_8_,NULL);
                  if (self->body != NULL) {
                    pAVar8 = self->body->_transform;
                    if (pAVar8 == NULL) goto LAB_07445bfc;
                    (pAVar8->position).x = position.x;
                    (pAVar8->position).y = position.y;
                  }
                  if (self_04 != NULL) {
                    pLVar5 = Stage__GetEnemiesInCircle
                                       (self_04,position,
                                        fVar14 * fVar13 * ((fVar12 + -1.0) * fVar15 + 1.0) * 0.01,
                                        NULL,false,NULL);
                    self->_enemiesInImpact = pLVar5;
                    Extensions__Shuffle_object_
                              (self->_enemiesInImpact,_MI_Shuffle_EnemyController___);
                    pWVar7 = self->_trueWeapon;
                    pLVar5 = self->_enemiesInImpact;
                    pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if ((pUVar2 != NULL) &&
                       (UVar16 = Transform__get_position(pUVar2,NULL),
                       pWVar7 != NULL)) {
                      StormchargedHammerWeapon__BeginChainLightning
                                (pWVar7,pLVar5,UVar16,NULL);
                      pUVar10 = self->_damageZoneRenderer;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetAlpha(pUVar10,1.0,NULL);
                      pDVar6 = self->_despawnTween;
                      if ((pDVar6 != NULL) && (pDVar6->active != false)) {
                        TweenExtensions__Kill(pDVar6,false,NULL);
                      }
                      pVVar4 = self->_weapon;
                      if (pVVar4 != NULL) {
                        pUVar10 = self->_damageZoneRenderer;
                        fVar12 = (float)(*pVVar4->klass->vt_PDuration)
                                                  (pVVar4,pVVar4->klass->mi_PDuration);
                        pDVar6 = DOTweenModuleSprite__DOFade(pUVar10,0.0,fVar12 * 0.001,NULL)
                        ;
                        pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
                        self_03 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor(self_03,self,(int)self->klass->mi_Despawn,NULL);
                        pDVar6 = TweenSettingsExtensions__OnComplete_object_
                                           (pDVar6,self_03,_MI_OnComplete_Tween___);
                        self->_despawnTween = pDVar6;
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
LAB_07445bfc:
  throw_null();
}
//@@ 07445c00 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$OnImpactAnimComplete
void StormchargedHammerProjectile__OnImpactAnimComplete
               (StormchargedHammerProjectile *self,void *a1)
{
  void *key;
  FrameAnimationData *self_00;
  bool bVar1;
  void *self_01;
  System_Action *self_02;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_28;
  if ((bRam000000000864e8dd & 1) == 0) {
    bRam000000000864e8dd = 1;
    a1 = extraout_x1;
  }
  key = _STR__impact_;
  pVVar2 = self->_impactAnimation;
  if (pVVar2 != NULL) {
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_28 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_28,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      self_00 = pVStack_28;
      if ((bVar1) && (pVStack_28 != NULL)) {
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_OnImpactAnimComplete__,NULL);
        FrameAnimationData__RemoveCompletionCallback(self_00,self_02,NULL);
        spriteRenderer = self->_impactRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
      }
      return;
    }
  }
  throw_null();
}
//@@ 07445d34 Wilson.Objects.Projectiles.StormchargedHammerProjectile$$.ctor
void StormchargedHammerProjectile___ctor
               (StormchargedHammerProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8de & 1) == 0) {
    bRam000000000864e8de = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b547ac Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$Awake
void EvisceratorChainswordProjectile__Awake
               (EvisceratorChainswordProjectile *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  Projectile__Awake((Projectile *)self,NULL);
  if (self->_colliderAnchor != NULL) {
    UVar1 = Transform__get_localPosition(self->_colliderAnchor,NULL);
    (self->_initColliderAnchorLocalPosition).x = UVar1.x;
    (self->_initColliderAnchorLocalPosition).y = UVar1.y;
    (self->_initColliderAnchorLocalPosition).z = UVar1.z;
    return;
  }
  throw_null();
}
//@@ 07b547e4 Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$InitProjectile
void EvisceratorChainswordProjectile__InitProjectile
               (EvisceratorChainswordProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  Body_c *pBVar2;
  EvisceratorChainswordWeapon_c *pWVar3;
  SoundManager_c *pVVar4;
  PhaserTweens_Tweens_c *pVVar5;
  void *pvVar6;
  bool bVar7;
  Weapon *pVVar8;
  PhaserTweens_TweenConfig *pVVar9;
  Array_void *pAVar10;
  UnityEngine_Transform *pUVar11;
  long lVar12;
  PhaserTweens_MultiTargetTween *pVVar13;
  System_Action *self_00;
  TimerSystem_Timer *pVVar14;
  PhaserScene *pPVar15;
  ArcadeTransform *self_01;
  void *self_02;
  undefined8 uVar16;
  void *a1;
  FrameAnimationData *pVVar17;
  CharacterController *pVVar18;
  GameManager *self_03;
  EvisceratorChainswordWeapon *pWVar19;
  EvisceratorChainswordWeapon **ppWVar20;
  BaseBody *pBVar21;
  UnityEngine_SpriteRenderer *pUVar22;
  float fVar23;
  float duration;
  int iVar24;
  int iVar25;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Vector3 UVar27;
  Nullable_float NStack_78;
  Nullable_float NStack_68;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar3 = EvisceratorChainswordWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = EvisceratorChainswordWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar19 = NULL;
    }
    else {
      pWVar19 = (EvisceratorChainswordWeapon *)weapon;
      if (*(EvisceratorChainswordWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          EvisceratorChainswordWeapon_TypeInfo) {
        pWVar19 = NULL;
      }
    }
    self->_trueWeapon = pWVar19;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(EvisceratorChainswordWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  ppWVar20 = &self->_trueWeapon;
  if ((((self->Anim != NULL) &&
       (pVVar17 = self->Anim->_currentAnimation,
       pVVar17 != NULL)) &&
      (pVVar17->_frames != NULL)) &&
     (pVVar8 = self->_weapon, pVVar8 != NULL)) {
    iVar25 = pVVar17->_fps;
    iVar24 = pVVar17->_frames->_size;
    fVar23 = (float)(*pVVar8->klass->vt_PArea)(pVVar8,pVVar8->klass->mi_PArea);
    pVVar9 = (PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo)
    ;
    TweenConfig___ctor(pVVar9,NULL);
    pAVar10 = (Array_void *)func_0x03688194(_object___TypeInfo,2);
    pUVar11 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pAVar10 != NULL) {
      if ((pUVar11 != NULL) &&
         (lVar12 = func_0x03688228(pUVar11,*(undefined8 *)(*(long *)pAVar10 + 0x40)), lVar12 == 0))
      {
LAB_07b54fb8:
        uVar16 = func_0x03688374();
        throw_exc(uVar16,0);
      }
      if (pAVar10->length == 0) {
LAB_07b54fb4:
        throw_range();
      }
      pAVar10->items[0] = pUVar11;
      pUVar22 = self->_renderer;
      if ((pUVar22 != NULL) &&
         (lVar12 = func_0x03688228(pUVar22,*(undefined8 *)(*(long *)pAVar10 + 0x40)), lVar12 == 0))
      goto LAB_07b54fb8;
      if ((pAVar10->length & 0xfffffffeU) == 0) goto LAB_07b54fb4;
      pAVar10->items[1] = pUVar22;
      if (pVVar9 != NULL) {
        pVVar9->targets = pAVar10;
        NStack_68.hasValue = false;
        NStack_68._1_3_ = 0;
        NStack_68.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_68,fVar23,_MI_Nullable_float___ctor__);
        pvVar6 = _MI_Nullable_float___ctor__;
        NStack_78.hasValue = false;
        NStack_78._1_3_ = 0;
        NStack_78.value = 0.0;
        pVVar9->scale = NStack_68;
        Nullable_float____ctor((Nullable_float)&NStack_78,1.0,pvVar6);
        pVVar9->alpha = NStack_78;
        pVVar5 = Tweens_TypeInfo;
        if (*ppWVar20 != NULL) {
          duration = ((float)iVar24 / (float)iVar25) * 1000.0;
          fVar23 = (*ppWVar20)->tweenInDuration;
          pVVar9->ease = 9;
          pVVar9->duration = duration * fVar23;
          if (*(int *)&pVVar5->field_0xe4 == 0) {
          }
          pVVar13 = Tweens__Add(pVVar9,NULL);
          if (pVVar13 != NULL) {
            pVVar13 = MultiTargetTween__SetAutoKill(pVVar13,false,NULL);
            self->_areaFadeInTween = pVVar13;
            if (self->_lifetimeTimer != NULL) {
              Timer__Cancel(self->_lifetimeTimer,NULL);
            }
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
            pVVar14 = TimerHelper__RegisterMillis
                                (duration,self_00,NULL,false,false,
                                 NULL,0,NULL);
            self->_lifetimeTimer = pVVar14;
            if ((self->_weapon != NULL) &&
               (pVVar18 = self->_weapon->Owner,
               pVVar18 != NULL)) {
              bVar7 = (self->_indexInWeapon & 0x80000001U) == 1;
              if (pVVar18->_isFlipped != false) {
                bVar7 = !bVar7;
              }
              self->_isXFlipped = bVar7;
              if (self->_renderer != NULL) {
                SpriteRenderer__set_flipX(self->_renderer,bVar7,NULL);
                EvisceratorChainswordProjectile__SetInitialPos(self,a1);
                pUVar11 = self->_colliderAnchor;
                if (self->_isXFlipped == false) {
                  if (pUVar11 == NULL) goto LAB_07b54fb0;
                  UVar26 = Transform__get_localPosition(pUVar11,NULL);
                  fVar23 = UVar26.x;
                }
                else {
                  if (pUVar11 == NULL) goto LAB_07b54fb0;
                  UVar26 = Transform__get_localPosition(pUVar11,NULL);
                  fVar23 = -UVar26.x;
                }
                if (self->_colliderAnchor != NULL) {
                  UVar26 = Transform__get_localPosition(self->_colliderAnchor,NULL);
                  if (self->_colliderAnchor != NULL) {
                    UVar27 = Transform__get_localPosition(self->_colliderAnchor,NULL);
                    UVar26.z = UVar27.z;
                    UVar26.x = fVar23;
                    Transform__set_localPosition(pUVar11,UVar26,NULL);
                    if (self->_colliderMoveTween !=
                        NULL) {
                      MultiTargetTween__Kill(self->_colliderMoveTween,NULL);
                    }
                    if (*ppWVar20 != NULL) {
                      if ((*ppWVar20)->doMoveTween != false) {
                        pVVar9 = (PhaserTweens_TweenConfig *)
                                 object_new(TweenConfig_TypeInfo);
                        TweenConfig___ctor(pVVar9,NULL);
                        pAVar10 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                        if (pAVar10 == NULL) goto LAB_07b54fb0;
                        pUVar11 = self->_colliderAnchor;
                        if ((pUVar11 != NULL) &&
                           (lVar12 = func_0x03688228(pUVar11,*(undefined8 *)
                                                              (*(long *)pAVar10 + 0x40)),
                           lVar12 == 0)) goto LAB_07b54fb8;
                        if (pAVar10->length == 0) goto LAB_07b54fb4;
                        pAVar10->items[0] = pUVar11;
                        if (pVVar9 == NULL)
                        goto LAB_07b54fb0;
                        pVVar9->targets = pAVar10;
                        if (self->_colliderAnchor == NULL)
                        goto LAB_07b54fb0;
                        UVar26 = Transform__get_localPosition(self->_colliderAnchor,NULL);
                        bVar7 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
                        NStack_68.hasValue = false;
                        NStack_68._1_3_ = 0;
                        NStack_68.value = 0.0;
                        fVar23 = -0.79999995;
                        if (!bVar7) {
                          fVar23 = 0.79999995;
                        }
                        Nullable_float____ctor
                                  ((Nullable_float)&NStack_68,UVar26.x + fVar23,
                                   _MI_Nullable_float___ctor__);
                        pVVar5 = Tweens_TypeInfo;
                        pVVar9->duration = 410.0;
                        pVVar9->localX = NStack_68;
                        pVVar9->ease = 9;
                        if (*(int *)&pVVar5->field_0xe4 == 0) {
                        }
                        pVVar13 = Tweens__Add(pVVar9,NULL);
                        if (pVVar13 ==
                            NULL)
                        goto LAB_07b54fb0;
                        pVVar13 = MultiTargetTween__SetAutoKill(pVVar13,false,NULL);
                        self->_colliderMoveTween = pVVar13;
                      }
                      if ((self->_weapon != NULL) &&
                         (pVVar18 = self->_weapon->Owner,
                         pVVar18 != NULL))
                      {
                        pUVar22 = self->_renderer;
                        iVar24 = CharacterController__get_Depth(pVVar18,NULL);
                        self_03 = GM_TypeInfo->statics->Core;
                        if ((self_03 != NULL) &&
                           ((pPVar15 = GameManager__get_scene(self_03,NULL),
                            pPVar15 != NULL &&
                            (pPVar15->_renderer != NULL)))) {
                          iVar25 = *(int *)(pPVar15->_renderer + 0x1c);
                          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          }
                          if (iVar25 < 0) {
                            iVar25 = iVar25 + 1;
                          }
                          RenderingExtensions__SetDepth(pUVar22,iVar24 + (iVar25 >> 1),NULL);
                          pBVar21 = self->body;
                          self_01 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
                          UpdateDesynced___ctor
                                    ((Body_UpdateDesynced *)self_01,self,(int)_MI_SyncCollider__,
                                     NULL);
                          pBVar2 = Body_TypeInfo;
                          if (pBVar21 != NULL) {
                            if (((byte)Body_TypeInfo->field_0x130 <=
                                 (byte)pBVar21->klass->field_0x130) &&
                               (lVar12 = *(long *)&pBVar21->klass->field_0xc8 +
                                         (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                               *(Body_c **)(lVar12 + -8) == Body_TypeInfo)) {
                              pBVar21[1]._transform = self_01;
                              if (*(Body_c **)(lVar12 + -8) != pBVar2) {
                                pBVar21 = NULL;
                              }
                              self_02 = (void *)object_new(_SoundConfig_TypeInfo);
                              SoundConfig___ctor(self_02,NULL);
                              pvVar6 = _MI_Nullable_float___ctor__;
                              if (index == 0) {
                                fVar23 = Random__get_value(NULL);
                                pvVar6 = _MI_Nullable_float___ctor__;
                                if (self_02 != NULL) {
                                  NStack_68.hasValue = false;
                                  NStack_68._1_3_ = 0;
                                  NStack_68.value = 0.0;
                                  *(float *)((long)self_02 + 0x20) = (fVar23 + -0.5) * 200.0;
                                  Nullable_float____ctor((Nullable_float)&NStack_68,1.0,pvVar6);
                                  pVVar4 = SoundManager_TypeInfo;
                                  *(Nullable_float *)((long)self_02 + 0x14) = NStack_68;
                                  if (*(int *)&pVVar4->field_0xe4 == 0) {
                                  }
                                  iVar24 = 0x1457;
                                  goto LAB_07b54f6c;
                                }
                              }
                              else if (self_02 != NULL) {
                                NStack_68.hasValue = false;
                                NStack_68._1_3_ = 0;
                                NStack_68.value = 0.0;
                                *(float *)((long)self_02 + 0x20) =
                                     (float)self->_indexInWeapon * -100.0;
                                Nullable_float____ctor((Nullable_float)&NStack_68,1.0,pvVar6);
                                pVVar4 = SoundManager_TypeInfo;
                                *(Nullable_float *)((long)self_02 + 0x14) = NStack_68;
                                if (*(int *)&pVVar4->field_0xe4 == 0) {
                                }
                                iVar24 = 0x1459;
LAB_07b54f6c:
                                SoundManager__PlaySound
                                          (iVar24,self_02,200.0,10,0.0,(Nullable_int)0x0,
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
LAB_07b54fb0:
  throw_null();
}
//@@ 07b550bc Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$InternalUpdate
void EvisceratorChainswordProjectile__InternalUpdate
               (EvisceratorChainswordProjectile *self,void *a1)
{
  int iVar1;
  BaseBody *pBVar2;
  if (self->Anim != NULL) {
    iVar1 = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self->Anim,NULL);
    if (self->_trueWeapon != NULL) {
      if (self->_trueWeapon->_disableColliderAfterAnimFrame <= iVar1) {
        pBVar2 = self->body;
        if (pBVar2 == NULL) goto LAB_07b5510c;
        if (pBVar2->_enable != false) {
          pBVar2->_enable = false;
        }
      }
      Projectile__InternalUpdate
                ((Projectile *)self,NULL);
      return;
    }
  }
LAB_07b5510c:
  throw_null();
}
//@@ 07b54fc4 Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$SetInitialPos
void EvisceratorChainswordProjectile__SetInitialPos
               (EvisceratorChainswordProjectile *self,void *a1)
{
  int iVar1;
  EvisceratorChainswordWeapon *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  pWVar2 = self->_trueWeapon;
  if ((pWVar2 == NULL) ||
     (self->_cachedTransform == NULL)) goto LAB_07b550b8;
  fVar4 = pWVar2->_attackHorizontalOffsetPx;
  fVar5 = pWVar2->_attackVerticalOffsetPx * 0.01;
  UVar6 = Transform__get_position(self->_cachedTransform,NULL);
  fVar3 = UVar6.y;
  iVar1 = (self->_indexInWeapon + 1) % 6;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      fVar3 = fVar3 - fVar5;
    }
    else if (iVar1 == 2) {
      fVar3 = fVar5 + fVar3;
    }
  }
  else {
    if (iVar1 == 3) {
      fVar5 = fVar5 + fVar5;
    }
    else {
      if (iVar1 != 4) {
        if (iVar1 == 5) {
          fVar3 = fVar3 - (fVar5 + fVar5);
        }
        goto LAB_07b55084;
      }
      fVar5 = fVar5 * 3.0;
    }
    fVar3 = fVar5 + fVar3;
  }
LAB_07b55084:
  if (self->_cachedTransform != NULL) {
    fVar5 = fVar4 * 0.01;
    if (self->_isXFlipped != false) {
      fVar5 = -(fVar4 * 0.01);
    }
    UVar6.x = UVar6.x + fVar5;
    UVar6.y = fVar3;
    Transform__set_position(self->_cachedTransform,UVar6,NULL);
    return;
  }
LAB_07b550b8:
  throw_null();
}
//@@ 07b55110 Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$SyncCollider
void EvisceratorChainswordProjectile__SyncCollider
               (EvisceratorChainswordProjectile *self,void *a1)
{
  Weapon *pVVar1;
  EvisceratorChainswordWeapon *pWVar2;
  BaseBody *pBVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  undefined8 uStack_68;
  undefined8 uStack_58;
  pWVar2 = self->_trueWeapon;
  if ((pWVar2 != NULL) &&
     (pVVar1 = self->_weapon, pVVar1 != NULL)) {
    fVar9 = (pWVar2->_projectileSizePx).y;
    fVar10 = (pWVar2->_projectileSizePx).x;
    fVar4 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    fVar10 = fVar10 * fVar4;
    fVar9 = fVar9 * fVar4;
    pBVar3 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,fVar10,_MI_Nullable_float___ctor__);
    uStack_68 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_68,fVar9,_MI_Nullable_float___ctor__);
    if (pBVar3 != NULL) {
      (*pBVar3->klass->vt_setSize)(pBVar3,uStack_58,uStack_68,1,pBVar3->klass->mi_setSize);
      pWVar2 = self->_trueWeapon;
      if (self->_isXFlipped == false) {
        if (pWVar2 == NULL) goto LAB_07b552e8;
        fVar4 = (pWVar2->_colliderOffsetPx).x;
      }
      else {
        if (pWVar2 == NULL) goto LAB_07b552e8;
        fVar4 = -(pWVar2->_colliderOffsetPx).x;
      }
      pVVar1 = self->_weapon;
      if (pVVar1 != NULL) {
        fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
        if ((self->_trueWeapon != NULL) &&
           (pVVar1 = self->_weapon, pVVar1 != NULL)) {
          fVar11 = (self->_trueWeapon->_colliderOffsetPx).y;
          fVar6 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
          if (self->_colliderAnchor != NULL) {
            pBVar3 = self->body;
            UVar12 = Transform__get_position(self->_colliderAnchor,NULL);
            if (self->_colliderAnchor != NULL) {
              UVar13 = Transform__get_position(self->_colliderAnchor,NULL);
              if (pBVar3 != NULL) {
                (pBVar3->_position).x = UVar12.x - (fVar10 * 0.5 + fVar4 * fVar5) * 0.01;
                (pBVar3->_position).y = UVar13.y - (fVar9 * 0.5 + fVar11 * fVar6) * 0.01;
                pBVar3 = self->body;
                if (pBVar3 != NULL) {
                  UVar7 = pBVar3->_position;
                  UVar8.x = UVar7.x + (pBVar3->_halfSize).x;
                  UVar8.y = UVar7.y + (pBVar3->_halfSize).y;
                  pBVar3->MinX = UVar7.x;
                  pBVar3->MinY = UVar7.y;
                  pBVar3->MaxX = UVar7.x + (pBVar3->_size).x;
                  pBVar3->MaxY = UVar7.y + (pBVar3->_size).y;
                  pBVar3->_center = UVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b552e8:
  throw_null();
}
//@@ 07b552ec Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$Despawn
void EvisceratorChainswordProjectile__Despawn
               (EvisceratorChainswordProjectile *self,void *a1)
{
  if (self->_areaFadeInTween != NULL) {
    MultiTargetTween__Kill(self->_areaFadeInTween,NULL);
  }
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  if (self->_colliderMoveTween != NULL) {
    MultiTargetTween__Kill(self->_colliderMoveTween,NULL);
  }
  if (self->_colliderAnchor != NULL) {
    Transform__set_localPosition
              (self->_colliderAnchor,self->_initColliderAnchorLocalPosition,NULL);
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b55354 Wilson.Objects.Projectiles.EvisceratorChainswordProjectile$$.ctor
void EvisceratorChainswordProjectile___ctor
               (EvisceratorChainswordProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07432cd0 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$InitProjectile
void HeavyFlamerExplosionProjectile__InitProjectile
               (HeavyFlamerExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  Nullable_int NVar1;
  byte bVar2;
  undefined8 uVar3;
  HeavyFlamerWeapon_c *pWVar4;
  System_String *key;
  bool bVar5;
  void *pvVar6;
  void *pvVar7;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar8;
  TimerSystem_Timer *pVVar9;
  System_Action *pSVar10;
  UnityEngine_Transform *self_02;
  HeavyFlamerWeapon *pWVar11;
  HeavyFlamerWeapon **ppWVar12;
  BaseBody *pBVar13;
  SpriteAnimation *pVVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 value;
  Nullable_int NStack_90;
  UnityEngine_Transform *pUStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  pvVar6 = (void *)object_new(___c__DisplayClass6_0_TypeInfo);
  Object___ctor(pvVar6,NULL);
  if (pvVar6 != NULL) {
    *(undefined8 *)((long)pvVar6 + 0x18) = self;
    Projectile__InitProjectile
              ((Projectile *)self,pool,weapon,index,NULL
              );
    self->_isCullable = false;
    pWVar4 = HeavyFlamerWeapon_TypeInfo;
    if (weapon == NULL) {
      weapon = NULL;
      self->_trueWeapon = NULL;
    }
    else {
      bVar2 = HeavyFlamerWeapon_TypeInfo->field_0x130;
      if ((byte)weapon->klass->field_0x130 < bVar2) {
        pWVar11 = NULL;
      }
      else {
        pWVar11 = (HeavyFlamerWeapon *)weapon;
        if (*(HeavyFlamerWeapon_c **)
             (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
            HeavyFlamerWeapon_TypeInfo) {
          pWVar11 = NULL;
        }
      }
      self->_trueWeapon = pWVar11;
      if ((byte)weapon->klass->field_0x130 < bVar2) {
        weapon = NULL;
      }
      else if (*(HeavyFlamerWeapon_c **)
                (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
        weapon = NULL;
      }
    }
    ppWVar12 = &self->_trueWeapon;
    if (self->_trueWeapon != NULL) {
      fVar16 = self->_trueWeapon->_explodeRadiusStart;
      pBVar13 = self->body;
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,-fVar16,_MI_Nullable_float___ctor__);
      if (*ppWVar12 != NULL) {
        uStack_80 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_80,-(*ppWVar12)->_explodeRadiusStart,
                   _MI_Nullable_float___ctor__);
        if (pBVar13 != NULL) {
          (*pBVar13->klass->vt_setCircle)
                    (fVar16,pBVar13,uStack_78,uStack_80,0,pBVar13->klass->mi_setCircle);
          if (self->body != NULL) {
            self->body->_enable = false;
            if (*ppWVar12 != NULL) {
              Projectile__SetScaleToArea
                        ((Projectile *)self,
                         (*ppWVar12)->_explodeScale,NULL);
              key = _STR__explode_;
              pVVar14 = self->_spriteAnimation;
              if (pVVar14 != NULL) {
                if (cRam0000000008647435 == '\0') {
                  cRam0000000008647435 = '\x01';
                }
                pvVar7 = pVVar14->_animations;
                NStack_90.hasValue = false;
                NStack_90._1_3_ = 0;
                NStack_90.value = 0;
                if (pvVar7 != NULL) {
                  bVar5 = Dictionary_object__object___TryGetValue
                                    (pvVar7,key,&NStack_90,
                                     _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                  uVar3 = _DOGetter_float__TypeInfo;
                  pWVar11 = *ppWVar12;
                  NVar1 = NStack_90;
                  if (!bVar5) {
                    NVar1.hasValue = false;
                    NVar1._1_3_ = 0;
                    NVar1.value = 0;
                  }
                  if (pWVar11 != NULL) {
                    fVar16 = pWVar11->_explodeRadiusScaleDuration;
                    *(float *)((long)pvVar6 + 0x10) = pWVar11->_explodeRadiusStart;
                    pvVar7 = (void *)object_new(uVar3);
                    DOGetter_float____ctor
                              (pvVar7,pvVar6,(int)_MI___c__DisplayClass6_0__InitProjectile_b__0__,
                               NULL);
                    self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
                    DOSetter_float____ctor
                              (self_00,pvVar6,(int)_MI___c__DisplayClass6_0__InitProjectile_b__1__,
                               NULL);
                    if (*ppWVar12 != NULL) {
                      fVar17 = (*ppWVar12)->_explodeRadiusEnd;
                      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                      }
                      pvVar7 = DOTween__To(pvVar7,self_00,fVar17,fVar16,NULL);
                      pvVar7 = TweenSettingsExtensions__SetEase_object_
                                         (pvVar7,1,
                                          _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                      self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                      TweenCallback___ctor
                                (self_01,pvVar6,(int)_MI___c__DisplayClass6_0__InitProjectile_b__2__
                                 ,NULL);
                      pDVar8 = TweenSettingsExtensions__OnUpdate_object_
                                         (pvVar7,self_01,
                                          _MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
                      pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
                      self->_scaleTween = pDVar8;
                      if (self->_trueWeapon != NULL) {
                        fVar17 = self->_trueWeapon->_explodeRadiusLingerDuration;
                        pVVar9 = self->_collisionDisableTimer;
                        if (pVVar9 != NULL) {
                          Timer__Cancel(pVVar9,NULL);
                        }
                        pSVar10 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar10,self,(int)_MI_DisableCollision__,NULL);
                        pVVar9 = TimerHelper__RegisterMillis
                                           ((fVar16 + fVar17) * 1000.0,pSVar10,NULL,false,
                                            false,NULL,0,NULL);
                        self->_collisionDisableTimer = pVVar9;
                        if ((NVar1 != (Nullable_int)0x0) && (*(long *)((long)NVar1 + 0x18) != 0)) {
                          iVar15 = *(int *)(*(long *)((long)NVar1 + 0x18) + 0x18);
                          fVar16 = *(float *)((long)NVar1 + 0x30);
                          pVVar9 = self->_expireTimer;
                          if (pVVar9 != NULL) {
                            Timer__Cancel(pVVar9,NULL);
                          }
                          pSVar10 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(pSVar10,self,(int)self->klass->mi_Despawn,NULL);
                          pVVar9 = TimerHelper__RegisterMillis
                                             (fVar16 * (float)iVar15 * 1000.0,pSVar10,NULL,
                                              false,false,NULL,0,
                                              NULL);
                          self->_expireTimer = pVVar9;
                          if (self->_spriteAnimation !=
                              NULL) {
                            BaseSpriteAnimation__Play
                                      ((BaseSpriteAnimation *)
                                       self->_spriteAnimation,_STR__explode_,NULL);
                            pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
                            SoundConfig___ctor(pvVar7,NULL);
                            fVar16 = Random__get_value(NULL);
                            pvVar6 = _MI_Nullable_float___ctor__;
                            if (pvVar7 != NULL) {
                              uStack_78 = 0;
                              *(float *)((long)pvVar7 + 0x20) = (fVar16 + -0.5) * 400.0;
                              Nullable_float____ctor((Nullable_float)&uStack_78,1.0,pvVar6);
                              *(undefined8 *)((long)pvVar7 + 0x14) = uStack_78;
                              self_02 = Component__get_transform
                                                  ((UnityEngine_Component *)self,NULL);
                              if (self_02 != NULL) {
                                value = Transform__get_position(self_02,NULL);
                                NStack_90.hasValue = false;
                                NStack_90._1_3_ = 0;
                                NStack_90.value = 0;
                                pUStack_88 = NULL;
                                Nullable_Vector3____ctor
                                          ((Nullable_int)&NStack_90,value,
                                           _MI_Nullable_Vector3___ctor__);
                                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                                }
                                SoundManager__PlaySound
                                          (0x14a4,pvVar7,0.0,10,0.0,NStack_90,pUStack_88,NULL
                                          );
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
  throw_null();
}
//@@ 07433314 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$SetExplosionPosition
void HeavyFlamerExplosionProjectile__SetExplosionPosition
               (HeavyFlamerExplosionProjectile *self,
               UnityEngine_Vector3 pos,void *a2)
{
  UnityEngine_Transform *self_00;
  (self->_cachedPos).x = pos.x;
  self_00 = self->_cachedTransform;
  (self->_cachedPos).y = pos.y;
  (self->_cachedPos).z = pos.z;
  if (self_00 != NULL) {
    Transform__set_position(self_00,pos,NULL);
    if (self->body != NULL) {
      self->body->_enable = true;
      return;
    }
  }
  throw_null();
}
//@@ 07433354 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$DisableCollision
void HeavyFlamerExplosionProjectile__DisableCollision
               (HeavyFlamerExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 0743336c Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$InternalUpdate
void HeavyFlamerExplosionProjectile__InternalUpdate
               (HeavyFlamerExplosionProjectile *self,void *a1)
{
  int iVar1;
  int iVar2;
  CharacterController *self_00;
  PhaserScene *pPVar3;
  GameManager *self_01;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if ((self->_weapon != NULL) &&
     (self_00 = self->_weapon->Owner,
     self_00 != NULL)) {
    iVar2 = CharacterController__get_Depth(self_00,NULL);
    self_01 = GM_TypeInfo->statics->Core;
    if ((self_01 != NULL) &&
       ((pPVar3 = GameManager__get_scene(self_01,NULL), pPVar3 != NULL &&
        (pPVar3->_renderer != NULL)))) {
      iVar1 = *(int *)(pPVar3->_renderer + 0x1c);
      spriteRenderer = self->_renderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      RenderingExtensions__SetDepth(spriteRenderer,(iVar2 - (iVar1 >> 1)) + 100,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07433444 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$Despawn
void HeavyFlamerExplosionProjectile__Despawn
               (HeavyFlamerExplosionProjectile *self,void *a1)
{
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->_collisionDisableTimer != NULL) {
    Timer__Cancel(self->_collisionDisableTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07433490 Wilson.Objects.Projectiles.HeavyFlamerExplosionProjectile$$.ctor
void HeavyFlamerExplosionProjectile___ctor
               (HeavyFlamerExplosionProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e84e & 1) == 0) {
    bRam000000000864e84e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744aed4 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$InitProjectile
void ZangromThazDamageZoneProjectile__InitProjectile
               (ZangromThazDamageZoneProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  undefined8 *puVar1;
  byte bVar2;
  ZangromThazWeapon_c *pWVar3;
  SpriteAnimation *pVVar4;
  TimerSystem_Timer *pVVar5;
  System_Action *self_00;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  ZangromThazWeapon *pWVar6;
  ZangromThazWeapon *pWVar7;
  BaseBody *pBVar8;
  SpriteAnimation **ppVVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = ZangromThazWeapon_TypeInfo;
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
               (ulong)bVar2 * 8 + -8) != pWVar3) {
      pWVar6 = NULL;
    }
  }
  self->_isCullable = false;
  if (self->_typedWeapon != NULL) {
    fVar10 = self->_typedWeapon->DamageZoneRadius;
    pBVar8 = self->body;
    uStack_48 = 0;
    fVar11 = fVar10 * 0.5;
    Nullable_float____ctor((Nullable_float)&uStack_48,fVar11,_MI_Nullable_float___ctor__);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,fVar11,_MI_Nullable_float___ctor__);
    if (pBVar8 != NULL) {
      (*pBVar8->klass->vt_setCircle)
                (fVar10,pBVar8,uStack_48,uStack_50,0,pBVar8->klass->mi_setCircle);
      ArcadeSprite__setDepth((ArcadeSprite *)self,-0x7d2,NULL);
      ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
      fVar10 = ZangromThazDamageZoneProjectile__TotalArea(self,a1);
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar10,(Nullable_float)0x0,NULL);
      pVVar4 = Component__GetComponentInChildren_object_
                         ((UnityEngine_Component *)self,
                          _MI_GetComponentInChildren_SpriteAnimation___);
      ppVVar9 = &self->anim;
      *ppVVar9 = pVVar4;
      pVVar4 = *ppVVar9;
      fVar10 = Random__get_value(NULL);
      if (pVVar4 != NULL) {
        puVar1 = (undefined8 *)&STR__Burn1_;
        if (0.5 <= fVar10) {
          puVar1 = (undefined8 *)&STR__Burn2_;
        }
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)pVVar4,(System_String *)*puVar1,
                   NULL);
        pVVar5 = self->_lifetimeTimer;
        a1_00 = extraout_x1;
        if (pVVar5 != NULL) {
          Timer__Cancel(pVVar5,NULL);
          a1_00 = extraout_x1_00;
        }
        fVar10 = ZangromThazDamageZoneProjectile__TotalDuration(self,a1_00);
        fVar11 = self->FadeDuration;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_Expire__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar10 - fVar11,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->_lifetimeTimer = pVVar5;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0744b208 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$TotalDuration
float ZangromThazDamageZoneProjectile__TotalDuration
                (ZangromThazDamageZoneProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  WeaponData *pVVar3;
  ZangromThazWeapon *pWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam000000000864e909 & 1) == 0) {
    auVar8 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam000000000864e909 = 1;
  }
  uVar2 = auVar8._0_8_;
  pWVar4 = self->_typedWeapon;
  if ((pWVar4 != NULL) &&
     (pVVar3 = pWVar4->_damageZoneWeaponData,
     pVVar3 != NULL)) {
    pVVar1 = pWVar4->Owner;
    uVar2 = 0;
    if (pVVar1 != NULL) {
      fVar7 = 1000.0;
      if ((pVVar3->duration).hasValue != false) {
        fVar7 = (pVVar3->duration).value;
      }
      fVar5 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
      fVar6 = 5.0;
      if (fVar5 <= 5.0) {
        fVar6 = fVar5;
      }
      return fVar7 * fVar6;
    }
  }
  throw_null(uVar2,auVar8._8_8_);
}
//@@ 0744b1b0 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$TotalArea
float ZangromThazDamageZoneProjectile__TotalArea
                (ZangromThazDamageZoneProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  ZangromThazDamageZoneProjectile *pWVar2;
  void *extraout_x1;
  ZangromThazWeapon *pWVar3;
  float extraout_s0;
  pWVar2 = self;
  if ((self->_typedWeapon != NULL) &&
     (pVVar1 = self->_typedWeapon->Owner,
     pWVar2 = NULL,
     pVVar1 != NULL)) {
    pWVar2 = (ZangromThazDamageZoneProjectile *)
             (*pVVar1->klass->vt_PAreaFinal)(0x3f800000,pVVar1,pVVar1->klass->mi_PAreaFinal);
    pWVar3 = self->_typedWeapon;
    a1 = extraout_x1;
    if ((pWVar3 != NULL) &&
       (pWVar3->_damageZoneWeaponData != NULL)) {
      return extraout_s0 * pWVar3->_damageZoneWeaponData->area * pWVar3->DamageZoneScale;
    }
  }
  throw_null(pWVar2,a1);
}
//@@ 0744b2a8 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$Expire
void ZangromThazDamageZoneProjectile__Expire
               (ZangromThazDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_SpriteRenderer *target;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  target = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  t = DOTweenModuleSprite__DOFade(target,0.0,self->FadeDuration * 0.001,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self->_fadeTween = pDVar1;
  return;
}
//@@ 0744b3a8 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$Despawn
void ZangromThazDamageZoneProjectile__Despawn
               (ZangromThazDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->anim != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->anim,NULL);
    if (self->_lifetimeTimer != NULL) {
      Timer__Cancel(self->_lifetimeTimer,NULL);
    }
    t = self->_fadeTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 0744b400 Wilson.Objects.Projectiles.ZangromThazDamageZoneProjectile$$.ctor
void ZangromThazDamageZoneProjectile___ctor
               (ZangromThazDamageZoneProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e90b & 1) == 0) {
    bRam000000000864e90b = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->FadeDuration = 250.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b4b684 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$InitProjectile
void BoltgunExplosionProjectile__InitProjectile
               (BoltgunExplosionProjectile *self,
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
          goto LAB_07b4b780;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(pWVar1,_IBoltgunProjectileSource_TypeInfo,1);
LAB_07b4b780:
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
        BoltgunExplosionProjectile__Explode(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b4b840 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$Explode
void BoltgunExplosionProjectile__Explode
               (BoltgunExplosionProjectile *self,void *a1)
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
//@@ 07b4bad0 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$HideOnComplete
void BoltgunExplosionProjectile__HideOnComplete
               (BoltgunExplosionProjectile *self,void *a1)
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
//@@ 07b4bb18 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$.ctor
void BoltgunExplosionProjectile___ctor
               (BoltgunExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b4bb20 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$<Explode>b__5_0
float BoltgunExplosionProjectile___Explode_b__5_0
                (BoltgunExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07b4bb38 Wilson.Objects.Projectiles.BoltgunExplosionProjectile$$<Explode>b__5_1
void BoltgunExplosionProjectile___Explode_b__5_1
               (BoltgunExplosionProjectile *self,float r,void *a2)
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
//@@ 07b5d990 Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$InitProjectile
void OrbitalBombardmentExplosionProjectile__InitProjectile
               (OrbitalBombardmentExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  void *a2;
  void *a1;
  UnityEngine_SpriteRenderer *pUVar1;
  BaseBody *pBVar2;
  float fVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pUVar1 = self->_groundDecal;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(pUVar1,0.0,NULL);
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)pUVar1,true,NULL);
    a2 = _MI_Nullable_float___ctor__;
    fVar3 = (self->AnimationCenterInPixels).x;
    pBVar2 = self->body;
    self->_radius = 35.0;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,fVar3 + -1.0,a2);
    uStack_50 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_50,(self->AnimationCenterInPixels).y + -1.0,
               _MI_Nullable_float___ctor__);
    if (pBVar2 != NULL) {
      (*pBVar2->klass->vt_setCircle)
                (0x3f800000,pBVar2,uStack_48,uStack_50,0,pBVar2->klass->mi_setCircle);
      ArcadeSprite__setScale((ArcadeSprite *)self,2.0,(Nullable_float)0x0,NULL);
      OrbitalBombardmentExplosionProjectile__Explode(self,a1);
      return;
    }
  }
  throw_null();
}
//@@ 07b5daec Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$Explode
void OrbitalBombardmentExplosionProjectile__Explode
               (OrbitalBombardmentExplosionProjectile *self,void *a1)
{
  int depth;
  Weapon *pVVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  depth = func_0x06ec0e78(0,self,0,0);
  ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
  fVar5 = (float)depth * 0.01;
  if (fVar5 <= 0.5) {
    fVar5 = 0.5;
  }
  ArcadeSprite__setAlpha((ArcadeSprite *)self,fVar5 + 0.5,NULL);
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    ArcadeSprite__setScale((ArcadeSprite *)self,fVar5 + fVar5,(Nullable_float)0x0,NULL);
    if (self->body != NULL) {
      pVVar1 = self->_weapon;
      self->body->_enable = true;
      if (pVVar1 != NULL) {
        fVar6 = self->_radius;
        fVar5 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
        pDVar2 = self->_radiusTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar3,self,(int)_MI__Explode_b__8_0__,NULL);
        pvVar4 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(pvVar4,self,(int)_MI__Explode_b__8_1__,NULL);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        pDVar2 = DOTween__To(pvVar3,pvVar4,fVar6 * fVar5,0.120000005,NULL);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_radiusTween = pDVar2;
        spriteRenderer = self->_groundDecal;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
        pvVar3 = DOTweenModuleSprite__DOFade(self->_groundDecal,0.0,2.0,NULL);
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,0x11,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
        TweenExtensions__SetGameId(pDVar2,NULL);
        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar3,NULL);
        if (pvVar3 != NULL) {
          *(undefined4 *)((long)pvVar3 + 0x1c) = 0x3f800000;
          fVar5 = Random__get_value(NULL);
          pvVar4 = _MI_Nullable_float___ctor__;
          uStack_58 = 0;
          *(float *)((long)pvVar3 + 0x20) = (fVar5 + -0.5) * 500.0;
          Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar4);
          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_58;
          self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (self_00 != NULL) {
            value = Transform__get_position(self_00,NULL);
            NStack_68.hasValue = false;
            NStack_68._1_3_ = 0;
            NStack_68.value = 0;
            pUStack_60 = NULL;
            Nullable_Vector3____ctor((Nullable_int)&NStack_68,value,_MI_Nullable_Vector3___ctor__);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__PlaySound(0x146b,pvVar3,0.0,10,0.0,NStack_68,pUStack_60,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b5de64 Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$HideOnComplete
void OrbitalBombardmentExplosionProjectile__HideOnComplete
               (OrbitalBombardmentExplosionProjectile *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  DG_Tweening_Tween *t;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
    if (self->body != NULL) {
      t = self->_radiusTween;
      self->body->_enable = false;
      if ((t != NULL) && (t->active != false)) {
        TweenExtensions__Kill(t,false,NULL);
      }
      if (self->_despawnTimer != NULL) {
        Timer__Cancel(self->_despawnTimer,NULL);
      }
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
      pVVar1 = TimerHelper__RegisterMillis
                         (2000.0,self_01,NULL,false,false,NULL,0,
                          NULL);
      self->_despawnTimer = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 07b5df50 Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$.ctor
void OrbitalBombardmentExplosionProjectile___ctor
               (OrbitalBombardmentExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b5df58 Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$<Explode>b__8_0
float OrbitalBombardmentExplosionProjectile___Explode_b__8_0
                (OrbitalBombardmentExplosionProjectile *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_radius;
  }
  throw_null();
}
//@@ 07b5df70 Wilson.Objects.Projectiles.OrbitalBombardmentExplosionProjectile$$<Explode>b__8_1
void OrbitalBombardmentExplosionProjectile___Explode_b__8_1
               (OrbitalBombardmentExplosionProjectile *self,float r,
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
//@@ 07b6c0e8 Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$InitProjectile
void WhirlwindLauncherProjectile__InitProjectile
               (WhirlwindLauncherProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  int iVar3;
  CharacterController *pVVar4;
  UnityEngine_Transform *pUVar5;
  Geom_Rectangle *self_00;
  UnityEngine_Component *self_01;
  PhaserScene *pPVar6;
  void *self_02;
  DG_Tweening_Tween *pDVar7;
  void *pvVar8;
  DG_Tweening_TweenCallback *self_03;
  void *a3;
  float *pfVar9;
  UnityEngine_Camera **ppUVar10;
  Geom_Rectangle **ppVVar11;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Camera *pUVar12;
  Weapon *pVVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 endValue;
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 upwards;
  undefined8 uStack_a0;
  Nullable_float NStack_98;
  undefined8 uStack_90;
  float fStack_88;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pVVar13 = self->_weapon;
  self->_isCullable = false;
  pUVar1 = Object_TypeInfo;
  if (pVVar13 != NULL) {
    if (((byte)WhirlwindLauncherWeapon_TypeInfo->field_0x130 <= (byte)pVVar13->klass->field_0x130)
       && (*(WhirlwindLauncherWeapon_c **)
            (*(long *)&pVVar13->klass->field_0xc8 +
             (ulong)(byte)WhirlwindLauncherWeapon_TypeInfo->field_0x130 * 8 + -8) ==
           WhirlwindLauncherWeapon_TypeInfo)) {
      ppUVar10 = &self->_camera;
      pUVar12 = *ppUVar10;
      self->_fireOffset = (float)*(int *)((long)&pVVar13[1].klass + 3);
      if (*(int *)&pUVar1->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Implicit((UnityEngine_Object *)pUVar12,NULL);
      if (!bVar2) {
        pUVar12 = Camera__get_main(NULL);
        *ppUVar10 = pUVar12;
      }
      pUVar12 = *ppUVar10;
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)&NStack_98,pUVar12,NULL);
      if ((self->_weapon != NULL) &&
         (pVVar4 = self->_weapon->Owner,
         pVVar4 != NULL)) {
        fVar18 = uStack_90._4_4_;
        pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL);
        if (pUVar5 != NULL) {
          UVar22 = Transform__get_position(pUVar5,NULL);
          if (((self->_weapon != NULL) &&
              (pVVar4 = self->_weapon->Owner,
              pVVar4 != NULL)) &&
             (pUVar5 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL),
             pUVar5 != NULL)) {
            uVar15 = 0;
            fVar18 = (fVar18 + fVar18) * 0.8;
            fVar19 = (fStack_88 + fStack_88) * 0.8;
            UVar23 = Transform__get_position(pUVar5,NULL);
            self_00 = (Geom_Rectangle *)
                      object_new(UVar23.x,CONCAT44(uVar15,UVar23.y),UVar23.z,Rectangle_TypeInfo);
            Rectangle___ctor(self_00,UVar22.x - fVar18 * 0.5,UVar23.y - fVar19 * 0.5,fVar18,fVar19,
                             NULL);
            ppVVar11 = &self->_targetArea;
            *ppVVar11 = self_00;
            self_01 = (UnityEngine_Component *)
                      (*self->klass->vt_AimForRandomEnemyInScreen)
                                (self,*ppVVar11,self->klass->mi_AimForRandomEnemyInScreen);
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
            if (bVar2) {
              if ((self_01 == NULL) ||
                 (pUVar5 = Component__get_transform(self_01,NULL),
                 pUVar5 == NULL)) goto LAB_07b6c8fc;
              UVar22 = Transform__get_position(pUVar5,NULL);
              fVar20 = UVar22.z;
              fVar19 = UVar22.y;
              fVar18 = UVar22.x;
            }
            else {
              if ((pVVar13->Owner == NULL)
                 || (pUVar5 = Component__get_transform
                                        ((UnityEngine_Component *)pVVar13->Owner,NULL),
                    pUVar5 == NULL)) goto LAB_07b6c8fc;
              UVar22 = Transform__get_position(pUVar5,NULL);
              if (*ppVVar11 == NULL) goto LAB_07b6c8fc;
              fVar18 = (*ppVVar11)->_width;
              fVar18 = Random__Range(fVar18 * -0.5,fVar18 * 0.5 * 0.5,NULL);
              if (*ppVVar11 == NULL) goto LAB_07b6c8fc;
              fVar19 = (*ppVVar11)->_height;
              fVar19 = Random__Range(fVar19 * -0.5 * 0.5,fVar19 * 0.5,NULL);
              fVar18 = UVar22.x + fVar18;
              fVar19 = UVar22.y + fVar19;
              fVar20 = UVar22.z + 0.0;
            }
            NStack_98.hasValue = false;
            NStack_98._1_3_ = 0;
            NStack_98.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_98,1.0,_MI_Nullable_float___ctor__);
            ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_98,NULL);
            pUVar5 = self->_cachedTransform;
            UVar22.y = fVar19;
            UVar22.x = fVar18;
            UVar22.z = fVar20;
            UVar23.x = WhirlwindLauncherProjectile__CalculateMissileHorizontalSpawn
                                 (self,UVar22,self->_fireOffset,a3);
            pPVar6 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
            if (((pPVar6 != NULL) &&
                (pPVar6->_renderer != NULL)) &&
               (self->_cachedTransform != NULL)) {
              fVar16 = *(float *)(pPVar6->_renderer + 0x14);
              UVar22 = Transform__get_position(self->_cachedTransform,NULL);
              UVar23.z = UVar22.z;
              if (pUVar5 != NULL) {
                UVar23.y = fVar19 + fVar16 * 1.1;
                Transform__set_position(pUVar5,UVar23,NULL);
                if (self->_cachedTransform != NULL) {
                  UVar22 = Transform__get_position(self->_cachedTransform,NULL);
                  pUVar5 = self->_cachedTransform;
                  if (cRam000000000862ed11 == '\0') {
                    cRam000000000862ed11 = '\x01';
                  }
                  UVar23 = *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48);
                  if (cRam000000000862f4d2 == '\0') {
                    cRam000000000862f4d2 = '\x01';
                  }
                  fVar16 = UVar22.x - fVar18;
                  fVar17 = UVar22.z - fVar20;
                  fVar21 = UVar22.y - fVar19;
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar14 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar21 * fVar21);
                  if (fVar14 <= 1e-05) {
                    if (cRam000000000862ed10 == '\0') {
                      cRam000000000862ed10 = '\x01';
                    }
                    pfVar9 = *(float **)(_Vector3_TypeInfo + 0xb8);
                    fVar16 = *pfVar9;
                    fVar21 = pfVar9[1];
                    fVar17 = pfVar9[2];
                  }
                  else {
                    fVar16 = fVar16 / fVar14;
                    fVar21 = fVar21 / fVar14;
                    fVar17 = fVar17 / fVar14;
                  }
                  upwards.y = fVar21;
                  upwards.x = fVar16;
                  upwards.z = fVar17;
                  value = Quaternion__LookRotation(UVar23,upwards,NULL);
                  if (pUVar5 != NULL) {
                    Transform__set_rotation(pUVar5,value,NULL);
                    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
                    SoundConfig___ctor(self_02,NULL);
                    pvVar8 = _MI_Nullable_float___ctor__;
                    if (index == 0) {
                      fVar16 = Random__get_value(NULL);
                      pvVar8 = _MI_Nullable_float___ctor__;
                      if (self_02 == NULL) goto LAB_07b6c8fc;
                      uStack_a0 = 0;
                      *(float *)((long)self_02 + 0x20) = (fVar16 + -0.5) * 600.0;
                      Nullable_float____ctor((Nullable_float)&uStack_a0,1.0,pvVar8);
                      *(undefined8 *)((long)self_02 + 0x14) = uStack_a0;
                      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                      if (pUVar5 == NULL) goto LAB_07b6c8fc;
                      UVar22 = Transform__get_position(pUVar5,NULL);
                      NStack_98.hasValue = false;
                      NStack_98._1_3_ = 0;
                      NStack_98.value = 0.0;
                      uStack_90 = NULL;
                      Nullable_Vector3____ctor
                                ((Nullable_int)&NStack_98,UVar22,_MI_Nullable_Vector3___ctor__);
                      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                      }
                      iVar3 = 0x145a;
                    }
                    else {
                      if (self_02 == NULL) goto LAB_07b6c8fc;
                      uStack_a0 = 0;
                      *(float *)((long)self_02 + 0x20) = (float)self->_indexInWeapon * -100.0;
                      Nullable_float____ctor((Nullable_float)&uStack_a0,1.0,pvVar8);
                      *(undefined8 *)((long)self_02 + 0x14) = uStack_a0;
                      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                      if (pUVar5 == NULL) goto LAB_07b6c8fc;
                      UVar22 = Transform__get_position(pUVar5,NULL);
                      NStack_98.hasValue = false;
                      NStack_98._1_3_ = 0;
                      NStack_98.value = 0.0;
                      uStack_90 = NULL;
                      Nullable_Vector3____ctor
                                ((Nullable_int)&NStack_98,UVar22,_MI_Nullable_Vector3___ctor__);
                      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                      }
                      iVar3 = 0x145b;
                    }
                    SoundManager__PlaySound
                              (iVar3,self_02,0.0,10,0.0,(Nullable_int)NStack_98,uStack_90,
                               NULL);
                    pDVar7 = self->_moveTween;
                    if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                      TweenExtensions__Kill(pDVar7,false,NULL);
                    }
                    endValue.y = fVar19;
                    endValue.x = fVar18;
                    endValue.z = fVar20;
                    pvVar8 = ShortcutExtensions__DOMove
                                       (self->_cachedTransform,endValue,1.0,false,NULL);
                    self_03 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                    TweenCallback___ctor(self_03,self,(int)_MI_Strike__,NULL);
                    pDVar7 = TweenSettingsExtensions__OnComplete_object_
                                       (pvVar8,self_03,
                                        _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                       );
                    pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                    self->_moveTween = pDVar7;
                    TweenExtensions__Play_object_(self->_moveTween,_MI_Play_Tween___);
                    pPVar6 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
                    if ((pPVar6 != NULL) &&
                       (pPVar6->_renderer != NULL)) {
                      iVar3 = func_0x06ec0e78(0,self,*(int *)(pPVar6->_renderer + 0x1c) << 1,0);
                      spriteRenderer = self->_renderer;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetDepth(spriteRenderer,iVar3,NULL);
                      if (self->body != NULL) {
                        self->body->_enable = false;
                        ArcadeSprite__setScale
                                  ((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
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
LAB_07b6c8fc:
  throw_null();
}
//@@ 07b6c978 Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$DespawnInAFrame
void * WhirlwindLauncherProjectile__DespawnInAFrame
                 (WhirlwindLauncherProjectile *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651c4a & 1) == 0) {
    bRam0000000008651c4a = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__DespawnInAFrame_d__6_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07b6ca0c Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$Despawn
void WhirlwindLauncherProjectile__Despawn
               (WhirlwindLauncherProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->_moveTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  self->_moveTween = NULL;
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b6ca5c Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$Strike
void WhirlwindLauncherProjectile__Strike
               (WhirlwindLauncherProjectile *self,void *a1)
{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *self_00;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *self_01;
  ArcadeTransform *pAVar5;
  Weapon *pVVar6;
  float fVar7;
  undefined8 in_d1;
  undefined4 uVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  uVar8 = (undefined4)((ulong)in_d1 >> 0x20);
  pVVar6 = self->_weapon;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    UVar9 = Transform__get_position(pUVar2,NULL);
    UVar10 = float2__op_Implicit(UVar9._0_8_,NULL);
    if (self->body != NULL) {
      pAVar5 = self->body->_transform;
      if (pAVar5 == NULL) goto LAB_07b6cd54;
      pAVar5->position = UVar10;
    }
    if (pVVar6 != NULL) {
      (*pVVar6->klass->vt_SpawnExplosionAt)
                ((ulong)UVar10 & 0xffffffff,CONCAT44(uVar8,UVar10.y),0x3f800000,pVVar6,0,1,
                 pVVar6->klass->mi_SpawnExplosionAt);
      iVar1 = self->_indexInWeapon;
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      pvVar4 = _MI_Nullable_float___ctor__;
      if (iVar1 == 0) {
        if (self_00 == NULL) goto LAB_07b6cd54;
        *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
        fVar7 = Random__get_value(NULL);
        pvVar4 = _MI_Nullable_float___ctor__;
        uStack_48 = 0;
        *(float *)((long)self_00 + 0x20) = (fVar7 + -0.5) * 500.0;
        Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar4);
        *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar2 == NULL) goto LAB_07b6cd54;
        UVar9 = Transform__get_position(pUVar2,NULL);
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0;
        pUStack_50 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_58,UVar9,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        iVar1 = 0x145c;
      }
      else {
        if (self_00 == NULL) goto LAB_07b6cd54;
        uStack_48 = 0;
        *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
        Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar4);
        *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar2 == NULL) goto LAB_07b6cd54;
        UVar9 = Transform__get_position(pUVar2,NULL);
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0;
        pUStack_50 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_58,UVar9,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        iVar1 = 0x145d;
      }
      SoundManager__PlaySound(iVar1,self_00,0.0,10,0.0,NStack_58,pUStack_50,NULL);
      pDVar3 = self->_despawnTween;
      if ((pDVar3 != NULL) && (pDVar3->active != false)) {
        TweenExtensions__Kill(pDVar3,false,NULL);
      }
      pUVar2 = self->_cachedTransform;
      if (pUVar2 != NULL) {
        UVar9 = Transform__get_position(pUVar2,NULL);
        pvVar4 = ShortcutExtensions__DOMove(pUVar2,UVar9,0.002,false,NULL);
        self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
        pDVar3 = TweenSettingsExtensions__OnComplete_object_
                           (pvVar4,self_01,
                            _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
        self->_despawnTween = pDVar3;
        return;
      }
    }
  }
LAB_07b6cd54:
  throw_null();
}
//@@ 07b6c900 Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$CalculateMissileHorizontalSpawn
float WhirlwindLauncherProjectile__CalculateMissileHorizontalSpawn
                (WhirlwindLauncherProjectile *self,
                UnityEngine_Vector3 targetPosition,float missileAngle,void *a3)
{
  PhaserScene *pPVar1;
  float fVar2;
  float fVar3;
  pPVar1 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((((pPVar1 != NULL) && (pPVar1->_renderer != NULL)) &&
      (pPVar1 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL),
      pPVar1 != NULL)) && (pPVar1->_renderer != NULL)) {
    fVar3 = *(float *)(pPVar1->_renderer + 0x14);
    fVar2 = (float)func_0x07bc5d90(missileAngle * 0.017453292);
    return targetPosition.x + fVar3 * -1.1 * fVar2;
  }
  throw_null();
}
//@@ 07b6cd58 Wilson.Objects.Projectiles.WhirlwindLauncherProjectile$$.ctor
void WhirlwindLauncherProjectile___ctor
               (WhirlwindLauncherProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c4c & 1) == 0) {
    bRam0000000008651c4c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07446d6c Wilson.Objects.Projectiles.ThengavarExplosionBurstProjectile$$InitProjectile
void ThengavarExplosionBurstProjectile__InitProjectile
               (ThengavarExplosionBurstProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SoundManager_c *pVVar2;
  ThengavarWeapon_c *pWVar3;
  bool bVar4;
  Phaser_PhaserWorld *self_00;
  void *pvVar5;
  System_Action *self_01;
  UnityEngine_Transform *self_02;
  Weapon *pVVar6;
  DG_Tweening_Tween *pDVar7;
  void *self_03;
  ArcadeTransform *pAVar8;
  ThengavarWeapon *pWVar9;
  ThengavarWeapon **ppWVar10;
  BaseBody *pBVar11;
  Phaser_PhaserSprite **ppVVar12;
  Phaser_PhaserSprite *pVVar13;
  SpriteAnimation *pVVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 value;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = ThengavarWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar6 = NULL;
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
      pVVar6 = NULL;
    }
    else {
      pVVar6 = weapon;
      if (*(ThengavarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pVVar6 = NULL;
      }
    }
  }
  ppWVar10 = &self->_trueWeapon;
  pBVar11 = self->body;
  self->_isCullable = false;
  if (pBVar11 != NULL) {
    pBVar11->_enable = true;
    if (*ppWVar10 != NULL) {
      fVar15 = (*ppWVar10)->_burstCollisionRadius;
      uStack_68 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_68,-fVar15,_MI_Nullable_float___ctor__);
      if (*ppWVar10 != NULL) {
        uStack_70 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_70,-(*ppWVar10)->_burstCollisionRadius,
                   _MI_Nullable_float___ctor__);
        (*pBVar11->klass->vt_setCircle)
                  (fVar15,pBVar11,uStack_68,uStack_70,0,pBVar11->klass->mi_setCircle);
        ppVVar12 = &self->explosionSprite;
        pVVar13 = *ppVVar12;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Equality((UnityEngine_Object *)pVVar13,NULL,
                                    NULL);
        if (bVar4) {
          self_00 = PhaserWorld__get_Instance(NULL);
          if (self_00 == NULL) goto LAB_074472f0;
          pVVar13 = PhaserWorld__AddPhaserSprite
                              (self_00,(UnityEngine_Vector2)0x0,_STR__AOS_VFX_,
                               _STR__VFX_Thengavar_Impact_1_,NULL);
          *ppVVar12 = pVVar13;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pvVar5 = SpriteManager__GetAnimationFrames
                             (_STR__VFX_Thengavar_Impact__,1,10,_STR__AOS_VFX_,0,NULL);
          if (*ppVVar12 == NULL) goto LAB_074472f0;
          pVVar14 = (*ppVVar12)->_spriteAnimation;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI__InitProjectile_b__4_0__,NULL);
          if (pVVar14 == NULL) goto LAB_074472f0;
          BaseSpriteAnimation__AddAnimation
                    ((BaseSpriteAnimation *)pVVar14,_STR__explosion_,
                     pvVar5,0x10,false,false,self_01,true,0.0,NULL);
        }
        pVVar13 = self->explosionSprite;
        self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (self_02 != NULL) {
          UVar17 = Transform__get_position(self_02,NULL);
          value = float2__op_Implicit(UVar17._0_8_,NULL);
          if (self->body != NULL) {
            pAVar8 = self->body->_transform;
            if (pAVar8 == NULL) goto LAB_074472f0;
            (pAVar8->position).x = value.x;
            (pAVar8->position).y = value.y;
          }
          if ((pVVar13 != NULL) &&
             (PhaserSprite__setPosition(pVVar13,value,NULL),
             weapon != NULL)) {
            pVVar13 = *ppVVar12;
            fVar15 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
            if (pVVar13 != NULL) {
              PhaserSprite__setScale(pVVar13,fVar15,(Nullable_float)0x0,NULL);
              if (*ppVVar12 != NULL) {
                PhaserSprite__setVisible(*ppVVar12,true,NULL);
                if ((*ppVVar12 != NULL) &&
                   (pVVar14 = (*ppVVar12)->_spriteAnimation,
                   pVVar14 != NULL)) {
                  BaseSpriteAnimation__Play
                            ((BaseSpriteAnimation *)pVVar14,
                             _STR__explosion_,NULL);
                  fVar15 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
                  ArcadeSprite__setScale
                            ((ArcadeSprite *)self,fVar15 * 0.1,(Nullable_float)0x0,NULL);
                  pVVar6 = self->_weapon;
                  if (pVVar6 != NULL) {
                    fVar15 = (float)(*pVVar6->klass->vt_PArea)(pVVar6,pVVar6->klass->mi_PArea);
                    pWVar9 = *ppWVar10;
                    if (pWVar9 != NULL) {
                      fVar16 = pWVar9->_burstScale;
                      pDVar7 = self->_scaleTween;
                      if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                        TweenExtensions__Kill(pDVar7,false,NULL);
                        pWVar9 = *ppWVar10;
                        if (pWVar9 == NULL)
                        goto LAB_074472f0;
                      }
                      pvVar5 = ShortcutExtensions__DOScale
                                         (self->_cachedTransform,fVar15 * fVar16,
                                          pWVar9->_burstScaleDurationMs * 0.001,NULL);
                      pDVar7 = TweenSettingsExtensions__SetEase_object_
                                         (pvVar5,1,
                                          _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____
                                         );
                      pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                      self->_scaleTween = pDVar7;
                      if (self->explosionSprite !=
                          NULL) {
                        PhaserSprite__setAlpha(self->explosionSprite,1.0,NULL);
                        ArcadeSprite__setDepth((ArcadeSprite *)self,1000,NULL);
                        if (self->explosionSprite !=
                            NULL) {
                          PhaserSprite__setDepth(self->explosionSprite,1000,NULL);
                          self_03 = (void *)object_new(_SoundConfig_TypeInfo);
                          SoundConfig___ctor(self_03,NULL);
                          fVar15 = Random__get_value(NULL);
                          pvVar5 = _MI_Nullable_float___ctor__;
                          if (self_03 != NULL) {
                            uStack_68 = 0;
                            *(float *)((long)self_03 + 0x20) = fVar15 * -500.0;
                            Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar5);
                            pVVar2 = SoundManager_TypeInfo;
                            *(undefined8 *)((long)self_03 + 0x14) = uStack_68;
                            if (*(int *)&pVVar2->field_0xe4 == 0) {
                            }
                            SoundManager__PlaySound
                                      (0x1871,self_03,0.0,10,0.0,(Nullable_int)0x0,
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
LAB_074472f0:
  throw_null();
}
//@@ 074472f4 Wilson.Objects.Projectiles.ThengavarExplosionBurstProjectile$$Expire
void ThengavarExplosionBurstProjectile__Expire
               (ThengavarExplosionBurstProjectile *self,void *a1)
{
  Phaser_PhaserSprite *self_00;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->body != NULL) {
    self_00 = self->explosionSprite;
    self->body->_enable = false;
    if (self_00 != NULL) {
      PhaserSprite__setAlpha(self_00,0.0,NULL);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
  throw_null();
}
//@@ 07447348 Wilson.Objects.Projectiles.ThengavarExplosionBurstProjectile$$Despawn
void ThengavarExplosionBurstProjectile__Despawn
               (ThengavarExplosionBurstProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->_scaleTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 0744738c Wilson.Objects.Projectiles.ThengavarExplosionBurstProjectile$$.ctor
void ThengavarExplosionBurstProjectile___ctor
               (ThengavarExplosionBurstProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e8e7 & 1) == 0) {
    bRam000000000864e8e7 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074473e4 Wilson.Objects.Projectiles.ThengavarExplosionBurstProjectile$$<InitProjectile>b__4_0
void ThengavarExplosionBurstProjectile___InitProjectile_b__4_0
               (ThengavarExplosionBurstProjectile *self,void *a1)
{
  ThengavarExplosionBurstProjectile__Expire(self,a1);
  return;
}
//@@ 07b4b244 Wilson.Objects.Projectiles.BattleCannonProjectile$$InitProjectile
void BattleCannonProjectile__InitProjectile
               (BattleCannonProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  BattleCannonWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  undefined8 uVar4;
  void *a2;
  void *self_00;
  BattleCannonWeapon *pWVar5;
  BattleCannonWeapon *pWVar6;
  BaseBody *pBVar7;
  UnityEngine_Transform *self_01;
  float fVar8;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Vector2 UVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar5 = (BattleCannonWeapon *)self->_weapon;
  self->_isCullable = false;
  pWVar2 = BattleCannonWeapon_TypeInfo;
  if (pWVar5 == NULL) {
    pWVar5 = NULL;
    self->_sourceWeapon = NULL;
  }
  else {
    bVar1 = BattleCannonWeapon_TypeInfo->field_0x130;
    if ((byte)((Weapon_c *)pWVar5->klass)->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = pWVar5;
      if (*(BattleCannonWeapon_c **)
           (*(long *)&((Weapon_c *)pWVar5->klass)->field_0xc8 +
            (ulong)bVar1 * 8 + -8) != BattleCannonWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_sourceWeapon = pWVar6;
    if ((byte)((Weapon_c *)pWVar5->klass)->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else if (*(BattleCannonWeapon_c **)
              (*(long *)&((Weapon_c *)pWVar5->klass)->field_0xc8 +
               (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar5 = NULL;
    }
  }
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
  if (self->_sourceWeapon != NULL) {
    ArcadeSprite__setDepth((ArcadeSprite *)self,self->_sourceWeapon->FlashVfxDepth,NULL);
    if (self->_sourceWeapon != NULL) {
      playerDirection._0_8_ =
           BattleCannonWeapon__GetFacingDirection(self->_sourceWeapon,NULL);
      if (self->_sourceWeapon != NULL) {
        fVar8 = self->_sourceWeapon->ProjectileColliderRadius;
        pBVar7 = self->body;
        uStack_48 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).x - fVar8,
                   _MI_Nullable_float___ctor__);
        if (self->_sourceWeapon != NULL) {
          uStack_58 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_58,
                     (self->AnimationCenterInPixels).y -
                     self->_sourceWeapon->ProjectileColliderRadius,_MI_Nullable_float___ctor__);
          if (pBVar7 != NULL) {
            (*pBVar7->klass->vt_setCircle)
                      (fVar8,pBVar7,uStack_48,uStack_58,0,pBVar7->klass->mi_setCircle);
            if (self->_sourceWeapon != NULL) {
              self_01 = self->_cachedTransform;
              UVar9 = BattleCannonWeapon__GetSpawnPosition
                                (self->_sourceWeapon,playerDirection._0_8_,NULL);
              value.x = UVar9.x;
              if (self_01 != NULL) {
                value.y = (undefined4)((ulong)UVar9 >> 0x20);
                value.z = 0.0;
                Transform__set_position(self_01,value,NULL);
                playerDirection.z = 0.0;
                Projectile__ApplyPlayerFacingVelocity
                          ((Projectile *)self,playerDirection,
                           true,NULL);
                uVar4 = _SoundConfig_TypeInfo;
                (self->_direction).x = playerDirection.x;
                (self->_direction).y = playerDirection.y;
                self_00 = (void *)object_new(uVar4);
                SoundConfig___ctor(self_00,NULL);
                fVar8 = Random__get_value(NULL);
                a2 = _MI_Nullable_float___ctor__;
                if (self_00 != NULL) {
                  uStack_60 = 0;
                  *(float *)((long)self_00 + 0x20) = (fVar8 + -0.5) * 200.0;
                  Nullable_float____ctor((Nullable_float)&uStack_60,1.0,a2);
                  pVVar3 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)self_00 + 0x14) = uStack_60;
                  if (*(int *)&pVVar3->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x147b,self_00,200.0,10,0.0,(Nullable_int)0x0,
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
//@@ 07b4b528 Wilson.Objects.Projectiles.BattleCannonProjectile$$OnHasHitAnObject
void BattleCannonProjectile__OnHasHitAnObject
               (BattleCannonProjectile *self,void *other,void *a2)
{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  if (other == NULL) {
    throw_null();
  }
  lVar2 = *(long *)other;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == _IDamageable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 2) * 0x10 + 0x138);
        goto LAB_07b4b5b4;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b4b5b4:
  auVar5 = (*(code *)*puVar1)(other,puVar1[1]);
  if ((auVar5._0_8_ & 1) != 0) {
    return;
  }
  BattleCannonProjectile__Explode(self,auVar5._8_8_);
  return;
}
//@@ 07b4b678 Wilson.Objects.Projectiles.BattleCannonProjectile$$OnHasHitCollisionShapePhaser
void BattleCannonProjectile__OnHasHitCollisionShapePhaser
               (BattleCannonProjectile *self,PhaserGameObject *pObject,
               void *a2)
{
  BattleCannonProjectile__Explode(self,pObject);
  return;
}
//@@ 07b4b5e4 Wilson.Objects.Projectiles.BattleCannonProjectile$$Explode
void BattleCannonProjectile__Explode
               (BattleCannonProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  BattleCannonWeapon *pWVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  pWVar2 = self->_sourceWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b4b674;
      pAVar1->position = UVar4;
    }
    if (pWVar2 != NULL) {
      (*pWVar2->klass->vt_SpawnExplosionAt)
                (UVar4.x,UVar4.y,0x3f800000,pWVar2,0,1,pWVar2->klass->mi_SpawnExplosionAt);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
LAB_07b4b674:
  throw_null();
}
//@@ 07b4b67c Wilson.Objects.Projectiles.BattleCannonProjectile$$.ctor
void BattleCannonProjectile___ctor(BattleCannonProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 073ba480 Wilson.Objects.Weapons.PowerFistWeapon$$SetVisible
void PowerFistWeapon__SetVisible(PowerFistWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_073ba5c0:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_073ba5c0;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__);
        if (x == NULL) {
LAB_073ba548:
          x = NULL;
        }
        else {
          if ((byte)x->klass->field_0x130 < (byte)PowerFistProjectile_TypeInfo->field_0x130)
          goto LAB_073ba548;
          if (*(PowerFistProjectile_c **)
               (*(long *)&x->klass->field_0xc8 +
                (ulong)(byte)PowerFistProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              PowerFistProjectile_TypeInfo) {
            x = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if (x == NULL) goto LAB_073ba5c0;
          (**(code **)&x->klass[2].field_0xf8)(x,*(undefined8 *)&x->klass[2].field_0x100);
        }
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}
//@@ 073ba5c4 Wilson.Objects.Weapons.PowerFistWeapon$$FireOneProjectile
Projectile *
PowerFistWeapon__FireOneProjectile
          (PowerFistWeapon *self,UnityEngine_Vector2 pos,int index,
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
//@@ 073ba648 Wilson.Objects.Weapons.PowerFistWeapon$$OnBulletOverlapsEnemy
bool PowerFistWeapon__OnBulletOverlapsEnemy
               (PowerFistWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  undefined8 uStack_28;
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_073ba718;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073ba718:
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
              goto LAB_073ba79c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073ba79c:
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
            if (pvVar4 == NULL) goto LAB_073ba8a8;
            *(undefined8 *)((long)pvVar4 + 0x14) = uStack_28;
            fVar9 = Random__get_value(NULL);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            *(float *)((long)pvVar4 + 0x20) = (fVar9 + -0.5) * 600.0;
            if (iVar1 == 0) {
            }
            SoundManager__PlaySound
                      (0x1460,pvVar4,0.0,1,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
          return false;
        }
      }
    }
  }
LAB_073ba8a8:
  throw_null();
}
//@@ 073ba8ac Wilson.Objects.Weapons.PowerFistWeapon$$.ctor
void PowerFistWeapon___ctor(PowerFistWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e433 & 1) == 0) {
    bRam000000000864e433 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07410c80 Wilson.Objects.Projectiles.BaleEyeExplosionProjectile$$get_Target
EnemyController *
BaleEyeExplosionProjectile__get_Target
          (BaleEyeExplosionProjectile *self,void *a1)
{
  return self->Target;
}
//@@ 07410c88 Wilson.Objects.Projectiles.BaleEyeExplosionProjectile$$set_Target
void BaleEyeExplosionProjectile__set_Target
               (BaleEyeExplosionProjectile *self,
               EnemyController *value,void *a2)
{
  self->Target = value;
  return;
}
//@@ 07410c90 Wilson.Objects.Projectiles.BaleEyeExplosionProjectile$$InitProjectile
void BaleEyeExplosionProjectile__InitProjectile
               (BaleEyeExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  System_Action *self_00;
  BaseBody *pBVar1;
  float fVar2;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  if (weapon != NULL) {
    fVar2 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
    pBVar1 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,-(fVar2 * 32.0),_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,-(fVar2 * 32.0),_MI_Nullable_float___ctor__);
    if (pBVar1 != NULL) {
      (*pBVar1->klass->vt_setCircle)
                (fVar2 * 32.0,pBVar1,uStack_48,uStack_58,0,pBVar1->klass->mi_setCircle);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
      TimerHelper__RegisterMillis
                (500.0,self_00,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07410dec Wilson.Objects.Projectiles.BaleEyeExplosionProjectile$$.ctor
void BaleEyeExplosionProjectile___ctor
               (BaleEyeExplosionProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e74c & 1) == 0) {
    bRam000000000864e74c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0743b29c Wilson.Objects.Projectiles.MeltagunProjectile$$InitProjectile
void MeltagunProjectile__InitProjectile
               (MeltagunProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  MeltagunWeapon_c *pWVar2;
  bool bVar3;
  MeltagunWeapon *pWVar4;
  MeltagunWeapon **ppWVar5;
  BaseBody *pBVar6;
  MeltagunWeapon *pWVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  float fVar10;
  float value;
  UnityEngine_Vector3 UVar11;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  ppWVar5 = &self->trueWeapon;
  pWVar7 = *ppWVar5;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar7,NULL,NULL);
  pWVar2 = MeltagunWeapon_TypeInfo;
  if (bVar3) {
    pWVar7 = (MeltagunWeapon *)self->_weapon;
    if (pWVar7 == NULL) {
      pWVar7 = NULL;
      *ppWVar5 = NULL;
    }
    else {
      bVar1 = MeltagunWeapon_TypeInfo->field_0x130;
      if ((byte)pWVar7->klass->field_0x130 < bVar1) {
        pWVar4 = NULL;
      }
      else {
        pWVar4 = pWVar7;
        if (*(MeltagunWeapon_c **)
             (*(long *)&pWVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            MeltagunWeapon_TypeInfo) {
          pWVar4 = NULL;
        }
      }
      *ppWVar5 = pWVar4;
      if ((byte)pWVar7->klass->field_0x130 < bVar1) {
        pWVar7 = NULL;
      }
      else if (*(MeltagunWeapon_c **)
                (*(long *)&pWVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pWVar7 = NULL;
      }
    }
  }
  if (self->trueWeapon != NULL) {
    pUVar8 = self->_cachedTransform;
    UVar11 = MeltagunWeapon__get_ProjectileOrigin(self->trueWeapon,NULL);
    if (pUVar8 != NULL) {
      Transform__set_position(pUVar8,UVar11,NULL);
      if ((*ppWVar5 != NULL) &&
         (pUVar8 = self->_cachedTransform, pUVar8 != NULL)) {
        pUVar9 = (*ppWVar5)->laserTargetTransform;
        UVar11 = Transform__get_position(pUVar8,NULL);
        uStack_60 = 0;
        uStack_58 = 0;
        Nullable_Vector3____ctor((Nullable_int)&uStack_60,UVar11,_MI_Nullable_Vector3___ctor__);
        (*self->klass->vt_ApplyInitialVelocity)
                  (self,pUVar9,pUVar8,1,uStack_60,uStack_58,self->klass->mi_ApplyInitialVelocity);
        pWVar7 = self->trueWeapon;
        if (pWVar7 != NULL) {
          fVar10 = (float)(*pWVar7->klass->vt_PArea)(pWVar7,pWVar7->klass->mi_PArea);
          pBVar6 = self->body;
          uStack_38 = 0;
          value = fVar10 * 8.0 * -0.5;
          Nullable_float____ctor((Nullable_float)&uStack_38,value,_MI_Nullable_float___ctor__);
          uStack_68 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_68,value,_MI_Nullable_float___ctor__);
          if (pBVar6 != NULL) {
            (*pBVar6->klass->vt_setCircle)
                      (fVar10 * 8.0,pBVar6,uStack_38,uStack_68,0,pBVar6->klass->mi_setCircle);
            if (self->body != NULL) {
              self->body->_enable = true;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0743b510 Wilson.Objects.Projectiles.MeltagunProjectile$$ApplyInitialVelocity
void MeltagunProjectile__ApplyInitialVelocity
               (MeltagunProjectile *self,UnityEngine_Transform *target,
               UnityEngine_Transform *playerTransform,bool rotate,Nullable_int customFromPosition,
               void *a5)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector2 velocity_00;
  UnityEngine_Quaternion value;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  if (target != NULL) {
    UVar6 = Transform__get_position(target,NULL);
    fVar2 = UVar6.z;
    if (((ulong)customFromPosition & 0xff) == 0) {
      if (playerTransform == NULL) goto LAB_0743b73c;
      UVar7 = Transform__get_position(playerTransform,NULL);
      fVar2 = UVar7.z;
      fVar3 = UVar7.y;
      fVar1 = UVar7.x;
      fVar5 = fVar3;
      fVar4 = fVar1;
    }
    else {
      fVar1 = UVar6.x;
      fVar3 = UVar6.y;
      fVar5 = SUB84(a5,0);
      fVar4 = (float)customFromPosition.value;
    }
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    fVar4 = UVar6.x - fVar4;
    fVar5 = UVar6.y - fVar5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar2 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
    if (fVar2 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar4 = fVar4 / fVar2;
      fVar5 = fVar5 / fVar2;
    }
    velocity.x = fVar4 * 10.0;
    velocity.y = fVar5 * 10.0;
    Projectile__SetVelocity
              ((Projectile *)self,velocity,NULL);
    if (!rotate) {
      return;
    }
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    velocity_00.y = fVar5;
    velocity_00.x = fVar4;
    fVar2 = Projectile__AngleFromVelocity
                      ((Projectile *)self,velocity_00,
                       NULL);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar2,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
  }
LAB_0743b73c:
  throw_null();
}
//@@ 0743b740 Wilson.Objects.Projectiles.MeltagunProjectile$$InternalUpdate
void MeltagunProjectile__InternalUpdate
               (MeltagunProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  if (self->trueWeapon != NULL) {
    UVar4 = MeltagunWeapon__get_ProjectileOrigin(self->trueWeapon,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      UVar5 = Transform__get_position(self_00,NULL);
      if (cRam000000000862f4d0 == '\0') {
        cRam000000000862f4d0 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if (self->trueWeapon != NULL) {
        fVar1 = UVar4.x - UVar5.x;
        fVar2 = UVar4.y - UVar5.y;
        fVar3 = UVar4.z - UVar5.z;
        if (self->trueWeapon->laserRange < SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2)) {
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          return;
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 0743b854 Wilson.Objects.Projectiles.MeltagunProjectile$$.ctor
void MeltagunProjectile___ctor(MeltagunProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e88d & 1) == 0) {
    bRam000000000864e88d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b48ba0 Wilson.Objects.Projectiles.AquaticIllusionsProjectile$$InitProjectile
void AquaticIllusionsProjectile__InitProjectile
               (AquaticIllusionsProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  AquaticIllusionsWeapon_c *pWVar2;
  BaseBody *pBVar3;
  UnityEngine_Transform *self_00;
  TimerSystem_Timer *pVVar4;
  Weapon *pVVar5;
  System_Action *self_01;
  AquaticIllusionsWeapon *pWVar6;
  UnityEngine_Transform *self_02;
  float duration;
  UnityEngine_Vector3 value;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  self->_isCullable = false;
  pWVar2 = AquaticIllusionsWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar5 = NULL;
  }
  else {
    bVar1 = AquaticIllusionsWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (AquaticIllusionsWeapon *)weapon;
      if (*(AquaticIllusionsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          AquaticIllusionsWeapon_TypeInfo) {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar5 = NULL;
    }
    else {
      pVVar5 = weapon;
      if (*(AquaticIllusionsWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar5 = NULL;
      }
    }
  }
  if ((self->_trueWeapon != NULL) &&
     (pBVar3 = self->body, pBVar3 != NULL)) {
    (*pBVar3->klass->vt_setCircle)
              (self->_trueWeapon->_radius,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
    if ((self->_trueWeapon != NULL) &&
       (pBVar3 = self->body, pBVar3 != NULL)) {
      (*pBVar3->klass->vt_setOffset)
                (self->_trueWeapon->_radiusOffset,pBVar3,0,pBVar3->klass->mi_setOffset);
      pWVar6 = self->_trueWeapon;
      if (pWVar6 != NULL) {
        Projectile__SetScaleToArea
                  ((Projectile *)self,pWVar6->_auraScale,
                   NULL);
        if ((self->_renderer != NULL) &&
           (Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,NULL),
           weapon != NULL)) {
          self_02 = self->_cachedTransform;
          self_00 = Component__get_transform((UnityEngine_Component *)weapon,NULL);
          if ((self_00 != NULL) &&
             (value = Transform__get_position(self_00,NULL),
             self_02 != NULL)) {
            Transform__set_position(self_02,value,NULL);
            pVVar4 = self->_expireTimer;
            if (pVVar4 != NULL) {
              Timer__Cancel(pVVar4,NULL);
            }
            pVVar5 = self->_weapon;
            if (pVVar5 != NULL) {
              duration = (float)(*pVVar5->klass->vt_PInterval)(pVVar5,pVVar5->klass->mi_PInterval);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
              pVVar4 = TimerHelper__RegisterMillis
                                 (duration,self_01,NULL,false,false,
                                  NULL,0,NULL);
              self->_expireTimer = pVVar4;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b48de8 Wilson.Objects.Projectiles.AquaticIllusionsProjectile$$InternalUpdate
void AquaticIllusionsProjectile__InternalUpdate
               (AquaticIllusionsProjectile *self,void *a1)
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
      if (self->_trueWeapon != NULL) {
        Projectile__SetScaleToArea
                  ((Projectile *)self,
                   self->_trueWeapon->_auraScale,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b48e50 Wilson.Objects.Projectiles.AquaticIllusionsProjectile$$Despawn
void AquaticIllusionsProjectile__Despawn
               (AquaticIllusionsProjectile *self,void *a1)
{
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b48e78 Wilson.Objects.Projectiles.AquaticIllusionsProjectile$$.ctor
void AquaticIllusionsProjectile___ctor
               (AquaticIllusionsProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b42 & 1) == 0) {
    bRam0000000008651b42 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5b4c8 Wilson.Objects.Projectiles.GhalMarazProjectile$$InitProjectile
void GhalMarazProjectile__InitProjectile
               (GhalMarazProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  GhalMarazWeapon_c *pWVar2;
  SoundManager_c *pVVar3;
  TimerSystem_Timer *pVVar4;
  System_Action *self_00;
  void *self_01;
  undefined8 uStack_38;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = GhalMarazWeapon_TypeInfo;
  if (weapon != NULL) {
    bVar1 = GhalMarazWeapon_TypeInfo->field_0x130;
    if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
       (*(GhalMarazWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == GhalMarazWeapon_TypeInfo))
    {
      self->_trueWeapon = (GhalMarazWeapon *)weapon;
      if ((bVar1 <= (byte)weapon->klass->field_0x130) &&
         (*(GhalMarazWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pWVar2))
      goto LAB_07b5b5d0;
    }
    throw_cast(weapon);
  }
  self->_trueWeapon = NULL;
LAB_07b5b5d0:
  pVVar4 = self->_damageTimer;
  self->_isCullable = false;
  if (pVVar4 != NULL) {
    Timer__Cancel(pVVar4,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_DoDamageZoneDamage__,NULL);
  pVVar4 = TimerHelper__RegisterMillis
                     (150.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_damageTimer = pVVar4;
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar3 = SoundManager_TypeInfo;
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
    if (*(int *)&pVVar3->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1853,self_01,0.0,1,0.0,(Nullable_int)0x0,NULL,NULL);
    return;
  }
  throw_null();
}
//@@ 07b5b6f0 Wilson.Objects.Projectiles.GhalMarazProjectile$$DoDamageZoneDamage
void GhalMarazProjectile__DoDamageZoneDamage
               (GhalMarazProjectile *self,void *a1)
{
  bool bVar1;
  EnemyController *self_00;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *pvVar3;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  code *pcVar6;
  Stage *x;
  int index;
  CharacterController *self_01;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 UVar13;
  Nullable_float NStack_78;
  if ((bRam0000000008651bc4 & 1) == 0) {
    bRam0000000008651bc4 = 1;
    a1 = extraout_x1;
  }
  NStack_78.hasValue = false;
  NStack_78._1_3_ = 0;
  NStack_78.value = 0.0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    x = pVVar4->_stage;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if ((x == NULL) ||
         (x->_spawnedEnemies == NULL))
      goto LAB_07b5ba24;
      index = x->_spawnedEnemies->_size;
      if (-1 < index + -1) {
        do {
          if (x->_spawnedEnemies == NULL)
          goto LAB_07b5ba24;
          index = index + -1;
          self_00 = List_object___get_Item
                              (x->_spawnedEnemies,index,_MI_List_EnemyController__get_Item__);
          if ((self_00 == NULL) ||
             (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
             pUVar2 == NULL)) goto LAB_07b5ba24;
          UVar11 = Transform__get_position(pUVar2,NULL);
          UVar12 = float2__op_Implicit(UVar11._0_8_,NULL);
          if (self_00->body != NULL) {
            pAVar5 = self_00->body->_transform;
            if (pAVar5 == NULL) goto LAB_07b5ba24;
            (pAVar5->position).x = UVar12.x;
            (pAVar5->position).y = UVar12.y;
          }
          if (((self->_trueWeapon == NULL) ||
              (self_01 = self->_trueWeapon->Owner,
              self_01 == NULL)) ||
             (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
             pUVar2 == NULL)) goto LAB_07b5ba24;
          UVar11 = Transform__get_position(pUVar2,NULL);
          UVar13 = float2__op_Implicit(UVar11._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar5 = self_01->body->_transform;
            if (pAVar5 == NULL) goto LAB_07b5ba24;
            (pAVar5->position).x = UVar13.x;
            (pAVar5->position).y = UVar13.y;
          }
          if (self->_trueWeapon == NULL) goto LAB_07b5ba24;
          fVar7 = UVar12.x - UVar13.x;
          fVar8 = UVar12.y - UVar13.y;
          if ((SQRT(fVar7 * fVar7 + fVar8 * fVar8) <= self->_trueWeapon->DamageZoneRadius) &&
             ((NStack_78 = EnemyController__get_ResRosary(self_00,NULL),
              ((ulong)NStack_78 & 0xff) == 0 || (NStack_78.value < 1.0)))) {
            fVar9 = (x->_containmentScreenRect).m_XMin;
            fVar7 = (x->_containmentScreenRect).m_YMin;
            fVar10 = (x->_containmentScreenRect).m_Width;
            fVar8 = (x->_containmentScreenRect).m_Height;
            pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
            if (pUVar2 == NULL) goto LAB_07b5ba24;
            UVar11 = Transform__get_position(pUVar2,NULL);
            if (((fVar9 <= UVar11.x) && (UVar11.x < fVar9 + fVar10)) &&
               ((fVar7 <= UVar11.y && (UVar11.y < fVar7 + fVar8)))) {
              fVar7 = 99.0;
              if (99.0 <= self_00->_maxHp) {
                fVar7 = self_00->_maxHp;
              }
              NStack_78 = EnemyController__get_ResRosary(self_00,NULL);
              if ((((ulong)NStack_78 & 0xff) != 0) && (0.0 < NStack_78.value)) {
                fVar7 = self_00->_maxHp;
                NStack_78 = EnemyController__get_ResRosary(self_00,NULL);
                fVar8 = Nullable_float___get_Value
                                  ((Nullable_float)&NStack_78,_MI_Nullable_float__get_Value__);
                fVar7 = fVar7 * (1.0 - fVar8);
              }
              pcVar6 = self_00->klass->vt_GetDamaged;
              pvVar3 = self_00->klass->mi_GetDamaged;
              self_00->lastDamageTaken = fVar7;
              (*pcVar6)(fVar7,0,self_00,0,0x19,1,8,pvVar3);
              if (self->_trueWeapon == NULL)
              goto LAB_07b5ba24;
              Weapon__TrackDamage((Weapon *)self->_trueWeapon,
                                  self_00->lastDamageTaken,NULL);
            }
          }
        } while (0 < index);
      }
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    }
    return;
  }
LAB_07b5ba24:
  throw_null();
}
//@@ 07b5ba28 Wilson.Objects.Projectiles.GhalMarazProjectile$$Despawn
void GhalMarazProjectile__Despawn(GhalMarazProjectile *self,void *a1)
{
  if (self->_damageTimer != NULL) {
    Timer__Cancel(self->_damageTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b5ba50 Wilson.Objects.Projectiles.GhalMarazProjectile$$.ctor
void GhalMarazProjectile___ctor(GhalMarazProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bc5 & 1) == 0) {
    bRam0000000008651bc5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 074410a4 Wilson.Objects.Projectiles.RemoteDetonationExplosionProjectile$$InitProjectile
void RemoteDetonationExplosionProjectile__InitProjectile
               (RemoteDetonationExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  RemoteDetonationWeapon_c *pWVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  RemoteDetonationWeapon *pWVar4;
  BaseBody *pBVar5;
  float fVar6;
  undefined8 uStack_48;
  undefined8 uStack_38;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,NULL);
  pWVar2 = RemoteDetonationWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = RemoteDetonationWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (RemoteDetonationWeapon *)weapon;
      if (*(RemoteDetonationWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          RemoteDetonationWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(RemoteDetonationWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  Projectile__SetScaleToArea
            ((Projectile *)self,1.0,NULL);
  self->_isCullable = false;
  if (self->_trueWeapon != NULL) {
    fVar6 = self->_trueWeapon->_defaultLightningCollisionRadius;
    pBVar5 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(self->AnimationCenterInPixels).x - fVar6,
               _MI_Nullable_float___ctor__);
    if (self->_trueWeapon != NULL) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,
                 (self->AnimationCenterInPixels).y -
                 self->_trueWeapon->_defaultLightningCollisionRadius,_MI_Nullable_float___ctor__);
      if (pBVar5 != NULL) {
        (*pBVar5->klass->vt_setCircle)
                  (fVar6,pBVar5,uStack_38,uStack_48,0,pBVar5->klass->mi_setCircle);
        pWVar4 = self->_trueWeapon;
        if (pWVar4 != NULL) {
          fVar6 = pWVar4->_lightningDuration;
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
          pVVar3 = TimerHelper__RegisterMillis
                             (fVar6 * 1000.0,self_00,NULL,false,false,
                              NULL,0,NULL);
          self->_lifetimeTimer = pVVar3;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074412c0 Wilson.Objects.Projectiles.RemoteDetonationExplosionProjectile$$Despawn
void RemoteDetonationExplosionProjectile__Despawn
               (RemoteDetonationExplosionProjectile *self,void *a1)
{
  if (self->_lifetimeTimer != NULL) {
    Timer__Cancel(self->_lifetimeTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 074412e8 Wilson.Objects.Projectiles.RemoteDetonationExplosionProjectile$$.ctor
void RemoteDetonationExplosionProjectile___ctor
               (RemoteDetonationExplosionProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,NULL);
  return;
}
//@@ 07b44d88 Wilson.Objects.Weapons.WhirlwindLauncherWeapon$$InitWeapon
void WhirlwindLauncherWeapon__InitWeapon
               (WhirlwindLauncherWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  self->_explodeOnExpire = true;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x1395;
  return;
}
//@@ 07b44db0 Wilson.Objects.Weapons.WhirlwindLauncherWeapon$$Fire
void WhirlwindLauncherWeapon__Fire(WhirlwindLauncherWeapon *self,void *a1)
{
  int iVar1;
  iVar1 = Random__Range(-0xf,0xf,NULL);
  self->fireOffset = iVar1;
  Weapon__Fire((Weapon *)self,NULL);
  return;
}
//@@ 07b44de0 Wilson.Objects.Weapons.WhirlwindLauncherWeapon$$.ctor
void WhirlwindLauncherWeapon___ctor(WhirlwindLauncherWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b1f & 1) == 0) {
    bRam0000000008651b1f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07398d14 Wilson.Objects.Weapons.CelestialGreatswordWeapon.<>c__DisplayClass43_0$$.ctor
void __c__DisplayClass43_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07399e20 Wilson.Objects.Weapons.CelestialGreatswordWeapon.<>c__DisplayClass43_0$$<Fire>b__1
void __c__DisplayClass43_0___Fire_b__1(void *self,void *a1)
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
      if (*(CelestialGreatswordWeapon **)((long)self + 0x18) !=
          NULL) {
        CelestialGreatswordWeapon__OnCornerSweepingAttack
                  (*(CelestialGreatswordWeapon **)((long)self + 0x18),
                   *(int *)((long)self + 0x10),in_x2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073aa92c Wilson.Objects.Weapons.FyreslayerAxeWeapon.<>c__DisplayClass12_0$$.ctor
void __c__DisplayClass12_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073ab118 Wilson.Objects.Weapons.FyreslayerAxeWeapon.<>c__DisplayClass12_0$$<Fire>b__0
void __c__DisplayClass12_0___Fire_b__0(void *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *a1_00;
  UnityEngine_Transform *in_x2;
  BulletPool *in_x3;
  void *in_x4;
  FyreslayerAxeWeapon *self_01;
  UnityEngine_Vector2 pos;
  if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
     (self_00 = Component__get_gameObject
                          (*(UnityEngine_Component **)((long)self + 0x18),NULL),
     self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    self_01 = *(FyreslayerAxeWeapon **)((long)self + 0x18);
    if ((self_01 != NULL) &&
       (pos = Weapon__get_PlayerPos((Weapon *)self_01,NULL),
       *(long *)((long)self + 0x18) != 0)) {
      FyreslayerAxeWeapon__FireOneProjectile
                (self_01,pos,*(int *)((long)self + 0x10),in_x2,in_x3,in_x4);
      if (*(FyreslayerAxeWeapon **)((long)self + 0x18) !=
          NULL) {
        FyreslayerAxeWeapon__SetProjectileIndexes
                  (*(FyreslayerAxeWeapon **)((long)self + 0x18),a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073bc588 Wilson.Objects.Weapons.PurgatorMirabilisWeapon.<>c__DisplayClass26_0$$.ctor
void __c__DisplayClass26_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073bc910 Wilson.Objects.Weapons.PurgatorMirabilisWeapon.<>c__DisplayClass26_0$$<Fire>b__0
void __c__DisplayClass26_0___Fire_b__0(void *self,void *a1)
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
      if (*(PurgatorMirabilisWeapon **)((long)self + 0x18) !=
          NULL) {
        PurgatorMirabilisWeapon__FireOneVolley
                  (*(PurgatorMirabilisWeapon **)((long)self + 0x18),
                   *(int *)((long)self + 0x10),in_x2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073bfcc4 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon.<>c__DisplayClass35_0$$.ctor
void __c__DisplayClass35_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073c0918 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon.<>c__DisplayClass35_0$$<FiringSequenceInterval>b__0
void __c__DisplayClass35_0___FiringSequenceInterval_b__0(void *self,void *a1)
{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  plVar1 = *(long **)((long)self + 0x10);
  uVar2 = 0;
  if (plVar1 != NULL) {
    auVar4 = (**(code **)(*plVar1 + 0x608))
                       (plVar1,*(undefined4 *)((long)self + 0x18),*(undefined8 *)(*plVar1 + 0x610));
    a1 = auVar4._8_8_;
    uVar2 = auVar4._0_8_;
    if (*(char *)((long)self + 0x1c) == '\0') {
      lVar3 = *(long *)((long)self + 0x10);
      if (lVar3 == 0) goto LAB_073c0960;
      *(int *)(lVar3 + 0x178) = *(int *)(lVar3 + 0x178) + 1;
    }
    return;
  }
LAB_073c0960:
  throw_null(uVar2,a1);
}
//@@ 07410af8 Wilson.Objects.Projectiles.AssaultCannonProjectile$$InitProjectile
void AssaultCannonProjectile__InitProjectile
               (AssaultCannonProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  AssaultCannonWeapon_c *pWVar2;
  AssaultCannonWeapon *pWVar3;
  BaseBody *pBVar4;
  float fVar5;
  undefined8 uStack_48;
  undefined8 uStack_38;
  AnimatedProjectile__InitProjectile
            ((AnimatedProjectile *)self,pool,weapon,index,a4);
  pWVar2 = AssaultCannonWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->trueWeapon = NULL;
  }
  else {
    bVar1 = AssaultCannonWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (AssaultCannonWeapon *)weapon;
      if (*(AssaultCannonWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          AssaultCannonWeapon_TypeInfo) {
        pWVar3 = NULL;
      }
    }
    self->trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(AssaultCannonWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  pWVar3 = self->trueWeapon;
  if (pWVar3 != NULL) {
    fVar5 = pWVar3->BoltRadius;
    pBVar4 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(self->AnimationCenterInPixels).x - fVar5,
               _MI_Nullable_float___ctor__);
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,(self->AnimationCenterInPixels).y - fVar5,
               _MI_Nullable_float___ctor__);
    if (pBVar4 != NULL) {
      (*pBVar4->klass->vt_setCircle)(fVar5,pBVar4,uStack_38,uStack_48,0,pBVar4->klass->mi_setCircle)
      ;
      self->_speed = 3.0;
      return;
    }
  }
  throw_null();
}
//@@ 07410c7c Wilson.Objects.Projectiles.AssaultCannonProjectile$$.ctor
void AssaultCannonProjectile___ctor
               (AssaultCannonProjectile *self,void *a1)
{
  AnimatedProjectile___ctor((AnimatedProjectile *)self,a1);
  return;
}
//@@ 07b27e00 Wilson.Objects.Weapons.AstraMilitarumFragGrenade$$GetRange
float AstraMilitarumFragGrenade__GetRange
                (AstraMilitarumFragGrenade *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  fVar2 = (float)NEON_fminnm(fVar1 / self->areaCap,0x3f800000);
  fVar1 = 0.0;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  return self->BaseRange + (self->maxRange - self->BaseRange) * fVar1;
}
//@@ 07b27e50 Wilson.Objects.Weapons.AstraMilitarumFragGrenade$$.ctor
void AstraMilitarumFragGrenade___ctor
               (AstraMilitarumFragGrenade *self,void *a1)
{
  self->areaCap = 40.0;
  self->maxRange = 4.0;
  FragGrenadeBase___ctor((FragGrenadeBase *)self,a1);
  return;
}
//@@ 07b365b4 Wilson.Objects.Weapons.GhalMarazWeapon.<>c__DisplayClass92_0$$.ctor
void __c__DisplayClass92_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b365bc Wilson.Objects.Weapons.GhalMarazWeapon.<>c__DisplayClass92_0$$<ShowRayMeshes>g__OnFadeUpdate|0
void __c__DisplayClass92_0___ShowRayMeshes_g__OnFadeUpdate_0(void *self,float time,void *a2)
{
  UnityEngine_Material *self_00;
  float value;
  float fVar1;
  float fVar2;
  if ((*(long *)((long)self + 0x18) != 0) &&
     (*(UnityEngine_Renderer **)((long)self + 0x10) != NULL)) {
    fVar2 = *(float *)(*(long *)((long)self + 0x18) + 0x19c);
    self_00 = Renderer__get_material(*(UnityEngine_Renderer **)((long)self + 0x10),NULL);
    if (*(int *)&GhalMarazWeapon_TypeInfo->field_0xe4 == 0) {
    }
    if (self_00 != NULL) {
      fVar2 = time / fVar2;
      fVar1 = 1.0;
      if (fVar2 <= 1.0) {
        fVar1 = fVar2;
      }
      value = 0.0;
      if (0.0 <= fVar2) {
        value = fVar1 + 0.0;
      }
      Material__SetFloat(self_00,GhalMarazWeapon_TypeInfo->statics->_rayVisualAlphaID,value,
                         NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b5bf40 Wilson.Objects.Projectiles.HeavyBolterProjectile$$PlaySound
void HeavyBolterProjectile__PlaySound
               (HeavyBolterProjectile *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam0000000008651bca & 1) == 0) {
    bRam0000000008651bca = 1;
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
    *(float *)((long)self_00 + 0x20) = fVar2 * 300.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1456,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b5c034 Wilson.Objects.Projectiles.HeavyBolterProjectile$$.ctor
void HeavyBolterProjectile___ctor(HeavyBolterProjectile *self,void *a1)
{
  BoltgunProjectile___ctor((BoltgunProjectile *)self,NULL);
  return;
}
//@@ 07b28674 Wilson.Objects.Weapons.BattleCannonWeapon.<>c__DisplayClass30_0$$.ctor
void __c__DisplayClass30_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b4ac50 Wilson.Objects.Projectiles.AstraMilitarumFragGrenadeProjectile$$.ctor
void AstraMilitarumFragGrenadeProjectile___ctor
               (AstraMilitarumFragGrenadeProjectile *self,void *a1)
{
  FragGrenadeProjectileBase___ctor((FragGrenadeProjectileBase *)self,a1);
  return;
}
