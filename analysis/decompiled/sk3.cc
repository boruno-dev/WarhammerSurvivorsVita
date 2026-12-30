//@@ 07201304 Wilson.Objects.Skills.NurglesGiftSkill$$Execute
void NurglesGiftSkill__Execute(Skills_NurglesGiftSkill *self,void *a1)
{
  return;
}
//@@ 07201308 Wilson.Objects.Skills.NurglesGiftSkill$$Initialize
void NurglesGiftSkill__Initialize
               (Skills_NurglesGiftSkill *self,float poisonDuration,
               float poisonDamagePerSecond,void *a3)
{
  self->poisonDuration = poisonDuration;
  self->poisonDamagePerSecond = poisonDamagePerSecond;
  return;
}
//@@ 07201310 Wilson.Objects.Skills.NurglesGiftSkill$$OnPlayerOverlap
void NurglesGiftSkill__OnPlayerOverlap
               (Skills_NurglesGiftSkill *self,
               CharacterController *character,void *a2)
{
  (*self->klass->vt_OnDamageInflicted)(self,character,self->klass->mi_OnDamageInflicted);
  return;
}
//@@ 07201320 Wilson.Objects.Skills.NurglesGiftSkill$$OnDamageInflicted
void NurglesGiftSkill__OnDamageInflicted
               (Skills_NurglesGiftSkill *self,
               CharacterController *character,void *a2)
{
  GenericStatusEffectEmitter *effectSource;
  float fVar1;
  float fVar2;
  float duration;
  float fVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (self->ec != NULL) {
    duration = self->poisonDuration;
    fVar2 = self->poisonDamagePerSecond;
    fVar1 = duration * 0.001;
    fVar3 = self->ec->AttackPowerModifier;
    if (*(int *)&NurglesGiftSkill_TypeInfo->field_0xe4 == 0) {
      duration = self->poisonDuration;
    }
    effectSource = NurglesGiftSkill_TypeInfo->statics->NurglesGiftStatusEffectEmitter;
    if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    PoisonedStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,duration,
               fVar2 * fVar1 * fVar3,-0.2,NULL,NULL
              );
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (character,effectSource,(StatusEffectData *)auStack_80,
               NULL,false,NULL);
    return;
  }
  throw_null();
}
//@@ 073c9b44 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$InitEnemy
void EnemyAcolyteGlobadierGlobe__InitEnemy
               (EnemyAcolyteGlobadierGlobe *self,int enemyType,void *a2)
{
  int defaultSize;
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  System_String *pSVar4;
  QFSW_MOP2_ObjectPool *pQVar5;
  GameManager *pVVar6;
  Group *self_00;
  UnityEngine_Transform *pUVar7;
  CharacterController *self_01;
  TimerSystem_Timer *pVVar8;
  System_Action *self_02;
  void *self_03;
  void *a3;
  QFSW_MOP2_MasterObjectPooler *pQVar9;
  ArcadeTransform *pAVar10;
  EnemyAcolyteGlobadierGlobe_static *pWVar11;
  void *pvVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  Unity_Mathematics_float2 UVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector2 UVar18;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 UVar20;
  Nullable_int NStack_78;
  UnityEngine_Transform *pUStack_70;
  undefined8 uStack_68;
  self->IsCullable = false;
  cVar1 = cRam0000000008636ca5;
  self->DealsContactDamage = false;
  self->_isExploding = false;
  if (cVar1 == '\0') {
    cRam0000000008636ca5 = '\x01';
  }
  pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
  if ((pQVar9 != NULL) &&
     (self->damageZonePrefab != NULL)) {
    pvVar12 = pQVar9->_poolTable;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->damageZonePrefab,NULL);
    if ((pUVar3 != NULL) &&
       (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar3,NULL), pvVar12 != NULL)
       ) {
      bVar2 = Dictionary_object__object___ContainsKey
                        (pvVar12,pSVar4,_MI_Dictionary_string__ObjectPool__ContainsKey__);
      if (bVar2) {
        if (cRam0000000008636ca5 == '\0') {
          cRam0000000008636ca5 = '\x01';
        }
        if (self->damageZonePrefab == NULL) goto LAB_073ca264;
        pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
        pUVar3 = Component__get_gameObject
                           ((UnityEngine_Component *)self->damageZonePrefab,NULL);
        if ((pUVar3 == NULL) ||
           (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar3,NULL),
           pQVar9 == NULL)) goto LAB_073ca264;
        pQVar5 = MasterObjectPooler__GetPool(pQVar9,pSVar4,NULL);
        self->_globadierDamageZonePool = pQVar5;
      }
      else {
        if (self->damageZonePrefab == NULL) goto LAB_073ca264;
        pUVar3 = Component__get_gameObject
                           ((UnityEngine_Component *)self->damageZonePrefab,NULL);
        defaultSize = self->damageZonePoolCapacity;
        if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
        }
        pQVar5 = ObjectPool__CreateAndInitialize(pUVar3,defaultSize,-1,NULL);
        self->_globadierDamageZonePool = pQVar5;
        if (cRam0000000008636ca5 == '\0') {
          cRam0000000008636ca5 = '\x01';
        }
        pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
        if (pQVar9 == NULL) goto LAB_073ca264;
        MasterObjectPooler__AddPool(pQVar9,self->_globadierDamageZonePool,NULL);
      }
      EnemyController__InitEnemy
                ((EnemyController *)self,enemyType,NULL);
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != NULL) &&
         (self_00 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar6,NULL),
         self_00 != NULL)) {
        Group__remove(self_00,(PhaserGameObject *)self,NULL);
        pVVar6 = GM_TypeInfo->statics->Core;
        pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar7 != NULL) {
          UVar15 = Transform__get_position(pUVar7,NULL);
          UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
          if (self->body != NULL) {
            pAVar10 = self->body->_transform;
            if (pAVar10 == NULL) goto LAB_073ca264;
            *(float *)(pAVar10 + 0x48) = UVar16.x;
            *(float *)(pAVar10 + 0x4c) = UVar16.y;
          }
          if (pVVar6 != NULL) {
            self_01 = GameManager__GetClosestPlayer
                                (pVVar6,UVar16,1,3.4028235e+38,false,false,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
            if (!bVar2) {
              return;
            }
            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
            }
            fVar13 = GameManager__get_EnemySpeed(NULL);
            if (self_01 != NULL) {
              fVar14 = self->Speed;
              pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
              if (pUVar7 != NULL) {
                UVar15 = Transform__get_position(pUVar7,NULL);
                UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
                if (self_01->body != NULL) {
                  pAVar10 = self_01->body->_transform;
                  if (pAVar10 == NULL) goto LAB_073ca264;
                  *(float *)(pAVar10 + 0x48) = UVar16.x;
                  *(float *)(pAVar10 + 0x4c) = UVar16.y;
                }
                pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                if (pUVar7 != NULL) {
                  UVar15 = Transform__get_position(pUVar7,NULL);
                  UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
                  if (self->body != NULL) {
                    pAVar10 = self->body->_transform;
                    if (pAVar10 == NULL) goto LAB_073ca264;
                    *(float *)(pAVar10 + 0x48) = UVar17.x;
                    *(float *)(pAVar10 + 0x4c) = UVar17.y;
                  }
                  UVar19.x = UVar16.x - UVar17.x;
                  UVar19.y = UVar16.y - UVar17.y;
                  UVar18 = VectorUtils__ToVector2(UVar19,NULL);
                  if (cRam000000000862ef6c == '\0') {
                    cRam000000000862ef6c = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar13 = SQRT(UVar18.x * UVar18.x + UVar18.y * UVar18.y) /
                           ((fVar13 * fVar14) / 100.0);
                  if (fVar13 <= self->minTravelTime) {
                    fVar13 = self->minTravelTime;
                  }
                  pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
                  if (pUVar7 != NULL) {
                    UVar15 = Transform__get_position(pUVar7,NULL);
                    UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
                    if (self_01->body != NULL) {
                      pAVar10 = self_01->body->_transform;
                      if (pAVar10 == NULL) goto LAB_073ca264;
                      *(float *)(pAVar10 + 0x48) = UVar16.x;
                      *(float *)(pAVar10 + 0x4c) = UVar16.y;
                    }
                    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                    if (pUVar7 != NULL) {
                      UVar15 = Transform__get_position(pUVar7,NULL);
                      UVar17 = float2__op_Implicit(UVar15._0_8_,NULL);
                      if (self->body != NULL) {
                        pAVar10 = self->body->_transform;
                        if (pAVar10 == NULL) goto LAB_073ca264;
                        *(float *)(pAVar10 + 0x48) = UVar17.x;
                        *(float *)(pAVar10 + 0x4c) = UVar17.y;
                      }
                      pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
                      if (pUVar7 != NULL) {
                        UVar15 = Transform__get_position(pUVar7,NULL);
                        UVar19 = float2__op_Implicit(UVar15._0_8_,NULL);
                        if (self_01->body != NULL) {
                          pAVar10 = self_01->body->_transform;
                          if (pAVar10 == NULL) goto LAB_073ca264;
                          *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar19;
                        }
                        pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                        if (pUVar7 != NULL) {
                          UVar15 = Transform__get_position(pUVar7,NULL);
                          UVar20 = float2__op_Implicit(UVar15._0_8_,NULL);
                          if (self->body != NULL) {
                            pAVar10 = self->body->_transform;
                            if (pAVar10 == NULL) goto LAB_073ca264;
                            *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar20;
                          }
                          if (*(int *)&EnemyAcolyteGlobadierGlobe_TypeInfo->field_0xe4 == 0) {
                          }
                          pWVar11 = EnemyAcolyteGlobadierGlobe_TypeInfo->statics;
                          pVVar8 = self->lifetimeTimer;
                          (self->_velocity).x = (UVar16.x - UVar17.x) / fVar13;
                          (self->_velocity).y =
                               (UVar19.y - UVar20.y) / fVar13 + fVar13 * pWVar11->gravity * 0.5;
                          if (pVVar8 != NULL) {
                            Timer__Cancel(pVVar8,NULL);
                          }
                          self_02 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_02,self,(int)_MI_Explode__,NULL);
                          pVVar8 = TimerHelper__RegisterMillis
                                             (fVar13 * 1000.0,self_02,NULL,false,false,
                                              NULL,0,NULL);
                          self->lifetimeTimer = pVVar8;
                          pUVar7 = ArcadeSprite__get_CachedTrans
                                             ((ArcadeSprite *)self_01,NULL);
                          if (pUVar7 != NULL) {
                            UVar15 = Transform__get_position(pUVar7,NULL);
                            UVar16 = float2__op_Implicit(UVar15._0_8_,NULL);
                            if (self_01->body != NULL) {
                              pAVar10 = self_01->body->_transform;
                              if (pAVar10 == NULL) goto LAB_073ca264;
                              *(float *)(pAVar10 + 0x48) = UVar16.x;
                              *(float *)(pAVar10 + 0x4c) = UVar16.y;
                            }
                            UVar18 = float2__op_Implicit(UVar16,NULL);
                            UVar18.y = (float)((ulong)UVar18 >> 0x20);
                            EnemyAcolyteGlobadierGlobe__TriggerExplosionAt
                                      (self,UVar18,fVar13 * 1000.0,a3);
                            self_03 = (void *)object_new(_SoundConfig_TypeInfo);
                            SoundConfig___ctor(self_03,NULL);
                            fVar13 = Random__get_value(NULL);
                            pvVar12 = _MI_Nullable_float___ctor__;
                            if (self_03 != NULL) {
                              uStack_68 = 0;
                              *(float *)((long)self_03 + 0x20) = fVar13 * -100.0;
                              Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar12);
                              *(undefined8 *)((long)self_03 + 0x14) = uStack_68;
                              pUVar7 = Component__get_transform
                                                 ((UnityEngine_Component *)self,NULL);
                              if (pUVar7 != NULL) {
                                UVar15 = Transform__get_position(pUVar7,NULL);
                                NStack_78.hasValue = false;
                                NStack_78._1_3_ = 0;
                                NStack_78.value = 0;
                                pUStack_70 = NULL;
                                Nullable_Vector3____ctor
                                          ((Nullable_int)&NStack_78,UVar15,
                                           _MI_Nullable_Vector3___ctor__);
                                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                                }
                                SoundManager__PlaySound
                                          (0x18a6,self_03,200.0,10,0.0,NStack_78,pUStack_70,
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
LAB_073ca264:
  throw_null();
}
//@@ 073ca268 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$TriggerExplosionAt
void EnemyAcolyteGlobadierGlobe__TriggerExplosionAt
               (EnemyAcolyteGlobadierGlobe *self,UnityEngine_Vector2 position
               ,float warningDelay,void *a3)
{
  GlobadierDamageZone *pWVar1;
  GameManager *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  ArcadeTransform *pAVar2;
  QFSW_MOP2_ObjectPool *self_03;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  if ((bRam000000000864e4a9 & 1) == 0) {
    bRam000000000864e4a9 = 1;
    a3 = extraout_x1;
  }
  self_03 = self->_globadierDamageZonePool;
  if (cRam000000000862ed0e == '\0') {
    cRam000000000862ed0e = '\x01';
  }
  if (self_03 != NULL) {
    UVar3.z = 0.0;
    UVar3._0_8_ = position;
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_03,UVar3,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_GlobadierDamageZone___);
    self->_damageZoneInstance = pWVar1;
    if (self->_damageZoneInstance != NULL) {
      GlobadierDamageZone__Init
                (self->_damageZoneInstance,warningDelay,self->initialDelay,NULL);
      self_00 = GM_TypeInfo->statics->Core;
      if (((self_00 != NULL) &&
          (self_01 = GameManager__get_Player(self_00,NULL),
          self_01 != NULL)) &&
         (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
         self_02 != NULL)) {
        UVar3 = Transform__get_position(self_02,NULL);
        UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
        if (self_01->body != NULL) {
          pAVar2 = self_01->body->_transform;
          if (pAVar2 == NULL) goto LAB_073ca3c8;
          *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar4;
        }
        pWVar1 = self->_damageZoneInstance;
        if (pWVar1 != NULL) {
          GlobadierDamageZone__SetDepthPlease(pWVar1,-((position.y + 1.0) - UVar4.y),NULL);
          return;
        }
      }
    }
  }
LAB_073ca3c8:
  throw_null();
}
//@@ 073ca3cc Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$PauseAnimations
void EnemyAcolyteGlobadierGlobe__PauseAnimations
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  EnemyController__PauseAnimations
            ((EnemyController *)self,NULL);
  if (self->lifetimeTimer != NULL) {
    Timer__Pause(self->lifetimeTimer,NULL);
    return;
  }
  return;
}
//@@ 073ca3f8 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$ResumeAnimations
void EnemyAcolyteGlobadierGlobe__ResumeAnimations
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  EnemyController__ResumeAnimations
            ((EnemyController *)self,NULL);
  if (self->lifetimeTimer != NULL) {
    Timer__Resume(self->lifetimeTimer,NULL);
    return;
  }
  return;
}
//@@ 073ca424 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$OnUpdate
void EnemyAcolyteGlobadierGlobe__OnUpdate
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  bVar1 = EnemyController__IsUnitDead
                    ((EnemyController *)self,NULL);
  if (!bVar1) {
    (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
    if ((self->IsTimeStopped == false) && (self->ConditionalCanMove != false)) {
      fVar3 = (self->_velocity).y;
      if (*(int *)&EnemyAcolyteGlobadierGlobe_TypeInfo->field_0xe4 == 0) {
      }
      fVar4 = EnemyAcolyteGlobadierGlobe_TypeInfo->statics->gravity;
      fVar2 = PauseSystem__get_DeltaTime(NULL);
      velocity.y = fVar3 - fVar4 * fVar2;
      velocity.x = (self->_velocity).x;
      (self->_velocity).y = velocity.y;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
      return;
    }
  }
  return;
}
//@@ 073ca4f0 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$Explode
void EnemyAcolyteGlobadierGlobe__Explode
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  pvVar1 = self->klass->mi_Die;
  UNRECOVERED_JUMPTABLE = self->klass->vt_Die;
  self->_isExploding = true;
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}
//@@ 073ca508 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$Die
void EnemyAcolyteGlobadierGlobe__Die
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  if (self->_isExploding == false) {
    if (self->_damageZoneInstance == NULL) {
      throw_null();
    }
    GlobadierDamageZone__DespawnEarly(self->_damageZoneInstance,NULL);
  }
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  EnemyController__Die((EnemyController *)self,NULL);
  return;
}
//@@ 073ca54c Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$Despawn
void EnemyAcolyteGlobadierGlobe__Despawn
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  self->_globadierDamageZonePool = NULL;
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 073ca584 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$GetDamaged
void EnemyAcolyteGlobadierGlobe__GetDamaged
               (EnemyAcolyteGlobadierGlobe *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  UnityEngine_Transform *self_00;
  GlobadierDamageZone *self_01;
  float fVar1;
  UnityEngine_Vector3 UVar2;
  fVar1 = self->_hp - value;
  self->_hp = fVar1;
  if (fVar1 <= 0.0) {
    self->_isExploding = true;
    (*self->klass->vt_Die)(self,self->klass->mi_Die,weaponType,hasKb,damageType);
    self_01 = self->_damageZoneInstance;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if ((self_00 == NULL) ||
       (UVar2 = Transform__get_position(self_00,NULL),
       self_01 == NULL)) {
      throw_null();
    }
    GlobadierDamageZone__ExplodeEarlyAtPosition(self_01,UVar2._0_8_,NULL);
    if (self->lifetimeTimer != NULL) {
      Timer__Cancel(self->lifetimeTimer,NULL);
      return;
    }
  }
  else {
    self->_damageKb = damageKb;
  }
  return;
}
//@@ 073ca61c Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$OnPlayerOverlap
void EnemyAcolyteGlobadierGlobe__OnPlayerOverlap
               (EnemyAcolyteGlobadierGlobe *self,
               CharacterController *player,void *a2)
{
  return;
}
//@@ 073e9828 Wilson.Objects.Enemies.EnemySporeMine$$SpawnAsBullet
void EnemySporeMine__SpawnAsBullet
               (EnemySporeMine *self,float bonusSpeedMulti,
               UnityEngine_Vector3 direction,float duration,void *a4)
{
  System_Action_c *pSVar1;
  char cVar2;
  System_Action *self_00;
  TimerSystem_Timer *pVVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  float fVar6;
  float fVar7;
  fVar7 = direction.y;
  fVar6 = direction.x;
  self->_bonusSpeedMulti = bonusSpeedMulti;
  EnemyController__set_SpeedModifier
            ((EnemyController *)self,
             self->_speedModifier + bonusSpeedMulti,NULL);
  cVar2 = cRam000000000862f4d2;
  self->_fixedDirection = true;
  if (cVar2 == '\0') {
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(direction.z * direction.z + fVar6 * fVar6 + fVar7 * fVar7);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    UVar5 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    UVar5.x = fVar6 / fVar4;
    UVar5.y = fVar7 / fVar4;
  }
  pSVar1 = Action_TypeInfo;
  self->_currentDirection = UVar5;
  self_00 = (System_Action *)object_new(pSVar1);
  Action___ctor(self_00,self,(int)_MI_ClearBulletState__,NULL);
  pVVar3 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_bulletTimer = pVVar3;
  return;
}
//@@ 073e99c0 Wilson.Objects.Enemies.EnemySporeMine$$ClearBulletState
void EnemySporeMine__ClearBulletState(EnemySporeMine *self,void *a1)
{
  EnemyController__set_SpeedModifier
            ((EnemyController *)self,
             self->_speedModifier - self->_bonusSpeedMulti,NULL);
  self->_fixedDirection = false;
  return;
}
//@@ 073e99e8 Wilson.Objects.Enemies.EnemySporeMine$$Disappear
void EnemySporeMine__Disappear(EnemySporeMine *self,void *a1)
{
  if (self->_bulletTimer != NULL) {
    Timer__Cancel(self->_bulletTimer,NULL);
  }
  EnemyController__Disappear
            ((EnemyController *)self,NULL);
  return;
}
//@@ 073e9a10 Wilson.Objects.Enemies.EnemySporeMine$$OnRecycleEnemy
void EnemySporeMine__OnRecycleEnemy(EnemySporeMine *self,void *a1)
{
  if (self->_bulletTimer != NULL) {
    Timer__Cancel(self->_bulletTimer,NULL);
  }
  EnemyController__OnRecycleEnemy
            ((EnemyController *)self,NULL);
  return;
}
//@@ 076db780 VampireSurvivors.Objects.VFX.ContagionVfx$$Awake
void ContagionVfx__Awake(VFX_ContagionVfx *self,void *a1)
{
  UnityEngine_Color UVar1;
  if (self->radiusSprite != NULL) {
    UVar1 = SpriteRenderer__get_color(self->radiusSprite,NULL);
    self->radiusTargetAlpha = UVar1.a;
    if (self->outerRingSprite != NULL) {
      UVar1 = SpriteRenderer__get_color(self->outerRingSprite,NULL);
      self->outerRingTargetAlpha = UVar1.a;
      if (self->innerRingSprite != NULL) {
        UVar1 = SpriteRenderer__get_color(self->innerRingSprite,NULL);
        self->innerRingTargetAlpha = UVar1.a;
        return;
      }
    }
  }
  throw_null();
}
//@@ 076db7d0 VampireSurvivors.Objects.VFX.ContagionVfx$$Init
void ContagionVfx__Init(VFX_ContagionVfx *self,
                       UnityEngine_GameObject *target,UnityEngine_Vector3 offset,void *a3)
{
  uint uVar1;
  long lVar2;
  void *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *p;
  void *a2;
  void *a1;
  GameManager *pVVar3;
  Stage *pVVar4;
  long lVar5;
  undefined8 *puVar6;
  lVar2 = _MI_List_ITimeStoppable__Add__;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self_00 = *(void **)(pVVar4 + 0x198), self_00 != NULL)) {
    lVar5 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar5 != 0) {
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
        *puVar6 = self;
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if ((target != NULL) &&
         (p = GameObject__get_transform(target,NULL), self_01 != NULL
         )) {
        Transform__SetParent(self_01,p,NULL);
        ContagionVfx__SetOffset(self,offset,a2);
        ContagionVfx__Disable(self,a1);
        return;
      }
    }
  }
  throw_null();
}
