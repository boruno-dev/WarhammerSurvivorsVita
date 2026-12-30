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
//@@ 0796668c Wilson.UI.WSCharacterSelectPage.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 079666fc Wilson.UI.WSCharacterSelectPage.<>c$$<OnShowStart>b__42_7
void __c___OnShowStart_b__42_7(void *self,I2_Loc_Localize *x,void *a2)
{
  undefined8 *puVar1;
  if ((bRam0000000008650cec & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_character_select_mutagens_);
    bRam0000000008650cec = 1;
  }
  if (cRam000000000864742d == '\0') {
    self = (void *)init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  if (SiloManager_TypeInfo->statics->CurrentSilo == 1) {
    if (x == NULL) {
LAB_079667a4:
      throw_null(self);
    }
    puVar1 = (undefined8 *)&STR__lang_ws_character_select_mutagens_;
  }
  else {
    if (x == NULL) goto LAB_079667a4;
    puVar1 = (undefined8 *)&STR__lang_ws_character_select_varanite_aos_;
  }
  Localize__set_Term(x,(System_String *)*puVar1,NULL);
  return;
}
//@@ 079667a8 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_0
bool __c___Populate_b__44_0(void *self,int kvp,void *a2)
{
  bool bVar1;
  if ((bRam0000000008650ced & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650ced = 1;
  }
  if (a2 != NULL) {
    bVar1 = CharacterItem__IsCharacterAlwaysHidden(a2,NULL);
    return bVar1;
  }
  throw_null(self);
}
//@@ 079667f0 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_1
bool __c___Populate_b__44_1(void *self,int kvp,void *a2)
{
  bool bVar1;
  if ((bRam0000000008650cee & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650cee = 1;
  }
  if (a2 != NULL) {
    bVar1 = CharacterItem__HasCharacterRequirementsOrUnlock(a2,NULL);
    return (bool)((bVar1 ^ 0xffU) & 1);
  }
  throw_null(self);
}
//@@ 07966844 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_2
bool __c___Populate_b__44_2(void *self,int kvp,void *a2)
{
  if ((bRam0000000008650cef & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650cef = 1;
  }
  if (a2 != NULL) {
    return *(int *)((long)a2 + 0x18) == -1;
  }
  throw_null(self);
}
//@@ 07966890 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_4
void __c___Populate_b__44_4(void *self,UnityEngine_Transform *container,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((container != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)container,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 079668bc Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_5
void __c___Populate_b__44_5(void *self,UnityEngine_Transform *container,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((container != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)container,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    return;
  }
  throw_null(self);
}
//@@ 079668e8 Wilson.UI.WSCharacterSelectPage.<>c$$<ShowCharacterInfo>b__51_0
void __c___ShowCharacterInfo_b__51_0(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    Selectable__set_interactable((UnityEngine_UI_Selectable *)x,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966928 Wilson.UI.WSCharacterSelectPage.<>c$$<ShowCharacterInfo>b__51_1
void __c___ShowCharacterInfo_b__51_1(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966954 Wilson.UI.WSCharacterSelectPage.<>c$$<ShowCharacterInfo>b__51_2
void __c___ShowCharacterInfo_b__51_2(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966980 Wilson.UI.WSCharacterSelectPage.<>c$$<SetUnlockableDescription>b__53_0
void __c___SetUnlockableDescription_b__53_0
               (void *self,Wilson_UI_WSCharacterDescriptionPanel *x,void *a2)
{
  if ((bRam0000000008650cf0 & 1) == 0) {
    self = (void *)init_metadata(&STR___);
    bRam0000000008650cf0 = 1;
  }
  if (x != NULL) {
    WSCharacterDescriptionPanel__SetCharPanelDescription(x,_STR___,true,true,NULL);
    return;
  }
  throw_null(self);
}
//@@ 079669dc Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateUnlockable>b__56_0
void __c___SetVisualStateUnlockable_b__56_0(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966a08 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateUnlockable>b__56_1
void __c___SetVisualStateUnlockable_b__56_1(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966a34 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateUnlockable>b__56_2
void __c___SetVisualStateUnlockable_b__56_2(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966a60 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateUnlockable>b__56_3
void __c___SetVisualStateUnlockable_b__56_3
               (void *self,Wilson_UI_WSCharacterDescriptionPanel *x,void *a2)
{
  if (x != NULL) {
    WSCharacterDescriptionPanel__SetVisualStateUnlockable(x,NULL);
    return;
  }
  throw_null();
}
//@@ 07966a78 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateUnlockable>b__56_4
void __c___SetVisualStateUnlockable_b__56_4(void *self,UnityEngine_Transform *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966aa4 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStatePurchasable>b__57_5
void __c___SetVisualStatePurchasable_b__57_5(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966ad0 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStatePurchasable>b__57_6
void __c___SetVisualStatePurchasable_b__57_6
               (void *self,Wilson_UI_WSCharacterDescriptionPanel *x,void *a2)
{
  if (x != NULL) {
    WSCharacterDescriptionPanel__SetVisualStatePurchasable(x,NULL);
    return;
  }
  throw_null();
}
//@@ 07966ae8 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStatePurchasable>b__57_7
void __c___SetVisualStatePurchasable_b__57_7(void *self,UnityEngine_UI_Button *x,void *a2)
{
  if (x != NULL) {
    Selectable__set_interactable((UnityEngine_UI_Selectable *)x,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07966b04 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateAvailable>b__58_0
void __c___SetVisualStateAvailable_b__58_0(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966b30 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateAvailable>b__58_1
void __c___SetVisualStateAvailable_b__58_1(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966b5c Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateAvailable>b__58_2
void __c___SetVisualStateAvailable_b__58_2(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966b88 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateAvailable>b__58_3
void __c___SetVisualStateAvailable_b__58_3
               (void *self,Wilson_UI_WSCharacterDescriptionPanel *x,void *a2)
{
  if (x != NULL) {
    WSCharacterDescriptionPanel__SetVisualStateAvailable(x,NULL);
    return;
  }
  throw_null();
}
//@@ 07966ba0 Wilson.UI.WSCharacterSelectPage.<>c$$<SetVisualStateAvailable>b__58_4
void __c___SetVisualStateAvailable_b__58_4(void *self,UnityEngine_UI_Button *x,void *a2)
{
  if (x != NULL) {
    Selectable__set_interactable((UnityEngine_UI_Selectable *)x,true,NULL);
    return;
  }
  throw_null();
}
//@@ 07966bbc Wilson.UI.WSCharacterSelectPage.<>c$$<OnPrimaryConfirm>b__59_0
bool __c___OnPrimaryConfirm_b__59_0(void *self,UnityEngine_UI_Button *x,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    return bVar1;
  }
  throw_null(self);
}
//@@ 07966be4 Wilson.UI.WSCharacterSelectPage.<>c$$<OnPrimaryConfirm>b__59_1
bool __c___OnPrimaryConfirm_b__59_1(void *self,UnityEngine_UI_Button *x,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    return bVar1;
  }
  throw_null(self);
}
//@@ 07966c0c Wilson.UI.WSCharacterSelectPage.<>c$$<BuyCharacter>b__61_0
void __c___BuyCharacter_b__61_0(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07966c40 Wilson.UI.WSCharacterSelectPage.<>c__DisplayClass44_0$$<Populate>b__3
void __c__DisplayClass44_0___Populate_b__3(void *self,TMPro_TextMeshProUGUI *text,void *a2)
{
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar1;
  System_String *pSVar2;
  int iStack_14;
  iStack_14 = 0;
  if (((*(long *)((long)self + 0x10) != 0) &&
      (self_00 = *(PlayerOptions **)(*(long *)((long)self + 0x10) + 0x230),
      self_00 != NULL)) &&
     (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
     pVVar1 != NULL)) {
    iStack_14 = pVVar1->SelectedMaxWeapons;
    pSVar2 = Int32__ToString((int)&iStack_14,NULL);
    if (text != NULL) {
      (*text->klass->vt_set_text)(text,pSVar2,text->klass->mi_set_text);
      return;
    }
  }
  throw_null();
}
//@@ 07966cac Wilson.UI.WSCharacterSelectPage.<>c__DisplayClass44_0$$<Populate>b__6
void __c__DisplayClass44_0___Populate_b__6(void *self,UnityEngine_Transform *container,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((container != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)container,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,*(bool *)((long)self + 0x18),NULL);
    return;
  }
  throw_null();
}
//@@ 07969c0c Wilson.UI.WSKeyboardCharacterItem$$SetCharacter
void WSKeyboardCharacterItem__SetCharacter
               (Wilson_UI_WSKeyboardCharacterItem *self,ushort character,void *a2)
{
  System_String *pSVar1;
  ushort auStack_14 [2];
  auStack_14[0] = character;
  pSVar1 = Char__ToString((ushort)auStack_14,NULL);
  self->_characterString = pSVar1;
  if (self->_CharacterLabel != NULL) {
    UILabel__SetText(self->_CharacterLabel,self->_characterString,NULL);
    return;
  }
  throw_null();
}
//@@ 07a48020 Wilson.UI.WSStageSelectPage.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 07a48090 Wilson.UI.WSStageSelectPage.<>c$$<Populate>b__69_0
void __c___Populate_b__69_0(void *self,Wilson_UI_WSLayoutGroupController *stageItemsModule,void *a2)
{
  if (stageItemsModule != NULL) {
    WSLayoutGroupController__ClearContent(stageItemsModule,NULL);
    return;
  }
  throw_null();
}
//@@ 07a480a8 Wilson.UI.WSStageSelectPage.<>c$$<Populate>b__69_1
int __c___Populate_b__69_1(void *self,int x,void *a2)
{
  void *pvVar1;
  if ((bRam000000000865137e & 1) == 0) {
    self = (void *)init_metadata(&MI_List_StageData__get_Item__);
    bRam000000000865137e = 1;
  }
  if ((a2 != NULL) &&
     (pvVar1 = List_object___get_Item(a2,0,_MI_List_StageData__get_Item__), self = NULL,
     pvVar1 != NULL)) {
    return *(int *)((long)pvVar1 + 0x20);
  }
  throw_null(self);
}
//@@ 07a48114 Wilson.UI.WSStageSelectPage.<>c$$<Populate>b__69_2
int __c___Populate_b__69_2(void *self,int x,void *a2)
{
  return x;
}
//@@ 07a48150 Wilson.UI.WSStageSelectPage.<>c$$<Populate>b__69_3
bool __c___Populate_b__69_3(void *self,Wilson_UI_WSStageItem *x,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self = NULL, self_00 != NULL)) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,NULL);
    return (bool)((bVar1 ^ 0xffU) & 1);
  }
  throw_null(self);
}
//@@ 07a48184 Wilson.UI.WSStageSelectPage.<>c$$<CreateModifiersCheckboxes>b__74_0
void __c___CreateModifiersCheckboxes_b__74_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651380 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_select_modifiers_none_);
    bRam0000000008651380 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_select_modifiers_none_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a481d8 Wilson.UI.WSStageSelectPage.<>c$$<SetArcanasDescription>b__83_0
void __c___SetArcanasDescription_b__83_0(void *self,I2_Loc_Localize *x,void *a2)
{
  undefined8 *puVar1;
  if ((bRam0000000008651381 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_40K_stage_modes_arcanum_desc_);
    bRam0000000008651381 = 1;
  }
  if (cRam000000000864742d == '\0') {
    self = (void *)init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  if (x != NULL) {
    puVar1 = (undefined8 *)&STR__lang_ws_40K_stage_modes_arcanum_desc_;
    if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
      puVar1 = (undefined8 *)&STR__lang_ws_AOS_stage_modes_arcanum_desc_;
    }
    Localize__set_Term(x,(System_String *)*puVar1,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a4827c Wilson.UI.WSStageSelectPage.<>c$$<SetHyperDescription>b__84_0
void __c___SetHyperDescription_b__84_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651382 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_hyper_desc_);
    bRam0000000008651382 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_hyper_desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a482d0 Wilson.UI.WSStageSelectPage.<>c$$<SetHurryDescription>b__85_0
void __c___SetHurryDescription_b__85_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651383 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_hurry_desc_);
    bRam0000000008651383 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_hurry_desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a48324 Wilson.UI.WSStageSelectPage.<>c$$<SetLimitLessDescription>b__86_0
void __c___SetLimitLessDescription_b__86_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651384 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_limitless_desc_);
    bRam0000000008651384 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_limitless_desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a48378 Wilson.UI.WSStageSelectPage.<>c$$<SetGrimdarkDescription>b__87_0
void __c___SetGrimdarkDescription_b__87_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651385 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_grimdark_desc_);
    bRam0000000008651385 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_grimdark_desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a483cc Wilson.UI.WSStageSelectPage.<>c$$<SetEndlessDescription>b__88_0
void __c___SetEndlessDescription_b__88_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651386 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_endless_war__desc_);
    bRam0000000008651386 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_endless_war__desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a48420 Wilson.UI.WSStageSelectPage.<>c$$<SetPurityDescription>b__89_0
void __c___SetPurityDescription_b__89_0(void *self,I2_Loc_Localize *x,void *a2)
{
  if ((bRam0000000008651387 & 1) == 0) {
    self = (void *)init_metadata(&STR__lang_ws_stage_modes_purity_desc_);
    bRam0000000008651387 = 1;
  }
  if (x != NULL) {
    Localize__set_Term(x,_STR__lang_ws_stage_modes_purity_desc_,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a48474 Wilson.UI.WSStageSelectPage.<>c$$<SelectStage>b__100_6
void __c___SelectStage_b__100_6(void *self,Wilson_UI_UILabel *x,void *a2)
{
  System_String *text;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  text = LocalizationManager__GetTranslation
                   (_STR__lang_ws_stage_select_undiscovered_name_,true,0,true,false,
                    NULL,NULL,true,NULL);
  if (x != NULL) {
    UILabel__SetText(x,text,NULL);
    return;
  }
  throw_null();
}
//@@ 07a4851c Wilson.UI.WSStageSelectPage.<>c$$<SelectStage>b__100_7
void __c___SelectStage_b__100_7(void *self,Wilson_UI_UILabel *x,void *a2)
{
  System_String *text;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  text = LocalizationManager__GetTranslation
                   (_STR__lang_ws_stage_select_undiscovered_descr,true,0,true,false,
                    NULL,NULL,true,NULL);
  if (x != NULL) {
    UILabel__SetText(x,text,NULL);
    return;
  }
  throw_null();
}
//@@ 07a485c4 Wilson.UI.WSStageSelectPage.<>c$$<SelectStage>b__100_8
void __c___SelectStage_b__100_8(void *self,Wilson_UI_UILabel *x,void *a2)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_CanvasGroup *self_00;
  if ((bRam000000000865138a & 1) == 0) {
    self = (void *)init_metadata(&MI_GetComponent_CanvasGroup___);
    bRam000000000865138a = 1;
  }
  if ((((x != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)x,NULL),
       self = NULL, pUVar1 != NULL)) &&
      (pUVar1 = Transform__get_parent(pUVar1,NULL), self = NULL,
      pUVar1 != NULL)) &&
     (self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)pUVar1,_MI_GetComponent_CanvasGroup___),
     self = NULL, self_00 != NULL)) {
    CanvasGroup__set_alpha(self_00,0.0,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a4863c Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__0
void __c__DisplayClass100_0___SelectStage_b__0
               (void *self,Wilson_UI_WSLayoutGroupController *x,void *a2)
{
  bool value;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *self_00;
  if (((x != NULL) &&
      (pUVar1 = Component__get_transform((UnityEngine_Component *)x,NULL),
      pUVar1 != NULL)) &&
     (pUVar1 = Transform__get_parent(pUVar1,NULL), pUVar1 != NULL)) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)pUVar1,NULL);
    if (*(long *)((long)self + 0x10) != 0) {
      if (*(char *)(*(long *)((long)self + 0x10) + 0x235) == '\0') {
        value = false;
      }
      else {
        if (*(long *)((long)self + 0x18) == 0) goto LAB_07a486a8;
        value = *(char *)(*(long *)((long)self + 0x18) + 0x80) != '\0';
      }
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,value,NULL);
        return;
      }
    }
  }
LAB_07a486a8:
  throw_null();
}
//@@ 07a486ac Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__1
void __c__DisplayClass100_0___SelectStage_b__1(void *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (button != NULL) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)button,NULL);
    if ((*(long *)((long)self + 0x10) != 0) && (self_00 != NULL)) {
      GameObject__SetActive(self_00,*(bool *)(*(long *)((long)self + 0x10) + 0x235),NULL);
      if (*(long *)((long)self + 0x18) != 0) {
        Selectable__set_interactable
                  ((UnityEngine_UI_Selectable *)button,
                   *(bool *)(*(long *)((long)self + 0x18) + 0x80),NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a48708 Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__2
void __c__DisplayClass100_0___SelectStage_b__2
               (void *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (x != NULL) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
    if ((*(long *)((long)self + 0x10) != 0) && (self_00 != NULL)) {
      GameObject__SetActive(self_00,*(bool *)(*(long *)((long)self + 0x10) + 0x221),NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a48740 Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__3
void __c__DisplayClass100_0___SelectStage_b__3(void *self,Wilson_UI_UILabel *x,void *a2)
{
  System_String *text;
  if ((*(StageData **)((long)self + 0x18) !=
       NULL) &&
     (text = StageData__GetLocalizedName
                       (*(StageData **)((long)self + 0x18),
                        *(int *)((long)self + 0x20),NULL), x != NULL)) {
    UILabel__SetLocalizedText(x,text,NULL);
    return;
  }
  throw_null();
}
//@@ 07a4877c Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__4
void __c__DisplayClass100_0___SelectStage_b__4(void *self,Wilson_UI_UILabel *x,void *a2)
{
  System_String *text;
  if ((*(StageData **)((long)self + 0x18) !=
       NULL) &&
     (text = StageData__GetLocalizedDescription
                       (*(StageData **)((long)self + 0x18),
                        *(int *)((long)self + 0x20),NULL), x != NULL)) {
    UILabel__SetLocalizedText(x,text,NULL);
    return;
  }
  throw_null();
}
//@@ 07a487b8 Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__5
void __c__DisplayClass100_0___SelectStage_b__5(void *self,Wilson_UI_UILabel *x,void *a2)
{
  bool bVar1;
  System_String *Term;
  UnityEngine_Transform *pUVar2;
  UnityEngine_CanvasGroup *pUVar3;
  System_String_c *pSStack_28;
  pSStack_28 = NULL;
  if (*(StageData **)((long)self + 0x18) !=
      NULL) {
    Term = StageData__GetLocalizedTips
                     (*(StageData **)((long)self + 0x18),
                      *(int *)((long)self + 0x20),NULL);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = LocalizationManager__TryGetTranslation
                      (Term,(System_String *)&pSStack_28,true,0,true,false,
                       NULL,NULL,true,NULL);
    if (bVar1) {
      if (((x == NULL) ||
          (pUVar2 = Component__get_transform((UnityEngine_Component *)x,NULL),
          pUVar2 == NULL)) ||
         ((pUVar2 = Transform__get_parent(pUVar2,NULL),
          pUVar2 == NULL ||
          (pUVar3 = Component__GetComponent_object_
                              ((UnityEngine_Component *)pUVar2,_MI_GetComponent_CanvasGroup___),
          pUVar3 == NULL)))) goto LAB_07a48908;
      CanvasGroup__set_alpha(pUVar3,1.0,NULL);
      UILabel__SetLocalizedText(x,Term,NULL);
    }
    else {
      if ((((x == NULL) ||
           (pUVar2 = Component__get_transform((UnityEngine_Component *)x,NULL),
           pUVar2 == NULL)) ||
          (pUVar2 = Transform__get_parent(pUVar2,NULL),
          pUVar2 == NULL)) ||
         (pUVar3 = Component__GetComponent_object_
                             ((UnityEngine_Component *)pUVar2,_MI_GetComponent_CanvasGroup___),
         pUVar3 == NULL)) goto LAB_07a48908;
      CanvasGroup__set_alpha(pUVar3,0.0,NULL);
    }
    return;
  }
LAB_07a48908:
  throw_null();
}
//@@ 07a4890c Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__9
void __c__DisplayClass100_0___SelectStage_b__9(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (x != NULL) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
    if ((*(long *)((long)self + 0x28) != 0) && (self_00 != NULL)) {
      GameObject__SetActive(self_00,*(bool *)(*(long *)((long)self + 0x28) + 0x160),NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a48944 Wilson.UI.WSStageSelectPage.<>c__DisplayClass100_0$$<SelectStage>b__10
void __c__DisplayClass100_0___SelectStage_b__10(void *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (x != NULL) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
    if ((*(long *)((long)self + 0x28) != 0) && (self_00 != NULL)) {
      GameObject__SetActive
                (self_00,*(char *)(*(long *)((long)self + 0x28) + 0x160) == '\0',NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a48984 Wilson.UI.WSStageSelectPage.<>c__DisplayClass73_0$$<SetActiveModesText>b__0
void __c__DisplayClass73_0___SetActiveModesText_b__0
               (void *self,TMPro_TextMeshProUGUI *text,void *a2)
{
  if (text != NULL) {
    (*text->klass->vt_set_text)(text,*(undefined8 *)((long)self + 0x10),text->klass->mi_set_text);
    return;
  }
  throw_null();
}
//@@ 07559c98 VampireSurvivors.UI.CharacterItem$$RefreshUnlockState
void CharacterItem__RefreshUnlockState(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *extraout_x1_00;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  int iVar2;
  CharacterData *pVVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_UI_SkinItem *pVStack_38;
  undefined8 uStack_30;
  if ((bRam000000000864f1da & 1) == 0) {
    bRam000000000864f1da = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_characterData;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pVStack_38 = NULL;
  uStack_40 = 0;
  if (pVVar3 == NULL) goto LAB_07559e14;
  if ((pVVar3->alwaysHidden != false) || (pVVar3->hidden != false)) {
    self->_unlockState = 0;
    return;
  }
  bVar1 = CharacterItem__IsCharacterUnlocked(self,a1);
  a1_02 = a1_00;
  if (((!bVar1) && (bVar1 = CharacterItem__IsCharacterBought(self,a1_00), a1_02 = a1_01, !bVar1)) &&
     (bVar1 = CharacterItem__IsCharacterCoffinOpen(self,a1_01), a1_02 = extraout_x1_00, !bVar1)) {
    iVar2 = 1;
    goto LAB_07559e08;
  }
  bVar1 = CharacterItem__IsCharacterUnlocked(self,a1_02);
  if ((bVar1) && (bVar1 = CharacterItem__IsCharacterBought(self,a1_03), !bVar1)) {
    bVar1 = CharacterItem__IsCharacterCoffinOpen(self,a1_04);
    if (bVar1) {
      if (self->_characterData == NULL)
      goto LAB_07559e14;
      if (self->_characterData->price <= 0.0) goto LAB_07559d6c;
    }
    iVar2 = 2;
LAB_07559e08:
    self->_unlockState = iVar2;
    return;
  }
LAB_07559d6c:
  self->_unlockState = 3;
  if (self->_skinItems != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->_skinItems,_MI_Dictionary_SkinType__SkinItem__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_SkinType__SkinItem__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_50,_MI_Enumerator_SkinType__SkinItem__Dispose__);
        return;
      }
      if (pVStack_38 == NULL) break;
      SkinItem__RefreshUnlockState(pVStack_38,NULL);
    }
    throw_null();
  }
LAB_07559e14:
  throw_null();
}
//@@ 0755a000 VampireSurvivors.UI.CharacterItem$$GetCurrentSkinItem
VampireSurvivors_UI_SkinItem *
CharacterItem__GetCurrentSkinItem(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_UI_SkinItem *pVVar2;
  if ((self->_characterData != NULL) &&
     (self->_skinItems != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_skinItems,self->_characterData->currentSkin,
                       _MI_Dictionary_SkinType__SkinItem__ContainsKey__);
    if (!bVar1) {
      return NULL;
    }
    if ((self->_characterData != NULL) &&
       (self->_skinItems != NULL)) {
      pVVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_skinItems,self->_characterData->currentSkin,
                          _MI_Dictionary_SkinType__SkinItem__get_Item__);
      return pVVar2;
    }
  }
  throw_null();
}
//@@ 0755a0a0 VampireSurvivors.UI.CharacterItem$$GetSkinItems
void * CharacterItem__GetSkinItems(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  return self->_skinItems;
}
//@@ 07559e78 VampireSurvivors.UI.CharacterItem$$IsCharacterAlwaysHidden
bool CharacterItem__IsCharacterAlwaysHidden(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->alwaysHidden;
  }
  throw_null();
}
//@@ 0755a110 VampireSurvivors.UI.CharacterItem$$IsCharacterSecret
bool CharacterItem__IsCharacterSecret(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->secret;
  }
  throw_null();
}
//@@ 07559e90 VampireSurvivors.UI.CharacterItem$$IsCharacterHidden
bool CharacterItem__IsCharacterHidden(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->hidden;
  }
  throw_null();
}
//@@ 07559f10 VampireSurvivors.UI.CharacterItem$$IsCharacterBought
bool CharacterItem__IsCharacterBought(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->BoughtCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->BoughtCharacters,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559f78 VampireSurvivors.UI.CharacterItem$$IsCharacterCoffinOpen
bool CharacterItem__IsCharacterCoffinOpen(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->OpenedCoffins != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->OpenedCoffins,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559ea8 VampireSurvivors.UI.CharacterItem$$IsCharacterUnlocked
bool CharacterItem__IsCharacterUnlocked(VampireSurvivors_UI_CharacterItem *self,void *a1)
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
//@@ 0755a128 VampireSurvivors.UI.CharacterItem$$HasCharacterRequirements
bool CharacterItem__HasCharacterRequirements(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_characterData != NULL) {
    NStack_18 = self->_characterData->requiresRelic;
    if (((ulong)NStack_18 & 0xff) == 0) {
      return true;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      self_00 = pVVar2->CollectedItems;
      item = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_ItemType__get_Value__);
      if (self_00 != NULL) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,item,
                           _MI_List_ItemType__Contains__);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 0755a1ec VampireSurvivors.UI.CharacterItem$$HasCharacterRequirementsOrUnlock
bool CharacterItem__HasCharacterRequirementsOrUnlock
               (VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *a1_01;
  List_int *self_00;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_characterData != NULL) {
    NStack_18 = self->_characterData->requiresRelic;
    if (((ulong)NStack_18 & 0xff) == 0) {
      return true;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      self_00 = pVVar2->CollectedItems;
      item = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_ItemType__get_Value__);
      if (self_00 != NULL) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,item,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          return true;
        }
        bVar1 = CharacterItem__IsCharacterUnlocked(self,a1_00);
        if (bVar1) {
          return true;
        }
        bVar1 = CharacterItem__IsCharacterBought(self,a1_01);
        return bVar1;
      }
    }
  }
  throw_null();
}
