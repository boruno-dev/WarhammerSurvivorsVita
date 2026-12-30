//@@ 07af8188 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStatModificationFromStatus
void EnemyController__ApplyStatModificationFromStatus
               (EnemyController *self,
               StatusEffectStatModification *statMod,void *a2)
{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  StatusEffectStatModification *extraout_x1;
  StatusEffectStatModification *a2_00;
  void *a2_01;
  void *a1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_24;
  a2_00 = statMod;
  if ((bRam00000000086518d9 & 1) == 0) {
    bRam00000000086518d9 = 1;
    a2_00 = extraout_x1;
  }
  fStack_24 = 0.0;
  if (statMod == NULL)
  goto LAB_07af84cc;
  switch(statMod->ParameterType) {
  case 0:
  case 6:
  case 7:
    break;
  case 1:
    self->AttackPowerModifier = self->AttackPowerModifier + statMod->Value;
    break;
  case 2:
    fVar5 = self->_maxHPModifier;
    fVar6 = self->_maxHp;
    fVar4 = fVar5 + statMod->Value;
    self->_maxHPModifier = fVar4;
    fVar4 = fVar4 * (fVar6 / fVar5);
    self->_maxHp = fVar4;
    if (0.0 < self->_hp) {
      fVar6 = (fVar4 + self->_hp) - fVar6;
      if ((fVar6 <= fVar4) && (fVar4 = fVar6, fVar6 <= 0.0)) {
        fVar4 = 1.0;
      }
      self->_hp = fVar4;
    }
    break;
  case 3:
    fVar4 = statMod->Value;
    if (fVar4 <= self->_currentMaxPosStatusSpeedModifier) {
      if (fVar4 < self->_currentMaxNegStatusSpeedModifier) {
        func_0x07af84d0(fVar4,self,0);
      }
    }
    else {
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar4;
      EnemyController__set_SpeedModifier(self,fVar4 + self->_speedModifier,a2_01);
    }
    break;
  case 4:
    self->ProjectileSpeedModifier = self->ProjectileSpeedModifier + statMod->Value;
    break;
  case 5:
    self->AttackCooldownModifier = self->AttackCooldownModifier + statMod->Value;
    break;
  case 8:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,8,a2);
    if (iVar2 == 0) {
      func_0x07af2014(self,0,1);
    }
    break;
  case 9:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,9,a2);
    if (iVar2 == 0) {
      EnemyController__ApplyStun(self,a1);
    }
    break;
  case 10:
    self->IsDefanged = true;
    break;
  case 0xb:
    func_0x07af2c50(self);
    break;
  case 0xc:
    fVar4 = statMod->Value;
    fVar5 = self->_maxWeaknessFromStatuses;
    if (fVar5 < fVar4) {
      self->_maxWeaknessFromStatuses = fVar4;
      self->_damageWeakness = fVar4 + (self->_damageWeakness - fVar5);
    }
    break;
  case 0xd:
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af84cc;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,1,&fStack_24,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) break;
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = (float)func_0x05302fe8(self_00,1,_MI_Dictionary_DamageType__float__get_Item__);
      fVar4 = fVar4 + statMod->Value;
    }
    else {
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = statMod->Value;
    }
    Dictionary_Int32Enum__float___set_Item
              (self_00,1,fVar4,_MI_Dictionary_DamageType__float__set_Item__);
    break;
  case 0xe:
    self->DamageBlockChance = self->DamageBlockChance + statMod->Value;
    break;
  default:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
    return;
  }
  if (self->AppliedStatusEffectStatModifications != NULL) {
    uVar3 = func_0x057c9cb4(self->AppliedStatusEffectStatModifications,statMod,
                            _MI_HashSet_StatusEffectStatModification__Add__);
    if ((uVar3 & 1) == 0) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      func_0x06a78d1c(_STR__Failed_to_add_StatMod_to_AppliedStatusE,0);
    }
    return;
  }
LAB_07af84cc:
  throw_null();
}
//@@ 07af8d4c VampireSurvivors.Objects.Characters.EnemyController$$RecalculateMoveSpeedStatMod
void EnemyController__RecalculateMoveSpeedStatMod
               (EnemyController *self,bool positive,void *a2)
{
  bool bVar1;
  void *pvVar2;
  void *a2_00;
  void *extraout_x1;
  void *a2_01;
  void *extraout_x1_00;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  pvVar2 = self->AppliedStatusEffectStatModifications;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (positive) {
    if (pvVar2 != NULL) {
      HashSet_object___GetEnumerator
                (pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__);
      fVar3 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,
                                _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
        if (lStack_38 == 0) {
          throw_null();
        }
        if ((*(int *)(lStack_38 + 0x10) == 3) && (fVar3 < *(float *)(lStack_38 + 0x14))) {
          fVar3 = *(float *)(lStack_38 + 0x14);
        }
      }
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar3;
      pvVar2 = extraout_x1;
LAB_07af8edc:
      EnemyController__set_SpeedModifier(self,fVar3 + self->_speedModifier,pvVar2);
      return;
    }
  }
  else if (pvVar2 != NULL) {
    HashSet_object___GetEnumerator(pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__)
    ;
    fVar3 = 0.0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      if (lStack_38 == 0) {
        throw_null();
      }
      if ((*(int *)(lStack_38 + 0x10) == 3) && (*(float *)(lStack_38 + 0x14) < fVar3)) {
        fVar3 = *(float *)(lStack_38 + 0x14);
      }
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxNegStatusSpeedModifier,a2_01);
    self->_currentMaxNegStatusSpeedModifier = fVar3;
    pvVar2 = extraout_x1_00;
    goto LAB_07af8edc;
  }
  throw_null();
}
//@@ 07af2880 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStun
void EnemyController__ApplyStun(EnemyController *self,void *a1)
{
  bool bVar1;
  SpriteTrail *x;
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  self->IsStunned = true;
  if (self->IsTimeStopped == false) {
    if (self->_alertTween != NULL) {
      TweenExtensions__Pause_object_(self->_alertTween,_MI_Pause_Sequence___);
    }
    if (self->_selfDestructTimer != NULL) {
      Timer__Pause(self->_selfDestructTimer,NULL);
    }
    (*self->klass->vt_PauseAnimations)(self,self->klass->mi_PauseAnimations);
    x = self->_SpriteTrail;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->_SpriteTrail != NULL) {
        bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,NULL);
        self->wasSpriteTrailEnabledOnFreeze = bVar1;
        if (self->_SpriteTrail != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,NULL);
          return;
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 07af852c VampireSurvivors.Objects.Characters.EnemyController$$GetAppliedStatModificationCount
int EnemyController__GetAppliedStatModificationCount
              (EnemyController *self,int type,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->AppliedStatusEffectStatModifications == NULL) {
    throw_null();
  }
  HashSet_object___GetEnumerator
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
  iVar2 = 0;
  while( true ) {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      return iVar2;
    }
    if (lStack_38 == 0) break;
    if (*(int *)(lStack_38 + 0x10) == type) {
      iVar2 = iVar2 + 1;
    }
  }
  throw_null();
}
//@@ 07af7f34 VampireSurvivors.Objects.Characters.EnemyController$$TestStatusEffectResistance
bool EnemyController__TestStatusEffectResistance
               (EnemyController *self,int effectType,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  float fVar2;
  float fStack_24;
  fStack_24 = 0.0;
  if (self->IsProjectile != false) {
    if (0x11 < (uint)effectType) {
      return true;
    }
    if ((1 << (ulong)(effectType & 0x1f) & 0x26000U) == 0) {
      return true;
    }
  }
  if (self->StatusEffectResistances != NULL) {
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->StatusEffectResistances,effectType,&fStack_24,
                       _MI_Dictionary_StatusEffectType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) {
        return true;
      }
      if (fStack_24 != 0.0) {
        self_00 = GM_TypeInfo->statics->Core;
        if (self_00 != NULL) {
          fVar2 = GameManager__GetChanceFromArray(self_00,NULL);
          return fVar2 < fStack_24;
        }
        goto LAB_07af8028;
      }
    }
    return false;
  }
LAB_07af8028:
  throw_null();
}
//@@ 07aef940 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDefaultStatusEffectResistances
void EnemyController__ApplyDefaultStatusEffectResistances
               (EnemyController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((self->_currentEnemyData != NULL) &&
     (self->StatusEffectResistances != NULL))
  {
    Dictionary_Int32Enum__float___set_Item
              (self->StatusEffectResistances,0x11,(self->_currentEnemyData->res_Freeze).value,
               _MI_Dictionary_StatusEffectType__float__set_Item__);
    if ((self->_currentEnemyData != NULL) &&
       (self->StatusEffectResistances != NULL)
       ) {
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,0xe,(self->_currentEnemyData->res_Defang).value,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      if ((self->_currentEnemyData != NULL) &&
         (self_00 = self->_currentEnemyData->statusEffectResistances,
         self_00 != NULL)) {
        Dictionary_Int32Enum__float___GetEnumerator
                  (self_00,_MI_Dictionary_StatusEffectType__float__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_Int32Enum__float___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__float___Dispose
                      ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__Dispose__);
            return;
          }
          if (self->StatusEffectResistances ==
              NULL) break;
          Dictionary_Int32Enum__float___set_Item
                    (self->StatusEffectResistances,(int)uStack_40,uStack_40._4_4_,
                     _MI_Dictionary_StatusEffectType__float__set_Item__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
