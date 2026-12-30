//@@ 0720d310 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$get_OffsetFromTarget

UnityEngine_Vector3
NagashAlakanashAbility__get_OffsetFromTarget
          (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  return self->_offsetFromTarget;
}


//@@ 0720d31c Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$get_HitDistanceThreshold

float NagashAlakanashAbility__get_HitDistanceThreshold
                (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  return self->_hitDistanceThreshold;
}


//@@ 0720d324 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$get_ProjectilePoolCapacity

int NagashAlakanashAbility__get_ProjectilePoolCapacity
              (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  return 3;
}


//@@ 0720d32c Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$Initialise

void NagashAlakanashAbility__Initialise
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyNagash_c *pWVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyNagash *pWVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  
  if ((bRam000000000864cae9 & 1) == 0) {
    init_metadata(&EnemyNagash_TypeInfo);
    bRam000000000864cae9 = 1;
    a1 = extraout_x1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,a1);
  pWVar2 = EnemyNagash_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)self->_enemyOwner;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    self->_nagash = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  }
  else {
    bVar1 = EnemyNagash_TypeInfo->field_0x130;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else {
      pWVar4 = pWVar3;
      if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
           (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNagash_TypeInfo) {
        pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
      }
    }
    self->_nagash = pWVar4;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
              (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
  }
  write_barrier(&self->_nagash,pWVar3);
  return;
}


//@@ 0720d3f0 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$FireAtAllCharacters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashAlakanashAbility__FireAtAllCharacters
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *self_01;
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar4;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  if ((bRam000000000864caea & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864caea = 1;
  }
  bVar1 = self->_cdWaitAbilityInProgress;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (bVar1 != false) {
LAB_0720d58c:
    return bVar1 == false;
  }
  self->_cdWaitAbilityInProgress = true;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar4->_mainCharacters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    uStack_58 = 0;
    puStack_50 = &uStack_48;
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar3
          ) {
      NagashAlakanashAbility__FireOnCharacter(self,pVStack_38,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,(void *)0x0);
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
    pVVar2 = SoundManager_TypeInfo;
    if (self_01 != (void *)0x0) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_58;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x18c2,self_01,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                 (void *)0x0);
      goto LAB_0720d58c;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720d608 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$FireOnCharacter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashAlakanashAbility__FireOnCharacter
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_Transform *self_00;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self_01;
  void *in_x4;
  ArcadeTransform *pAVar4;
  List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self_02;
  Array_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *pAVar5;
  Wilson_Objects_Pools_EnemyAbilityProjectilePool *self_03;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector2 v;
  
  if ((bRam000000000864caeb & 1) == 0) {
    init_metadata(&MI_List_NagashAlakanashProjectile__Add__);
    init_metadata(&NagashAlakanashProjectile_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&float2_TypeInfo);
    bRam000000000864caeb = 1;
  }
  if ((target != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    UVar6 = Transform__get_position(self_00,(void *)0x0);
    UVar7 = float2__op_Implicit(UVar6._0_8_,(void *)0x0);
    if ((target->body != (BaseBody *)0x0) &&
       (((pAVar4 = target->body->_transform, pAVar4 != (ArcadeTransform *)0x0 &&
         (*(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = UVar7, target->body != (BaseBody *)0x0)) &&
        (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0)))) {
      self_03 = self->_projectilePool;
      v = EnemyController__get_DefaultProjectileSpawnPosition
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self->_enemyOwner,
                     (void *)0x0);
      UVar7 = float2__op_Implicit(v,(void *)0x0);
      if (self_03 != (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) {
        self_01 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *)
                  EnemyAbilityProjectilePool__SpawnAt
                            (self_03,UVar7,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                             (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,0,
                             (VampireSurvivors_Objects_Characters_CharacterController *)0x0,in_x4);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar3 = Object__op_Implicit((UnityEngine_Object *)self_01,(void *)0x0);
        if ((bVar3) &&
           (self_01 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *)0x0
           )) {
          if (((byte)NagashAlakanashProjectile_TypeInfo->field_0x130 <=
               (byte)self_01->klass->field_0x130) &&
             (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)NagashAlakanashProjectile_TypeInfo->field_0x130 * 8 + -8) ==
              NagashAlakanashProjectile_TypeInfo)) {
            NagashAlakanashProjectile__StartBeam(self_01,target,(void *)0x0);
            lVar2 = _MI_List_NagashAlakanashProjectile__Add__;
            self_02 = self->_activeProjectiles;
            if (self_02 !=
                (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *)0x0)
            {
              pAVar5 = self_02->_items;
              self_02->_version = self_02->_version + 1;
              if (pAVar5 != (Array_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile
                             *)0x0) {
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar5->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar5->items[(int)uVar1] = self_01;
                  write_barrier(pAVar5->items + (int)uVar1,self_01);
                  return;
                }
                List_object___AddWithResize
                          (self_02,self_01,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                return;
              }
            }
            goto LAB_0720d7f0;
          }
        }
        return;
      }
    }
  }
LAB_0720d7f0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720d7f4 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$GetSourcePos

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
NagashAlakanashAbility__GetSourcePos
          (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  int index;
  VampireSurvivors_Graphics_SpriteAnimation *self_00;
  UnityEngine_Transform *pUVar1;
  List_UnityEngine_Vector2 *self_01;
  ArcadeTransform *pAVar2;
  Wilson_Objects_Enemies_EnemyNagash *self_02;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector2 UVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar9;
  
  if ((bRam000000000864caec & 1) == 0) {
    init_metadata(&MI_List_Vector2__get_Count__);
    init_metadata(&MI_List_Vector2__get_Item__);
    bRam000000000864caec = 1;
  }
  if ((self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
     (self_00 = self->_nagash->_SpriteAnimation,
     self_00 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
    index = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_00,(void *)0x0);
    self_01 = self->_perFramePositionOffsets;
    if (self_01 != (List_UnityEngine_Vector2 *)0x0) {
      if (index < self_01->_size) {
        UVar8 = List_Vector2___get_Item(self_01,index,_MI_List_Vector2__get_Item__);
        fVar5 = UVar8.y;
        fVar4 = UVar8.x;
      }
      else {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      self_02 = self->_nagash;
      if (self_02 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        if (self_02->body == (BaseBody *)0x0) {
          pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,(void *)0x0);
          if (pUVar1 != (UnityEngine_Transform *)0x0) {
            UVar7 = Transform__get_position(pUVar1,(void *)0x0);
            fVar6 = UVar7.x;
            pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,(void *)0x0);
            if (pUVar1 != (UnityEngine_Transform *)0x0) {
              UVar7 = Transform__get_position(pUVar1,(void *)0x0);
              fVar3 = UVar7.y;
              goto LAB_0720d90c;
            }
          }
        }
        else {
          pAVar2 = self_02->body->_transform;
          if (pAVar2 != (ArcadeTransform *)0x0) {
            fVar6 = *(float *)(pAVar2 + 0x48);
            fVar3 = *(float *)(pAVar2 + 0x4c);
LAB_0720d90c:
            v.y = fVar3;
            v.x = fVar6;
            UVar8 = VectorUtils__ToVector2(v,(void *)0x0);
            UVar9.x = fVar4 * 0.01 + UVar8.x;
            UVar9.y = fVar5 * 0.01 + UVar8.y;
            return UVar9;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720d948 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$ProjectileComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashAlakanashAbility__ProjectileComplete
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,
               Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *projectile,
               void *a2)

{
  bool bVar1;
  
  if ((bRam000000000864caed & 1) == 0) {
    init_metadata(&MI_List_NagashAlakanashProjectile__Remove__);
    init_metadata(&MI_List_NagashAlakanashProjectile__get_Count__);
    bRam000000000864caed = 1;
  }
  bVar1 = false;
  if (self->_activeProjectiles !=
      (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *)0x0) {
    bVar1 = List_object___Remove
                      (self->_activeProjectiles,projectile,
                       _MI_List_NagashAlakanashProjectile__Remove__);
    if (self->_activeProjectiles !=
        (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *)0x0) {
      if (self->_activeProjectiles->_size != 0) {
        return;
      }
      self->_cdWaitAbilityInProgress = false;
      bVar1 = false;
      if (self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        EnemyNagash__OnAbilityComplete
                  (self->_nagash,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(bVar1);
}


//@@ 0720d9e0 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$AbilityActiveOnUpdate

void NagashAlakanashAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,void *a1)

{
  return;
}


//@@ 0720d9e4 Wilson.Objects.EnemyWeapons.NagashAlakanashAbility$$ApplyChildProgressionStats

void NagashAlakanashAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 07339f30 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_InitialWarningDuration

float NagashHandOfDustAbility__get_InitialWarningDuration
                (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return self->_initialWarningDuration;
}


//@@ 07339f38 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_DismissHandsDuration

float NagashHandOfDustAbility__get_DismissHandsDuration
                (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return self->_dismissHandsDuration;
}


//@@ 07339f40 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_HandSpawnYOffset

float NagashHandOfDustAbility__get_HandSpawnYOffset
                (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return self->_handSpawnYOffsetFromCenter;
}


//@@ 07339f48 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_HandSpawnXOffset

float NagashHandOfDustAbility__get_HandSpawnXOffset
                (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return self->_handSpawnXOffsetFromCenter;
}


//@@ 07339f50 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_Nagash

Wilson_Objects_Enemies_EnemyNagash *
NagashHandOfDustAbility__get_Nagash
          (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return self->_nagash;
}


//@@ 07339f58 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$get_ProjectilePoolCapacity

int NagashHandOfDustAbility__get_ProjectilePoolCapacity
              (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return 4;
}


//@@ 07339f60 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$Initialise

void NagashHandOfDustAbility__Initialise
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyNagash_c *pWVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  Wilson_Objects_Enemies_EnemyNagash *pWVar5;
  
  if ((bRam000000000864df9e & 1) == 0) {
    init_metadata(&EnemyNagash_TypeInfo);
    init_metadata(&GM_TypeInfo);
    bRam000000000864df9e = 1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  self->_signalBus = pVVar3->_signalBus;
  write_barrier(&self->_signalBus);
  pWVar2 = EnemyNagash_TypeInfo;
  pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)self->_enemyOwner;
  if (pWVar4 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    self->_nagash = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  }
  else {
    bVar1 = EnemyNagash_TypeInfo->field_0x130;
    if ((byte)pWVar4->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else {
      pWVar5 = pWVar4;
      if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
           (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNagash_TypeInfo) {
        pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
      }
    }
    self->_nagash = pWVar5;
    if ((byte)pWVar4->klass->field_0x130 < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
              (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
  }
  write_barrier(&self->_nagash,pWVar4);
  return;
}


//@@ 0733a064 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$TriggerAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashHandOfDustAbility__TriggerAttack
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,bool forceFail,void *a2)

{
  byte bVar1;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile_c *pWVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self_00;
  UnityEngine_Transform *pUVar4;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *pWVar5;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar6;
  void *a1;
  ArcadeTransform *pAVar7;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *pWVar8;
  Wilson_Objects_Pools_EnemyAbilityProjectilePool *pWVar9;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar10;
  float duration;
  UnityEngine_Vector3 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 UVar13;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar14;
  UnityEngine_Vector2 v_00;
  undefined1 auVar15 [16];
  
  a1 = (void *)(ulong)forceFail;
  self_00 = self;
  if ((bRam000000000864df9f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_InitiateChoicePhase__);
    auVar15 = init_metadata(&NagashHandOfDustProjectile_TypeInfo);
    a1 = auVar15._8_8_;
    self_00 = auVar15._0_8_;
    bRam000000000864df9f = 1;
  }
  self->ForceAbilityActive = true;
  if ((self->_cdWaitAbilityInProgress != false) ||
     (bVar3 = NagashHandOfDustAbility__AnyProxyFollowersAlive(self_00,a1), !bVar3)) {
    return false;
  }
  self->_cdWaitAbilityInProgress = true;
  self->_forceFailNextChoice = forceFail;
  self->_choicePhaseActive = false;
  self->_currentHand =
       (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
  write_barrier(&self->_currentHand,0);
  self->_targetFollower = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  self->_currentChoiceProgress = 0.0;
  write_barrier(&self->_targetFollower,0);
  pWVar10 = self->_enemyOwner;
  if (pWVar10 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
    pWVar9 = self->_projectilePool;
    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar10,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UVar11 = Transform__get_position(pUVar4,(void *)0x0);
      UVar12 = float2__op_Implicit(UVar11._0_8_,(void *)0x0);
      if (pWVar10->body != (BaseBody *)0x0) {
        pAVar7 = pWVar10->body->_transform;
        if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0733a4a4;
        *(Unity_Mathematics_float2 *)(pAVar7 + 0x48) = UVar12;
      }
      UVar13 = VectorUtils__ToVector2(UVar12,(void *)0x0);
      if (cRam000000000862f645 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862f645 = '\x01';
      }
      v.x = UVar13.x + *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28) * 10.0;
      v.y = UVar13.y + *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c) * 10.0;
      UVar12 = float2__op_Implicit(v,(void *)0x0);
      if (cRam00000000086460f2 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam00000000086460f2 = '\x01';
      }
      UVar14 = float2__op_Implicit(*(UnityEngine_Vector2 *)
                                    (*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20),(void *)0x0);
      if (pWVar9 != (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) {
        pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)
                 EnemyAbilityProjectilePool__SpawnAt
                           (pWVar9,UVar12,UVar14,
                            (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,0,
                            (VampireSurvivors_Objects_Characters_CharacterController *)0x0,
                            (void *)0x0);
        pWVar2 = NagashHandOfDustProjectile_TypeInfo;
        if (pWVar5 == (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0
           ) {
          pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
          self->_topHand =
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
        }
        else {
          bVar1 = NagashHandOfDustProjectile_TypeInfo->field_0x130;
          if ((byte)pWVar5->klass->field_0x130 < bVar1) {
            pWVar8 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
          }
          else {
            pWVar8 = pWVar5;
            if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile_c **)
                 (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                NagashHandOfDustProjectile_TypeInfo) {
              pWVar8 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)
                       0x0;
            }
          }
          self->_topHand = pWVar8;
          if ((byte)pWVar5->klass->field_0x130 < bVar1) {
            pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
          }
          else if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile_c **)
                    (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
            pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
          }
        }
        write_barrier(&self->_topHand,pWVar5);
        pWVar10 = self->_enemyOwner;
        if (pWVar10 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
          pWVar9 = self->_projectilePool;
          pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar10,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UVar11 = Transform__get_position(pUVar4,(void *)0x0);
            UVar12 = float2__op_Implicit(UVar11._0_8_,(void *)0x0);
            if (pWVar10->body != (BaseBody *)0x0) {
              pAVar7 = pWVar10->body->_transform;
              if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0733a4a4;
              *(Unity_Mathematics_float2 *)(pAVar7 + 0x48) = UVar12;
            }
            UVar13 = VectorUtils__ToVector2(UVar12,(void *)0x0);
            if (cRam000000000862f645 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam000000000862f645 = '\x01';
            }
            v_00.x = UVar13.x + *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28) * 10.0;
            v_00.y = UVar13.y + *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c) * 10.0;
            UVar12 = float2__op_Implicit(v_00,(void *)0x0);
            if (cRam00000000086460f2 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam00000000086460f2 = '\x01';
            }
            UVar14 = float2__op_Implicit(*(UnityEngine_Vector2 *)
                                          (*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20),(void *)0x0);
            if (pWVar9 != (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) {
              pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)
                       EnemyAbilityProjectilePool__SpawnAt
                                 (pWVar9,UVar12,UVar14,
                                  (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,1,
                                  (VampireSurvivors_Objects_Characters_CharacterController *)0x0,
                                  (void *)0x0);
              pWVar2 = NagashHandOfDustProjectile_TypeInfo;
              if (pWVar5 == (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                             *)0x0) {
                pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)
                         0x0;
                self->_bottomHand =
                     (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
              }
              else {
                bVar1 = NagashHandOfDustProjectile_TypeInfo->field_0x130;
                if ((byte)pWVar5->klass->field_0x130 < bVar1) {
                  pWVar8 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                            *)0x0;
                }
                else {
                  pWVar8 = pWVar5;
                  if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile_c **
                       )(*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                      NagashHandOfDustProjectile_TypeInfo) {
                    pWVar8 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                              *)0x0;
                  }
                }
                self->_bottomHand = pWVar8;
                if ((byte)pWVar5->klass->field_0x130 < bVar1) {
                  pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                            *)0x0;
                }
                else if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile_c
                           **)(*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                         pWVar2) {
                  pWVar5 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                            *)0x0;
                }
              }
              write_barrier(&self->_bottomHand,pWVar5);
              duration = self->_initialWarningDuration;
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self,(int)_MI_InitiateChoicePhase__,(void *)0x0);
              pVVar6 = TimerHelper__RegisterMillis
                                 (duration,self_01,(void *)0x0,false,false,
                                  (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
              self->_initialWarningTimer = pVVar6;
              write_barrier(&self->_initialWarningTimer,pVVar6);
              return true;
            }
          }
        }
      }
    }
  }
LAB_0733a4a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733a4a8 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$AnyProxyFollowersAlive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashHandOfDustAbility__AnyProxyFollowersAlive
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam000000000864dfa0 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    auVar6 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864dfa0 = 1;
  }
  uVar4 = auVar6._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = pVVar5->_characters, uVar4 = 0,
     self_00 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar4,auVar6._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
    pVVar1 = pVStack_38;
    if (!bVar2) break;
    if (pVStack_38 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar3 = CharacterController__get_IsProxyFollower(pVStack_38,(void *)0x0);
  } while ((!bVar3) || (pVVar1->_isDead != false));
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}


//@@ 0733a614 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$InitiateChoicePhase

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__InitiateChoicePhase
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864dfa1 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&STR__Hand_of_Dust__Initiating_Choice_Phase_);
    bRam000000000864dfa1 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Initiating_Choice_Phase_,(void *)0x0);
  self->_choicePhaseActive = true;
  return;
}


//@@ 0733a68c Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__OnUpdate
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  long lVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  PhaserScene *pPVar4;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  System_Action *self_02;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile **ppWVar6;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self_03;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *y;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  
  if ((bRam000000000864dfa2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_MakeFinalChoice__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864dfa2 = 1;
  }
  EnemyBossAbility__OnUpdate((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  if ((self->_cdWaitAbilityInProgress == false) || (self->_choicePhaseActive == false)) {
    return;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_00 = GameManager__get_Player(pVVar3,(void *)0x0);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pPVar4 = GameManager__get_scene(pVVar3,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
        (pPVar4->_renderer != (PhaserScene_Renderer *)0x0)) &&
       (self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      fVar7 = *(float *)(pPVar4->_renderer + 0x38);
      self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
      if (self_01 != (UnityEngine_Transform *)0x0) {
        UVar9 = Transform__get_position(self_01,(void *)0x0);
        ppWVar6 = &self->_currentHand;
        y = *ppWVar6;
        lVar1 = 0xb8;
        if (fVar7 <= UVar9.y) {
          lVar1 = 0xb0;
        }
        self_03 = *(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile **)
                   ((long)&self->klass + lVar1);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(UVar9.x,UVar9.y,UVar9.z);
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_03,(UnityEngine_Object *)y,(void *)0x0);
        if (bVar2) {
          if (*ppWVar6 !=
              (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
            NagashHandOfDustProjectile__UnsetAsCurrentHandChoice(*ppWVar6,(void *)0x0);
          }
          if (self_03 ==
              (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0)
          goto LAB_0733a8dc;
          NagashHandOfDustProjectile__SetAsCurrentHandChoice(self_03,(void *)0x0);
        }
        self->_currentHand = self_03;
        write_barrier(ppWVar6,self_03);
        fVar8 = self->_currentChoiceProgress;
        fVar7 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
        fVar8 = fVar8 + fVar7;
        self->_currentChoiceProgress = fVar8;
        if (self->_timeToChooseMs <= fVar8) {
          self->_choicePhaseActive = false;
          if (self->_currentHand !=
              (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
            NagashHandOfDustProjectile__UpdateProgress(self->_currentHand,1.0,(void *)0x0);
            pVVar5 = self->_postChoiceDelayTimer;
            if (pVVar5 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
              Timer__Cancel(pVVar5,(void *)0x0);
            }
            fVar7 = self->_postChoiceDelay;
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)_MI_MakeFinalChoice__,(void *)0x0);
            pVVar5 = TimerHelper__RegisterMillis
                               (fVar7,self_02,(void *)0x0,false,false,
                                (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
            self->_postChoiceDelayTimer = pVVar5;
            write_barrier(&self->_postChoiceDelayTimer);
            return;
          }
        }
        else if (*ppWVar6 !=
                 (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
          NagashHandOfDustProjectile__UpdateProgress
                    (*ppWVar6,fVar8 / self->_timeToChooseMs,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0733a8dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733a8e0 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$MakeFinalChoice

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__MakeFinalChoice
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  bool bVar1;
  void *arg0;
  System_String *message;
  void *a1_00;
  float fVar2;
  undefined1 auStack_24 [4];
  
  if ((bRam000000000864dfa3 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&STR__Hand_of_Dust__Making_final_choice__Is_c);
    bRam000000000864dfa3 = 1;
  }
  bVar1 = false;
  self->_choicePhaseActive = false;
  if (self->_forceFailNextChoice == false) {
    fVar2 = Random__get_value((void *)0x0);
    bVar1 = fVar2 <= self->_chanceForCorrectChoice;
  }
  auStack_24[0] = bVar1;
  arg0 = (void *)func_0x0368822c(uRam0000000008653250,auStack_24);
  message = String__Format(_STR__Hand_of_Dust__Making_final_choice__Is_c,arg0,(void *)0x0);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo);
  }
  Debug__Log(message,(void *)0x0);
  if (bVar1) {
    NagashHandOfDustAbility__ResolveCorrectChoice(self,a1_00);
  }
  else {
    NagashHandOfDustAbility__ResolveWrongChoice(self,a1_00);
  }
  return;
}


//@@ 0733a9c4 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$ResolveCorrectChoice

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__ResolveCorrectChoice
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *self_01;
  void *extraout_x1;
  float duration;
  undefined8 uStack_38;
  
  if ((bRam000000000864dfa4 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_DismissHands__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__Hand_of_Dust__Resolving_CORRECT_choice_);
    bRam000000000864dfa4 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Resolving_CORRECT_choice_,(void *)0x0);
  if (self->_currentHand !=
      (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
    NagashHandOfDustProjectile__RevealCorrectChoice(self->_currentHand,(void *)0x0);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 != (void *)0x0) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x18c3,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                 (void *)0x0);
      pVVar2 = self->_postChoiceDelayTimer;
      if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar2,(void *)0x0);
      }
      duration = self->_postRevealDelay;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_DismissHands__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (duration,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                          0,(void *)0x0);
      self->_postChoiceDelayTimer = pVVar2;
      write_barrier(&self->_postChoiceDelayTimer,pVVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733ab98 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$ResolveWrongChoice

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__ResolveWrongChoice
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *self_01;
  void *extraout_x1;
  float duration;
  undefined8 uStack_38;
  
  if ((bRam000000000864dfa5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_KillFollowerSequence__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__Hand_of_Dust__Resolving_WRONG_choice_);
    bRam000000000864dfa5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Resolving_WRONG_choice_,(void *)0x0);
  if (self->_currentHand !=
      (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
    NagashHandOfDustProjectile__RevealWrongChoice(self->_currentHand,(void *)0x0);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 != (void *)0x0) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x18c4,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                 (void *)0x0);
      pVVar2 = self->_postChoiceDelayTimer;
      if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar2,(void *)0x0);
      }
      duration = self->_postRevealDelay;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_KillFollowerSequence__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (duration,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                          0,(void *)0x0);
      self->_postChoiceDelayTimer = pVVar2;
      write_barrier(&self->_postChoiceDelayTimer,pVVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733ad6c Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$KillFollowerSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__KillFollowerSequence
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int index;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *pvVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 *puVar6;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar7;
  VampireSurvivors_Graphics_SpriteAnimation *self_01;
  UnityEngine_Transform *pUVar8;
  VampireSurvivors_Objects_CharacterWeaponsManager *self_02;
  System_String *message;
  UnityEngine_Transform *self_03;
  DG_Tweening_TweenCallback *self_04;
  DG_Tweening_Tween *pDVar9;
  System_Action *self_05;
  void *extraout_x1;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar10;
  long lVar11;
  VampireSurvivors_Data_Characters_CharacterData *pVVar12;
  VampireSurvivors_Objects_Characters_CharacterController **ppVVar13;
  UnityEngine_Transform *pUVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  Nullable_float NStack_a8;
  Nullable_float *pNStack_a0;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_98;
  Nullable_float NStack_90;
  Nullable_float *pNStack_88;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_80;
  
  if ((bRam000000000864dfa6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_CharacterController__Contains__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController___ctor__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_CharacterController__get_Item__);
    init_metadata(&List_CharacterController__TypeInfo);
    init_metadata(&MI_KillFollowerSequenceP2__);
    init_metadata(&MI__KillFollowerSequence_b__43_0__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&STR__Hand_of_Dust__Unable_to_find_Proxy_Foll);
    init_metadata(&STR__Hand_of_Dust__Beginning_Kill_sequence_);
    init_metadata(&STR__Hand_of_Dust__Kill_Sequence___Follower_);
    bRam000000000864dfa6 = 1;
    a1 = extraout_x1;
  }
  pNStack_88 = (Nullable_float *)0x0;
  NStack_90.hasValue = false;
  NStack_90._1_3_ = 0;
  NStack_90.value = 0.0;
  pVStack_80 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Beginning_Kill_sequence_,(void *)0x0);
  pVVar4 = self->_postChoiceDelayTimer;
  if (pVVar4 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(pVVar4,(void *)0x0);
  }
  pvVar5 = (void *)object_new(_List_CharacterController__TypeInfo);
  List_object____ctor(pvVar5,_MI_List_CharacterController___ctor__);
  pVVar10 = GM_TypeInfo->statics->Core;
  if ((pVVar10 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar10->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_80 = pVStack_98;
    pNStack_88 = pNStack_a0;
    NStack_90 = NStack_a8;
    NStack_a8.hasValue = false;
    NStack_a8._1_3_ = 0;
    NStack_a8.value = 0.0;
    pNStack_a0 = &NStack_90;
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&NStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          pVVar7 = pVStack_80, bVar3) {
      if (pVStack_80 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      bVar3 = CharacterController__get_IsProxyFollower(pVStack_80,(void *)0x0);
      if (bVar3) {
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar3 = List_object___Contains(pvVar5,pVVar7,_MI_List_CharacterController__Contains__);
        if ((!bVar3) &&
           (bVar3 = CharacterController__IsUnitDead(pVVar7,(void *)0x0),
           lVar2 = _MI_List_CharacterController__Add__, !bVar3)) {
          lVar11 = *(long *)((long)pvVar5 + 0x10);
          *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          uVar1 = *(uint *)((long)pvVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = pVVar7;
            write_barrier(puVar6,pVVar7);
          }
          else {
            List_object___AddWithResize
                      (pvVar5,pVVar7,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    Enumerator_object___Dispose((int)&NStack_90,_MI_Enumerator_CharacterController__Dispose__);
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((long)pvVar5 + 0x18) == 0) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Debug__LogError(_STR__Hand_of_Dust__Unable_to_find_Proxy_Foll,(void *)0x0);
        NagashHandOfDustAbility__DismissHands(self,a1_00);
        return;
      }
      index = Random__Range(0,*(int *)((long)pvVar5 + 0x18),(void *)0x0);
      pVVar7 = List_object___get_Item(pvVar5,index,_MI_List_CharacterController__get_Item__);
      ppVVar13 = &self->_targetFollower;
      *ppVVar13 = pVVar7;
      write_barrier(ppVVar13,pVVar7);
      if ((*ppVVar13 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
         (self_01 = (*ppVVar13)->_spriteAnimation,
         self_01 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
        BaseSpriteAnimation__Pause
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_01,(void *)0x0);
        pVVar7 = *ppVVar13;
        NStack_a8.hasValue = false;
        NStack_a8._1_3_ = 0;
        NStack_a8.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_a8,0.0,_MI_Nullable_float___ctor__);
        if (pVVar7 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
          ArcadeSprite__setVelocity((ArcadeSprite *)pVVar7,0.0,NStack_a8,(void *)0x0);
          pVVar7 = *ppVVar13;
          if ((pVVar7 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
             (pVVar7->body != (BaseBody *)0x0)) {
            pVVar7->body->_enable = false;
            pVVar7->ForceCinematicMovementDisabled = true;
            if (self->_currentHand !=
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
              pUVar14 = pVVar7->_cachedTransform;
              pUVar8 = Component__get_transform
                                 ((UnityEngine_Component *)self->_currentHand,(void *)0x0);
              if (pUVar14 != (UnityEngine_Transform *)0x0) {
                Transform__SetParent(pUVar14,pUVar8,(void *)0x0);
                if ((*ppVVar13 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
                   (self_02 = (*ppVVar13)->_weaponsManager,
                   self_02 != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0)) {
                  CharacterWeaponsManager__SetWeaponsActive(self_02,false,(void *)0x0);
                  if (*ppVVar13 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    CharacterController__SetForcedSortingOrder
                              (*ppVVar13,true,0x7cb,false,(void *)0x0);
                    if ((*ppVVar13 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0
                        ) && (pVVar12 = (*ppVVar13)->_currentCharacterData,
                             pVVar12 != (VampireSurvivors_Data_Characters_CharacterData *)0x0)) {
                      message = String__Concat(_STR__Hand_of_Dust__Kill_Sequence___Follower_,
                                               pVVar12->charName,(void *)0x0);
                      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                        rt_class_init(Debug_TypeInfo);
                      }
                      Debug__Log(message,(void *)0x0);
                      if (*ppVVar13 !=
                          (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                        pUVar8 = Component__get_transform
                                           ((UnityEngine_Component *)*ppVVar13,(void *)0x0);
                        if (self->_currentHand !=
                            (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                             *)0x0) {
                          pUVar14 = Component__get_transform
                                              ((UnityEngine_Component *)self->_currentHand,
                                               (void *)0x0);
                          if (((self->_currentHand !=
                                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile
                                 *)0x0) &&
                              (self_03 = NagashHandOfDustProjectile__get_FollowerTargetLocation
                                                   (self->_currentHand,(void *)0x0),
                              self_03 != (UnityEngine_Transform *)0x0)) &&
                             (UVar17 = Transform__get_position(self_03,(void *)0x0),
                             pUVar14 != (UnityEngine_Transform *)0x0)) {
                            UVar17 = Transform__InverseTransformPoint(pUVar14,UVar17,(void *)0x0);
                            pvVar5 = ShortcutExtensions__DOLocalMove
                                               (pUVar8,UVar17,
                                                self->_followerMoveTweenDuration * 0.001,false,
                                                (void *)0x0);
                            self_04 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_04,self,(int)_MI__KillFollowerSequence_b__43_0__,
                                       (void *)0x0);
                            pDVar9 = TweenSettingsExtensions__OnComplete_object_
                                               (pvVar5,self_04,
                                                _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                               );
                            pDVar9 = TweenExtensions__SetGameId(pDVar9,(void *)0x0);
                            self->_followerTween = pDVar9;
                            write_barrier();
                            fVar15 = self->_followerMoveTweenDuration;
                            fVar16 = self->_postMoveFollowerDelay;
                            self_05 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(self_05,self,(int)_MI_KillFollowerSequenceP2__,(void *)0x0
                                         );
                            pVVar4 = TimerHelper__RegisterMillis
                                               (fVar15 + fVar16,self_05,(void *)0x0,false,false,
                                                (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                            self->_postChoiceDelayTimer = pVVar4;
                            write_barrier(&self->_postChoiceDelayTimer,pVVar4);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733b48c Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$KillFollowerSequenceP2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__KillFollowerSequenceP2
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  System_Collections_Generic_List_T_ *self_00;
  List_VampireSurvivors_Objects_Equipment *self_01;
  VampireSurvivors_Framework_LevelUpFactory *self_02;
  System_Action *self_03;
  void *extraout_x1;
  VampireSurvivors_Objects_Algorithm_CharacterADControl *pVVar5;
  VampireSurvivors_Objects_CharacterWeaponsManager *pVVar6;
  void *pvVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar9;
  Zenject_SignalBus *pZVar10;
  float duration;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  if ((bRam000000000864dfa7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Enumerator_Equipment__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__MoveNext__);
    init_metadata(&MI_Enumerator_Equipment__MoveNext__);
    init_metadata(&MI_Enumerator_Equipment__get_Current__);
    init_metadata(&MI_Enumerator_WeaponType__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_WeaponType__Add__);
    init_metadata(&MI_List_WeaponType__GetEnumerator__);
    init_metadata(&MI_List_Equipment__GetEnumerator__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&MI_DismissHands__);
    init_metadata(&MI_Fire_GameplaySignals_RemoveWeaponFromCharacterSignal___);
    init_metadata(&STR__Hand_of_Dust__Kill_Sequence_P2_);
    bRam000000000864dfa7 = 1;
    a1 = extraout_x1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  pVStack_c0 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pvStack_b8 = (void *)0x0;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Kill_Sequence_P2_,(void *)0x0);
  pVVar4 = self->_postChoiceDelayTimer;
  if (pVVar4 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(pVVar4,(void *)0x0);
  }
  if (self->_targetFollower != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    CharacterController__SetForcedSortingOrder(self->_targetFollower,false,0,false,(void *)0x0);
    if (self->_currentHand !=
        (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
      NagashHandOfDustProjectile__SlamShut(self->_currentHand,(void *)0x0);
      if ((self->_targetFollower != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
         && (pVVar5 = self->_targetFollower->_deficiencyControl,
            pVVar5 != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)) {
        pVVar9 = pVVar5->_followedCharacter;
        self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
        List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
        if ((self->_targetFollower != (VampireSurvivors_Objects_Characters_CharacterController *)0x0
            ) && ((pVVar6 = self->_targetFollower->_weaponsManager,
                  pVVar6 != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0 &&
                  (self_01 = pVVar6->ActiveEquipment,
                  self_01 != (List_VampireSurvivors_Objects_Equipment *)0x0)))) {
          List_object___GetEnumerator(self_01,_MI_List_Equipment__GetEnumerator__);
          lStack_80 = lStack_c8;
          uStack_88 = uStack_d0;
          uStack_90 = uStack_d8;
          while( true ) {
            bVar3 = Enumerator_object___MoveNext
                              ((int)&uStack_90,_MI_Enumerator_Equipment__MoveNext__);
            lVar2 = _MI_List_WeaponType__Add__;
            if (!bVar3) break;
            if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (self_00 == (System_Collections_Generic_List_T_ *)0x0) {
LAB_0733b8dc:
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pvVar7 = self_00[2]._syncRoot;
            item = *(int *)(lStack_80 + 0x48);
            *(int *)((long)&self_00[3]._syncRoot + 4) =
                 *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
            if (pvVar7 == (void *)0x0) goto LAB_0733b8dc;
            uVar1 = *(uint *)&self_00[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
              *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = item;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
          }
          Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_Equipment__Dispose__);
          if ((self->_targetFollower !=
               (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
             (self->_targetFollower->DisableFollowerWhenNaked = false,
             self_00 != (System_Collections_Generic_List_T_ *)0x0)) {
            List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
            lStack_a0 = lStack_c8;
            uStack_b0 = 0;
            puStack_a8 = &uStack_90;
            while (bVar3 = Enumerator_Int32Enum___MoveNext
                                     ((int)&uStack_b0,_MI_Enumerator_WeaponType__MoveNext__), bVar3)
            {
              pVStack_c0 = self->_targetFollower;
              uVar1 = (uint)lStack_a0;
              pZVar10 = self->_signalBus;
              pvStack_b8 = (void *)0x0;
              write_barrier(&pVStack_c0);
              pvStack_b8._0_5_ = (uint5)uVar1;
              if (pZVar10 == (Zenject_SignalBus *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              SignalBus__Fire_GameplaySignals_RemoveWeaponFromCharacterSignal_
                        (pZVar10,(int)pVStack_c0,pvStack_b8);
              pZVar10 = self->_signalBus;
              pvStack_b8 = (void *)0x0;
              pVStack_c0 = pVVar9;
              write_barrier(&pVStack_c0,pVVar9);
              pvStack_b8._0_5_ = (uint5)uVar1;
              if (pZVar10 == (Zenject_SignalBus *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              SignalBus__Fire_GameplaySignals_RemoveWeaponFromCharacterSignal_
                        (pZVar10,(int)pVStack_c0,pvStack_b8);
              pVVar8 = GM_TypeInfo->statics->Core;
              if (pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              self_02 = pVVar8->_levelUpFactory;
              if (self_02 == (VampireSurvivors_Framework_LevelUpFactory *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              LevelUpFactory__ForceExclude(self_02,uVar1,(void *)0x0);
            }
            Enumerator_Int32Enum___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponType__Dispose__);
            if (self->_targetFollower !=
                (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              ArcadeSprite__setVelocity
                        ((ArcadeSprite *)self->_targetFollower,0.0,(Nullable_float)0x0,(void *)0x0);
              if (self->_targetFollower !=
                  (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                CharacterController__Kill(self->_targetFollower,(void *)0x0);
                duration = self->_postKillDelay;
                self_03 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_03,self,(int)_MI_DismissHands__,(void *)0x0);
                pVVar4 = TimerHelper__RegisterMillis
                                   (duration,self_03,(void *)0x0,false,false,
                                    (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                self->_postChoiceDelayTimer = pVVar4;
                write_barrier(&self->_postChoiceDelayTimer,pVVar4);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733b3ac Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$DismissHands

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustAbility__DismissHands
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  void *extraout_x1;
  float fVar1;
  
  if ((bRam000000000864dfa8 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&STR__Hand_of_Dust__Dismiss_Hands_);
    bRam000000000864dfa8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Hand_of_Dust__Dismiss_Hands_,(void *)0x0);
  if (self->_topHand !=
      (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
    NagashHandOfDustProjectile__Dismiss(self->_topHand,(void *)0x0);
    if (self->_bottomHand !=
        (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0) {
      NagashHandOfDustProjectile__Dismiss(self->_bottomHand,(void *)0x0);
      self->_cdWaitAbilityInProgress = false;
      self->_currentHand =
           (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *)0x0;
      write_barrier(&self->_currentHand,0);
      self->_choicePhaseActive = false;
      self->_currentChoiceProgress = 0.0;
      self->_targetFollower = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
      write_barrier(&self->_targetFollower,0);
      fVar1 = EnemyBossAbility__get_abilityVariableCooldown
                        ((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
      self->AbilityCooldownRemaining = fVar1;
      if (self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        EnemyNagash__OnAbilityComplete
                  (self->_nagash,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733b9b8 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnBulletOverlapsWall

bool NagashHandOfDustAbility__OnBulletOverlapsWall
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,CallbackContext *context,
               void *bullet,void *tile,void *a4)

{
  return false;
}


//@@ 0733b9c0 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnEnemyBulletOverlapsEnemy

bool NagashHandOfDustAbility__OnEnemyBulletOverlapsEnemy
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)

{
  return false;
}


//@@ 0733b9c8 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnPlayerProjectileOverlapsEnemyBullet

bool NagashHandOfDustAbility__OnPlayerProjectileOverlapsEnemyBullet
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)

{
  return false;
}


//@@ 0733b9d0 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$Cleanup

void NagashHandOfDustAbility__Cleanup
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  DG_Tweening_Tween *t;
  
  if (self->_initialWarningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_initialWarningTimer,(void *)0x0);
  }
  if (self->_postChoiceDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_postChoiceDelayTimer,(void *)0x0);
  }
  t = self->_followerTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  self->_targetFollower = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  write_barrier(&self->_targetFollower,0);
  return;
}


//@@ 0733ba28 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnDisable

void NagashHandOfDustAbility__OnDisable
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  NagashHandOfDustAbility__Cleanup(self,a1);
  GameMonoBehaviour__OnDisable((GameMonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 0733ba60 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$AbilityActiveOnUpdate

void NagashHandOfDustAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  return;
}


//@@ 0733ba64 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$ApplyChildProgressionStats

void NagashHandOfDustAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0733ba98 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$<KillFollowerSequence>b__43_0

void NagashHandOfDustAbility___KillFollowerSequence_b__43_0
               (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Graphics_SpriteTrail *self_00;
  void *extraout_x1;
  VampireSurvivors_Objects_Characters_CharacterController *x;
  
  if ((bRam000000000864dfa9 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864dfa9 = 1;
    a1 = extraout_x1;
  }
  x = self->_targetFollower;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((self->_targetFollower != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
       (self_00 = self->_targetFollower->_spriteTrail,
       self_00 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self_00,false,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 0733bb28 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_TomeAmount

int NagashLiberMortisAbility__get_TomeAmount
              (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_tomeAmount;
}


//@@ 0733bb30 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_OrbitWidth

float NagashLiberMortisAbility__get_OrbitWidth
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_orbitWidth;
}


//@@ 0733bb38 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_OrbitHeight

float NagashLiberMortisAbility__get_OrbitHeight
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_orbitHeight;
}


//@@ 0733bb40 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_OrbitXTimeMs

float NagashLiberMortisAbility__get_OrbitXTimeMs
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_orbitXTimeMs;
}


//@@ 0733bb48 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_OrbitYTimeMs

float NagashLiberMortisAbility__get_OrbitYTimeMs
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_orbitYTimeMs;
}


//@@ 0733bb50 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_XOrbitEase

int NagashLiberMortisAbility__get_XOrbitEase
              (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_xOrbitEase;
}


//@@ 0733bb58 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_YOrbitEase

int NagashLiberMortisAbility__get_YOrbitEase
              (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_yOrbitEase;
}


//@@ 0733bb60 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_ScaleMin

float NagashLiberMortisAbility__get_ScaleMin
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_scaleMin;
}


//@@ 0733bb68 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_ScaleMax

float NagashLiberMortisAbility__get_ScaleMax
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_scaleMax;
}


//@@ 0733bb70 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_FadeInDurationMs

float NagashLiberMortisAbility__get_FadeInDurationMs
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_fadeInDurationMs;
}


//@@ 0733bb78 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_FadeOutDurationMs

float NagashLiberMortisAbility__get_FadeOutDurationMs
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_fadeOutDurationMs;
}


//@@ 0733bb80 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_ScaleEase

int NagashLiberMortisAbility__get_ScaleEase
              (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_scaleEase;
}


//@@ 0733bb88 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_HitKnockbackDuration

float NagashLiberMortisAbility__get_HitKnockbackDuration
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_hitKnockbackDuration;
}


//@@ 0733bb90 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_HitKnockbackSpeed

float NagashLiberMortisAbility__get_HitKnockbackSpeed
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_hitKnockbackSpeed;
}


//@@ 0733bb98 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_HitSlowAmount

float NagashLiberMortisAbility__get_HitSlowAmount
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_hitSlowAmount;
}


//@@ 0733bba0 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_HitSlowDurationMs

float NagashLiberMortisAbility__get_HitSlowDurationMs
                (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_hitSlowDurationMs;
}


//@@ 0733bba8 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$get_Nagash

Wilson_Objects_Enemies_EnemyNagash *
NagashLiberMortisAbility__get_Nagash
          (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return self->_nagash;
}


//@@ 0733bbb0 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashLiberMortisAbility__Initialise
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  byte bVar1;
  undefined8 uVar2;
  Wilson_Objects_Enemies_EnemyNagash_c *pWVar3;
  Array_Wilson_Objects_Enemies_EnemyLiberMortis *pAVar4;
  Wilson_Objects_Enemies_EnemyNagash *pWVar5;
  Wilson_Objects_Enemies_EnemyNagash *pWVar6;
  
  if ((bRam000000000864dfaa & 1) == 0) {
    init_metadata(&EnemyLiberMortis___TypeInfo);
    init_metadata(&EnemyNagash_TypeInfo);
    bRam000000000864dfaa = 1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  uVar2 = _EnemyLiberMortis___TypeInfo;
  self->_angleUnit = 0.008726646;
  pAVar4 = (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)func_0x03688194(uVar2,self->_tomeAmount)
  ;
  self->_activeTomes = pAVar4;
  write_barrier(&self->_activeTomes,pAVar4);
  pWVar3 = EnemyNagash_TypeInfo;
  pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)self->_enemyOwner;
  if (pWVar5 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    self->_nagash = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  }
  else {
    bVar1 = EnemyNagash_TypeInfo->field_0x130;
    if ((byte)pWVar5->klass->field_0x130 < bVar1) {
      pWVar6 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else {
      pWVar6 = pWVar5;
      if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
           (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNagash_TypeInfo) {
        pWVar6 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
      }
    }
    self->_nagash = pWVar6;
    if ((byte)pWVar5->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
              (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      pWVar5 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
  }
  write_barrier(&self->_nagash,pWVar5);
  return;
}


//@@ 0733bde4 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$TriggerAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashLiberMortisAbility__TriggerAttack
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  void *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  System_Action *self_01;
  void *extraout_x1;
  undefined *a2;
  int i;
  float duration;
  undefined8 uStack_38;
  
  if ((bRam000000000864dfab & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnAbilityExpire__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864dfab = 1;
    a1 = extraout_x1;
  }
  bVar1 = self->_cdWaitAbilityInProgress;
  if (bVar1 == false) {
    self->_cdWaitAbilityInProgress = true;
    self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    pVVar2 = SoundManager_TypeInfo;
    if (self_00 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
      rt_class_init();
    }
    a2 = &UNK_0000000a;
    SoundManager__PlaySound
              (0x18bf,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    if (0 < self->_tomeAmount) {
      i = 0;
      do {
        NagashLiberMortisAbility__AddActiveTome(self,i,a2);
        i = i + 1;
      } while (i < self->_tomeAmount);
    }
    pVVar3 = self->_abilityExpireTimer;
    if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar3,(void *)0x0);
    }
    duration = self->_attackDuration;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_OnAbilityExpire__,(void *)0x0);
    pVVar3 = TimerHelper__RegisterMillis
                       (duration,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_abilityExpireTimer = pVVar3;
    write_barrier(&self->_abilityExpireTimer,pVVar3);
  }
  return bVar1 == false;
}


//@@ 0733c0a0 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$OnAbilityExpire

void NagashLiberMortisAbility__OnAbilityExpire
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  NagashLiberMortisAbility__KillAllActiveBooks(self,a1);
  self->_cdWaitAbilityInProgress = false;
  if (self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__OnAbilityComplete
              (self->_nagash,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733bce4 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$KillAllActiveBooks

void NagashLiberMortisAbility__KillAllActiveBooks
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  bool bVar1;
  Array_Wilson_Objects_Enemies_EnemyLiberMortis *pAVar2;
  Wilson_Objects_Enemies_EnemyLiberMortis *x;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam000000000864dfac & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864dfac = 1;
  }
  pAVar2 = self->_activeTomes;
  if (pAVar2 != (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)0x0) {
    lVar3 = 4;
    lVar4 = 0x20;
    do {
      uVar5 = lVar3 - 4;
      if ((long)pAVar2->length <= (long)uVar5) {
        return;
      }
      if ((uint)pAVar2->length <= uVar5) goto LAB_0733bde0;
      x = pAVar2->items[lVar3 + -4];
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        pAVar2 = self->_activeTomes;
        if (pAVar2 == (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)0x0) break;
        if ((uint)pAVar2->length <= uVar5) {
LAB_0733bde0:
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar2->items[lVar3 + -4] == (Wilson_Objects_Enemies_EnemyLiberMortis *)0x0) break;
        EnemyLiberMortis__Expire(pAVar2->items[lVar3 + -4],(void *)0x0);
        pAVar2 = self->_activeTomes;
        if (pAVar2 == (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)0x0) break;
        if ((uint)pAVar2->length <= uVar5) goto LAB_0733bde0;
        pAVar2->items[lVar3 + -4] = (Wilson_Objects_Enemies_EnemyLiberMortis *)0x0;
        write_barrier((long)pAVar2->items + lVar4 + -0x20,0);
      }
      pAVar2 = self->_activeTomes;
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pAVar2 != (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733bfa8 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$AddActiveTome

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashLiberMortisAbility__AddActiveTome
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,int i,void *a2)

{
  VampireSurvivors_Objects_Stage *self_00;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_Enemies_EnemyLiberMortis *self_02;
  long lVar1;
  undefined8 uVar2;
  void *a1;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Array_Wilson_Objects_Enemies_EnemyLiberMortis *pAVar4;
  UnityEngine_Vector3 UVar5;
  
  a1 = (void *)(ulong)(uint)i;
  if ((bRam000000000864dfad & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyLiberMortis___);
    bRam000000000864dfad = 1;
    a1 = extraout_x1;
  }
  UVar5 = NagashLiberMortisAbility__GetTomeCentralPos(self,a1);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar3->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) &&
      (self_01 = Stage__SpawnEnemy(self_00,0x1845,UVar5._0_8_,(void *)0x0),
      self_01 != (UnityEngine_GameObject *)0x0)) &&
     (self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyLiberMortis___),
     self_02 != (Wilson_Objects_Enemies_EnemyLiberMortis *)0x0)) {
    EnemyLiberMortis__InitLiberMortis(self_02,self,i,(void *)0x0);
    pAVar4 = self->_activeTomes;
    if (pAVar4 != (Array_Wilson_Objects_Enemies_EnemyLiberMortis *)0x0) {
      lVar1 = func_0x03688228(self_02,*(undefined8 *)(*(long *)pAVar4 + 0x40));
      if (lVar1 == 0) {
        uVar2 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar2,0);
      }
      if ((uint)i < (uint)pAVar4->length) {
        pAVar4->items[i] = self_02;
        write_barrier(pAVar4->items + i,self_02);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733c0cc Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$GetTomeCentralPos

UnityEngine_Vector3
NagashLiberMortisAbility__GetTomeCentralPos
          (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar1 = Transform__get_position(self_00,(void *)0x0);
    UVar2.z = UVar1.z + (self->_tomeSpawnCenterPointOffset).z;
    UVar2.x = UVar1.x + (self->_tomeSpawnCenterPointOffset).x;
    UVar2.y = UVar1.y + (self->_tomeSpawnCenterPointOffset).y;
    return UVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733c108 Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$AbilityActiveOnUpdate

void NagashLiberMortisAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,void *a1)

{
  return;
}


//@@ 0733c10c Wilson.Objects.EnemyWeapons.NagashLiberMortisAbility$$ApplyChildProgressionStats

void NagashLiberMortisAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0733c158 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_Nagash

Wilson_Objects_Enemies_EnemyNagash *
NagashTormentedSpiritsAbility__get_Nagash
          (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_nagash;
}


//@@ 0733c160 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_SpawnOffsetXRange

UnityEngine_Vector2
NagashTormentedSpiritsAbility__get_SpawnOffsetXRange
          (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_spawnOffsetXRange;
}


//@@ 0733c168 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_SpawnOffsetYRange

UnityEngine_Vector2
NagashTormentedSpiritsAbility__get_SpawnOffsetYRange
          (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_spawnOffsetYRange;
}


//@@ 0733c170 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_TargetRandomOffsetRange

float NagashTormentedSpiritsAbility__get_TargetRandomOffsetRange
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_targetRandomOffsetRange;
}


//@@ 0733c178 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_IntervalBetweenShotsMs

float NagashTormentedSpiritsAbility__get_IntervalBetweenShotsMs
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_intervalBetweenShotsMs;
}


//@@ 0733c180 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_MinDistanceFromNagash

float NagashTormentedSpiritsAbility__get_MinDistanceFromNagash
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_minTargetingDistFromNagash;
}


//@@ 0733c188 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_WarningDuration

float NagashTormentedSpiritsAbility__get_WarningDuration
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_warningDurationMs;
}


//@@ 0733c190 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_ScaleDuration

float NagashTormentedSpiritsAbility__get_ScaleDuration
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_scaleDuration;
}


//@@ 0733c198 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_MoveDuration

float NagashTormentedSpiritsAbility__get_MoveDuration
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_moveDuration;
}


//@@ 0733c1a0 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_CurveOffsetMin

float NagashTormentedSpiritsAbility__get_CurveOffsetMin
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_curveOffsetMin;
}


//@@ 0733c1a8 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_CurveOffsetMax

float NagashTormentedSpiritsAbility__get_CurveOffsetMax
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_curveOffsetMax;
}


//@@ 0733c1b0 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_SpiritTrailTargetOffset

float NagashTormentedSpiritsAbility__get_SpiritTrailTargetOffset
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_spiritTrailTargetOffset;
}


//@@ 0733c1b8 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_SpiritTrailCurveOffset

float NagashTormentedSpiritsAbility__get_SpiritTrailCurveOffset
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_spiritTrailCurveOffset;
}


//@@ 0733c1c0 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_SpiritTrailResolution

int NagashTormentedSpiritsAbility__get_SpiritTrailResolution
              (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_spiritTrailResolution;
}


//@@ 0733c1c8 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$get_PlayerContactStunDurationMs

float NagashTormentedSpiritsAbility__get_PlayerContactStunDurationMs
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_playerContactStunDurationMs;
}


//@@ 0733c1d0 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$Initialise

void NagashTormentedSpiritsAbility__Initialise
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyNagash_c *pWVar2;
  Wilson_Objects_Enemies_EnemyNagash *pWVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  
  if ((bRam000000000864dfae & 1) == 0) {
    init_metadata(&EnemyNagash_TypeInfo);
    bRam000000000864dfae = 1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  pWVar2 = EnemyNagash_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)self->_enemyOwner;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    self->_nagash = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  }
  else {
    bVar1 = EnemyNagash_TypeInfo->field_0x130;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else {
      pWVar4 = pWVar3;
      if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
           (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNagash_TypeInfo) {
        pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
      }
    }
    self->_nagash = pWVar4;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
              (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
  }
  write_barrier(&self->_nagash,pWVar3);
  return;
}


//@@ 0733c2c4 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$TriggerAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashTormentedSpiritsAbility__TriggerAttack
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Stage *self_01;
  UnityEngine_GameObject *self_02;
  Wilson_Objects_Enemies_EnemyTormentedSpirit *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  System_Action *self_04;
  void *self_05;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  int index;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 uStack_48;
  
  if ((bRam000000000864dfaf & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyTormentedSpirit___);
    init_metadata(&MI_AttackComplete__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864dfaf = 1;
    a1 = extraout_x1;
  }
  if (self->_cdWaitAbilityInProgress == false) {
    iVar2 = NagashTormentedSpiritsAbility__GetAmount(self,a1);
    bVar1 = false;
    if (iVar2 != 0) {
      self->_cdWaitAbilityInProgress = true;
      if (0 < iVar2) {
        index = 0;
        do {
          self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_0733c528;
          UVar7 = Transform__get_position(self_00,(void *)0x0);
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
               (self_01 = pVVar4->_stage, self_01 == (VampireSurvivors_Objects_Stage *)0x0)) ||
              (self_02 = Stage__SpawnEnemy(self_01,0x1844,UVar7._0_8_,(void *)0x0),
              self_02 == (UnityEngine_GameObject *)0x0)) ||
             (self_03 = GameObject__GetComponent_object_
                                  (self_02,_MI_GetComponent_EnemyTormentedSpirit___),
             self_03 == (Wilson_Objects_Enemies_EnemyTormentedSpirit *)0x0)) goto LAB_0733c528;
          EnemyTormentedSpirit__FireTowardsPlayer(self_03,self,index,(void *)0x0);
          index = index + 1;
        } while (iVar2 != index);
      }
      pVVar3 = self->_attackCompleteTimer;
      if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar3,(void *)0x0);
      }
      fVar5 = self->_intervalBetweenShotsMs;
      fVar6 = self->_moveDuration;
      self_04 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_04,self,(int)_MI_AttackComplete__,(void *)0x0);
      pVVar3 = TimerHelper__RegisterMillis
                         (fVar5 * (float)iVar2 + fVar6,self_04,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->_attackCompleteTimer = pVVar3;
      write_barrier(&self->_attackCompleteTimer,pVVar3);
      self_05 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_05,(void *)0x0);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
      if (self_05 == (void *)0x0) {
LAB_0733c528:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      *(undefined8 *)((long)self_05 + 0x14) = uStack_48;
      iVar2 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)self_05 + 0x2c) = self->_warningDurationMs * 0.001;
      if (iVar2 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x18c1,self_05,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                 (void *)0x0);
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


//@@ 0733c5f4 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$AttackComplete

void NagashTormentedSpiritsAbility__AttackComplete
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  if (self->_attackCompleteTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_attackCompleteTimer,(void *)0x0);
  }
  self->_cdWaitAbilityInProgress = false;
  if (self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__OnAbilityComplete
              (self->_nagash,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733c62c Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$CanStun

bool NagashTormentedSpiritsAbility__CanStun
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return self->_stunOnCooldown == false;
}


//@@ 0733c63c Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$OnStunnedPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashTormentedSpiritsAbility__OnStunnedPlayer
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864dfb0 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__OnStunnedPlayer_b__59_0__);
    bRam000000000864dfb0 = 1;
  }
  self->_stunOnCooldown = true;
  if (self->_stunCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_stunCooldownTimer,(void *)0x0);
  }
  fVar2 = self->_playerContactStunDurationMs;
  fVar3 = self->_playerContactStunCooldownMs;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__OnStunnedPlayer_b__59_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 + fVar3,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->_stunCooldownTimer = pVVar1;
  write_barrier(&self->_stunCooldownTimer);
  return;
}


//@@ 0733c52c Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$GetAmount

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NagashTormentedSpiritsAbility__GetAmount
              (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  int iVar1;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar2;
  UnityEngine_Vector2Int *pUVar3;
  
  if ((self->_nagash == (Wilson_Objects_Enemies_EnemyNagash *)0x0) ||
     (pWVar2 = self->_nagash->_bgm,
     pWVar2 == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  iVar1 = *(int *)(pWVar2 + 0x9c);
  if (iVar1 < 3) {
    if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 == 2)) {
      pUVar3 = &self->_phase1AmountMinMax;
      goto LAB_0733c5e0;
    }
  }
  else if (iVar1 < 5) {
    if (iVar1 == 3) {
      pUVar3 = &self->_phase2AmountMinMax;
      goto LAB_0733c5e0;
    }
    if (iVar1 == 4) {
      pUVar3 = &self->_phase3AmountMinMax;
      goto LAB_0733c5e0;
    }
  }
  else {
    if (iVar1 == 5) {
      pUVar3 = &self->_phase4AmountMinMax;
      goto LAB_0733c5e0;
    }
    if (iVar1 == 6) {
      pUVar3 = &self->_phase5AmountMinMax;
      goto LAB_0733c5e0;
    }
  }
  if (cRam0000000008633dd1 == '\0') {
    init_metadata(&Vector2Int_TypeInfo);
    cRam0000000008633dd1 = '\x01';
  }
  pUVar3 = *(UnityEngine_Vector2Int **)(_Vector2Int_TypeInfo + 0xb8);
LAB_0733c5e0:
  iVar1 = Random__Range(pUVar3->m_X,pUVar3->m_Y,(void *)0x0);
  return iVar1;
}


//@@ 0733c700 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$AbilityActiveOnUpdate

void NagashTormentedSpiritsAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  return;
}


//@@ 0733c704 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$ApplyChildProgressionStats

void NagashTormentedSpiritsAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0733c760 Wilson.Objects.EnemyWeapons.NagashTormentedSpiritsAbility$$<OnStunnedPlayer>b__59_0

void NagashTormentedSpiritsAbility___OnStunnedPlayer_b__59_0
               (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *self,void *a1)

{
  self->_stunOnCooldown = false;
  return;
}


//@@ 0733e19c Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$get_Phase

int ZefetNebtarPhaseConfig__get_Phase(int self,void *a1)

{
  return *(int *)(ulong)(uint)self;
}


//@@ 0733e1a4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$set_Phase

void ZefetNebtarPhaseConfig__set_Phase(int self,int value,void *a2)

{
  *(int *)(ulong)(uint)self = value;
  return;
}


//@@ 0733e1ac Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$get_MinAttacksInBurst

int ZefetNebtarPhaseConfig__get_MinAttacksInBurst(int self,void *a1)

{
  return *(int *)((ulong)(uint)self + 4);
}


//@@ 0733e1b4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$set_MinAttacksInBurst

void ZefetNebtarPhaseConfig__set_MinAttacksInBurst(int self,int value,void *a2)

{
  *(int *)((ulong)(uint)self + 4) = value;
  return;
}


//@@ 0733e1bc Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$get_MaxAttacksInBurst

int ZefetNebtarPhaseConfig__get_MaxAttacksInBurst(int self,void *a1)

{
  return *(int *)((ulong)(uint)self + 8);
}


//@@ 0733e1c4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility.ZefetNebtarPhaseConfig$$set_MaxAttacksInBurst

void ZefetNebtarPhaseConfig__set_MaxAttacksInBurst(int self,int value,void *a2)

{
  *(int *)((ulong)(uint)self + 8) = value;
  return;
}


//@@ 0733c768 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$get_AttackDamage

float NagashZefetNebtarAbility__get_AttackDamage
                (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  float fVar1;
  
  fVar1 = NagashZefetNebtarAbility__GetDamage(self,a1);
  return fVar1;
}


//@@ 0733c7a4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$get_ProjectilePoolCapacity

int NagashZefetNebtarAbility__get_ProjectilePoolCapacity
              (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  return 10;
}


//@@ 0733c7ac Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$Initialise

void NagashZefetNebtarAbility__Initialise
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyNagash_c *pWVar2;
  void *a1_00;
  Wilson_Objects_Enemies_EnemyNagash *pWVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  
  if ((bRam000000000864dfb1 & 1) == 0) {
    init_metadata(&EnemyNagash_TypeInfo);
    bRam000000000864dfb1 = 1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  pWVar2 = EnemyNagash_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)self->_enemyOwner;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    self->_enemyNagash = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  }
  else {
    bVar1 = EnemyNagash_TypeInfo->field_0x130;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else {
      pWVar4 = pWVar3;
      if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
           (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNagash_TypeInfo) {
        pWVar4 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
      }
    }
    self->_enemyNagash = pWVar4;
    if ((byte)pWVar3->klass->field_0x130 < bVar1) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyNagash_c **)
              (*(long *)&pWVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
    }
  }
  write_barrier(&self->_enemyNagash,pWVar3);
  NagashZefetNebtarAbility__SetupPhaseConfigMap(self,a1_00);
  return;
}


//@@ 0733c880 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$SetupPhaseConfigMap

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarAbility__SetupPhaseConfigMap
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  bool bVar1;
  uint uVar2;
  List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig *pLVar3;
  int extraout_w1;
  void *extraout_x1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  
  if ((bRam000000000864dfb3 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&
                  MI_Dictionary_Background_CitadelOfSkulls_Phase__NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__TryAdd__
                 );
    init_metadata(&MI_Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__Dispose__);
    init_metadata(&MI_Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__MoveNext__);
    init_metadata(&MI_Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__get_Current__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__GetEnumerator__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__get_Count__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__get_Item__);
    init_metadata(&STR__Setup_error__Multiple_of_the_same_phase);
    init_metadata(&STR__No_phase_configs_set_up_for_Zefet_Nebta);
    bRam000000000864dfb3 = 1;
    a1 = extraout_x1;
  }
  pLVar3 = self->_phaseConfigs;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (pLVar3 != (List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig *)0x0) {
    if (pLVar3->_size == 0) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Debug_TypeInfo,a1);
      }
      Debug__LogError(_STR__No_phase_configs_set_up_for_Zefet_Nebta,(void *)0x0);
      return;
    }
    uVar2 = List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___get_Item
                      (pLVar3,0,_MI_List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__get_Item__
                      );
    pLVar3 = self->_phaseConfigs;
    (self->_fallbackConfig).MaxAttacksInBurst = extraout_w1;
    (self->_fallbackConfig).Phase = (int)(ulong)uVar2;
    (self->_fallbackConfig).MinAttacksInBurst = (int)((ulong)uVar2 >> 0x20);
    if (pLVar3 != (List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig *)0x0) {
      List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___GetEnumerator
                (pLVar3,_MI_List_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___MoveNext
                          ((int)&uStack_60,
                           _MI_Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__MoveNext__
                          );
        if (!bVar1) {
          Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___Dispose
                    ((int)&uStack_60,
                     _MI_Enumerator_NagashZefetNebtarAbility_ZefetNebtarPhaseConfig__Dispose__);
          return;
        }
        if (self->_configMap == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) break;
        bVar1 = Dictionary_Int32Enum__NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___TryAdd
                          (self->_configMap,(int)uStack_50,(int)uStack_50,
                           (void *)(uStack_48 & 0xffffffff));
        if (!bVar1) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          Debug__LogError(_STR__Setup_error__Multiple_of_the_same_phase,(void *)0x0);
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733cc60 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$PopulateRandomDirPool

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarAbility__PopulateRandomDirPool
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  Array_int *pAVar5;
  List_int *pLVar6;
  
  if ((bRam000000000864dfb4 & 1) == 0) {
    init_metadata(&MI_Shuffle_NagashZefetNebtarAbility_ZefetNebtarAttackDirection___);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Add__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Clear__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Count__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Item__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__set_Item__);
    bRam000000000864dfb4 = 1;
  }
  pLVar6 = self->_remainingAttackDirPool;
  if (pLVar6 != (List_int *)0x0) {
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
    iVar3 = Random__Range(0,2,(void *)0x0);
    lVar2 = _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Add__;
    pAVar5 = pLVar6->_items;
    pLVar6->_version = pLVar6->_version + 1;
    if (pAVar5 != (Array_int *)0x0) {
      uVar1 = pLVar6->_size;
      if (uVar1 < (uint)pAVar5->length) {
        pLVar6->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = (uint)(iVar3 != 0);
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar6,(uint)(iVar3 != 0),
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pLVar6 = self->_remainingAttackDirPool;
      iVar4 = Random__Range(0,2,(void *)0x0);
      lVar2 = _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Add__;
      iVar3 = 2;
      if (iVar4 != 0) {
        iVar3 = 3;
      }
      if (pLVar6 != (List_int *)0x0) {
        pAVar5 = pLVar6->_items;
        pLVar6->_version = pLVar6->_version + 1;
        if (pAVar5 != (Array_int *)0x0) {
          uVar1 = pLVar6->_size;
          if (uVar1 < (uint)pAVar5->length) {
            pLVar6->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = iVar3;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar6,iVar3,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pLVar6 = self->_remainingAttackDirPool;
          iVar4 = Random__Range(0,2,(void *)0x0);
          lVar2 = _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Add__;
          iVar3 = 5;
          if (iVar4 != 0) {
            iVar3 = 6;
          }
          if (pLVar6 != (List_int *)0x0) {
            pAVar5 = pLVar6->_items;
            pLVar6->_version = pLVar6->_version + 1;
            if (pAVar5 != (Array_int *)0x0) {
              uVar1 = pLVar6->_size;
              if (uVar1 < (uint)pAVar5->length) {
                pLVar6->_size = uVar1 + 1;
                pAVar5->items[(int)uVar1] = iVar3;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar6,iVar3,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              pLVar6 = self->_remainingAttackDirPool;
              iVar4 = Random__Range(0,2,(void *)0x0);
              lVar2 = _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__Add__;
              iVar3 = 7;
              if (iVar4 != 0) {
                iVar3 = 4;
              }
              if (pLVar6 != (List_int *)0x0) {
                pAVar5 = pLVar6->_items;
                pLVar6->_version = pLVar6->_version + 1;
                if (pAVar5 != (Array_int *)0x0) {
                  uVar1 = pLVar6->_size;
                  if (uVar1 < (uint)pAVar5->length) {
                    pLVar6->_size = uVar1 + 1;
                    pAVar5->items[(int)uVar1] = iVar3;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              ((System_Collections_Generic_List_T_ *)pLVar6,iVar3,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  Extensions__Shuffle_Int32Enum_
                            (self->_remainingAttackDirPool,
                             _MI_Shuffle_NagashZefetNebtarAbility_ZefetNebtarAttackDirection___);
                  if (self->_remainingAttackDirPool != (List_int *)0x0) {
                    iVar3 = List_Int32Enum___get_Item
                                      ((System_Collections_Generic_List_T_ *)
                                       self->_remainingAttackDirPool,0,
                                       _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Item__
                                      );
                    if (iVar3 != self->_lastDirection) {
                      return;
                    }
                    pLVar6 = self->_remainingAttackDirPool;
                    if (pLVar6 != (List_int *)0x0) {
                      iVar3 = List_Int32Enum___get_Item
                                        ((System_Collections_Generic_List_T_ *)pLVar6,
                                         pLVar6->_size + -1,
                                         _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Item__
                                        );
                      List_Int32Enum___set_Item
                                ((System_Collections_Generic_List_T_ *)pLVar6,0,iVar3,
                                 _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__set_Item__
                                );
                      pLVar6 = self->_remainingAttackDirPool;
                      if (pLVar6 != (List_int *)0x0) {
                        List_Int32Enum___set_Item
                                  ((System_Collections_Generic_List_T_ *)pLVar6,pLVar6->_size + -1,
                                   self->_lastDirection,
                                   _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__set_Item__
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733cf60 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$TriggerAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool NagashZefetNebtarAbility__TriggerAttack
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,int phase,void *a2)

{
  int iVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *pSVar3;
  int extraout_w1;
  void *a1;
  undefined4 defaultValue;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000864dfb5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&
                  MI_GetValueOrDefault_Background_CitadelOfSkulls_Phase__NagashZefetNebtarAbility_ZefetNebtarPhaseConfig___
                 );
    init_metadata(&MI_FireSingleAttack__);
    init_metadata(&MI_OnAttackSweepsComplete__);
    bRam000000000864dfb5 = 1;
  }
  if (self->_cdWaitAbilityInProgress == false) {
    defaultValue = (self->_fallbackConfig).Phase;
    CollectionExtensions__GetValueOrDefault_Int32Enum__NagashZefetNebtarAbility_ZefetNebtarPhaseConfig_
              (self->_configMap,phase,defaultValue,
               (void *)(ulong)(uint)(self->_fallbackConfig).MaxAttacksInBurst);
    iVar1 = Random__Range(0,extraout_w1 + 1,(void *)0x0);
    if (0 < iVar1) {
      self->_cdWaitAbilityInProgress = true;
      NagashZefetNebtarAbility__PopulateRandomDirPool(self,a1);
      pVVar2 = self->_burstTimer;
      if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar2,(void *)0x0);
      }
      fVar4 = self->_timeBetweenAttacksInBurstMs;
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_FireSingleAttack__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4,pSVar3,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                          iVar1 + -1,(void *)0x0);
      self->_burstTimer = pVVar2;
      write_barrier(&self->_burstTimer,pVVar2);
      pVVar2 = self->_attackCompleteTimer;
      if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar2,(void *)0x0);
      }
      fVar6 = self->_attackSweepDurationMs;
      fVar4 = self->_timeBetweenAttacksInBurstMs;
      fVar5 = self->_attackWarningDuration;
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_OnAttackSweepsComplete__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4 * (float)iVar1 + fVar5 + fVar6,pSVar3,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->_attackCompleteTimer = pVVar2;
      write_barrier(&self->_attackCompleteTimer,pVVar2);
      return true;
    }
  }
  return false;
}


//@@ 0733d138 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$FireSingleAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarAbility__FireSingleAttack
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int zefetNebtarAttackDirection;
  List_int *self_00;
  System_Math_c *self_01;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self_02;
  void *extraout_x1;
  void *a2;
  void *in_x3;
  List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self_03;
  Array_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *pAVar4;
  Wilson_Objects_Pools_EnemyAbilityProjectilePool *self_04;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 attackEndPos;
  Unity_Mathematics_float2 direction;
  
  if ((bRam000000000864dfb6 & 1) == 0) {
    init_metadata(&MI_List_NagashZefetNebtarProjectile__Add__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__RemoveAt__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Count__);
    init_metadata(&MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Item__);
    init_metadata(&NagashZefetNebtarProjectile_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864dfb6 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_remainingAttackDirPool;
  if (self_00 == (List_int *)0x0) goto LAB_0733d4b0;
  if (self_00->_size == 0) {
    NagashZefetNebtarAbility__PopulateRandomDirPool(self,a1);
    self_00 = self->_remainingAttackDirPool;
    if (self_00 == (List_int *)0x0) goto LAB_0733d4b0;
  }
  zefetNebtarAttackDirection =
       List_Int32Enum___get_Item
                 ((System_Collections_Generic_List_T_ *)self_00,0,
                  _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__get_Item__);
  if (self->_remainingAttackDirPool == (List_int *)0x0) goto LAB_0733d4b0;
  a2 = _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__RemoveAt__;
  List_Int32Enum___RemoveAt
            ((System_Collections_Generic_List_T_ *)self->_remainingAttackDirPool,0,
             _MI_List_NagashZefetNebtarAbility_ZefetNebtarAttackDirection__RemoveAt__);
  UVar9 = NagashZefetNebtarAbility__GetDirectionFromEnum(self,zefetNebtarAttackDirection,a2);
  fVar8 = UVar9.y;
  fVar7 = UVar9.x;
  if (cRam000000000862ef6c == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ef6c = '\x01';
  }
  self_01 = Math_TypeInfo;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    self_01 = (System_Math_c *)rt_class_init();
  }
  fVar5 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
  if (fVar5 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      self_01 = (System_Math_c *)init_metadata(&Vector2_TypeInfo);
      cRam000000000862ef70 = '\x01';
    }
    fVar7 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar8 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar7 = fVar7 / fVar5;
    fVar8 = fVar8 / fVar5;
  }
  fVar5 = NagashZefetNebtarAbility__GetAttackLengthFromEnum
                    ((Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)self_01,
                     zefetNebtarAttackDirection,a2);
  fVar6 = self->_attackOffscreenBufferPx * 0.01;
  fVar5 = fVar5 + fVar6 + fVar6;
  fVar6 = Random__get_value((void *)0x0);
  UVar9.y = fVar8;
  UVar9.x = fVar7;
  UVar9 = NagashZefetNebtarAbility__GetStartPoint
                    (self,zefetNebtarAttackDirection,UVar9,fVar5,
                     fVar6 <= self->_chanceToDirectlyTargetPlayerPos,in_x3);
  self_04 = self->_projectilePool;
  pos = float2__op_Implicit(UVar9,(void *)0x0);
  v.y = fVar8;
  v.x = fVar7;
  direction = float2__op_Implicit(v,(void *)0x0);
  if (self_04 == (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) goto LAB_0733d4b0;
  self_02 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)
            EnemyAbilityProjectilePool__SpawnAt
                      (self_04,pos,direction,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,0,
                       (VampireSurvivors_Objects_Characters_CharacterController *)0x0,(void *)0x0);
  if (self_02 == (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0) {
LAB_0733d384:
    self_02 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0;
  }
  else {
    if ((byte)((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c *)
              self_02->klass)->field_0x130 < (byte)NagashZefetNebtarProjectile_TypeInfo->field_0x130
       ) goto LAB_0733d384;
    if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile_c **)
         (*(long *)&((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c *)
                    self_02->klass)->field_0xc8 +
          (ulong)(byte)NagashZefetNebtarProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        NagashZefetNebtarProjectile_TypeInfo) {
      self_02 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_02,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  if (self_02 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0) {
    attackEndPos.x = UVar9.x + fVar7 * fVar5;
    attackEndPos.y = UVar9.y + fVar8 * fVar5;
    NagashZefetNebtarProjectile__InitZefetNebtar
              (self_02,self->_enemyNagash,self->_attackHeightPx * 0.01,UVar9,attackEndPos,
               self->_attackWarningDuration,self->_attackSweepDurationMs,(void *)0x0);
    lVar2 = _MI_List_NagashZefetNebtarProjectile__Add__;
    self_03 = self->_activeSwords;
    if (self_03 !=
        (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0) {
      pAVar4 = self_03->_items;
      self_03->_version = self_03->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile
                     *)0x0) {
        uVar1 = self_03->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_03->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = self_02;
          write_barrier(pAVar4->items + (int)uVar1,self_02);
          return;
        }
        List_object___AddWithResize
                  (self_03,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
LAB_0733d4b0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733d968 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$OnAttackSweepsComplete

void NagashZefetNebtarAbility__OnAttackSweepsComplete
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  int length;
  List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *pLVar1;
  
  if ((bRam000000000864dfb7 & 1) == 0) {
    init_metadata(&MI_List_NagashZefetNebtarProjectile__Clear__);
    bRam000000000864dfb7 = 1;
  }
  pLVar1 = self->_activeSwords;
  self->_cdWaitAbilityInProgress = false;
  if (pLVar1 != (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0
     ) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
    }
    if (self->_enemyNagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      EnemyNagash__OnAbilityComplete
                (self->_enemyNagash,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0
                );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733d63c Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetAttackLengthFromEnum

float NagashZefetNebtarAbility__GetAttackLengthFromEnum
                (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,
                int zefetNebtarAttackDirection,void *a2)

{
  uint uVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  PhaserScene *pPVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000864dfb8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfb8 = 1;
  }
  if ((uint)zefetNebtarAttackDirection < 8) {
    uVar1 = 1 << (ulong)(zefetNebtarAttackDirection & 0x1f);
    if ((uVar1 & 0xf0) != 0) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0)) &&
          (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)) &&
         (pVVar2 = GM_TypeInfo->statics->Core,
         pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        fVar5 = *(float *)(pPVar3->_renderer + 0x24);
        pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0);
        if ((pPVar3 != (PhaserScene *)0x0) && (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)) {
          fVar4 = *(float *)(pPVar3->_renderer + 0x20);
          return SQRT(fVar5 * fVar5 + fVar4 * fVar4);
        }
      }
      goto LAB_0733d76c;
    }
    if ((uVar1 & 3) == 0) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0)) &&
         (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)) {
        return *(float *)(pPVar3->_renderer + 0x24);
      }
      goto LAB_0733d76c;
    }
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0)) &&
     (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)) {
    return *(float *)(pPVar3->_renderer + 0x20);
  }
LAB_0733d76c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733d4b4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetDirectionFromEnum

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
NagashZefetNebtarAbility__GetDirectionFromEnum
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,int zefetNebtarAttackDirection
          ,void *a2)

{
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self_00;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self_01;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self_02;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self_03;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  
  fVar4 = 0.0;
  if (zefetNebtarAttackDirection < 4) {
    if (zefetNebtarAttackDirection < 2) {
      fVar3 = -1.0;
      if (zefetNebtarAttackDirection == 0) goto LAB_0733d62c;
    }
    else {
      if (zefetNebtarAttackDirection == 2) {
        fVar3 = 0.0;
        fVar4 = 1.0;
        goto LAB_0733d62c;
      }
      if (zefetNebtarAttackDirection == 3) {
        fVar3 = 0.0;
        fVar4 = -1.0;
        goto LAB_0733d62c;
      }
    }
LAB_0733d4e0:
    fVar3 = 1.0;
  }
  else {
    if (zefetNebtarAttackDirection < 6) {
      if (zefetNebtarAttackDirection == 4) {
        UVar5 = NagashZefetNebtarAbility__GetTopLeftStartPoint(self,&UNK_00000004);
        fVar4 = UVar5.y;
        fVar3 = UVar5.x;
        UVar5 = NagashZefetNebtarAbility__GetBottomRightStartPoint(self_02,a1_01);
        fVar1 = UVar5.y;
        fVar2 = UVar5.x;
      }
      else {
        if (zefetNebtarAttackDirection != 5) goto LAB_0733d4e0;
        UVar5 = NagashZefetNebtarAbility__GetBottomLeftStartPoint(self,&UNK_00000005);
        fVar4 = UVar5.y;
        fVar3 = UVar5.x;
        UVar5 = NagashZefetNebtarAbility__GetTopRightStartPoint(self_00,a1);
        fVar1 = UVar5.y;
        fVar2 = UVar5.x;
      }
    }
    else if (zefetNebtarAttackDirection == 6) {
      UVar5 = NagashZefetNebtarAbility__GetTopRightStartPoint(self,&UNK_00000006);
      fVar4 = UVar5.y;
      fVar3 = UVar5.x;
      UVar5 = NagashZefetNebtarAbility__GetBottomLeftStartPoint(self_03,a1_02);
      fVar1 = UVar5.y;
      fVar2 = UVar5.x;
    }
    else {
      if (zefetNebtarAttackDirection != 7) goto LAB_0733d4e0;
      UVar5 = NagashZefetNebtarAbility__GetBottomRightStartPoint(self,&UNK_00000007);
      fVar4 = UVar5.y;
      fVar3 = UVar5.x;
      UVar5 = NagashZefetNebtarAbility__GetTopLeftStartPoint(self_01,a1_00);
      fVar1 = UVar5.y;
      fVar2 = UVar5.x;
    }
    if (cRam000000000862ef6c == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    fVar3 = fVar3 - fVar2;
    fVar4 = fVar4 - fVar1;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar2 = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    if (fVar2 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ef70 = '\x01';
      }
      fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar4 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar3 = fVar3 / fVar2;
      fVar4 = fVar4 / fVar2;
    }
  }
LAB_0733d62c:
  UVar5.y = fVar4;
  UVar5.x = fVar3;
  return UVar5;
}


//@@ 0733d770 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetStartPoint

UnityEngine_Vector2
NagashZefetNebtarAbility__GetStartPoint
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,int attackDirection,
          UnityEngine_Vector2 dir,float length,bool forceOnPlayerPos,void *a5)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  UnityEngine_Transform *self_00;
  void *a1;
  ArcadeTransform *pAVar3;
  Wilson_Objects_Enemies_EnemyNagash *self_01;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  Unity_Mathematics_float2 UVar10;
  
  if ((bRam000000000864dfb9 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfb9 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
     (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
    UVar9 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34),(void *)0x0)
    ;
    fVar4 = UVar9.y;
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
      pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
      if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        fVar7 = *(float *)(pPVar2->_renderer + 0x10);
        pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
        if ((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
          fVar6 = self->_attackHeightPx * 0.01 * 0.6;
          fVar5 = UVar9.x - dir.x * length * 0.5;
          if ((uint)attackDirection < 2) {
            if (forceOnPlayerPos) {
              UVar9 = NagashZefetNebtarAbility__GetRandomPlayerPosition(self,a1);
              fVar4 = UVar9.y;
            }
            else {
              fVar7 = *(float *)(pPVar2->_renderer + 0x14) * 0.5;
              fVar4 = Random__Range((fVar4 - fVar7) + fVar6,(fVar4 + fVar7) - fVar6,(void *)0x0);
            }
          }
          else {
            fVar4 = fVar4 - dir.y * length * 0.5;
            if (attackDirection - 2U < 2) {
              if (forceOnPlayerPos) {
                UVar9 = NagashZefetNebtarAbility__GetRandomPlayerPosition(self,a1);
                fVar5 = UVar9.x;
              }
              else {
                self_01 = self->_enemyNagash;
                if ((self_01 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) ||
                   (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
                   self_00 == (UnityEngine_Transform *)0x0)) goto LAB_0733d964;
                UVar8 = Transform__get_position(self_00,(void *)0x0);
                UVar10 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
                if (self_01->body != (BaseBody *)0x0) {
                  pAVar3 = self_01->body->_transform;
                  if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_0733d964;
                  *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = UVar10;
                }
                fVar5 = Random__Range((UVar9.x - fVar7 * 0.5) + fVar6,UVar10.x - fVar6,(void *)0x0);
              }
            }
          }
          UVar9.y = fVar4;
          UVar9.x = fVar5;
          return UVar9;
        }
      }
    }
  }
LAB_0733d964:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733dba0 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetRandomPlayerPosition

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
NagashZefetNebtarAbility__GetRandomPlayerPosition
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  int length;
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadeSprite *self_00;
  UnityEngine_Transform *self_01;
  PhaserScene *pPVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar7;
  ArcadeTransform *pAVar8;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar11;
  undefined8 uStack_78;
  undefined8 uStack_70;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  float fVar9;
  
  if ((bRam000000000864dfba & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_PickRnd_CharacterController___);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_CharacterController__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    bRam000000000864dfba = 1;
  }
  pLVar5 = self->_randPlayerList;
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    length = pLVar5->_size;
    pLVar5->_size = 0;
    pLVar5->_version = pLVar5->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar5->_items,0,length,(void *)0x0);
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pLVar5 = pVVar6->_mainCharacters,
       pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      pVStack_50 = pVStack_68;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
LAB_0733dcd8:
      bVar3 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
      lVar2 = _MI_List_CharacterController__Add__;
      if (bVar3) {
        if (pVStack_50 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (pVStack_50->_isDead == false) {
          pLVar5 = self->_randPlayerList;
          if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
            pAVar7 = pLVar5->_items;
            pLVar5->_version = pLVar5->_version + 1;
            if (pAVar7 != (Array_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              uVar1 = pLVar5->_size;
              if (uVar1 < (uint)pAVar7->length) {
                pLVar5->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = pVStack_50;
                write_barrier(pAVar7->items + (int)uVar1);
              }
              else {
                List_object___AddWithResize
                          (pLVar5,pVStack_50,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0733dcd8;
            }
          }
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        goto LAB_0733dcd8;
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
      pLVar5 = self->_randPlayerList;
      if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        if (pLVar5->_size == 0) {
          pVVar6 = GM_TypeInfo->statics->Core;
          if (((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
              (pPVar4 = GameManager__get_scene(pVVar6,(void *)0x0), pPVar4 == (PhaserScene *)0x0))
             || (pPVar4->_renderer == (PhaserScene_Renderer *)0x0)) goto LAB_0733de10;
          UVar11 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar4->_renderer + 0x34),
                                       (void *)0x0);
          fVar9 = UVar11.y;
        }
        else {
          self_00 = Extensions__PickRnd_object_(pLVar5,_MI_PickRnd_CharacterController___);
          if ((self_00 == (ArcadeSprite *)0x0) ||
             (self_01 = ArcadeSprite__get_CachedTrans(self_00,(void *)0x0),
             self_01 == (UnityEngine_Transform *)0x0)) goto LAB_0733de10;
          UVar10 = Transform__get_position(self_01,(void *)0x0);
          v = float2__op_Implicit(UVar10._0_8_,(void *)0x0);
          if (self_00->body != (BaseBody *)0x0) {
            pAVar8 = self_00->body->_transform;
            if (pAVar8 == (ArcadeTransform *)0x0) goto LAB_0733de10;
            *(float *)(pAVar8 + 0x48) = v.x;
            *(float *)(pAVar8 + 0x4c) = v.y;
          }
          UVar11 = VectorUtils__ToVector2(v,(void *)0x0);
          fVar9 = UVar11.y;
        }
        UVar11.y = fVar9;
        UVar11.x = UVar11.x;
        return UVar11;
      }
    }
  }
LAB_0733de10:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733dac4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetBottomLeftStartPoint

UnityEngine_Vector2
NagashZefetNebtarAbility__GetBottomLeftStartPoint
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  
  if ((bRam000000000864dfbb & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfbb = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
     (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)) {
    return *(UnityEngine_Vector2 *)(pPVar1->_renderer + 0x44);
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733da54 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetBottomRightStartPoint

UnityEngine_Vector2
NagashZefetNebtarAbility__GetBottomRightStartPoint
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserScene_Renderer *pPVar2;
  UnityEngine_Vector2 UVar3;
  
  if ((bRam000000000864dfbc & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfbc = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
     (pPVar2 = pPVar1->_renderer, pPVar2 != (PhaserScene_Renderer *)0x0)) {
    UVar3.y = *(float *)(pPVar2 + 0x48);
    UVar3.x = *(float *)(pPVar2 + 0x44) + *(float *)(pPVar2 + 0x4c);
    return UVar3;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733d9e4 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetTopLeftStartPoint

UnityEngine_Vector2
NagashZefetNebtarAbility__GetTopLeftStartPoint
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserScene_Renderer *pPVar2;
  UnityEngine_Vector2 UVar3;
  
  if ((bRam000000000864dfbd & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfbd = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
     (pPVar2 = pPVar1->_renderer, pPVar2 != (PhaserScene_Renderer *)0x0)) {
    UVar3.x = *(float *)(pPVar2 + 0x44);
    UVar3.y = *(float *)(pPVar2 + 0x48) + *(float *)(pPVar2 + 0x50);
    return UVar3;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733db2c Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetTopRightStartPoint

UnityEngine_Vector2
NagashZefetNebtarAbility__GetTopRightStartPoint
          (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserScene_Renderer *pPVar2;
  UnityEngine_Vector2 UVar3;
  
  if ((bRam000000000864dfbe & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dfbe = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
     (pPVar2 = pPVar1->_renderer, pPVar2 != (PhaserScene_Renderer *)0x0)) {
    UVar3.x = (float)*(undefined8 *)(pPVar2 + 0x44) + (float)*(undefined8 *)(pPVar2 + 0x4c);
    UVar3.y = (float)((ulong)*(undefined8 *)(pPVar2 + 0x44) >> 0x20) +
              (float)((ulong)*(undefined8 *)(pPVar2 + 0x4c) >> 0x20);
    return UVar3;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733c76c Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$GetDamage

float NagashZefetNebtarAbility__GetDamage
                (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  float fVar2;
  
  pWVar1 = self->_enemyNagash;
  if ((pWVar1 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
     (pWVar1->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) {
    fVar2 = self->_attackDamage;
    if (*(int *)(pWVar1->_bgm + 0x9c) == 5) {
      fVar2 = fVar2 * pWVar1->_phase4AbilityDamageModifier;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0733de70 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$AbilityActiveOnUpdate

void NagashZefetNebtarAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  return;
}


//@@ 0733de74 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$ApplyChildProgressionStats

void NagashZefetNebtarAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0733de78 Wilson.Objects.EnemyWeapons.NagashZefetNebtarAbility$$OnAbilityDisabled

void NagashZefetNebtarAbility__OnAbilityDisabled
               (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *self,void *a1)

{
  int length;
  List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *pLVar1;
  
  if ((bRam000000000864dfbf & 1) == 0) {
    init_metadata(&MI_List_NagashZefetNebtarProjectile__Clear__);
    bRam000000000864dfbf = 1;
  }
  if (self->_burstTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_burstTimer,(void *)0x0);
  }
  if (self->_attackCompleteTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_attackCompleteTimer,(void *)0x0);
  }
  pLVar1 = self->_activeSwords;
  if (pLVar1 != (List_Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *)0x0
     ) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
    }
    EnemyBossAbility__OnAbilityDisabled
              ((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07388d90 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashAlakanashProjectile__Awake
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               void *a1)

{
  UnityEngine_Sprite *sprite;
  void *extraout_x1;
  
  if ((bRam000000000864e280 & 1) == 0) {
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__40K_Enemies_VFX_);
    init_metadata(&STR__VFX_Zoanthropes_WarpBullet_A_0_);
    bRam000000000864e280 = 1;
    a1 = extraout_x1;
  }
  EnemyAbilityProjectile__Awake
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  sprite = SpriteManager__GetSprite
                     (_STR__VFX_Zoanthropes_WarpBullet_A_0_,_STR__40K_Enemies_VFX_,true,(void *)0x0)
  ;
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
  return;
}


//@@ 07388e38 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashAlakanashProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  byte bVar1;
  Wilson_Objects_EnemyWeapons_NagashAlakanashAbility_c *pWVar2;
  UnityEngine_Transform *self_00;
  BaseBody *pBVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *pWVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 direction_00;
  
  fVar7 = direction.y;
  fVar6 = direction.x;
  if ((bRam000000000864e281 & 1) == 0) {
    init_metadata(&NagashAlakanashAbility_TypeInfo);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    fVar6 = (float)init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e281 = 1;
  }
  direction_00.y = fVar7;
  direction_00.x = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pWVar2 = NagashAlakanashAbility_TypeInfo;
  if (ability == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    self->_trueAbility = (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0;
  }
  else {
    bVar1 = NagashAlakanashAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0;
    }
    else {
      pWVar5 = (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)ability;
      if (*(Wilson_Objects_EnemyWeapons_NagashAlakanashAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          NagashAlakanashAbility_TypeInfo) {
        pWVar5 = (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0;
      }
    }
    self->_trueAbility = pWVar5;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_NagashAlakanashAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
  }
  write_barrier(&self->_trueAbility,ability);
  self->_despawnOnHit = false;
  self->_isCullable = false;
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if ((self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0) &&
     (value._0_8_ = NagashAlakanashAbility__GetSourcePos(self->_trueAbility,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    value.z = 0.0;
    Transform__set_position(self_00,value,(void *)0x0);
    pBVar3 = self->body;
    if (pBVar3 != (BaseBody *)0x0) {
      (*pBVar3->klass->vt_setCircle)(0x41800000,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
      self->_speed = 2.6;
      pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(RenderingExtensions_TypeInfo);
      }
      RenderingExtensions__SetAlpha(pUVar4,1.0,(void *)0x0);
      pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      RenderingExtensions__SetScale_object_(pUVar4,1.5,_MI_SetScale_SpriteRenderer___);
      if (self->_beamVisuals != (VampireSurvivors_NagashAlakanashBeamVisuals *)0x0) {
        NagashAlakanashBeamVisuals__Init(self->_beamVisuals,1000,(void *)0x0);
        self->_hitPlayer = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389030 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$StartBeam

void NagashAlakanashProjectile__StartBeam
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a2)

{
  self->targetCharacter = target;
  write_barrier(&self->targetCharacter);
  if (self->_beamVisuals != (VampireSurvivors_NagashAlakanashBeamVisuals *)0x0) {
    NagashAlakanashBeamVisuals__StartBeamState(self->_beamVisuals,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738905c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$OnUpdate

void NagashAlakanashProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_01;
  ArcadeTransform *pAVar3;
  Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *pWVar4;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar5;
  VampireSurvivors_NagashAlakanashBeamVisuals *self_01;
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
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 sourcePos;
  Unity_Mathematics_float2 v;
  
  if ((bRam000000000864e282 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e282 = 1;
  }
  if (self->_trueAbility == (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0)
  goto LAB_07389474;
  sourcePos._0_8_ = NagashAlakanashAbility__GetSourcePos(self->_trueAbility,(void *)0x0);
  pVVar5 = self->targetCharacter;
  if ((pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,(void *)0x0),
     pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_07389474;
  UVar19 = Transform__get_position(pUVar2,(void *)0x0);
  v = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
  if (pVVar5->body != (BaseBody *)0x0) {
    pAVar3 = pVVar5->body->_transform;
    if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_07389474;
    *(float *)(pAVar3 + 0x48) = v.x;
    *(float *)(pAVar3 + 0x4c) = v.y;
  }
  UVar19 = VectorUtils__ToVector3(v,(void *)0x0);
  pWVar4 = self->_trueAbility;
  if (pWVar4 == (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0) goto LAB_07389474;
  fVar15 = (pWVar4->_offsetFromTarget).z;
  fVar11 = (pWVar4->_offsetFromTarget).x;
  fVar13 = (pWVar4->_offsetFromTarget).y;
  pVVar5 = self->targetCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar11 = UVar19.x + fVar11;
  fVar13 = UVar19.y + fVar13;
  fVar15 = UVar19.z + fVar15;
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar5,(void *)0x0);
  if (bVar1) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_07389474;
    UVar19 = Transform__get_position(self_00,(void *)0x0);
    fVar6 = PauseSystem__get_DeltaTime((void *)0x0);
    fVar10 = self->_speed;
    fVar14 = self->speedModifier;
    if (cRam000000000862eddb == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862eddb = '\x01';
    }
    fVar17 = fVar11 - UVar19.x;
    fVar12 = fVar15 - UVar19.z;
    fVar16 = fVar13 - UVar19.y;
    fVar18 = fVar12 * fVar12 + fVar17 * fVar17 + fVar16 * fVar16;
    fVar8 = fVar13;
    fVar7 = fVar11;
    fVar9 = fVar15;
    if ((fVar18 != 0.0) &&
       ((fVar6 = fVar6 * fVar10 * 1.6500001 * fVar14, fVar6 < 0.0 || (fVar6 * fVar6 < fVar18)))) {
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar18 = SQRT(fVar18);
      fVar7 = UVar19.x + fVar6 * (fVar17 / fVar18);
      fVar8 = UVar19.y + fVar6 * (fVar16 / fVar18);
      fVar9 = UVar19.z + fVar6 * (fVar12 / fVar18);
    }
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_07389474;
    UVar19.y = fVar8;
    UVar19.x = fVar7;
    UVar19.z = fVar9;
    Transform__set_position(pUVar2,UVar19,(void *)0x0);
  }
  if (self->_hitPlayer == false) {
    if (self->targetCharacter == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_07389474;
    if (self->targetCharacter->_isDead != false) {
      if (self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0) {
        NagashAlakanashAbility__ProjectileComplete(self->_trueAbility,self,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x073893b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
      goto LAB_07389474;
    }
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_07389474;
    UVar19 = Transform__get_position(pUVar2,(void *)0x0);
    a1_01 = extraout_x1;
    if (cRam000000000862edda == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862edda = '\x01';
      a1_01 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
      a1_01 = extraout_x1_01;
    }
    if (self->_trueAbility == (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0)
    goto LAB_07389474;
    fVar6 = fVar11 - UVar19.x;
    fVar10 = fVar13 - UVar19.y;
    fVar14 = fVar15 - UVar19.z;
    if (SQRT(fVar14 * fVar14 + fVar6 * fVar6 + fVar10 * fVar10) <=
        self->_trueAbility->_hitDistanceThreshold) {
      NagashAlakanashProjectile__HitPlayer(self,a1_01);
    }
    if (self->_hitPlayer != false) goto LAB_073892b4;
  }
  else {
LAB_073892b4:
    ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_07389474;
    value.y = fVar13;
    value.x = fVar11;
    value.z = fVar15;
    Transform__set_position(pUVar2,value,(void *)0x0);
  }
  self_01 = self->_beamVisuals;
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
     (UVar19 = Transform__get_position(pUVar2,(void *)0x0),
     self_01 != (VampireSurvivors_NagashAlakanashBeamVisuals *)0x0)) {
    sourcePos.z = 0.0;
    NagashAlakanashBeamVisuals__UpdateBeam(self_01,sourcePos,UVar19,(void *)0x0);
    GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
    EnemyAbilityProjectile__CheckIfVisibleOnScreen
              ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
    return;
  }
LAB_07389474:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389750 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$Despawn

void NagashAlakanashProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               void *a1)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  
  self->targetCharacter = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  write_barrier(&self->targetCharacter,0);
  if (self->_beamVisuals != (VampireSurvivors_NagashAlakanashBeamVisuals *)0x0) {
    NagashAlakanashBeamVisuals__OnDespawn(self->_beamVisuals,(void *)0x0);
    a1_00 = extraout_x1;
    if (self->_disintegrationTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_disintegrationTimer,(void *)0x0);
      a1_00 = extraout_x1_00;
    }
    EnemyAbilityProjectile__Despawn
              ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389478 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$HitPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashAlakanashProjectile__HitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               void *a1)

{
  VampireSurvivors_Objects_CharacterWeaponsManager *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  PhaserScene *pPVar1;
  DG_Tweening_Tween *tween;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *self_02;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  UnityEngine_Transform *target;
  float fVar4;
  UnityEngine_Vector3 endValue;
  undefined1 auStack_70 [32];
  Nullable_float NStack_50;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_48;
  VampireSurvivors_Objects_Weapons_Weapon *pVStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000864e283 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI__HitPlayer_b__12_0__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SlowedStatusEffect_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e283 = 1;
  }
  if (self->_hitPlayer != false) {
    return;
  }
  self->_hitPlayer = true;
  if (self->_beamVisuals != (VampireSurvivors_NagashAlakanashBeamVisuals *)0x0) {
    NagashAlakanashBeamVisuals__HitCharacterState(self->_beamVisuals,(void *)0x0);
    if ((self->targetCharacter != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
       (self_00 = self->targetCharacter->_weaponsManager,
       self_00 != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0)) {
      CharacterWeaponsManager__SetWeaponsActive(self_00,false,(void *)0x0);
      pVVar3 = self->targetCharacter;
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SlowedStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)&NStack_50,0.0,-0.75,(void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_70._8_8_ = pLStack_48;
      auStack_70[0] = NStack_50.hasValue;
      auStack_70._1_3_ = NStack_50._1_3_;
      auStack_70._4_4_ = NStack_50.value;
      auStack_70._24_8_ = uStack_38;
      auStack_70._16_8_ = pVStack_40;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (pVVar3,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,(void *)0x0
                 ,false,(void *)0x0);
      pVVar3 = self->targetCharacter;
      if (pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        pVVar3->ForceCinematicMovementDisabled = true;
        CharacterController__SetPermanentInvulnerability(pVVar3,true,(void *)0x0);
        if ((self->targetCharacter != (VampireSurvivors_Objects_Characters_CharacterController *)0x0
            ) && (self_01 = GM_TypeInfo->statics->Core,
                 self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) {
          target = self->targetCharacter->_cachedTransform;
          pPVar1 = GameManager__get_scene(self_01,(void *)0x0);
          if ((pPVar1 != (PhaserScene *)0x0) && (pPVar1->_renderer != (PhaserScene_Renderer *)0x0))
          {
            endValue = VectorUtils__ToVector3
                                 (*(Unity_Mathematics_float2 *)(pPVar1->_renderer + 0x34),
                                  (void *)0x0);
            tween = ShortcutExtensions__DOMove
                              (target,endValue,self->_disintegrationDuration * 0.001,false,
                               (void *)0x0);
            TweenExtensions__SetGameId(tween,(void *)0x0);
            pVVar2 = self->_disintegrationTimer;
            if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
              Timer__Cancel(pVVar2,(void *)0x0);
            }
            fVar4 = self->_disintegrationDuration;
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)_MI__HitPlayer_b__12_0__,(void *)0x0);
            pVVar2 = TimerHelper__RegisterMillis
                               (fVar4,self_02,(void *)0x0,false,false,
                                (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
            self->_disintegrationTimer = pVVar2;
            write_barrier(&self->_disintegrationTimer,pVVar2);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            SoundManager__FadeMusic(0.0,1000.0,(void *)0x0);
            NStack_50.hasValue = false;
            NStack_50._1_3_ = 0;
            NStack_50.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_50,1.0,_MI_Nullable_float___ctor__);
            fVar4 = Random__get_value((void *)0x0);
            SoundManager__PlaySoundNonAlloc
                      (0x18c2,500.0,1,0.0,NStack_50,1.0,(fVar4 + -1.0) * 500.0,false,0.0,
                       (Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073897a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$OnHitPlayer

void NagashAlakanashProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  return;
}


//@@ 073897b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashAlakanashProjectile$$<HitPlayer>b__12_0

void NagashAlakanashProjectile___HitPlayer_b__12_0
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashAlakanashProjectile *self,
               void *a1)

{
  void *extraout_x1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  
  if ((bRam000000000864e284 & 1) == 0) {
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e284 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->targetCharacter;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    rt_class_init(StatusEffectHelper_TypeInfo,a1);
  }
  StatusEffectHelper__RemoveAllStatusEffectsOfType(pVVar1,0xd,self,(void *)0x0);
  pVVar1 = self->targetCharacter;
  if (pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    pVVar1->ForceCinematicMovementDisabled = false;
    CharacterController__SetPermanentInvulnerability(pVVar1,false,(void *)0x0);
    if (self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0) {
      NagashAlakanashAbility__ProjectileComplete(self->_trueAbility,self,(void *)0x0);
      if (self->targetCharacter != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        CharacterController__Kill(self->targetCharacter,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x07389864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738986c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$get_FollowerTargetLocation

UnityEngine_Transform *
NagashHandOfDustProjectile__get_FollowerTargetLocation
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,void *a1)

{
  long lVar1;
  
  lVar1 = 0x140;
  if (self->_indexInWeapon != 0) {
    lVar1 = 0x138;
  }
  return *(UnityEngine_Transform **)((long)&self->klass + lVar1);
}


//@@ 07389888 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  long lVar1;
  byte bVar2;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility_c *pWVar3;
  UnityEngine_Transform *self_00;
  void *a1;
  void *a1_00;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *pWVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *self_01;
  ulong uVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 direction_00;
  
  fVar6 = direction.y;
  uVar5 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e285 & 1) == 0) {
    init_metadata(&NagashHandOfDustAbility_TypeInfo);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    uVar5 = init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e285 = 1;
  }
  direction_00.x = (float)uVar5;
  direction_00.y = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  self->handIndex = index;
  pWVar3 = NagashHandOfDustAbility_TypeInfo;
  if (ability == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    self->_trueAbility = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
  }
  else {
    bVar2 = NagashHandOfDustAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar2) {
      pWVar4 = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
    }
    else {
      pWVar4 = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)ability;
      if (*(Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          NagashHandOfDustAbility_TypeInfo) {
        pWVar4 = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
      }
    }
    self->_trueAbility = pWVar4;
    if ((byte)ability->klass->field_0x130 < bVar2) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
  }
  write_barrier(&self->_trueAbility,ability);
  NagashHandOfDustProjectile__ShowHideChargeBar(self,false,pool);
  self->_despawnOnHit = false;
  self->_isCullable = false;
  ArcadeSprite__setDepth((ArcadeSprite *)self,1000,(void *)0x0);
  spriteRenderer = self->_portalRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,(void *)0x0);
  RenderingExtensions__SetScale_object_(self->_portalRenderer,0.0,_MI_SetScale_SpriteRenderer___);
  RenderingExtensions__SetAlpha(self->_diceRenderer,1.0,(void *)0x0);
  RenderingExtensions__SetAlpha(self->_handRenderer,0.0,(void *)0x0);
  RenderingExtensions__SetVisible(self->_diceRenderer,false,(void *)0x0);
  NagashHandOfDustProjectile__SetStartingPos(self,a1);
  NagashHandOfDustProjectile__AppearAnim(self,a1_00);
  if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    lVar1 = 0x110;
    if (index != 0) {
      lVar1 = 0x100;
    }
    SpriteRenderer__set_sprite
              (self->_handRenderer,*(UnityEngine_Sprite **)((long)&self->klass + lVar1),(void *)0x0)
    ;
    self_01 = self->_chargeBarTransform;
    if (index == 0) {
      self_00 = self->_rightHandChargeBarAnchor;
    }
    else {
      self_00 = self->_leftHandChargeBarAnchor;
    }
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


//@@ 07389ac8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$SetStartingPos

void NagashHandOfDustProjectile__SetStartingPos
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_Framework_GameManager *self_01;
  PhaserScene *pPVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  Wilson_Objects_Enemies_EnemyNagash *pWVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e286 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e286 = 1;
  }
  if (((self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) &&
      (pWVar6 = self->_trueAbility->_nagash, pWVar6 != (Wilson_Objects_Enemies_EnemyNagash *)0x0))
     && (pWVar6->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    self_00 = Camera__get_main((void *)0x0);
    if ((self_00 != (UnityEngine_Camera *)0x0) &&
       (pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      Transform__SetParent(pUVar2,pUVar3,(void *)0x0);
      self_01 = GM_TypeInfo->statics->Core;
      if ((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         ((pPVar4 = GameManager__get_scene(self_01,(void *)0x0), pPVar4 != (PhaserScene *)0x0 &&
          (pPVar4->_renderer != (PhaserScene_Renderer *)0x0)))) {
        fVar8 = *(float *)(pPVar4->_renderer + 0x10);
        fVar7 = self->_abilityScreenOffset;
        iVar1 = self->_indexInWeapon;
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) {
          fVar9 = self->_trueAbility->_handSpawnYOffsetFromCenter;
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UVar10 = Transform__get_localPosition(pUVar3,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UVar10.x = fVar8 * 0.5 * fVar7;
              fVar7 = fVar9 * 0.01;
              if (iVar1 != 0) {
                fVar7 = -(fVar9 * 0.01);
              }
              UVar10.y = fVar7;
              Transform__set_localPosition(pUVar2,UVar10,(void *)0x0);
              if ((self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
                 (pUVar2 = Component__get_transform
                                     ((UnityEngine_Component *)self->_handRenderer,(void *)0x0),
                 pUVar2 != (UnityEngine_Transform *)0x0)) {
                Transform__set_localPosition(pUVar2,(UnityEngine_Vector3)ZEXT812(0),(void *)0x0);
                pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar2 != (UnityEngine_Transform *)0x0) {
                  UVar10 = Transform__get_localPosition(pUVar2,(void *)0x0);
                  pUVar5 = self->_handRenderer;
                  (self->_cachedLocalPos).x = UVar10.x;
                  (self->_cachedLocalPos).y = UVar10.y;
                  (self->_cachedLocalPos).z = UVar10.z;
                  if ((pUVar5 != (UnityEngine_SpriteRenderer *)0x0) &&
                     (pUVar2 = Component__get_transform((UnityEngine_Component *)pUVar5,(void *)0x0)
                     , pUVar2 != (UnityEngine_Transform *)0x0)) {
                    UVar10 = Transform__get_localPosition(pUVar2,(void *)0x0);
                    pUVar5 = self->_portalRenderer;
                    (self->_cachedHandPos).x = UVar10.x;
                    (self->_cachedHandPos).y = UVar10.y;
                    (self->_cachedHandPos).z = UVar10.z;
                    if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar2 = Component__get_transform((UnityEngine_Component *)pUVar5,(void *)0x0)
                      ;
                      if (self->_indexInWeapon == 0) {
                        pUVar3 = self->_rightHandPortalLocation;
                      }
                      else {
                        pUVar3 = self->_leftHandPortalLocation;
                      }
                      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
                         (UVar10 = Transform__get_localPosition(pUVar3,(void *)0x0),
                         pUVar2 != (UnityEngine_Transform *)0x0)) {
                        Transform__set_localPosition(pUVar2,UVar10,(void *)0x0);
                        if ((self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
                           (pUVar2 = Component__get_transform
                                               ((UnityEngine_Component *)self->_handRenderer,
                                                (void *)0x0), pUVar2 != (UnityEngine_Transform *)0x0
                           )) {
                          UVar10 = Transform__get_position(pUVar2,(void *)0x0);
                          value.x = UVar10.x + self->_handStartOffset;
                          value.y = UVar10.y + 0.0;
                          value.z = UVar10.z + 0.0;
                          Transform__set_position(pUVar2,value,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389cfc Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$AppearAnim

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustProjectile__AppearAnim
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e287 & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e287 = 1;
  }
  pDVar1 = self->_portalFadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = DOTweenModuleSprite__DOFade(self->_portalRenderer,1.0,0.4,(void *)0x0);
  self->_portalFadeTween = pDVar1;
  write_barrier(&self->_portalFadeTween,pDVar1);
  pDVar1 = self->_portalScaleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->_portalRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_portalRenderer,(void *)0x0);
    endValue.z = 1.0;
    endValue.x = 1.0;
    endValue.y = 1.0;
    pvVar3 = ShortcutExtensions__DOScale(pUVar2,endValue,0.5,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (pvVar3,self->_portalScaleCurve,
                        _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    self->_portalScaleTween = pDVar1;
    write_barrier(&self->_portalScaleTween,pDVar1);
    pDVar1 = self->_handMoveTween;
    if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    }
    if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->_handRenderer,(void *)0x0);
      if (self->_trueAbility != (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) {
        pvVar3 = ShortcutExtensions__DOLocalMove
                           (pUVar2,self->_cachedHandPos,
                            self->_trueAbility->_initialWarningDuration * 0.001,false,(void *)0x0);
        pDVar1 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,self->_handMovementCurve,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
        self->_handMoveTween = pDVar1;
        write_barrier(&self->_handMoveTween,pDVar1);
        pDVar1 = self->_handFadeTween;
        if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
          TweenExtensions__Kill(pDVar1,false,(void *)0x0);
        }
        pDVar1 = DOTweenModuleSprite__DOFade(self->_handRenderer,1.0,1.0,(void *)0x0);
        self->_handFadeTween = pDVar1;
        write_barrier(&self->_handFadeTween);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389ea8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$SetAsCurrentHandChoice

void NagashHandOfDustProjectile__SetAsCurrentHandChoice
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  void *a2;
  UnityEngine_Vector3 endValue;
  
  pDVar1 = self->_activeChoiceOffsetTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  a2 = (void *)0x0;
  endValue.x = (self->_cachedLocalPos).x - self->_activeChoiceXOffset;
  endValue.y = (self->_cachedLocalPos).y + 0.0;
  endValue.z = (self->_cachedLocalPos).z + 0.0;
  pDVar1 = ShortcutExtensions__DOLocalMove
                     (target,endValue,self->_activeChoiceOffsetDurationMs * 0.001,false,(void *)0x0)
  ;
  pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
  self->_activeChoiceOffsetTween = pDVar1;
  write_barrier(&self->_activeChoiceOffsetTween,pDVar1);
  NagashHandOfDustProjectile__ShowHideChargeBar(self,true,a2);
  return;
}


//@@ 07389f38 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$UnsetAsCurrentHandChoice

void NagashHandOfDustProjectile__UnsetAsCurrentHandChoice
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  void *a2;
  
  pDVar1 = self->_activeChoiceOffsetTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  a2 = (void *)0x0;
  pDVar1 = ShortcutExtensions__DOLocalMove
                     (target,self->_cachedLocalPos,self->_activeChoiceOffsetDurationMs * 0.001,false
                      ,(void *)0x0);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
  self->_activeChoiceOffsetTween = pDVar1;
  write_barrier(&self->_activeChoiceOffsetTween,pDVar1);
  NagashHandOfDustProjectile__ShowHideChargeBar(self,false,a2);
  return;
}


//@@ 07389a98 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$ShowHideChargeBar

void NagashHandOfDustProjectile__ShowHideChargeBar
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               bool show,void *a2)

{
  UnityEngine_GameObject *self_00;
  
  if ((self->_ChargeBar != (UnityEngine_UIElements_Image *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_ChargeBar,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,show,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07389fb8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$RevealCorrectChoice

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustProjectile__RevealCorrectChoice
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *self_00;
  void *in_x2;
  long lVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  
  if ((bRam000000000864e288 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e288 = 1;
  }
  NagashHandOfDustProjectile__ShowHideChargeBar(self,false,in_x2);
  if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    lVar3 = 0x118;
    if (self->_indexInWeapon != 0) {
      lVar3 = 0x108;
    }
    SpriteRenderer__set_sprite
              (self->_handRenderer,*(UnityEngine_Sprite **)((long)&self->klass + lVar3),(void *)0x0)
    ;
    if (self->_diceRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar1 = Component__get_transform((UnityEngine_Component *)self->_diceRenderer,(void *)0x0);
      if (cRam000000000862eddc == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862eddc = '\x01';
      }
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        fVar4 = self->_diceStartScale;
        lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
        UVar5.z = *(float *)(lVar3 + 0x14) * fVar4;
        UVar5.y = fVar4 * *(float *)(lVar3 + 0x10);
        UVar5.x = fVar4 * *(float *)(lVar3 + 0xc);
        Transform__set_localScale(pUVar1,UVar5,(void *)0x0);
        pDVar2 = self->_diceScaleTween;
        if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,(void *)0x0);
        }
        if (self->_diceRenderer != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar1 = Component__get_transform
                             ((UnityEngine_Component *)self->_diceRenderer,(void *)0x0);
          pDVar2 = ShortcutExtensions__DOScale
                             (pUVar1,self->_diceEndScale,self->_diceScaleDurationMs * 0.001,
                              (void *)0x0);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
          self->_diceScaleTween = pDVar2;
          write_barrier(&self->_diceScaleTween,pDVar2);
          if (self->_diceRenderer != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar1 = Component__get_transform
                               ((UnityEngine_Component *)self->_diceRenderer,(void *)0x0);
            if (self->_indexInWeapon == 0) {
              self_00 = self->_rightHandDiceLocation;
            }
            else {
              self_00 = self->_leftHandDiceLocation;
            }
            if ((self_00 != (UnityEngine_Transform *)0x0) &&
               (UVar5 = Transform__get_position(self_00,(void *)0x0),
               pUVar1 != (UnityEngine_Transform *)0x0)) {
              Transform__set_position(pUVar1,UVar5,(void *)0x0);
              spriteRenderer = self->_diceRenderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              RenderingExtensions__SetVisible(spriteRenderer,true,(void *)0x0);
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


//@@ 0738a160 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$RevealWrongChoice

void NagashHandOfDustProjectile__RevealWrongChoice
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  long lVar1;
  void *in_x2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e289 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e289 = 1;
  }
  NagashHandOfDustProjectile__ShowHideChargeBar(self,false,in_x2);
  if (self->_ChargeBarFill != (UnityEngine_UIElements_Image *)0x0) {
    Image__set_fillAmount((UnityEngine_UI_Image *)self->_ChargeBarFill,1.0,(void *)0x0);
    if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      lVar1 = 0x118;
      if (self->_indexInWeapon != 0) {
        lVar1 = 0x108;
      }
      SpriteRenderer__set_sprite
                (self->_handRenderer,*(UnityEngine_Sprite **)((long)&self->klass + lVar1),
                 (void *)0x0);
      spriteRenderer = self->_diceRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetVisible(spriteRenderer,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a20c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$SlamShut

void NagashHandOfDustProjectile__SlamShut
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  long lVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e28a & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e28a = 1;
    a1 = extraout_x1;
  }
  if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    lVar1 = 0x110;
    if (self->_indexInWeapon != 0) {
      lVar1 = 0x100;
    }
    SpriteRenderer__set_sprite
              (self->_handRenderer,*(UnityEngine_Sprite **)((long)&self->klass + lVar1),(void *)0x0)
    ;
    spriteRenderer = self->_diceRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetVisible(spriteRenderer,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 0738a298 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$UpdateProgress

void NagashHandOfDustProjectile__UpdateProgress
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               float progressPercent,void *a2)

{
  if (self->_ChargeBarFill != (UnityEngine_UIElements_Image *)0x0) {
    Image__set_fillAmount((UnityEngine_UI_Image *)self->_ChargeBarFill,progressPercent,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a2b0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$Dismiss

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashHandOfDustProjectile__Dismiss
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 endValue_00;
  
  if ((bRam000000000864e28b & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam000000000864e28b = 1;
  }
  if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    spriteRenderer = self->_diceRenderer;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self->_handRenderer,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RenderingExtensions_TypeInfo);
    }
    RenderingExtensions__SetParent(spriteRenderer,pUVar1,true,(void *)0x0);
    pDVar2 = self->_portalFadeTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
    }
    pDVar2 = DOTweenModuleSprite__DOFade(self->_portalRenderer,0.0,0.5,(void *)0x0);
    self->_portalFadeTween = pDVar2;
    write_barrier(&self->_portalFadeTween,pDVar2);
    pDVar2 = self->_portalScaleTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
    }
    if (self->_portalRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar1 = Component__get_transform((UnityEngine_Component *)self->_portalRenderer,(void *)0x0);
      endValue.z = 0.5;
      endValue.x = 0.5;
      endValue.y = 0.5;
      pDVar2 = ShortcutExtensions__DOScale(pUVar1,endValue,0.5,(void *)0x0);
      self->_portalScaleTween = pDVar2;
      write_barrier(&self->_portalScaleTween,pDVar2);
      pDVar2 = self->_handMoveTween;
      if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      }
      if (self->_handRenderer != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar1 = Component__get_transform((UnityEngine_Component *)self->_handRenderer,(void *)0x0);
        endValue_00.x = self->_handStartOffset;
        endValue_00.y = 0.0;
        endValue_00.z = 0.0;
        pDVar2 = ShortcutExtensions__DOLocalMove(pUVar1,endValue_00,0.5,false,(void *)0x0);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
        self->_handMoveTween = pDVar2;
        write_barrier(&self->_handMoveTween,pDVar2);
        pDVar2 = self->_diceFadeTween;
        if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,(void *)0x0);
        }
        pDVar2 = DOTweenModuleSprite__DOFade(self->_diceRenderer,0.0,0.5,(void *)0x0);
        self->_diceFadeTween = pDVar2;
        write_barrier(&self->_diceFadeTween,pDVar2);
        pDVar2 = self->_handFadeTween;
        if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,(void *)0x0);
        }
        t = DOTweenModuleSprite__DOFade(self->_handRenderer,0.0,0.5,(void *)0x0);
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
        pDVar2 = TweenSettingsExtensions__OnComplete_object_
                           (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
        self->_handFadeTween = pDVar2;
        write_barrier(&self->_handFadeTween);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a50c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$Despawn

void NagashHandOfDustProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               void *a1)

{
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e28c & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e28c = 1;
  }
  spriteRenderer = self->_diceRenderer;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo);
  }
  RenderingExtensions__SetParent(spriteRenderer,pUVar1,true,(void *)0x0);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    Transform__SetParent(pUVar1,(UnityEngine_Transform *)0x0,(void *)0x0);
    pDVar2 = self->_portalFadeTween;
    a1_00 = extraout_x1;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_00;
    }
    pDVar2 = self->_portalScaleTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_01;
    }
    pDVar2 = self->_handFadeTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_02;
    }
    pDVar2 = self->_handMoveTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_03;
    }
    pDVar2 = self->_diceScaleTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_04;
    }
    pDVar2 = self->_diceFadeTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_05;
    }
    pDVar2 = self->_activeChoiceOffsetTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
      a1_00 = extraout_x1_06;
    }
    EnemyAbilityProjectile__Despawn
              ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a670 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$OnHitPlayer

void NagashHandOfDustProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  return;
}


//@@ 0738a674 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$OnHitEnemy

void NagashHandOfDustProjectile__OnHitEnemy
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  return;
}


//@@ 0738a678 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$OnHitPlayerProjectile

void NagashHandOfDustProjectile__OnHitPlayerProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               VampireSurvivors_Objects_Projectiles_Projectile *playerProjectile,void *a2)

{
  return;
}


//@@ 0738a67c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashHandOfDustProjectile$$OnHasHitWallPhaser

void NagashHandOfDustProjectile__OnHasHitWallPhaser
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashHandOfDustProjectile *self,
               PhaserTile *tile,void *a2)

{
  return;
}


//@@ 0738a6a8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$InitProjectile

void NagashZefetNebtarProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  int iVar1;
  byte bVar2;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility_c *pWVar3;
  List_BaseBody *pLVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *pWVar6;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 direction_00;
  UnityEngine_Vector2 UVar9;
  
  fVar8 = direction.y;
  fVar7 = direction.x;
  if ((bRam000000000864e28d & 1) == 0) {
    init_metadata(&MI_List_BaseBody__Clear__);
    init_metadata(&MI_List_CharacterController__Clear__);
    fVar7 = (float)init_metadata(&NagashZefetNebtarAbility_TypeInfo);
    bRam000000000864e28d = 1;
  }
  direction_00.y = fVar8;
  direction_00.x = fVar7;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pWVar3 = NagashZefetNebtarAbility_TypeInfo;
  if (ability == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    self->_trueAbility = (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0;
  }
  else {
    bVar2 = NagashZefetNebtarAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar2) {
      pWVar6 = (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0;
    }
    else {
      pWVar6 = (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)ability;
      if (*(Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          NagashZefetNebtarAbility_TypeInfo) {
        pWVar6 = (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0;
      }
    }
    self->_trueAbility = pWVar6;
    if ((byte)ability->klass->field_0x130 < bVar2) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
  }
  write_barrier(&self->_trueAbility,ability);
  pLVar4 = self->_cachedBodyResults;
  self->_despawnOnHit = false;
  self->_isCullable = false;
  if (pLVar4 != (List_BaseBody *)0x0) {
    iVar1 = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar4->_items,0,iVar1,(void *)0x0);
    }
  }
  UVar9 = float2__op_Implicit(direction,(void *)0x0);
  self->_direction = UVar9;
  self->_collisionActive = false;
  if (self->body != (BaseBody *)0x0) {
    pLVar5 = self->_hitCharacters;
    self->body->_enable = false;
    if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      iVar1 = pLVar5->_size;
      pLVar5->_size = 0;
      pLVar5->_version = pLVar5->_version + 1;
      if (iVar1 < 1) {
        return;
      }
      Array__Clear((System_Array *)pLVar5->_items,0,iVar1,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a864 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$ForceCancel

void NagashZefetNebtarProjectile__ForceCancel
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
                    /* WARNING: Could not recover jumptable at 0x0738a870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}


//@@ 0738a874 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$InitZefetNebtar

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarProjectile__InitZefetNebtar
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               Wilson_Objects_Enemies_EnemyNagash *nagash,float attackZoneHeight,
               UnityEngine_Vector2 attackStartPos,UnityEngine_Vector2 attackEndPos,
               float warningDuration,float attackSweepDuration,void *a7)

{
  char cVar1;
  UnityEngine_Transform *pUVar2;
  void *a1;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Quaternion value;
  
  fVar7 = attackStartPos.y;
  self->_nagash = nagash;
  fVar5 = attackStartPos.x;
  write_barrier(&self->_nagash);
  self->_attackZoneHeight = attackZoneHeight;
  cVar1 = cRam000000000862f2a4;
  (self->_attackStartPos).x = fVar5;
  (self->_attackStartPos).y = fVar7;
  if (cVar1 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f2a4 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar4 = fVar7 - attackEndPos.y;
  fVar6 = fVar5 - attackEndPos.x;
  self->_warningDuration = warningDuration;
  self->_attackSweepDuration = attackSweepDuration;
  (self->_offsetToEndPos).y = attackEndPos.y - fVar7;
  (self->_offsetToEndPos).x = attackEndPos.x - fVar5;
  self->_attackZoneLength = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (((self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
      (pWVar3 = self->_nagash->_bgm,
      pWVar3 != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) &&
     (pUVar2 != (UnityEngine_Transform *)0x0)) {
    Transform__SetParent(pUVar2,*(UnityEngine_Transform **)(pWVar3 + 200),(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    fVar5 = (float)func_0x07bc5d20((self->_direction).y,(self->_direction).x);
    if (cRam000000000862ed11 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar5 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       (void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      Transform__set_rotation(pUVar2,value,(void *)0x0);
      NagashZefetNebtarProjectile__CreateAndPlayWarning(self,a1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738a9fc Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$CreateAndPlayWarning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarProjectile__CreateAndPlayWarning
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  int iVar1;
  int warningHeightPx;
  int warningWidthPx;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar2;
  System_Action *self_01;
  UnityEngine_Transform *self_02;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar3;
  Wilson_Objects_WarningZone **ppWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector3 position;
  
  if ((bRam000000000864e28e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningComplete__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e28e = 1;
  }
  fVar9 = self->_attackZoneLength;
  UVar8 = self->_attackStartPos;
  UVar10 = self->_direction;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    fVar9 = fVar9 * 0.5;
    position.x = UVar8.x + UVar10.x * fVar9;
    position.y = UVar8.y + UVar10.y * fVar9;
    position.z = 0.0;
    pWVar2 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    ppWVar4 = &self->_warningZone;
    *ppWVar4 = pWVar2;
    write_barrier(ppWVar4,pWVar2);
    pWVar2 = *ppWVar4;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_OnWarningComplete__,(void *)0x0);
    if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__add_OnWarningCompleted(pWVar2,self_01,(void *)0x0);
      pWVar2 = *ppWVar4;
      if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
        fVar7 = self->_warningDuration;
        fVar9 = (float)func_0x07bc5d20((self->_direction).y,(self->_direction).x);
        fVar6 = self->_attackZoneHeight * 100.0;
        fVar5 = self->_attackZoneLength * 100.0;
        iVar1 = -0x80000000;
        if (fVar9 * 57.29578 != INFINITY) {
          iVar1 = (int)(fVar9 * 57.29578);
        }
        warningHeightPx = -0x80000000;
        if (fVar6 != INFINITY) {
          warningHeightPx = (int)fVar6;
        }
        warningWidthPx = -0x80000000;
        if (fVar5 != INFINITY) {
          warningWidthPx = (int)fVar5;
        }
        fVar9 = -2.1474836e+09;
        if (fVar7 != INFINITY) {
          fVar9 = (float)(int)fVar7;
        }
        WarningZone__PlayRectWarning
                  (pWVar2,warningWidthPx,warningHeightPx,-iVar1,fVar9,2,true,true,true,true,-1.0,1.0
                   ,(void *)0x0);
        if (self->_warningZone != (Wilson_Objects_WarningZone *)0x0) {
          self_02 = Component__get_transform
                              ((UnityEngine_Component *)self->_warningZone,(void *)0x0);
          if (((self->_nagash != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
              (pWVar3 = self->_nagash->_bgm,
              pWVar3 != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) &&
             (self_02 != (UnityEngine_Transform *)0x0)) {
            Transform__SetParent(self_02,*(UnityEngine_Transform **)(pWVar3 + 200),(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738ac28 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$OnWarningComplete

void NagashZefetNebtarProjectile__OnWarningComplete
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  void *a1_00;
  
  NagashZefetNebtarProjectile__CleanupWarningZone(self,a1);
  NagashZefetNebtarProjectile__DoSweepBladeAttack(self,a1_00);
  return;
}


//@@ 0738ad50 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$DoSweepBladeAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarProjectile__DoSweepBladeAttack
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween *pDVar5;
  UnityEngine_SpriteRenderer *component;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 endValue;
  undefined8 uStack_68;
  
  if ((bRam000000000864e28f & 1) == 0) {
    init_metadata(&MI_DoSwordCollision__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_SetAngle_SpriteRenderer___);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_OnUpdate_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e28f = 1;
  }
  fVar6 = self->_attackSweepDuration;
  self->_collisionActive = true;
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    fVar6 = fVar6 * 0.001;
    UVar7 = Transform__get_localPosition(self_00,(void *)0x0);
    endValue.x = UVar7.x + (self->_offsetToEndPos).x;
    endValue.y = UVar7.y + (self->_offsetToEndPos).y;
    endValue.z = UVar7.z + 0.0;
    pvVar3 = ShortcutExtensions__DOLocalMove(pUVar2,endValue,fVar6,false,(void *)0x0);
    pvVar3 = TweenSettingsExtensions__SetEase_object_
                       (pvVar3,self->_sweepMovementCurve,
                        _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar4,self,(int)self->klass->mi_Despawn,(void *)0x0);
    pvVar3 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar3,pDVar4,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                       );
    pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar4,self,(int)_MI_DoSwordCollision__,(void *)0x0);
    pDVar5 = TweenSettingsExtensions__OnUpdate_object_
                       (pvVar3,pDVar4,_MI_OnUpdate_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar5 = TweenExtensions__SetGameId(pDVar5,(void *)0x0);
    self->_sweepMovementTween = pDVar5;
    write_barrier(&self->_sweepMovementTween,pDVar5);
    component = self->_swordSprite;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetAngle_object_(component,-60.0,true,_MI_SetAngle_SpriteRenderer___);
    if (self->_swordSprite != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->_swordSprite,(void *)0x0);
      pvVar3 = ShortcutExtensions__DOLocalRotate
                         (pUVar2,(UnityEngine_Vector3)ZEXT812(0),fVar6,0,(void *)0x0);
      pDVar5 = TweenSettingsExtensions__SetEase_object_
                         (pvVar3,self->_sweepAngleCurve,
                          _MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
      self->_sweepAngleTween = pDVar5;
      write_barrier(&self->_sweepAngleTween,pDVar5);
      RenderingExtensions__SetScale_object_(self->_swordSprite,0.0,_MI_SetScale_SpriteRenderer___);
      if (self->_swordSprite != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)self->_swordSprite,(void *)0x0);
        UVar7.z = 1.0;
        UVar7.x = 1.0;
        UVar7.y = 1.0;
        pvVar3 = ShortcutExtensions__DOScale(pUVar2,UVar7,fVar6,(void *)0x0);
        pDVar5 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,self->_sweepScaleCurve,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        self->_sweepScaleTween = pDVar5;
        write_barrier(&self->_sweepScaleTween,pDVar5);
        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar3,(void *)0x0);
        uStack_68 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (pvVar3 != (void *)0x0) {
          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_68;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (0x18c0,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738b0d0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$DoSwordCollision

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarProjectile__DoSwordCollision
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  int length;
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar4;
  List_BaseBody *pLVar5;
  VampireSurvivors_Framework_GameManager *self_01;
  Group *specificGroup;
  void *collection;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar6;
  ArcadePhysics *self_03;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 in_d1;
  undefined4 uVar13;
  undefined8 in_d2;
  undefined4 uVar14;
  float radius;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Color colour;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long lStack_d0;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  
  uVar14 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar13 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e290 & 1) == 0) {
    init_metadata(&MI_TryGetComponent_CharacterController___);
    init_metadata(&MI_Enumerator_BaseBody__Dispose__);
    init_metadata(&MI_Enumerator_BaseBody__MoveNext__);
    init_metadata(&MI_Enumerator_BaseBody__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_BaseBody__AddRange__);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_BaseBody__Clear__);
    init_metadata(&MI_List_CharacterController__Contains__);
    init_metadata(&MI_List_BaseBody__GetEnumerator__);
    init_metadata(&MI_List_BaseBody___ctor__);
    init_metadata(&List_BaseBody__TypeInfo);
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000864e290 = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  pVStack_c8 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (self->_swordBase != (UnityEngine_Transform *)0x0) {
    UVar18 = Transform__get_position(self->_swordBase,(void *)0x0);
    fVar11 = UVar18.y;
    fVar10 = UVar18.x;
    if (self->_swordTip != (UnityEngine_Transform *)0x0) {
      UVar18 = Transform__get_position(self->_swordTip,(void *)0x0);
      fVar12 = UVar18.y;
      fVar8 = UVar18.x;
      if (cRam000000000862f2a4 == '\0') {
        init_metadata(fVar8,CONCAT44(uVar13,fVar12),CONCAT44(uVar14,UVar18.z),&Math_TypeInfo);
        cRam000000000862f2a4 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar15 = SQRT((fVar10 - fVar8) * (fVar10 - fVar8) + (fVar11 - fVar12) * (fVar11 - fVar12));
      radius = self->_colliderRadius * 0.01;
      fVar17 = fVar15 / radius;
      if (self->_cachedBodyResults == (List_BaseBody *)0x0) {
        pLVar5 = (List_BaseBody *)object_new(_List_BaseBody__TypeInfo);
        List_object____ctor(pLVar5,_MI_List_BaseBody___ctor__);
        self->_cachedBodyResults = pLVar5;
        write_barrier(&self->_cachedBodyResults,pLVar5);
      }
      if (0.0 < fVar17) {
        iVar7 = 0;
        fVar16 = 0.0;
        do {
          uVar3 = uStack_e0;
          pLVar5 = self->_cachedBodyResults;
          fVar9 = (float)NEON_fminnm((radius / fVar15) * fVar16,0x3f800000);
          fVar16 = 0.0;
          if (0.0 <= fVar9) {
            fVar16 = fVar9;
          }
          if (pLVar5 == (List_BaseBody *)0x0) goto LAB_0738b600;
          length = pLVar5->_size;
          pLVar5->_size = 0;
          pLVar5->_version = pLVar5->_version + 1;
          if (0 < length) {
            Array__Clear((System_Array *)pLVar5->_items,0,length,(void *)0x0);
            pLVar5 = self->_cachedBodyResults;
          }
          if (cRam00000000086360fb == '\0') {
            init_metadata(&ArcadePhysics_TypeInfo);
            cRam00000000086360fb = '\x01';
          }
          self_01 = GM_TypeInfo->statics->Core;
          if (self_01 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_0738b600;
          self_03 = ArcadePhysics_TypeInfo->statics->s_instance;
          specificGroup = (Group *)GameManager__get_PlayerGroup(self_01,(void *)0x0);
          if (self_03 == (ArcadePhysics *)0x0) goto LAB_0738b600;
          fVar9 = fVar10 + (fVar8 - fVar10) * fVar16;
          fVar16 = fVar11 + (fVar12 - fVar11) * fVar16;
          collection = ArcadePhysics__OverlapCirc
                                 (self_03,fVar9,fVar16,radius,true,false,specificGroup,(void *)0x0);
          if (pLVar5 == (List_BaseBody *)0x0) goto LAB_0738b600;
          List_object___AddRange(pLVar5,collection,_MI_List_BaseBody__AddRange__);
          if (self->_cachedBodyResults == (List_BaseBody *)0x0) goto LAB_0738b600;
          List_object___GetEnumerator(self->_cachedBodyResults,_MI_List_BaseBody__GetEnumerator__);
          uStack_e0 = 0;
          puStack_b8 = puStack_d8;
          uStack_c0 = uVar3;
          lStack_b0 = lStack_d0;
          while (bVar4 = Enumerator_object___MoveNext
                                   ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__), bVar4) {
            if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (*(UnityEngine_Component **)(lStack_b0 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            bVar4 = Component__TryGetComponent_object_
                              (*(UnityEngine_Component **)(lStack_b0 + 0x38),&pVStack_c8,
                               _MI_TryGetComponent_CharacterController___);
            if (bVar4) {
              if (self->_hitCharacters ==
                  (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              bVar4 = List_object___Contains
                                (self->_hitCharacters,pVStack_c8,
                                 _MI_List_CharacterController__Contains__);
              self_00 = pVStack_c8;
              if (!bVar4) {
                if (self->_trueAbility ==
                    (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                fVar10 = NagashZefetNebtarAbility__get_AttackDamage(self->_trueAbility,(void *)0x0);
                if (self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                  CharacterController__GetDamaged
                            (self_00,fVar10,1,1.0,0,true,self->DamageType,(void *)0x0);
                  lVar2 = _MI_List_CharacterController__Add__;
                  self_02 = self->_hitCharacters;
                  if (self_02 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0
                     ) {
                    pAVar6 = self_02->_items;
                    self_02->_version = self_02->_version + 1;
                    if (pAVar6 != (Array_VampireSurvivors_Objects_Characters_CharacterController *)
                                  0x0) {
                      uVar1 = self_02->_size;
                      if (uVar1 < (uint)pAVar6->length) {
                        self_02->_size = uVar1 + 1;
                        pAVar6->items[(int)uVar1] = pVStack_c8;
                        write_barrier(pAVar6->items + (int)uVar1);
                      }
                      else {
                        List_object___AddWithResize
                                  (self_02,pVStack_c8,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      Enumerator_object___Dispose
                                ((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
                      return;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
            }
          }
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
          if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          colour.b = 0.0;
          colour.a = 1.0;
          colour.r = 1.0;
          colour.g = 0.0;
          VSDebug__DrawDebugCircle((double)fVar9,(double)fVar16,(double)radius,colour,(void *)0x0);
          iVar7 = iVar7 + 1;
          fVar16 = (float)iVar7;
          puStack_d8 = &uStack_c0;
        } while (fVar16 < fVar17);
      }
      return;
    }
  }
LAB_0738b600:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738ac40 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$CleanupWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NagashZefetNebtarProjectile__CleanupWarningZone
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  bool bVar1;
  System_Action *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  Wilson_Objects_WarningZone **ppWVar2;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864e291 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningComplete__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e291 = 1;
    a1 = extraout_x1;
  }
  ppWVar2 = &self->_warningZone;
  pWVar3 = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar3 = self->_warningZone;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnWarningComplete__,(void *)0x0);
    if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
      if ((*ppWVar2 != (Wilson_Objects_WarningZone *)0x0) &&
         (self_01 = Component__get_transform((UnityEngine_Component *)*ppWVar2,(void *)0x0),
         self_01 != (UnityEngine_Transform *)0x0)) {
        Transform__SetParent(self_01,(UnityEngine_Transform *)0x0,(void *)0x0);
        if (*ppWVar2 != (Wilson_Objects_WarningZone *)0x0) {
          WarningZone__Cleanup(*ppWVar2,(void *)0x0);
          goto LAB_0738ad30;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_0738ad30:
  *ppWVar2 = (Wilson_Objects_WarningZone *)0x0;
  write_barrier(ppWVar2,0);
  return;
}


//@@ 0738b61c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NagashZefetNebtarProjectile$$Despawn

void NagashZefetNebtarProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_NagashZefetNebtarProjectile *self,
               void *a1)

{
  int length;
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1_00;
  List_BaseBody *pLVar2;
  
  if ((bRam000000000864e292 & 1) == 0) {
    init_metadata(&MI_List_BaseBody__Clear__);
    bRam000000000864e292 = 1;
    a1 = extraout_x1;
  }
  NagashZefetNebtarProjectile__CleanupWarningZone(self,a1);
  pDVar1 = self->_sweepMovementTween;
  self->_collisionActive = false;
  a1_00 = extraout_x1_00;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    a1_00 = extraout_x1_01;
  }
  pDVar1 = self->_sweepAngleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    a1_00 = extraout_x1_02;
  }
  pDVar1 = self->_sweepScaleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    a1_00 = extraout_x1_03;
  }
  pLVar2 = self->_cachedBodyResults;
  if (pLVar2 != (List_BaseBody *)0x0) {
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,(void *)0x0);
      a1_00 = extraout_x1_04;
    }
  }
  EnemyAbilityProjectile__Despawn
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}


