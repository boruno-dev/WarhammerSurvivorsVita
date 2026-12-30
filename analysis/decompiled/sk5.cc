//@@ 06e99a14 Wilson.Objects.GlobadierDamageZone$$Init
void GlobadierDamageZone__Init
               (GlobadierDamageZone *self,float warningDelay,float initialDelay,
               void *a3)
{
  int warningRadiusPx;
  uint uVar1;
  long lVar2;
  void *self_00;
  UnityEngine_Transform *pUVar3;
  Geom_Rectangle *self_01;
  QFSW_MOP2_ObjectPool *self_02;
  WarningZone *pWVar4;
  UnityEngine_Transform *parent;
  System_Action *pSVar5;
  TimerSystem_Timer *pVVar6;
  void *in_x7;
  GameManager *pVVar7;
  Stage *pVVar8;
  long lVar9;
  undefined8 *puVar10;
  WarningZone **ppWVar11;
  UnityEngine_ParticleSystem *pfx;
  float fVar12;
  float width;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  lVar2 = _MI_List_ITimeStoppable__Add__;
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (pVVar8 = pVVar7->_stage, pVVar8 != NULL)) &&
     (self_00 = *(void **)(pVVar8 + 0x198), self_00 != NULL)) {
    lVar9 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = self;
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      self->_hasExploded = false;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        UVar14 = Transform__get_position(pUVar3,NULL);
        fVar13 = self->hitAreaWidth;
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar3 != NULL) {
          UVar15 = Transform__get_position(pUVar3,NULL);
          width = self->hitAreaWidth;
          fVar12 = self->hitAreaHeight;
          self_01 = (Geom_Rectangle *)
                    object_new(UVar15.x,UVar15.y,UVar15.z,Rectangle_TypeInfo);
          Rectangle___ctor(self_01,UVar14.x - fVar13 * 0.5,UVar15.y - fVar12 * 0.5,width,fVar12,
                           NULL);
          self->_hitArea = self_01;
          self_02 = HeroVfxManager__GetPool(0x1451,NULL);
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar3 != NULL) {
            UVar14 = Transform__get_position(pUVar3,NULL);
            if (cRam000000000862ed0e == '\0') {
              cRam000000000862ed0e = '\x01';
            }
            if (self_02 != NULL) {
              pWVar4 = ObjectPool__GetObjectComponent_object_
                                 (self_02,UVar14,
                                  **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                  _MI_GetObjectComponent_WarningZone___);
              ppWVar11 = &self->_warningZoneInstance;
              *ppWVar11 = pWVar4;
              if (*ppWVar11 != NULL) {
                pUVar3 = Component__get_transform((UnityEngine_Component *)*ppWVar11,NULL);
                parent = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar3 != NULL) {
                  Transform__SetParent(pUVar3,parent,true,NULL);
                  fVar13 = self->hitAreaWidth;
                  if (cRam000000000862ed90 == '\0') {
                    cRam000000000862ed90 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  if (*ppWVar11 != NULL) {
                    fVar13 = fVar13 * 100.0;
                    warningRadiusPx = -0x80000000;
                    if ((float)(int)fVar13 != INFINITY) {
                      warningRadiusPx = (int)fVar13;
                    }
                    WarningZone__PlayCircleWarning
                              (*ppWVar11,warningRadiusPx,warningDelay,2,true,true,true,true,
                               initialDelay,in_x7);
                    pfx = self->_pfx;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__ForceClear(pfx,NULL);
                    pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar5,self,(int)_MI_Explode__,NULL);
                    fVar13 = (warningDelay - initialDelay) + initialDelay;
                    pVVar6 = TimerHelper__RegisterMillis
                                       (fVar13,pSVar5,NULL,false,false,
                                        NULL,0,NULL);
                    self->_warningTimer = pVVar6;
                    fVar12 = self->preImpactTime;
                    pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar5,self,(int)_MI_PreImpact__,NULL);
                    pVVar6 = TimerHelper__RegisterMillis
                                       (fVar13 - fVar12,pSVar5,NULL,false,false,
                                        NULL,0,NULL);
                    self->_preImpactTimer = pVVar6;
                    pVVar6 = self->_hitboxTimer;
                    if (pVVar6 != NULL) {
                      Timer__Cancel(pVVar6,NULL);
                    }
                    fVar13 = self->hitboxDelay;
                    pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar5,self,(int)_MI__Init_b__26_0__,NULL);
                    pVVar6 = TimerHelper__RegisterMillis
                                       (fVar13,pSVar5,NULL,true,false,
                                        NULL,0,NULL);
                    self->_hitboxTimer = pVVar6;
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
//@@ 06e99fb4 Wilson.Objects.GlobadierDamageZone$$OnUpdate
void GlobadierDamageZone__OnUpdate(GlobadierDamageZone *self,void *a1)
{
  Weapon *self_00;
  bool bVar1;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a4;
  void *a5;
  Geom_Rectangle *pVVar2;
  GameManager *pVVar3;
  ArcadeTransform *pAVar4;
  GenericStatusEffectEmitter *effectSource;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Color colour;
  Unity_Mathematics_float2 position;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined8 uStack_b0;
  StatusEffectData *pWStack_a8;
  StatusEffectData WStack_a0;
  WStack_a0.StatusEffectType = 0;
  WStack_a0.EffectDuration = 0.0;
  WStack_a0.StatModifications =
       NULL;
  WStack_a0.DotSourceWeapon = NULL;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  pVVar2 = self->_hitArea;
  if (pVVar2 != NULL) {
    fVar5 = pVVar2->_x;
    fVar6 = pVVar2->_y;
    fVar7 = pVVar2->_width;
    fVar8 = pVVar2->_height;
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    colour.b = 0.0;
    colour.a = 1.0;
    colour.r = 1.0;
    colour.g = 0.0;
    VSDebug__DrawDebugRect
              ((double)fVar5,(double)fVar6,(double)fVar7,(double)fVar8,colour,NULL);
  }
  if (self->_hasExploded != false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == NULL) {
LAB_06e9a2f0:
      throw_null();
    }
    if (pVVar3->IsTimeStopped == false) {
      if (pVVar3->_characters == NULL
         ) goto LAB_06e9a2f0;
      List_object___GetEnumerator(pVVar3->_characters,_MI_List_CharacterController__GetEnumerator__)
      ;
      WStack_a0.StatModifications =
           (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_d0._8_8_;
      WStack_a0.StatusEffectType = auStack_d0._0_4_;
      WStack_a0.EffectDuration = (float)auStack_d0._4_4_;
      WStack_a0.DotSourceWeapon = (Weapon *)auStack_d0._16_8_;
      pWStack_a8 = &WStack_a0;
      uStack_b0 = 0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&WStack_a0,_MI_Enumerator_CharacterController__MoveNext__),
            self_00 = WStack_a0.DotSourceWeapon, bVar1) {
        if (self->_objectsHit == NULL) {
          throw_null();
        }
        bVar1 = HashSet_object___Contains
                          (self->_objectsHit,WStack_a0.DotSourceWeapon,
                           _MI_HashSet_IDamageable__Contains__);
        if (!bVar1) {
          if ((CharacterController *)self_00 ==
              NULL) {
            throw_null();
          }
          pVVar2 = self->_hitArea;
          self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
          if (self_01 == NULL) {
LAB_06e9a2e0:
            throw_null();
          }
          UVar9 = Transform__get_position(self_01,NULL);
          position = float2__op_Implicit(UVar9._0_8_,NULL);
          if ((BaseBody *)self_00->_dataManager != NULL) {
            pAVar4 = ((BaseBody *)self_00->_dataManager)->_transform;
            if (pAVar4 == NULL) goto LAB_06e9a2e0;
            pAVar4->position = position;
          }
          if (pVVar2 == NULL) {
            throw_null();
          }
          bVar1 = Rectangle__UnitySpaceContains(pVVar2,position,NULL);
          if (bVar1) {
            if (self->_objectsHit == NULL) {
              throw_null();
            }
            HashSet_object___Add(self->_objectsHit,self_00,_MI_HashSet_IDamageable__Add__);
            a5 = NULL;
            CharacterController__GetDamaged
                      ((CharacterController *)self_00,
                       self->damage,1,1.0,0,true,2,NULL);
            a4 = extraout_x1;
            if (*(int *)&GlobadierDamageZone_TypeInfo->field_0xe4 == 0) {
              a4 = extraout_x1_00;
            }
            fVar5 = self->poisonDuration;
            fVar6 = self->poisonDamage;
            effectSource = GlobadierDamageZone_TypeInfo->statics->GlobadierPoisonEmitter;
            if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
              a4 = extraout_x1_01;
            }
            PoisonedStatusEffect__MakeData
                      ((StatusEffectData *)auStack_f0,fVar5,fVar6,0.0,
                       NULL,a4);
            auStack_d0._8_8_ = auStack_f0._8_8_;
            auStack_d0._0_8_ = auStack_f0._0_8_;
            auStack_d0._24_8_ = auStack_f0._24_8_;
            auStack_d0._16_8_ = auStack_f0._16_8_;
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_110._8_8_ = auStack_d0._8_8_;
            auStack_110._0_8_ = auStack_d0._0_8_;
            auStack_110._24_8_ = auStack_d0._24_8_;
            auStack_110._16_8_ = auStack_d0._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (self_00,effectSource,
                       (StatusEffectData *)auStack_110,NULL,
                       false,a5);
          }
        }
      }
      Enumerator_object___Dispose((int)&WStack_a0,_MI_Enumerator_CharacterController__Dispose__);
    }
  }
  return;
}
//@@ 06e9aac8 Wilson.Objects.GlobadierDamageZone$$ExplodeEarlyAtPosition
void GlobadierDamageZone__ExplodeEarlyAtPosition
               (GlobadierDamageZone *self,UnityEngine_Vector2 position,void *a2)
{
  UnityEngine_Transform *pUVar1;
  Geom_Rectangle *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  GameManager *pVVar2;
  undefined4 uVar3;
  float height;
  float width;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  if ((bRam0000000008647359 & 1) == 0) {
    bRam0000000008647359 = 1;
    a2 = extraout_x1;
  }
  if (self->_preImpactTimer != NULL) {
    Timer__Cancel(self->_preImpactTimer,NULL);
    a2 = extraout_x1_00;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->IsTimeStopped != false) {
      GlobadierDamageZone__ClearWarning(self,a2);
      return;
    }
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar5.z = 0.0;
      UVar5._0_8_ = position;
      uVar3 = 0;
      Transform__set_position(pUVar1,UVar5,NULL);
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar1 != NULL) {
        UVar5 = Transform__get_position(pUVar1,NULL);
        fVar4 = self->hitAreaWidth;
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 != NULL) {
          UVar6 = Transform__get_position(pUVar1,NULL);
          width = self->hitAreaWidth;
          height = self->hitAreaHeight;
          self_00 = (Geom_Rectangle *)
                    object_new(UVar6.x,UVar6.y,CONCAT44(uVar3,UVar6.z),Rectangle_TypeInfo);
          Rectangle___ctor(self_00,UVar5.x - fVar4 * 0.5,UVar6.y - height * 0.5,width,height,
                           NULL);
          self->_hitArea = self_00;
          GlobadierDamageZone__Explode(self,a1);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06e9ae40 Wilson.Objects.GlobadierDamageZone$$PreImpact
void GlobadierDamageZone__PreImpact(GlobadierDamageZone *self,void *a1)
{
  void *a2;
  void *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  undefined8 uStack_28;
  if ((bRam000000000864735a & 1) == 0) {
    bRam000000000864735a = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  fVar1 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar1 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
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
      SoundManager__PlaySound(0x18a7,self_00,200.0,10,0.0,NStack_38,pUStack_30,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06e9ac2c Wilson.Objects.GlobadierDamageZone$$Explode
void GlobadierDamageZone__Explode(GlobadierDamageZone *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  UnityEngine_ParticleSystem *pfx;
  float fVar2;
  UnityEngine_Vector3 value;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864735b & 1) == 0) {
    bRam000000000864735b = 1;
    a1 = extraout_x1;
  }
  self->_hasExploded = true;
  GlobadierDamageZone__ClearWarning(self,a1);
  pfx = self->_pfx;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__Start(pfx,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
    fVar2 = Random__get_value(NULL);
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 500.0;
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 != NULL) {
      value = Transform__get_position(self_01,NULL);
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0;
      pUStack_50 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x18a8,self_00,150.0,3,0.0,NStack_58,pUStack_50,NULL);
      fVar2 = self->lifetime;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI_TriggerDespawnTimer__,NULL);
      pVVar1 = TimerHelper__RegisterMillis
                         (fVar2,self_02,NULL,false,false,NULL,0,
                          NULL);
      self->_despawnFadeoutTimer = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 06e9af74 Wilson.Objects.GlobadierDamageZone$$TriggerDespawnTimer
void GlobadierDamageZone__TriggerDespawnTimer(GlobadierDamageZone *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float duration;
  if (self->_pfx != NULL) {
    ParticleSystem__Stop(self->_pfx,true,1,NULL);
    pVVar1 = self->_despawnTimer;
    if (pVVar1 != NULL) {
      Timer__Cancel(pVVar1,NULL);
    }
    if (self->_particlesManager !=
        NULL) {
      duration = ParticleEmitterManager__GetRemainingLifetime(self->_particlesManager,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_Despawn__,NULL);
      pVVar1 = TimerHelper__RegisterSecs
                         (duration,self_00,NULL,false,false,NULL,
                          0,NULL);
      self->_despawnTimer = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 06e9b068 Wilson.Objects.GlobadierDamageZone$$DespawnEarly
void GlobadierDamageZone__DespawnEarly(GlobadierDamageZone *self,void *a1)
{
  void *a1_00;
  GlobadierDamageZone__ClearWarning(self,a1);
  if (self->_pfx != NULL) {
    ParticleSystem__Stop(self->_pfx,true,1,NULL);
    GlobadierDamageZone__Despawn(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 06e9b264 Wilson.Objects.GlobadierDamageZone$$.ctor
void GlobadierDamageZone___ctor(GlobadierDamageZone *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864735f & 1) == 0) {
    bRam000000000864735f = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_IDamageable__TypeInfo;
  self->lifetime = 3000.0;
  self->fadeoutTime = 500.0;
  self->damage = 2.0;
  self->hitboxDelay = 250.0;
  self->hitAreaPFXScale = 1.1;
  self->poisonDuration = 1500.0;
  self->hitAreaWidth = 0.8;
  self->hitAreaHeight = 0.42;
  self->poisonDamage = 1.0;
  self->preImpactTime = 300.0;
  (self->_color).b = 0.0;
  (self->_color).a = 1.0;
  (self->_color).r = 1.0;
  (self->_color).g = 0.0;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_IDamageable___ctor__);
  self->_objectsHit = self_00;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06e9b318 Wilson.Objects.GlobadierDamageZone$$.cctor
void GlobadierDamageZone___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  Object___ctor(self,NULL);
  GlobadierDamageZone_TypeInfo->statics->GlobadierPoisonEmitter = self;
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
//@@ 073ca620 Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$.ctor
void EnemyAcolyteGlobadierGlobe___ctor
               (EnemyAcolyteGlobadierGlobe *self,void *a1)
{
  EnemyController_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e4ab & 1) == 0) {
    bRam000000000864e4ab = 1;
    a1 = extraout_x1;
  }
  pVVar1 = EnemyController_TypeInfo;
  self->initialDelay = 500.0;
  self->minTravelTime = 2.0;
  self->damageZonePoolCapacity = 0x1e;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073ca68c Wilson.Objects.Enemies.EnemyAcolyteGlobadierGlobe$$.cctor
void EnemyAcolyteGlobadierGlobe___cctor(void *a0)
{
  EnemyAcolyteGlobadierGlobe_TypeInfo->statics->gravity = 4.0;
  return;
}
//@@ 073ddfb0 Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$InitEnemy
void EnemyMyphiticBlightHaulerMissileFrag__InitEnemy
               (EnemyMyphiticBlightHaulerMissileFrag *self,int enemyType,
               void *a2)
{
  long lVar1;
  Body_c *pBVar2;
  GM_c *pVVar3;
  void *a2_00;
  bool bVar4;
  GameManager *pVVar5;
  Group *self_00;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar6;
  CharacterController *self_02;
  WarningZone *pWVar7;
  System_Action *self_03;
  TimerSystem_Timer *pVVar8;
  void *self_04;
  GM_static *pVVar9;
  ArcadeTransform *pAVar10;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteTrail *x;
  QFSW_MOP2_ObjectPool *pQVar11;
  BaseBody *pBVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  UnityEngine_Vector2 UVar19;
  UnityEngine_Quaternion value;
  Nullable_int NStack_78;
  UnityEngine_Transform *pUStack_70;
  undefined8 uStack_68;
  Skills_NurglesGiftSkill *pWStack_28;
  pWStack_28 = NULL;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  pVVar3 = GM_TypeInfo;
  self->isExploding = false;
  self->isTriggered = false;
  self->IsCullable = false;
  pVVar9 = pVVar3->statics;
  self->DealsContactDamage = false;
  pVVar5 = pVVar9->Core;
  if ((pVVar5 != NULL) &&
     (self_00 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar5,NULL),
     self_00 != NULL)) {
    Group__remove(self_00,(PhaserGameObject *)self,NULL);
    if ((self->_EnemyRenderer != NULL) &&
       (self_01 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_EnemyRenderer,NULL),
       self_01 != NULL)) {
      GameObject__SetActive(self_01,true,NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 != NULL) {
        UVar17 = Transform__get_position(pUVar6,NULL);
        UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
        if (self->body != NULL) {
          pAVar10 = self->body->_transform;
          if (pAVar10 == NULL) goto LAB_073de700;
          (pAVar10->position).x = UVar18.x;
          (pAVar10->position).y = UVar18.y;
        }
        if (pVVar5 != NULL) {
          self_02 = GameManager__GetClosestPlayer
                              (pVVar5,UVar18,1,3.4028235e+38,false,false,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
          if (!bVar4) {
            return;
          }
          pQVar11 = self->explosionPool;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Equality((UnityEngine_Object *)pQVar11,NULL,
                                      NULL);
          if (bVar4) {
            pQVar11 = HeroVfxManager__GetPool(self->explosionHeroVfxType,NULL);
            self->explosionPool = pQVar11;
          }
          if ((self_02 != NULL) &&
             (pUVar6 = Component__get_transform((UnityEngine_Component *)self_02,NULL),
             pUVar6 != NULL)) {
            UVar17 = Transform__get_position(pUVar6,NULL);
            UVar19 = Random__get_insideUnitCircle(NULL);
            fVar13 = Random__Range(1.0,self->targetRadius,NULL);
            fVar16 = UVar17.x + UVar19.x * fVar13;
            fVar13 = UVar17.y + UVar19.y * fVar13;
            (self->targetPosition).x = fVar16;
            (self->targetPosition).y = fVar13;
            pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar6 != NULL) {
              UVar17 = Transform__get_position(pUVar6,NULL);
              UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
              if (self->body != NULL) {
                pAVar10 = self->body->_transform;
                if (pAVar10 == NULL) goto LAB_073de700;
                pAVar10->position = UVar18;
              }
              UVar19 = float2__op_Implicit(UVar18,NULL);
              if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
              }
              fVar14 = GameManager__get_EnemySpeed(NULL);
              fVar15 = self->Speed;
              if (cRam000000000862ef6c == '\0') {
                cRam000000000862ef6c = '\x01';
              }
              fVar16 = fVar16 - UVar19.x;
              fVar13 = fVar13 - UVar19.y;
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar14 = SQRT(fVar16 * fVar16 + fVar13 * fVar13) / ((fVar14 * fVar15) / 100.0);
              if (fVar14 <= self->minTravelTime) {
                fVar14 = self->minTravelTime;
              }
              (self->velocity).y = fVar13 / fVar14 + fVar14 + fVar14;
              (self->velocity).x = fVar16 / fVar14;
              pQVar11 = HeroVfxManager__GetPool(0x1451,NULL);
              if (cRam000000000862ed0e == '\0') {
                cRam000000000862ed0e = '\x01';
              }
              if (pQVar11 != NULL) {
                UVar17.z = 0.0;
                UVar17.x = (self->targetPosition).x;
                UVar17.y = (self->targetPosition).y;
                pWVar7 = ObjectPool__GetObjectComponent_object_
                                   (pQVar11,UVar17,
                                    **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                    _MI_GetObjectComponent_WarningZone___);
                self->warningZone = pWVar7;
                if (self->warningZone != NULL) {
                  WarningZone__PlayCircleWarning
                            (self->warningZone,self->explosionRadiusPx << 1,
                             self->warningZoneDuration,2,true,true,true,true,
                             self->warningZoneInitialDelay,NULL);
                  if (self->lifetimeTimer != NULL) {
                    Timer__Cancel(self->lifetimeTimer,NULL);
                  }
                  self_03 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_03,self,(int)self->klass->mi_Die,NULL);
                  pVVar8 = TimerHelper__RegisterMillis
                                     (fVar14 * 1000.0,self_03,NULL,false,false,
                                      NULL,0,NULL);
                  self->lifetimeTimer = pVVar8;
                  bVar4 = EnemyController__TryGetSkill_object_
                                    ((EnemyController *)self,
                                     0x15,&pWStack_28,_MI_TryGetSkill_NurglesGiftSkill___);
                  if (bVar4) {
                    if (pWStack_28 == NULL)
                    goto LAB_073de700;
                    NurglesGiftSkill__Initialize
                              (pWStack_28,self->poisonDuration,self->poisonDamagePerSecond,
                               NULL);
                  }
                  self_04 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(self_04,NULL);
                  fVar13 = Random__get_value(NULL);
                  a2_00 = _MI_Nullable_float___ctor__;
                  if (self_04 != NULL) {
                    uStack_68 = 0;
                    *(float *)((long)self_04 + 0x20) = fVar13 * -100.0;
                    Nullable_float____ctor((Nullable_float)&uStack_68,1.0,a2_00);
                    *(undefined8 *)((long)self_04 + 0x14) = uStack_68;
                    pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pUVar6 != NULL) {
                      UVar17 = Transform__get_position(pUVar6,NULL);
                      NStack_78.hasValue = false;
                      NStack_78._1_3_ = 0;
                      NStack_78.value = 0;
                      pUStack_70 = NULL;
                      Nullable_Vector3____ctor
                                ((Nullable_int)&NStack_78,UVar17,_MI_Nullable_Vector3___ctor__);
                      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                      }
                      SoundManager__PlaySound
                                (0x152c,self_04,200.0,10,0.0,NStack_78,pUStack_70,NULL);
                      pBVar12 = self->body;
                      pAVar10 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
                      UpdateDesynced___ctor
                                ((Body_UpdateDesynced *)pAVar10,self,(int)_MI_SyncCollider__,
                                 NULL);
                      pBVar2 = Body_TypeInfo;
                      if (pBVar12 != NULL) {
                        if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar12->klass->field_0x130)
                           && (lVar1 = *(long *)&pBVar12->klass->field_0xc8 +
                                       (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                              *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
                          pBVar12[1]._transform = pAVar10;
                          if (*(Body_c **)(lVar1 + -8) != pBVar2) {
                            pBVar12 = NULL;
                          }
                          fVar16 = (float)func_0x07bc5d20((self->velocity).y,(self->velocity).x);
                          bVar4 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
                          pUVar6 = self->_cachedTransform;
                          fVar13 = fVar16 * 57.29578;
                          if (!bVar4) {
                            fVar13 = fVar16 * 57.29578 + 180.0;
                          }
                          if (cRam000000000862ed11 == '\0') {
                            cRam000000000862ed11 = '\x01';
                          }
                          value = Quaternion__AngleAxis
                                            (fVar13,*(UnityEngine_Vector3 *)
                                                     (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                                             NULL);
                          if (pUVar6 != NULL) {
                            Transform__set_rotation(pUVar6,value,NULL);
                            spriteRenderer = self->_EnemyRenderer;
                            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                            }
                            RenderingExtensions__SetDepth(spriteRenderer,1000,NULL);
                            RenderingExtensions__SetDepth
                                      (self->_AlertSpriteRenderer,999,NULL);
                            x = self->_SpriteTrail;
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            bVar4 = Object__op_Inequality
                                              ((UnityEngine_Object *)x,NULL,
                                               NULL);
                            if (bVar4) {
                              if (self->_SpriteTrail == NULL
                                 ) goto LAB_073de700;
                              SpriteTrail__Reset(self->_SpriteTrail,NULL);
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
      }
    }
  }
LAB_073de700:
  throw_null();
}
//@@ 073de704 Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$OnUpdate
void EnemyMyphiticBlightHaulerMissileFrag__OnUpdate
               (EnemyMyphiticBlightHaulerMissileFrag *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float in_s2;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion value;
  bVar1 = EnemyController__IsUnitDead
                    ((EnemyController *)self,NULL);
  if ((((bVar1) || (self->IsTimeStopped != false)) || (self->isExploding != false)) ||
     ((self->ConditionalCanMove == false ||
      (bVar1 = EnemyController__get_MovementDisabled
                         ((EnemyController *)self,NULL),
      bVar1)))) {
    return;
  }
  fVar5 = (self->velocity).y;
  fVar2 = PauseSystem__get_DeltaTime(NULL);
  UVar6.y = fVar5 + fVar2 * -4.0;
  UVar6.x = (self->velocity).x;
  (self->velocity).y = UVar6.y;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar6,NULL);
  UVar6 = EnemyController__get_Velocity
                    ((EnemyController *)self,NULL);
  UVar7 = EnemyController__get_Velocity
                    ((EnemyController *)self,NULL);
  fVar5 = (float)func_0x07bc5d20(UVar6.y,UVar7.x);
  uVar4 = 0x42652ee1;
  bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
  self_00 = self->_cachedTransform;
  fVar2 = fVar5 * 57.29578;
  if (!bVar1) {
    fVar2 = fVar5 * 57.29578 + 180.0;
  }
  uVar3 = func_0x06c4f930(0);
  axis.y = (float)uVar4;
  axis.x = (float)uVar3;
  axis.z = in_s2;
  value = Quaternion__AngleAxis(fVar2,axis,NULL);
  if (self_00 != NULL) {
    Transform__set_rotation(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 073dea38 Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$Die
void EnemyMyphiticBlightHaulerMissileFrag__Die
               (EnemyMyphiticBlightHaulerMissileFrag *self,void *a1)
{
  WarningZone **ppWVar1;
  bool bVar2;
  Explosion40K *pVVar3;
  UnityEngine_GameObject *self_00;
  void *self_01;
  System_Action *self_02;
  QFSW_MOP2_ObjectPool *self_03;
  WarningZone *x;
  UnityEngine_Vector3 position;
  EnemyController__Die((EnemyController *)self,NULL);
  self->isExploding = true;
  if (self->_cachedTransform != NULL) {
    self_03 = self->explosionPool;
    position = Transform__get_position(self->_cachedTransform,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_03 != NULL) {
      pVVar3 = ObjectPool__GetObjectComponent_object_
                         (self_03,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_Explosion40K___);
      self->explosion = pVVar3;
      if (self->explosion != NULL) {
        Explosion40K__Init(self->explosion,self->explosionDamage,(float)self->explosionRadiusPx,
                           0x152d,0,NULL);
        if ((self->_EnemyRenderer != NULL) &&
           (self_00 = Component__get_gameObject
                                ((UnityEngine_Component *)self->_EnemyRenderer,NULL),
           self_00 != NULL)) {
          GameObject__SetActive(self_00,false,NULL);
          pVVar3 = self->explosion;
          self_01 = (void *)object_new(_Action_CharacterController__TypeInfo);
          Action_object____ctor
                    (self_01,self,(int)_MI_Explosion_OnCharacterControllerGetDamage__,NULL);
          if (pVVar3 != NULL) {
            Explosion40K__add_OnCharacterControllerGetDamage(pVVar3,self_01,NULL);
            pVVar3 = self->explosion;
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
            if (pVVar3 != NULL) {
              Explosion40K__add_OnDespawn(pVVar3,self_02,NULL);
              x = self->warningZone;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar2 = Object__op_Inequality
                                ((UnityEngine_Object *)x,NULL,NULL);
              if (!bVar2) {
                return;
              }
              ppWVar1 = &self->warningZone;
              if (*ppWVar1 != NULL) {
                WarningZone__Cleanup(*ppWVar1,NULL);
                *ppWVar1 = NULL;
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
//@@ 073ded3c Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$OnDeathAnimationComplete
void EnemyMyphiticBlightHaulerMissileFrag__OnDeathAnimationComplete
               (EnemyMyphiticBlightHaulerMissileFrag *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  duration = self->explosionDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->lifetimeTimer = pVVar1;
  return;
}
//@@ 073dede8 Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$Explosion_OnCharacterControllerGetDamage
void EnemyMyphiticBlightHaulerMissileFrag__Explosion_OnCharacterControllerGetDamage
               (EnemyMyphiticBlightHaulerMissileFrag *self,
               CharacterController *characterController,void *a2
               )
{
  GenericStatusEffectEmitter *effectSource;
  float fVar1;
  float fVar2;
  float duration;
  float fVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (self->isTriggered == false) {
    duration = self->poisonDuration;
    fVar2 = self->poisonDamagePerSecond;
    fVar3 = self->AttackPowerModifier;
    fVar1 = duration * 0.001;
    if (*(int *)&EnemyMyphiticBlightHaulerMissileFrag_TypeInfo->field_0xe4 == 0) {
      duration = self->poisonDuration;
    }
    effectSource = EnemyMyphiticBlightHaulerMissileFrag_TypeInfo->statics->BlightHaulerEmitter;
    if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    PoisonedStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,duration,
               fVar3 * fVar2 * fVar1,-0.2,NULL,NULL
              );
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (characterController,effectSource,
               (StatusEffectData *)auStack_80,NULL,false,
               NULL);
    self->isTriggered = true;
  }
  return;
}
//@@ 073df014 Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$.ctor
void EnemyMyphiticBlightHaulerMissileFrag___ctor
               (EnemyMyphiticBlightHaulerMissileFrag *self,void *a1)
{
  int iVar1;
  EnemyController_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e55e & 1) == 0) {
    bRam000000000864e55e = 1;
    a1 = extraout_x1;
  }
  pVVar2 = EnemyController_TypeInfo;
  self->explosionHeroVfxType = 5000;
  self->explosionDamage = 2.0;
  self->explosionDuration = 500.0;
  self->explosionRadiusPx = 0x1e;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->minTravelTime = 2.0;
  self->targetRadius = 2.5;
  self->warningZoneDuration = 1250.0;
  self->warningZoneInitialDelay = 500.0;
  self->poisonDamagePerSecond = 2.0;
  self->poisonDuration = 2500.0;
  if (iVar1 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073df09c Wilson.Objects.Enemies.EnemyMyphiticBlightHaulerMissileFrag$$.cctor
void EnemyMyphiticBlightHaulerMissileFrag___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  EnemyMyphiticBlightHaulerMissileFrag_TypeInfo->statics->BlightHaulerEmitter = self;
  return;
}
//@@ 073e3bc4 Wilson.Objects.Enemies.EnemyPlagueMonk$$OnPlayerOverlap
void EnemyPlagueMonk__OnPlayerOverlap
               (EnemyPlagueMonk *self,
               CharacterController *player,void *a2)
{
  GenericStatusEffectEmitter *effectSource;
  float fVar1;
  float fVar2;
  float duration;
  float fVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  EnemyController__OnPlayerOverlap
            ((EnemyController *)self,player,NULL);
  fVar1 = Random__get_value(NULL);
  if (fVar1 < self->poisonChance) {
    duration = self->poisonDuration;
    fVar2 = self->poisonDamagePerSecond;
    fVar1 = duration * 0.001;
    fVar3 = self->AttackPowerModifier;
    if (*(int *)&EnemyPlagueMonk_TypeInfo->field_0xe4 == 0) {
      duration = self->poisonDuration;
    }
    effectSource = EnemyPlagueMonk_TypeInfo->statics->PlagueMonkEmitter;
    if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    PoisonedStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,duration,
               fVar3 * fVar2 * fVar1,-0.2,NULL,NULL
              );
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (player,effectSource,(StatusEffectData *)auStack_80,
               NULL,false,NULL);
  }
  return;
}
//@@ 073e3d1c Wilson.Objects.Enemies.EnemyPlagueMonk$$.ctor
void EnemyPlagueMonk___ctor(EnemyPlagueMonk *self,void *a1)
{
  int iVar1;
  EnemyController_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e58c & 1) == 0) {
    bRam000000000864e58c = 1;
    a1 = extraout_x1;
  }
  pVVar2 = EnemyController_TypeInfo;
  iVar1 = *(int *)&EnemyController_TypeInfo->field_0xe4;
  self->poisonChance = 0.66;
  self->poisonDamagePerSecond = 2.0;
  self->poisonDuration = 2500.0;
  if (iVar1 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073e3d8c Wilson.Objects.Enemies.EnemyPlagueMonk$$.cctor
void EnemyPlagueMonk___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  EnemyPlagueMonk_TypeInfo->statics->PlagueMonkEmitter = self;
  return;
}
