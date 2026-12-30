//@@ 07a826ac VampireSurvivors.Objects.Characters.CharacterController$$LevelUp
void CharacterController__LevelUp
               (CharacterController *self,void *a1)
{
  uint level;
  int iVar1;
  ArcanaManager *self_00;
  ModifierStats *other;
  void *in_x2;
  void *in_x3;
  GameManager *pVVar2;
  level = self->_level + 1;
  self->_level = level;
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    CharacterController__SyncPlayerStatsWithFollowedCharacter(self,(void *)(ulong)level);
    return;
  }
  if (self->_currentCharacterData != NULL) {
    iVar1 = self->_currentCharacterData->currentSkin;
    CharacterController__GetCharacterDataForCurrentLevel(self,level,in_x2);
    if (self->_currentCharacterData != NULL) {
      other = self->_onEveryLevelUp;
      self->_currentCharacterData->currentSkin = iVar1;
      if (other != NULL) {
        CharacterController__PlayerStatsUpgrade(self,other,false,in_x3);
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (self_00 = pVVar2->_arcanaManager,
         self_00 != NULL)) {
        ArcanaManager__OnPlayerLevelUp(self_00,self,NULL);
        if (-1 < self->_PlayerIndex) {
          (*self->klass->vt_OnLevelUpFollowers)(self,self->klass->mi_OnLevelUpFollowers);
          return;
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a83bac VampireSurvivors.Objects.Characters.CharacterController$$AddXp
void CharacterController__AddXp
               (CharacterController *self,float value,
               int multiplierMode,void *a3)
{
  ArcanaManager *pVVar1;
  float fVar2;
  float fVar3;
  if (multiplierMode == 2) {
    fVar3 = self->_xp + value;
  }
  else {
    if (multiplierMode == 1) {
      fVar3 = self->_xp;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa7d == '\0') {
        cRam000000000864fa7d = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar2 = GameManager_TypeInfo->statics->_experienceMultiplier * value;
    }
    else {
      if (multiplierMode != 0) {
        return;
      }
      fVar3 = self->_xp;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa7d == '\0') {
        cRam000000000864fa7d = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if ((self->_gameManager == NULL) ||
         (pVVar1 = self->_gameManager->_arcanaManager,
         pVVar1 == NULL)) {
        throw_null();
      }
      fVar2 = GameManager_TypeInfo->statics->_experienceMultiplier * value * pVVar1->XpMultiplier;
    }
    fVar3 = fVar3 + fVar2;
  }
  self->_xp = fVar3;
  return;
}
//@@ 07a8477c VampireSurvivors.Objects.Characters.CharacterController$$PInvulTime
float CharacterController__PInvulTime
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar1 = self->_playerStats->InvulTimeBonus;
    fVar2 = 1000.0;
    if (fVar1 <= 1000.0) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  throw_null();
}
//@@ 07a84a3c VampireSurvivors.Objects.Characters.CharacterController$$PArmor
float CharacterController__PArmor
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
    fVar2 = 50.0;
    if (fVar1 <= 50.0) {
      fVar2 = fVar1;
    }
    return self->ArmorManualIncrease + fVar2;
  }
  throw_null();
}
//@@ 07a85d68 VampireSurvivors.Objects.Characters.CharacterController$$GetDamaged
void CharacterController__GetDamaged
               (CharacterController *self,float value,
               int showHitVfx,float damageKnockBack,int weaponType,bool hasKb,int damageType,
               void *a7)
{
  (*self->klass->vt_GetDamaged_Internal)(self,damageType,self->klass->mi_GetDamaged_Internal);
  return;
}
//@@ 07a85d7c VampireSurvivors.Objects.Characters.CharacterController$$GetDamaged_Internal
void CharacterController__GetDamaged_Internal
               (CharacterController *self,float damageAmount,
               int damageType,void *a3)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  CharacterController *self_00;
  List_CharacterController_DamageBlocker *self_01;
  ulong uVar4;
  ArcanaManager *pVVar5;
  void *a1;
  void *pvVar6;
  void *a1_00;
  void *a1_01;
  PlayerModifierStats *pVVar7;
  System_Action *pSVar8;
  code *pcVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  long lVar12;
  Zenject_SignalBus *pZVar13;
  PlayerOptions *self_02;
  int index;
  float fVar14;
  float fVar15;
  float fVar16;
  CharacterController *pVStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  CharacterController *pVStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  float fStack_24;
  fStack_24 = 0.0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  uStack_60 = 0;
  pVStack_58 = NULL;
  pVStack_70 = NULL;
  uStack_68 = 0;
  if (self->_receivingDamage != false) {
    return;
  }
  if (self->_isInvul != false) {
    return;
  }
  if (self->_isDead != false) {
    return;
  }
  if (self->_currentHp <= 0.0) {
    return;
  }
  if ((0.0 < self->DamageBlockChance) &&
     (fVar14 = Random__get_value(NULL), fVar14 < self->DamageBlockChance)) {
    CharacterController__OnDamageBlocked(self_00,a1);
    return;
  }
  if (self->Barrier_Number <= 0.0) {
    self_01 = self->DamageBlockers;
    if (self_01 == NULL) goto LAB_07a85f58;
    if (0 < self_01->_size) {
      index = 0;
      do {
        if (self_01->_size <= index) goto LAB_07a85f5c;
        pvVar6 = List_object___get_Item
                           (self_01,index,_MI_List_CharacterController_DamageBlocker__get_Item__);
        if (pvVar6 != NULL) {
          if ((self->DamageBlockers == NULL) ||
             (pvVar6 = List_object___get_Item
                                 (self->DamageBlockers,index,
                                  _MI_List_CharacterController_DamageBlocker__get_Item__),
             pvVar6 == NULL)) break;
          uVar4 = (**(code **)((long)pvVar6 + 0x18))
                            (damageAmount,*(undefined8 *)((long)pvVar6 + 0x40),damageType,
                             *(undefined8 *)((long)pvVar6 + 0x28));
          if ((uVar4 & 1) != 0) {
            (*self->klass->vt_PShieldTime)(self,self->klass->mi_PShieldTime);
            (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
            pZVar13 = self->_signalBus;
            uStack_60 = 0;
            pVStack_58 = self;
            uStack_60 = CONCAT44(uStack_60._4_4_,damageAmount);
            if (pZVar13 != NULL) {
              SignalBus__Fire_GameplaySignals_CharacterDamageBlockedSignal_
                        (pZVar13,(int)damageAmount,pVStack_58);
              return;
            }
            break;
          }
        }
        self_01 = self->DamageBlockers;
        index = index + 1;
      } while (self_01 != NULL);
      goto LAB_07a85f58;
    }
LAB_07a85f5c:
    pVVar7 = self->_playerStats;
    if (pVVar7 == NULL) goto LAB_07a85f58;
    if (pVVar7->Shields <= 0.0) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != NULL) &&
          (pVVar11 = pVVar10->_stage, pVVar11 != NULL)) &&
         (lVar12 = *(long *)(pVVar11 + 0x2b0), lVar12 != 0)) {
        uStack_68 = *(ulong *)(lVar12 + 0x60);
        if (0.0 < (float)(uStack_68 >> 0x20) && (uStack_68 & 0xff) != 0) {
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 == NULL) ||
              (pVVar11 = pVVar10->_stage, pVVar11 == NULL)) ||
             (lVar12 = *(long *)(pVVar11 + 0x2b0), lVar12 == 0)) goto LAB_07a85f58;
          uStack_68 = *(ulong *)(lVar12 + 0x60);
          fVar14 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_68,_MI_Nullable_float__get_Value__);
          damageAmount = (fVar14 * 0.25 + fVar14 * (fVar14 + 1.0) * 0.5 + 1.0) * damageAmount;
          fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
          if (fVar14 < damageAmount) {
            fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
            damageAmount = 10.0;
            if (10.0 <= fVar14 + -1.0) {
              damageAmount = fVar14 + -1.0;
            }
          }
        }
        if (((self->_playerStats != NULL) &&
            (pVVar10 = GM_TypeInfo->statics->Core,
            pVVar10 != NULL)) &&
           ((pVVar11 = pVVar10->_stage, pVVar11 != NULL &&
            (lVar12 = *(long *)(pVVar11 + 0x2b0), lVar12 != 0)))) {
          uStack_68 = *(ulong *)(lVar12 + 0x60);
          fVar14 = self->_playerStats->Shroud;
          fVar15 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_68,_MI_Nullable_float__get_Value__);
          fVar14 = fVar14 - fVar15;
          bVar1 = false;
          bVar2 = true;
          bVar3 = false;
          if (fVar14 < damageAmount) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar14)) {
              bVar1 = fVar14 < 0.0;
              bVar2 = fVar14 == 0.0;
              bVar3 = false;
            }
          }
          if (bVar2 || bVar1 != bVar3) {
            fVar14 = damageAmount;
          }
          if (self->DamageTypeResistances !=
              NULL) {
            bVar1 = Dictionary_Int32Enum__float___TryGetValue
                              (self->DamageTypeResistances,damageType,&fStack_24,
                               _MI_Dictionary_DamageType__float__TryGetValue__);
            if (bVar1) {
              if (1.0 <= fStack_24) {
                CharacterController__OnDamageBlocked
                          ((CharacterController *)&UNK_00000001,
                           a1_00);
                return;
              }
              fVar14 = fVar14 * (1.0 - fStack_24);
            }
            if (self->_playerStats != NULL) {
              fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
              if (0.0 < fVar15) {
                if (self->_playerStats == NULL)
                goto LAB_07a85f58;
                self_02 = self->_playerOptions;
                fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                if (1.0 <= fVar14 - fVar15) {
                  if (self->_playerStats == NULL)
                  goto LAB_07a85f58;
                  fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                }
                else {
                  fVar15 = fVar14 + -1.0;
                }
                if (self_02 == NULL) goto LAB_07a85f58;
                PlayerOptions__AddNegatedDamage(self_02,fVar15,NULL);
                if (self->_playerStats == NULL)
                goto LAB_07a85f58;
                fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                fVar14 = fVar14 - fVar15;
                if (fVar14 < 1.0) {
                  fVar14 = 1.0;
                }
              }
              self->_currentHp = self->_currentHp - fVar14;
              if (self->_playerOptions != NULL) {
                PlayerOptions__AddDamage(self->_playerOptions,fVar14,NULL);
                (*self->klass->vt_OnGetDamaged)
                          (0x42f00000,self,_STR___ff0000_,1,0,self->klass->mi_OnGetDamaged);
                if (self->_currentHp <= 0.0) {
                  if ((self->_isLastBreathEnabled != false) && (self->_hasLastBreath != false)) {
                    pSVar8 = self->_onLastBreath;
                    self->_currentHp = 0.0;
                    if (pSVar8 == NULL) {
                      return;
                    }
                    (*(pSVar8->invoke_impl).m_value)
                              ((pSVar8->method_code).m_value,(pSVar8->method).m_value);
                    self->_hasLastBreath = false;
                    return;
                  }
                  self->_currentHp = 0.0;
                  CharacterController__Die(self,a1_01);
                  return;
                }
                pZVar13 = self->_signalBus;
                pVStack_70 = self;
                if (pZVar13 != NULL) {
                  SignalBus__Fire_GameplaySignals_CharacterReceivedDamageSignal_
                            (pZVar13,(int)fVar14,pVStack_70);
                  pVVar10 = GM_TypeInfo->statics->Core;
                  if ((pVVar10 != NULL) &&
                     (pVVar5 = pVVar10->_arcanaManager,
                     pVVar5 != NULL)) {
                    ArcanaManager__OnPlayerHPDamage(pVVar5,self,fVar14,NULL);
                    if (self->_hasAnyCriticalHPSkill == false) {
                      return;
                    }
                    if (self->_isCriticalHPEnabled == false) {
                      return;
                    }
                    fVar16 = self->_currentHp;
                    fVar15 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
                    if (self->_criticalHPTreshold < fVar16 / fVar15) {
                      return;
                    }
                    pSVar8 = self->_onCriticalHP;
                    if (pSVar8 != NULL) {
                      (*(pSVar8->invoke_impl).m_value)
                                ((pSVar8->method_code).m_value,(pSVar8->method).m_value);
                      self->_isCriticalHPEnabled = false;
                    }
                    pVVar10 = GM_TypeInfo->statics->Core;
                    if ((pVVar10 != NULL) &&
                       (pVVar5 = pVVar10->_arcanaManager,
                       pVVar5 != NULL)) {
                      ArcanaManager__OnPlayerCriticalHPTreshold(pVVar5,self,fVar14,NULL);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_07a85f58;
    }
    pVVar7->Shields = pVVar7->Shields + -1.0;
    pcVar9 = self->klass->vt_PShieldTime;
    pvVar6 = self->klass->mi_PShieldTime;
  }
  else {
    pcVar9 = self->klass->vt_PShieldTime;
    pvVar6 = self->klass->mi_PShieldTime;
    self->Barrier_Number = self->Barrier_Number + -1.0;
  }
  (*pcVar9)(self,pvVar6);
  (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
  pZVar13 = self->_signalBus;
  uStack_50 = 0;
  pVStack_48 = self;
  uStack_50 = CONCAT44(uStack_50._4_4_,damageAmount);
  if (pZVar13 != NULL) {
    SignalBus__Fire_GameplaySignals_CharacterLostShieldSignal_(pZVar13,(int)damageAmount,pVStack_48)
    ;
    return;
  }
LAB_07a85f58:
  throw_null();
}
//@@ 07a86690 VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,int hitVfxType,
               bool hasKb,void *a3)
{
  (*self->klass->vt_OnGetDamaged)(0x42f00000,self,_STR___ff0000_,1,0,self->klass->mi_OnGetDamaged);
  return;
}
//@@ 07a866f4 VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,
               System_String *hexColor,float vulnerabilityDelay,bool playDamageFx,
               bool playWeaponDamageFx,void *a5)
{
  void *in_x5;
  CharacterController__OnGetDamaged
            (self,hexColor,vulnerabilityDelay,playDamageFx,playWeaponDamageFx,false,in_x5);
  return;
}
//@@ 07a866fc VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,
               System_String *hexColor,float vulnerabilityDelay,bool playDamageFx,
               bool playWeaponDamageFx,bool ignoreInvulnerabilityForRestoringTint,void *a6)
{
  long lVar1;
  int sfxType;
  UnityEngine_Color tintColor;
  SoundManager_c *pVVar2;
  bool bVar3;
  void *pvVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  void *a1;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *self_01;
  float fVar6;
  UnityEngine_Color UStack_80;
  undefined8 uStack_68;
  UStack_80.r = 0.0;
  UStack_80.g = 0.0;
  UStack_80.b = 0.0;
  UStack_80.a = 0.0;
  pvVar4 = (void *)object_new(___c__DisplayClass608_0_TypeInfo);
  __c__DisplayClass608_0___ctor(pvVar4,NULL);
  if (pvVar4 != NULL) {
    *(undefined8 *)((long)pvVar4 + 0x10) = self;
    *(bool *)((long)pvVar4 + 0x18) = ignoreInvulnerabilityForRestoringTint;
    if (self->_receivingDamage == false) {
      fVar6 = (float)(*self->klass->vt_PInvulTime)(self,self->klass->mi_PInvulTime);
      x = self->_customDamageOverlayRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      lVar1 = 0x270;
      if (!bVar3) {
        lVar1 = 0x68;
      }
      self_01 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
      if (self_01 == NULL) goto LAB_07a86ab0;
      Renderer__GetPropertyBlock(self_01,self->_propBlock,NULL);
      ColorUtility__TryParseHtmlString(hexColor,&UStack_80,NULL);
      tintColor.b = UStack_80.b;
      tintColor.a = UStack_80.a;
      tintColor.r = UStack_80.r;
      tintColor.g = UStack_80.g;
      propBlock = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillColor(propBlock,tintColor,NULL);
      RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
      Renderer__SetPropertyBlock(self_01,self->_propBlock,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,pvVar4,(int)_MI___c__DisplayClass608_0__OnGetDamaged_b__0__,NULL)
      ;
      pVVar5 = TimerHelper__RegisterMillis
                         (fVar6 + vulnerabilityDelay,self_00,NULL,false,false,
                          NULL,0,NULL);
      self->_blinkTimeoutTimer = pVVar5;
      if (playDamageFx) {
        CharacterController__PlayDamageParticleFX(self,a1);
        if (self->_playDamageSFX != false) {
          pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar4,NULL);
          uStack_68 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
          if (pvVar4 == NULL) goto LAB_07a86ab0;
          *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
          fVar6 = Random__get_value(NULL);
          pVVar2 = SoundManager_TypeInfo;
          *(float *)((long)pvVar4 + 0x20) = fVar6 * 500.0 + 1000.0;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x1b59,pvVar4,150.0,3,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          if (!playWeaponDamageFx) {
            sfxType = self->DamageSound;
            pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar4,NULL);
            uStack_68 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_68,self->DamageVolume,_MI_Nullable_float___ctor__);
            if (pvVar4 == NULL) goto LAB_07a86ab0;
            *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
            fVar6 = Random__get_value(NULL);
            pVVar2 = SoundManager_TypeInfo;
            *(float *)((long)pvVar4 + 0x20) = fVar6 * -50.0 + -50.0;
            if (*(int *)&pVVar2->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (sfxType,pvVar4,450.0,1,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
        }
      }
      self->_receivingDamage = true;
    }
    return;
  }
LAB_07a86ab0:
  throw_null();
}
//@@ 06f6e5b0 VampireSurvivors.Framework.LevelUpFactory$$Initialize
void LevelUpFactory__Initialize(LevelUpFactory *self,void *a1)
{
  System_Action *pSVar1;
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam0000000008647891 & 1) == 0) {
    bRam0000000008647891 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI_InitializeWeaponStores__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__Subscribe_GameplaySignals_PreInitializeGameSessionSignal_
              (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_PreInitializeGameSessionSignal___);
    pZVar2 = self->_signalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_InitialiseWeights__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_GameplaySignals_GameSessionInitializedSignal_
                (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_GameSessionInitializedSignal___);
      pZVar2 = self->_signalBus;
      self_00 = (void *)object_new(_Action_GameplaySignals_RemoveWeaponFromExcluded__TypeInfo);
      Action_GameplaySignals_RemoveWeaponFromExcluded____ctor
                (self_00,self,(int)_MI_RemoveFromExcluded__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_GameplaySignals_RemoveWeaponFromExcluded_
                  (pZVar2,self_00,_MI_Subscribe_GameplaySignals_RemoveWeaponFromExcluded___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f6e890 VampireSurvivors.Framework.LevelUpFactory$$get_XpRequiredToLevelUp
float LevelUpFactory__get_XpRequiredToLevelUp
                (LevelUpFactory *self,void *a1)
{
  return self->_currentXpFactor;
}
//@@ 06f6e898 VampireSurvivors.Framework.LevelUpFactory$$get_PreviousXpRequiredToLevelUp
float LevelUpFactory__get_PreviousXpRequiredToLevelUp
                (LevelUpFactory *self,void *a1)
{
  return self->_previousXpFactor;
}
//@@ 06f6ea60 VampireSurvivors.Framework.LevelUpFactory$$Init
void LevelUpFactory__Init(LevelUpFactory *self,void *a1)
{
  bool bVar1;
  MultiplayerManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  LevelUpFactory__CalculateXpFactor(self,a1);
  if (self->_gameSessionData != NULL) {
    LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,in_x2);
    a1_00 = extraout_x1;
    if (cRam00000000086471e3 == '\0') {
      cRam00000000086471e3 = '\x01';
      a1_00 = extraout_x1_00;
    }
    self_00 = MultiplayerManager_TypeInfo->statics->s_instance;
    if (self_00 != NULL) {
      bVar1 = MultiplayerManager__get_IsMultiplayer(self_00,a1_00);
      if (bVar1) {
        LevelUpFactory__InitAmuletBag(self,a1_01);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 06f6eae4 VampireSurvivors.Framework.LevelUpFactory$$CalculateXpFactor
void LevelUpFactory__CalculateXpFactor(LevelUpFactory *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  CharacterController *pVVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar8;
  ulong uVar7;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  if ((self->_gameSessionData != NULL) &&
     (pVVar2 = self->_gameSessionData->ActiveCharacter,
     pVVar2 != NULL)) {
    fVar4 = self->_defaultXPFactor;
    iVar1 = pVVar2->_level;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
      a1 = extraout_x1;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      fVar11 = self->_defaultXPFactor;
      iVar3 = pVVar2->_level;
      a1 = extraout_x1_00;
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
        a1 = extraout_x1_01;
      }
    }
    else {
      fVar11 = self->_defaultXPFactor;
      iVar3 = pVVar2->_level;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    uVar9 = NEON_fmov(0x41a00000,4);
    uVar10 = NEON_fmov(0x3fc00000,4);
    uVar6 = NEON_scvtf(CONCAT44(iVar3 + -1,iVar1),4);
    fVar5 = (float)(int)((float)uVar6 / (float)uVar9);
    fVar8 = (float)(int)((float)((ulong)uVar6 >> 0x20) / (float)((ulong)uVar9 >> 0x20));
    uVar6 = NEON_scvtf(CONCAT44((int)fVar8,(int)fVar5),4);
    uVar7 = CONCAT44((float)((ulong)uVar6 >> 0x20) * (float)((ulong)uVar10 >> 0x20),
                     (float)uVar6 * (float)uVar10);
    uVar7 = uVar7 ^ (uVar7 ^ 0xcf400000cf400000) &
                    CONCAT44(-(uint)(fVar8 == INFINITY),-(uint)(fVar5 == INFINITY));
    uVar9 = NEON_scvtf(CONCAT44(pVVar2->_level + -1,pVVar2->_level),4);
    uVar6 = NEON_fminnm(CONCAT44(fVar11 + (float)(uVar7 >> 0x20),fVar4 + (float)uVar7),
                        0x4100000041000000,4);
    fVar4 = (float)((ulong)uVar9 >> 0x20);
    self->_currentXpFactor = (float)uVar6 * (float)uVar9 * (float)uVar9;
    self->_previousXpFactor = (float)((ulong)uVar6 >> 0x20) * fVar4 * fVar4;
    return;
  }
  throw_null();
}
//@@ 06f77414 VampireSurvivors.Framework.LevelUpFactory$$.ctor
void LevelUpFactory___ctor(LevelUpFactory *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *extraout_x1;
  if ((bRam00000000086478c8 & 1) == 0) {
    bRam00000000086478c8 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_CharacterController__TypeInfo;
  self->_levelUpOptions = 3;
  self->_previousXpFactor = 5.0;
  self->_chanceForExistingPowerUp = 0.3;
  self->_defaultXPFactor = 5.0;
  self->_currentXpFactor = 5.0;
  self_00 = (List_VampireSurvivors_Objects_Characters_CharacterController *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
  self->_cachedPlayerList = self_00;
  Object___ctor(self,NULL);
  return;
}
