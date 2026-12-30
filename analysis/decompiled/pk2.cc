//@@ 07406b1c Wilson.Objects.Characters.WS_40K_InquisitorGreyfax_Character$$MakeLevelOne
void WS_40K_InquisitorGreyfax_Character__MakeLevelOne
               (WS_40K_InquisitorGreyfax_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  byte bVar1;
  PsyoculumWeapon_c *pWVar2;
  bool bVar3;
  GameManager *self_00;
  PsyoculumWeapon *pWVar4;
  void *pvVar5;
  PsyoculumWeapon *pWVar6;
  Zenject_SignalBus *pZVar7;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  bVar3 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar3) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      pWVar4 = (PsyoculumWeapon *)
               GameManager__AddHiddenWeapon
                         (self_00,0x13ee,
                          (CharacterController *)self,false,
                          NULL);
      pWVar2 = PsyoculumWeapon_TypeInfo;
      if (pWVar4 == NULL) {
        pWVar4 = NULL;
        self->_psyocculumWeapon = NULL;
      }
      else {
        bVar1 = PsyoculumWeapon_TypeInfo->field_0x130;
        if ((byte)pWVar4->klass->field_0x130 < bVar1) {
          pWVar6 = NULL;
        }
        else {
          pWVar6 = pWVar4;
          if (*(PsyoculumWeapon_c **)
               (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
              PsyoculumWeapon_TypeInfo) {
            pWVar6 = NULL;
          }
        }
        self->_psyocculumWeapon = pWVar6;
        if ((byte)pWVar4->klass->field_0x130 < bVar1) {
          pWVar4 = NULL;
        }
        else if (*(PsyoculumWeapon_c **)
                  (*(long *)&pWVar4->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
          pWVar4 = NULL;
        }
      }
      pZVar7 = self->_signalBus;
      pvVar5 = (void *)object_new(_Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
      Action_GameplaySignals_EnemyKilledImmediateSignal____ctor
                (pvVar5,self,(int)_MI_OnEnemyKilled__,NULL);
      if (pZVar7 != NULL) {
        SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
                  (pZVar7,pvVar5,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
        pZVar7 = self->_signalBus;
        pvVar5 = (void *)object_new(_Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
        Action_GameplaySignals_EnemyKilledImmediateSignal____ctor
                  (pvVar5,self,(int)_MI_OnEnemyKilled__,NULL);
        if (pZVar7 != NULL) {
          SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                    (pZVar7,pvVar5,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07406d0c Wilson.Objects.Characters.WS_40K_InquisitorGreyfax_Character$$OnDestroy
void WS_40K_InquisitorGreyfax_Character__OnDestroy
               (WS_40K_InquisitorGreyfax_Character *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864e6e8 & 1) == 0) {
    bRam000000000864e6e8 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (void *)object_new(_Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo,a1);
    Action_GameplaySignals_EnemyKilledImmediateSignal____ctor
              (self_00,self,(int)_MI_OnEnemyKilled__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
  }
  CharacterController__OnDestroy
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07406db8 Wilson.Objects.Characters.WS_40K_InquisitorGreyfax_Character$$OnEnemyKilled
void WS_40K_InquisitorGreyfax_Character__OnEnemyKilled
               (WS_40K_InquisitorGreyfax_Character *self,int signal,
               void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  ArcadeSprite *self_01;
  ArcadeTransform *pAVar2;
  PsyoculumWeapon *pWVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar5;
  self_01 = (ArcadeSprite *)(ulong)(uint)signal;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (!bVar1) {
    if (self_01 == NULL) goto LAB_07406ec8;
    if (self_01[8].field_0x25 != '\0') {
      pWVar3 = self->_psyocculumWeapon;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar3,NULL);
      if (bVar1) {
        pWVar3 = self->_psyocculumWeapon;
        self_00 = ArcadeSprite__get_CachedTrans(self_01,NULL);
        if (self_00 != NULL) {
          UVar4 = Transform__get_position(self_00,NULL);
          v = float2__op_Implicit(UVar4._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar2 = self_01->body->_transform;
            if (pAVar2 == NULL) goto LAB_07406ec8;
            *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = v;
          }
          UVar5 = float2__op_Implicit(v,NULL);
          if (pWVar3 != NULL) {
            (*pWVar3->klass->vt_FireOneProjectile)
                      (UVar5.x,UVar5.y,pWVar3,0,0,0,pWVar3->klass->mi_FireOneProjectile);
            return;
          }
        }
LAB_07406ec8:
        throw_null();
      }
    }
  }
  return;
}
//@@ 07406ecc Wilson.Objects.Characters.WS_40K_InquisitorGreyfax_Character$$.ctor
void WS_40K_InquisitorGreyfax_Character___ctor
               (WS_40K_InquisitorGreyfax_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07406ed4 Wilson.Objects.Characters.WS_40K_Vesparin_Character$$AfterFullInitialization
void WS_40K_Vesparin_Character__AfterFullInitialization
               (WS_40K_Vesparin_Character *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) &&
     (bVar1 = CharacterController__get_IsProxyFollower
                        ((CharacterController *)self,NULL
                        ), !bVar1)) {
    self->_isCriticalHPEnabled = true;
    self->_hasAnyCriticalHPSkill = true;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnCriticalHPTriggered__,NULL);
    self->_onCriticalHP = self_00;
    self->_reviveResetsCriticalHPSkill = true;
  }
  return;
}
//@@ 07406f90 Wilson.Objects.Characters.WS_40K_Vesparin_Character$$OnCriticalHPTriggered
void WS_40K_Vesparin_Character__OnCriticalHPTriggered
               (WS_40K_Vesparin_Character *self,void *a1)
{
  CharacterController__ApplyStatIncreaseWithIcon
            ((CharacterController *)self,0x32,
             self->_veterancyIncrease,0.0,NULL);
  return;
}
//@@ 07406fa4 Wilson.Objects.Characters.WS_40K_Vesparin_Character$$.ctor
void WS_40K_Vesparin_Character___ctor
               (WS_40K_Vesparin_Character *self,void *a1)
{
  self->_veterancyIncrease = 0.01;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07406fb8 Wilson.Objects.Characters.WS_AOS_Kyrae_Character$$Crit100
void WS_AOS_Kyrae_Character__Crit100
               (WS_AOS_Kyrae_Character *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e6eb & 1) == 0) {
    bRam000000000864e6eb = 1;
    a1 = extraout_x1;
  }
  func_0x07bc5afc(self->_resetAlwaysCritTimer,a1);
  return;
}
//@@ 07407080 Wilson.Objects.Characters.WS_AOS_Kyrae_Character$$Despawn
void WS_AOS_Kyrae_Character__Despawn
               (WS_AOS_Kyrae_Character *self,void *a1)
{
  if (self->_resetAlwaysCritTimer != NULL) {
    Timer__Cancel(self->_resetAlwaysCritTimer,NULL);
  }
  self->AlwaysCrit = false;
  CharacterController__Despawn
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074070ac Wilson.Objects.Characters.WS_AOS_Kyrae_Character$$.ctor
void WS_AOS_Kyrae_Character___ctor(WS_AOS_Kyrae_Character *self,void *a1)
{
  self->_alwaysCritDurationSecs = 2.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074070bc Wilson.Objects.Characters.WS_AOS_Kyrae_Character$$<Crit100>b__2_0
void WS_AOS_Kyrae_Character___Crit100_b__2_0
               (WS_AOS_Kyrae_Character *self,void *a1)
{
  self->AlwaysCrit = false;
  return;
}
//@@ 074070c4 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$AfterFullInitialization
void WS_AOS_Lugash_Character__AfterFullInitialization
               (WS_AOS_Lugash_Character *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = CharacterController__get_IsProxyFollower
                    ((CharacterController *)self,NULL);
  a1_00 = extraout_x1;
  if (!bVar1) {
    self->_isCriticalHPEnabled = true;
    self->_hasAnyCriticalHPSkill = true;
    self->_criticalHPTreshold = self->_criticalHpPercentage;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnCriticalHPTriggered__,NULL);
    self->_onCriticalHP = self_00;
    self->_reviveResetsCriticalHPSkill = false;
    a1_00 = extraout_x1_00;
  }
  WS_AOS_Lugash_Character__SetupBonuses(self,a1_00);
  return;
}
//@@ 07407194 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$SetupBonuses
void WS_AOS_Lugash_Character__SetupBonuses
               (WS_AOS_Lugash_Character *self,void *a1)
{
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *self_00;
  void *extraout_x1;
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *collection;
  if ((bRam000000000864e6ed & 1) == 0) {
    bRam000000000864e6ed = 1;
    a1 = extraout_x1;
  }
  collection = self->_statUpgradeConfigs;
  self_00 = (List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *)
            object_new(_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig__TypeInfo,a1);
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig____ctor
            (self_00,collection,_MI_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig___ctor__);
  self->_availableUpgrades = self_00;
  if (self->_acquiredBonuses != NULL) {
    Dictionary_Int32Enum__float___Clear
              (self->_acquiredBonuses,_MI_Dictionary_WeaponType__float__Clear__);
    return;
  }
  throw_null();
}
//@@ 07407240 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$OnCriticalHPTriggered
void WS_AOS_Lugash_Character__OnCriticalHPTriggered
               (WS_AOS_Lugash_Character *self,void *a1)
{
  void *extraout_x1;
  float duration;
  float skillChange;
  float reloadChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if ((bRam000000000864e6ee & 1) == 0) {
    bRam000000000864e6ee = 1;
    a1 = extraout_x1;
  }
  duration = self->_berserkDurationMs;
  skillChange = self->_berserkSkillChange;
  reloadChange = self->_berserkReloadChange;
  if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  BerserkStatusEffect__MakeData
            ((StatusEffectData *)auStack_60,duration,skillChange,
             reloadChange,NULL);
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_80._8_8_ = auStack_60._8_8_;
  auStack_80._0_8_ = auStack_60._0_8_;
  auStack_80._24_8_ = auStack_60._24_8_;
  auStack_80._16_8_ = auStack_60._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (self,self,(StatusEffectData *)auStack_80,NULL,false
             ,NULL);
  return;
}
//@@ 07407314 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$OnUrGoldPickedUp
void WS_AOS_Lugash_Character__OnUrGoldPickedUp
               (WS_AOS_Lugash_Character *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  bVar1 = CharacterController__get_IsProxyFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  WS_AOS_Lugash_Character__GiveRandomStatBonus(self,a1_00);
  return;
}
//@@ 07407534 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$InternalUpdate
void WS_AOS_Lugash_Character__InternalUpdate
               (WS_AOS_Lugash_Character *self,void *a1)
{
  SoundManager_c *pVVar1;
  uint weaponType;
  List_void *self_00;
  void *self_01;
  System_String *value;
  GameManager *pVVar2;
  GizmoManager *self_02;
  float fVar3;
  float self_03;
  float fVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  ulong uStack_28;
  uStack_28 = 0;
  CharacterController__InternalUpdate
            ((CharacterController *)self,NULL);
  fVar4 = self->_timeSinceLastStatDisplay;
  if (0.0 < fVar4) {
    fVar3 = PauseSystem__get_DeltaTimeMillis(NULL);
    fVar4 = fVar4 - fVar3;
LAB_0740771c:
    self->_timeSinceLastStatDisplay = fVar4;
    return;
  }
  self_00 = self->_queuedUpgradeVisualPool;
  if (self_00 != NULL) {
    if (self_00->_size == 0) {
      return;
    }
    weaponType = List_ValueTuple_Int32Enum__float____get_Item
                           ((System_Collections_Generic_List_T_ *)self_00,0,
                            _MI_List_ValueTuple_WeaponType__float___get_Item__);
    uStack_28 = (ulong)weaponType;
    if (self->_queuedUpgradeVisualPool != NULL) {
      List_ValueTuple_Int32Enum__float____RemoveAt
                ((System_Collections_Generic_List_T_ *)self->_queuedUpgradeVisualPool,0,
                 _MI_List_ValueTuple_WeaponType__float___RemoveAt__);
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,NULL);
      uStack_38 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_38,0.7,_MI_Nullable_float___ctor__);
      if (self_01 != NULL) {
        *(undefined4 *)((long)self_01 + 0x20) = 0;
        pVVar1 = SoundManager_TypeInfo;
        *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x1c21,self_01,150.0,3,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 != NULL) {
          self_02 = pVVar2->_gizmoManager;
          value = Single__ToString(self_03,(void *)((ulong)&uStack_28 | 4));
          if (self_02 != NULL) {
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_40 = 0;
            GizmoManager__DisplayWeaponIconOverhead
                      (self_02,weaponType,value,(Nullable_int)&uStack_50,
                       (CharacterController *)self,1.0,
                       (UnityEngine_Vector2)0x0,NULL);
            fVar4 = self->_delayBetweenStatDisplayVisualsMs;
            goto LAB_0740771c;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0740733c Wilson.Objects.Characters.WS_AOS_Lugash_Character$$GiveRandomStatBonus
void WS_AOS_Lugash_Character__GiveRandomStatBonus
               (WS_AOS_Lugash_Character *self,void *a1)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  int key;
  float extraout_w1;
  Array_void *pAVar4;
  List_void *self_00;
  float fVar5;
  void *pvStack_48;
  if ((self->_availableUpgrades == NULL) ||
     (iVar3 = self->_availableUpgrades->_size, iVar3 == 0)) {
    return;
  }
  iVar3 = Random__Range(0,iVar3,NULL);
  if (self->_availableUpgrades != NULL) {
    key = List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig___get_Item
                    (self->_availableUpgrades,iVar3,
                     _MI_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig__get_Item__);
    fVar5 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                      (self->_acquiredBonuses,key,0.0,_MI_GetValueOrDefault_WeaponType__float___);
    CharacterController__AddValueToAttribute
              ((CharacterController *)self,key,0.0,NULL);
    if (self->_acquiredBonuses != NULL) {
      Dictionary_Int32Enum__float___set_Item
                (self->_acquiredBonuses,key,fVar5 + 0.0,_MI_Dictionary_WeaponType__float__set_Item__
                );
      if (extraout_w1 <= fVar5 + 0.0) {
        if (self->_availableUpgrades == NULL)
        goto LAB_07407530;
        List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig___RemoveAt
                  (self->_availableUpgrades,iVar3,
                   _MI_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig__RemoveAt__);
      }
      self_00 = self->_queuedUpgradeVisualPool;
      pvStack_48 = NULL;
      ValueTuple_Int32Enum__float____ctor
                ((int)&pvStack_48,key,0.0,_MI_ValueTuple_WeaponType__float___ctor__);
      lVar2 = _MI_List_ValueTuple_WeaponType__float___Add__;
      if (self_00 != NULL) {
        pAVar4 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar4 != NULL) {
          uVar1 = self_00->_size;
          if (uVar1 < (uint)pAVar4->length) {
            self_00->_size = uVar1 + 1;
            pAVar4->items[(int)uVar1] = pvStack_48;
            return;
          }
          List_ValueTuple_Int32Enum__float____AddWithResize
                    ((System_Collections_Generic_List_T_ *)self_00,(int)pvStack_48,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
LAB_07407530:
  throw_null();
}
//@@ 07407738 Wilson.Objects.Characters.WS_AOS_Lugash_Character$$.ctor
void WS_AOS_Lugash_Character___ctor
               (WS_AOS_Lugash_Character *self,void *a1)
{
  undefined8 uVar1;
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *pLVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  List_void *self_01;
  void *extraout_x1;
  if ((bRam000000000864e6f1 & 1) == 0) {
    bRam000000000864e6f1 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig__TypeInfo;
  self->_berserkSkillChange = 1.0;
  self->_berserkReloadChange = -0.5;
  self->_criticalHpPercentage = 0.1;
  self->_berserkDurationMs = 10000.0;
  pLVar2 = (List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *)object_new(uVar1,a1);
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig____ctor
            (pLVar2,_MI_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig___ctor__);
  self->_statUpgradeConfigs = pLVar2;
  uVar1 = _Dictionary_WeaponType__float__TypeInfo;
  self->_delayBetweenStatDisplayVisualsMs = 500.0;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__float____ctor(self_00,_MI_Dictionary_WeaponType__float___ctor__);
  self->_acquiredBonuses = self_00;
  pLVar2 = (List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig *)
           object_new(_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig__TypeInfo);
  List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig____ctor
            (pLVar2,_MI_List_WS_AOS_Lugash_Character_LugashStatUpgradeConfig___ctor__);
  self->_availableUpgrades = pLVar2;
  self_01 = (List_void *)object_new(_List_ValueTuple_WeaponType__float___TypeInfo);
  List_ValueTuple_Int32Enum__float_____ctor
            ((System_Collections_Generic_List_T_ *)self_01,
             _MI_List_ValueTuple_WeaponType__float____ctor__);
  self->_queuedUpgradeVisualPool = self_01;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074078d4 Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$MakeLevelOne
void WS_40K_Catachan_Legend_Character__MakeLevelOne
               (WS_40K_Catachan_Legend_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  CharacterController__get_IsFollower
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074078f4 Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$AfterFullInitialization
void WS_40K_Catachan_Legend_Character__AfterFullInitialization
               (WS_40K_Catachan_Legend_Character *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) &&
     (bVar1 = CharacterController__get_IsProxyFollower
                        ((CharacterController *)self,NULL
                        ), !bVar1)) {
    self->_isCriticalHPEnabled = true;
    self->_hasAnyCriticalHPSkill = true;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnCriticalHPTriggered__,NULL);
    self->_onCriticalHP = self_00;
    return;
  }
  return;
}
//@@ 074079b0 Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$Despawn
void WS_40K_Catachan_Legend_Character__Despawn
               (WS_40K_Catachan_Legend_Character *self,void *a1)
{
  CharacterController__Despawn
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074079b8 Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$OnEnemyKilled
void WS_40K_Catachan_Legend_Character__OnEnemyKilled
               (WS_40K_Catachan_Legend_Character *self,void *a1)
{
  int iVar1;
  void *in_x2;
  iVar1 = self->_enemiesKilled + 1;
  self->_enemiesKilled = iVar1;
  if (self->_nextKillMilestone <= iVar1) {
    self->_nextKillMilestone = self->_killThreshold + self->_nextKillMilestone;
    self->_bonusPower = self->_bonusPower + self->_powerIncrement;
    WS_40K_Catachan_Legend_Character__ApplyStatBoost(self,0x1b59,self->_powerIncrement,0.0,in_x2);
    if (self->_bonusDuration < self->_bonusDurationCap) {
      self->_bonusDuration = self->_bonusDuration + self->_durationIncrement;
      WS_40K_Catachan_Legend_Character__ApplyStatBoost
                (self,0x1b5f,self->_durationIncrement,500.0,in_x2);
      return;
    }
  }
  return;
}
//@@ 07407a3c Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$ApplyStatBoost
void WS_40K_Catachan_Legend_Character__ApplyStatBoost
               (WS_40K_Catachan_Legend_Character *self,int weaponType,
               float value,float uiDelay,void *a4)
{
  int weaponType_00;
  SoundManager_c *pVVar1;
  void *self_00;
  System_Action *self_01;
  void *self_02;
  System_String *value_00;
  GameManager *pVVar2;
  float *a1;
  GizmoManager *self_03;
  float self_04;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_28;
  self_00 = (void *)object_new(___c__DisplayClass13_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    a1 = (float *)((long)self_00 + 0x14);
    *a1 = value;
    *(int *)((long)self_00 + 0x10) = weaponType;
    *(undefined8 *)((long)self_00 + 0x18) = self;
    CharacterController__AddValueToAttribute
              ((CharacterController *)self,
               *(int *)((long)self_00 + 0x10),*a1,NULL);
    if (0.0 < uiDelay) {
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass13_0__ApplyStatBoost_b__0__,
                    NULL);
      TimerHelper__RegisterMillisUI
                (uiDelay,self_01,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_02,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,0.7,_MI_Nullable_float___ctor__);
    if (self_02 != NULL) {
      *(undefined4 *)((long)self_02 + 0x20) = 0;
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_02 + 0x14) = uStack_28;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1c21,self_02,150.0,3,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        self_03 = pVVar2->_gizmoManager;
        weaponType_00 = *(int *)((long)self_00 + 0x10);
        value_00 = Single__ToString(self_04,a1);
        if (self_03 != NULL) {
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          GizmoManager__DisplayWeaponIconOverhead
                    (self_03,weaponType_00,value_00,(Nullable_int)&uStack_58,
                     (CharacterController *)self,1.0,
                     (UnityEngine_Vector2)0x0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07407c98 Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$OnCriticalHPTriggered
void WS_40K_Catachan_Legend_Character__OnCriticalHPTriggered
               (WS_40K_Catachan_Legend_Character *self,void *a1)
{
  Weapon *target;
  bool bVar1;
  Stage *self_00;
  void *self_01;
  void **ppvVar2;
  long *plVar3;
  undefined8 *puVar4;
  Weapon_c *pVVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float duration;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined8 uStack_90;
  StatusEffectData *pWStack_88;
  StatusEffectData WStack_80;
  WStack_80.StatusEffectType = 0;
  WStack_80.EffectDuration = 0.0;
  WStack_80.StatModifications =
       NULL;
  WStack_80.DotSourceWeapon = NULL;
  if (((self->_gameManager == NULL) ||
      (self_00 = self->_gameManager->_stage, self_00 == NULL)) ||
     (self_01 = Stage__GetAllEnemiesInScreenBounds(self_00,NULL), self_01 == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
  WStack_80.DotSourceWeapon = (Weapon *)auStack_b0._16_8_;
  pWStack_88 = &WStack_80;
  WStack_80.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_b0._8_8_;
  WStack_80.StatusEffectType = auStack_b0._0_4_;
  WStack_80.EffectDuration = (float)auStack_b0._4_4_;
  uStack_90 = 0;
  do {
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&WStack_80,_MI_Enumerator_EnemyController__MoveNext__);
      target = WStack_80.DotSourceWeapon;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&WStack_80,_MI_Enumerator_EnemyController__Dispose__);
        return;
      }
    } while (WStack_80.DotSourceWeapon == NULL);
    pVVar5 = (WStack_80.DotSourceWeapon)->klass;
    uVar7 = (ulong)*(ushort *)&pVVar5->field_0x12e;
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)&pVVar5->field_0xb0 + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar2 = &pVVar5->vt_Equals + (long)(*piVar8 + 7) * 2;
          goto LAB_07407e14;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    ppvVar2 = (void **)func_0x036c1bd8(WStack_80.DotSourceWeapon,_IStatusEffectReceptive_TypeInfo,7)
    ;
LAB_07407e14:
    plVar3 = (long *)(**ppvVar2)(target,ppvVar2[1]);
    if (plVar3 == NULL) {
      throw_null();
    }
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_07407e78;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDamageable_TypeInfo,2);
LAB_07407e78:
    uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar7 & 1) == 0) {
      duration = self->_criticalHpBattleshockDurationMS;
      if (*(int *)&BattleShockedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BattleShockedStatusEffect__MakeData
                ((StatusEffectData *)auStack_d0,duration,NULL);
      auStack_b0._8_8_ = auStack_d0._8_8_;
      auStack_b0._0_8_ = auStack_d0._0_8_;
      auStack_b0._24_8_ = auStack_d0._24_8_;
      auStack_b0._16_8_ = auStack_d0._16_8_;
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_f0._8_8_ = auStack_b0._8_8_;
      auStack_f0._0_8_ = auStack_b0._0_8_;
      auStack_f0._24_8_ = auStack_b0._24_8_;
      auStack_f0._16_8_ = auStack_b0._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,self,(StatusEffectData *)auStack_f0,NULL
                 ,false,NULL);
    }
  } while( true );
}
//@@ 07407f8c Wilson.Objects.Characters.WS_40K_Catachan_Legend_Character$$.ctor
void WS_40K_Catachan_Legend_Character___ctor
               (WS_40K_Catachan_Legend_Character *self,void *a1)
{
  self->_criticalHpBattleshockDurationMS = 2500.0;
  self->_killThreshold = 1000;
  self->_durationIncrement = 0.025;
  self->_powerIncrement = 0.01;
  self->_bonusDurationCap = 0.5;
  self->_nextKillMilestone = 1000;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07408128 Wilson.Objects.Characters.WS_40K_Celestian_Sacresant_Aveline_Character$$MakeLevelOne
void WS_40K_Celestian_Sacresant_Aveline_Character__MakeLevelOne
               (WS_40K_Celestian_Sacresant_Aveline_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  System_Action *pSVar2;
  Zenject_SignalBus *pZVar3;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  pZVar3 = self->_signalBus;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (pZVar3,pSVar2,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
    pZVar3 = self->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07408248 Wilson.Objects.Characters.WS_40K_Celestian_Sacresant_Aveline_Character$$OnDestroy
void WS_40K_Celestian_Sacresant_Aveline_Character__OnDestroy
               (WS_40K_Celestian_Sacresant_Aveline_Character *self,
               void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864e6f7 & 1) == 0) {
    bRam000000000864e6f7 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI_OnEnemyKilled__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
  }
  CharacterController__OnDestroy
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074082f4 Wilson.Objects.Characters.WS_40K_Celestian_Sacresant_Aveline_Character$$OnEnemyKilled
void WS_40K_Celestian_Sacresant_Aveline_Character__OnEnemyKilled
               (WS_40K_Celestian_Sacresant_Aveline_Character *self,
               void *a1)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    iVar1 = pVVar2->RunBossesCount - self->_bossesDefeated;
    if (iVar1 == 0) {
      return;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      fVar3 = (float)iVar1;
      self->_bossesDefeated = pVVar2->RunBossesCount;
      CharacterController__ApplyStatIncreaseWithIcon
                ((CharacterController *)self,4,
                 self->_areaBossesKilledBonus * fVar3,0.0,NULL);
      CharacterController__ApplyStatIncreaseWithIcon
                ((CharacterController *)self,9,
                 self->_moveBossesKilledBonus * fVar3,self->_uiDelayMS,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074083a0 Wilson.Objects.Characters.WS_40K_Celestian_Sacresant_Aveline_Character$$.ctor
void WS_40K_Celestian_Sacresant_Aveline_Character___ctor
               (WS_40K_Celestian_Sacresant_Aveline_Character *self,
               void *a1)
{
  self->_playBonusSFX = true;
  self->_showBonusOnUI = true;
  self->_uiDelayMS = 500.0;
  self->_areaBossesKilledBonus = 0.05;
  self->_moveBossesKilledBonus = 0.05;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074083d0 Wilson.Objects.Characters.WS_40K_Celestine_Character$$PAmount
float WS_40K_Celestine_Character__PAmount
                (WS_40K_Celestine_Character *self,void *a1)
{
  NumberTypes_EggDouble *eggDouble;
  float fVar1;
  double dVar2;
  fVar1 = CharacterController__PAmount
                    ((CharacterController *)self,NULL);
  eggDouble = (NumberTypes_EggDouble *)
              (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
  dVar2 = EggDouble__op_Implicit(eggDouble,NULL);
  return fVar1 + (float)dVar2;
}
//@@ 07408418 Wilson.Objects.Characters.WS_40K_Celestine_Character$$DoPostRevivalActions
void WS_40K_Celestine_Character__DoPostRevivalActions
               (WS_40K_Celestine_Character *self,
               CharacterController *revived,bool instantRevival,
               void *a3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *arg0;
  System_String *message;
  GameManager *self_00;
  int iStack_24;
  CharacterController__DoPostRevivalActions
            ((CharacterController *)self,revived,instantRevival,
             NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    iStack_24 = CharacterController__get_MaxWeaponCount
                          ((CharacterController *)self,
                           NULL);
    arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_24);
    message = String__Format(_STR__MAX_WEAPON_COUNT___0__,arg0,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(message,NULL);
    if (self->_weaponsManager == NULL) {
LAB_0740855c:
      throw_null();
    }
    iVar2 = CharacterWeaponsManager__GetActiveCountExcludingGifts(self->_weaponsManager,NULL)
    ;
    iVar3 = CharacterController__get_MaxWeaponCount
                      ((CharacterController *)self,NULL);
    if (iVar2 < iVar3) {
      self_00 = GM_TypeInfo->statics->Core;
      if (self_00 == NULL) goto LAB_0740855c;
      GameManager__AddWeapon
                (self_00,0x13c6,(CharacterController *)self,
                 NULL);
    }
  }
  return;
}
//@@ 07408560 Wilson.Objects.Characters.WS_40K_Celestine_Character$$PlayWalkingAnimations
void WS_40K_Celestine_Character__PlayWalkingAnimations
               (WS_40K_Celestine_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam000000000864e6f9 & 1) == 0) {
    bRam000000000864e6f9 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_07408624:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07408624;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 07408628 Wilson.Objects.Characters.WS_40K_Celestine_Character$$.ctor
void WS_40K_Celestine_Character___ctor
               (WS_40K_Celestine_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07408630 Wilson.Objects.Characters.WS_40K_Commissar_Sebastian_Yarrick_Character$$DoPostRevivalActions
void WS_40K_Commissar_Sebastian_Yarrick_Character__DoPostRevivalActions
               (WS_40K_Commissar_Sebastian_Yarrick_Character *self,
               CharacterController *revived,bool instantRevival,
               void *a3)
{
  bool bVar1;
  CharacterController__DoPostRevivalActions
            ((CharacterController *)self,revived,instantRevival,
             NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x33,
             self->_strengthBonus,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x37,
             self->_toughnessBonus,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x40,
             self->_corruptionBonus,NULL);
  return;
}
//@@ 07408698 Wilson.Objects.Characters.WS_40K_Commissar_Sebastian_Yarrick_Character$$.ctor
void WS_40K_Commissar_Sebastian_Yarrick_Character___ctor
               (WS_40K_Commissar_Sebastian_Yarrick_Character *self,
               void *a1)
{
  self->_strengthBonus = 0.05;
  self->_toughnessBonus = 0.05;
  self->_corruptionBonus = 0.05;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074086b4 Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$get_coinPerXp
float WS_40K_Daedalosus_Character__get_coinPerXp
                (WS_40K_Daedalosus_Character *self,void *a1)
{
  return self->coinPerXp;
}
//@@ 074086bc Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$set_coinPerXp
void WS_40K_Daedalosus_Character__set_coinPerXp
               (WS_40K_Daedalosus_Character *self,float value,void *a2)
{
  self->coinPerXp = value;
  return;
}
//@@ 074086c4 Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$get_chanceForCoinReplacement
float WS_40K_Daedalosus_Character__get_chanceForCoinReplacement
                (WS_40K_Daedalosus_Character *self,void *a1)
{
  return self->chanceForCoinReplacement;
}
//@@ 074086cc Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$set_chanceForCoinReplacement
void WS_40K_Daedalosus_Character__set_chanceForCoinReplacement
               (WS_40K_Daedalosus_Character *self,float value,void *a2)
{
  self->chanceForCoinReplacement = value;
  return;
}
//@@ 074086d4 Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$MakeLevelOne
void WS_40K_Daedalosus_Character__MakeLevelOne
               (WS_40K_Daedalosus_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  self->_gFeverMul = 1.5;
  return;
}
//@@ 074086f4 Wilson.Objects.Characters.WS_40K_Daedalosus_Character$$.ctor
void WS_40K_Daedalosus_Character___ctor
               (WS_40K_Daedalosus_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074086fc Wilson.Objects.Characters.WS_40K_Furan_Character$$LevelUp
void WS_40K_Furan_Character__LevelUp
               (WS_40K_Furan_Character *self,void *a1)
{
  PlayerModifierStats *pVVar1;
  NumberTypes_EggFloat *self_00;
  float fVar2;
  float fVar3;
  CharacterController__LevelUp
            ((CharacterController *)self,NULL);
  fVar3 = self->_currentHp;
  fVar2 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  pVVar1 = self->_playerStats;
  if (fVar3 <= fVar2 * self->_badlyDamagedThreshold) {
    if ((pVVar1 == NULL) ||
       (self_00 = pVVar1->Power, self_00 == NULL))
    goto LAB_07408798;
    fVar2 = EggFloat__GetValue(self_00,NULL);
    fVar3 = self->_strengthPerLevelValue;
  }
  else {
    if ((pVVar1 == NULL) ||
       (self_00 = pVVar1->Speed, self_00 == NULL))
    {
LAB_07408798:
      throw_null();
    }
    fVar2 = EggFloat__GetValue(self_00,NULL);
    fVar3 = self->_skillPerLevelValue;
  }
  EggFloat__SetValue(self_00,fVar2 + fVar3,NULL);
  return;
}
//@@ 0740879c Wilson.Objects.Characters.WS_40K_Furan_Character$$.ctor
void WS_40K_Furan_Character___ctor(WS_40K_Furan_Character *self,void *a1)
{
  self->_strengthPerLevelValue = 0.1;
  self->_skillPerLevelValue = 0.1;
  self->_badlyDamagedThreshold = 0.5;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 074087bc Wilson.Objects.Characters.Ws40KK9MastiffCharacter$$MakeLevelOne
void Ws40KK9MastiffCharacter__MakeLevelOne
               (Ws40KK9MastiffCharacter *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  System_Action *self_00;
  void *a1;
  void *a1_00;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  Ws40KK9MastiffCharacter__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) &&
     (bVar1 = CharacterController__get_IsProxyFollower
                        ((CharacterController *)self,NULL
                        ), !bVar1)) {
    Ws40KK9MastiffCharacter__AddRetaliateWeapon(self,a1_00);
    self->_isCriticalHPEnabled = true;
    self->_hasAnyCriticalHPSkill = true;
    self->_criticalHPTreshold = self->criticalHpPercentage;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnCriticalHPTriggered__,NULL);
    self->_onCriticalHP = self_00;
    return;
  }
  return;
}
//@@ 074089b0 Wilson.Objects.Characters.Ws40KK9MastiffCharacter$$AddRetaliateWeapon
void Ws40KK9MastiffCharacter__AddRetaliateWeapon
               (Ws40KK9MastiffCharacter *self,void *a1)
{
  WeaponsFacade *self_00;
  undefined8 uVar1;
  GameManager *pVVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e6fb & 1) == 0) {
    auVar3 = init_metadata(&GM_TypeInfo);
    bRam000000000864e6fb = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_weaponsFacade, uVar1 = 0,
     self_00 != NULL)) {
    WeaponsFacade__AddHiddenWeapon
              (self_00,0x13e2,(CharacterController *)self,true,
               false,NULL);
    return;
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 07408898 Wilson.Objects.Characters.Ws40KK9MastiffCharacter$$ForceFollowerChoiceForDuoSkinExtraWeapons
void Ws40KK9MastiffCharacter__ForceFollowerChoiceForDuoSkinExtraWeapons
               (Ws40KK9MastiffCharacter *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 0x138a) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x13b3,0x1399,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x13d4,0x1399,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07408a20 Wilson.Objects.Characters.Ws40KK9MastiffCharacter$$OnCriticalHPTriggered
void Ws40KK9MastiffCharacter__OnCriticalHPTriggered
               (Ws40KK9MastiffCharacter *self,void *a1)
{
  void *extraout_x1;
  float duration;
  float strengthChange;
  float woundsChange;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if ((bRam000000000864e6fd & 1) == 0) {
    bRam000000000864e6fd = 1;
    a1 = extraout_x1;
  }
  duration = self->frenziedDurationMs;
  strengthChange = self->frenziedStrengthChange;
  woundsChange = self->frenziedWoundChange;
  speedChange = self->frenziedSpeedChange;
  if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  FrenziedStatusEffect__MakeData
            ((StatusEffectData *)auStack_60,duration,strengthChange,
             woundsChange,speedChange,NULL);
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_80._8_8_ = auStack_60._8_8_;
  auStack_80._0_8_ = auStack_60._0_8_;
  auStack_80._24_8_ = auStack_60._24_8_;
  auStack_80._16_8_ = auStack_60._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (self,self,(StatusEffectData *)auStack_80,NULL,false
             ,NULL);
  return;
}
//@@ 07408afc Wilson.Objects.Characters.Ws40KK9MastiffCharacter$$.ctor
void Ws40KK9MastiffCharacter___ctor
               (Ws40KK9MastiffCharacter *self,void *a1)
{
  self->frenziedSpeedChange = 0.2;
  self->frenziedStrengthChange = 0.2;
  self->frenziedWoundChange = 0.1;
  self->criticalHpPercentage = 0.1;
  self->frenziedDurationMs = 10000.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07408b20 Wilson.Objects.Characters.WS_40K_Manipulus_Character$$AfterFullInitialization
void WS_40K_Manipulus_Character__AfterFullInitialization
               (WS_40K_Manipulus_Character *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_int *self_00;
  GameManager *pVVar4;
  ArcanaManager *pVVar5;
  Array_int *pAVar6;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar3 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  lVar2 = _MI_List_ArcanaType__Add__;
  if (bVar3) {
    return;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar4->_arcanaManager != NULL)) &&
     (self_00 = pVVar4->_arcanaManager->ActiveArcanas, self_00 != NULL)) {
    pAVar6 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar6 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_00->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = 0x138a;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,0x138a,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        pVVar4 = GM_TypeInfo->statics->Core;
        if (pVVar4 == NULL) goto LAB_07408c4c;
      }
      if (pVVar4->_arcanaManager != NULL) {
        ArcanaManager__TriggerArcana(pVVar4->_arcanaManager,0x138a,NULL);
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 != NULL) &&
           (pVVar5 = pVVar4->_arcanaManager,
           pVVar5 != NULL)) {
          pVVar5->MaxArcanasPerRun = pVVar5->MaxArcanasPerRun + 1;
          return;
        }
      }
    }
  }
LAB_07408c4c:
  throw_null();
}
//@@ 07408c50 Wilson.Objects.Characters.WS_40K_Manipulus_Character$$PlayWalkingAnimations
void WS_40K_Manipulus_Character__PlayWalkingAnimations
               (WS_40K_Manipulus_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam000000000864e6ff & 1) == 0) {
    bRam000000000864e6ff = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_07408d14:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07408d14;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 07408d18 Wilson.Objects.Characters.WS_40K_Manipulus_Character$$.ctor
void WS_40K_Manipulus_Character___ctor
               (WS_40K_Manipulus_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07408d20 Wilson.Objects.Characters.WS_40K_Marneus_Calgar_Character$$PArea
float WS_40K_Marneus_Calgar_Character__PArea
                (WS_40K_Marneus_Calgar_Character *self,void *a1)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  fVar2 = CharacterController__PArea
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    fVar3 = (float)(*self->klass->vt_PCurse)(self,self->klass->mi_PCurse);
    fVar4 = (float)(*self->klass->vt_PLuck)(self,self->klass->mi_PLuck);
    fVar2 = fVar2 + self->_areaBonusMultiplier * ABS(fVar3 - fVar4);
  }
  return fVar2;
}
//@@ 07408de4 Wilson.Objects.Characters.WS_40K_Marneus_Calgar_Character$$PPower
float WS_40K_Marneus_Calgar_Character__PPower
                (WS_40K_Marneus_Calgar_Character *self,void *a1)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  fVar2 = CharacterController__PPower
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    fVar3 = (float)(*self->klass->vt_PCurse)(self,self->klass->mi_PCurse);
    fVar4 = (float)(*self->klass->vt_PLuck)(self,self->klass->mi_PLuck);
    fVar2 = fVar2 + self->_powerBonusMultiplier * ABS(fVar3 - fVar4);
  }
  return fVar2;
}
//@@ 07408da0 Wilson.Objects.Characters.WS_40K_Marneus_Calgar_Character$$CorruptionChanceDifference
float WS_40K_Marneus_Calgar_Character__CorruptionChanceDifference
                (WS_40K_Marneus_Calgar_Character *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PCurse)(self,self->klass->mi_PCurse);
  fVar2 = (float)(*self->klass->vt_PLuck)(self,self->klass->mi_PLuck);
  return ABS(fVar1 - fVar2);
}
//@@ 07408e64 Wilson.Objects.Characters.WS_40K_Marneus_Calgar_Character$$.ctor
void WS_40K_Marneus_Calgar_Character___ctor
               (WS_40K_Marneus_Calgar_Character *self,void *a1)
{
  self->_areaBonusMultiplier = 0.1;
  self->_powerBonusMultiplier = 0.1;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07408e84 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$Debug_TriggerBlackRage
void WS_40K_Mephiston_Character__Debug_TriggerBlackRage
               (WS_40K_Mephiston_Character *self,void *a1)
{
  self->_enemiesKilled = self->_nextMilestone;
  return;
}
//@@ 07408e90 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$MakeLevelOne
void WS_40K_Mephiston_Character__MakeLevelOne
               (WS_40K_Mephiston_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  System_Action *pSVar2;
  Zenject_SignalBus *pZVar3;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  pZVar3 = self->_signalBus;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (pZVar3,pSVar2,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
    pZVar3 = self->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07408fb0 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$InternalUpdate
void WS_40K_Mephiston_Character__InternalUpdate
               (WS_40K_Mephiston_Character *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UnityEngine_Color UVar13;
  UnityEngine_Color value;
  CharacterController__InternalUpdate
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (((!bVar1) &&
      (self_00 = self->_buffTimer, self_00 != NULL))
     && (self_00->IsCompleted == false)) {
    fVar2 = Timer__GetTimeElapsed(self_00,NULL);
    if (self->vignetteCurve != NULL) {
      fVar3 = AnimationCurve__Evaluate
                        (self->vignetteCurve,fVar2 / (float)self->_buffDuration,NULL);
      fVar2 = fVar3;
      if (self->_blackRageRenderer != NULL) {
        UVar13 = SpriteRenderer__get_color(self->_blackRageRenderer,NULL);
        fVar2 = UVar13.r;
        if (self->_blackRageRenderer != NULL) {
          uVar7 = (self->_blackRageDefaultColor).b;
          uVar8 = (self->_blackRageDefaultColor).a;
          uVar5 = (self->_blackRageDefaultColor).r;
          uVar6 = (self->_blackRageDefaultColor).g;
          uVar11 = (self->_blackRagePulseColor).b;
          uVar12 = (self->_blackRagePulseColor).a;
          uVar9 = (self->_blackRagePulseColor).r;
          uVar10 = (self->_blackRagePulseColor).g;
          fVar2 = 1.0;
          if (fVar3 <= 1.0) {
            fVar2 = fVar3;
          }
          fVar4 = 0.0;
          if (0.0 <= fVar3) {
            fVar4 = fVar2;
          }
          value.r = (float)uVar5 + ((float)uVar9 - (float)uVar5) * fVar4;
          value.g = (float)uVar6 + ((float)uVar10 - (float)uVar6) * fVar4;
          value.a = (float)uVar8 + ((float)uVar12 - (float)uVar8) * fVar4;
          value.b = (float)uVar7 + ((float)uVar11 - (float)uVar7) * fVar4;
          SpriteRenderer__set_color(self->_blackRageRenderer,value,NULL);
          spriteRenderer = self->_blackRageRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,UVar13.a,NULL);
          return;
        }
      }
    }
    throw_null(fVar2);
  }
  return;
}
//@@ 074090dc Wilson.Objects.Characters.WS_40K_Mephiston_Character$$OnEnemyKilled
void WS_40K_Mephiston_Character__OnEnemyKilled
               (WS_40K_Mephiston_Character *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *a1_00;
  int iVar2;
  float fVar3;
  int iVar4;
  iVar2 = self->_nextMilestone;
  iVar4 = self->_enemiesKilled + 1;
  self->_enemiesKilled = iVar4;
  if (iVar4 < iVar2) {
    return;
  }
  if (self->_buffTimer != NULL) {
    fVar3 = Timer__GetTimeRemaining(self->_buffTimer,NULL);
    if (0.0 < fVar3) {
      return;
    }
    iVar2 = self->_nextMilestone;
  }
  fVar3 = self->_milestoneIncrease * (float)iVar2;
  iVar4 = -0x80000000;
  if (fVar3 != INFINITY) {
    iVar4 = (int)fVar3;
  }
  self->_nextMilestone = iVar4;
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b59,
             self->_powerIncrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b62,
             self->_movementIncrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b5b,
             -self->_reloadDecrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b66,
             self->_corruptionIncrease,NULL);
  WS_40K_Mephiston_Character__SetVignette(self,a1_00);
  iVar4 = self->_buffDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_RemoveBlackRageBuffs__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     ((float)iVar4 * 1000.0,self_00,NULL,false,false,
                      NULL,0,NULL);
  self->_buffTimer = pVVar1;
  return;
}
//@@ 074092e4 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$RemoveBlackRageBuffs
void WS_40K_Mephiston_Character__RemoveBlackRageBuffs
               (WS_40K_Mephiston_Character *self,void *a1)
{
  void *a1_00;
  float fVar1;
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b59,
             -self->_powerIncrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b62,
             -self->_movementIncrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b5b,
             self->_reloadDecrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b66,
             -self->_corruptionIncrease,NULL);
  if ((self->_buffTimer != NULL) &&
     (fVar1 = Timer__GetTimeRemaining(self->_buffTimer,NULL), fVar1 <= 0.0)) {
    WS_40K_Mephiston_Character__BlackRageOutro(self,a1_00);
    return;
  }
  return;
}
//@@ 0740925c Wilson.Objects.Characters.WS_40K_Mephiston_Character$$ApplyStatBoost
void WS_40K_Mephiston_Character__ApplyStatBoost
               (WS_40K_Mephiston_Character *self,int weaponType,
               float value,void *a3)
{
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,weaponType,value,
             NULL);
  return;
}
//@@ 07409540 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$GenerateVignetteSprite
void WS_40K_Mephiston_Character__GenerateVignetteSprite
               (WS_40K_Mephiston_Character *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *a1_00;
  UnityEngine_SpriteRenderer *pUVar5;
  float xScale;
  float yScale;
  UnityEngine_Vector3 UVar6;
  Unity_Mathematics_float3 v;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pUVar5 = self->_blackRageRenderer;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      xScale = *(float *)(pPVar2->_renderer + 0x28);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
        yScale = *(float *)(pPVar2->_renderer + 0x2c);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetScale_object_(pUVar5,xScale,yScale,_MI_SetScale_SpriteRenderer___);
        RenderingExtensions__SetDepth(self->_blackRageRenderer,0x7c12,NULL);
        pUVar5 = self->_blackRageRenderer;
        self_00 = Camera__get_main(NULL);
        if (self_00 != NULL) {
          pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
          RenderingExtensions__SetParent(pUVar5,pUVar3,true,NULL);
          if (self->_blackRageRenderer != NULL) {
            pUVar3 = Component__get_transform
                               ((UnityEngine_Component *)self->_blackRageRenderer,NULL);
            pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar4 != NULL) {
              UVar6 = Transform__get_position(pUVar4,NULL);
              v.x = UVar6.x;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                UVar6 = Transform__get_position(pUVar4,NULL);
                v.y = UVar6.y;
                v.z = 0.0;
                UVar6 = float3__op_Implicit(v,NULL);
                if (pUVar3 != NULL) {
                  Transform__set_position(pUVar3,UVar6,NULL);
                  WS_40K_Mephiston_Character__BlackRageIntro(self,a1_00);
                  self->vignetteGenerated = true;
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
//@@ 07409264 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$SetVignette
void WS_40K_Mephiston_Character__SetVignette
               (WS_40K_Mephiston_Character *self,void *a1)
{
  void *extraout_x1;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e704 & 1) == 0) {
    bRam000000000864e704 = 1;
    a1 = extraout_x1;
  }
  if (self->vignetteGenerated != false) {
    spriteRenderer = self->_blackRageRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
    WS_40K_Mephiston_Character__BlackRageIntro(self,a1_00);
    return;
  }
  WS_40K_Mephiston_Character__GenerateVignetteSprite(self,a1);
  return;
}
//@@ 074096e0 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$BlackRageIntro
void WS_40K_Mephiston_Character__BlackRageIntro
               (WS_40K_Mephiston_Character *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *pvVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  undefined8 uStack_38;
  undefined8 uStack_28;
  if (self->_blackRagePFX != NULL) {
    ParticleSystem__Play(self->_blackRagePFX,true,NULL);
    if (self->_blackRageRenderer != NULL) {
      SpriteRenderer__set_color(self->_blackRageRenderer,self->_blackRageDefaultColor,NULL);
      spriteRenderer = self->_blackRageRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
      RenderingExtensions__SetVisible(self->_blackRageRenderer,true,NULL);
      pDVar1 = self->_blackRageFadeTween;
      if ((pDVar1 != NULL) && (pDVar1->active != false)) {
        TweenExtensions__Kill(pDVar1,false,NULL);
      }
      pDVar1 = DOTweenModuleSprite__DOFade
                         (self->_blackRageRenderer,(self->_blackRageDefaultColor).a,0.5,NULL)
      ;
      self->_blackRageFadeTween = pDVar1;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__FadeMusic(0.3,200.0,NULL);
      pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar2,NULL);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      if (pvVar2 != NULL) {
        *(undefined8 *)((long)pvVar2 + 0x14) = uStack_28;
        SoundManager__PlaySound
                  (0x14b6,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar2,NULL);
        uStack_38 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
        if (pvVar2 != NULL) {
          *(undefined8 *)((long)pvVar2 + 0x14) = uStack_38;
          SoundManager__PlaySound
                    (0x14b7,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07409370 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$BlackRageOutro
void WS_40K_Mephiston_Character__BlackRageOutro
               (WS_40K_Mephiston_Character *self,void *a1)
{
  void *pvVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  float volume;
  undefined8 uStack_28;
  if ((bRam000000000864e706 & 1) == 0) {
    bRam000000000864e706 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__FadeAndStopSound(0x14b7,0.2,NULL);
  pvVar1 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar1,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (pvVar1 != NULL) {
    *(undefined8 *)((long)pvVar1 + 0x14) = uStack_28;
    SoundManager__PlaySound
              (0x14b8,pvVar1,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(volume,1500.0,NULL);
    if (self->_blackRagePFX != NULL) {
      ParticleSystem__Stop(self->_blackRagePFX,true,NULL);
      pDVar2 = self->_blackRageFadeTween;
      if ((pDVar2 != NULL) && (pDVar2->active != false)) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pvVar1 = DOTweenModuleSprite__DOFade(self->_blackRageRenderer,0.0,0.5,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI__BlackRageOutro_b__25_0__,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_
                         (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
      self->_blackRageFadeTween = pDVar2;
      return;
    }
  }
  throw_null();
}
//@@ 074098f8 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$.ctor
void WS_40K_Mephiston_Character___ctor
               (WS_40K_Mephiston_Character *self,void *a1)
{
  UnityEngine_AnimationCurve *self_00;
  void *extraout_x1;
  if ((bRam000000000864e707 & 1) == 0) {
    bRam000000000864e707 = 1;
    a1 = extraout_x1;
  }
  self_00 = (UnityEngine_AnimationCurve *)object_new(AnimationCurve_TypeInfo,a1);
  AnimationCurve___ctor(self_00,NULL);
  self->vignetteCurve = self_00;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07409964 Wilson.Objects.Characters.WS_40K_Mephiston_Character$$<BlackRageOutro>b__25_0
void WS_40K_Mephiston_Character___BlackRageOutro_b__25_0
               (WS_40K_Mephiston_Character *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam000000000864e708 & 1) == 0) {
    bRam000000000864e708 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_blackRageRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  return;
}
//@@ 074099c4 Wilson.Objects.Characters.WS_40K_SisterSuperior_Amalia_Novena_Character$$PLuck
float WS_40K_SisterSuperior_Amalia_Novena_Character__PLuck
                (WS_40K_SisterSuperior_Amalia_Novena_Character *self,
                void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) &&
     (fVar2 = CharacterController__get_NormalizedHp
                        ((CharacterController *)self,NULL
                        ), fVar2 < self->_healthBonusThreshold)) {
    fVar2 = CharacterController__PLuck
                      ((CharacterController *)self,NULL);
    return fVar2 + self->_statIncrease;
  }
  fVar2 = CharacterController__PLuck
                    ((CharacterController *)self,NULL);
  return fVar2;
}
//@@ 07409a1c Wilson.Objects.Characters.WS_40K_SisterSuperior_Amalia_Novena_Character$$.ctor
void WS_40K_SisterSuperior_Amalia_Novena_Character___ctor
               (WS_40K_SisterSuperior_Amalia_Novena_Character *self,
               void *a1)
{
  self->_healthBonusThreshold = 0.5;
  self->_statIncrease = 0.1;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07409a38 Wilson.Objects.Characters.WS_40K_Titus_Character$$OnLevelUpCompleted
void WS_40K_Titus_Character__OnLevelUpCompleted
               (WS_40K_Titus_Character *self,void *a1)
{
  bool bVar1;
  Zenject_SignalBus *self_00;
  WS_40K_Titus_Character *pWStack_30;
  void *pvStack_28;
  pWStack_30 = NULL;
  pvStack_28 = NULL;
  CharacterController__OnLevelUpCompleted
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) && (self->_level == self->_levelToReceiveAt)) {
    self_00 = self->_signalBus;
    pvStack_28 = NULL;
    pWStack_30 = self;
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,self->_weaponToReceive);
    if (self_00 == NULL) {
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_AddWeaponToCharacterSignal_(self_00,(int)pWStack_30,pvStack_28);
  }
  return;
}
//@@ 07409ae4 Wilson.Objects.Characters.WS_40K_Titus_Character$$.ctor
void WS_40K_Titus_Character___ctor(WS_40K_Titus_Character *self,void *a1)
{
  self->_weaponToReceive = 0x13c6;
  self->_levelToReceiveAt = 0xd;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07409afc Wilson.Objects.Characters.WS_40K_Tor_Garadon_Character$$PAmount
float WS_40K_Tor_Garadon_Character__PAmount
                (WS_40K_Tor_Garadon_Character *self,void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar1) && (self->levelHasAThree != false)) {
    fVar2 = CharacterController__PAmount
                      ((CharacterController *)self,NULL);
    return fVar2 + (float)(self->_amountBonus * self->numberOfOccurances);
  }
  fVar2 = CharacterController__PAmount
                    ((CharacterController *)self,NULL);
  return fVar2;
}
//@@ 07409b50 Wilson.Objects.Characters.WS_40K_Tor_Garadon_Character$$LevelUp
void WS_40K_Tor_Garadon_Character__LevelUp
               (WS_40K_Tor_Garadon_Character *self,void *a1)
{
  bool bVar1;
  void *in_x2;
  CharacterController__LevelUp
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    bVar1 = WS_40K_Tor_Garadon_Character__LevelContainsAThree(self,&self->numberOfOccurances,in_x2);
    self->levelHasAThree = bVar1;
  }
  return;
}
//@@ 07409b8c Wilson.Objects.Characters.WS_40K_Tor_Garadon_Character$$LevelContainsAThree
bool WS_40K_Tor_Garadon_Character__LevelContainsAThree
               (WS_40K_Tor_Garadon_Character *self,void *numberOfOccurance
               ,void *a2)
{
  ushort uVar1;
  System_String *self_00;
  int iStack_14;
  *(undefined4 *)numberOfOccurance = 0;
  iStack_14 = self->_level;
  self_00 = Int32__ToString((int)&iStack_14,NULL);
  iStack_14 = 0;
  if (self_00 == NULL) {
    throw_null();
  }
  if (0 < self_00->_stringLength) {
    do {
      uVar1 = String__get_Chars(self_00,iStack_14,NULL);
      if (uVar1 == 0x33) {
        *(int *)numberOfOccurance = *(int *)numberOfOccurance + 1;
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < self_00->_stringLength);
  }
  return 0 < *(int *)numberOfOccurance;
}
//@@ 07409c24 Wilson.Objects.Characters.WS_40K_Tor_Garadon_Character$$.ctor
void WS_40K_Tor_Garadon_Character___ctor
               (WS_40K_Tor_Garadon_Character *self,void *a1)
{
  self->_amountBonus = 1;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07409c34 Wilson.Objects.Characters.WS_40K_Vahl_Character$$MakeLevelOne
void WS_40K_Vahl_Character__MakeLevelOne
               (WS_40K_Vahl_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  void *a1;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_40K_Vahl_Character__ReplaceCharacterCollider(self,a1);
  return;
}
//@@ 07409d78 Wilson.Objects.Characters.WS_40K_Vahl_Character$$AfterFullInitialization
void WS_40K_Vahl_Character__AfterFullInitialization
               (WS_40K_Vahl_Character *self,void *a1)
{
  bool bVar1;
  WeaponsFacade *self_00;
  GameManager *pVVar2;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsRescueFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_weaponsFacade, self_00 != NULL))
  {
    WeaponsFacade__AddHiddenWeapon
              (self_00,0x13ca,(CharacterController *)self,true,
               false,NULL);
    return;
  }
  throw_null();
}
//@@ 07409e10 Wilson.Objects.Characters.WS_40K_Vahl_Character$$DoPostRevivalActions
void WS_40K_Vahl_Character__DoPostRevivalActions
               (WS_40K_Vahl_Character *self,
               CharacterController *revived,bool instantRevival,
               void *a3)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Pickup *pVVar3;
  ArcadeTransform *pAVar4;
  GameManager *self_00;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 UVar7;
  CharacterController__DoPostRevivalActions
            ((CharacterController *)self,revived,instantRevival,
             NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    UVar5 = Transform__get_position(pUVar2,NULL);
    UVar6 = float2__op_Implicit(UVar5._0_8_,NULL);
    if (self->body != NULL) {
      pAVar4 = self->body->_transform;
      if (pAVar4 == NULL) goto LAB_07409f68;
      *(float *)(pAVar4 + 0x48) = UVar6.x;
      *(float *)(pAVar4 + 0x4c) = UVar6.y;
    }
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 != NULL) {
      UVar5 = Transform__get_position(pUVar2,NULL);
      UVar7 = float2__op_Implicit(UVar5._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07409f68;
        *(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = UVar7;
      }
      if ((self_00 != NULL) &&
         (pos.y = UVar7.y, pos.x = UVar6.x,
         pVVar3 = GameManager__MakePickup(self_00,pos,0x13fd,0,0.0,0,true,0,NULL),
         pVVar3 != NULL)) {
        pVVar3->_targetPlayer = (CharacterController *)self;
        (*pVVar3->klass->vt_GetTaken)(pVVar3,pVVar3->klass->mi_GetTaken);
        return;
      }
    }
  }
LAB_07409f68:
  throw_null();
}
//@@ 07409c50 Wilson.Objects.Characters.WS_40K_Vahl_Character$$ReplaceCharacterCollider
void WS_40K_Vahl_Character__ReplaceCharacterCollider
               (WS_40K_Vahl_Character *self,void *a1)
{
  bool bVar1;
  BaseBody *pBVar2;
  UnityEngine_Sprite *self_00;
  void *extraout_x1;
  float fVar3;
  UnityEngine_Rect UVar4;
  undefined8 uStack_38;
  if ((bRam000000000864e70c & 1) == 0) {
    bRam000000000864e70c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Application__get_isPlaying(NULL);
  if (!bVar1) {
    return;
  }
  pBVar2 = self->body;
  if (pBVar2 != NULL) {
    (*pBVar2->klass->vt_setCircle)(self->_colliderRadius,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
    if ((self->_CharacterRenderer != NULL) &&
       (self_00 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL),
       self_00 != NULL)) {
      UVar4 = Sprite__get_rect(self_00,NULL);
      fVar3 = self->_colliderRadius;
      pBVar2 = self->body;
      uStack_38 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_38,UVar4.m_Height - (fVar3 + fVar3),
                 _MI_Nullable_float___ctor__);
      if (pBVar2 != NULL) {
        (*pBVar2->klass->vt_setOffset)
                  (UVar4.m_Width * 0.5 - fVar3,pBVar2,uStack_38,pBVar2->klass->mi_setOffset);
        pBVar2 = self->body;
        if (pBVar2 != NULL) {
          pBVar2->_allowGravity = false;
          pBVar2->_immovable = true;
          pBVar2->_pushable = false;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07409f6c Wilson.Objects.Characters.WS_40K_Vahl_Character$$.ctor
void WS_40K_Vahl_Character___ctor(WS_40K_Vahl_Character *self,void *a1)
{
  self->_colliderRadius = 18.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07409f7c Wilson.Objects.Characters.WS_40K_Vigilant_Character$$MakeLevelOne
void WS_40K_Vigilant_Character__MakeLevelOne
               (WS_40K_Vigilant_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_40K_Vigilant_Character__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  WS_40K_Vigilant_Character__AddWardedStatusEffect(self,a1_00);
  return;
}
//@@ 0740a194 Wilson.Objects.Characters.WS_40K_Vigilant_Character$$LevelUp
void WS_40K_Vigilant_Character__LevelUp
               (WS_40K_Vigilant_Character *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  CharacterController__LevelUp
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  WS_40K_Vigilant_Character__AddWardedStatusEffect(self,a1_00);
  return;
}
//@@ 07409fb8 Wilson.Objects.Characters.WS_40K_Vigilant_Character$$ForceFollowerChoiceForDuoSkinExtraWeapons
void WS_40K_Vigilant_Character__ForceFollowerChoiceForDuoSkinExtraWeapons
               (WS_40K_Vigilant_Character *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 0x1389) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x13b1,0x139c,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x13d8,0x139c,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0740a0d0 Wilson.Objects.Characters.WS_40K_Vigilant_Character$$AddWardedStatusEffect
void WS_40K_Vigilant_Character__AddWardedStatusEffect
               (WS_40K_Vigilant_Character *self,void *a1)
{
  void *extraout_x1;
  float duration;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  if ((bRam000000000864e70e & 1) == 0) {
    bRam000000000864e70e = 1;
    a1 = extraout_x1;
  }
  if (self != NULL) {
    duration = self->_wardedDurationMS;
    if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    WardedStatusEffect__MakeData
              ((StatusEffectData *)auStack_40,duration,0.5,NULL)
    ;
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_60._8_8_ = auStack_40._8_8_;
    auStack_60._0_8_ = auStack_40._0_8_;
    auStack_60._24_8_ = auStack_40._24_8_;
    auStack_60._16_8_ = auStack_40._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,self,(StatusEffectData *)auStack_60,NULL,
               false,NULL);
  }
  return;
}
//@@ 0740a1c8 Wilson.Objects.Characters.WS_40K_Vigilant_Character$$.ctor
void WS_40K_Vigilant_Character___ctor
               (WS_40K_Vigilant_Character *self,void *a1)
{
  self->_wardedDurationMS = 1500.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740a1dc Wilson.Objects.Characters.WS_AOS_Callis_Character$$get_ModifierStats
ModifierStats *
WS_AOS_Callis_Character__get_ModifierStats
          (WS_AOS_Callis_Character *self,void *a1)
{
  ModifierStats *self_00;
  void *extraout_x1;
  if ((bRam000000000864e70f & 1) == 0) {
    bRam000000000864e70f = 1;
    a1 = extraout_x1;
  }
  self_00 = (ModifierStats *)object_new(ModifierStats_TypeInfo,a1);
  ModifierStats___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_00->Amount = (float)self->additionalAttacks;
    return self_00;
  }
  throw_null();
}
//@@ 0740a248 Wilson.Objects.Characters.WS_AOS_Callis_Character$$MakeLevelOne
void WS_AOS_Callis_Character__MakeLevelOne
               (WS_AOS_Callis_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  void *a1;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_AOS_Callis_Character__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
  return;
}
//@@ 0740a264 Wilson.Objects.Characters.WS_AOS_Callis_Character$$ForceFollowerChoiceForDuoSkinExtraWeapons
void WS_AOS_Callis_Character__ForceFollowerChoiceForDuoSkinExtraWeapons
               (WS_AOS_Callis_Character *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 0x1771) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1774,0x13f3,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1782,0x13f3,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0740a37c Wilson.Objects.Characters.WS_AOS_Callis_Character$$OnFollowerAdded
void WS_AOS_Callis_Character__OnFollowerAdded
               (WS_AOS_Callis_Character *self,
               CharacterController *follower,void *a2)
{
  int iVar1;
  ModifierStats *self_00;
  void *a1;
  CharacterController__OnFollowerAdded
            ((CharacterController *)self,follower,NULL);
  iVar1 = self->followerCount;
  if (1 < iVar1) {
    return;
  }
  self->followerCount = iVar1 + 1;
  self_00 = WS_AOS_Callis_Character__get_ModifierStats(self,a1);
  if (iVar1 != 0) {
    if (self_00 == NULL) {
      throw_null();
    }
    self_00 = ModifierStats__GetInverted(self_00,NULL);
  }
  CharacterController__PlayerStatsUpgrade
            ((CharacterController *)self,self_00,false,
             NULL);
  return;
}
//@@ 0740a3f0 Wilson.Objects.Characters.WS_AOS_Callis_Character$$OnFollowerDisabled
void WS_AOS_Callis_Character__OnFollowerDisabled
               (WS_AOS_Callis_Character *self,
               CharacterController *follower,void *a2)
{
  int iVar1;
  ModifierStats *pVVar2;
  void *a1;
  CharacterController__OnFollowerDisabled
            ((CharacterController *)self,follower,NULL);
  iVar1 = self->followerCount + -1;
  if (self->followerCount != 0 && iVar1 != 0) {
    return;
  }
  self->followerCount = iVar1;
  pVVar2 = WS_AOS_Callis_Character__get_ModifierStats(self,a1);
  if (pVVar2 != NULL) {
    pVVar2 = ModifierStats__GetInverted(pVVar2,NULL);
    CharacterController__PlayerStatsUpgrade
              ((CharacterController *)self,pVVar2,false,
               NULL);
    return;
  }
  throw_null();
}
//@@ 0740a448 Wilson.Objects.Characters.WS_AOS_Callis_Character$$.ctor
void WS_AOS_Callis_Character___ctor
               (WS_AOS_Callis_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740a450 Wilson.Objects.Characters.WS_AOS_Drekki_Flynt_Character$$MakeLevelOne
void WS_AOS_Drekki_Flynt_Character__MakeLevelOne
               (WS_AOS_Drekki_Flynt_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  self->_gFeverMul = 1.25;
  return;
}
//@@ 0740a470 Wilson.Objects.Characters.WS_AOS_Drekki_Flynt_Character$$OnUpdate
void WS_AOS_Drekki_Flynt_Character__OnUpdate
               (WS_AOS_Drekki_Flynt_Character *self,void *a1)
{
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  Loot_LootManager *self_01;
  GameManager *pVVar3;
  Array_WS_AOS_Drekki_Flynt_Character_CollectathonBonusThreshold *pAVar4;
  WS_AOS_Drekki_Flynt_Character_CollectathonBonusThreshold *pWVar5;
  CharacterController__OnUpdate
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->collectathonBonusThresholds !=
      NULL) {
    if (self->collectathonBonusThresholds->length <= self->_targetThresholdIndex) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 != NULL) &&
         (self_00 = pVVar3->_playerOptions, self_00 != NULL
         )) && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
               pVVar2 != NULL)) &&
       (pAVar4 = self->collectathonBonusThresholds,
       pAVar4 != NULL)) {
      if ((uint)pAVar4->length <= (uint)self->_targetThresholdIndex) {
        throw_range();
      }
      pWVar5 = pAVar4->items[self->_targetThresholdIndex];
      if (pWVar5 != NULL) {
        if (pVVar2->RunEnemies < pWVar5->numberOfKills) {
          return;
        }
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 != NULL) &&
           (self_01 = pVVar3->_lootManager,
           self_01 != NULL)) {
          LootManager__ModifyExistingItemWeight
                    (self_01,0x28,pWVar5->collectathonIncreasedSpawn,NULL);
          self->_targetThresholdIndex = self->_targetThresholdIndex + 1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0740a578 Wilson.Objects.Characters.WS_AOS_Drekki_Flynt_Character$$.ctor
void WS_AOS_Drekki_Flynt_Character___ctor
               (WS_AOS_Drekki_Flynt_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740a590 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$get_IsMorphed
bool WS_AOS_Freeguild_Fusilier_Character__get_IsMorphed
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  return self->IsMorphed;
}
//@@ 0740a598 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$set_IsMorphed
void WS_AOS_Freeguild_Fusilier_Character__set_IsMorphed
               (WS_AOS_Freeguild_Fusilier_Character *self,bool value,
               void *a2)
{
  self->IsMorphed = value;
  return;
}
//@@ 0740a5a0 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$MakeLevelOne
void WS_AOS_Freeguild_Fusilier_Character__MakeLevelOne
               (WS_AOS_Freeguild_Fusilier_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  self->_characterCanMorph = true;
  self->_morphedCharacterType = 0x1407;
  return;
}
//@@ 0740a5c8 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$LevelUp
void WS_AOS_Freeguild_Fusilier_Character__LevelUp
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  bool bVar1;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  GameManager *pVVar4;
  CharacterController__LevelUp
            ((CharacterController *)self,NULL);
  if (self->_characterCanMorph != false) {
    bVar1 = CharacterController__get_IsProxyFollower
                      ((CharacterController *)self,NULL);
    if (((!bVar1) && (self->_isCharacterMorphed == false)) && (self->_morphLevel <= self->_level)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 == NULL) ||
          (pVVar2 = pVVar4->_playerOptions, pVVar2 == NULL)
          ) || ((pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
                pVVar3 == NULL ||
                (pVVar3->SealedItems == NULL)))) {
LAB_0740a728:
        throw_null();
      }
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->SealedItems,0x147c,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if (((pVVar4 == NULL) ||
            (pVVar2 = pVVar4->_playerOptions,
            pVVar2 == NULL)) ||
           ((pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
            pVVar3 == NULL ||
            (pVVar3->ContentGroupSealedItems == NULL)))) goto LAB_0740a728;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->ContentGroupSealedItems,
                           0x147c,_MI_List_ItemType__Contains__);
        if (!bVar1) {
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((((pVVar4 == NULL) ||
               (pVVar2 = pVVar4->_playerOptions,
               pVVar2 == NULL)) ||
              (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
              pVVar3 == NULL)) ||
             (pVVar3->CollectedItems == NULL)) goto LAB_0740a728;
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x147c,
                             _MI_List_ItemType__Contains__);
          if (bVar1) {
            (*self->klass->vt_OnCharacterMorph)(self,self->klass->mi_OnCharacterMorph);
            return;
          }
        }
      }
    }
  }
  return;
}
//@@ 0740a72c Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$ForceCharacterMorph
void WS_AOS_Freeguild_Fusilier_Character__ForceCharacterMorph
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  if (self->_characterCanMorph != false) {
    (*self->klass->vt_OnCharacterMorph)(self,self->klass->mi_OnCharacterMorph);
    return;
  }
  return;
}
//@@ 0740a748 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$PPower
float WS_AOS_Freeguild_Fusilier_Character__PPower
                (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  float fVar1;
  float fVar2;
  float fVar3;
  if (self->_isCharacterMorphed == false) {
    fVar1 = CharacterController__PPower
                      ((CharacterController *)self,NULL);
    return fVar1;
  }
  fVar3 = self->_dochevalStrengthGainPerSave;
  fVar1 = (float)(*self->klass->vt_PArmor)(self,self->klass->mi_PArmor);
  fVar2 = CharacterController__PPower
                    ((CharacterController *)self,NULL);
  if (self->_playerStats != NULL) {
    eggFloat = EggFloat__op_Multiply(self->_playerStats->Power,fVar3 * fVar1,NULL);
    fVar1 = EggFloat__op_Implicit(eggFloat,NULL);
    return fVar2 + fVar1;
  }
  throw_null();
}
//@@ 0740a7dc Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$InternalUpdate
void WS_AOS_Freeguild_Fusilier_Character__InternalUpdate
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  CharacterController__InternalUpdate
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (0.0 < self->_walked) {
    WS_AOS_Freeguild_Fusilier_Character__RemoveRestingBuff(self,a1_00);
    return;
  }
  WS_AOS_Freeguild_Fusilier_Character__SetRestingBuff(self,a1_00);
  return;
}
//@@ 0740a874 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$RemoveRestingBuff
void WS_AOS_Freeguild_Fusilier_Character__RemoveRestingBuff
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  if (self->_buffApplied != false) {
    CharacterController__AddValueToAttribute
              ((CharacterController *)self,0x39,
               (float)-self->_saveIncrease,NULL);
    CharacterController__AddValueToAttribute
              ((CharacterController *)self,0x35,
               self->_reloadIncrease,NULL);
    self->_buffApplied = false;
  }
  return;
}
//@@ 0740a824 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$SetRestingBuff
void WS_AOS_Freeguild_Fusilier_Character__SetRestingBuff
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  if (self->_buffApplied != false) {
    return;
  }
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x39,
             (float)self->_saveIncrease,NULL);
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x35,
             -self->_reloadIncrease,NULL);
  self->_buffApplied = true;
  return;
}
//@@ 0740a8bc Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$ApplyStatBoost
void WS_AOS_Freeguild_Fusilier_Character__ApplyStatBoost
               (WS_AOS_Freeguild_Fusilier_Character *self,int weaponType,
               float value,void *a3)
{
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,weaponType,value,
             NULL);
  return;
}
//@@ 0740a8c4 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$OnCharacterMorph
void WS_AOS_Freeguild_Fusilier_Character__OnCharacterMorph
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  bool bVar1;
  GameManager *self_00;
  CharacterController *x;
  float fVar2;
  CharacterController__OnCharacterMorph
            ((CharacterController *)self,NULL);
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 == NULL) {
LAB_0740a9ec:
    throw_null();
  }
  x = GameManager__GetCharacterPrefab(self_00,self->_morphedCharacterType,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (x != NULL) {
      if ((byte)x->klass->field_0x130 < (byte)WS_AOS_Major_Docheval_Character_TypeInfo->field_0x130)
      {
        x = NULL;
      }
      else if (*(WS_AOS_Major_Docheval_Character_c **)
                (*(long *)&x->klass->field_0xc8 +
                 (ulong)(byte)WS_AOS_Major_Docheval_Character_TypeInfo->field_0x130 * 8 + -8) !=
               WS_AOS_Major_Docheval_Character_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)x,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_0740a9ec;
      fVar2 = *(float *)((long)&x[1].m_CachedPtr.m_value + 5);
      self->IsMorphed = true;
      self->_dochevalStrengthGainPerSave = fVar2;
    }
  }
  return;
}
//@@ 0740a9f0 Wilson.Objects.Characters.WS_AOS_Freeguild_Fusilier_Character$$.ctor
void WS_AOS_Freeguild_Fusilier_Character___ctor
               (WS_AOS_Freeguild_Fusilier_Character *self,void *a1)
{
  self->_morphLevel = 0x3c;
  self->_saveIncrease = 1;
  self->_reloadIncrease = 0.1;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740aa14 Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$MakeLevelOne
void WS_AOS_Gotrek_Character__MakeLevelOne
               (WS_AOS_Gotrek_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  List_int *self_00;
  System_Action *pSVar2;
  void *a1;
  Zenject_SignalBus *pZVar3;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  self_00 = self->_killThresholds;
  if (self_00 != NULL) {
    if (self_00->_size == 0) {
      self->_thresholdsDone = true;
    }
    else {
      List_int___Sort(self_00,_MI_List_int__Sort__);
    }
    pZVar3 = self->_signalBus;
    self->_enemiesKilled = 0;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
                (pZVar3,pSVar2,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
      pZVar3 = self->_signalBus;
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
      if (pZVar3 != NULL) {
        SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                  (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
        WS_AOS_Gotrek_Character__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0740ac9c Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$Despawn
void WS_AOS_Gotrek_Character__Despawn
               (WS_AOS_Gotrek_Character *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864e715 & 1) == 0) {
    bRam000000000864e715 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  if (self_01 != NULL) {
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI_OnEnemyKilled__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
  }
  CharacterController__Despawn
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740ad48 Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$OnEnemyKilled
void WS_AOS_Gotrek_Character__OnEnemyKilled
               (WS_AOS_Gotrek_Character *self,void *a1)
{
  int iVar1;
  if (self->_thresholdsDone != false) {
    return;
  }
  self->_enemiesKilled = self->_enemiesKilled + 1;
  if (self->_killThresholds != NULL) {
    iVar1 = List_int___get_Item(self->_killThresholds,0,_MI_List_int__get_Item__);
    if (self->_enemiesKilled < iVar1) {
      return;
    }
    if (self->_killThresholds != NULL) {
      List_int___RemoveAt(self->_killThresholds,0,_MI_List_int__RemoveAt__);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x1b67,1.0,
                 NULL);
      if (self->_killThresholds != NULL) {
        if (self->_killThresholds->_size != 0) {
          return;
        }
        self->_thresholdsDone = true;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0740ae20 Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$DoPostRevivalActions
void WS_AOS_Gotrek_Character__DoPostRevivalActions
               (WS_AOS_Gotrek_Character *self,
               CharacterController *revived,bool instantRevival,
               void *a3)
{
  bool bVar1;
  float duration;
  float skillChange;
  float reloadChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  CharacterController__DoPostRevivalActions
            ((CharacterController *)self,revived,instantRevival,
             NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    duration = self->_berserkDurationMs;
    skillChange = self->_berserkSkillChange;
    reloadChange = self->_berserkReloadChange;
    if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BerserkStatusEffect__MakeData
              ((StatusEffectData *)auStack_60,duration,skillChange,
               reloadChange,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,self,(StatusEffectData *)auStack_80,NULL,
               false,NULL);
  }
  return;
}
//@@ 0740ab84 Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$ForceFollowerChoiceForDuoSkinExtraWeapons
void WS_AOS_Gotrek_Character__ForceFollowerChoiceForDuoSkinExtraWeapons
               (WS_AOS_Gotrek_Character *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 0x1772) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1791,0x1408,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x17ae,0x1408,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0740af28 Wilson.Objects.Characters.WS_AOS_Gotrek_Character$$.ctor
void WS_AOS_Gotrek_Character___ctor
               (WS_AOS_Gotrek_Character *self,void *a1)
{
  undefined8 uVar1;
  List_int *self_00;
  void *extraout_x1;
  if ((bRam000000000864e719 & 1) == 0) {
    bRam000000000864e719 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_int__TypeInfo;
  self->_berserkSkillChange = 1.0;
  self->_berserkReloadChange = -0.5;
  self->_berserkDurationMs = 10000.0;
  self_00 = (List_int *)object_new(uVar1,a1);
  List_int____ctor(self_00,_MI_List_int___ctor__);
  self->_killThresholds = self_00;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740afc4 Wilson.Objects.Characters.WS_AOS_Hendrick_Character$$OnFollowerAdded
void WS_AOS_Hendrick_Character__OnFollowerAdded
               (WS_AOS_Hendrick_Character *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  float duration;
  float wardChance;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  CharacterController__OnFollowerAdded
            ((CharacterController *)self,follower,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar1) {
    duration = self->_wardedDurationMs;
    wardChance = self->_wardChance;
    if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    WardedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,duration,wardChance,
               NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,self,(StatusEffectData *)auStack_70,NULL,
               false,NULL);
  }
  return;
}
//@@ 0740b0ac Wilson.Objects.Characters.WS_AOS_Hendrick_Character$$.ctor
void WS_AOS_Hendrick_Character___ctor
               (WS_AOS_Hendrick_Character *self,void *a1)
{
  self->_wardedDurationMs = 10000.0;
  self->_wardChance = 0.5;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740b0c8 Wilson.Objects.Characters.WS_AOS_Lorai_Character$$PlayWalkingAnimations
void WS_AOS_Lorai_Character__PlayWalkingAnimations
               (WS_AOS_Lorai_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam000000000864e71b & 1) == 0) {
    bRam000000000864e71b = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_0740b18c:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_0740b18c;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 0740b190 Wilson.Objects.Characters.WS_AOS_Lorai_Character$$.ctor
void WS_AOS_Lorai_Character___ctor(WS_AOS_Lorai_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740b198 Wilson.Objects.Characters.WS_AOS_Lyssa_Revenya_Character$$PLuck
float WS_AOS_Lyssa_Revenya_Character__PLuck
                (WS_AOS_Lyssa_Revenya_Character *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  float fVar1;
  if (self->_playerStats != NULL) {
    eggFloat = EggFloat__op_Addition(self->_playerStats->Luck,self->currentChanceBonus,NULL);
    fVar1 = EggFloat__op_Implicit(eggFloat,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 0740b1c8 Wilson.Objects.Characters.WS_AOS_Lyssa_Revenya_Character$$PMoveSpeed
float WS_AOS_Lyssa_Revenya_Character__PMoveSpeed
                (WS_AOS_Lyssa_Revenya_Character *self,void *a1)
{
  float fVar1;
  fVar1 = CharacterController__PMoveSpeed
                    ((CharacterController *)self,NULL);
  return fVar1 + self->currentMoveBonus;
}
//@@ 0740b1e8 Wilson.Objects.Characters.WS_AOS_Lyssa_Revenya_Character$$LateUpdate
void WS_AOS_Lyssa_Revenya_Character__LateUpdate
               (WS_AOS_Lyssa_Revenya_Character *self,void *a1)
{
  int iVar1;
  Stage *self_00;
  undefined8 uVar2;
  GameManager *pVVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam000000000864e71c & 1) == 0) {
    auVar8 = init_metadata(&GM_TypeInfo);
    bRam000000000864e71c = 1;
  }
  uVar2 = auVar8._0_8_;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    self_00 = pVVar3->_stage;
    uVar2 = 0;
    if (self_00 != NULL) {
      iVar1 = Stage__get_EnemiesCount(self_00,NULL);
      fVar4 = (float)iVar1 / self->MaxEnemies;
      fVar5 = 1.0;
      if (fVar4 <= 1.0) {
        fVar5 = fVar4;
      }
      uVar6 = self->MaxChanceBonus;
      uVar7 = self->MaxMoveBonus;
      self->currentChanceBonus = (float)uVar6 * fVar5;
      self->currentMoveBonus = (float)uVar7 * fVar5;
      return;
    }
  }
  throw_null(uVar2,auVar8._8_8_);
}
//@@ 0740b274 Wilson.Objects.Characters.WS_AOS_Lyssa_Revenya_Character$$.ctor
void WS_AOS_Lyssa_Revenya_Character___ctor
               (WS_AOS_Lyssa_Revenya_Character *self,void *a1)
{
  self->MaxChanceBonus = 0.2;
  self->MaxMoveBonus = 0.25;
  self->MaxEnemies = 300.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740b294 Wilson.Objects.Characters.WS_AOS_Major_Docheval_Character$$get_StrengthGain
float WS_AOS_Major_Docheval_Character__get_StrengthGain
                (WS_AOS_Major_Docheval_Character *self,void *a1)
{
  return self->_strengthGainPerSave;
}
//@@ 0740b29c Wilson.Objects.Characters.WS_AOS_Major_Docheval_Character$$MakeLevelOne
void WS_AOS_Major_Docheval_Character__MakeLevelOne
               (WS_AOS_Major_Docheval_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  self->_characterCanMorph = false;
  self->_morphedCharacterType = 0;
  return;
}
//@@ 0740b2bc Wilson.Objects.Characters.WS_AOS_Major_Docheval_Character$$PPower
float WS_AOS_Major_Docheval_Character__PPower
                (WS_AOS_Major_Docheval_Character *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  void *a1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  fVar3 = self->_strengthGainPerSave;
  fVar1 = (float)(*self->klass->vt_PArmor)(self,self->klass->mi_PArmor);
  fVar2 = WS_AOS_Freeguild_Fusilier_Character__PPower
                    ((WS_AOS_Freeguild_Fusilier_Character *)self,a1_00);
  if (self->_playerStats != NULL) {
    eggFloat = EggFloat__op_Multiply(self->_playerStats->Power,fVar3 * fVar1,NULL);
    fVar1 = EggFloat__op_Implicit(eggFloat,NULL);
    return fVar2 + fVar1;
  }
  throw_null();
}
//@@ 0740b328 Wilson.Objects.Characters.WS_AOS_Major_Docheval_Character$$.ctor
void WS_AOS_Major_Docheval_Character___ctor
               (WS_AOS_Major_Docheval_Character *self,void *a1)
{
  self->_strengthGainPerSave = 0.1;
  self->_saveIncrease = 1;
  self->_reloadIncrease = 0.1;
  self->_morphLevel = 0x3c;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740b358 Wilson.Objects.Characters.WS_AOS_Sharynn_Character$$get_CriticalHpBonusEnabled
bool WS_AOS_Sharynn_Character__get_CriticalHpBonusEnabled
               (WS_AOS_Sharynn_Character *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_currentHp;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  return fVar2 / fVar1 <= self->_criticalHPTreshold;
}
//@@ 0740b394 Wilson.Objects.Characters.WS_AOS_Sharynn_Character$$PPower
float WS_AOS_Sharynn_Character__PPower
                (WS_AOS_Sharynn_Character *self,void *a1)
{
  bool bVar1;
  NumberTypes_EggFloat *eggFloat;
  PlayerModifierStats *pVVar2;
  float fVar3;
  float fVar4;
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    fVar3 = CharacterController__PPower
                      ((CharacterController *)self,NULL);
    return fVar3;
  }
  bVar1 = CharacterController__get_CannotDealDamage
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return 0.0;
  }
  fVar4 = self->_currentHp;
  fVar3 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  pVVar2 = self->_playerStats;
  if (fVar4 / fVar3 <= self->_criticalHPTreshold) {
    if (pVVar2 == NULL) goto LAB_0740b438;
    eggFloat = EggFloat__op_Addition(pVVar2->Power,self->_criticalHpStrengthBonus,NULL);
  }
  else {
    if (pVVar2 == NULL) {
LAB_0740b438:
      throw_null();
    }
    eggFloat = pVVar2->Power;
  }
  fVar3 = EggFloat__op_Implicit(eggFloat,NULL);
  return fVar3;
}
//@@ 0740b43c Wilson.Objects.Characters.WS_AOS_Sharynn_Character$$PCooldown
float WS_AOS_Sharynn_Character__PCooldown
                (WS_AOS_Sharynn_Character *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    fVar1 = CharacterController__PCooldown
                      ((CharacterController *)self,NULL);
    return fVar1;
  }
  fVar3 = self->_currentHp;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  fVar4 = self->_criticalHPTreshold;
  fVar2 = CharacterController__PCooldown
                    ((CharacterController *)self,NULL);
  if (fVar3 / fVar1 <= fVar4) {
    fVar2 = fVar2 + self->_criticalHpReloadBonus;
  }
  return fVar2;
}
//@@ 0740b4ac Wilson.Objects.Characters.WS_AOS_Sharynn_Character$$.ctor
void WS_AOS_Sharynn_Character___ctor
               (WS_AOS_Sharynn_Character *self,void *a1)
{
  self->_criticalHpStrengthBonus = 0.2;
  self->_criticalHpReloadBonus = -0.2;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0740b4cc Wilson.Objects.Characters.WS_AOS_Toll_Character$$MakeLevelOne
void WS_AOS_Toll_Character__MakeLevelOne
               (WS_AOS_Toll_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  void *a1;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_AOS_Toll_Character__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
  return;
}
//@@ 0740b4e8 Wilson.Objects.Characters.WS_AOS_Toll_Character$$ForceFollowerChoiceForDuoSkinExtraWeapons
void WS_AOS_Toll_Character__ForceFollowerChoiceForDuoSkinExtraWeapons
               (WS_AOS_Toll_Character *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 6000) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1779,0x13f4,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x17bd,0x13f4,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0740b600 Wilson.Objects.Characters.WS_AOS_Toll_Character$$.ctor
void WS_AOS_Toll_Character___ctor(WS_AOS_Toll_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0ab38 VampireSurvivors.Objects.Characters.WS_AOS_Bastian_Carthalos_Character$$PRegen
float WS_AOS_Bastian_Carthalos_Character__PRegen
                (WS_AOS_Bastian_Carthalos_Character *self,
                void *a1)
{
  int iVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  GameManager *pVVar3;
  float fVar4;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (self_00 = pVVar3->_playerOptions, self_00 != NULL))
     && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 != NULL)) {
    iVar1 = 0;
    if (self->everyXKills != 0) {
      iVar1 = pVVar2->RunEnemies / self->everyXKills;
    }
    fVar4 = CharacterController__PRegen
                      ((CharacterController *)self,NULL);
    return fVar4 + self->toughnessChange * (float)iVar1;
  }
  throw_null();
}
//@@ 07b0abc8 VampireSurvivors.Objects.Characters.WS_AOS_Bastian_Carthalos_Character$$.ctor
void WS_AOS_Bastian_Carthalos_Character___ctor
               (WS_AOS_Bastian_Carthalos_Character *self,
               void *a1)
{
  self->everyXKills = 1000;
  self->toughnessChange = 0.1;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0abe4 VampireSurvivors.Objects.Characters.WS_AOS_Brokk_Character$$MakeLevelOne
void WS_AOS_Brokk_Character__MakeLevelOne
               (WS_AOS_Brokk_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  CharacterController__MakeLevelOne
            ((CharacterController *)self,false,NULL);
  self->_gFeverMul = 1.5;
  return;
}
//@@ 07b0ac08 VampireSurvivors.Objects.Characters.WS_AOS_Brokk_Character$$OnUpdate
void WS_AOS_Brokk_Character__OnUpdate
               (WS_AOS_Brokk_Character *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  int iVar5;
  CharacterController__OnUpdate
            ((CharacterController *)self,NULL);
  bVar3 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar3) {
    return;
  }
  if (self->_playerOptions != NULL) {
    iVar5 = self->_rerollsUsed;
    pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar4 != NULL) {
      if (iVar5 < pVVar4->RunRerollsUsed) {
        if (((self->_playerOptions == NULL) ||
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar4 == NULL)) ||
           (self->_playerOptions == NULL))
        goto LAB_07b0ada4;
        iVar5 = pVVar4->RunRerollsUsed;
        iVar1 = self->_rerollsUsed;
        pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
        if (pVVar4 == NULL) goto LAB_07b0ada4;
        iVar5 = iVar5 - iVar1;
        self->_rerollsUsed = pVVar4->RunRerollsUsed;
      }
      else {
        iVar5 = 0;
      }
      if (self->_playerOptions != NULL) {
        iVar1 = self->_skipsUsed;
        pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
        if (pVVar4 != NULL) {
          if (iVar1 < pVVar4->RunSkipsUsed) {
            if (((self->_playerOptions == NULL) ||
                (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar4 == NULL)) ||
               (self->_playerOptions == NULL))
            goto LAB_07b0ada4;
            iVar1 = pVVar4->RunSkipsUsed;
            iVar2 = self->_skipsUsed;
            pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar4 == NULL) goto LAB_07b0ada4;
            iVar5 = (iVar1 + iVar5) - iVar2;
            self->_skipsUsed = pVVar4->RunSkipsUsed;
          }
          if (self->_playerOptions != NULL) {
            iVar1 = self->_banishesUsed;
            pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar4 != NULL) {
              a2 = extraout_x1;
              if (pVVar4->RunBanishesUsed <= iVar1) {
LAB_07b0ad6c:
                if (iVar5 < 1) {
                  return;
                }
                WS_AOS_Brokk_Character__ApplyTitheBonus(self,self->_titheBonus * (float)iVar5,a2);
                return;
              }
              if (((self->_playerOptions != NULL) &&
                  (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar4 != NULL)) &&
                 (self->_playerOptions != NULL)) {
                iVar1 = pVVar4->RunBanishesUsed;
                iVar2 = self->_banishesUsed;
                pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                if (pVVar4 != NULL) {
                  iVar5 = (iVar1 + iVar5) - iVar2;
                  self->_banishesUsed = pVVar4->RunBanishesUsed;
                  a2 = extraout_x1_00;
                  goto LAB_07b0ad6c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b0ada4:
  throw_null();
}
//@@ 07b0ada8 VampireSurvivors.Objects.Characters.WS_AOS_Brokk_Character$$ApplyTitheBonus
void WS_AOS_Brokk_Character__ApplyTitheBonus
               (WS_AOS_Brokk_Character *self,float bonus,
               void *a2)
{
  Nullable_int NStack_28;
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,0x1b65,bonus,
             NULL);
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0;
  Nullable_Int32Enum____ctor
            ((Nullable_int)&NStack_28,self->_statIncreaseSfx,_MI_Nullable_SfxType___ctor__);
  CharacterController__DisplayStatChangeIcon
            ((CharacterController *)self,0x1b65,bonus,0.0,
             NStack_28,NULL);
  return;
}
//@@ 07b0ae38 VampireSurvivors.Objects.Characters.WS_AOS_Brokk_Character$$PlayWalkingAnimations
void WS_AOS_Brokk_Character__PlayWalkingAnimations
               (WS_AOS_Brokk_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam0000000008651952 & 1) == 0) {
    bRam0000000008651952 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_07b0aefc:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07b0aefc;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 07b0af00 VampireSurvivors.Objects.Characters.WS_AOS_Brokk_Character$$.ctor
void WS_AOS_Brokk_Character___ctor
               (WS_AOS_Brokk_Character *self,void *a1)
{
  self->_titheBonus = 0.02;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0af14 VampireSurvivors.Objects.Characters.WS_AOS_Callis_And_Toll_Character$$AfterFullInitialization
void WS_AOS_Callis_And_Toll_Character__AfterFullInitialization
               (WS_AOS_Callis_And_Toll_Character *self,void *a1)
{
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  self->_firstUpdateDone = false;
  return;
}
//@@ 07b0af30 VampireSurvivors.Objects.Characters.WS_AOS_Callis_And_Toll_Character$$OnUpdate
void WS_AOS_Callis_And_Toll_Character__OnUpdate
               (WS_AOS_Callis_And_Toll_Character *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  CharacterController *self_01;
  VampireSurvivors_UI_Player_HealthBar *component;
  CharacterController__OnUpdate
            ((CharacterController *)self,NULL);
  if (self->_firstUpdateDone != false) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  self->_firstUpdateDone = true;
  if ((self_00 != NULL) &&
     (self_01 = GameManager__AddFollower
                          (self_00,0x13f3,
                           (CharacterController *)self,2,true,1,
                           false,NULL),
     self_01 != NULL)) {
    self_01->TrackedByCamera = true;
    CharacterController__SetPermanentInvulnerability(self_01,true,NULL);
    self_01->CountsAsMainCharacterForRevivals = false;
    iVar1 = CharacterController__get_MaxWeaponCount
                      ((CharacterController *)self,NULL);
    component = self_01->_healthBar;
    self_01->_maxWeaponCount = iVar1;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetScale_object_(component,0.00125,_MI_SetScale_HealthBar___);
    return;
  }
  throw_null();
}
//@@ 07b0b04c VampireSurvivors.Objects.Characters.WS_AOS_Callis_And_Toll_Character$$.ctor
void WS_AOS_Callis_And_Toll_Character___ctor
               (WS_AOS_Callis_And_Toll_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0b054 VampireSurvivors.Objects.Characters.WS_AOS_Celestant_Prime_Character$$MakeLevelOne
void WS_AOS_Celestant_Prime_Character__MakeLevelOne
               (WS_AOS_Celestant_Prime_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  System_Action *pSVar2;
  void *a1;
  Zenject_SignalBus *pZVar3;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  WS_AOS_Celestant_Prime_Character__CreateModifier(self,a1);
  pZVar3 = self->_signalBus;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
              (pZVar3,pSVar2,_MI_TryUnsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
    pZVar3 = self->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnEnemyKilled__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07b0b1dc VampireSurvivors.Objects.Characters.WS_AOS_Celestant_Prime_Character$$OnEnemyKilled
void WS_AOS_Celestant_Prime_Character__OnEnemyKilled
               (WS_AOS_Celestant_Prime_Character *self,void *a1)
{
  int iVar1;
  iVar1 = self->_enemiesKilled + 1;
  self->_enemiesKilled = iVar1;
  if (iVar1 < self->buffEnemyKillThreshold) {
    return;
  }
  self->_enemiesKilled = 0;
  CharacterController__PlayerStatsUpgrade
            ((CharacterController *)self,self->modifier,false,
             NULL);
  return;
}
//@@ 07b0b20c VampireSurvivors.Objects.Characters.WS_AOS_Celestant_Prime_Character$$PlayWalkingAnimations
void WS_AOS_Celestant_Prime_Character__PlayWalkingAnimations
               (WS_AOS_Celestant_Prime_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam0000000008651955 & 1) == 0) {
    bRam0000000008651955 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_07b0b2d0:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07b0b2d0;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 07b0b17c VampireSurvivors.Objects.Characters.WS_AOS_Celestant_Prime_Character$$CreateModifier
void WS_AOS_Celestant_Prime_Character__CreateModifier
               (WS_AOS_Celestant_Prime_Character *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ModifierStats *pVVar5;
  double dVar6;
  pVVar5 = self->modifier;
  if (pVVar5 != NULL) {
    fVar1 = self->moveModifier;
    fVar2 = self->strengthModifier;
    fVar3 = self->areaModifier;
    dVar6 = self->redeployModifier;
    pVVar5->Speed = self->rangeModifier;
    pVVar5->MoveSpeed = fVar1;
    pVVar5->Power = fVar2;
    pVVar5->Area = fVar3;
    fVar1 = self->sustainModifier;
    fVar2 = self->reloadModifier;
    fVar3 = self->veterancyModifier;
    fVar4 = self->chanceModifier;
    pVVar5->Revivals = dVar6;
    pVVar5->Duration = fVar1;
    pVVar5->Cooldown = fVar2;
    pVVar5->Growth = fVar3;
    pVVar5->Luck = fVar4;
    pVVar5->Amount = self->attacksModifier;
    fVar1 = self->titheModifier;
    pVVar5->Armor = self->saveModifier;
    pVVar5->Greed = fVar1;
    pVVar5->Regen = self->toughnessModifier;
    fVar1 = self->auraModifier;
    fVar2 = self->reRollsModifier;
    fVar3 = self->skipsModifier;
    pVVar5->MaxHp = self->woundsModifier;
    pVVar5->Magnet = fVar1;
    pVVar5->ReRolls = fVar2;
    pVVar5->Skips = fVar3;
    fVar1 = self->banishModifier;
    pVVar5->Curse = self->corruptionModifier;
    pVVar5->Banish = fVar1;
    fVar1 = self->fervourModifier;
    pVVar5->InvulTimeBonus = self->invulTimeBonusModifier;
    pVVar5->Fever = fVar1;
    return;
  }
  throw_null();
}
//@@ 07b0b2d4 VampireSurvivors.Objects.Characters.WS_AOS_Celestant_Prime_Character$$.ctor
void WS_AOS_Celestant_Prime_Character___ctor
               (WS_AOS_Celestant_Prime_Character *self,void *a1)
{
  ModifierStats *self_00;
  void *extraout_x1;
  if ((bRam0000000008651956 & 1) == 0) {
    bRam0000000008651956 = 1;
    a1 = extraout_x1;
  }
  self_00 = (ModifierStats *)object_new(ModifierStats_TypeInfo,a1);
  ModifierStats___ctor(self_00,NULL);
  self->modifier = self_00;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0b340 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$MakeLevelOne
void WS_AOS_Maleneth_Witchblade_Character__MakeLevelOne
               (WS_AOS_Maleneth_Witchblade_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  void *a1;
  void *a2_00;
  a2_00 = NULL;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_AOS_Maleneth_Witchblade_Character__ForceFollowerChoiceForDuoSkinExtraWeapons(self,a1);
  WS_AOS_Maleneth_Witchblade_Character__RefreshModifiers(self,false,a2_00);
  return;
}
//@@ 07b0b558 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$InternalUpdate
void WS_AOS_Maleneth_Witchblade_Character__InternalUpdate
               (WS_AOS_Maleneth_Witchblade_Character *self,
               void *a1)
{
  void *in_x2;
  CharacterController__InternalUpdate
            ((CharacterController *)self,NULL);
  WS_AOS_Maleneth_Witchblade_Character__RefreshModifiers(self,true,in_x2);
  return;
}
//@@ 07b0b368 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$ForceFollowerChoiceForDuoSkinExtraWeapons
void WS_AOS_Maleneth_Witchblade_Character__ForceFollowerChoiceForDuoSkinExtraWeapons
               (WS_AOS_Maleneth_Witchblade_Character *self,
               void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  GameManager *pVVar2;
  KeywordManager *self_01;
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  if (self->_currentCharacterData != NULL) {
    if (self->_currentCharacterData->currentSkin != 0x1773) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_keywordManager;
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
      Dictionary_Int32Enum__Int32Enum____ctor
                (self_00,_MI_Dictionary_WeaponType__CharacterType___ctor__);
      if (self_00 != NULL) {
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1773,0x13f0,_MI_Dictionary_WeaponType__CharacterType__Add__);
        Dictionary_Int32Enum__Int32Enum___Add
                  (self_00,0x1778,0x13f0,_MI_Dictionary_WeaponType__CharacterType__Add__);
        if (self_01 != NULL) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_01,self_00,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b0b480 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$RefreshModifiers
void WS_AOS_Maleneth_Witchblade_Character__RefreshModifiers
               (WS_AOS_Maleneth_Witchblade_Character *self,
               bool showStatChangeIcon,void *a2)
{
  int iVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  void *in_x4;
  float fVar4;
  undefined4 uStack_24;
  uStack_24 = 0;
  bVar2 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar2) {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) {
LAB_07b0b554:
      throw_null();
    }
    iVar1 = pVVar3->RunBossesCount - self->_bossesDefeated;
    if (0 < iVar1) {
      if ((self->_playerOptions == NULL) ||
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 == NULL)) goto LAB_07b0b554;
      fVar4 = (float)iVar1;
      self->_bossesDefeated = pVVar3->RunBossesCount;
      uStack_24 = 0;
      WS_AOS_Maleneth_Witchblade_Character__ApplyStatBonus
                (self,0x1b62,self->_moveBonus * fVar4,&uStack_24,showStatChangeIcon,in_x4);
      WS_AOS_Maleneth_Witchblade_Character__ApplyStatBonus
                (self,0x1b59,self->_strengthBonus * fVar4,&uStack_24,showStatChangeIcon,in_x4);
      WS_AOS_Maleneth_Witchblade_Character__ApplyStatBonus
                (self,0x1b5f,self->_sustainBonus * fVar4,&uStack_24,showStatChangeIcon,in_x4);
    }
  }
  return;
}
//@@ 07b0b578 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$ApplyStatBonus
void WS_AOS_Maleneth_Witchblade_Character__ApplyStatBonus
               (WS_AOS_Maleneth_Witchblade_Character *self,
               int stat,float bonus,void *index,bool showStatChangeIcon,void *a5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  Nullable_int NStack_48;
  CharacterController__AddValueToAttribute
            ((CharacterController *)self,stat,bonus,NULL)
  ;
  if (showStatChangeIcon) {
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0;
    fVar1 = (float)*(int *)index * 600.0;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    Nullable_Int32Enum____ctor
              ((Nullable_int)&NStack_48,self->_statIncreaseSfx,_MI_Nullable_SfxType___ctor__);
    CharacterController__DisplayStatChangeIcon
              ((CharacterController *)self,stat,bonus,fVar1,
               NStack_48,NULL);
  }
  if (cRam000000000862edd9 == '\0') {
    cRam000000000862edd9 = '\x01';
  }
  fVar1 = ABS(bonus);
  if (ABS(bonus) <= 0.0) {
    fVar1 = 0.0;
  }
  fVar3 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar2 = fVar1 * 1e-06;
  if (fVar1 * 1e-06 <= fVar3) {
    fVar2 = fVar3;
  }
  if (fVar2 <= ABS(0.0 - bonus)) {
    *(int *)index = *(int *)index + 1;
  }
  return;
}
//@@ 07b0b6b8 VampireSurvivors.Objects.Characters.WS_AOS_Maleneth_Witchblade_Character$$.ctor
void WS_AOS_Maleneth_Witchblade_Character___ctor
               (WS_AOS_Maleneth_Witchblade_Character *self,
               void *a1)
{
  self->_moveBonus = 0.05;
  self->_strengthBonus = 0.05;
  self->_sustainBonus = 0.05;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0b6d4 VampireSurvivors.Objects.Characters.WS_AOS_Mistress_Verentia_Character$$OnGainBaseWeaponLevel
void WS_AOS_Mistress_Verentia_Character__OnGainBaseWeaponLevel
               (WS_AOS_Mistress_Verentia_Character *self,
               void *a1)
{
  int iVar1;
  bool bVar2;
  NumberTypes_EggFloat *eggFloat;
  float value;
  bVar2 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar2) &&
     (iVar1 = self->baseWeaponLevelsGained + 1, self->baseWeaponLevelsGained = iVar1, 1 < iVar1)) {
    if (self->_playerStats != NULL) {
      eggFloat = EggFloat__op_Multiply(self->_playerStats->MaxHp,self->woundsChange,NULL);
      value = EggFloat__op_Implicit(eggFloat,NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x36,value,
                 NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x3c,
                 self->moveChange,NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x3b,
                 self->skillChange,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07b0b764 VampireSurvivors.Objects.Characters.WS_AOS_Mistress_Verentia_Character$$.ctor
void WS_AOS_Mistress_Verentia_Character___ctor
               (WS_AOS_Mistress_Verentia_Character *self,
               void *a1)
{
  self->moveChange = 0.05;
  self->woundsChange = 0.05;
  self->skillChange = 0.05;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0b780 VampireSurvivors.Objects.Characters.WS_AOS_Rostus_Oxenhammer_Character$$InternalUpdate
void WS_AOS_Rostus_Oxenhammer_Character__InternalUpdate
               (WS_AOS_Rostus_Oxenhammer_Character *self,
               void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar4;
  GameManager *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CharacterController__InternalUpdate
            ((CharacterController *)self,NULL);
  bVar3 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (!bVar3) {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == NULL) ||
        (self_00 = pVVar5->_playerOptions, self_00 == NULL)
        ) || (pVVar4 = PlayerOptions__get_Config(self_00,NULL),
             pVVar4 == NULL)) {
      throw_null();
    }
    iVar1 = 0;
    if (self->everyXKills != 0) {
      iVar1 = pVVar4->RunEnemies / self->everyXKills;
    }
    iVar2 = iVar1 - self->_lastBonusSteps;
    if (iVar2 != 0) {
      fVar7 = self->woundsChange * (float)iVar2;
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x1b5c,fVar7,
                 NULL);
      fVar8 = self->_currentHp;
      fVar6 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      fVar7 = fVar7 + fVar8;
      if (fVar6 <= fVar7) {
        fVar7 = fVar6;
      }
      CharacterController__SetHealth
                ((CharacterController *)self,fVar7,NULL);
      self->_lastBonusSteps = iVar1;
    }
  }
  return;
}
//@@ 07b0b878 VampireSurvivors.Objects.Characters.WS_AOS_Rostus_Oxenhammer_Character$$.ctor
void WS_AOS_Rostus_Oxenhammer_Character___ctor
               (WS_AOS_Rostus_Oxenhammer_Character *self,
               void *a1)
{
  self->everyXKills = 100;
  self->woundsChange = 1.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0b948 VampireSurvivors.Objects.Characters.WS_AOS_Toll_And_Callis_Character$$AfterFullInitialization
void WS_AOS_Toll_And_Callis_Character__AfterFullInitialization
               (WS_AOS_Toll_And_Callis_Character *self,void *a1)
{
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  self->_firstUpdateDone = false;
  return;
}
//@@ 07b0b964 VampireSurvivors.Objects.Characters.WS_AOS_Toll_And_Callis_Character$$OnUpdate
void WS_AOS_Toll_And_Callis_Character__OnUpdate
               (WS_AOS_Toll_And_Callis_Character *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  CharacterController *self_01;
  VampireSurvivors_UI_Player_HealthBar *component;
  CharacterController__OnUpdate
            ((CharacterController *)self,NULL);
  if (self->_firstUpdateDone != false) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  self->_firstUpdateDone = true;
  if ((self_00 != NULL) &&
     (self_01 = GameManager__AddFollower
                          (self_00,0x13f4,
                           (CharacterController *)self,2,true,1,
                           false,NULL),
     self_01 != NULL)) {
    self_01->TrackedByCamera = true;
    CharacterController__SetPermanentInvulnerability(self_01,true,NULL);
    self_01->CountsAsMainCharacterForRevivals = false;
    iVar1 = CharacterController__get_MaxWeaponCount
                      ((CharacterController *)self,NULL);
    component = self_01->_healthBar;
    self_01->_maxWeaponCount = iVar1;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetScale_object_(component,0.00125,_MI_SetScale_HealthBar___);
    return;
  }
  throw_null();
}
//@@ 07b0ba80 VampireSurvivors.Objects.Characters.WS_AOS_Toll_And_Callis_Character$$.ctor
void WS_AOS_Toll_And_Callis_Character___ctor
               (WS_AOS_Toll_And_Callis_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0ba88 VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$AfterFullInitialization
void WS_AOS_Ulgromthier_Character__AfterFullInitialization
               (WS_AOS_Ulgromthier_Character *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  void *a1_00;
  Zenject_SignalBus *pZVar3;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  pZVar3 = self->_signalBus;
  pvVar2 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (pvVar2,self,(int)_MI_OnCoinPickup__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (pZVar3,pvVar2,_MI_TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    pZVar3 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo);
    Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
              (pvVar2,self,(int)_MI_OnCoinPickup__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_OnAfterCoinsAddedSignal_
                (pZVar3,pvVar2,_MI_Subscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
      WS_AOS_Ulgromthier_Character__SetupBonuses(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07b0bc54 VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$OnCoinPickup
void WS_AOS_Ulgromthier_Character__OnCoinPickup
               (WS_AOS_Ulgromthier_Character *self,int signal,
               void *a2)
{
  float in_s0;
  float fVar1;
  fVar1 = in_s0 + self->_accumulativeValue;
  self->_accumulativeValue = fVar1;
  if (fVar1 < (float)self->_everyXCoins) {
    return;
  }
  self->_accumulativeValue = 0.0;
  WS_AOS_Ulgromthier_Character__GiveRandomStatBonus(self,(void *)(ulong)(uint)signal);
  return;
}
//@@ 07b0bba8 VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$SetupBonuses
void WS_AOS_Ulgromthier_Character__SetupBonuses
               (WS_AOS_Ulgromthier_Character *self,void *a1)
{
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *self_00;
  void *extraout_x1;
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *collection;
  if ((bRam000000000865195c & 1) == 0) {
    bRam000000000865195c = 1;
    a1 = extraout_x1;
  }
  collection = self->_statUpgradeConfigs;
  self_00 = (List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *)
            object_new(_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig__TypeInfo,a1);
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig____ctor
            (self_00,collection,_MI_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig___ctor__);
  self->_availableUpgrades = self_00;
  if (self->_acquiredBonuses != NULL) {
    Dictionary_Int32Enum__float___Clear
              (self->_acquiredBonuses,_MI_Dictionary_WeaponType__float__Clear__);
    return;
  }
  throw_null();
}
//@@ 07b0bc7c VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$GiveRandomStatBonus
void WS_AOS_Ulgromthier_Character__GiveRandomStatBonus
               (WS_AOS_Ulgromthier_Character *self,void *a1)
{
  int iVar1;
  int key;
  undefined8 extraout_x1;
  float value;
  float fVar2;
  if (self->_availableUpgrades != NULL) {
    iVar1 = self->_availableUpgrades->_size;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = Random__Range(0,iVar1,NULL);
    if (self->_availableUpgrades != NULL) {
      key = List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig___get_Item
                      (self->_availableUpgrades,iVar1,
                       _MI_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig__get_Item__);
      fVar2 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                        (self->_acquiredBonuses,key,0.0,_MI_GetValueOrDefault_WeaponType__float___);
      value = (float)extraout_x1;
      if (fVar2 <= 0.0) {
        value = 0.0;
      }
      CharacterController__ApplyStatIncreaseWithIcon
                ((CharacterController *)self,key,value,0.0,
                 NULL);
      if (self->_acquiredBonuses != NULL) {
        Dictionary_Int32Enum__float___set_Item
                  (self->_acquiredBonuses,key,fVar2 + value,
                   _MI_Dictionary_WeaponType__float__set_Item__);
        if (fVar2 + value < (float)((ulong)extraout_x1 >> 0x20)) {
          return;
        }
        if (self->_availableUpgrades != NULL)
        {
          List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig___RemoveAt
                    (self->_availableUpgrades,iVar1,
                     _MI_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig__RemoveAt__);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b0bde8 VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$Despawn
void WS_AOS_Ulgromthier_Character__Despawn
               (WS_AOS_Ulgromthier_Character *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000865195e & 1) == 0) {
    bRam000000000865195e = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo,a1);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (self_00,self,(int)_MI_OnCoinPickup__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    CharacterController__Despawn
              ((CharacterController *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b0be98 VampireSurvivors.Objects.Characters.WS_AOS_Ulgromthier_Character$$.ctor
void WS_AOS_Ulgromthier_Character___ctor
               (WS_AOS_Ulgromthier_Character *self,void *a1)
{
  undefined8 uVar1;
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *pLVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *extraout_x1;
  if ((bRam000000000865195f & 1) == 0) {
    bRam000000000865195f = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig__TypeInfo;
  self->_everyXCoins = 100;
  pLVar2 = (List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *)object_new(uVar1,a1);
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig____ctor
            (pLVar2,_MI_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig___ctor__);
  self->_statUpgradeConfigs = pLVar2;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_WeaponType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(self_00,_MI_Dictionary_WeaponType__float___ctor__);
  self->_acquiredBonuses = self_00;
  pLVar2 = (List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig *)
           object_new(_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig__TypeInfo);
  List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig____ctor
            (pLVar2,_MI_List_WS_AOS_Ulgromthier_Character_StatUpgradeConfig___ctor__);
  self->_availableUpgrades = pLVar2;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0bfe0 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$AfterFullInitialization
void WS_AOS_Valius_Character__AfterFullInitialization
               (WS_AOS_Valius_Character *self,void *a1)
{
  long lVar1;
  bool bVar2;
  void *a1_00;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  if (self->corruptionModifiers != NULL) {
    List_object___GetEnumerator
              (self->corruptionModifiers,
               _MI_List_WS_AOS_Valius_Character_CorruptionModifier__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_48,
                         _MI_Enumerator_WS_AOS_Valius_Character_CorruptionModifier__MoveNext__);
      lVar1 = lStack_38;
      if (!bVar2) {
        Enumerator_object___Dispose
                  ((int)&uStack_48,
                   _MI_Enumerator_WS_AOS_Valius_Character_CorruptionModifier__Dispose__);
        WS_AOS_Valius_Character__RecalculateCurse(self,a1_00);
        return;
      }
      if (lStack_38 == 0) break;
      fVar3 = CharacterController__GetAttributeValue
                        ((CharacterController *)self,
                         *(int *)(lStack_38 + 0x10),NULL);
      *(float *)(lVar1 + 0x18) = fVar3;
    }
    throw_null();
  }
  throw_null();
}
//@@ 07b0c2b8 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$LevelUp
void WS_AOS_Valius_Character__LevelUp
               (WS_AOS_Valius_Character *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  CharacterController__LevelUp
            ((CharacterController *)self,NULL);
  bVar4 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if ((!bVar4) && (iVar1 = self->_level, 0 < iVar1)) {
    iVar2 = self->everyXLevels;
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    if (iVar1 == iVar3 * iVar2) {
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x33,
                 self->strengthChange,NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x35,
                 self->reloadChange,NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,0x38,
                 self->rangeChange,NULL);
      CharacterController__AddValueToAttribute
                ((CharacterController *)self,9,
                 self->moveSpeedChange,NULL);
      return;
    }
  }
  return;
}
//@@ 07b0c350 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$OnUpdate
void WS_AOS_Valius_Character__OnUpdate
               (WS_AOS_Valius_Character *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  CharacterController__OnUpdate
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  WS_AOS_Valius_Character__RecalculateCurse(self,a1_00);
  return;
}
//@@ 07b0c384 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$PCurse
float WS_AOS_Valius_Character__PCurse
                (WS_AOS_Valius_Character *self,void *a1)
{
  float fVar1;
  fVar1 = CharacterController__PCurse
                    ((CharacterController *)self,NULL);
  return fVar1 + self->curseBonus;
}
//@@ 07b0c138 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$RecalculateCurse
void WS_AOS_Valius_Character__RecalculateCurse
               (WS_AOS_Valius_Character *self,void *a1)
{
  int statType;
  long lVar1;
  bool bVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  if ((bRam0000000008651961 & 1) == 0) {
    bRam0000000008651961 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  self->curseBonus = 0.0;
  if (self->corruptionModifiers != NULL) {
    List_object___GetEnumerator
              (self->corruptionModifiers,
               _MI_List_WS_AOS_Valius_Character_CorruptionModifier__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_48,
                         _MI_Enumerator_WS_AOS_Valius_Character_CorruptionModifier__MoveNext__);
      lVar1 = lStack_38;
      if (!bVar2) {
        Enumerator_object___Dispose
                  ((int)&uStack_48,
                   _MI_Enumerator_WS_AOS_Valius_Character_CorruptionModifier__Dispose__);
        return;
      }
      if (lStack_38 == 0) break;
      statType = *(int *)(lStack_38 + 0x10);
      if (((statType != 0xe) && (statType != 0x40)) && (*(float *)(lStack_38 + 0x14) != 0.0)) {
        fVar4 = self->curseBonus;
        fVar3 = CharacterController__GetAttributeValue
                          ((CharacterController *)self,statType,
                           NULL);
        self->curseBonus = fVar4 + (fVar3 - *(float *)(lVar1 + 0x18)) * *(float *)(lVar1 + 0x14);
      }
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07b0c3a4 VampireSurvivors.Objects.Characters.WS_AOS_Valius_Character$$.ctor
void WS_AOS_Valius_Character___ctor
               (WS_AOS_Valius_Character *self,void *a1)
{
  undefined8 uVar1;
  List_WS_AOS_Valius_Character_CorruptionModifier *self_00;
  void *extraout_x1;
  if ((bRam0000000008651962 & 1) == 0) {
    bRam0000000008651962 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WS_AOS_Valius_Character_CorruptionModifier__TypeInfo;
  self->everyXLevels = 10;
  self->rangeChange = 0.05;
  self->moveSpeedChange = 0.05;
  self->strengthChange = 0.05;
  self->reloadChange = -0.05;
  self_00 = (List_WS_AOS_Valius_Character_CorruptionModifier *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_WS_AOS_Valius_Character_CorruptionModifier___ctor__);
  self->corruptionModifiers = self_00;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 07b0c448 VampireSurvivors.Objects.Characters.WS_AOS_Yndrasta_Character$$PlayWalkingAnimations
void WS_AOS_Yndrasta_Character__PlayWalkingAnimations
               (WS_AOS_Yndrasta_Character *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  if ((bRam0000000008651963 & 1) == 0) {
    bRam0000000008651963 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasWalkingAnimation == false) {
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else {
    if (self->_hasIdleAnimation == false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        return;
      }
LAB_07b0c50c:
      throw_null(0,a1);
    }
    if ((self->_isAnimForced == false) && (self->_currentAnimation != 10)) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07b0c50c;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_
                 ,NULL);
      self->_currentAnimation = 10;
    }
  }
  return;
}
//@@ 07b0c510 VampireSurvivors.Objects.Characters.WS_AOS_Yndrasta_Character$$.ctor
void WS_AOS_Yndrasta_Character___ctor
               (WS_AOS_Yndrasta_Character *self,void *a1)
{
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
//@@ 0732a750 VampireSurvivors.App.Scripts._WS.Objects.Characters.WS_40K_Pask_Character$$MakeLevelOne
void WS_40K_Pask_Character__MakeLevelOne
               (_WS_Objects_Characters_WS_40K_Pask_Character *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  void *a1;
  CharacterController__MakeLevelOne
            ((CharacterController *)self,
             dontGetCharacterDataForCurrentLevel,NULL);
  WS_40K_Pask_Character__ReplaceCharacterCollider(self,a1);
  return;
}
//@@ 0732a8bc VampireSurvivors.App.Scripts._WS.Objects.Characters.WS_40K_Pask_Character$$AfterFullInitialization
void WS_40K_Pask_Character__AfterFullInitialization
               (_WS_Objects_Characters_WS_40K_Pask_Character *self,
               void *a1)
{
  bool bVar1;
  WeaponsFacade *self_00;
  GameManager *pVVar2;
  CharacterController__AfterFullInitialization
            ((CharacterController *)self,NULL);
  bVar1 = CharacterController__get_IsRescueFollower
                    ((CharacterController *)self,NULL);
  if (bVar1) {
    return;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_weaponsFacade, self_00 != NULL))
  {
    WeaponsFacade__AddHiddenWeapon
              (self_00,0x13a9,(CharacterController *)self,true,
               false,NULL);
    return;
  }
  throw_null();
}
//@@ 0732a76c VampireSurvivors.App.Scripts._WS.Objects.Characters.WS_40K_Pask_Character$$ReplaceCharacterCollider
void WS_40K_Pask_Character__ReplaceCharacterCollider
               (_WS_Objects_Characters_WS_40K_Pask_Character *self,
               void *a1)
{
  bool bVar1;
  UnityEngine_Sprite *self_00;
  void *extraout_x1;
  BaseBody *pBVar2;
  float fVar3;
  UnityEngine_Rect UVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  if ((bRam000000000864df60 & 1) == 0) {
    bRam000000000864df60 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Application__get_isPlaying(NULL);
  if (!bVar1) {
    return;
  }
  pBVar2 = self->body;
  uStack_38 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_38,(self->_colliderSize).x,_MI_Nullable_float___ctor__);
  uStack_40 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_40,(self->_colliderSize).y,_MI_Nullable_float___ctor__);
  if (pBVar2 != NULL) {
    (*pBVar2->klass->vt_setSize)(pBVar2,uStack_38,uStack_40,1,pBVar2->klass->mi_setSize);
    if ((self->_CharacterRenderer != NULL) &&
       (self_00 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL),
       self_00 != NULL)) {
      UVar4 = Sprite__get_rect(self_00,NULL);
      fVar3 = (self->_colliderSize).x;
      pBVar2 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,UVar4.m_Height - (self->_colliderSize).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar2 != NULL) {
        (*pBVar2->klass->vt_setOffset)
                  (UVar4.m_Width * 0.5 - fVar3 * 0.5,pBVar2,uStack_48,pBVar2->klass->mi_setOffset);
        pBVar2 = self->body;
        if (pBVar2 != NULL) {
          pBVar2->_allowGravity = false;
          pBVar2->_immovable = true;
          pBVar2->_pushable = false;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0732a954 VampireSurvivors.App.Scripts._WS.Objects.Characters.WS_40K_Pask_Character$$.ctor
void WS_40K_Pask_Character___ctor
               (_WS_Objects_Characters_WS_40K_Pask_Character *self,
               void *a1)
{
  (self->_colliderSize).x = 90.0;
  (self->_colliderSize).y = 34.0;
  CharacterController___ctor
            ((CharacterController *)self,NULL);
  return;
}
