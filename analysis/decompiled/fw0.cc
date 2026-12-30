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
//@@ 07450cb0 Wilson.Objects.Items.RescuePickup$$SetData
void RescuePickup__SetData(RescuePickup *self,int itemType,void *a2)
{
  PickupGuarded__SetData((PickupGuarded *)self,itemType,NULL);
  if (self->_charScaleTween != NULL) {
    TweenExtensions__Kill(self->_charScaleTween,false,NULL);
  }
  if (self->_charMoveTween != NULL) {
    TweenExtensions__Kill(self->_charMoveTween,false,NULL);
  }
  self->ResRosary = 1.0;
  return;
}
//@@ 07450cf8 Wilson.Objects.Items.RescuePickup$$SetCharacter
void RescuePickup__SetCharacter(RescuePickup *self,int characterType,void *a2)
{
  self->CharType = characterType;
  self->_cursorIconSet = false;
  RescuePickup__SpawnCursor(self,(void *)(ulong)(uint)characterType);
  return;
}
//@@ 07450f40 Wilson.Objects.Items.RescuePickup$$GetTaken
void RescuePickup__GetTaken(RescuePickup *self,void *a1)
{
  bool bVar1;
  RescuePickup *self_00;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  GameManager *pVVar2;
  System_Action *pSVar3;
  if ((self->DisableGet == false) && (self->_isRescued == false)) {
    bVar1 = PickupGuarded__AnyGuardsAlive
                      ((PickupGuarded *)self,NULL);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 == NULL) {
        throw_null();
      }
      pVVar2->_interactingPlayer = self->_targetPlayer;
      self->_isRescued = true;
      RescuePickup__RemoveCursor(self,a1_00);
      RescuePickup__PlaySfx(self_00,a1_01);
      RescuePickup__AnimateCharacterSprite(self,a1_02);
      pSVar3 = self->OnGotTaken;
      if (pSVar3 != NULL) {
        (*(pSVar3->invoke_impl).m_value)((pSVar3->method_code).m_value,(pSVar3->method).m_value);
        return;
      }
    }
  }
  return;
}
//@@ 07451350 Wilson.Objects.Items.RescuePickup$$InternalUpdate
void RescuePickup__InternalUpdate(RescuePickup *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *a1_01;
  CharacterController *x;
  PickupGuarded__InternalUpdate((PickupGuarded *)self,NULL);
  x = self->Character;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (((!bVar1) &&
      (bVar1 = PickupGuarded__AnyGuardsAlive
                         ((PickupGuarded *)self,NULL), !bVar1)
      ) && (self->_isRescued == false)) {
    if (self->_cursorIconSet == false) {
      self->_cursorIconSet = true;
      RescuePickup__RemoveCursor(self,a1_00);
      RescuePickup__SpawnCursor(self,a1_01);
    }
    PickupGuarded__CheckSpawnParticles
              ((PickupGuarded *)self,NULL);
    return;
  }
  return;
}
//@@ 07451418 Wilson.Objects.Items.RescuePickup$$TriggerSpawn
void RescuePickup__TriggerSpawn(RescuePickup *self,void *a1)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  void *a1_01;
  BaseBody *pBVar4;
  UnityEngine_Rect UVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  PickupGuarded__TriggerSpawn((PickupGuarded *)self,NULL);
  RescuePickup__SetRescueSprite(self,a1_00);
  RescuePickup__SpawnStageRescueFollower(self,a1_01);
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar2,NULL);
  if (!bVar1) {
    return;
  }
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    pUVar3 = SpriteRenderer__get_sprite(pUVar2,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,NULL);
    if (!bVar1) {
      return;
    }
    pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if ((pUVar2 != NULL) &&
       (pUVar3 = SpriteRenderer__get_sprite(pUVar2,NULL), pUVar3 != NULL
       )) {
      UVar5 = Sprite__get_textureRect(pUVar3,NULL);
      pBVar4 = self->body;
      uStack_28 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_28,UVar5.m_Width * 0.5 + -16.0,_MI_Nullable_float___ctor__)
      ;
      uStack_30 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_30,-16.0,_MI_Nullable_float___ctor__);
      if (pBVar4 != NULL) {
        (*pBVar4->klass->vt_setCircle)
                  (0x41800000,pBVar4,uStack_28,uStack_30,0,pBVar4->klass->mi_setCircle);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074518f4 Wilson.Objects.Items.RescuePickup$$SpawnStageRescueFollower
void RescuePickup__SpawnStageRescueFollower(RescuePickup *self,void *a1)
{
  int characterType;
  CharacterController *pVVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  GameManager *self_01;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  self_01 = GM_TypeInfo->statics->Core;
  if (self_01 != NULL) {
    characterType = self->CharType;
    pVVar1 = GameManager__get_Player(self_01,NULL);
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      v = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_074519bc;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = v;
      }
      spawnPos = float2__op_Implicit(v,NULL);
      pVVar1 = GameManager__AddStageRescueFollower
                         (self_01,characterType,pVVar1,spawnPos,NULL);
      self->Character = pVVar1;
      return;
    }
  }
LAB_074519bc:
  throw_null();
}
//@@ 07451588 Wilson.Objects.Items.RescuePickup$$SetRescueSprite
void RescuePickup__SetRescueSprite(RescuePickup *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  UnityEngine_Sprite *value;
  UnityEngine_SpriteRenderer *self_01;
  System_String *spriteName;
  System_String *textureName;
  System_String *pSStack_68;
  undefined8 uStack_50;
  undefined8 uStack_48;
  System_String *pSStack_40;
  void *pvStack_28;
  pvStack_28 = NULL;
  uStack_50 = 0;
  uStack_48 = 0;
  pSStack_40 = NULL;
  if ((self->_dataManager == NULL) ||
     (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     self_00 == NULL)) {
    throw_null();
  }
  bVar1 = Dictionary_Int32Enum__object___TryGetValue
                    (self_00,self->CharType,&pvStack_28,
                     _MI_Dictionary_CharacterType__List_CharacterData___TryGetValue__);
  if (bVar1) {
    pvVar2 = CharacterLoader__GetTexturesForCharacterType
                       (self->CharType,self->_playerOptions,self->_dataManager,NULL);
    if (pvVar2 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(pvVar2,_MI_List_string__GetEnumerator__);
    pSStack_40 = pSStack_68;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_50,_MI_Enumerator_string__MoveNext__),
          bVar1) {
      CharacterLoader__LoadCharacterTexture
                (pSStack_40,self->CharType,self->_dataManager,_STR__Gameplay_,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_string__Dispose__);
    if (pvStack_28 == NULL) {
      throw_null();
    }
    self_01 = self->_charSprite;
    pvVar2 = List_object___get_Item(pvStack_28,0,_MI_List_CharacterData__get_Item__);
    if (pvVar2 == NULL) {
      throw_null();
    }
    if (pvStack_28 == NULL) {
      throw_null();
    }
    spriteName = *(System_String **)((long)pvVar2 + 0x78);
    pvVar2 = List_object___get_Item(pvStack_28,0,_MI_List_CharacterData__get_Item__);
    if (pvVar2 == NULL) {
      throw_null();
    }
    textureName = *(System_String **)((long)pvVar2 + 0x70);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    SpriteRenderer__set_sprite(self_01,value,NULL);
    if (self->_itemRenderer == NULL) {
      throw_null();
    }
    Renderer__set_enabled((UnityEngine_Renderer *)self->_itemRenderer,false,NULL);
  }
  return;
}
//@@ 07450d04 Wilson.Objects.Items.RescuePickup$$SpawnCursor
void RescuePickup__SpawnCursor(RescuePickup *self,void *a1)
{
  bool bVar1;
  uint uVar2;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  Cursors_CursorData *self_02;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  System_String *textureName;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_40;
  Cursors_CursorData *pVStack_38;
  pUStack_40 = NULL;
  pVStack_38 = NULL;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,NULL);
    if (!bVar1) {
      return;
    }
    if ((self->CharType != 0x138b) && (self->CharType != 0x13f4)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (self_01 = pVVar4->_achievementManager,
         self_01 == NULL)) goto LAB_07450f3c;
      bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,NULL);
      if (!bVar1) {
        bVar1 = PickupGuarded__AnyGuardsAlive
                          ((PickupGuarded *)self,NULL);
        if (bVar1) {
          return;
        }
        pVVar5 = self->Character;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,
                                    NULL);
        if (bVar1) {
          return;
        }
      }
    }
    self_02 = (Cursors_CursorData *)object_new(CursorData_TypeInfo);
    CursorData___ctor(self_02,NULL);
    if (self_02 != NULL) {
      pVVar5 = self->Character;
      self_02->CursorType = 1;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar5,NULL,NULL);
      if ((bVar1) &&
         (bVar1 = PickupGuarded__AnyGuardsAlive
                            ((PickupGuarded *)self,NULL),
         !bVar1)) {
        uVar2 = RescuePickup__GetMapIcon(self,a1_00);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar3 = SpriteManager__GetSprite
                           ((System_String *)(ulong)uVar2,textureName,true,NULL);
        self_02->IconSprite = pUVar3;
        self_02->OnScreenPointAt = true;
      }
      self_03 = self->_signalBus;
      pUStack_40 = NULL;
      pVStack_38 = NULL;
      pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      pVStack_38 = self_02;
      if (self_03 != NULL) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_03,(int)pUStack_40,pVStack_38);
        return;
      }
    }
  }
LAB_07450f3c:
  throw_null();
}
//@@ 0797fec8 VampireSurvivors.Objects.Algorithm.CharacterADControl$$SetAIType
void CharacterADControl__SetAIType
               (Algorithm_CharacterADControl *self,int type,
               CharacterController *controlledPlayer,
               CharacterController *followedCharacter,void *a4)
{
  self->_currentType = type;
  self->_controlledPlayer = controlledPlayer;
  self->_followedCharacter = followedCharacter;
  return;
}
//@@ 0797ff00 VampireSurvivors.Objects.Algorithm.CharacterADControl$$SetFollowerType
void CharacterADControl__SetFollowerType
               (Algorithm_CharacterADControl *self,int newType,void *a2)
{
  self->FollowerType = newType;
  if (self->_controlledPlayer != NULL) {
    CharacterController__SetEnemyCollision
              (self->_controlledPlayer,newType - 5U < 0xfffffffc,NULL);
    return;
  }
  throw_null();
}
//@@ 0797ff34 VampireSurvivors.Objects.Algorithm.CharacterADControl$$SetAIToAngleDistance
void CharacterADControl__SetAIToAngleDistance
               (Algorithm_CharacterADControl *self,float angleDegrees,
               float distance,bool mirrorInput,void *a4)
{
  int iVar1;
  if (self != NULL) {
    iVar1 = 0xd;
    if (!mirrorInput) {
      iVar1 = 0xb;
    }
    self->_currentType = iVar1;
    (self->_angleDistance).x = angleDegrees * 0.017453292;
    (self->_angleDistance).y = distance;
    return;
  }
  throw_null();
}
//@@ 0797ff7c VampireSurvivors.Objects.Algorithm.CharacterADControl$$CalculateMovement
UnityEngine_Vector2
CharacterADControl__CalculateMovement
          (Algorithm_CharacterADControl *self,void *a1)
{
  undefined8 uVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  GameManager *pVVar5;
  void *pvVar6;
  PhaserScene *pPVar7;
  CharacterWeaponsManager *self_01;
  UnityEngine_Object *pUVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *extraout_x1_08;
  void *extraout_x1_09;
  void *extraout_x1_10;
  void *extraout_x1_11;
  void *extraout_x1_12;
  void *in_x2;
  ArcadeTransform *pAVar12;
  PhaserScene_Renderer *pPVar13;
  void *pvVar14;
  BaseBody *pBVar15;
  CharacterController *pVVar16;
  Stage *pVVar17;
  void **ppvVar18;
  ArcadeSprite *x;
  float fVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  float in_s1;
  float fVar23;
  undefined8 in_d2;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3 UVar28;
  Unity_Mathematics_float2 UVar29;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 v_01;
  Unity_Mathematics_float2 UVar30;
  Unity_Mathematics_float2 UVar31;
  Unity_Mathematics_float2 input;
  UnityEngine_Vector2 UVar32;
  UnityEngine_Vector2 UVar33;
  UnityEngine_Vector2 v_02;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ArcadeSprite *pAStack_b0;
  char acStack_a4 [4];
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ArcadeSprite *pAStack_90;
  uVar24 = (undefined4)((ulong)in_d2 >> 0x20);
  if ((bRam0000000008650dc6 & 1) == 0) {
    bRam0000000008650dc6 = 1;
    a1 = extraout_x1;
  }
  uStack_a0 = 0;
  puStack_98 = NULL;
  pAStack_90 = NULL;
  acStack_a4[0] = '\0';
  switch(self->_currentType) {
  default:
    goto LAB_079800cc;
  case 1:
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (self->_controlledPlayer == NULL))
    goto code_r0x07981444;
    pVVar17 = pVVar5->_stage;
    fVar19 = **(float **)(_float2_TypeInfo + 0xb8);
    in_s1 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_controlledPlayer,NULL);
    if (pUVar4 == NULL) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    fVar27 = UVar28.y;
    if (pVVar17 == NULL) goto code_r0x07981444;
    pUVar8 = (UnityEngine_Object *)
             func_0x07679fb0(UVar28.x,fVar27,CONCAT44(uVar24,UVar28.z),0x7f7fffff,pVVar17,1,0,0,0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
    pvVar6 = extraout_x1_05;
    if (bVar2) {
      if (pUVar8 == NULL) goto code_r0x07981444;
      pvVar14 = pUVar8[1].m_CachedPtr.m_value;
      if ((pvVar14 != NULL) && (*(char *)((long)pvVar14 + 0x41) != '\0')) {
        fVar23 = (float)func_0x05cb5fec(pvVar14,0);
        if ((self->_controlledPlayer ==
             NULL) ||
           (pBVar15 = self->_controlledPlayer->body, pBVar15 == NULL))
        goto code_r0x07981444;
        fVar20 = pBVar15->_radius;
        fVar19 = (float)func_0x06f8b8c4(pUVar8,0);
        if (self->_controlledPlayer ==
            NULL) goto code_r0x07981444;
        fVar25 = 0.5;
        in_s1 = fVar23 + fVar20 + 0.5;
        fVar23 = (float)func_0x06f8b8c4(self->_controlledPlayer,0);
        fVar19 = fVar19 - fVar23;
        fVar27 = fVar27 - fVar25;
        fVar20 = fVar27;
        fVar23 = (float)func_0x07990dc4(fVar19,fVar27,0,0,0);
        fVar23 = in_s1 * fVar23;
        in_s1 = in_s1 * fVar20;
        pvVar6 = extraout_x1_06;
code_r0x0798086c:
        fVar19 = fVar19 - fVar23;
        in_s1 = fVar27 - in_s1;
      }
    }
    goto code_r0x07980874;
  case 2:
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == NULL) ||
        (pPVar7 = GameManager__get_scene(pVVar5,NULL), pPVar7 == NULL)) ||
       (pPVar13 = pPVar7->_renderer, pPVar13 == NULL)) goto code_r0x07981444;
    fVar19 = *(float *)(pPVar13 + 0x34);
    fVar27 = *(float *)(pPVar13 + 0x38);
    pVVar16 = self->_followedCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar16,NULL,NULL);
    if (bVar2) {
      pVVar16 = self->_followedCharacter;
      if ((pVVar16 == NULL) ||
         (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
         pUVar4 == NULL)) goto code_r0x07981444;
      UVar28 = Transform__get_position(pUVar4,NULL);
      UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
      fVar27 = UVar29.y;
      fVar19 = UVar29.x;
      if (pVVar16->body != NULL) {
        pAVar12 = pVVar16->body->_transform;
        if (pAVar12 == NULL) goto code_r0x07981444;
        *(float *)(pAVar12 + 0x48) = fVar19;
        *(float *)(pAVar12 + 0x4c) = fVar27;
      }
    }
    pVVar16 = self->_controlledPlayer;
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
    fVar20 = UVar29.y;
    fVar23 = UVar29.x;
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = fVar23;
      *(float *)(pAVar12 + 0x4c) = fVar20;
    }
    fVar26 = fVar27 - fVar20;
    fVar25 = ABS(fVar19 - fVar23);
    if (ABS(fVar19 - fVar23) <= 0.1) {
      fVar25 = 0.1;
    }
    fVar25 = ABS(fVar27 - fVar20) / fVar25;
    fVar27 = 1.0;
    if (fVar25 <= 1.0) {
      fVar27 = fVar25;
    }
    if (fVar26 <= 0.0) {
      fVar20 = self->PatrolOffset;
      fVar25 = self->TargetPatrolOffset;
    }
    else {
      fVar25 = self->PatrolOffset;
      fVar20 = self->TargetPatrolOffset;
    }
    fVar25 = fVar25 + fVar20 + fVar27 * (fVar20 * 0.1 - fVar20) + 0.32;
    if (self->FollowerType == 4) {
      fVar25 = fVar25 + self->CinematicPatrolOffset;
    }
    pvVar6 = extraout_x1_08;
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
      pvVar6 = extraout_x1_11;
    }
    fVar19 = fVar19 - fVar23;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      pvVar6 = extraout_x1_12;
    }
    fVar23 = fVar19 * fVar19 + fVar26 * fVar26;
    fVar27 = 1.0 / SQRT(fVar23);
    fVar20 = fVar19 * fVar27;
    fVar27 = fVar26 * fVar27;
    if (fVar23 <= 1.1754944e-38) {
      fVar27 = 0.0;
      fVar20 = 0.0;
    }
    fVar19 = (fVar19 - fVar20 * fVar25) * 4.0;
    in_s1 = (fVar26 - fVar27 * fVar25) * 4.0;
    break;
  case 3:
    fVar19 = PauseSystem__get_Time(NULL);
    fVar27 = PauseSystem__get_Time(NULL);
    fVar19 = fVar19 * 0.25;
    fVar27 = fVar27 * 0.25;
    fVar23 = (float)func_0x06ac70e4(fVar19 + 0.1,fVar27,0);
    fVar20 = (float)func_0x06ac70e4(fVar19 + -0.1,fVar27,0);
    fVar25 = (float)func_0x06ac70e4(fVar19,fVar27 + 0.1,0);
    fVar19 = (float)func_0x06ac70e4(fVar19,fVar27 + -0.1,0);
    v.y = fVar25 - fVar19;
    v.x = fVar23 - fVar20;
    UVar29 = float2__op_Implicit(v,NULL);
    in_s1 = UVar29.y;
    fVar19 = UVar29.x;
    fVar27 = 8.0;
    pvVar6 = extraout_x1_01;
    goto code_r0x07981030;
  case 4:
    pVVar16 = self->_followedCharacter;
    if (pVVar16 == NULL)
    goto code_r0x07981444;
    fVar19 = -(pVVar16->_currentDirectionRaw).x;
    in_s1 = -(pVVar16->_currentDirectionRaw).y;
    goto LAB_079812f4;
  case 5:
    ppvVar18 = &self->_followedCharacterHistory;
    pvVar6 = *ppvVar18;
    if (pvVar6 == NULL) {
      pvVar6 = (void *)object_new(_Queue_Vector2__TypeInfo);
      func_0x046da32c(pvVar6,0x3c,_MI_Queue_Vector2___ctor__);
      *ppvVar18 = pvVar6;
      pvVar6 = *ppvVar18;
    }
    pVVar16 = self->_followedCharacter;
    if ((pVVar16 == NULL) ||
       (pvVar6 == NULL)) goto code_r0x07981444;
    in_s1 = (pVVar16->_currentDirectionRaw).y;
    func_0x046da824((pVVar16->_currentDirectionRaw).x,pvVar6,_MI_Queue_Vector2__Enqueue__);
    pvVar6 = *ppvVar18;
    if (pvVar6 == NULL) goto code_r0x07981444;
    if (0x3c < *(int *)((long)pvVar6 + 0x20)) {
      fVar19 = (float)func_0x046da9b0(pvVar6,_MI_Queue_Vector2__Dequeue__);
      goto LAB_079812f4;
    }
    goto LAB_079800cc;
  case 6:
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (pvVar6 = GameManager__GetFollowers(pVVar5,self->_followedCharacter,NULL),
       pvVar6 == NULL)) goto code_r0x07981444;
    iVar3 = func_0x0421cd0c(pvVar6,self->_controlledPlayer,_MI_List_CharacterController__IndexOf__);
    uVar1 = _STR__Somehow_follower__;
    if (iVar3 < 0) {
      pVVar16 = self->_controlledPlayer;
      if (pVVar16 == NULL) {
        uVar11 = 0;
      }
      else {
        uVar11 = (*pVVar16->klass->vt_ToString)(pVVar16,pVVar16->klass->mi_ToString);
      }
      pvVar6 = (void *)func_0x059b1a08(uVar1,uVar11,_STR___is_not_found_as_a_follower_in_GM_Core_,0)
      ;
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(pvVar6,NULL);
    }
    else {
      iVar3 = iVar3 * 0x1e + 0x1e;
      ppvVar18 = &self->_followedCharacterHistory;
      if (*ppvVar18 == NULL) {
        pvVar6 = (void *)object_new(_Queue_Vector2__TypeInfo);
        func_0x046da32c(pvVar6,iVar3,_MI_Queue_Vector2___ctor__);
        *ppvVar18 = pvVar6;
      }
      pVVar16 = self->_followedCharacter;
      if ((pVVar16 == NULL) ||
         (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
         pUVar4 == NULL)) goto code_r0x07981444;
      UVar28 = Transform__get_position(pUVar4,NULL);
      UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
      if (pVVar16->body != NULL) {
        pAVar12 = pVVar16->body->_transform;
        if (pAVar12 == NULL) goto code_r0x07981444;
        *(float *)(pAVar12 + 0x48) = UVar29.x;
        *(float *)(pAVar12 + 0x4c) = UVar29.y;
      }
      UVar32 = VectorUtils__ToVector2(UVar29,NULL);
      fVar19 = UVar32.x - (self->_followedCharacterLastPosition).x;
      fVar27 = UVar32.y - (self->_followedCharacterLastPosition).y;
      in_s1 = 9.9999994e-11;
      if (9.9999994e-11 <= fVar19 * fVar19 + fVar27 * fVar27) {
        if (self->_followedCharacter ==
            NULL) goto code_r0x07981444;
        pvVar6 = self->_followedCharacterHistory;
        UVar30.x = (float)func_0x06f8b8c4(self->_followedCharacter,0);
        UVar30.y = in_s1;
        UVar32 = float2__op_Implicit(UVar30,NULL);
        fVar19 = UVar32.y;
        if (pvVar6 == NULL) goto code_r0x07981444;
        func_0x046da824((ulong)UVar32 & 0xffffffff,pvVar6,_MI_Queue_Vector2__Enqueue__);
        if (self->_followedCharacter ==
            NULL) goto code_r0x07981444;
        UVar31.x = (float)func_0x06f8b8c4(self->_followedCharacter,0);
        UVar31.y = fVar19;
        UVar32 = float2__op_Implicit(UVar31,NULL);
        in_s1 = UVar32.y;
        self->_followedCharacterLastPosition = UVar32;
      }
      pvVar6 = *ppvVar18;
      if (pvVar6 == NULL) goto code_r0x07981444;
      if (iVar3 <= *(int *)((long)pvVar6 + 0x20)) {
        v_01.x = (float)func_0x046daaa0(pvVar6,_MI_Queue_Vector2__Peek__);
        v_01.y = in_s1;
        UVar30 = float2__op_Implicit(v_01,NULL);
        fVar19 = UVar30.y;
        pvVar6 = *ppvVar18;
        if (pvVar6 == NULL) goto code_r0x07981444;
        fVar27 = fVar19;
        if (iVar3 < *(int *)((long)pvVar6 + 0x20)) {
          func_0x046da9b0(pvVar6,_MI_Queue_Vector2__Dequeue__);
        }
        if (self->_controlledPlayer ==
            NULL) goto code_r0x07981444;
        fVar23 = (float)func_0x06f8b8c4(self->_controlledPlayer,0);
        UVar29.y = fVar19 - fVar27;
        UVar29.x = UVar30.x - fVar23;
        goto code_r0x079812ec;
      }
    }
    fVar19 = (float)func_0x069f71c0(0);
    goto LAB_079812f4;
  case 7:
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (lVar9 = func_0x06f3c8cc(pVVar5,0), lVar9 != 0)) && (*(long *)(lVar9 + 0x18) != 0)) {
      func_0x057c9638(&uStack_c0,*(long *)(lVar9 + 0x18),
                      _MI_HashSet_PhaserGameObject__GetEnumerator__);
      puStack_98 = puStack_b8;
      uStack_a0 = uStack_c0;
      pAStack_90 = pAStack_b0;
      puStack_b8 = &uStack_a0;
      uStack_c0 = 0;
      fVar19 = 3.4028235e+38;
      x = NULL;
code_r0x07980e68:
      do {
        uVar10 = func_0x054c0640(&uStack_a0,_MI_Enumerator_PhaserGameObject__MoveNext__);
        self_00 = pAStack_90;
        if ((uVar10 & 1) == 0) goto code_r0x07980fb8;
        if (pAStack_90 == NULL) {
          throw_null();
        }
        if (((byte)pAStack_90->klass->field_0x130 < (byte)Pickup_TypeInfo->field_0x130) ||
           (*(Pickup_c **)
             (*(long *)&pAStack_90->klass->field_0xc8 +
              (ulong)(byte)Pickup_TypeInfo->field_0x130 * 8 + -8) != Pickup_TypeInfo)) {
          throw_cast(pAStack_90);
        }
        uVar24 = *(undefined4 *)&pAStack_90[2]._scene;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uVar10 = func_0x072de63c(uVar24,0);
        if ((uVar10 & 1) != 0) break;
        uVar24 = *(undefined4 *)&self_00[2]._scene;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uVar10 = func_0x072dded4(uVar24,0);
        if (((uVar10 & 1) != 0) || (iVar3 = *(int *)&self_00[2]._scene, iVar3 == 0x3c)) break;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uVar10 = func_0x072de500(iVar3,0);
      } while ((uVar10 & 1) == 0);
      pUVar4 = ArcadeSprite__get_CachedTrans(self_00,NULL);
      if (pUVar4 == NULL) {
code_r0x07981450:
        throw_null();
      }
      UVar28 = Transform__get_position(pUVar4,NULL);
      UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
      if (self_00->body != NULL) {
        pAVar12 = self_00->body->_transform;
        if (pAVar12 == NULL) goto code_r0x07981450;
        *(float *)(pAVar12 + 0x48) = UVar29.x;
        *(float *)(pAVar12 + 0x4c) = UVar29.y;
      }
      pVVar16 = self->_controlledPlayer;
      if (pVVar16 == NULL) {
        throw_null();
      }
      pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL);
      if (pUVar4 == NULL) {
code_r0x07981454:
        throw_null();
      }
      UVar28 = Transform__get_position(pUVar4,NULL);
      UVar30 = float2__op_Implicit(UVar28._0_8_,NULL);
      if (pVVar16->body != NULL) {
        pAVar12 = pVVar16->body->_transform;
        if (pAVar12 == NULL) goto code_r0x07981454;
        *(float *)(pAVar12 + 0x48) = UVar30.x;
        *(float *)(pAVar12 + 0x4c) = UVar30.y;
      }
      fVar27 = UVar30.x - UVar29.x;
      in_s1 = UVar30.y - UVar29.y;
      in_s1 = in_s1 * in_s1;
      fVar27 = fVar27 * fVar27 + in_s1;
      if (fVar27 < fVar19) {
        fVar19 = fVar27;
        x = self_00;
      }
      goto code_r0x07980e68;
    }
code_r0x07981444:
    throw_null();
  case 9:
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (self->_controlledPlayer == NULL))
    goto code_r0x07981444;
    pVVar17 = pVVar5->_stage;
    fVar19 = **(float **)(_float2_TypeInfo + 0xb8);
    in_s1 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_controlledPlayer,NULL);
    if (pUVar4 == NULL) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    fVar27 = UVar28.y;
    if (pVVar17 == NULL) goto code_r0x07981444;
    pUVar8 = (UnityEngine_Object *)
             func_0x07679fb0(UVar28.x,fVar27,CONCAT44(uVar24,UVar28.z),0x7f7fffff,pVVar17,1,0,0,0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
    pvVar6 = extraout_x1_03;
    if (bVar2) {
      if (pUVar8 == NULL) goto code_r0x07981444;
      pvVar14 = pUVar8[1].m_CachedPtr.m_value;
      if ((pvVar14 != NULL) && (*(char *)((long)pvVar14 + 0x41) != '\0')) {
        fVar19 = (float)func_0x06f8b8c4(pUVar8,0);
        if (self->_controlledPlayer ==
            NULL) goto code_r0x07981444;
        in_s1 = fVar27;
        fVar23 = (float)func_0x06f8b8c4(self->_controlledPlayer,0);
        pvVar6 = extraout_x1_04;
        goto code_r0x0798086c;
      }
    }
code_r0x07980874:
    fVar19 = fVar19 * 4.0;
    in_s1 = in_s1 * 4.0;
    break;
  case 10:
    if (cRam000000000862f645 == '\0') {
      cRam000000000862f645 = '\x01';
    }
    fVar19 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
    in_s1 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c);
    goto LAB_079812f4;
  case 0xb:
    fVar19 = (self->_angleDistance).x;
    if (cRam00000000086360f5 == '\0') {
      cRam00000000086360f5 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar21 = (double)func_0x07bc5d40((double)fVar19);
    fVar19 = (self->_angleDistance).x;
    fVar27 = (self->_angleDistance).y;
    if (cRam00000000086360f6 == '\0') {
      cRam00000000086360f6 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar22 = (double)func_0x07bc5d30((double)fVar19);
    pVVar16 = self->_followedCharacter;
    if (pVVar16 == NULL)
    goto code_r0x07981444;
    fVar19 = (self->_angleDistance).y;
    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL);
    if (pUVar4 == NULL) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar29.x;
      *(float *)(pAVar12 + 0x4c) = UVar29.y;
    }
    pVVar16 = self->_controlledPlayer;
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar30 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar30.x;
      *(float *)(pAVar12 + 0x4c) = UVar30.y;
    }
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
    }
    fVar27 = (fVar27 * (float)dVar21 + UVar29.x) - UVar30.x;
    fVar19 = (fVar19 * (float)dVar22 + UVar29.y) - UVar30.y;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (SQRT(fVar27 * fVar27 + fVar19 * fVar19) < 0.02) {
      fVar27 = **(float **)(_float2_TypeInfo + 0xb8);
      fVar19 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
    }
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
    }
    goto code_r0x079813a4;
  case 0xc:
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (pvVar6 = GameManager__GetFollowers(pVVar5,self->_followedCharacter,NULL),
       pvVar6 == NULL)) goto code_r0x07981444;
    iVar3 = func_0x0421cd0c(pvVar6,self->_controlledPlayer,_MI_List_CharacterController__IndexOf__);
    fVar19 = PauseSystem__get_Time(NULL);
    fVar27 = PauseSystem__get_Time(NULL);
    fVar20 = fVar19 * 0.25 + (float)iVar3;
    fVar25 = fVar27 * 0.25 - (float)iVar3;
    fVar19 = (float)func_0x06ac70e4(fVar20 + 0.1,fVar25,0);
    fVar27 = (float)func_0x06ac70e4(fVar20 + -0.1,fVar25,0);
    fVar23 = (float)func_0x06ac70e4(fVar20,fVar25 + 0.1,0);
    fVar20 = (float)func_0x06ac70e4(fVar20,fVar25 + -0.1,0);
    v_00.y = fVar23 - fVar20;
    v_00.x = fVar19 - fVar27;
    UVar29 = float2__op_Implicit(v_00,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (((pPVar7 = GameManager__get_scene(pVVar5,NULL), pPVar7 == NULL ||
         (pPVar13 = pPVar7->_renderer, pPVar13 == NULL)) ||
        (pVVar5 = GM_TypeInfo->statics->Core,
        pVVar5 == NULL)))) goto code_r0x07981444;
    fVar19 = *(float *)(pPVar13 + 0x34);
    fVar27 = *(float *)(pPVar13 + 0x38);
    pPVar7 = GameManager__get_scene(pVVar5,NULL);
    if (((pPVar7 == NULL) || (pPVar7->_renderer == NULL)) ||
       (pVVar5 = GM_TypeInfo->statics->Core, pVVar5 == NULL
       )) goto code_r0x07981444;
    fVar23 = *(float *)(pPVar7->_renderer + 0x10);
    pPVar7 = GameManager__get_scene(pVVar5,NULL);
    if ((pPVar7 == NULL) || (pPVar7->_renderer == NULL))
    goto code_r0x07981444;
    fVar20 = fVar27 + -0.5 + 0.5;
    if (*(float *)(pPVar7->_renderer + 0x14) <= fVar23) {
      fVar20 = fVar27 + -0.5;
    }
    if ((self->_followedCharacter == NULL)
       || (self_01 = self->_followedCharacter->_weaponsManager,
          self_01 == NULL))
    goto code_r0x07981444;
    bVar2 = CharacterWeaponsManager__get_ShouldSkipWeaponUpdates(self_01,NULL);
    pVVar16 = self->_controlledPlayer;
    fVar27 = fVar20 + -2.0;
    if (!bVar2) {
      fVar27 = fVar20;
    }
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar30 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar30.x;
      *(float *)(pAVar12 + 0x4c) = UVar30.y;
    }
    in_s1 = UVar29.y + UVar29.y + (fVar27 - UVar30.y);
    in_s1 = in_s1 + in_s1;
    fVar19 = UVar29.x + UVar29.x + ((fVar19 + 0.0) - UVar30.x) * 0.1;
    fVar19 = fVar19 + fVar19;
    pvVar6 = extraout_x1_02;
    break;
  case 0xd:
    fVar19 = (self->_angleDistance).x;
    if (cRam00000000086360f5 == '\0') {
      cRam00000000086360f5 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar21 = (double)func_0x07bc5d40((double)fVar19);
    fVar19 = (self->_angleDistance).x;
    fVar27 = (self->_angleDistance).y;
    if (cRam00000000086360f6 == '\0') {
      cRam00000000086360f6 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar22 = (double)func_0x07bc5d30((double)fVar19);
    pVVar16 = self->_followedCharacter;
    if (pVVar16 == NULL)
    goto code_r0x07981444;
    fVar19 = (self->_angleDistance).y;
    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL);
    if (pUVar4 == NULL) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar29.x;
      *(float *)(pAVar12 + 0x4c) = UVar29.y;
    }
    pVVar16 = self->_controlledPlayer;
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar30 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar30.x;
      *(float *)(pAVar12 + 0x4c) = UVar30.y;
    }
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
    }
    fVar27 = (fVar27 * (float)dVar21 + UVar29.x) - UVar30.x;
    fVar19 = (fVar19 * (float)dVar22 + UVar29.y) - UVar30.y;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (SQRT(fVar27 * fVar27 + fVar19 * fVar19) < 0.02) {
      self->_initialPositionReached = true;
      if ((self->_controlledPlayer == NULL
          ) || (pBVar15 = self->_controlledPlayer->body, pBVar15 == NULL))
      goto code_r0x07981444;
      UVar32 = VectorUtils__ToVector2(pBVar15->_velocity,NULL);
      fVar27 = UVar32.y;
      fVar19 = UVar32.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar23 = SQRT(fVar19 * fVar19 + fVar27 * fVar27);
      if (fVar23 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar19 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar27 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar19 = fVar19 / fVar23;
        fVar27 = fVar27 / fVar23;
      }
      v_02.y = fVar27;
      v_02.x = fVar19;
      UVar29 = float2__op_Implicit(v_02,NULL);
      fVar19 = UVar29.y;
      fVar27 = UVar29.x;
    }
    else {
      self->_initialPositionReached = false;
    }
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
    }
code_r0x079813a4:
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar23 = fVar19 * fVar19 + fVar27 * fVar27;
    fVar20 = 1.0 / SQRT(fVar23);
    fVar27 = fVar27 * fVar20;
    fVar19 = fVar19 * fVar20;
    if (fVar23 <= 1.1754944e-38) {
      fVar27 = 0.0;
      fVar19 = 0.0;
    }
    UVar29.y = fVar19;
    UVar29.x = fVar27;
    goto code_r0x079812ec;
  case 0xe:
    if (self->_followedCharacter == NULL)
    goto code_r0x07981444;
    fVar19 = (float)func_0x07a7d498(self->_followedCharacter,0);
    pVVar16 = self->_followedCharacter;
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar29 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar29.x;
      *(float *)(pAVar12 + 0x4c) = UVar29.y;
    }
    fVar27 = self->_congaYOffset;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar23 = SQRT(fVar19 * fVar19 + in_s1 * in_s1);
    if (fVar23 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar20 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar23 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar20 = fVar19 / fVar23;
      fVar23 = in_s1 / fVar23;
    }
    UVar32.x = -(fVar20 * self->_congaMaxDistance);
    UVar32.y = -(fVar23 * self->_congaMaxDistance);
    UVar30 = float2__op_Implicit(UVar32,NULL);
    pVVar16 = self->_controlledPlayer;
    if ((pVVar16 == NULL) ||
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar16,NULL),
       pUVar4 == NULL)) goto code_r0x07981444;
    UVar28 = Transform__get_position(pUVar4,NULL);
    UVar31 = float2__op_Implicit(UVar28._0_8_,NULL);
    if (pVVar16->body != NULL) {
      pAVar12 = pVVar16->body->_transform;
      if (pAVar12 == NULL) goto code_r0x07981444;
      *(float *)(pAVar12 + 0x48) = UVar31.x;
      *(float *)(pAVar12 + 0x4c) = UVar31.y;
    }
    fVar23 = (UVar29.x + UVar30.x) - UVar31.x;
    fVar27 = (UVar29.y + fVar27 + UVar30.y) - UVar31.y;
    if (in_s1 != 0.0 && fVar19 != 0.0) {
      fVar27 = fVar27 * 100.0;
      fVar23 = fVar23 * 100.0;
    }
    if (cRam00000000086360fd == '\0') {
      cRam00000000086360fd = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (SQRT(fVar23 * fVar23 + fVar27 * fVar27) < self->_congaMinDistance) {
      fVar23 = **(float **)(_float2_TypeInfo + 0xb8);
      fVar27 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
    }
    UVar29.y = fVar27;
    UVar29.x = fVar23;
    goto code_r0x079812ec;
  case 0xf:
    fVar19 = (float)func_0x079815cc(self,a1);
    fVar27 = 4.0;
    pvVar6 = extraout_x1_07;
code_r0x07981030:
    fVar19 = fVar19 * fVar27;
    in_s1 = in_s1 * fVar27;
    break;
  case 0x10:
    UVar29 = CharacterADControl__CustomMovementCalc_AggressiveAtXDistance(self,acStack_a4,in_x2);
    fVar19 = UVar29.x * 4.0;
    in_s1 = UVar29.y * 4.0;
    pvVar6 = extraout_x1_00;
    fVar27 = 0.001;
    if (acStack_a4[0] != '\0') {
      fVar27 = 0.0;
    }
    goto code_r0x079812e4;
  }
code_r0x079812dc:
  fVar27 = 0.001;
code_r0x079812e4:
  input.y = in_s1;
  input.x = fVar19;
  UVar29 = CharacterADControl__CombineWithStandardRepulsionAndDeadZone(self,input,fVar27,pvVar6);
code_r0x079812ec:
  UVar32 = float2__op_Implicit(UVar29,NULL);
  in_s1 = UVar32.y;
  fVar19 = UVar32.x;
LAB_079812f4:
  UVar33.y = in_s1;
  UVar33.x = fVar19;
  return UVar33;
code_r0x07980fb8:
  func_0x054c063c(&uStack_a0,_MI_Enumerator_PhaserGameObject__Dispose__);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (x == NULL) goto code_r0x07981444;
    fVar19 = (float)func_0x06f8b8c4(x,0);
    if (self->_controlledPlayer == NULL)
    goto code_r0x07981444;
    fVar27 = in_s1;
    fVar23 = (float)func_0x06f8b8c4(self->_controlledPlayer,0);
    fVar19 = fVar19 - fVar23;
    in_s1 = in_s1 - fVar27;
    fVar27 = 100.0;
    pvVar6 = extraout_x1_10;
    goto code_r0x07981030;
  }
  fVar19 = **(float **)(_float2_TypeInfo + 0xb8);
  in_s1 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
  pvVar6 = extraout_x1_09;
  goto code_r0x079812dc;
LAB_079800cc:
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar19 = **(float **)(_Vector2_TypeInfo + 0xb8);
  in_s1 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  goto LAB_079812f4;
}
//@@ 07982464 VampireSurvivors.Objects.Algorithm.CharacterADControl$$Update
void CharacterADControl__Update
               (Algorithm_CharacterADControl *self,void *a1)
{
  BaseBody *pBVar1;
  CharacterController *pVVar2;
  UnityEngine_Vector2 UVar3;
  if ((self->_currentType != 0xd) || (self->_initialPositionReached == false)) {
    return;
  }
  pVVar2 = self->_controlledPlayer;
  if (pVVar2 != NULL) {
    if (pVVar2->_isDead != false) {
      return;
    }
    if ((self->_followedCharacter != NULL)
       && (pBVar1 = self->_followedCharacter->body, pBVar1 != NULL)) {
      UVar3 = float2__op_Implicit(pBVar1->_velocity,NULL);
      ArcadeSprite__setVelocity((ArcadeSprite *)pVVar2,UVar3,NULL);
      pVVar2 = self->_controlledPlayer;
      if ((pVVar2 != NULL) &&
         (pVVar2->body != NULL)) {
        UVar3 = VectorUtils__ToVector2(pVVar2->body->_velocity,NULL);
        pVVar2->_currentDirection = UVar3;
        return;
      }
    }
  }
  throw_null();
}
//@@ 079824f0 VampireSurvivors.Objects.Algorithm.CharacterADControl$$DisableCollisionIfTooFar
void CharacterADControl__DisableCollisionIfTooFar
               (Algorithm_CharacterADControl *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  ArcadeTransform *pAVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  CharacterController *pVVar6;
  TilingTileset *pVVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 point;
  if ((bRam0000000008650dc7 & 1) == 0) {
    bRam0000000008650dc7 = 1;
    a1 = extraout_x1;
  }
  if (self->_currentType == 2) {
    pVVar6 = self->_followedCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      pVVar6 = self->_followedCharacter;
      if ((pVVar6 != NULL) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,NULL),
         pUVar2 != NULL)) {
        UVar10 = Transform__get_position(pUVar2,NULL);
        UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (pVVar6->body != NULL) {
          pAVar3 = pVVar6->body->_transform;
          if (pAVar3 == NULL) goto LAB_07982700;
          *(float *)(pAVar3 + 0x48) = UVar11.x;
          *(float *)(pAVar3 + 0x4c) = UVar11.y;
        }
        pVVar6 = self->_controlledPlayer;
        if ((pVVar6 != NULL) &&
           (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,NULL),
           pUVar2 != NULL)) {
          UVar10 = Transform__get_position(pUVar2,NULL);
          UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
          if (pVVar6->body != NULL) {
            pAVar3 = pVVar6->body->_transform;
            if (pAVar3 == NULL) goto LAB_07982700;
            *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = UVar12;
          }
          fVar8 = UVar12.x - UVar11.x;
          fVar9 = UVar12.y - UVar11.y;
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
          if (4.0 < fVar8) {
            pVVar6 = self->_controlledPlayer;
            if (pVVar6 == NULL)
            goto LAB_07982700;
            bVar1 = true;
LAB_07982618:
            CharacterController__SetIgnoreWallCollision(pVVar6,bVar1,NULL);
            return;
          }
          fVar9 = 2.0;
          if (2.0 <= fVar8) {
            return;
          }
          if (self->_controlledPlayer !=
              NULL) {
            if (self->_controlledPlayer->_tempIgnoreWalls == false) {
              return;
            }
            pVVar4 = GM_TypeInfo->statics->Core;
            if ((pVVar4 != NULL) &&
               (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
              pVVar7 = pVVar5->_tilingTileset;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,
                                          NULL);
              if (!bVar1) {
                pVVar4 = GM_TypeInfo->statics->Core;
                if (((pVVar4 == NULL) ||
                    (pVVar5 = pVVar4->_stage, pVVar5 == NULL)) ||
                   (self->_controlledPlayer ==
                    NULL))
                goto LAB_07982700;
                pVVar7 = pVVar5->_tilingTileset;
                UVar11.x = (float)func_0x06f8b8c4(self->_controlledPlayer,0);
                UVar11.y = fVar9;
                point = float2__op_Implicit(UVar11,NULL);
                if (pVVar7 == NULL) goto LAB_07982700;
                bVar1 = TilingTileset__IsPointWithinWalkableArea(pVVar7,point,NULL);
                if (!bVar1) {
                  return;
                }
              }
              pVVar6 = self->_controlledPlayer;
              if (pVVar6 != NULL) {
                bVar1 = false;
                goto LAB_07982618;
              }
            }
          }
        }
      }
LAB_07982700:
      throw_null();
    }
  }
  return;
}
//@@ 079814ec VampireSurvivors.Objects.Algorithm.CharacterADControl$$CombineWithStandardRepulsionAndDeadZone
Unity_Mathematics_float2
CharacterADControl__CombineWithStandardRepulsionAndDeadZone
          (Algorithm_CharacterADControl *self,
          Unity_Mathematics_float2 input,float repulsionScale,void *a3)
{
  void *extraout_x1;
  float fVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  if ((bRam0000000008650dc8 & 1) == 0) {
    bRam0000000008650dc8 = 1;
    a3 = extraout_x1;
  }
  UVar3 = CharacterADControl__CalculateStandardRepulsionVector(self,a3);
  if (cRam00000000086360fd == '\0') {
    cRam00000000086360fd = '\x01';
  }
  fVar2 = input.x + UVar3.x * repulsionScale;
  fVar1 = input.y + UVar3.y * repulsionScale;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if (SQRT(fVar2 * fVar2 + fVar1 * fVar1) < 0.1) {
    fVar2 = **(float **)(_float2_TypeInfo + 0xb8);
    fVar1 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
  }
  UVar3.y = fVar1;
  UVar3.x = fVar2;
  return UVar3;
}
//@@ 07982704 VampireSurvivors.Objects.Algorithm.CharacterADControl$$CalculateStandardRepulsionVector
Unity_Mathematics_float2
CharacterADControl__CalculateStandardRepulsionVector
          (Algorithm_CharacterADControl *self,void *a1)
{
  ArcadeSprite *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar2;
  undefined8 uVar3;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  CharacterController *pVVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  Unity_Mathematics_float2 UVar14;
  Unity_Mathematics_float2 UVar15;
  undefined1 auVar16 [16];
  ArcadeSprite *pAStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ArcadeSprite *pAStack_b0;
  auVar16._8_8_ = a1;
  auVar16._0_8_ = self;
  if ((bRam0000000008650dc9 & 1) == 0) {
    auVar16 = init_metadata(&float2_TypeInfo);
    bRam0000000008650dc9 = 1;
  }
  uVar3 = auVar16._0_8_;
  uStack_c0 = 0;
  uStack_b8 = 0;
  pAStack_b0 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self_01 = pVVar4->_characters;
    uVar3 = 0;
    if (self_01 != NULL) {
      fVar11 = **(float **)(_float2_TypeInfo + 0xb8);
      fVar10 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pAStack_b0 = pAStack_c8;
      do {
        do {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_c0,_MI_Enumerator_CharacterController__MoveNext__);
            self_00 = pAStack_b0;
            if (!bVar1) {
              Enumerator_object___Dispose
                        ((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
              UVar14.y = fVar10;
              UVar14.x = fVar11;
              return UVar14;
            }
            pVVar6 = self->_controlledPlayer;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)self_00,(UnityEngine_Object *)pVVar6,
                               NULL);
          } while (!bVar1);
          pVVar6 = self->_followedCharacter;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)self_00,(UnityEngine_Object *)pVVar6,NULL)
          ;
        } while (!bVar1);
        if (self_00 == NULL) {
          throw_null();
        }
        pUVar2 = ArcadeSprite__get_CachedTrans(self_00,NULL);
        if (pUVar2 == NULL) {
LAB_07982a40:
          throw_null();
        }
        UVar13 = Transform__get_position(pUVar2,NULL);
        UVar14 = float2__op_Implicit(UVar13._0_8_,NULL);
        if (self_00->body != NULL) {
          pAVar5 = self_00->body->_transform;
          if (pAVar5 == NULL) goto LAB_07982a40;
          *(float *)(pAVar5 + 0x48) = UVar14.x;
          *(float *)(pAVar5 + 0x4c) = UVar14.y;
        }
        pVVar6 = self->_controlledPlayer;
        if (pVVar6 == NULL) {
          throw_null();
        }
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,NULL);
        if (pUVar2 == NULL) {
LAB_07982a44:
          throw_null();
        }
        UVar13 = Transform__get_position(pUVar2,NULL);
        UVar15 = float2__op_Implicit(UVar13._0_8_,NULL);
        if (pVVar6->body != NULL) {
          pAVar5 = pVVar6->body->_transform;
          if (pAVar5 == NULL) goto LAB_07982a44;
          *(float *)(pAVar5 + 0x48) = UVar15.x;
          *(float *)(pAVar5 + 0x4c) = UVar15.y;
        }
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar7 = UVar14.x - UVar15.x;
        fVar9 = UVar14.y - UVar15.y;
        fVar12 = fVar7 * fVar7 + fVar9 * fVar9;
        fVar7 = fVar7 * (1.0 / SQRT(fVar12));
        fVar9 = fVar9 * (1.0 / SQRT(fVar12));
        if (fVar12 <= 1.1754944e-38) {
          fVar9 = 0.0;
          fVar7 = 0.0;
        }
        if (cRam000000000863beea == '\0') {
          cRam000000000863beea = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        dVar8 = Math__Pow((double)fVar12,4.0,NULL);
        fVar11 = fVar11 - fVar7 / ((float)dVar8 + 0.001);
        fVar10 = fVar10 - fVar9 / ((float)dVar8 + 0.001);
        if (self->hasMovedSinceSpawning == false) {
          fVar9 = Random__Range(0.0,1.0,NULL);
          fVar11 = fVar11 + fVar9;
          fVar10 = fVar10 + fVar9;
          self->hasMovedSinceSpawning = true;
        }
      } while( true );
    }
  }
  throw_null(uVar3,auVar16._8_8_);
}
//@@ 07982ad4 VampireSurvivors.Objects.Algorithm.CharacterADControl$$HandleWeaponLevelling
void CharacterADControl__HandleWeaponLevelling
               (Algorithm_CharacterADControl *self,void *a1)
{
  void *in_x2;
  if (self->LevelupType == 2) {
    CharacterADControl__GiveNextLevelupPresetWeapon(self,0,in_x2);
    return;
  }
  if (self->LevelupType == 1) {
    CharacterADControl__GiveNextShowcaseWeapon(self,a1);
    return;
  }
  return;
}
//@@ 07982dd0 VampireSurvivors.Objects.Algorithm.CharacterADControl$$HandleOnLevelUpCompleted
void CharacterADControl__HandleOnLevelUpCompleted
               (Algorithm_CharacterADControl *self,void *a1)
{
  GameManager *self_00;
  CharacterController *y;
  void *extraout_x1;
  CharacterController *x;
  if ((bRam0000000008650dca & 1) == 0) {
    bRam0000000008650dca = 1;
    a1 = extraout_x1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    x = self->_followedCharacter;
    y = GameManager__get_Player(self_00,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 07982e68 VampireSurvivors.Objects.Algorithm.CharacterADControl$$GiveNextLoadoutWeapon
void CharacterADControl__GiveNextLoadoutWeapon
               (Algorithm_CharacterADControl *self,void *a1)
{
  int weaponType;
  List_int *self_00;
  GameManager *self_01;
  self_00 = self->_loadout;
  if (self_00 != NULL) {
    if (self->_levelupLoadoutIndex < self_00->_size) {
      weaponType = List_Int32Enum___get_Item
                             ((System_Collections_Generic_List_T_ *)self_00,
                              self->_levelupLoadoutIndex,_MI_List_WeaponType__get_Item__);
      self_01 = GM_TypeInfo->statics->Core;
      self->_levelupLoadoutIndex = self->_levelupLoadoutIndex + 1;
      if (self_01 == NULL) goto LAB_07982f28;
      GameManager__LevelWeaponUp(self_01,weaponType,false,self->_controlledPlayer,NULL);
    }
    else {
      weaponType = 0;
    }
    self->_lasLevelledUpWeaponType = weaponType;
    return;
  }
LAB_07982f28:
  throw_null();
}
//@@ 07982af8 VampireSurvivors.Objects.Algorithm.CharacterADControl$$GiveNextShowcaseWeapon
void CharacterADControl__GiveNextShowcaseWeapon
               (Algorithm_CharacterADControl *self,void *a1)
{
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar1;
  List_int *a1_00;
  List_int *extraout_x1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_dataManager, self_00 != NULL)) {
    pVVar3 = self->_controlledPlayer;
    self_01 = DataManager__GetConvertedCharacterData(self_00,NULL);
    if ((pVVar3 != NULL) &&
       ((self_01 != NULL &&
        (pvVar1 = Dictionary_Int32Enum__object___get_Item
                            (self_01,pVVar3->_characterType,
                             _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
        pvVar1 != NULL)))) {
      pvVar1 = List_object___get_Item(pvVar1,0,_MI_List_CharacterData__get_Item__);
      if (((pvVar1 != NULL) &&
          (a1_00 = *(List_int **)((long)pvVar1 + 0x140), a1_00 != NULL)) &&
         (0 < a1_00->_size)) {
        if (self->_loadout == NULL) {
          self->_loadout = a1_00;
          a1_00 = extraout_x1;
        }
        CharacterADControl__GiveNextLoadoutWeapon(self,a1_00);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 07982bf4 VampireSurvivors.Objects.Algorithm.CharacterADControl$$GiveNextLevelupPresetWeapon
void CharacterADControl__GiveNextLevelupPresetWeapon
               (Algorithm_CharacterADControl *self,int presetIndex,void *a2
               )
{
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar1;
  void *pvVar2;
  List_int *self_02;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  GameManager *pVVar3;
  List_int *collection;
  CharacterController *pVVar4;
  List_int **ppLVar5;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_dataManager, self_00 != NULL)) {
    pVVar4 = self->_controlledPlayer;
    self_01 = DataManager__GetConvertedCharacterData(self_00,NULL);
    if ((pVVar4 != NULL) &&
       ((self_01 != NULL &&
        (pvVar1 = Dictionary_Int32Enum__object___get_Item
                            (self_01,pVVar4->_characterType,
                             _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
        pvVar1 != NULL)))) {
      pvVar1 = List_object___get_Item(pvVar1,0,_MI_List_CharacterData__get_Item__);
      if ((pvVar1 == NULL) ||
         (((pvVar2 = *(void **)((long)pvVar1 + 0x148), pvVar2 == NULL ||
           (*(int *)((long)pvVar2 + 0x18) < 1)) || (*(int *)((long)pvVar2 + 0x18) <= presetIndex))))
      {
        CharacterADControl__GiveNextShowcaseWeapon(self,a1);
        return;
      }
      ppLVar5 = &self->_loadout;
      a1_00 = a1;
      if (*ppLVar5 != NULL) {
LAB_07982da4:
        CharacterADControl__GiveNextLoadoutWeapon(self,a1_00);
        return;
      }
      pvVar2 = List_object___get_Item(pvVar2,presetIndex,_MI_List_Loadout__get_Item__);
      if (pvVar2 != NULL) {
        *ppLVar5 = *(List_int **)((long)pvVar2 + 0x18);
        if ((*(void **)((long)pvVar1 + 0x148) != NULL) &&
           (pvVar1 = List_object___get_Item
                               (*(void **)((long)pvVar1 + 0x148),presetIndex,
                                _MI_List_Loadout__get_Item__), pvVar1 != NULL)) {
          a1_00 = extraout_x1;
          if (*(char *)((long)pvVar1 + 0x20) != '\0') {
            collection = *ppLVar5;
            self_02 = (List_int *)object_new(_List_WeaponType__TypeInfo);
            List_Int32Enum____ctor
                      ((System_Collections_Generic_List_T_ *)self_02,collection,
                       _MI_List_WeaponType___ctor__);
            *ppLVar5 = self_02;
            Extensions__Shuffle_Int32Enum_(*ppLVar5,_MI_Shuffle_WeaponType___);
            a1_00 = extraout_x1_00;
          }
          goto LAB_07982da4;
        }
      }
    }
  }
  throw_null();
}
//@@ 07981cb4 VampireSurvivors.Objects.Algorithm.CharacterADControl$$CustomMovementCalc_AggressiveAtXDistance
Unity_Mathematics_float2
CharacterADControl__CustomMovementCalc_AggressiveAtXDistance
          (Algorithm_CharacterADControl *self,void *standStill,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Algorithm_CharacterADControl *self_00;
  void *a3;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a4;
  void *a2_00;
  ArcadeTransform *pAVar3;
  BaseBody *pBVar4;
  GameManager *pVVar5;
  Stage *pVVar6;
  CharacterController *pVVar7;
  EnemyController **ppVVar8;
  EnemyController *pVVar9;
  ushort uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  Unity_Mathematics_float2 UVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3 UVar23;
  Unity_Mathematics_float2 UVar24;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Vector2 dir;
  Unity_Mathematics_float2 UVar26;
  Unity_Mathematics_float2 dir_00;
  Unity_Mathematics_float2 v;
  *(undefined1 *)standStill = 0;
  if (self->_cachedInitialVals == false) {
    fVar11 = Random__Range(0.0,0.1,NULL);
    self->_cachedInitialVals = true;
    self->_cachedVariedEdgeDistanceThreshold = fVar11 + 0.15;
  }
  pVVar7 = self->_controlledPlayer;
  if ((pVVar7 == NULL) ||
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar7,NULL),
     pUVar2 == NULL)) goto LAB_07982460;
  UVar23 = Transform__get_position(pUVar2,NULL);
  UVar24 = float2__op_Implicit(UVar23._0_8_,NULL);
  fVar22 = UVar24.y;
  fVar11 = UVar24.x;
  if (pVVar7->body != NULL) {
    pAVar3 = pVVar7->body->_transform;
    if (pAVar3 == NULL) goto LAB_07982460;
    *(float *)(pAVar3 + 0x48) = fVar11;
    *(float *)(pAVar3 + 0x4c) = fVar22;
  }
  bVar1 = CharacterADControl__IsTooCloseToEdgeOfPlayableArea
                    (self_00,UVar24,self->_cachedVariedEdgeDistanceThreshold,a3);
  if (bVar1) {
    pVVar7 = self->_followedCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar7,NULL,NULL);
    if (bVar1) {
      pVVar7 = self->_followedCharacter;
      self->_customMoveRetreating = false;
      if ((pVVar7 == NULL) ||
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar7,NULL),
         pUVar2 == NULL)) goto LAB_07982460;
      UVar23 = Transform__get_position(pUVar2,NULL);
      UVar24 = float2__op_Implicit(UVar23._0_8_,NULL);
      if (pVVar7->body != NULL) {
        pAVar3 = pVVar7->body->_transform;
        if (pAVar3 == NULL) goto LAB_07982460;
        *(float *)(pAVar3 + 0x48) = UVar24.x;
        *(float *)(pAVar3 + 0x4c) = UVar24.y;
      }
      if (cRam00000000086360fd == '\0') {
        cRam00000000086360fd = '\x01';
      }
      fVar11 = UVar24.x - fVar11;
      fVar22 = UVar24.y - fVar22;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar12 = fVar11 * fVar11 + fVar22 * fVar22;
      fVar15 = 1.0 / SQRT(fVar12);
      fVar22 = fVar22 * fVar15;
      fVar11 = fVar11 * fVar15;
      if (fVar12 <= 1.1754944e-38) {
        fVar22 = 0.0;
        fVar11 = 0.0;
      }
      goto LAB_07982438;
    }
  }
  ppVVar8 = &self->_currentEnemyTarget;
  pVVar9 = *ppVVar8;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar9,NULL,NULL);
  if (bVar1) {
    pVVar9 = *ppVVar8;
    if (pVVar9 == NULL) goto LAB_07982460;
    if ((pVVar9->IsDead != false) || (pVVar9->body == NULL)) goto LAB_07981ed8;
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 == NULL) ||
       (pVVar6 = pVVar5->_stage, pVVar6 == NULL))
    goto LAB_07982460;
    uVar13 = (pVVar6->_enemiesDespawnRect).m_XMin;
    uVar14 = (pVVar6->_enemiesDespawnRect).m_YMin;
    uVar17 = (pVVar6->_enemiesDespawnRect).m_Width;
    uVar19 = (pVVar6->_enemiesDespawnRect).m_Height;
    UVar20 = pVVar9->body->_position;
    fVar12 = UVar20.x;
    fVar15 = UVar20.y;
    uVar10 = NEON_uminv(CONCAT44(CONCAT22(-(ushort)((float)uVar14 <= fVar15),
                                          -(ushort)((float)uVar13 <= fVar12)),
                                 CONCAT22(-(ushort)(fVar15 < (float)uVar14 + (float)uVar19),
                                          -(ushort)(fVar12 < (float)uVar13 + (float)uVar17))),2);
    if ((uVar10 & 1) == 0) goto LAB_07981ed8;
    fVar12 = PauseSystem__get_Time(NULL);
    a4 = extraout_x1_00;
    if (4.0 <= fVar12 - self->_timeLastTargetAcquired) goto LAB_07981ee8;
LAB_07981f80:
    if ((*ppVVar8 == NULL) ||
       (pBVar4 = (*ppVVar8)->body, pBVar4 == NULL)) goto LAB_07982460;
    fVar16 = (pBVar4->_center).x;
    fVar12 = (pBVar4->_center).y;
    fVar15 = fVar11 - fVar16;
    fVar21 = fVar22 - fVar12;
    fVar16 = fVar16 - fVar11;
    fVar12 = fVar12 - fVar22;
    fVar11 = fVar15 * fVar15 + fVar21 * fVar21;
    if (self->_customMoveRetreating == false) {
      if (fVar11 < self->_cachedRetreatDistSq) {
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
          a4 = extraout_x1_01;
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          a4 = extraout_x1_02;
        }
        fVar11 = fVar16 * fVar16 + fVar12 * fVar12;
        fVar22 = 1.0 / SQRT(fVar11);
        fVar16 = fVar16 * fVar22;
        fVar12 = fVar12 * fVar22;
        if (fVar11 <= 1.1754944e-38) {
          fVar12 = 0.0;
          fVar16 = 0.0;
        }
        UVar20.y = -fVar12;
        UVar20.x = -fVar16;
        bVar1 = CharacterADControl__WouldMoveDirBeGoingOutOfBounds
                          (self,UVar24,UVar20,self->_cachedVariedEdgeDistanceThreshold,a4);
        if (!bVar1) {
          self->_customMoveRetreating = true;
          fVar22 = -fVar12;
          fVar11 = -fVar16;
          goto LAB_07982438;
        }
        *(undefined1 *)standStill = 1;
        goto LAB_0798242c;
      }
    }
    else {
      if (fVar11 < self->_cachedMinDistSq) {
        if (cRam00000000086360fd == '\0') {
          cRam00000000086360fd = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar11 = fVar16 * fVar16 + fVar12 * fVar12;
        fVar22 = 1.0 / SQRT(fVar11);
        fVar16 = fVar16 * fVar22;
        fVar12 = fVar12 * fVar22;
        if (fVar11 <= 1.1754944e-38) {
          fVar12 = 0.0;
          fVar16 = 0.0;
        }
        fVar22 = -fVar12;
        fVar11 = -fVar16;
        goto LAB_07982438;
      }
      self->_customMoveRetreating = false;
    }
    if (fVar11 <= self->_cachedMaxDistSq) {
      pVVar7 = self->_controlledPlayer;
      UVar24.y = fVar12;
      UVar24.x = fVar16;
      UVar25 = VectorUtils__ToVector2(UVar24,NULL);
      fVar22 = UVar25.y;
      fVar11 = UVar25.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar12 = SQRT(fVar11 * fVar11 + fVar22 * fVar22);
      if (fVar12 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar22 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar11 = fVar11 / fVar12;
        fVar22 = fVar22 / fVar12;
      }
      if (pVVar7 == NULL) {
LAB_07982460:
        throw_null();
      }
      UVar25.y = fVar22;
      UVar25.x = fVar11;
      CharacterController__ForceLastMovementDirection(pVVar7,UVar25,true,NULL);
      *(undefined1 *)standStill = 1;
    }
    else {
      if (cRam00000000086360fd == '\0') {
        cRam00000000086360fd = '\x01';
        a4 = extraout_x1_03;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        bVar1 = cRam00000000086360fd == '\0';
        a4 = extraout_x1_04;
      }
      else {
        bVar1 = false;
      }
      fVar15 = fVar16 * fVar16 + fVar12 * fVar12;
      fVar11 = 1.0 / SQRT(fVar15);
      fVar22 = fVar12 * fVar11;
      fVar11 = fVar16 * fVar11;
      if (fVar15 <= 1.1754944e-38) {
        fVar22 = 0.0;
        fVar11 = 0.0;
      }
      fVar15 = self->CinematicPatrolOffset;
      if (bVar1) {
        cRam00000000086360fd = '\x01';
        a4 = extraout_x1_05;
      }
      fVar11 = fVar16 - fVar11 * fVar15;
      fVar22 = fVar12 - fVar22 * fVar15;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        a4 = extraout_x1_06;
      }
      fVar21 = fVar11 * fVar11 + fVar22 * fVar22;
      fVar18 = 1.0 / SQRT(fVar21);
      fVar15 = fVar11 * fVar18;
      fVar18 = fVar22 * fVar18;
      if (fVar21 <= 1.1754944e-38) {
        fVar15 = 0.0;
        fVar18 = 0.0;
      }
      dir_00.y = fVar18;
      dir_00.x = fVar15;
      bVar1 = CharacterADControl__WouldMoveDirBeGoingOutOfBounds
                        (self,UVar24,dir_00,self->_cachedVariedEdgeDistanceThreshold,a4);
      if (!bVar1) goto LAB_07982438;
      *(undefined1 *)standStill = 1;
      pVVar7 = self->_controlledPlayer;
      v.y = fVar12;
      v.x = fVar16;
      UVar25 = VectorUtils__ToVector2(v,NULL);
      fVar22 = UVar25.y;
      fVar11 = UVar25.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar12 = SQRT(fVar11 * fVar11 + fVar22 * fVar22);
      if (fVar12 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar22 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar11 = fVar11 / fVar12;
        fVar22 = fVar22 / fVar12;
      }
      if (pVVar7 == NULL)
      goto LAB_07982460;
      dir.y = fVar22;
      dir.x = fVar11;
      CharacterController__ForceLastMovementDirection(pVVar7,dir,true,NULL);
    }
  }
  else {
LAB_07981ed8:
    *ppVVar8 = NULL;
LAB_07981ee8:
    pVVar9 = CharacterADControl__GetClosestEnemyOnScreen(self,self->_currentEnemyTarget,a2_00);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar9,NULL,NULL);
    if (bVar1) {
      self->_currentEnemyTarget = pVVar9;
      self->_customMoveRetreating = false;
    }
    pVVar9 = *ppVVar8;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,NULL);
    if (!bVar1) {
      if (*ppVVar8 == NULL) goto LAB_07982460;
      if ((*ppVVar8)->body != NULL) {
        CharacterADControl___CustomMovementCalc_AggressiveAtXDistance_g__CacheNewTargetDistances_82_1
                  (self,a1);
        fVar12 = PauseSystem__get_Time(NULL);
        self->_timeLastTargetAcquired = fVar12;
        a4 = extraout_x1;
        goto LAB_07981f80;
      }
    }
  }
LAB_0798242c:
  fVar22 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
  fVar11 = **(float **)(_float2_TypeInfo + 0xb8);
LAB_07982438:
  UVar26.y = fVar22;
  UVar26.x = fVar11;
  return UVar26;
}
//@@ 07982f2c VampireSurvivors.Objects.Algorithm.CharacterADControl$$IsTooCloseToEdgeOfPlayableArea
bool CharacterADControl__IsTooCloseToEdgeOfPlayableArea
               (Algorithm_CharacterADControl *self,
               Unity_Mathematics_float2 pos,float percentage,void *a3)
{
  PhaserScene_Renderer *a1;
  GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserScene_Renderer *pPVar2;
  float fVar5;
  float fVar6;
  undefined4 in_s3;
  float fVar7;
  ArcadeRect self_01;
  ArcadeRect self_02;
  float fVar3;
  float fVar4;
  fVar5 = pos.y;
  fVar4 = fVar5;
  fVar6 = percentage;
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != NULL) &&
      (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
     (pPVar2 = pPVar1->_renderer, pPVar2 != NULL)) {
    self_01.x = *(float *)(pPVar2 + 0x4c);
    fVar7 = *(float *)(pPVar2 + 0x50);
    a1 = pPVar2 + 0x44;
    self_01.y = fVar4;
    self_01.height = (float)in_s3;
    self_01.width = fVar6;
    fVar3 = ArcadeRect__get_right(self_01,a1);
    if ((pos.x <= fVar3 - self_01.x * percentage) &&
       (self_02.x = self_01.x * percentage + *(float *)a1, self_02.x <= pos.x)) {
      self_02.y = fVar4;
      self_02.height = (float)in_s3;
      self_02.width = fVar6;
      fVar4 = ArcadeRect__get_bottom(self_02,a1);
      if (fVar5 <= fVar4 - fVar7 * percentage) {
        return fVar5 < fVar7 * percentage + *(float *)(pPVar2 + 0x48);
      }
    }
    return true;
  }
  throw_null();
}
//@@ 0798303c VampireSurvivors.Objects.Algorithm.CharacterADControl$$GetClosestEnemyOnScreen
EnemyController *
CharacterADControl__GetClosestEnemyOnScreen
          (Algorithm_CharacterADControl *self,
          EnemyController *excludedLastEnemy,void *a2)
{
  bool bVar1;
  Stage *self_00;
  void *self_01;
  EnemyController *x;
  float fVar2;
  GameManager *pVVar3;
  BaseBody *pBVar4;
  int index;
  EnemyController *pVVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  float fVar8;
  Unity_Mathematics_float2 UVar9;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (self_00 = pVVar3->_stage, self_00 != NULL)) &&
     (self_01 = Stage__GetAllEnemiesInScreenBounds(self_00,0.125,true,NULL),
     self_01 != NULL)) {
    index = *(int *)((long)self_01 + 0x18);
    if ((index == 0) || (index + -1 < 0)) {
      pVVar5 = NULL;
    }
    else {
      fVar2 = 3.4028235e+38;
      pVVar5 = NULL;
      do {
        index = index + -1;
        x = List_object___get_Item(self_01,index,_MI_List_EnemyController__get_Item__);
        if (x == NULL) goto LAB_079831b8;
        if (x->body != NULL) {
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)x,
                                      (UnityEngine_Object *)excludedLastEnemy,NULL);
          if (!bVar1) {
            if (((x->body == NULL) ||
                (self->_controlledPlayer ==
                 NULL)) ||
               (pBVar4 = self->_controlledPlayer->body, pBVar4 == NULL))
            goto LAB_079831b8;
            UVar7 = x->body->_center;
            UVar9 = pBVar4->_center;
            fVar6 = UVar9.x - UVar7.x;
            fVar8 = UVar9.y - UVar7.y;
            fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
            if (fVar6 < fVar2) {
              pVVar5 = x;
              fVar2 = fVar6;
            }
          }
        }
      } while (0 < index);
    }
    return pVVar5;
  }
LAB_079831b8:
  throw_null();
}
//@@ 07a8205c VampireSurvivors.Objects.Characters.CharacterController$$SyncPlayerStatsWithFollowedCharacter
void CharacterController__SyncPlayerStatsWithFollowedCharacter
               (CharacterController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  CharacterController *pVVar2;
  if ((bRam000000000865155f & 1) == 0) {
    bRam000000000865155f = 1;
    a1 = extraout_x1;
  }
  if (self->_deficiencyControl != NULL) {
    pVVar2 = self->_deficiencyControl->_followedCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
    if (!bVar1) {
      if ((self->_deficiencyControl != NULL)
         && (pVVar2 = self->_deficiencyControl->_followedCharacter,
            pVVar2 != NULL)) {
        self->_playerStats = pVVar2->_playerStats;
        self->PlayerStatsSharedWithFollowedCharacter = true;
        return;
      }
      throw_null();
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogError(_STR__Tried_to_forcibly_match_PlayerStats__bu,NULL);
  return;
}
//@@ 07a822e4 VampireSurvivors.Objects.Characters.CharacterController$$RecoverHp
void CharacterController__RecoverHp
               (CharacterController *self,float value,
               bool showRecovery,bool mulByRegen,bool fromRevive,void *a5)
{
  bool bVar1;
  List_int *self_00;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  ArcanaManager *pVVar4;
  GameManager *pVVar5;
  void *pvVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float value_00;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  if (self->_isDead != false) {
    return;
  }
  fVar8 = 1.0;
  if (mulByRegen) {
    fVar8 = (float)(*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
    fVar8 = fVar8 + 1.0;
  }
  if (((self->_gameManager == NULL) ||
      (pVVar4 = self->_gameManager->_arcanaManager,
      pVVar4 == NULL)) ||
     (self_00 = pVVar4->ActiveArcanas, self_00 == NULL)) goto LAB_07a825d0;
  fVar8 = fVar8 * value;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,6,_MI_List_ArcanaType__Contains__
                    );
  pVVar5 = self->_gameManager;
  if (bVar1) {
    if (pVVar5 == NULL) goto LAB_07a825d0;
LAB_07a823d8:
    fVar8 = fVar8 + fVar8;
  }
  else {
    if ((pVVar5 == NULL) ||
       (pVVar4 = pVVar5->_arcanaManager, pVVar4 == NULL))
    goto LAB_07a825d0;
    if ((pVVar4->_hasTreeOfLife != false) || (pVVar4->_hasRealmOfGhyran != false))
    goto LAB_07a823d8;
  }
  if (pVVar5->_arcanaManager != NULL) {
    ArcanaManager__OnPlayerHPRecovery(pVVar5->_arcanaManager,self,fVar8,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (pVVar2 = pVVar5->_playerOptions, pVVar2 != NULL))
       && (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
          pVVar3 != NULL)) {
      pVVar3->RawRunHeal = fVar8 + pVVar3->RawRunHeal;
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      fVar10 = self->_currentHp;
      value_00 = fVar8;
      if (fVar10 <= fVar9) {
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        fVar10 = self->_currentHp;
        value_00 = fVar9 - fVar10;
        if (fVar8 <= fVar9 - fVar10) {
          value_00 = fVar8;
        }
      }
      pvVar6 = self->_onHpRecoveryCallback;
      if (pvVar6 != NULL) {
        (**(code **)((long)pvVar6 + 0x18))
                  (value_00,fVar8,*(undefined8 *)((long)pvVar6 + 0x40),
                   *(undefined8 *)((long)pvVar6 + 0x28));
        fVar10 = self->_currentHp;
      }
      pcVar7 = self->klass->vt_MaxHp;
      pvVar6 = self->klass->mi_MaxHp;
      self->_currentHp = value_00 + fVar10;
      fVar9 = (float)(*pcVar7)(self,pvVar6);
      fVar11 = self->_currentHp;
      if (fVar9 < value_00 + fVar10) {
        pVVar2 = self->_playerOptions;
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        if (pVVar2 == NULL) goto LAB_07a825d0;
        PlayerOptions__AddOverheal(pVVar2,fVar11 - fVar9,NULL);
        fVar11 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        self->_currentHp = fVar11;
      }
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      if (fVar11 == fVar9) {
        (*self->klass->vt__hpFullyRecovered)
                  (value_00,self,fromRevive,self->klass->mi__hpFullyRecovered);
      }
      if (value_00 < 9000.0) {
        if (self->_playerOptions == NULL)
        goto LAB_07a825d0;
        PlayerOptions__AddHeal(self->_playerOptions,value_00,NULL);
      }
      if (showRecovery) {
        if (self->_cachedTransform == NULL) goto LAB_07a825d0;
        pVVar5 = self->_gameManager;
        UVar12 = Transform__get_position(self->_cachedTransform,NULL);
        if (pVVar5 == NULL) goto LAB_07a825d0;
        GameManager__ShowRecoveryAt(pVVar5,UVar12._0_8_,fVar8,NULL);
      }
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (pVVar4 = pVVar5->_arcanaManager, pVVar4 != NULL
         )) {
        ArcanaManager__OnPlayerHPRecovery(pVVar4,self,fVar8,value_00,NULL);
        return;
      }
    }
  }
LAB_07a825d0:
  throw_null();
}
//@@ 07a82b60 VampireSurvivors.Objects.Characters.CharacterController$$OnLevelUpFollowers
void CharacterController__OnLevelUpFollowers
               (CharacterController *self,void *a1)
{
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar1;
  int length;
  long *plVar2;
  bool bVar3;
  GameManager *pVVar4;
  void *collection;
  CharacterController *y;
  void *extraout_x1;
  long lVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  if ((bRam0000000008651566 & 1) == 0) {
    bRam0000000008651566 = 1;
    a1 = extraout_x1;
  }
  pLVar6 = self->_currentFollowerCache;
  ppLVar1 = &self->_currentFollowerCache;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = NULL;
  if (pLVar6 == NULL) {
    pLVar6 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
             object_new(_List_CharacterController__TypeInfo,a1);
    List_object____ctor(pLVar6,_MI_List_CharacterController___ctor__);
    *ppLVar1 = pLVar6;
    pLVar6 = *ppLVar1;
    if (pLVar6 == NULL)
    goto LAB_07a82df0;
  }
  length = pLVar6->_size;
  pLVar6->_size = 0;
  pLVar6->_version = pLVar6->_version + 1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
    pLVar6 = *ppLVar1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (collection = GameManager__GetFollowers(pVVar4,self,NULL),
     pLVar6 != NULL)) {
    List_object___AddRange(pLVar6,collection,_MI_List_CharacterController__AddRange__);
    if (*ppLVar1 != NULL) {
      List_object___GetEnumerator(*ppLVar1,_MI_List_CharacterController__GetEnumerator__);
      plStack_50 = plStack_68;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
          plVar2 = plStack_50;
          if (!bVar3) {
            Enumerator_object___Dispose
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (plStack_50 == NULL) {
            throw_null();
          }
        } while (*(char *)((long)plStack_50 + 0x341) != '\0');
        lVar5 = plStack_50[0x80];
        if (-1 < (int)plStack_50[0xc]) break;
        if (lVar5 == 0) {
LAB_07a82de8:
          throw_null();
        }
        if (*(int *)(lVar5 + 0x70) != 4) {
LAB_07a82d4c:
          if (*(int *)(lVar5 + 0x28) != 3) {
            pVVar4 = GM_TypeInfo->statics->Core;
            if (pVVar4 == NULL) {
              throw_null();
            }
            y = GameManager__get_Player(pVVar4,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Equality((UnityEngine_Object *)self,(UnityEngine_Object *)y,
                                        NULL);
            if (bVar3) {
              if ((Algorithm_CharacterADControl *)plVar2[0x80] ==
                  NULL) {
                throw_null();
              }
              CharacterADControl__HandleWeaponLevelling
                        ((Algorithm_CharacterADControl *)plVar2[0x80],
                         NULL);
            }
            (**(code **)(*plVar2 + 0x578))(plVar2,*(undefined8 *)(*plVar2 + 0x580));
          }
        }
      }
      if (lVar5 == 0) goto LAB_07a82de8;
      goto LAB_07a82d4c;
    }
  }
LAB_07a82df0:
  throw_null();
}
//@@ 07a8318c VampireSurvivors.Objects.Characters.CharacterController$$Revive
void CharacterController__Revive
               (CharacterController *self,float percentage,
               bool instantRevival,void *a3)
{
  UnityEngine_Object_c *pUVar1;
  long lVar2;
  bool bVar3;
  DG_Tweening_Tween *t;
  UnityEngine_Transform *pUVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar6;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *pCVar7;
  PlayerOptionsData *pVVar8;
  GameSessionData *pVVar9;
  CharacterController **ppVVar10;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a2;
  GameManager *pVVar11;
  CoopConfig *pVVar12;
  SpriteTrail *x;
  UnityEngine_SpriteRenderer *pUVar13;
  UnityEngine_Object *x_00;
  float fVar14;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (self->_levelUpVfxTimer != NULL) {
    Timer__Cancel(self->_levelUpVfxTimer,NULL);
  }
  self->_receivingDamage = false;
  self->_canPlayLevelVfx = true;
  self->_isDead = false;
  if (self->body != NULL) {
    self->body->_enable = true;
    t = self->_boltFadeCharacterTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    if (self->_CharacterRenderer != NULL) {
      pUVar4 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      DOTween__Kill(pUVar4,false,NULL);
      if (self->_DeathNoHurtRenderer != NULL) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_DeathNoHurtRenderer,NULL);
        DOTween__Kill(pUVar4,false,NULL);
        if (self->_CharacterRenderer != NULL) {
          pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
          if (cRam000000000862eddc == '\0') {
            cRam000000000862eddc = '\x01';
          }
          if (pUVar4 != NULL) {
            Transform__set_localScale
                      (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                       NULL);
            CharacterController__InitDeathNoHurtRenderer(self,a1);
            pUVar1 = Object_TypeInfo;
            self->_hasForcedSortingOrder = false;
            x = self->_spriteTrail;
            self->_forcedSortingOrder = 0;
            if (*(int *)&pUVar1->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar3) {
              if (self->_spriteTrail == NULL)
              goto LAB_07a8388c;
              Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,NULL);
            }
            fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
            a2 = NULL;
            (*self->klass->vt_RecoverHp)(fVar14 * percentage,self,0,0,1,self->klass->mi_RecoverHp);
            CharacterController__set_IsInvul(self,true,a2);
            self->_hasLastBreath = true;
            self->_invincibilityTimer = self->_invincibilityTimer + 2.0;
            if (self->_reviveResetsCriticalHPSkill != false) {
              self->_isCriticalHPEnabled = true;
            }
            if (self->_regenTimer != NULL) {
              Timer__Cancel(self->_regenTimer,NULL);
            }
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)_MI_Regenerate__,NULL);
            pVVar5 = TimerHelper__RegisterMillis
                               (1000.0,self_00,NULL,true,false,
                                NULL,0,NULL);
            self->_regenTimer = pVVar5;
            if (self->_weaponsManager != NULL) {
              CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,true,NULL);
              if (self->_gameManager != NULL) {
                if ((self->_gameManager->_isMultiplayer != false) || (self->_PlayerIndex < 0)) {
                  if (self->_multiplayerDecompositionTimer !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerDecompositionTimer,NULL);
                  }
                  if (self->_multiplayerReviveShake1 !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerReviveShake1,NULL);
                  }
                  if (self->_multiplayerReviveShake2 !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerReviveShake2,NULL);
                  }
                  if (self->_deathConsequenceTimer !=
                      NULL) {
                    Timer__Cancel(self->_deathConsequenceTimer,NULL);
                  }
                  if (self->_multiplayerRevivalUI ==
                      NULL) goto LAB_07a8388c;
                  MultiplayerRevivalUI__ToggleVisible(self->_multiplayerRevivalUI,false,NULL)
                  ;
                  if (self->_multiplayerRevivalUI ==
                      NULL) goto LAB_07a8388c;
                  MultiplayerRevivalUI__SetGhost(self->_multiplayerRevivalUI,false,NULL);
                  pVVar11 = GM_TypeInfo->statics->Core;
                  if ((pVVar11 == NULL) ||
                     (pVVar12 = pVVar11->CoopConfig,
                     pVVar12 == NULL)) goto LAB_07a8388c;
                  if (pVVar12[0x7d] != (CoopConfig)0x0) {
                    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                    }
                    pCVar6 = ProCamera2D__get_Instance(NULL);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pCVar6 == NULL)
                    goto LAB_07a8388c;
                    pCVar7 = ProCamera2D__GetCameraTarget(pCVar6,pUVar4,NULL);
                    if (pCVar7 == NULL) {
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                      }
                      pCVar6 = ProCamera2D__get_Instance(NULL);
                      pUVar4 = CharacterController__get_CameraTarget(self,a1_00);
                      pVVar11 = GM_TypeInfo->statics->Core;
                      if (((pVVar11 == NULL) ||
                          (pVVar12 = pVVar11->CoopConfig,
                          pVVar12 == NULL)) ||
                         (pCVar6 == NULL))
                      goto LAB_07a8388c;
                      ProCamera2D__AddCameraTarget
                                (pCVar6,pUVar4,1.0,1.0,*(float *)(pVVar12 + 0x80),
                                 (UnityEngine_Vector2)0x0,NULL);
                    }
                  }
                  if (self->_gameManager == NULL)
                  goto LAB_07a8388c;
                  if (self->_gameManager->_isMultiplayer != false) {
                    if ((self->_playerOptions == NULL) ||
                       (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar8 == NULL)) goto LAB_07a8388c;
                    if (pVVar8->ShowPlayerIndicators != false) {
                      CharacterController__ShowMultiplayerIndicator(self,a1_01);
                    }
                  }
                  if ((self->_gameManager == NULL) ||
                     (pVVar9 = self->_gameManager->_gameSessionData,
                     pVVar9 == NULL))
                  goto LAB_07a8388c;
                  ppVVar10 = &pVVar9->ActiveCharacter;
                  if (*ppVVar10 == NULL)
                  goto LAB_07a8388c;
                  if (((*ppVVar10)->_isDead != false) && (-1 < self->_PlayerIndex)) {
                    *ppVVar10 = self;
                  }
                }
                if (self->_hasDeathAnimation == false) {
                  return;
                }
                if (self->_CharacterRenderer != NULL) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_CharacterRenderer,true,NULL);
                  if (self->_spriteAnimation != NULL) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->_spriteAnimation,_STR__walk_,NULL);
                    self->_currentAnimation = 10;
                    if (self->_characterBars !=
                        NULL) {
                      CharacterBarsManager__ToggleVisible(self->_characterBars,true,NULL);
                      pUVar13 = self->_screenFillRenderer;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar3 = Object__op_Inequality
                                        ((UnityEngine_Object *)pUVar13,NULL,
                                         NULL);
                      if (bVar3) {
                        pUVar13 = self->_screenFillRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        RenderingExtensions__SetAlpha(pUVar13,0.0,NULL);
                        if (self->_screenFillRenderer == NULL)
                        goto LAB_07a8388c;
                        Renderer__set_enabled
                                  ((UnityEngine_Renderer *)self->_screenFillRenderer,false,
                                   NULL);
                      }
                      if (self->_isBolt != false) {
                        pUVar13 = self->_CharacterRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        RenderingExtensions__SetAlpha(pUVar13,1.0,NULL);
                      }
                      if ((self->_previousCamTargets == NULL)
                         || (self->_previousCamTargets->_size < 1)) {
LAB_07a8386c:
                        self->_hasPlayedDeathSequence = false;
                        return;
                      }
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                      }
                      pCVar6 = ProCamera2D__get_Instance(NULL);
                      if (pCVar6 != NULL) {
                        ProCamera2D__RemoveAllCameraTargets(pCVar6,0.0,NULL);
                        if (self->_previousCamTargets != NULL)
                        {
                          List_object___GetEnumerator
                                    (self->_previousCamTargets,
                                     _MI_List_CameraTarget__GetEnumerator__);
                          lStack_50 = lStack_68;
                          while (bVar3 = Enumerator_object___MoveNext
                                                   ((int)&uStack_60,
                                                    _MI_Enumerator_CameraTarget__MoveNext__),
                                lVar2 = lStack_50, bVar3) {
                            if (lStack_50 == 0) {
                              throw_null();
                            }
                            x_00 = *(UnityEngine_Object **)(lStack_50 + 0x10);
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            bVar3 = Object__op_Equality(x_00,NULL,NULL);
                            if (!bVar3) {
                              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                              }
                              pCVar6 = ProCamera2D__get_Instance(NULL);
                              if (pCVar6 == NULL) {
                                throw_null();
                              }
                              ProCamera2D__AddCameraTarget
                                        (pCVar6,*(UnityEngine_Transform **)(lVar2 + 0x10),1.0,1.0,
                                         0.0,(UnityEngine_Vector2)0x0,NULL);
                            }
                          }
                          Enumerator_object___Dispose
                                    ((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
                          goto LAB_07a8386c;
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
LAB_07a8388c:
  throw_null();
}
//@@ 07a84524 VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerAdded
void CharacterController__OnFollowerAdded
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *self_00;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 != NULL) &&
     (pVVar3->modifierStats != NULL)) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 == NULL) goto LAB_07a84628;
    iVar2 = GameManager__GetFollowerCount
                      (self_00,false,true,false,pVVar3->keywords,pVVar3->factionKeywords,NULL
                      );
    pVVar3 = self->_onEveryFollowerAdded;
    if (((pVVar3 == NULL) ||
        (follower == NULL)) ||
       (self->_keywordManager == NULL)) goto LAB_07a84628;
    a3 = (void *)(ulong)(uint)follower->_characterType;
    bVar1 = KeywordManager__DoesCharacterMatchKeywords
                      (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                       follower->_characterType,NULL);
    pVVar3 = self->_onEveryFollowerAdded;
    if (pVVar3 == NULL) goto LAB_07a84628;
    if (iVar2 <= pVVar3->maxFollowers && ((bVar1 ^ 0xffU) & 1) == 0) {
      CharacterController__PlayerStatsUpgrade(self,pVVar3->modifierStats,false,a3);
    }
  }
  if (self->_weaponsManager != NULL) {
    bVar1 = CharacterWeaponsManager__get_ShouldSkipWeaponUpdates(self->_weaponsManager,NULL);
    if (!bVar1) {
      return;
    }
    if ((follower != NULL) &&
       (follower->_weaponsManager != NULL)) {
      CharacterWeaponsManager__SetWeaponsActive(follower->_weaponsManager,false,NULL);
      return;
    }
  }
LAB_07a84628:
  throw_null();
}
//@@ 07a8462c VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerEnabled
void CharacterController__OnFollowerEnabled
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *self_00;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 != NULL) &&
     (pVVar3->modifierStats != NULL)) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      iVar2 = GameManager__GetFollowerCount
                        (self_00,false,true,false,pVVar3->keywords,pVVar3->factionKeywords,
                         NULL);
      pVVar3 = self->_onEveryFollowerAdded;
      if (((pVVar3 != NULL) &&
          (follower != NULL)) &&
         (self->_keywordManager != NULL)) {
        a3 = (void *)(ulong)(uint)follower->_characterType;
        bVar1 = KeywordManager__DoesCharacterMatchKeywords
                          (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                           follower->_characterType,NULL);
        pVVar3 = self->_onEveryFollowerAdded;
        if (pVVar3 != NULL) {
          if (pVVar3->maxFollowers < iVar2 || ((bVar1 ^ 0xffU) & 1) != 0) {
            return;
          }
          CharacterController__PlayerStatsUpgrade(self,pVVar3->modifierStats,false,a3);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a84708 VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerDisabled
void CharacterController__OnFollowerDisabled
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  ModifierStats *pVVar2;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 == NULL) ||
     (pVVar3->modifierStats == NULL)) {
    return;
  }
  if ((follower != NULL) &&
     (self->_keywordManager != NULL)) {
    a3 = (void *)(ulong)(uint)follower->_characterType;
    bVar1 = KeywordManager__DoesCharacterMatchKeywords
                      (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                       follower->_characterType,NULL);
    if (!bVar1) {
      return;
    }
    if ((self->_onEveryFollowerAdded != NULL
        ) && (pVVar2 = self->_onEveryFollowerAdded->modifierStats,
             pVVar2 != NULL)) {
      pVVar2 = ModifierStats__GetInverted(pVVar2,NULL);
      CharacterController__PlayerStatsUpgrade(self,pVVar2,false,a3);
      return;
    }
  }
  throw_null();
}
//@@ 07a85334 VampireSurvivors.Objects.Characters.CharacterController$$DisableIfFollower
void CharacterController__DisableIfFollower
               (CharacterController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  CharacterController *pVVar1;
  if (-1 < self->_PlayerIndex) {
    return;
  }
  if (self->_weaponsManager != NULL) {
    CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,false,NULL);
    if (self->body != NULL) {
      self->body->_velocity = **(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
      if (self->body != NULL) {
        self_00 = self->_CharacterRenderer;
        self->body->_enable = false;
        if (self_00 != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
          if (self->_spriteTrail != NULL) {
            Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,NULL);
            if ((self->_deficiencyControl !=
                 NULL) &&
               (pVVar1 = self->_deficiencyControl->_followedCharacter,
               pVVar1 != NULL)) {
              (*pVVar1->klass->vt_OnFollowerDisabled)
                        (pVVar1,self,pVVar1->klass->mi_OnFollowerDisabled);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a8540c VampireSurvivors.Objects.Characters.CharacterController$$EnableIfFollower
void CharacterController__EnableIfFollower
               (CharacterController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  CharacterController *pVVar1;
  if (-1 < self->_PlayerIndex) {
    return;
  }
  if (self->_weaponsManager != NULL) {
    CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,true,NULL);
    if (self->body != NULL) {
      self_00 = self->_CharacterRenderer;
      self->body->_enable = true;
      if (self_00 != NULL) {
        Renderer__set_enabled((UnityEngine_Renderer *)self_00,true,NULL);
        if (self->_spriteTrail != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,NULL);
          if ((self->_deficiencyControl !=
               NULL) &&
             (pVVar1 = self->_deficiencyControl->_followedCharacter,
             pVVar1 != NULL)) {
            (*pVVar1->klass->vt_OnFollowerEnabled)(pVVar1,self,pVVar1->klass->mi_OnFollowerEnabled);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a859e0 VampireSurvivors.Objects.Characters.CharacterController$$GetDamagedByOwnWeapon
bool CharacterController__GetDamagedByOwnWeapon
               (CharacterController *self,float damageAmount,
               void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ArcanaManager *pVVar4;
  void *pvVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  PlayerModifierStats *pVVar6;
  System_Action *pSVar7;
  code *pcVar8;
  GameManager *pVVar9;
  Stage *pVVar10;
  Objects_StageModifiers *pVVar11;
  Zenject_SignalBus *pZVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CharacterController *pVStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVStack_50 = NULL;
  uStack_48 = 0;
  if ((((self->_receivingDamage == false) && (self->_isInvul == false)) && (self->_isDead == false))
     && (0.0 < self->_currentHp)) {
    if (self->Barrier_Number <= 0.0) {
      pVVar6 = self->_playerStats;
      if (pVVar6 == NULL) goto LAB_07a85d64;
      if (pVVar6->Shields <= 0.0) {
        pVVar9 = GM_TypeInfo->statics->Core;
        if (((pVVar9 != NULL) &&
            (pVVar10 = pVVar9->_stage, pVVar10 != NULL)) &&
           (pVVar11 = pVVar10->StageMods,
           pVVar11 != NULL)) {
          uStack_48 = *(undefined8 *)(pVVar11 + 0x60);
          fVar14 = pVVar6->Shroud;
          fVar13 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          fVar14 = fVar14 - fVar13;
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
          if (self->_playerStats != NULL) {
            fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
            pvVar5 = extraout_x1;
            if (0.0 < fVar13) {
              if (self->_playerStats == NULL)
              goto LAB_07a85d64;
              fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
              fVar14 = fVar14 - fVar13;
              pvVar5 = extraout_x1_00;
              if (fVar14 < 1.0) {
                fVar14 = 1.0;
              }
            }
            fVar13 = self->_currentHp - fVar14;
            self->_currentHp = fVar13;
            if (fVar13 <= 0.0) {
              if ((self->_isLastBreathEnabled != false) && (self->_hasLastBreath != false)) {
                pSVar7 = self->_onLastBreath;
                self->_currentHp = 0.0;
                if (pSVar7 == NULL) {
                  return true;
                }
                (*(pSVar7->invoke_impl).m_value)
                          ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                self->_hasLastBreath = false;
                return true;
              }
              self->_currentHp = 0.0;
              CharacterController__Die(self,pvVar5);
              return true;
            }
            (*self->klass->vt_OnGetDamaged)
                      (0x42f00000,self,_STR___ff0000_,1,1,self->klass->mi_OnGetDamaged);
            pZVar12 = self->_signalBus;
            pVStack_50 = self;
            if (pZVar12 != NULL) {
              SignalBus__Fire_GameplaySignals_CharacterReceivedDamageSignal_
                        (pZVar12,(int)fVar14,pVStack_50);
              pVVar9 = GM_TypeInfo->statics->Core;
              if ((pVVar9 != NULL) &&
                 (pVVar4 = pVVar9->_arcanaManager,
                 pVVar4 != NULL)) {
                ArcanaManager__OnPlayerHPDamage(pVVar4,self,fVar14,NULL);
                if ((self->_hasAnyCriticalHPSkill != false) &&
                   ((self->_isCriticalHPEnabled != false &&
                    (fVar15 = self->_currentHp,
                    fVar13 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp),
                    fVar15 / fVar13 <= self->_criticalHPTreshold)))) {
                  pSVar7 = self->_onCriticalHP;
                  if (pSVar7 != NULL) {
                    (*(pSVar7->invoke_impl).m_value)
                              ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                    self->_isCriticalHPEnabled = false;
                  }
                  pVVar9 = GM_TypeInfo->statics->Core;
                  if ((pVVar9 == NULL) ||
                     (pVVar4 = pVVar9->_arcanaManager,
                     pVVar4 == NULL)) goto LAB_07a85d64;
                  ArcanaManager__OnPlayerCriticalHPTreshold(pVVar4,self,fVar14,NULL);
                }
                return true;
              }
            }
          }
        }
        goto LAB_07a85d64;
      }
      pVVar6->Shields = pVVar6->Shields + -1.0;
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
    }
    else {
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
      self->Barrier_Number = self->Barrier_Number + -1.0;
    }
    (*pcVar8)(self,pvVar5);
    (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
    pZVar12 = self->_signalBus;
    uStack_40 = 0;
    pVStack_38 = self;
    uStack_40 = CONCAT44(uStack_40._4_4_,damageAmount);
    if (pZVar12 == NULL) {
LAB_07a85d64:
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_CharacterLostShieldSignal_(pZVar12,(int)damageAmount,pVStack_38)
    ;
  }
  return false;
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
  Objects_StageModifiers *pVVar12;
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
         (pVVar12 = pVVar11->StageMods,
         pVVar12 != NULL)) {
        uStack_68 = *(ulong *)(pVVar12 + 0x60);
        if (0.0 < (float)(uStack_68 >> 0x20) && (uStack_68 & 0xff) != 0) {
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 == NULL) ||
              (pVVar11 = pVVar10->_stage, pVVar11 == NULL)) ||
             (pVVar12 = pVVar11->StageMods,
             pVVar12 == NULL)) goto LAB_07a85f58;
          uStack_68 = *(ulong *)(pVVar12 + 0x60);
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
            (pVVar12 = pVVar11->StageMods,
            pVVar12 != NULL)))) {
          uStack_68 = *(ulong *)(pVVar12 + 0x60);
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
//@@ 07a8a2d8 VampireSurvivors.Objects.Characters.CharacterController$$OnDeath
void CharacterController__OnDeath
               (CharacterController *self,void *a1)
{
  long lVar1;
  UnityEngine_Color tintColor;
  SoundManager_c *pVVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  UnityEngine_Sprite *value;
  System_Action *self_00;
  Stages_BackgroundManager *pVVar9;
  void *a1_00;
  GameManager *pVVar10;
  CoopConfig *pVVar11;
  Stage *pVVar12;
  bool bVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Renderer *self_01;
  UnityEngine_MaterialPropertyBlock *pUVar15;
  UnityEngine_Color tintColor_00;
  undefined8 uStack_60;
  UnityEngine_Color UStack_58;
  ulong uStack_48;
  UStack_58.b = 0.0;
  UStack_58.a = 0.0;
  uStack_48 = 0;
  UStack_58.r = 0.0;
  UStack_58.g = 0.0;
  if (self->_levelUpVfxTimer != NULL) {
    Timer__Cancel(self->_levelUpVfxTimer,NULL);
  }
  self->_canPlayLevelVfx = true;
  if (self->_wiggleTween != NULL) {
    MultiTargetTween__Pause(self->_wiggleTween,NULL);
  }
  pDVar6 = self->_boltFadeCharacterTween;
  if ((pDVar6 != NULL) && (pDVar6->active != false)) {
    TweenExtensions__Kill(pDVar6,false,NULL);
  }
  if (self->_regenTimer != NULL) {
    Timer__Cancel(self->_regenTimer,NULL);
  }
  if (self->_blinkTimeoutTimer != NULL) {
    Timer__Cancel(self->_blinkTimeoutTimer,NULL);
  }
  pVVar10 = GM_TypeInfo->statics->Core;
  if (((pVVar10 == NULL) ||
      (pVVar11 = pVVar10->CoopConfig, pVVar11 == NULL)) ||
     (self->_gameManager == NULL)) goto LAB_07a8a8ec;
  iVar4 = GameManager__GetAlivePlayerCount(self->_gameManager,(bool)pVVar11[0x84],true,NULL);
  pVVar10 = GM_TypeInfo->statics->Core;
  if (pVVar10 == NULL) goto LAB_07a8a8ec;
  if (self->_PlayerIndex < 0) {
    bVar13 = false;
  }
  else {
    bVar13 = iVar4 == 0 || pVVar10->HasDiedInExtremisPhaseOne != false;
  }
  if (self->_isBolt == false) {
    pUVar14 = self->_customDamageOverlayRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar14,NULL,NULL);
    lVar1 = 0x270;
    if (!bVar3) {
      lVar1 = 0x68;
    }
    self_01 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
    if (self_01 == NULL) goto LAB_07a8a8ec;
    Renderer__GetPropertyBlock(self_01,self->_propBlock,NULL);
    pUVar15 = self->_propBlock;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    tintColor_00.b = 0.0;
    tintColor_00.a = 1.0;
    tintColor_00.r = 1.0;
    tintColor_00.g = 0.0;
    RenderingExtensions__SetTintFillColor(pUVar15,tintColor_00,NULL);
    RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
    Renderer__SetPropertyBlock(self_01,self->_propBlock,NULL);
  }
  if (self->_currentCharacterData == NULL)
  goto LAB_07a8a8ec;
  if (self->_currentCharacterData->noHurt == false) {
    if ((self->_hasDeathAnimation == false) || (self->_hasPlayedDeathSequence != false)) {
      if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      pvVar8 = ShortcutExtensions__DOScaleX(pUVar7,2.0,1.0,NULL);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenExtensions__SetGameId(pDVar6,NULL);
      if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      pvVar8 = ShortcutExtensions__DOScaleY(pUVar7,0.0,1.0,NULL);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      goto LAB_07a8a724;
    }
    (*self->klass->vt_PlayDeathSequence)(self,bVar13,self->klass->mi_PlayDeathSequence);
  }
  else {
    if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self->_CharacterRenderer,NULL)
    ;
    pvVar8 = ShortcutExtensions__DOScale(pUVar7,0.0,1.0,NULL);
    TweenSettingsExtensions__SetEase_object_
              (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,true,NULL);
    if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
    pUVar14 = self->_DeathNoHurtRenderer;
    value = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL);
    if (pUVar14 == NULL) goto LAB_07a8a8ec;
    SpriteRenderer__set_sprite(pUVar14,value,NULL);
    bVar3 = ColorUtility__TryParseHtmlString(_STR___ddddff_,&UStack_58,NULL);
    if (bVar3) {
      if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
      Renderer__GetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,NULL);
      pUVar15 = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillEnabled(pUVar15,true,NULL);
      tintColor.b = UStack_58.b;
      tintColor.a = UStack_58.a;
      tintColor.r = UStack_58.r;
      tintColor.g = UStack_58.g;
      RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor,NULL);
      if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
      Renderer__SetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,NULL);
    }
    if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform
                       ((UnityEngine_Component *)self->_DeathNoHurtRenderer,NULL);
    pDVar6 = ShortcutExtensions__DOScale(pUVar7,0.0,1.5000001,NULL);
    TweenExtensions__SetGameId(pDVar6,NULL);
    pDVar6 = ShortcutExtensions__DOLocalMoveY(pUVar7,0.96,1.5000001,false,NULL);
    TweenExtensions__SetGameId(pDVar6,NULL);
    pvVar8 = ShortcutExtensions__DOLocalMoveX(pUVar7,0.24,0.25,false,NULL);
    pvVar8 = TweenSettingsExtensions__SetEase_object_
                       (pvVar8,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar6 = TweenSettingsExtensions__SetLoops_object_
                       (pvVar8,3,1,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
LAB_07a8a724:
    TweenExtensions__SetGameId(pDVar6,NULL);
  }
  if (self->_damageVfx != NULL) {
    uVar5 = ParticleSystem__get_collision(self->_damageVfx,NULL);
    uStack_48 = (ulong)uVar5;
    CollisionModule__set_enabled((int)&uStack_48,true,NULL);
    if (self->_hasDeathAnimation == false) {
      CharacterController__PlayDamageParticleFX(self,a1_00);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__OnDeath_b__661_0__,NULL);
      TimerHelper__RegisterMillis
                (250.0,self_00,NULL,false,false,NULL,0,
                 NULL);
      (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
      pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar8,NULL);
      uStack_60 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
      pVVar2 = SoundManager_TypeInfo;
      if (pvVar8 == NULL) goto LAB_07a8a8ec;
      *(undefined8 *)((long)pvVar8 + 0x14) = uStack_60;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1c2c,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
    }
    else {
      if (self->_damageVfx == NULL) goto LAB_07a8a8ec;
      ParticleSystem__Stop(self->_damageVfx,NULL);
      if (bVar13 == false) {
        (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences)
        ;
      }
    }
    if (self->_PlayerIndex < 0) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 == NULL) ||
          (pVVar12 = pVVar10->_stage, pVVar12 == NULL)) ||
         (pVVar9 = pVVar12->_fancyBg,
         pVVar9 == NULL)) goto LAB_07a8a8ec;
      (**(code **)(*(long *)pVVar9 + 0x388))(pVVar9,self,*(undefined8 *)(*(long *)pVVar9 + 0x390));
    }
    return;
  }
LAB_07a8a8ec:
  throw_null();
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
//@@ 06f44edc VampireSurvivors.Framework.GameManager$$AddPaintPotToQueue
void GameManager__AddPaintPotToQueue
               (GameManager *self,int paintPot,
               CharacterController *targetPlayer,void *a3)
{
  System_Collections_Generic_Queue_T_ *self_00;
  undefined8 uStack_40;
  void *pvStack_38;
  self_00 = self->_paintPotQueue;
  uStack_40 = 0;
  pvStack_38 = NULL;
  KeyValuePair_Int32Enum__object____ctor
            ((int)&uStack_40,paintPot,targetPlayer,
             _MI_KeyValuePair_PaintPotType__CharacterController___ctor__);
  if (self_00 != NULL) {
    Queue_KeyValuePair_Int32Enum__object____Enqueue(self_00,(int)uStack_40,pvStack_38);
    return;
  }
  throw_null();
}
//@@ 06f4a8c0 VampireSurvivors.Framework.GameManager$$GetFollowerCount
int GameManager__GetFollowerCount
              (GameManager *self,bool excludeWeaponFollowers,
              bool excludeRescueFollowers,bool excludeCinematicFollowers,void *keywords,
              void *factionKeywords,void *a6)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  GameManager *pVVar2;
  int iVar3;
  CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  CharacterController *pVStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_01 = pVVar2->_characters,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    iVar3 = 0;
    pVStack_70 = pVStack_88;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_70;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
        return iVar3;
      }
      if (pVStack_70 == NULL) break;
      bVar1 = CharacterController__get_IsFollower(pVStack_70,NULL);
      if (((bVar1) &&
          (bVar1 = CharacterController__get_IsWeaponFollower(self_00,NULL),
          !bVar1 || !excludeWeaponFollowers)) &&
         (bVar1 = CharacterController__get_IsRescueFollower(self_00,NULL),
         !bVar1 || !excludeRescueFollowers)) {
        bVar1 = CharacterController__get_IsCinematicFollower(self_00,NULL);
        if (!bVar1 || !excludeCinematicFollowers) {
          if (self->_keywordManager == NULL) {
            throw_null();
          }
          bVar1 = KeywordManager__DoesCharacterMatchKeywords
                            (self->_keywordManager,factionKeywords,keywords,self_00->_characterType,
                             NULL);
          iVar3 = iVar3 + (uint)bVar1;
        }
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 06f4c990 VampireSurvivors.Framework.GameManager$$AddFollower
CharacterController *
GameManager__AddFollower
          (GameManager *self,int characterType,
          CharacterController *followedCharacter,int aiType,
          bool manualLevelups,int everyXLevels,bool disableStartingWeapons,void *a7)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  void *pvVar6;
  Stages_BackgroundManager *pVVar7;
  CharacterController *a2;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar8;
  List_VampireSurvivors_Data_Characters_Loadout *self_03;
  UnityEngine_Object *x;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  pvVar6 = (void *)(ulong)(uint)aiType;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  self_00 = GameManager__GeneratePlayerCharacter(self,characterType,-1,pvVar6);
  if (((self_00 != NULL) &&
      (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
      followedCharacter != NULL)) &&
     (self_02 = Component__get_transform((UnityEngine_Component *)followedCharacter,NULL),
     self_02 != NULL)) {
    UVar10 = Transform__get_position(self_02,NULL);
    if (self_01 != NULL) {
      value.x = UVar10.x + 1.0;
      value.z = UVar10.z + 0.0;
      value.y = UVar10.y + 0.0;
      Transform__set_position(self_01,value,NULL);
      a2 = followedCharacter;
      CharacterController__SetMovementAI(self_00,aiType,followedCharacter,NULL);
      iVar1 = followedCharacter->_level;
      fVar9 = followedCharacter->_xp;
      pLVar5 = self->_characters;
      self_00->_pickupMode = 3;
      self_00->_level = iVar1;
      self_00->_xp = fVar9;
      lVar3 = _MI_List_CharacterController__Add__;
      if (pLVar5 != NULL) {
        pAVar8 = pLVar5->_items;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar8 != NULL) {
          uVar2 = pLVar5->_size;
          if (uVar2 < (uint)pAVar8->length) {
            pLVar5->_size = uVar2 + 1;
            pAVar8->items[(int)uVar2] = self_00;
            lVar3 = _MI_List_CharacterController__Add__;
          }
          else {
            a2 = *(CharacterController **)
                  (*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
            List_object___AddWithResize(pLVar5,self_00,a2);
            lVar3 = _MI_List_CharacterController__Add__;
          }
          _MI_List_CharacterController__Add__ = lVar3;
          if (manualLevelups) {
            pLVar5 = self->_mainCharacters;
            if (pLVar5 == NULL)
            goto LAB_06f4cd50;
            pAVar8 = pLVar5->_items;
            pLVar5->_version = pLVar5->_version + 1;
            if (pAVar8 == NULL)
            goto LAB_06f4cd50;
            uVar2 = pLVar5->_size;
            if (uVar2 < (uint)pAVar8->length) {
              pLVar5->_size = uVar2 + 1;
              pAVar8->items[(int)uVar2] = self_00;
            }
            else {
              a2 = *(CharacterController **)
                    (*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(pLVar5,self_00,a2);
            }
            if (self->_mainCharacters ==
                NULL)
            goto LAB_06f4cd50;
            GameManager__AddCoopChestRandomizationPlayer(self,self->_mainCharacters->_size + -1,a2);
            if (self_00->_deficiencyControl ==
                NULL) goto LAB_06f4cd50;
            self_00->_deficiencyControl->LevelupType = 3;
          }
          if (!disableStartingWeapons) {
            GameManager__AddStartingWeapon(self,self_00,a2);
            if (self_00->_currentCharacterData ==
                NULL) goto LAB_06f4cd50;
            self_03 = self_00->_currentCharacterData->levelUpPresets;
            if ((self_03 != NULL) &&
               (0 < self_03->_size)) {
              pvVar6 = List_object___get_Item(self_03,0,_MI_List_Loadout__get_Item__);
              if (pvVar6 == NULL) goto LAB_06f4cd50;
              if (*(long *)((long)pvVar6 + 0x10) != 0) {
                pvVar6 = List_object___get_Item(self_03,0,_MI_List_Loadout__get_Item__);
                if ((pvVar6 == NULL) ||
                   (*(System_Collections_Generic_List_T_ **)((long)pvVar6 + 0x10) ==
                    NULL)) goto LAB_06f4cd50;
                List_Int32Enum___GetEnumerator
                          (*(System_Collections_Generic_List_T_ **)((long)pvVar6 + 0x10),
                           _MI_List_WeaponType__GetEnumerator__);
                while (bVar4 = Enumerator_Int32Enum___MoveNext
                                         ((int)&uStack_58,_MI_Enumerator_WeaponType__MoveNext__),
                      bVar4) {
                  if (self->_weaponsFacade == NULL) {
                    throw_null();
                  }
                  WeaponsFacade__AddWeapon
                            (self->_weaponsFacade,(int)uStack_48,self_00,false,NULL);
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_58,_MI_Enumerator_WeaponType__Dispose__)
                ;
              }
            }
          }
          (*self_00->klass->vt_AfterFullInitialization)
                    (self_00,self_00->klass->mi_AfterFullInitialization);
          if (self->_stage != NULL) {
            x = (UnityEngine_Object *)self->_stage->_fancyBg;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar4 = Object__op_Inequality(x,NULL,NULL);
            if (bVar4) {
              if ((self->_stage == NULL) ||
                 (pVVar7 = self->_stage->_fancyBg,
                 pVVar7 == NULL))
              goto LAB_06f4cd50;
              (**(code **)(*(long *)pVVar7 + 0x378))
                        (pVVar7,self_00,*(undefined8 *)(*(long *)pVVar7 + 0x380));
            }
            (*followedCharacter->klass->vt_OnFollowerAdded)
                      (followedCharacter,self_00,followedCharacter->klass->mi_OnFollowerAdded);
            return self_00;
          }
        }
      }
    }
  }
LAB_06f4cd50:
  throw_null();
}
//@@ 06f4d808 VampireSurvivors.Framework.GameManager$$AddProxyFollower
CharacterController *
GameManager__AddProxyFollower
          (GameManager *self,int characterType,
          CharacterController *followedCharacter,
          int startingWeapon,void *a4)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  Stages_BackgroundManager *pVVar5;
  void *a3;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar6;
  UnityEngine_Object *x;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  a3 = (void *)(ulong)(uint)startingWeapon;
  self_00 = GameManager__GeneratePlayerCharacter(self,characterType,-1,a3);
  if (((self_00 != NULL) &&
      (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
      followedCharacter != NULL)) &&
     (self_02 = Component__get_transform((UnityEngine_Component *)followedCharacter,NULL),
     self_02 != NULL)) {
    UVar8 = Transform__get_position(self_02,NULL);
    if (self_01 != NULL) {
      value.x = UVar8.x + 1.0;
      value.z = UVar8.z + 0.0;
      value.y = UVar8.y + 0.0;
      Transform__set_position(self_01,value,NULL);
      CharacterController__SetMovementAI(self_00,2,followedCharacter,NULL);
      if (self_00->_deficiencyControl !=
          NULL) {
        iVar1 = followedCharacter->_level;
        fVar7 = followedCharacter->_xp;
        self_00->_deficiencyControl->LevelupType = 0;
        self_00->_pickupMode = 4;
        self_00->_level = iVar1;
        self_00->_xp = fVar7;
        self_00->TrackedByCamera = false;
        CharacterController__SetPermanentInvulnerability(self_00,true,NULL);
        self_00->CountsAsMainCharacterForRevivals = false;
        if ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar !=
            NULL) {
          CharacterBar__ToggleVisible
                    ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar,false,
                     NULL);
          if (self_00->_deficiencyControl !=
              NULL) {
            CharacterADControl__SetFollowerType(self_00->_deficiencyControl,1,NULL);
            lVar3 = _MI_List_CharacterController__Add__;
            self_03 = self->_characters;
            if (self_03 != NULL) {
              pAVar6 = self_03->_items;
              self_03->_version = self_03->_version + 1;
              if (pAVar6 != NULL) {
                uVar2 = self_03->_size;
                if (uVar2 < (uint)pAVar6->length) {
                  self_03->_size = uVar2 + 1;
                  pAVar6->items[(int)uVar2] = self_00;
                }
                else {
                  List_object___AddWithResize
                            (self_03,self_00,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                if (startingWeapon != 0) {
                  if (self->_weaponsFacade == NULL)
                  goto LAB_06f4da64;
                  WeaponsFacade__AddWeapon
                            (self->_weaponsFacade,startingWeapon,self_00,false,NULL);
                }
                (*self_00->klass->vt_AfterFullInitialization)
                          (self_00,self_00->klass->mi_AfterFullInitialization);
                if (self->_stage != NULL) {
                  x = (UnityEngine_Object *)self->_stage->_fancyBg;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar4 = Object__op_Inequality(x,NULL,NULL);
                  if (bVar4) {
                    if ((self->_stage == NULL) ||
                       (pVVar5 = self->_stage->_fancyBg,
                       pVVar5 == NULL))
                    goto LAB_06f4da64;
                    (**(code **)(*(long *)pVVar5 + 0x378))
                              (pVVar5,self_00,*(undefined8 *)(*(long *)pVVar5 + 0x380));
                  }
                  CharacterController__SyncPlayerStatsWithFollowedCharacter(self_00,NULL);
                  (*followedCharacter->klass->vt_OnFollowerAdded)
                            (followedCharacter,self_00,followedCharacter->klass->mi_OnFollowerAdded)
                  ;
                  return self_00;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06f4da64:
  throw_null();
}
//@@ 06f4da68 VampireSurvivors.Framework.GameManager$$AddWeaponFollower
CharacterController *
GameManager__AddWeaponFollower
          (GameManager *self,int characterType,
          CharacterController *followedCharacter,
          int startingWeapon,void *a4)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  Stages_BackgroundManager *pVVar5;
  void *a3;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar6;
  UnityEngine_Object *x;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar11;
  a3 = (void *)(ulong)(uint)startingWeapon;
  self_00 = GameManager__GeneratePlayerCharacter(self,characterType,-1,a3);
  UVar11 = Random__get_insideUnitCircle(NULL);
  fVar9 = UVar11.y;
  fVar8 = UVar11.x;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar7 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  if (fVar7 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar9 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar8 = fVar8 / fVar7;
    fVar9 = fVar9 / fVar7;
  }
  if (((self_00 != NULL) &&
      (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
      followedCharacter != NULL)) &&
     (self_02 = Component__get_transform((UnityEngine_Component *)followedCharacter,NULL),
     self_02 != NULL)) {
    UVar10 = Transform__get_position(self_02,NULL);
    if (self_01 != NULL) {
      value.y = fVar9 + UVar10.y;
      value.x = fVar8 + UVar10.x;
      value.z = UVar10.z + 0.0;
      Transform__set_position(self_01,value,NULL);
      CharacterController__SetMovementAI(self_00,2,followedCharacter,NULL);
      if (self_00->_deficiencyControl !=
          NULL) {
        iVar1 = followedCharacter->_level;
        fVar8 = followedCharacter->_xp;
        self_00->_deficiencyControl->LevelupType = 0;
        self_00->_pickupMode = 4;
        self_00->_level = iVar1;
        self_00->_xp = fVar8;
        self_00->TrackedByCamera = false;
        CharacterController__SetPermanentInvulnerability(self_00,true,NULL);
        self_00->CountsAsMainCharacterForRevivals = false;
        if ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar !=
            NULL) {
          CharacterBar__ToggleVisible
                    ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar,false,
                     NULL);
          if (self_00->_deficiencyControl !=
              NULL) {
            CharacterADControl__SetFollowerType(self_00->_deficiencyControl,2,NULL);
            self_03 = self->_characters;
            self_00->HideInRecapScreen = true;
            lVar3 = _MI_List_CharacterController__Add__;
            if (self_03 != NULL) {
              pAVar6 = self_03->_items;
              self_03->_version = self_03->_version + 1;
              if (pAVar6 != NULL) {
                uVar2 = self_03->_size;
                if (uVar2 < (uint)pAVar6->length) {
                  self_03->_size = uVar2 + 1;
                  pAVar6->items[(int)uVar2] = self_00;
                }
                else {
                  List_object___AddWithResize
                            (self_03,self_00,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                if (startingWeapon != 0) {
                  if (self->_weaponsFacade == NULL)
                  goto LAB_06f4dd7c;
                  WeaponsFacade__AddWeapon
                            (self->_weaponsFacade,startingWeapon,self_00,false,NULL);
                }
                (*self_00->klass->vt_AfterFullInitialization)
                          (self_00,self_00->klass->mi_AfterFullInitialization);
                if (self->_stage != NULL) {
                  x = (UnityEngine_Object *)self->_stage->_fancyBg;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar4 = Object__op_Inequality(x,NULL,NULL);
                  if (bVar4) {
                    if ((self->_stage == NULL) ||
                       (pVVar5 = self->_stage->_fancyBg,
                       pVVar5 == NULL))
                    goto LAB_06f4dd7c;
                    (**(code **)(*(long *)pVVar5 + 0x378))
                              (pVVar5,self_00,*(undefined8 *)(*(long *)pVVar5 + 0x380));
                  }
                  CharacterController__SyncPlayerStatsWithFollowedCharacter(self_00,NULL);
                  (*followedCharacter->klass->vt_OnFollowerAdded)
                            (followedCharacter,self_00,followedCharacter->klass->mi_OnFollowerAdded)
                  ;
                  return self_00;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06f4dd7c:
  throw_null();
}
//@@ 06f4dd80 VampireSurvivors.Framework.GameManager$$AddStageRescueFollower
CharacterController *
GameManager__AddStageRescueFollower
          (GameManager *self,int characterType,
          CharacterController *followedCharacter,
          UnityEngine_Vector2 spawnPos,void *a4)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  CharacterController *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Stages_BackgroundManager *pVVar4;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar5;
  UnityEngine_Object *x;
  self_00 = GameManager__GeneratePlayerCharacter(self,characterType,-1,a4);
  if (self_00 != NULL) {
    CharacterController__SetMovementAI(self_00,8,followedCharacter,NULL);
    if (self_00->_deficiencyControl != NULL)
    {
      self_00->_deficiencyControl->LevelupType = 0;
      self_00->_pickupMode = 4;
      self_00->_level = 1;
      self_00->_xp = 0.0;
      self_00->TrackedByCamera = false;
      CharacterController__SetPermanentInvulnerability(self_00,true,NULL);
      self_00->CountsAsMainCharacterForRevivals = false;
      if ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar !=
          NULL) {
        CharacterBar__ToggleVisible
                  ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar,false,NULL)
        ;
        if (self_00->_deficiencyControl !=
            NULL) {
          CharacterADControl__SetFollowerType(self_00->_deficiencyControl,3,NULL);
          self_00->AttackDamageDisabled = true;
          self_00->HideInRecapScreen = true;
          CharacterController__ForceSetPosition(self_00,spawnPos,NULL);
          lVar2 = _MI_List_CharacterController__Add__;
          self_01 = self->_characters;
          if (self_01 != NULL) {
            pAVar5 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar5 != NULL) {
              uVar1 = self_01->_size;
              if (uVar1 < (uint)pAVar5->length) {
                self_01->_size = uVar1 + 1;
                pAVar5->items[(int)uVar1] = self_00;
              }
              else {
                List_object___AddWithResize
                          (self_01,self_00,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              if (self->_weaponsFacade != NULL) {
                WeaponsFacade__AddWeapon
                          (self->_weaponsFacade,self_00->_startingWeaponType,self_00,false,
                           NULL);
                (*self_00->klass->vt_AfterFullInitialization)
                          (self_00,self_00->klass->mi_AfterFullInitialization);
                if (self->_stage != NULL) {
                  x = (UnityEngine_Object *)self->_stage->_fancyBg;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Inequality(x,NULL,NULL);
                  if (bVar3) {
                    if ((self->_stage == NULL) ||
                       (pVVar4 = self->_stage->_fancyBg,
                       pVVar4 == NULL))
                    goto LAB_06f4df88;
                    (**(code **)(*(long *)pVVar4 + 0x378))
                              (pVVar4,self_00,*(undefined8 *)(*(long *)pVVar4 + 0x380));
                  }
                  return self_00;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06f4df88:
  throw_null();
}
//@@ 06f4df8c VampireSurvivors.Framework.GameManager$$ConvertStageRescueFollower
CharacterController *
GameManager__ConvertStageRescueFollower
          (GameManager *self,
          CharacterController *rescuedFollower,
          CharacterController *followedCharacter,int newAiType,
          void *a4)
{
  int iVar1;
  Algorithm_CharacterADControl *self_00;
  CharacterController *a2;
  void *a2_00;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  float fVar4;
  a2 = followedCharacter;
  GameManager__RemoveAllWeaponsFromPlayer(self,rescuedFollower,a2);
  if (((rescuedFollower != NULL) &&
      (pVVar2 = rescuedFollower->_weaponsManager,
      pVVar2 != NULL)) &&
     (pLVar3 = pVVar2->RemovedEquipment, pLVar3 != NULL))
  {
    iVar1 = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
      pVVar2 = rescuedFollower->_weaponsManager;
      if (pVVar2 == NULL) goto LAB_06f4e0e0;
    }
    pLVar3 = pVVar2->RemovedHiddenEquipment;
    if (pLVar3 != NULL) {
      iVar1 = pLVar3->_size;
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      if (0 < iVar1) {
        Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
      }
      CharacterController__SetMovementAI(rescuedFollower,newAiType,followedCharacter,NULL);
      self_00 = rescuedFollower->_deficiencyControl;
      if (self_00 != NULL) {
        self_00->LevelupType = 2;
        rescuedFollower->_pickupMode = 4;
        if (followedCharacter != NULL) {
          fVar4 = followedCharacter->_xp;
          a2_00 = NULL;
          rescuedFollower->_level = followedCharacter->_level;
          rescuedFollower->_xp = fVar4;
          CharacterADControl__SetFollowerType(self_00,0,NULL);
          rescuedFollower->HideInRecapScreen = false;
          rescuedFollower->AttackDamageDisabled = false;
          GameManager__AddStartingWeapon(self,rescuedFollower,a2_00);
          (*rescuedFollower->klass->vt_AfterFullInitialization)
                    (rescuedFollower,rescuedFollower->klass->mi_AfterFullInitialization);
          (*followedCharacter->klass->vt_OnFollowerAdded)
                    (followedCharacter,rescuedFollower,followedCharacter->klass->mi_OnFollowerAdded)
          ;
          return rescuedFollower;
        }
      }
    }
  }
LAB_06f4e0e0:
  throw_null();
}
//@@ 06f4e318 VampireSurvivors.Framework.GameManager$$KillAllFollowers
void GameManager__KillAllFollowers
               (GameManager *self,
               CharacterController *followedCharacter,void *a2)
{
  bool bVar1;
  void *self_00;
  undefined8 uStack_38;
  undefined8 uStack_30;
  CharacterController *pVStack_28;
  if ((bRam00000000086477ac & 1) == 0) {
    init_metadata(&
                  MI_Dictionary_CharacterController__List_FollowerEnemy_CharacterController___get_Item__
                 );
    bRam00000000086477ac = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  if ((self->m_EnemyFollowerPools != NULL) &&
     (self_00 = Dictionary_object__object___get_Item
                          (self->m_EnemyFollowerPools,followedCharacter,
                           _MI_Dictionary_CharacterController__List_FollowerEnemy_CharacterController___get_Item__
                          ), self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_FollowerEnemy_CharacterController__GetEnumerator__)
    ;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,
                         _MI_Enumerator_FollowerEnemy_CharacterController__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_38,_MI_Enumerator_FollowerEnemy_CharacterController__Dispose__);
        return;
      }
      if (pVStack_28 == NULL) break;
      if (pVStack_28->_isDead == false) {
        CharacterController__Kill(pVStack_28,NULL);
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 06f56bc0 VampireSurvivors.Framework.GameManager$$GetFollowers
void * GameManager__GetFollowers
                 (GameManager *self,
                 CharacterController *followedCharacter,void *a2
                 )
{
  int length;
  uint uVar1;
  long lVar2;
  CharacterController *item;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar5;
  CharacterController *x;
  CharacterController *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  CharacterController *pVStack_60;
  pLVar4 = self->_followerCache;
  uStack_70 = 0;
  uStack_68 = 0;
  pVStack_60 = NULL;
  if (pLVar4 != NULL) {
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
    }
    if (self->_characters != NULL) {
      List_object___GetEnumerator(self->_characters,_MI_List_CharacterController__GetEnumerator__);
      pVStack_60 = pVStack_78;
      while( true ) {
        do {
          do {
            bVar3 = Enumerator_object___MoveNext
                              ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
            item = pVStack_60;
            if (!bVar3) {
              Enumerator_object___Dispose
                        ((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
              return self->_followerCache;
            }
            if (pVStack_60 == NULL) {
              throw_null();
            }
            bVar3 = CharacterController__get_IsFollower(pVStack_60,NULL);
          } while ((!bVar3) ||
                  (item->_deficiencyControl ==
                   NULL));
          x = item->_deficiencyControl->_followedCharacter;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar3 = Object__op_Equality((UnityEngine_Object *)x,
                                      (UnityEngine_Object *)followedCharacter,NULL);
          lVar2 = _MI_List_CharacterController__Add__;
        } while (!bVar3);
        pLVar4 = self->_followerCache;
        if (pLVar4 == NULL) break;
        pAVar5 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar5 == NULL) break;
        uVar1 = pLVar4->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (pLVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
