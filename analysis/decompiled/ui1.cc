//@@ 0789bec0 Wilson.UI.WSCharacterDescriptionPanel$$SetCharacterData
void WSCharacterDescriptionPanel__SetCharacterData
               (Wilson_UI_WSCharacterDescriptionPanel *self,
               CharacterData *charData,int cType,
               Wilson_UI_WSCharacterItem *characterItem,void *a4)
{
  System_String *descText;
  Wilson_UI_WSCharacterItem *a3;
  CharacterData **ppVVar1;
  undefined *a2;
  ppVVar1 = &self->_characterData;
  *ppVVar1 = charData;
  a3 = characterItem;
  self->_characterItem = characterItem;
  self->_characterType = cType;
  if (charData != NULL) {
    if (charData->hidden == false) {
      if (*ppVVar1 == NULL) goto LAB_0789bf84;
      a2 = (undefined *)(ulong)((*ppVVar1)->alwaysHidden != false);
    }
    else {
      a2 = &UNK_00000001;
    }
    WSCharacterDescriptionPanel__SetCharacterSprite(self,cType,charData,a3);
    WSCharacterDescriptionPanel__SetCharacterName(self,cType,charData,a3);
    descText = CharacterData__GetDescription(charData,cType,NULL);
    WSCharacterDescriptionPanel__SetCharPanelDescription
              (self,descText,SUB81(a2,0),charData->secret,a4);
    WSCharacterDescriptionPanel__SetWeaponIconSprite(self,charData,a2);
    return;
  }
LAB_0789bf84:
  throw_null();
}
//@@ 0789bf88 Wilson.UI.WSCharacterDescriptionPanel$$SetCharacterSprite
void WSCharacterDescriptionPanel__SetCharacterSprite
               (Wilson_UI_WSCharacterDescriptionPanel *self,int cType,
               CharacterData *cData,void *a3)
{
  bool bVar1;
  UnityEngine_Sprite *value;
  void *a1;
  void *extraout_x1;
  UnityEngine_UIElements_Image *self_00;
  a1 = (void *)(ulong)(uint)cType;
  if ((bRam000000000865074e & 1) == 0) {
    bRam000000000865074e = 1;
    a1 = extraout_x1;
  }
  if (self->_characterItem != NULL) {
    self_00 = self->characterIcon;
    bVar1 = WSCharacterItem__IsUnlockableAndSecret(self->_characterItem,a1);
    if (bVar1) {
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      value = SpriteManager__GetSprite
                        (_STR__Element_QuestionMark_,_STR__WS_Shared_UI_,true,NULL);
    }
    else {
      value = WSCharacterDescriptionPanel__GetCharSprite(self,cType,cData,a3);
    }
    if (self_00 != NULL) {
      Image__set_sprite((UnityEngine_UI_Image *)self_00,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0789c060 Wilson.UI.WSCharacterDescriptionPanel$$SetCharacterName
void WSCharacterDescriptionPanel__SetCharacterName
               (Wilson_UI_WSCharacterDescriptionPanel *self,int cType,
               CharacterData *cData,void *a3)
{
  bool bVar1;
  TMPro_TextMeshProUGUI *pTVar2;
  System_String *pSVar3;
  void *a1;
  void *extraout_x1;
  Wilson_UI_UILabel *pWVar4;
  a1 = (void *)(ulong)(uint)cType;
  if ((bRam000000000865074f & 1) == 0) {
    bRam000000000865074f = 1;
    a1 = extraout_x1;
  }
  if (self->_characterItem != NULL) {
    pWVar4 = self->nameLabel;
    bVar1 = WSCharacterItem__IsUnlockableAndSecret(self->_characterItem,a1);
    pSVar3 = _STR______;
    if (!bVar1) {
      if (cData == NULL) goto LAB_0789c184;
      pSVar3 = CharacterData__GetFullName(cData,cType,false,false,NULL);
    }
    if ((pWVar4 != NULL) &&
       (pTVar2 = pWVar4->label, pTVar2 != NULL)) {
      (*pTVar2->klass->vt_set_text)(pTVar2,pSVar3,pTVar2->klass->mi_set_text);
      if ((self->nameLabel != NULL) &&
         (pTVar2 = self->nameLabel->label, pTVar2 != NULL)) {
        pSVar3 = (System_String *)(*pTVar2->klass->vt_get_text)(pTVar2,pTVar2->klass->mi_get_text);
        bVar1 = String__IsNullOrEmpty(pSVar3,NULL);
        if (((!bVar1) && (cType != 0x40)) && (cType != 8)) {
          return;
        }
        if (cData != NULL) {
          pWVar4 = self->nameLabel;
          pSVar3 = CharacterData__GetFullNameUntranslated(cData,NULL);
          if ((pWVar4 != NULL) &&
             (pTVar2 = pWVar4->label, pTVar2 != NULL)) {
            (*pTVar2->klass->vt_set_text)(pTVar2,pSVar3,pTVar2->klass->mi_set_text);
            return;
          }
        }
      }
    }
  }
LAB_0789c184:
  throw_null();
}
//@@ 0789c188 Wilson.UI.WSCharacterDescriptionPanel$$SetCharPanelDescription
void WSCharacterDescriptionPanel__SetCharPanelDescription
               (Wilson_UI_WSCharacterDescriptionPanel *self,System_String *descText,bool isHidden,
               bool isSecret,void *a4)
{
  bool bVar1;
  System_String *pSVar2;
  TMPro_TextMeshProUGUI *pTVar3;
  System_String *extraout_x1;
  void *pvVar4;
  code *UNRECOVERED_JUMPTABLE;
  TMPro_TextMeshProUGUI_c *pTVar5;
  Wilson_UI_UILabel *pWVar6;
  pSVar2 = descText;
  if ((bRam0000000008650750 & 1) == 0) {
    bRam0000000008650750 = 1;
    pSVar2 = extraout_x1;
  }
  if (isSecret) {
    bVar1 = WSCharacterDescriptionPanel__IsCharacterUnlocked(self,pSVar2);
    if (!bVar1) {
      if ((self->descriptionLabel == NULL) ||
         (pTVar3 = self->descriptionLabel->label, pTVar3 == NULL))
      goto LAB_0789c2d8;
      pvVar4 = pTVar3->klass->mi_set_text;
      UNRECOVERED_JUMPTABLE = pTVar3->klass->vt_set_text;
      descText = _STR______;
      goto LAB_0789c2c4;
    }
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LocalizationManager__GetTranslation
                     (_STR__lang_charConfirm_unlockCondition_,true,0,true,false,
                      NULL,NULL,true,NULL);
  pWVar6 = self->descriptionLabel;
  if (isHidden) {
    descText = String__Concat(pSVar2,_STR____,descText,NULL);
    if ((pWVar6 == NULL) ||
       (pTVar3 = pWVar6->label, pTVar3 == NULL)) {
LAB_0789c2d8:
      throw_null();
    }
    pTVar5 = pTVar3->klass;
  }
  else {
    if ((pWVar6 == NULL) ||
       (pTVar3 = pWVar6->label, pTVar3 == NULL)) goto LAB_0789c2d8;
    pTVar5 = pTVar3->klass;
  }
  pvVar4 = pTVar5->mi_set_text;
  UNRECOVERED_JUMPTABLE = pTVar5->vt_set_text;
LAB_0789c2c4:
  (*UNRECOVERED_JUMPTABLE)(pTVar3,descText,pvVar4);
  return;
}
//@@ 0789c2dc Wilson.UI.WSCharacterDescriptionPanel$$SetWeaponIconSprite
void WSCharacterDescriptionPanel__SetWeaponIconSprite
               (Wilson_UI_WSCharacterDescriptionPanel *self,
               CharacterData *characterData,void *a2)
{
  System_String *spriteName;
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  void *pvVar5;
  Skin *pVVar6;
  UnityEngine_Sprite *value;
  UnityEngine_UIElements_Image *self_00;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  Nullable_int NStack_40;
  Nullable_int NStack_38;
  NStack_40.hasValue = false;
  NStack_40._1_3_ = 0;
  NStack_40.value = 0;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0;
  if (characterData == NULL) goto LAB_0789c5d8;
  NStack_38 = characterData->startingWeapon;
  if (((ulong)NStack_38 >> 0x20 == 0) && (((ulong)NStack_38 & 0xff) != 0)) {
    if (self->weaponIcon != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->weaponIcon,false,NULL);
      return;
    }
    goto LAB_0789c5d8;
  }
  if (((ulong)NStack_38 & 0xff) == 0) {
LAB_0789c3f0:
    if ((self->_dataManager == NULL) ||
       (pSVar4 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
       pSVar4 == NULL)) goto LAB_0789c5d8;
    iVar2 = 3;
  }
  else {
    iStack_48 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_38,_MI_Nullable_WeaponType__get_Value__);
    SStack_58.klass = _WeaponType_TypeInfo;
    uStack_50 = 0xffffffffffffffff;
    pSVar3 = Enum__ToString(&SStack_58,NULL);
    bVar1 = String__IsNullOrEmpty(pSVar3,NULL);
    if (bVar1) goto LAB_0789c3f0;
    if (self->_dataManager == NULL) goto LAB_0789c5d8;
    pSVar4 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
    NStack_38 = characterData->startingWeapon;
    iVar2 = Nullable_Int32Enum___get_Value
                      ((Nullable_int)&NStack_38,_MI_Nullable_WeaponType__get_Value__);
    if (pSVar4 == NULL) goto LAB_0789c5d8;
  }
  pvVar5 = Dictionary_Int32Enum__object___get_Item
                     (pSVar4,iVar2,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
  if (pvVar5 == NULL) goto LAB_0789c5d8;
  pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
  pVVar6 = CharacterData__GetCurrentSkinData(characterData,NULL);
  if (pVVar6 == NULL) {
    NStack_40.hasValue = false;
    NStack_40._1_3_ = 0;
    NStack_40.value = 0;
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0;
  }
  else {
    NStack_40 = pVVar6->startingWeapon;
    if (((ulong)NStack_40 & 0xff) != 0) {
      iStack_48 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)&NStack_40,_MI_Nullable_WeaponType__get_Value__);
      SStack_58.klass = _WeaponType_TypeInfo;
      uStack_50 = 0xffffffffffffffff;
      pSVar3 = Enum__ToString(&SStack_58,NULL);
      bVar1 = String__IsNullOrEmpty(pSVar3,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_0789c5d8;
        pSVar4 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_40,_MI_Nullable_WeaponType__get_Value__);
        if ((pSVar4 == NULL) ||
           (pvVar5 = Dictionary_Int32Enum__object___get_Item
                               (pSVar4,iVar2,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                               ), pvVar5 == NULL)) goto LAB_0789c5d8;
        pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
        if (pvVar5 == NULL) {
          if (((self->_dataManager == NULL) ||
              (pSVar4 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
              pSVar4 == NULL)) ||
             (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar4,3,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
             pvVar5 == NULL)) goto LAB_0789c5d8;
          pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
        }
      }
    }
  }
  if ((self->weaponIcon != NULL) &&
     (Behaviour__set_enabled((UnityEngine_Behaviour *)self->weaponIcon,true,NULL),
     pvVar5 != NULL)) {
    pSVar3 = *(System_String **)((long)pvVar5 + 0x60);
    spriteName = *(System_String **)((long)pvVar5 + 0x68);
    self_00 = self->weaponIcon;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
    if (self_00 != NULL) {
      Image__set_sprite((UnityEngine_UI_Image *)self_00,value,NULL);
      return;
    }
  }
LAB_0789c5d8:
  throw_null();
}
//@@ 0789c650 Wilson.UI.WSCharacterDescriptionPanel$$GetCharSprite
UnityEngine_Sprite *
WSCharacterDescriptionPanel__GetCharSprite
          (Wilson_UI_WSCharacterDescriptionPanel *self,int charType,
          CharacterData *charData,void *a3)
{
  bool bVar1;
  bool bVar2;
  Skin *pVVar3;
  UnityEngine_Sprite *pUVar4;
  System_String *spriteName;
  void **ppvVar5;
  System_String *textureName;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__GetSkinForCharacter(self->_playerOptions,charType,false,NULL),
     pVVar3 != NULL)) {
    spriteName = pVVar3->charSelFrameSelect;
    if (spriteName == NULL) {
      bVar1 = true;
    }
    else {
      bVar1 = pVVar3->charSelTexture == NULL;
    }
    if (charData != NULL) {
      if (charData->charSelFrameSelect == NULL) {
        bVar2 = true;
      }
      else {
        bVar2 = charData->charSelTexture == NULL;
      }
      if (bVar1) {
        if ((pVVar3->skinType != 0) || (bVar2)) {
          ppvVar5 = &pVVar3->textureName;
          spriteName = pVVar3->spriteName;
        }
        else {
          ppvVar5 = &charData->charSelTexture;
          spriteName = charData->charSelFrameSelect;
        }
      }
      else {
        ppvVar5 = &pVVar3->charSelTexture;
      }
      textureName = *ppvVar5;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar4 = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
      return pUVar4;
    }
  }
  throw_null();
}
//@@ 0789c74c Wilson.UI.WSCharacterDescriptionPanel$$IsCharacterUnlocked
bool WSCharacterDescriptionPanel__IsCharacterUnlocked
               (Wilson_UI_WSCharacterDescriptionPanel *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 0789c7b4 Wilson.UI.WSCharacterDescriptionPanel$$SetVisualStateUnlockable
void WSCharacterDescriptionPanel__SetVisualStateUnlockable
               (Wilson_UI_WSCharacterDescriptionPanel *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_UIElements_Image *pUVar1;
  UnityEngine_Material *pUVar2;
  if ((self->lockIcon != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->lockIcon,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    pUVar1 = self->characterIcon;
    if (pUVar1 != NULL) {
      pUVar2 = (UnityEngine_Material *)
               (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
               )(pUVar1,pUVar1->klass->
                        mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius);
      if (pUVar2 != NULL) {
        Material__set_color(pUVar2,self->_purchasableMaterialColor,NULL);
        pUVar1 = self->weaponIcon;
        if (pUVar1 != NULL) {
          pUVar2 = (UnityEngine_Material *)
                   (*pUVar1->klass->
                     vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                             (pUVar1,pUVar1->klass->
                                     mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                             );
          if (pUVar2 != NULL) {
            Material__set_color(pUVar2,self->_purchasableMaterialColor,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0789c83c Wilson.UI.WSCharacterDescriptionPanel$$SetVisualStatePurchasable
void WSCharacterDescriptionPanel__SetVisualStatePurchasable
               (Wilson_UI_WSCharacterDescriptionPanel *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_UIElements_Image *pUVar2;
  UnityEngine_Material *pUVar3;
  if ((self->lockIcon != NULL) &&
     (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->lockIcon,NULL),
     pUVar1 != NULL)) {
    GameObject__SetActive(pUVar1,false,NULL);
    if ((self->characterIcon != NULL) &&
       (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->characterIcon,NULL)
       , pUVar1 != NULL)) {
      GameObject__SetActive(pUVar1,true,NULL);
      pUVar2 = self->characterIcon;
      if (pUVar2 != NULL) {
        pUVar3 = (UnityEngine_Material *)
                 (*pUVar2->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar2,pUVar2->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        if (pUVar3 != NULL) {
          Material__set_color(pUVar3,self->_purchasableMaterialColor,NULL);
          if ((self->weaponIcon != NULL) &&
             (pUVar1 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->weaponIcon,NULL),
             pUVar1 != NULL)) {
            GameObject__SetActive(pUVar1,true,NULL);
            pUVar2 = self->weaponIcon;
            if (pUVar2 != NULL) {
              pUVar3 = (UnityEngine_Material *)
                       (*pUVar2->klass->
                         vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                                 (pUVar2,pUVar2->klass->
                                         mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                                 );
              if (pUVar3 != NULL) {
                Material__set_color(pUVar3,self->_purchasableMaterialColor,NULL);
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
//@@ 0789c904 Wilson.UI.WSCharacterDescriptionPanel$$SetVisualStateAvailable
void WSCharacterDescriptionPanel__SetVisualStateAvailable
               (Wilson_UI_WSCharacterDescriptionPanel *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_UIElements_Image *pUVar2;
  UnityEngine_Material *pUVar3;
  if ((self->lockIcon != NULL) &&
     (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->lockIcon,NULL),
     pUVar1 != NULL)) {
    GameObject__SetActive(pUVar1,false,NULL);
    if ((self->characterIcon != NULL) &&
       (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->characterIcon,NULL)
       , pUVar1 != NULL)) {
      GameObject__SetActive(pUVar1,true,NULL);
      pUVar2 = self->characterIcon;
      if (pUVar2 != NULL) {
        pUVar3 = (UnityEngine_Material *)
                 (*pUVar2->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar2,pUVar2->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        if (pUVar3 != NULL) {
          Material__set_color(pUVar3,self->_defaultMaterialColor,NULL);
          if ((self->weaponIcon != NULL) &&
             (pUVar1 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->weaponIcon,NULL),
             pUVar1 != NULL)) {
            GameObject__SetActive(pUVar1,true,NULL);
            pUVar2 = self->weaponIcon;
            if (pUVar2 != NULL) {
              pUVar3 = (UnityEngine_Material *)
                       (*pUVar2->klass->
                         vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                                 (pUVar2,pUVar2->klass->
                                         mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                                 );
              if (pUVar3 != NULL) {
                Material__set_color(pUVar3,self->_defaultMaterialColor,NULL);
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
//@@ 0789c9f4 Wilson.UI.WSCharacterItem$$SetData
void WSCharacterItem__SetData
               (Wilson_UI_WSCharacterItem *self,Wilson_UI_WSCharacterSelectPage *page,
               DataManager *dataManager,
               PlayerOptions *playerOptions,
               VampireSurvivors_UI_CharacterItem *charItem,void *a5)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  UnityEngine_GameObject *self_00;
  System_String *value;
  UnityEngine_UIElements_Image *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Material *pUVar6;
  CharacterData *pVVar7;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_34;
  iStack_34 = 0;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  self->_page = page;
  self->_charItem = charItem;
  self->_isTaken = false;
  if ((((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) &&
      (self->_charItem != NULL)) &&
     (pVVar2->SelectedSkinsV2 != NULL)) {
    bVar1 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                      (pVVar2->SelectedSkinsV2,self->_charItem->_characterType,&iStack_34,
                       _MI_Dictionary_CharacterType__SkinType__TryGetValue__);
    if (bVar1) {
      if ((self->_charItem == NULL) ||
         (pVVar7 = self->_charItem->_characterData,
         pVVar7 == NULL)) goto LAB_0789cd28;
      pVVar7->currentSkin = iStack_34;
    }
    self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (charItem != NULL) {
      iStack_48 = charItem->_characterType;
      SStack_58.klass = _CharacterType_TypeInfo;
      uStack_50 = 0xffffffffffffffff;
      value = Enum__ToString(&SStack_58,NULL);
      if (self_00 != NULL) {
        Object__set_name((UnityEngine_Object *)self_00,value,NULL);
        if (self->_materialInstancesCreated == false) {
          pUVar3 = self->_CharacterIcon;
          if (pUVar3 == NULL) goto LAB_0789cd28;
          pUVar4 = (UnityEngine_Object *)
                   (*pUVar3->klass->
                     vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                             (pUVar3,pUVar3->klass->
                                     mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                             );
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality(pUVar4,NULL,NULL);
          if (bVar1) {
            pUVar3 = self->_CharacterIcon;
            if (pUVar3 == NULL) goto LAB_0789cd28;
            pUVar5 = (UnityEngine_Material *)
                     (*pUVar3->klass->
                       vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                               (pUVar3,pUVar3->klass->
                                       mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                               );
            pUVar6 = (UnityEngine_Material *)object_new(Material_TypeInfo);
            Material___ctor(pUVar6,pUVar5,NULL);
            (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth)
                      (pUVar3,pUVar6,
                       pUVar3->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth
                      );
            pUVar3 = self->_CharacterIcon;
            if (pUVar3 == NULL) goto LAB_0789cd28;
            pUVar5 = (UnityEngine_Material *)
                     (*pUVar3->klass->
                       vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                               (pUVar3,pUVar3->klass->
                                       mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                               );
            if (pUVar5 == NULL) goto LAB_0789cd28;
            Material__set_color(pUVar5,self->_defaultMaterialColor,NULL);
          }
          pUVar3 = self->_WeaponIcon;
          if (pUVar3 == NULL) goto LAB_0789cd28;
          pUVar4 = (UnityEngine_Object *)
                   (*pUVar3->klass->
                     vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                             (pUVar3,pUVar3->klass->
                                     mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                             );
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality(pUVar4,NULL,NULL);
          if (bVar1) {
            pUVar3 = self->_WeaponIcon;
            if (pUVar3 == NULL) goto LAB_0789cd28;
            pUVar5 = (UnityEngine_Material *)
                     (*pUVar3->klass->
                       vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                               (pUVar3,pUVar3->klass->
                                       mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                               );
            pUVar6 = (UnityEngine_Material *)object_new(Material_TypeInfo);
            Material___ctor(pUVar6,pUVar5,NULL);
            (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth)
                      (pUVar3,pUVar6,
                       pUVar3->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth
                      );
            pUVar3 = self->_WeaponIcon;
            if (pUVar3 == NULL) goto LAB_0789cd28;
            pUVar5 = (UnityEngine_Material *)
                     (*pUVar3->klass->
                       vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                               (pUVar3,pUVar3->klass->
                                       mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                               );
            if (pUVar5 == NULL) goto LAB_0789cd28;
            Material__set_color(pUVar5,self->_defaultMaterialColor,NULL);
          }
          self->_materialInstancesCreated = true;
        }
        return;
      }
    }
  }
LAB_0789cd28:
  throw_null();
}
//@@ 0789cd2c Wilson.UI.WSCharacterItem$$Refresh
void WSCharacterItem__Refresh(Wilson_UI_WSCharacterItem *self,bool setInfoPanel,void *a2)
{
  void *a1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  if (self->_charItem != NULL) {
    CharacterItem__RefreshUnlockState(self->_charItem,NULL);
    a1_00 = a1;
    if (setInfoPanel) {
      WSCharacterItem__SetInfoPanel(self,a1);
      a1_00 = extraout_x1;
    }
    WSCharacterItem__SetCharacterName(self,a1_00);
    WSCharacterItem__SetCharacterSprite(self,a1_01);
    WSCharacterItem__SetWeaponIconSprite(self,a1_02);
    WSCharacterItem__UpdateVisualState(self,a1_03);
    return;
  }
  throw_null();
}
//@@ 0789d268 Wilson.UI.WSCharacterItem$$IsTakenByAnotherPlayer
bool WSCharacterItem__IsTakenByAnotherPlayer(Wilson_UI_WSCharacterItem *self,void *a1)
{
  return self->_isTaken;
}
//@@ 0789d270 Wilson.UI.WSCharacterItem$$SetSelected
void WSCharacterItem__SetSelected(Wilson_UI_WSCharacterItem *self,void *a1)
{
  return;
}
//@@ 0789d274 Wilson.UI.WSCharacterItem$$UnSelect
void WSCharacterItem__UnSelect(Wilson_UI_WSCharacterItem *self,void *a1)
{
  return;
}
//@@ 0789d278 Wilson.UI.WSCharacterItem$$IsAvailable
bool WSCharacterItem__IsAvailable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  bVar1 = WSCharacterItem__IsCharAvailable(self,a1);
  if (bVar1) {
    bVar1 = WSCharacterItem__IsSkinAvailable(self,a1_00);
    return bVar1;
  }
  return false;
}
//@@ 0789d2a0 Wilson.UI.WSCharacterItem$$IsCharAvailable
bool WSCharacterItem__IsCharAvailable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008650755 & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_UIUnlockStates__get_HasValue__);
    bRam0000000008650755 = 1;
  }
  if (((ulong)self->_forcedUnlockState & 0xff) == 0) {
    if (self->_charItem == NULL) {
      throw_null(auVar3._0_8_,auVar3._8_8_);
    }
    iVar2 = self->_charItem->_unlockState;
  }
  else {
    iVar2 = (self->_forcedUnlockState).value;
  }
  if (iVar2 == 3) {
    bVar1 = self->_isTaken == false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 0789d324 Wilson.UI.WSCharacterItem$$IsSkinAvailable
bool WSCharacterItem__IsSkinAvailable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_SkinItem *pVVar2;
  if (self->_charItem != NULL) {
    pVVar2 = CharacterItem__GetCurrentSkinItem(self->_charItem,NULL);
    if (pVVar2 == NULL) {
      bVar1 = true;
    }
    else {
      bVar1 = pVVar2->_unlockState == 3;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 0789d35c Wilson.UI.WSCharacterItem$$IsPurchasable
bool WSCharacterItem__IsPurchasable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *a1_01;
  bVar1 = WSCharacterItem__IsCharPurchasable(self,a1);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    bVar1 = WSCharacterItem__IsCharAvailable(self,a1_00);
    if (bVar1) {
      bVar1 = WSCharacterItem__IsSkinPurchasable(self,a1_01);
      return bVar1;
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 0789d398 Wilson.UI.WSCharacterItem$$IsCharPurchasable
bool WSCharacterItem__IsCharPurchasable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008650756 & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_UIUnlockStates__get_HasValue__);
    bRam0000000008650756 = 1;
  }
  if (((ulong)self->_forcedUnlockState & 0xff) == 0) {
    if (self->_charItem == NULL) {
      throw_null(auVar3._0_8_,auVar3._8_8_);
    }
    iVar2 = self->_charItem->_unlockState;
  }
  else {
    iVar2 = (self->_forcedUnlockState).value;
  }
  if (iVar2 == 2) {
    bVar1 = self->_isTaken == false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 0789d41c Wilson.UI.WSCharacterItem$$IsSkinPurchasable
bool WSCharacterItem__IsSkinPurchasable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_SkinItem *pVVar2;
  if (self->_charItem != NULL) {
    pVVar2 = CharacterItem__GetCurrentSkinItem(self->_charItem,NULL);
    bVar1 = false;
    if (pVVar2 != NULL) {
      bVar1 = pVVar2->_unlockState == 2;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 0789d44c Wilson.UI.WSCharacterItem$$IsUnlockable
bool WSCharacterItem__IsUnlockable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *a1_01;
  bVar1 = WSCharacterItem__IsCharUnlockable(self,a1);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    bVar1 = WSCharacterItem__IsCharAvailable(self,a1_00);
    if (bVar1) {
      bVar1 = WSCharacterItem__IsSkinUnlockable(self,a1_01);
      return bVar1;
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 0789d488 Wilson.UI.WSCharacterItem$$IsCharUnlockable
bool WSCharacterItem__IsCharUnlockable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008650757 & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_UIUnlockStates__get_HasValue__);
    bRam0000000008650757 = 1;
  }
  if (((ulong)self->_forcedUnlockState & 0xff) == 0) {
    if (self->_charItem == NULL) {
      throw_null(auVar3._0_8_,auVar3._8_8_);
    }
    iVar2 = self->_charItem->_unlockState;
  }
  else {
    iVar2 = (self->_forcedUnlockState).value;
  }
  if (iVar2 == 1) {
    bVar1 = self->_isTaken == false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 0789d50c Wilson.UI.WSCharacterItem$$IsSkinUnlockable
bool WSCharacterItem__IsSkinUnlockable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_SkinItem *pVVar2;
  if (self->_charItem != NULL) {
    pVVar2 = CharacterItem__GetCurrentSkinItem(self->_charItem,NULL);
    bVar1 = false;
    if (pVVar2 != NULL) {
      bVar1 = pVVar2->_unlockState == 1;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 0789d53c Wilson.UI.WSCharacterItem$$GetPrice
float WSCharacterItem__GetPrice(Wilson_UI_WSCharacterItem *self,void *a1)
{
  Skin *pVVar1;
  void *extraout_x1;
  VampireSurvivors_UI_CharacterItem *pVVar2;
  float fVar3;
  float fVar4;
  pVVar2 = self->_charItem;
  if (pVVar2 != NULL) {
    if (pVVar2->_unlockState == 3) {
      if (pVVar2->_characterData == NULL)
      goto LAB_0789d5c8;
      pVVar1 = CharacterData__GetCurrentSkinData(pVVar2->_characterData,NULL);
      a1 = extraout_x1;
      if ((pVVar1 != NULL) && (pVVar1->price != 0.0)) {
        return pVVar1->price;
      }
    }
    pVVar2 = self->_charItem;
    if (pVVar2 != NULL) {
      fVar4 = 10.0;
      if (pVVar2->_characterType != 1) {
        if (pVVar2->_characterData == NULL)
        goto LAB_0789d5c8;
        fVar4 = pVVar2->_characterData->price;
      }
      fVar3 = WSCharacterItem__CharMarkup(self,a1);
      fVar4 = (float)NEON_fminnm((int)(fVar4 * fVar3),0x4b18967f);
      return fVar4;
    }
  }
LAB_0789d5c8:
  throw_null();
}
//@@ 0789cd84 Wilson.UI.WSCharacterItem$$SetInfoPanel
void WSCharacterItem__SetInfoPanel(Wilson_UI_WSCharacterItem *self,void *a1)
{
  void *in_x4;
  VampireSurvivors_UI_CharacterItem *pVVar1;
  pVVar1 = self->_charItem;
  if ((pVVar1 != NULL) &&
     (self->_page != NULL)) {
    WSCharacterSelectPage__ShowCharacterInfo
              (self->_page,pVVar1->_characterData,pVVar1->_characterType,self,in_x4);
    return;
  }
  throw_null();
}
//@@ 0789dbd4 Wilson.UI.WSCharacterItem$$HasForcedUnlockState
bool WSCharacterItem__HasForcedUnlockState(Wilson_UI_WSCharacterItem *self,void *a1)
{
  return (self->_forcedUnlockState).hasValue;
}
//@@ 0789dc10 Wilson.UI.WSCharacterItem$$SetForcedUnlockState
void WSCharacterItem__SetForcedUnlockState
               (Wilson_UI_WSCharacterItem *self,Nullable_int state,void *a2)
{
  self->_forcedUnlockState = state;
  WSCharacterItem__Refresh(self,false,a2);
  return;
}
//@@ 0789c5dc Wilson.UI.WSCharacterItem$$IsUnlockableAndSecret
bool WSCharacterItem__IsUnlockableAndSecret(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  VampireSurvivors_UI_SkinItem *self_00;
  VampireSurvivors_UI_CharacterItem *self_01;
  self_01 = self->_charItem;
  if (self_01 == NULL) {
LAB_0789c64c:
    throw_null();
  }
  if (self_01->_unlockState == 1) {
    bVar1 = CharacterItem__IsCharacterSecret(self_01,NULL);
    self_01 = self->_charItem;
    if (self_01 == NULL) goto LAB_0789c64c;
  }
  else {
    bVar1 = false;
  }
  self_00 = CharacterItem__GetCurrentSkinItem(self_01,NULL);
  if ((self_00 != NULL) && (self_00->_unlockState == 1)) {
    bVar2 = SkinItem__IsSkinSecret(self_00,NULL);
    bVar1 = (bool)(bVar2 | bVar1);
  }
  return bVar1;
}
//@@ 0789d118 Wilson.UI.WSCharacterItem$$UpdateVisualState
void WSCharacterItem__UpdateVisualState(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  int iVar2;
  UnityEngine_UIElements_Image *pUVar3;
  if ((bRam0000000008650759 & 1) == 0) {
    bRam0000000008650759 = 1;
    a1 = extraout_x1;
  }
  if (((ulong)self->_forcedUnlockState & 0xff) == 0) {
    if (self->_charItem == NULL) goto LAB_0789d264;
    iVar2 = self->_charItem->_unlockState;
  }
  else {
    iVar2 = (self->_forcedUnlockState).value;
  }
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == 1) {
      WSCharacterItem__SetVisualStateUnlockable(self,a1);
    }
  }
  else if (iVar2 == 2) {
    WSCharacterItem__SetVisualStatePurchasable(self,a1);
  }
  else if (iVar2 == 3) {
    WSCharacterItem__SetVisualStateAvailable(self,a1);
  }
  pUVar3 = self->_CharacterIcon;
  if (pUVar3 != NULL) {
    bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)pUVar3,NULL);
    Behaviour__set_enabled((UnityEngine_Behaviour *)pUVar3,(bool)((bVar1 ^ 0xffU) & 1),NULL);
    pUVar3 = self->_CharacterIcon;
    if (pUVar3 != NULL) {
      bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)pUVar3,NULL);
      Behaviour__set_enabled
                ((UnityEngine_Behaviour *)pUVar3,(bool)((bVar1 ^ 0xffU) & 1),NULL);
      pUVar3 = self->_WeaponIcon;
      if (pUVar3 != NULL) {
        bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)pUVar3,NULL);
        Behaviour__set_enabled
                  ((UnityEngine_Behaviour *)pUVar3,(bool)((bVar1 ^ 0xffU) & 1),NULL);
        pUVar3 = self->_WeaponIcon;
        if (pUVar3 != NULL) {
          bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)pUVar3,NULL);
          Behaviour__set_enabled
                    ((UnityEngine_Behaviour *)pUVar3,(bool)((bVar1 ^ 0xffU) & 1),NULL);
          return;
        }
      }
    }
  }
LAB_0789d264:
  throw_null();
}
//@@ 0789dc20 Wilson.UI.WSCharacterItem$$SetVisualStateUnlockable
void WSCharacterItem__SetVisualStateUnlockable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  int iVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_UIElements_Image *pUVar2;
  UnityEngine_Material *pUVar3;
  undefined4 *puVar4;
  UnityEngine_Rect *pUVar5;
  float *pfVar6;
  UnityEngine_UIElements_UIRenderer **ppUVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  if (self->_LockIcon == NULL) goto LAB_0789dd94;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_LockIcon,true,NULL);
  if (self->_CharacterIcon == NULL) goto LAB_0789dd94;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CharacterIcon,true,NULL);
  if (self->_WeaponIcon == NULL) goto LAB_0789dd94;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,true,NULL);
  if ((self->_PriceGroup == NULL) ||
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_PriceGroup,NULL),
     self_00 == NULL)) goto LAB_0789dd94;
  GameObject__SetActive(self_00,false,NULL);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar1 == 2) {
    puVar4 = (undefined4 *)((long)&self->uiRenderer + 4);
    pUVar5 = &self->m_Layout;
    pfVar6 = &(self->m_Layout).m_YMin;
    ppUVar7 = (UnityEngine_UIElements_UIRenderer **)&(self->m_Layout).m_Width;
LAB_0789dcf8:
    uVar11 = *puVar4;
    fVar10 = pUVar5->m_XMin;
    fVar8 = *pfVar6;
    uVar9 = *(undefined4 *)ppUVar7;
  }
  else {
    if (iVar1 == 1) {
      puVar4 = (undefined4 *)&self->field_0x1b4;
      pUVar5 = (UnityEngine_Rect *)&self->shouldCutRenderChain;
      pfVar6 = (float *)&self->field_0x1bc;
      ppUVar7 = &self->uiRenderer;
      goto LAB_0789dcf8;
    }
    fVar8 = 0.5;
    uVar9 = 0x3f800000;
    fVar10 = 0.5;
    uVar11 = 0x3f000000;
  }
  pUVar2 = self->_CharacterIcon;
  if (pUVar2 != NULL) {
    pUVar3 = (UnityEngine_Material *)
             (*pUVar2->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                       (pUVar2,pUVar2->klass->
                               mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
    ;
    if (pUVar3 != NULL) {
      value.g = fVar10;
      value.r = (float)uVar11;
      value.a = (float)uVar9;
      value.b = fVar8;
      Material__set_color(pUVar3,value,NULL);
      pUVar2 = self->_WeaponIcon;
      if (pUVar2 != NULL) {
        pUVar3 = (UnityEngine_Material *)
                 (*pUVar2->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar2,pUVar2->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        if (pUVar3 != NULL) {
          value_00.g = fVar10;
          value_00.r = (float)uVar11;
          value_00.a = (float)uVar9;
          value_00.b = fVar8;
          Material__set_color(pUVar3,value_00,NULL);
          return;
        }
      }
    }
  }
LAB_0789dd94:
  throw_null();
}
//@@ 0789dd98 Wilson.UI.WSCharacterItem$$SetVisualStatePurchasable
void WSCharacterItem__SetVisualStatePurchasable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  undefined8 *puVar1;
  int iVar2;
  UnityEngine_GameObject *self_00;
  System_String *pSVar3;
  PlayerOptionsData *pVVar4;
  Wilson_UI_SiloReactiveGraphicColor *self_01;
  UnityEngine_UIElements_Image *pUVar5;
  UnityEngine_Material *pUVar6;
  void *a1_00;
  undefined4 *puVar7;
  UnityEngine_Rect *pUVar8;
  float *pfVar9;
  UnityEngine_UIElements_UIRenderer **ppUVar10;
  TMPro_TextMeshProUGUI *pTVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  int iStack_14;
  iStack_14 = 0;
  if (self->_LockIcon == NULL) goto LAB_0789e000;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_LockIcon,false,NULL);
  if (self->_CharacterIcon == NULL) goto LAB_0789e000;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CharacterIcon,true,NULL);
  if (self->_WeaponIcon == NULL) goto LAB_0789e000;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,true,NULL);
  if ((self->_PriceGroup == NULL) ||
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_PriceGroup,NULL),
     self_00 == NULL)) goto LAB_0789e000;
  GameObject__SetActive(self_00,true,NULL);
  fVar12 = WSCharacterItem__GetPrice(self,a1_00);
  pTVar11 = self->_PriceValue;
  iStack_14 = -0x80000000;
  if (fVar12 != INFINITY) {
    iStack_14 = (int)fVar12;
  }
  pSVar3 = Int32__ToString((int)&iStack_14,NULL);
  if (pTVar11 == NULL) goto LAB_0789e000;
  (*pTVar11->klass->vt_set_text)(pTVar11,pSVar3,pTVar11->klass->mi_set_text);
  if (((self->_playerOptions == NULL) ||
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL), iVar2 = iStack_14,
      pVVar4 == NULL)) ||
     (self->_PriceValue == NULL)) goto LAB_0789e000;
  fVar12 = pVVar4->Coins;
  self_01 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self->_PriceValue,
                       _MI_GetComponent_SiloReactiveGraphicColor___);
  if (self_01 == NULL) goto LAB_0789e000;
  puVar1 = (undefined8 *)&STR__default_;
  if (fVar12 <= (float)iVar2) {
    puVar1 = (undefined8 *)&STR__unaffordable_;
  }
  SiloReactiveGraphicColor__SetNewStateAndRefresh(self_01,(System_String *)*puVar1,NULL);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar2 == 2) {
    puVar7 = (undefined4 *)((long)&self->uiRenderer + 4);
    pUVar8 = &self->m_Layout;
    pfVar9 = &(self->m_Layout).m_YMin;
    ppUVar10 = (UnityEngine_UIElements_UIRenderer **)&(self->m_Layout).m_Width;
LAB_0789df60:
    uVar15 = *puVar7;
    fVar14 = pUVar8->m_XMin;
    fVar12 = *pfVar9;
    uVar13 = *(undefined4 *)ppUVar10;
  }
  else {
    if (iVar2 == 1) {
      puVar7 = (undefined4 *)&self->field_0x1b4;
      pUVar8 = (UnityEngine_Rect *)&self->shouldCutRenderChain;
      pfVar9 = (float *)&self->field_0x1bc;
      ppUVar10 = &self->uiRenderer;
      goto LAB_0789df60;
    }
    fVar12 = 0.5;
    uVar13 = 0x3f800000;
    fVar14 = 0.5;
    uVar15 = 0x3f000000;
  }
  pUVar5 = self->_CharacterIcon;
  if ((pUVar5 != NULL) &&
     (pUVar6 = (UnityEngine_Material *)
               (*pUVar5->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
               )(pUVar5,pUVar5->klass->
                        mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius),
     pUVar6 != NULL)) {
    value.g = fVar14;
    value.r = (float)uVar15;
    value.a = (float)uVar13;
    value.b = fVar12;
    Material__set_color(pUVar6,value,NULL);
    pUVar5 = self->_WeaponIcon;
    if ((pUVar5 != NULL) &&
       (pUVar6 = (UnityEngine_Material *)
                 (*pUVar5->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar5,pUVar5->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           ), pUVar6 != NULL)) {
      value_00.g = fVar14;
      value_00.r = (float)uVar15;
      value_00.a = (float)uVar13;
      value_00.b = fVar12;
      Material__set_color(pUVar6,value_00,NULL);
      return;
    }
  }
LAB_0789e000:
  throw_null();
}
//@@ 0789e004 Wilson.UI.WSCharacterItem$$SetVisualStateAvailable
void WSCharacterItem__SetVisualStateAvailable(Wilson_UI_WSCharacterItem *self,void *a1)
{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_UIElements_Image *pUVar3;
  UnityEngine_Material *pUVar4;
  VampireSurvivors_UI_SkinItem *pVVar5;
  undefined4 *puVar6;
  UnityEngine_Rect *pUVar7;
  float *pfVar8;
  UnityEngine_UIElements_UIRenderer **ppUVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  if (self->_LockIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_LockIcon,false,NULL);
  if (self->_CharacterIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CharacterIcon,true,NULL);
  if (self->_WeaponIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,true,NULL);
  if ((self->_PriceGroup == NULL) ||
     (pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_PriceGroup,NULL),
     pUVar2 == NULL)) goto LAB_0789e338;
  GameObject__SetActive(pUVar2,false,NULL);
  pUVar3 = self->_CharacterIcon;
  if ((pUVar3 == NULL) ||
     (pUVar4 = (UnityEngine_Material *)
               (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
               )(pUVar3,pUVar3->klass->
                        mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius),
     pUVar4 == NULL)) goto LAB_0789e338;
  Material__set_color(pUVar4,self->_defaultMaterialColor,NULL);
  pUVar3 = self->_WeaponIcon;
  if ((pUVar3 == NULL) ||
     (pUVar4 = (UnityEngine_Material *)
               (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
               )(pUVar3,pUVar3->klass->
                        mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius),
     pUVar4 == NULL)) goto LAB_0789e338;
  Material__set_color(pUVar4,self->_defaultMaterialColor,NULL);
  if ((self->_WeaponBackgroundIcon == NULL) ||
     (pUVar2 = Component__get_gameObject
                         ((UnityEngine_Component *)self->_WeaponBackgroundIcon,NULL),
     pUVar2 == NULL)) goto LAB_0789e338;
  GameObject__SetActive(pUVar2,true,NULL);
  if (self->_charItem == NULL) goto LAB_0789e338;
  pVVar5 = CharacterItem__GetCurrentSkinItem(self->_charItem,NULL);
  if (pVVar5 == NULL) {
    return;
  }
  if (pVVar5->_unlockState != 2) {
    if (pVVar5->_unlockState != 1) {
      return;
    }
    pUVar3 = self->_CharacterIcon;
    if (pUVar3 != NULL) {
      (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                (0,0,0,0x3f800000,pUVar3,
                 pUVar3->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
      if (self->_ShadowIcon != NULL) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_ShadowIcon,false,NULL);
        pUVar3 = self->_WeaponIcon;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)pUVar3,0.35,NULL);
        RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)self->_ShadowIcon,0.35,NULL);
        RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)self->_CharacterIcon,0.35,NULL)
        ;
        return;
      }
    }
    goto LAB_0789e338;
  }
  if (self->_LockIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_LockIcon,false,NULL);
  if (self->_CharacterIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_CharacterIcon,true,NULL);
  if (self->_WeaponIcon == NULL) goto LAB_0789e338;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,true,NULL);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar1 == 2) {
    puVar6 = (undefined4 *)((long)&self->uiRenderer + 4);
    pUVar7 = &self->m_Layout;
    pfVar8 = &(self->m_Layout).m_YMin;
    ppUVar9 = (UnityEngine_UIElements_UIRenderer **)&(self->m_Layout).m_Width;
LAB_0789e29c:
    uVar13 = *puVar6;
    fVar12 = pUVar7->m_XMin;
    fVar10 = *pfVar8;
    uVar11 = *(undefined4 *)ppUVar9;
  }
  else {
    if (iVar1 == 1) {
      puVar6 = (undefined4 *)&self->field_0x1b4;
      pUVar7 = (UnityEngine_Rect *)&self->shouldCutRenderChain;
      pfVar8 = (float *)&self->field_0x1bc;
      ppUVar9 = &self->uiRenderer;
      goto LAB_0789e29c;
    }
    fVar10 = 0.5;
    uVar11 = 0x3f800000;
    fVar12 = 0.5;
    uVar13 = 0x3f000000;
  }
  pUVar3 = self->_CharacterIcon;
  if ((pUVar3 != NULL) &&
     (pUVar4 = (UnityEngine_Material *)
               (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
               )(pUVar3,pUVar3->klass->
                        mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius),
     pUVar4 != NULL)) {
    value.g = fVar12;
    value.r = (float)uVar13;
    value.a = (float)uVar11;
    value.b = fVar10;
    Material__set_color(pUVar4,value,NULL);
    pUVar3 = self->_WeaponIcon;
    if ((pUVar3 != NULL) &&
       (pUVar4 = (UnityEngine_Material *)
                 (*pUVar3->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar3,pUVar3->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           ), pUVar4 != NULL)) {
      value_00.g = fVar12;
      value_00.r = (float)uVar13;
      value_00.a = (float)uVar11;
      value_00.b = fVar10;
      Material__set_color(pUVar4,value_00,NULL);
      return;
    }
  }
LAB_0789e338:
  throw_null();
}
//@@ 0789ce60 Wilson.UI.WSCharacterItem$$SetCharacterSprite
void WSCharacterItem__SetCharacterSprite(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  UnityEngine_Sprite *value;
  void *extraout_x1;
  void *in_x3;
  VampireSurvivors_UI_CharacterItem *pVVar2;
  UnityEngine_UIElements_Image *self_00;
  if ((bRam000000000865075c & 1) == 0) {
    bRam000000000865075c = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_CharacterIcon;
  bVar1 = WSCharacterItem__IsUnlockableAndSecret(self,a1);
  if (bVar1) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SpriteManager__GetSprite
                      (_STR__Element_QuestionMark_,_STR__WS_Shared_UI_,true,NULL);
  }
  else {
    pVVar2 = self->_charItem;
    if (pVVar2 == NULL) goto LAB_0789cf28;
    value = WSCharacterItem__GetCharSprite(self,pVVar2->_characterType,pVVar2->_characterData,in_x3)
    ;
  }
  if (self_00 != NULL) {
    Image__set_sprite((UnityEngine_UI_Image *)self_00,value,NULL);
    return;
  }
LAB_0789cf28:
  throw_null();
}
//@@ 0789e438 Wilson.UI.WSCharacterItem$$OnSelect
void WSCharacterItem__OnSelect
               (Wilson_UI_WSCharacterItem *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  void *a1;
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  WSCharacterItem__SetInfoPanel(self,a1);
  return;
}
//@@ 0789cdb0 Wilson.UI.WSCharacterItem$$SetCharacterName
void WSCharacterItem__SetCharacterName(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_CharacterItem *self_00;
  System_String *sourceText;
  TMPro_TextMeshProUGUI *self_01;
  self_00 = self->_charItem;
  if (self_00 == NULL) goto LAB_0789ce5c;
  if (self_00->_unlockState == 1) {
    bVar1 = CharacterItem__IsCharacterSecret(self_00,NULL);
    self_01 = self->_CharacterName;
    sourceText = _STR______;
    if (!bVar1) {
      self_00 = self->_charItem;
      if (self_00 == NULL) goto LAB_0789ce5c;
      goto LAB_0789ce20;
    }
  }
  else {
    self_01 = self->_CharacterName;
LAB_0789ce20:
    if (self_00->_characterData == NULL)
    goto LAB_0789ce5c;
    sourceText = CharacterData__GetFullName
                           (self_00->_characterData,self_00->_characterType,false,true,NULL);
  }
  if (self_01 != NULL) {
    TMP_Text__SetText((TMPro_TMP_Text *)self_01,sourceText,NULL);
    return;
  }
LAB_0789ce5c:
  throw_null();
}
//@@ 0789cf2c Wilson.UI.WSCharacterItem$$SetWeaponIconSprite
void WSCharacterItem__SetWeaponIconSprite(Wilson_UI_WSCharacterItem *self,void *a1)
{
  System_String *textureName;
  System_String *spriteName;
  CharacterData *pVVar1;
  Skin *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar3;
  UnityEngine_Sprite *value;
  int key;
  UnityEngine_UIElements_Image *self_01;
  if ((self->_charItem != NULL) &&
     (pVVar1 = self->_charItem->_characterData,
     pVVar1 != NULL)) {
    key = 3;
    if (((ulong)pVVar1->startingWeapon & 0xff) != 0) {
      key = (pVVar1->startingWeapon).value;
    }
    pVVar2 = CharacterData__GetCurrentSkinData(pVVar1,NULL);
    if ((pVVar2 != NULL) &&
       ((pVVar2->startingWeapon).hasValue != false)) {
      if ((self->_charItem == NULL) ||
         (pVVar1 = self->_charItem->_characterData,
         pVVar1 == NULL)) goto LAB_0789d114;
      pVVar2 = CharacterData__GetCurrentSkinData(pVVar1,NULL);
      if ((pVVar2 != NULL) &&
         (((ulong)pVVar2->startingWeapon & 0xff) != 0)) {
        key = (pVVar2->startingWeapon).value;
      }
    }
    if (key == 0) {
      self->_voidWeapon = true;
      if (self->_WeaponIcon != NULL) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,false,NULL);
        if (self->_ShadowIcon != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_ShadowIcon,false,NULL);
          return;
        }
      }
    }
    else if (((self->_dataManager != NULL) &&
             (self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
             self_00 != NULL)) &&
            (pvVar3 = Dictionary_Int32Enum__object___get_Item
                                (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                                ), pvVar3 != NULL)) {
      pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      if (self->_WeaponIcon != NULL) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_WeaponIcon,true,NULL);
        if ((self->_ShadowIcon != NULL) &&
           (Behaviour__set_enabled((UnityEngine_Behaviour *)self->_ShadowIcon,true,NULL),
           pvVar3 != NULL)) {
          textureName = *(System_String **)((long)pvVar3 + 0x60);
          spriteName = *(System_String **)((long)pvVar3 + 0x68);
          self_01 = self->_WeaponIcon;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          value = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
          if (self_01 != NULL) {
            Image__set_sprite((UnityEngine_UI_Image *)self_01,value,NULL);
            if ((self->_WeaponIcon != NULL) &&
               (self->_ShadowIcon != NULL)) {
              Image__set_sprite((UnityEngine_UI_Image *)self->_ShadowIcon,
                                (UnityEngine_Sprite *)
                                (self->_WeaponIcon->renderChainData).firstTailCommand,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0789d114:
  throw_null();
}
//@@ 0789e33c Wilson.UI.WSCharacterItem$$GetCharSprite
UnityEngine_Sprite *
WSCharacterItem__GetCharSprite
          (Wilson_UI_WSCharacterItem *self,int charType,
          CharacterData *charData,void *a3)
{
  bool bVar1;
  bool bVar2;
  Skin *pVVar3;
  UnityEngine_Sprite *pUVar4;
  System_String *spriteName;
  void **ppvVar5;
  System_String *textureName;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__GetSkinForCharacter(self->_playerOptions,charType,false,NULL),
     pVVar3 != NULL)) {
    spriteName = pVVar3->charSelFrame;
    if (spriteName == NULL) {
      bVar1 = true;
    }
    else {
      bVar1 = pVVar3->charSelTexture == NULL;
    }
    if (charData != NULL) {
      if (charData->charSelFrame == NULL) {
        bVar2 = true;
      }
      else {
        bVar2 = charData->charSelTexture == NULL;
      }
      if (bVar1) {
        if ((pVVar3->skinType != 0) || (bVar2)) {
          ppvVar5 = &pVVar3->textureName;
          spriteName = pVVar3->spriteName;
        }
        else {
          ppvVar5 = &charData->charSelTexture;
          spriteName = charData->charSelFrame;
        }
      }
      else {
        ppvVar5 = &pVVar3->charSelTexture;
      }
      textureName = *ppvVar5;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar4 = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
      return pUVar4;
    }
  }
  throw_null();
}
//@@ 0789d5cc Wilson.UI.WSCharacterItem$$CharMarkup
float WSCharacterItem__CharMarkup(Wilson_UI_WSCharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->BoughtCharacters != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->BoughtCharacters,
               _MI_List_CharacterType__GetEnumerator__);
    iVar3 = -1;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterType__MoveNext__), bVar1) {
      iVar3 = iVar3 + 1;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_CharacterType__Dispose__);
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    return GameManager_TypeInfo->statics->BaseMarkup * (float)iVar3 + 1.0;
  }
  throw_null();
}
//@@ 0789e968 Wilson.UI.WSCharacterSelectPage$$Populate
void WSCharacterSelectPage__Populate(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  void *pvVar4;
  CharacterData *characterData;
  VampireSurvivors_UI_CharacterItem *pVVar5;
  PlayerOptionsData *pVVar6;
  VampireSurvivors_UI_TPCreditsPage_c *pVVar7;
  System_Action_T_ *pSVar8;
  Wilson_UI_WsCharactersModule *pWVar9;
  Wilson_UI_UISelectableGroup_T_ *self_02;
  void *extraout_x1;
  void *a1_00;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  Adventures_AdventureData *pVVar13;
  long lVar14;
  List_int *pLVar15;
  Array_int *pAVar16;
  int iVar17;
  System_Func_T__TResult_ *pSVar18;
  PlayerOptions *playerOptions;
  ulong uVar19;
  void *pvVar20;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  VampireSurvivors_UI_CharacterItem *pVStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  VampireSurvivors_UI_CharacterItem *pVStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  VampireSurvivors_UI_CharacterItem *pVStack_78;
  undefined8 uStack_70;
  if ((bRam0000000008650764 & 1) == 0) {
    bRam0000000008650764 = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_a0 = 0;
  puStack_b8 = NULL;
  uStack_c0 = 0;
  pVStack_a8 = NULL;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pVStack_78 = NULL;
  uStack_80 = 0;
  self_00 = (void *)object_new(___c__DisplayClass44_0_TypeInfo,a1);
  __c__DisplayClass44_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->_dataManager != NULL) {
      self_01 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
      pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
               object_new(_Dictionary_CharacterType__UISelectableGroup_WSCharacterItem___TypeInfo);
      Dictionary_Int32Enum__object____ctor
                (pSVar3,_MI_Dictionary_CharacterType__UISelectableGroup_WSCharacterItem____ctor__);
      self->_characterItemUIGroups = pSVar3;
      pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
               object_new(_Dictionary_CharacterType__CharacterItem__TypeInfo);
      Dictionary_Int32Enum__object____ctor
                (pSVar3,_MI_Dictionary_CharacterType__CharacterItem___ctor__);
      if (self_01 != NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self_01,_MI_Dictionary_CharacterType__List_CharacterData___GetEnumerator__);
        uStack_70 = uStack_c8;
        uStack_88 = uStack_e0;
        uStack_90 = uStack_e8;
        pVStack_78 = pVStack_d0;
        uStack_80 = uStack_d8;
        while( true ) {
          bVar2 = Enumerator_Int32Enum__object___MoveNext
                            ((int)&uStack_90,
                             _MI_Enumerator_CharacterType__List_CharacterData___MoveNext__);
          pVVar5 = pVStack_78;
          if (!bVar2) break;
          if (pVStack_78 == NULL) {
            throw_null();
          }
          iVar17 = (int)uStack_80;
          pvVar4 = List_object___get_Item(pVStack_78,0,_MI_List_CharacterData__get_Item__);
          if (pvVar4 != NULL) {
            playerOptions = self->_playerOptions;
            characterData = List_object___get_Item(pVVar5,0,_MI_List_CharacterData__get_Item__);
            pVVar5 = (VampireSurvivors_UI_CharacterItem *)object_new(CharacterItem_TypeInfo);
            CharacterItem___ctor(pVVar5,playerOptions,iVar17,characterData,NULL);
            if (pSVar3 == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__object___Add
                      (pSVar3,iVar17,pVVar5,_MI_Dictionary_CharacterType__CharacterItem__Add__);
          }
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_90,_MI_Enumerator_CharacterType__List_CharacterData___Dispose__);
        if (self->_playerOptions != NULL) {
          pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar6 != NULL) {
            if (pVVar6->ShowTPCredits != false) {
              if (*(int *)&TPCreditsPage_TypeInfo->field_0xe4 == 0) {
              }
              pAVar16 = TPCreditsPage_TypeInfo->statics->CharactersToUnlocks;
              if (pAVar16 == NULL) goto LAB_0789f514;
              if (0 < (int)*(ulong *)&pAVar16->length) {
                uVar19 = 0;
                uVar11 = *(ulong *)&pAVar16->length & 0xffffffff;
                pVVar7 = TPCreditsPage_TypeInfo;
                do {
                  if (uVar11 <= uVar19) {
                    throw_range(pVVar7);
                  }
                  if (self->_playerOptions == NULL)
                  goto LAB_0789f514;
                  iVar17 = pAVar16->items[uVar19];
                  pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if ((pVVar6 == NULL) ||
                     (pVVar6->UnlockedCharacters == NULL)) goto LAB_0789f514;
                  bVar2 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)
                                     pVVar6->UnlockedCharacters,iVar17,
                                     _MI_List_CharacterType__Contains__);
                  if (!bVar2) {
                    if (pSVar3 == NULL)
                    goto LAB_0789f514;
                    bVar2 = Dictionary_Int32Enum__object___Remove
                                      (pSVar3,iVar17,
                                       _MI_Dictionary_CharacterType__CharacterItem__Remove__);
                  }
                  pVVar7 = (VampireSurvivors_UI_TPCreditsPage_c *)(ulong)bVar2;
                  uVar11 = (ulong)(uint)pAVar16->length;
                  uVar19 = uVar19 + 1;
                } while ((long)uVar19 < (long)pAVar16->length);
              }
            }
            puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            pSVar18 = (System_Func_T__TResult_ *)puVar12[2];
            if (pSVar18 == NULL) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              pvVar4 = (void *)*puVar12;
              pSVar18 = (System_Func_T__TResult_ *)
                        object_new(_Func_KeyValuePair_CharacterType__CharacterItem___bool__TypeInfo)
              ;
              Func_KeyValuePair_Int32Enum__object___bool____ctor
                        (pSVar18,pvVar4,(int)_MI___c__Populate_b__44_0__,NULL);
              puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
              *puVar12 = pSVar18;
            }
            Extensions__RemoveWhere_KeyValuePair_Int32Enum__object__
                      (pSVar3,pSVar18,_MI_RemoveWhere_KeyValuePair_CharacterType__CharacterItem____)
            ;
            puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            pSVar18 = (System_Func_T__TResult_ *)puVar12[3];
            if (pSVar18 == NULL) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              pvVar4 = (void *)*puVar12;
              pSVar18 = (System_Func_T__TResult_ *)
                        object_new(_Func_KeyValuePair_CharacterType__CharacterItem___bool__TypeInfo)
              ;
              Func_KeyValuePair_Int32Enum__object___bool____ctor
                        (pSVar18,pvVar4,(int)_MI___c__Populate_b__44_1__,NULL);
              puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
              *puVar12 = pSVar18;
            }
            Extensions__RemoveWhere_KeyValuePair_Int32Enum__object__
                      (pSVar3,pSVar18,_MI_RemoveWhere_KeyValuePair_CharacterType__CharacterItem____)
            ;
            if (((self->_playerOptions != NULL) &&
                (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar6 != NULL)) &&
               (pVVar6->UnlockedCharacters != NULL)) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar6->UnlockedCharacters,-1
                                 ,_MI_List_CharacterType__Contains__);
              if (!bVar2) {
                puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                pSVar18 = (System_Func_T__TResult_ *)puVar12[4];
                if (pSVar18 == NULL) {
                  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                    puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                  }
                  pvVar4 = (void *)*puVar12;
                  pSVar18 = (System_Func_T__TResult_ *)
                            object_new(
                                      _Func_KeyValuePair_CharacterType__CharacterItem___bool__TypeInfo
                                      );
                  Func_KeyValuePair_Int32Enum__object___bool____ctor
                            (pSVar18,pvVar4,(int)_MI___c__Populate_b__44_2__,NULL);
                  puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
                  *puVar12 = pSVar18;
                }
                Extensions__RemoveWhere_KeyValuePair_Int32Enum__object__
                          (pSVar3,pSVar18,
                           _MI_RemoveWhere_KeyValuePair_CharacterType__CharacterItem____);
              }
              if (((self->_playerOptions != NULL) &&
                  (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar6 != NULL)) &&
                 (pVVar6->BoughtCharacters != NULL)) {
                List_Int32Enum___Remove
                          ((System_Collections_Generic_List_T_ *)pVVar6->BoughtCharacters,0,
                           _MI_List_CharacterType__Remove__);
                if (((self->_playerOptions != NULL) &&
                    (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    pVVar6 != NULL)) &&
                   (pSVar3 != NULL)) {
                  iVar17 = pVVar6->SelectedCharacter;
                  bVar2 = Dictionary_Int32Enum__object___ContainsKey
                                    (pSVar3,iVar17,
                                     _MI_Dictionary_CharacterType__CharacterItem__ContainsKey__);
                  if ((((!bVar2) ||
                       (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                           (pSVar3,iVar17,
                                            _MI_Dictionary_CharacterType__CharacterItem__get_Item__)
                       , iVar17 == 0)) || (pvVar4 == NULL)) ||
                     (*(int *)((long)pvVar4 + 0x28) != 3)) {
                    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
                    }
                    if (cRam0000000008647804 == '\0') {
                      cRam0000000008647804 = '\x01';
                    }
                    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
                    }
                    if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
                      iVar17 = 0;
                    }
                    else {
                      if (((self->_adventureManager ==
                            (Adventures_AdventureManager *)
                            0x0) || (pVVar13 = self->_adventureManager->AdventureData,
                                    pVVar13 ==
                                    NULL)) ||
                         (lVar14 = *(long *)(pVVar13 + 0x20), lVar14 == 0)) goto LAB_0789f514;
                      iVar17 = *(int *)(lVar14 + 0x24);
                    }
                  }
                  if (self->_StatsModule != NULL) {
                    WsCharacterStatsModule__Setup
                              (self->_StatsModule,(VampireSurvivors_UI_BaseUIPage *)self,
                               self->_playerStats,self->_dataManager,self->_playerOptions,
                               self->_eggManager,NULL);
                    pvVar4 = self->_MaxWeaponsTextGroup;
                    pSVar8 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
                    Action_object____ctor
                              (pSVar8,self_00,(int)_MI___c__DisplayClass44_0__Populate_b__3__,
                               NULL);
                    LinqExtensions__ForEach_object_(pvVar4,pSVar8,_MI_ForEach_TextMeshProUGUI___);
                    WSCharacterSelectPage__UpdateMaxWeaponsButtonState(self,a1_00);
                    pvVar4 = self->_MutagensContainerGroup;
                    puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    pSVar8 = (System_Action_T_ *)puVar12[5];
                    if (pSVar8 == NULL) {
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      }
                      pvVar20 = (void *)*puVar12;
                      pSVar8 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
                      Action_object____ctor
                                (pSVar8,pvVar20,(int)_MI___c__Populate_b__44_4__,NULL);
                      puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
                      *puVar12 = pSVar8;
                    }
                    pvVar20 = _MI_ForEach_Transform___;
                    LinqExtensions__ForEach_object_(pvVar4,pSVar8,_MI_ForEach_Transform___);
                    bVar2 = SiloManager__get_HasSiloChoice(NULL);
                    pWVar9 = self->_CharactersModule;
                    iVar10 = 0;
                    if (!bVar2) {
                      iVar10 = 5;
                    }
                    if (pWVar9 != NULL) {
                      (**(code **)&pWVar9->klass[1].field_0x60)
                                (pWVar9,*(undefined8 *)&pWVar9->klass[1].field_0x68);
                      Dictionary_Int32Enum__object___GetEnumerator
                                (pSVar3,_MI_Dictionary_CharacterType__CharacterItem__GetEnumerator__
                                );
                      uStack_a0 = uStack_c8;
                      uStack_c0 = 0;
                      pVStack_a8 = pVStack_d0;
                      uStack_b0 = uStack_d8;
                      puStack_b8 = &uStack_90;
LAB_0789f29c:
                      do {
                        bVar2 = Enumerator_Int32Enum__object___MoveNext
                                          ((int)&uStack_c0,
                                           _MI_Enumerator_CharacterType__CharacterItem__MoveNext__);
                        pVVar5 = pVStack_a8;
                        if (!bVar2) goto LAB_0789f374;
                        if (pVStack_a8 != NULL) {
                          iVar1 = (int)uStack_b0;
                          if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
                          }
                          if (cRam0000000008647804 == '\0') {
                            cRam0000000008647804 = '\x01';
                          }
                          if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
                          }
                          if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
                            if (self->_playerOptions ==
                                NULL) {
                              throw_null();
                            }
                            pVVar6 = self->_playerOptions->_currentSiloSaveData;
                            if (pVVar6 == NULL) {
                              throw_null();
                            }
                            pLVar15 = pVVar6->UnlockedCharacters;
                            if (pLVar15 == NULL) {
                              throw_null();
                            }
                            if ((pLVar15->_size < iVar10) &&
                               (bVar2 = CharacterItem__IsCharacterHidden(pVVar5,NULL), bVar2)
                               ) goto LAB_0789f29c;
                          }
                          if ((pVVar5->_unlockState != 0) &&
                             ((self_02 = WSCharacterSelectPage__AddCharacter(self,pVVar5,pvVar20),
                              iVar17 == 0 || (iVar17 == iVar1)))) {
                            if (self_02 == NULL) {
                              throw_null();
                            }
                            UISelectableGroup_object___Select
                                      (self_02,_MI_UISelectableGroup_WSCharacterItem__Select__);
                            iVar17 = iVar1;
                          }
                        }
                      } while( true );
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
LAB_0789f514:
  throw_null();
LAB_0789f374:
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_c0,_MI_Enumerator_CharacterType__CharacterItem__Dispose__);
  if (self->_playerOptions != NULL) {
    pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if ((pVVar6 != NULL) &&
       (pVVar6->CollectedItems != NULL)) {
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x141f,
                         _MI_List_ItemType__Contains__);
      if (bVar2) {
        bVar2 = true;
      }
      else {
        if (((self->_playerOptions == NULL) ||
            (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar6 == NULL)) ||
           (pVVar6->CollectedItems == NULL)) goto LAB_0789f514;
        bVar2 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x147a,
                           _MI_List_ItemType__Contains__);
      }
      *(bool *)((long)self_00 + 0x18) = bVar2;
      if (((self->_playerOptions != NULL) &&
          (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar6 != NULL)) &&
         (pVVar6->CharacterEggCount != NULL))
      {
        Dictionary_Int32Enum__float___get_Count
                  (pVVar6->CharacterEggCount,_MI_Dictionary_CharacterType__float__get_Count__);
        pvVar4 = self->_GameOptionsGroup;
        puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar8 = (System_Action_T_ *)puVar12[6];
        if (pSVar8 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar20 = (void *)*puVar12;
          pSVar8 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
          Action_object____ctor(pSVar8,pvVar20,(int)_MI___c__Populate_b__44_5__,NULL);
          puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
          *puVar12 = pSVar8;
        }
        LinqExtensions__ForEach_object_(pvVar4,pSVar8,_MI_ForEach_Transform___);
        pvVar4 = self->_MaxWeaponsGroup;
        pSVar8 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
        Action_object____ctor
                  (pSVar8,self_00,(int)_MI___c__DisplayClass44_0__Populate_b__6__,NULL);
        LinqExtensions__ForEach_object_(pvVar4,pSVar8,_MI_ForEach_Transform___);
        return;
      }
    }
  }
  goto LAB_0789f514;
}
//@@ 078a0130 Wilson.UI.WSCharacterSelectPage$$ChangeMaxWeapons
void WSCharacterSelectPage__ChangeMaxWeapons
               (Wilson_UI_WSCharacterSelectPage *self,int amount,void *a2)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  System_Action_T_ *action;
  void *a1;
  void *source;
  if (self->_hasConfirmedCharacter != false) {
    return;
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    iVar1 = pVVar2->SelectedMaxWeapons + amount;
    if (5 < iVar1 - 1U) {
      return;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      source = self->_MaxWeaponsTextGroup;
      pVVar2->SelectedMaxWeapons = iVar1;
      action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
      Action_object____ctor(action,self,(int)_MI__ChangeMaxWeapons_b__45_0__,NULL);
      LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
      WSCharacterSelectPage__UpdateMaxWeaponsButtonState(self,a1);
      return;
    }
  }
  throw_null();
}
//@@ 0789fcc4 Wilson.UI.WSCharacterSelectPage$$UpdateMaxWeaponsButtonState
void WSCharacterSelectPage__UpdateMaxWeaponsButtonState
               (Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  System_Action_T_ *pSVar1;
  void *extraout_x1;
  void *pvVar2;
  if ((bRam0000000008650766 & 1) == 0) {
    bRam0000000008650766 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = self->_MaxWeaponsMinusButtonGroup;
  pSVar1 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo,a1);
  Action_object____ctor(pSVar1,self,(int)_MI__UpdateMaxWeaponsButtonState_b__46_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_Button___);
  pvVar2 = self->_MaxWeaponsPlusButtonGroup;
  pSVar1 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__UpdateMaxWeaponsButtonState_b__46_1__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_Button___);
  pvVar2 = self->_MaxWeaponsMinusGlyphGroup;
  pSVar1 = (System_Action_T_ *)object_new(_Action_GlyphImage__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__UpdateMaxWeaponsButtonState_b__46_2__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_GlyphImage___);
  pvVar2 = self->_MaxWeaponsPlusGlyphGroup;
  pSVar1 = (System_Action_T_ *)object_new(_Action_GlyphImage__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__UpdateMaxWeaponsButtonState_b__46_3__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_GlyphImage___);
  return;
}
//@@ 0789f634 Wilson.UI.WSCharacterSelectPage$$RefreshCharacters
void WSCharacterSelectPage__RefreshCharacters(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  Wilson_UI_WSCharacterItem *pWVar4;
  void *a1_00;
  void *in_x2;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  Wilson_UI_UIGroup_T_ *pWStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  Wilson_UI_UIGroup_T_ *pWStack_78;
  undefined8 uStack_70;
  if ((bRam0000000008650768 & 1) == 0) {
    init_metadata(&MI_Dictionary_CharacterType__UISelectableGroup_WSCharacterItem___GetEnumerator__)
    ;
    bRam0000000008650768 = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pWStack_78 = NULL;
  uStack_80 = 0;
  if (self->_characterItemUIGroups == NULL) {
LAB_0789f9e8:
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self->_characterItemUIGroups,
             _MI_Dictionary_CharacterType__UISelectableGroup_WSCharacterItem___GetEnumerator__);
  uStack_70 = uStack_a0;
  uStack_88 = uStack_b8;
  uStack_90 = uStack_c0;
  pWStack_78 = pWStack_a8;
  uStack_80 = uStack_b0;
LAB_0789f76c:
  bVar1 = Enumerator_Int32Enum__object___MoveNext
                    ((int)&uStack_90,
                     _MI_Enumerator_CharacterType__UISelectableGroup_WSCharacterItem___MoveNext__);
  if (bVar1) {
    if (pWStack_78 == NULL) {
      throw_null();
    }
    plVar2 = UIGroup_object___GetEnumerator(pWStack_78,_MI_UIGroup_WSCharacterItem__GetEnumerator__)
    ;
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar5 = *plVar2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_0789f7e8;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      in_x2 = NULL;
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_0789f7e8:
      uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar6 & 1) == 0) goto LAB_0789f878;
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar5 = *plVar2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _IEnumerator_WSCharacterItem__TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_0789f84c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      in_x2 = NULL;
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_0789f84c:
      pWVar4 = (Wilson_UI_WSCharacterItem *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (pWVar4 == NULL) {
        throw_null();
      }
      (pWVar4->_forcedUnlockState).hasValue = false;
      *(undefined3 *)&(pWVar4->_forcedUnlockState).field_0x1 = 0;
      (pWVar4->_forcedUnlockState).value = 0;
      WSCharacterItem__Refresh(pWVar4,false,in_x2);
    } while( true );
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_90,
             _MI_Enumerator_CharacterType__UISelectableGroup_WSCharacterItem___Dispose__);
  pWVar4 = self->_selectedCharacterItemUI;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar4,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (self->_selectedCharacterItemUI != NULL) {
    WSCharacterItem__SetInfoPanel(self->_selectedCharacterItemUI,a1_00);
    if ((self->_selectedCharacterItemUI != NULL) &&
       (plVar2 = Component__GetComponent_object_
                           ((UnityEngine_Component *)self->_selectedCharacterItemUI,
                            _MI_GetComponent_Button___), plVar2 != NULL)) {
      (**(code **)(*plVar2 + 0x398))(plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
      return;
    }
  }
  goto LAB_0789f9e8;
LAB_0789f878:
  if (plVar2 != NULL) {
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_0789f8d4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    in_x2 = NULL;
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_0789f8d4:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  goto LAB_0789f76c;
}
//@@ 078a02c0 Wilson.UI.WSCharacterSelectPage$$RefreshMaxWeaponsAndEggsDisplay
void WSCharacterSelectPage__RefreshMaxWeaponsAndEggsDisplay
               (Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  return;
}
//@@ 0789fe6c Wilson.UI.WSCharacterSelectPage$$AddCharacter
void * WSCharacterSelectPage__AddCharacter
                 (Wilson_UI_WSCharacterSelectPage *self,VampireSurvivors_UI_CharacterItem *cItem,
                 void *a2)
{
  Wilson_UI_WsCharactersModule *pWVar1;
  Wilson_UI_UIGroup_T_ *self_00;
  long *plVar2;
  undefined8 *puVar3;
  Wilson_UI_WSCharacterItem *self_01;
  void *in_x5;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  pWVar1 = self->_CharactersModule;
  if ((pWVar1 != NULL) &&
     (self_00 = (Wilson_UI_UIGroup_T_ *)
                (**(code **)&pWVar1->klass[1].field_0x50)
                          (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58),
     self_00 != NULL)) {
    plVar2 = UIGroup_object___GetEnumerator(self_00,_MI_UIGroup_WSCharacterItem__GetEnumerator__);
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_0789ff90;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_0789ff90:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) goto LAB_078a0084;
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_078a005c;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_078a0044;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_WSCharacterItem__TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_0789fff4;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_WSCharacterItem__TypeInfo,0);
LAB_0789fff4:
      self_01 = (Wilson_UI_WSCharacterItem *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (self_01 == NULL) {
        throw_null();
      }
      WSCharacterItem__SetData(self_01,self,self->_dataManager,self->_playerOptions,cItem,in_x5);
    } while( true );
  }
  goto LAB_078a00d0;
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_078a0044:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_078a0078;
    }
  }
LAB_078a005c:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_078a0078:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_078a0084:
  if ((cItem != NULL) &&
     (self->_characterItemUIGroups != NULL)) {
    Dictionary_Int32Enum__object___Add
              (self->_characterItemUIGroups,cItem->_characterType,self_00,
               _MI_Dictionary_CharacterType__UISelectableGroup_WSCharacterItem___Add__);
    return self_00;
  }
LAB_078a00d0:
  throw_null();
}
//@@ 0789d744 Wilson.UI.WSCharacterSelectPage$$ShowCharacterInfo
void WSCharacterSelectPage__ShowCharacterInfo
               (Wilson_UI_WSCharacterSelectPage *self,
               CharacterData *charData,int cType,
               Wilson_UI_WSCharacterItem *character,void *a4)
{
  Wilson_UI_WSCharacterItem **ppWVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  void *self_00;
  PlayerOptionsData *pVVar5;
  void *a1;
  void *a1_00;
  VampireSurvivors_UI_CharacterItem *pVVar6;
  CharacterData *pVVar7;
  undefined8 *puVar8;
  void *pvVar9;
  Wilson_UI_WSCharacterItem *pWVar10;
  System_Action_T_ *pSVar11;
  void *pvVar12;
  undefined8 uStack_48;
  uStack_48 = 0;
  self_00 = (void *)object_new(___c__DisplayClass51_0_TypeInfo);
  __c__DisplayClass51_0___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_0789dbd0;
  *(undefined8 *)((long)self_00 + 0x10) = charData;
  *(undefined8 *)((long)self_00 + 0x20) = character;
  *(int *)((long)self_00 + 0x18) = cType;
  if (self->_hasConfirmedCharacter == false) {
    iVar2 = *(int *)((long)self_00 + 0x18);
    iVar3 = self->_currentType;
    pWVar10 = self->_selectedCharacterItemUI;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    ppWVar1 = &self->_selectedCharacterItemUI;
    bVar4 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar10,NULL,NULL);
    if (bVar4) {
      if ((*ppWVar1 == NULL) ||
         (pVVar6 = (*ppWVar1)->_charItem, pVVar6 == NULL))
      goto LAB_0789dbd0;
      if (pVVar6->_characterType != *(int *)((long)self_00 + 0x18)) {
        if (((self->_playerOptions == NULL) ||
            (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar5 == NULL)) ||
           (pVVar5->SelectedSkinsV2 == NULL))
        goto LAB_0789dbd0;
        puVar8 = &uStack_48;
        bVar4 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                          (pVVar5->SelectedSkinsV2,self->_currentType,puVar8,
                           _MI_Dictionary_CharacterType__SkinType__TryGetValue__);
        if (bVar4) {
          if (self->_currentData == NULL)
          goto LAB_0789dbd0;
          self->_currentData->currentSkin = (int)uStack_48;
        }
        if ((*ppWVar1 == NULL) ||
           (WSCharacterItem__Refresh(*ppWVar1,false,puVar8),
           *ppWVar1 == NULL)) goto LAB_0789dbd0;
      }
    }
    self->_currentData = *(CharacterData **)((long)self_00 + 0x10);
    pWVar10 = *(Wilson_UI_WSCharacterItem **)((long)self_00 + 0x20);
    self->_currentType = *(int *)((long)self_00 + 0x18);
    self->_selectedCharacterItemUI = pWVar10;
    if (iVar2 != iVar3) {
      if (((self->_playerOptions == NULL) ||
          (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar5 == NULL)) ||
         (pVVar5->SelectedSkinsV2 == NULL))
      goto LAB_0789dbd0;
      bVar4 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                        (pVVar5->SelectedSkinsV2,self->_currentType,(void *)((long)&uStack_48 + 4),
                         _MI_Dictionary_CharacterType__SkinType__TryGetValue__);
      if (bVar4) {
        pVVar7 = self->_currentData;
        if (pVVar7 == NULL) goto LAB_0789dbd0;
        pVVar7->currentSkin = uStack_48._4_4_;
      }
    }
    pvVar9 = self->_UnavailableButtonGroup;
    puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar11 = (System_Action_T_ *)puVar8[7];
    if (pSVar11 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar12 = (void *)*puVar8;
      pSVar11 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar11,pvVar12,(int)_MI___c__ShowCharacterInfo_b__51_0__,NULL);
      puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
      *puVar8 = pSVar11;
    }
    LinqExtensions__ForEach_object_(pvVar9,pSVar11,_MI_ForEach_Button___);
    pvVar9 = self->_BuyButtonGroup;
    puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar11 = (System_Action_T_ *)puVar8[8];
    if (pSVar11 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar12 = (void *)*puVar8;
      pSVar11 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar11,pvVar12,(int)_MI___c__ShowCharacterInfo_b__51_1__,NULL);
      puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x40);
      *puVar8 = pSVar11;
    }
    LinqExtensions__ForEach_object_(pvVar9,pSVar11,_MI_ForEach_Button___);
    pvVar9 = self->_ConfirmButtonGroup;
    puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar11 = (System_Action_T_ *)puVar8[9];
    if (pSVar11 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar12 = (void *)*puVar8;
      pSVar11 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar11,pvVar12,(int)_MI___c__ShowCharacterInfo_b__51_2__,NULL);
      puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x48);
      *puVar8 = pSVar11;
    }
    LinqExtensions__ForEach_object_(pvVar9,pSVar11,_MI_ForEach_Button___);
    pvVar9 = self->_DescriptionPanelGroup;
    pSVar11 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
    Action_object____ctor
              (pSVar11,self_00,(int)_MI___c__DisplayClass51_0__ShowCharacterInfo_b__3__,NULL)
    ;
    LinqExtensions__ForEach_object_(pvVar9,pSVar11,_MI_ForEach_WSCharacterDescriptionPanel___);
    if (self->_StatsModule == NULL) {
LAB_0789dbd0:
      throw_null();
    }
    WsCharacterStatsModule__SetCharacterData
              (self->_StatsModule,
               *(CharacterData **)((long)self_00 + 0x10),
               *(int *)((long)self_00 + 0x18),NULL);
    WSCharacterSelectPage__SetSkinPaginationPips(self,a1);
    WSCharacterSelectPage__SetPanelVisualState(self,a1_00);
  }
  return;
}
//@@ 078a091c Wilson.UI.WSCharacterSelectPage$$SetPanelVisualState
void WSCharacterSelectPage__SetPanelVisualState(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *pvVar2;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  Wilson_UI_WSCharacterItem *self_00;
  if (self->_selectedCharacterItemUI != NULL) {
    bVar1 = WSCharacterItem__IsCharUnlockable(self->_selectedCharacterItemUI,a1);
    pvVar2 = a1_00;
    if (bVar1) {
LAB_078a0938:
      WSCharacterSelectPage__SetVisualStateUnlockable(self,pvVar2);
      WSCharacterSelectPage__SetUnlockableDescription(self,a1_01);
      return;
    }
    if (self->_selectedCharacterItemUI != NULL) {
      bVar1 = WSCharacterItem__IsCharPurchasable(self->_selectedCharacterItemUI,a1_00);
      pvVar2 = a1_02;
      if (bVar1) {
LAB_078a0960:
        WSCharacterSelectPage__SetVisualStatePurchasable(self,pvVar2);
        return;
      }
      if (self->_selectedCharacterItemUI != NULL) {
        bVar1 = WSCharacterItem__IsSkinUnlockable(self->_selectedCharacterItemUI,a1_02);
        pvVar2 = a1_03;
        if (bVar1) goto LAB_078a0938;
        if (self->_selectedCharacterItemUI != NULL) {
          bVar1 = WSCharacterItem__IsSkinPurchasable(self->_selectedCharacterItemUI,a1_03);
          pvVar2 = a1_04;
          if (bVar1) goto LAB_078a0960;
          self_00 = self->_selectedCharacterItemUI;
          if (self_00 != NULL) {
            bVar1 = WSCharacterItem__IsCharAvailable(self_00,a1_04);
            if ((bVar1) && (bVar1 = WSCharacterItem__IsSkinAvailable(self_00,a1_05), bVar1)) {
              WSCharacterSelectPage__SetVisualStateAvailable(self,a1_06);
              return;
            }
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 078a0d74 Wilson.UI.WSCharacterSelectPage$$SetUnlockableDescription
void WSCharacterSelectPage__SetUnlockableDescription(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  Adventures_AdventureManager_c *pVVar1;
  bool bVar2;
  int self_00;
  void *pvVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  void *pvVar5;
  System_Action_T_ *pSVar6;
  void *extraout_x1;
  void *a1_00;
  void *in_x3;
  CharacterData *pVVar7;
  Adventures_AdventureData *pVVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  if ((bRam000000000865076b & 1) == 0) {
    bRam000000000865076b = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_90 = 0;
  uStack_c0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  puStack_d8 = NULL;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pvVar3 = (void *)object_new(___c__DisplayClass53_0_TypeInfo,a1);
  __c__DisplayClass53_0___ctor(pvVar3,NULL);
  pVVar7 = self->_currentData;
  if (pVVar7 != NULL) {
    if (pVVar7->hidden == false) {
      bVar2 = pVVar7->alwaysHidden != false;
    }
    else {
      bVar2 = true;
    }
    if (pvVar3 != NULL) {
      *(bool *)((long)pvVar3 + 0x10) = bVar2;
      pVVar1 = AdventureManager_TypeInfo;
      *(bool *)((long)pvVar3 + 0x11) = pVVar7->secret;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      if (cRam0000000008647804 == '\0') {
        cRam0000000008647804 = '\x01';
      }
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
      }
      if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
        if ((self->_dataManager != NULL) &&
           (pSVar4 = self->_dataManager->AllAchievements,
           pSVar4 != NULL)) {
          Dictionary_Int32Enum__object___GetEnumerator
                    (pSVar4,_MI_Dictionary_AchievementType__AchievementData__GetEnumerator__);
          uStack_90 = uStack_e8;
          uStack_a8 = uStack_100;
          uStack_b0 = uStack_108;
          uStack_98 = uStack_f0;
          uStack_a0 = uStack_f8;
          do {
            do {
              bVar2 = Enumerator_Int32Enum__object___MoveNext
                                ((int)&uStack_b0,
                                 _MI_Enumerator_AchievementType__AchievementData__MoveNext__);
              if (!bVar2) {
                Enumerator_Int32Enum__object___Dispose
                          ((int)&uStack_b0,
                           _MI_Enumerator_AchievementType__AchievementData__Dispose__);
                bVar2 = WSCharacterSelectPage__SecretsAreEnabled(self,a1_00);
                if (bVar2) {
                  if ((self->_dataManager == NULL) ||
                     (pSVar4 = self->_dataManager->AllSecrets,
                     pSVar4 == NULL))
                  goto LAB_078a14dc;
                  Dictionary_Int32Enum__object___GetEnumerator
                            (pSVar4,_MI_Dictionary_SecretType__SecretData__GetEnumerator__);
                  uStack_e0 = 0;
                  uStack_c8 = uStack_f0;
                  uStack_d0 = uStack_f8;
                  uStack_c0 = uStack_e8;
                  puStack_d8 = &uStack_b0;
                  goto LAB_078a12dc;
                }
                pvVar5 = self->_DescriptionPanelGroup;
                puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                pSVar6 = (System_Action_T_ *)puVar10[10];
                if (pSVar6 == NULL) {
                  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                    puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                  }
                  pvVar13 = (void *)*puVar10;
                  pSVar6 = (System_Action_T_ *)
                           object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
                  Action_object____ctor
                            (pSVar6,pvVar13,(int)_MI___c__SetUnlockableDescription_b__53_0__,
                             NULL);
                  puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x50);
                  *puVar10 = pSVar6;
                }
                LinqExtensions__ForEach_object_
                          (pvVar5,pSVar6,_MI_ForEach_WSCharacterDescriptionPanel___);
                goto LAB_078a146c;
              }
              pvVar5 = (void *)object_new(___c__DisplayClass53_2_TypeInfo);
              __c__DisplayClass53_2___ctor(pvVar5,NULL);
              if (pvVar5 == NULL) {
                throw_null();
              }
              *(undefined8 *)((long)pvVar5 + 0x28) = pvVar3;
              *(undefined8 *)((long)pvVar5 + 0x18) = uStack_98;
              *(undefined8 *)((long)pvVar5 + 0x10) = uStack_a0;
              plVar12 = (long *)((long)pvVar5 + 0x20);
              *plVar12 = *(long *)((long)pvVar5 + 0x18);
              lVar9 = *plVar12;
            } while (lVar9 == 0);
            pvVar13 = *(void **)(lVar9 + 0xa0);
            bVar2 = WSCharacterSelectPage__HasCharUnlock
                              (self,*(System_String **)(lVar9 + 0x98),pvVar13,in_x3);
            if (bVar2) break;
            if (*plVar12 == 0) {
              throw_null();
            }
            bVar2 = WSCharacterSelectPage__HasSkinUnlock(self,*(void **)(*plVar12 + 0xe0),pvVar13);
          } while (!bVar2);
          pvVar3 = self->_DescriptionPanelGroup;
          pSVar6 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
          Action_object____ctor
                    (pSVar6,pvVar5,(int)_MI___c__DisplayClass53_2__SetUnlockableDescription_b__3__,
                     NULL);
          LinqExtensions__ForEach_object_(pvVar3,pSVar6,_MI_ForEach_WSCharacterDescriptionPanel___);
          self_00 = (int)&uStack_b0;
          puVar10 = (undefined8 *)&MI_Enumerator_AchievementType__AchievementData__Dispose__;
          goto LAB_078a1260;
        }
      }
      else if (((self->_adventureManager !=
                 NULL) &&
               (pVVar8 = self->_adventureManager->AdventureData,
               pVVar8 != NULL)) &&
              (*(long *)(pVVar8 + 0x40) != 0)) {
        func_0x07bc5b74(&MI_Dictionary_AdventureAchievementType__AchievementData__GetEnumerator__);
        return;
      }
    }
  }
LAB_078a14dc:
  throw_null();
  while( true ) {
    pvVar5 = (void *)object_new(___c__DisplayClass53_3_TypeInfo);
    __c__DisplayClass53_3___ctor(pvVar5,NULL);
    if (pvVar5 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)pvVar5 + 0x28) = pvVar3;
    *(undefined8 *)((long)pvVar5 + 0x18) = uStack_c8;
    *(undefined8 *)((long)pvVar5 + 0x10) = uStack_d0;
    plVar12 = (long *)((long)pvVar5 + 0x20);
    *plVar12 = *(long *)((long)pvVar5 + 0x18);
    if (((*plVar12 != 0) && (uVar11 = *(ulong *)(*plVar12 + 0x30), (uVar11 & 0xff) != 0)) &&
       (self->_currentType == (int)(uVar11 >> 0x20))) break;
LAB_078a12dc:
    bVar2 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_e0,_MI_Enumerator_SecretType__SecretData__MoveNext__);
    if (!bVar2) {
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_e0,_MI_Enumerator_SecretType__SecretData__Dispose__);
LAB_078a146c:
      pvVar5 = self->_DescriptionPanelGroup;
      pSVar6 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
      Action_object____ctor
                (pSVar6,pvVar3,(int)_MI___c__DisplayClass53_0__SetUnlockableDescription_b__1__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_WSCharacterDescriptionPanel___);
      return;
    }
  }
  pvVar3 = self->_DescriptionPanelGroup;
  pSVar6 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
  Action_object____ctor
            (pSVar6,pvVar5,(int)_MI___c__DisplayClass53_3__SetUnlockableDescription_b__4__,
             NULL);
  LinqExtensions__ForEach_object_(pvVar3,pSVar6,_MI_ForEach_WSCharacterDescriptionPanel___);
  self_00 = (int)&uStack_e0;
  puVar10 = (undefined8 *)&MI_Enumerator_SecretType__SecretData__Dispose__;
LAB_078a1260:
  Enumerator_Int32Enum__object___Dispose(self_00,(void *)*puVar10);
  return;
}
//@@ 078a09d0 Wilson.UI.WSCharacterSelectPage$$SetVisualStateUnlockable
void WSCharacterSelectPage__SetVisualStateUnlockable(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *pvVar4;
  if ((bRam000000000865076e & 1) == 0) {
    bRam000000000865076e = 1;
    a1 = extraout_x1;
  }
  pvVar2 = self->_UnavailableButtonGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0xb];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor
              (pSVar3,pvVar4,(int)_MI___c__SetVisualStateUnlockable_b__56_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x58);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_ConfirmButtonGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0xc];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor
              (pSVar3,pvVar4,(int)_MI___c__SetVisualStateUnlockable_b__56_1__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x60);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_BuyButtonGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0xd];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor
              (pSVar3,pvVar4,(int)_MI___c__SetVisualStateUnlockable_b__56_2__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x68);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_DescriptionPanelGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0xe];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
    Action_object____ctor
              (pSVar3,pvVar4,(int)_MI___c__SetVisualStateUnlockable_b__56_3__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x70);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSCharacterDescriptionPanel___);
  pvVar2 = self->_WeaponInfoButtonContainer;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0xf];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
    Action_object____ctor
              (pSVar3,pvVar4,(int)_MI___c__SetVisualStateUnlockable_b__56_4__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x78);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Transform___);
  return;
}
//@@ 078a1678 Wilson.UI.WSCharacterSelectPage$$SetVisualStatePurchasable
void WSCharacterSelectPage__SetVisualStatePurchasable
               (Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  void *pvVar4;
  System_Action_T_ *pSVar5;
  PlayerOptionsData *pVVar6;
  void *extraout_x1;
  void *a1_00;
  undefined8 *puVar7;
  void *pvVar8;
  float fVar9;
  if ((bRam000000000865076f & 1) == 0) {
    bRam000000000865076f = 1;
    a1 = extraout_x1;
  }
  pvVar4 = (void *)object_new(___c__DisplayClass57_0_TypeInfo,a1);
  __c__DisplayClass57_0___ctor(pvVar4,NULL);
  if ((self->_selectedCharacterItemUI != NULL) &&
     (fVar9 = WSCharacterItem__GetPrice(self->_selectedCharacterItemUI,a1_00),
     uVar2 = _Action_UILabel__TypeInfo, pvVar4 != NULL)) {
    pvVar8 = self->_BuyLabelGroup;
    iVar1 = -0x80000000;
    if (fVar9 != INFINITY) {
      iVar1 = (int)fVar9;
    }
    *(int *)((long)pvVar4 + 0x10) = iVar1;
    pSVar5 = (System_Action_T_ *)object_new(uVar2);
    Action_object____ctor
              (pSVar5,pvVar4,(int)_MI___c__DisplayClass57_0__SetVisualStatePurchasable_b__0__,
               NULL);
    LinqExtensions__ForEach_object_(pvVar8,pSVar5,_MI_ForEach_UILabel___);
    if (self->_multiplayer != NULL) {
      bVar3 = MultiplayerManager__get_IsMultiplayer(self->_multiplayer,NULL);
      uVar2 = _Action_Button__TypeInfo;
      if (bVar3) {
        if (self->_multiplayer == NULL)
        goto LAB_078a1b04;
        bVar3 = self->_multiplayer->_selectedPlayerIndex < 1;
      }
      else {
        bVar3 = true;
      }
      pvVar8 = self->_UnavailableButtonGroup;
      *(bool *)((long)pvVar4 + 0x14) = bVar3;
      pSVar5 = (System_Action_T_ *)object_new(uVar2);
      Action_object____ctor
                (pSVar5,pvVar4,(int)_MI___c__DisplayClass57_0__SetVisualStatePurchasable_b__1__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar8,pSVar5,_MI_ForEach_Button___);
      pvVar8 = self->_BuyButtonGroup;
      pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor
                (pSVar5,pvVar4,(int)_MI___c__DisplayClass57_0__SetVisualStatePurchasable_b__2__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar8,pSVar5,_MI_ForEach_Button___);
      if ((self->_playerOptions != NULL) &&
         (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         uVar2 = _Action_Button__TypeInfo, pVVar6 != NULL)
         ) {
        pvVar8 = self->_BuyButtonGroup;
        *(bool *)((long)pvVar4 + 0x15) = (float)*(int *)((long)pvVar4 + 0x10) <= pVVar6->Coins;
        pSVar5 = (System_Action_T_ *)object_new(uVar2);
        Action_object____ctor
                  (pSVar5,pvVar4,(int)_MI___c__DisplayClass57_0__SetVisualStatePurchasable_b__3__,
                   NULL);
        LinqExtensions__ForEach_object_(pvVar8,pSVar5,_MI_ForEach_Button___);
        pvVar8 = self->_BuyLabelGroup;
        pSVar5 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
        Action_object____ctor
                  (pSVar5,pvVar4,(int)_MI___c__DisplayClass57_0__SetVisualStatePurchasable_b__4__,
                   NULL);
        LinqExtensions__ForEach_object_(pvVar8,pSVar5,_MI_ForEach_UILabel___);
        pvVar4 = self->_ConfirmButtonGroup;
        puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar5 = (System_Action_T_ *)puVar7[0x10];
        if (pSVar5 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar8 = (void *)*puVar7;
          pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor
                    (pSVar5,pvVar8,(int)_MI___c__SetVisualStatePurchasable_b__57_5__,NULL);
          puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x80);
          *puVar7 = pSVar5;
        }
        LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_Button___);
        pvVar4 = self->_DescriptionPanelGroup;
        puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar5 = (System_Action_T_ *)puVar7[0x11];
        if (pSVar5 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar8 = (void *)*puVar7;
          pSVar5 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
          Action_object____ctor
                    (pSVar5,pvVar8,(int)_MI___c__SetVisualStatePurchasable_b__57_6__,NULL);
          puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x88);
          *puVar7 = pSVar5;
        }
        LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_WSCharacterDescriptionPanel___);
        pvVar4 = self->_WeaponInfoButtonGroup;
        puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar5 = (System_Action_T_ *)puVar7[0x12];
        if (pSVar5 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar8 = (void *)*puVar7;
          pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor
                    (pSVar5,pvVar8,(int)_MI___c__SetVisualStatePurchasable_b__57_7__,NULL);
          puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x90);
          *puVar7 = pSVar5;
        }
        LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_Button___);
        return;
      }
    }
  }
LAB_078a1b04:
  throw_null();
}
//@@ 078a1b08 Wilson.UI.WSCharacterSelectPage$$SetVisualStateAvailable
void WSCharacterSelectPage__SetVisualStateAvailable(Wilson_UI_WSCharacterSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *pvVar4;
  if ((bRam0000000008650770 & 1) == 0) {
    bRam0000000008650770 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = self->_UnavailableButtonGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0x13];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar3,pvVar4,(int)_MI___c__SetVisualStateAvailable_b__58_0__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x98);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_ConfirmButtonGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0x14];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar3,pvVar4,(int)_MI___c__SetVisualStateAvailable_b__58_1__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xa0);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_BuyButtonGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0x15];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar3,pvVar4,(int)_MI___c__SetVisualStateAvailable_b__58_2__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xa8);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  pvVar2 = self->_DescriptionPanelGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0x16];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_WSCharacterDescriptionPanel__TypeInfo);
    Action_object____ctor(pSVar3,pvVar4,(int)_MI___c__SetVisualStateAvailable_b__58_3__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xb0);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSCharacterDescriptionPanel___);
  pvVar2 = self->_WeaponInfoButtonGroup;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Action_T_ *)puVar1[0x17];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar1;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar3,pvVar4,(int)_MI___c__SetVisualStateAvailable_b__58_4__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xb8);
    *puVar1 = pSVar3;
  }
  LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
  return;
}
