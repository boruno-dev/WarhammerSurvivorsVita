//@@ 074d9f30 Wilson.UI.WSCollectionItemUI$$SetWeaponData
void WSCollectionItemUI__SetWeaponData
               (Wilson_UI_WSCollectionItemUI *self,WeaponData *w,
               Wilson_UI_WSCollectionsPage *page,int _wType,bool isSealed,void *a5)
{
  System_String *spriteName;
  int iVar1;
  SpriteManager_c *pVVar2;
  UnityEngine_Sprite *value;
  UnityEngine_GameObject *self_00;
  System_String *pSVar3;
  void *a1;
  void *a2;
  UnityEngine_UIElements_Image *self_01;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  self->CollectionType = 0;
  self->_weaponData = w;
  self->_page = page;
  self->_weaponType = _wType;
  pVVar2 = SpriteManager_TypeInfo;
  if (w != NULL) {
    self_01 = self->UnlockedIcon;
    pSVar3 = w->texture;
    spriteName = w->frameName;
    self->_seen = w->seen;
    iVar1 = *(int *)&pVVar2->field_0xe4;
    self->_sealable = w->sealable;
    if (iVar1 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
    if (self_01 != NULL) {
      a2 = NULL;
      Image__set_sprite((UnityEngine_UI_Image *)self_01,value,NULL);
      WSCollectionItemUI__SetLocked(self,w->seen,a2);
      if (isSealed) {
        WSCollectionItemUI__Seal(self,a1);
      }
      else {
        WSCollectionItemUI__UnSeal(self,a1);
      }
      self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      SStack_58.klass = _WeaponType_TypeInfo;
      iStack_48 = self->_weaponType;
      uStack_50 = 0xffffffffffffffff;
      pSVar3 = Enum__ToString(&SStack_58,NULL);
      if (self_00 != NULL) {
        Object__set_name((UnityEngine_Object *)self_00,pSVar3,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074da214 Wilson.UI.WSCollectionItemUI$$GetItemData
ItemData *
WSCollectionItemUI__GetItemData(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  return self->_itemData;
}
//@@ 074da21c Wilson.UI.WSCollectionItemUI$$SetItemData
void WSCollectionItemUI__SetItemData
               (Wilson_UI_WSCollectionItemUI *self,ItemData *w,
               Wilson_UI_WSCollectionsPage *page,int _item,bool isSealed,void *a5)
{
  System_String *spriteName;
  int iVar1;
  SpriteManager_c *pVVar2;
  UnityEngine_Sprite *value;
  UnityEngine_GameObject *self_00;
  System_String *pSVar3;
  void *a1;
  void *a2;
  UnityEngine_UIElements_Image *self_01;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  self->CollectionType = 1;
  self->_itemData = w;
  self->_itemType = _item;
  self->_page = page;
  pVVar2 = SpriteManager_TypeInfo;
  if (w != NULL) {
    self_01 = self->UnlockedIcon;
    pSVar3 = w->texture;
    spriteName = w->frameName;
    self->_seen = w->seen;
    iVar1 = *(int *)&pVVar2->field_0xe4;
    self->_sealable = w->sealable;
    if (iVar1 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
    if (self_01 != NULL) {
      a2 = NULL;
      Image__set_sprite((UnityEngine_UI_Image *)self_01,value,NULL);
      WSCollectionItemUI__SetLocked(self,w->seen,a2);
      if (isSealed) {
        WSCollectionItemUI__Seal(self,a1);
      }
      else {
        WSCollectionItemUI__UnSeal(self,a1);
      }
      self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      SStack_58.klass = _ItemType_TypeInfo;
      iStack_48 = self->_itemType;
      uStack_50 = 0xffffffffffffffff;
      pSVar3 = Enum__ToString(&SStack_58,NULL);
      if (self_00 != NULL) {
        Object__set_name((UnityEngine_Object *)self_00,pSVar3,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074da380 Wilson.UI.WSCollectionItemUI$$SetArcanaData
void WSCollectionItemUI__SetArcanaData
               (Wilson_UI_WSCollectionItemUI *self,ArcanaData *w,
               Wilson_UI_WSCollectionsPage *page,int type,void *a4)
{
  void **ppvVar1;
  long lVar2;
  bool bVar3;
  System_String *pSVar4;
  UnityEngine_Sprite *value;
  UnityEngine_GameObject *self_00;
  void *a2;
  UnityEngine_UIElements_Image *self_01;
  System_String *spriteName;
  System_Enum SStack_48;
  undefined8 uStack_40;
  int iStack_38;
  self->CollectionType = 2;
  self->_arcanaData = w;
  self->_page = page;
  self->_arcanaType = type;
  if (w != NULL) {
    pSVar4 = w->iconTexture;
    self->_seen = w->unlocked;
    self->_sealable = false;
    bVar3 = String__IsNullOrEmpty(pSVar4,NULL);
    ppvVar1 = (void **)&STR__items_;
    if (!bVar3) {
      ppvVar1 = &w->iconTexture;
    }
    pSVar4 = *ppvVar1;
    bVar3 = String__IsNullOrEmpty(w->iconFrameName,NULL);
    self_01 = self->UnlockedIcon;
    lVar2 = 0x40;
    if (!bVar3) {
      lVar2 = 0x50;
    }
    spriteName = *(System_String **)((long)&w->klass + lVar2);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,pSVar4,true,NULL);
    if (self_01 != NULL) {
      a2 = NULL;
      Image__set_sprite((UnityEngine_UI_Image *)self_01,value,NULL);
      WSCollectionItemUI__SetLocked(self,w->unlocked,a2);
      self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      SStack_48.klass = _ArcanaType_TypeInfo;
      iStack_38 = self->_arcanaType;
      uStack_40 = 0xffffffffffffffff;
      pSVar4 = Enum__ToString(&SStack_48,NULL);
      if (self_00 != NULL) {
        Object__set_name((UnityEngine_Object *)self_00,pSVar4,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074da514 Wilson.UI.WSCollectionItemUI$$SetPaintPotData
void WSCollectionItemUI__SetPaintPotData
               (Wilson_UI_WSCollectionItemUI *self,PaintPotData *paintPotData,
               Wilson_UI_WSCollectionsPage *page,int paintPotType,void *a4)
{
  System_String *spriteName;
  bool bVar1;
  SpriteManager_c *pVVar2;
  UnityEngine_Sprite *pUVar3;
  UnityEngine_GameObject *pUVar4;
  System_String *pSVar5;
  void *a2;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Color UVar7;
  System_Enum SStack_48;
  undefined8 uStack_40;
  int iStack_38;
  self->CollectionType = 3;
  self->_paintPotData = paintPotData;
  self->_paintPotType = paintPotType;
  self->_page = page;
  if (paintPotData != NULL) {
    pSVar5 = paintPotData->textureName;
    spriteName = paintPotData->spriteName;
    bVar1 = paintPotData->seen;
    pUVar6 = self->UnlockedIcon;
    self->_sealable = false;
    pVVar2 = SpriteManager_TypeInfo;
    self->_seen = bVar1;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
    }
    pUVar3 = SpriteManager__GetSprite(spriteName,pSVar5,true,NULL);
    if (pUVar6 != NULL) {
      Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar3,NULL);
      if ((self->UnderlayIcon != NULL) &&
         (pUVar4 = Component__get_gameObject
                             ((UnityEngine_Component *)self->UnderlayIcon,NULL),
         pUVar4 != NULL)) {
        GameObject__SetActive(pUVar4,true,NULL);
        pUVar6 = self->UnderlayIcon;
        pUVar3 = SpriteManager__GetSprite
                           (paintPotData->underlayName,paintPotData->textureName,true,NULL);
        if (pUVar6 != NULL) {
          a2 = NULL;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar3,NULL);
          pUVar6 = self->UnderlayIcon;
          UVar7 = PaintPotData__GetColor(paintPotData,NULL);
          if (pUVar6 != NULL) {
            (*pUVar6->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                      (UVar7.r,UVar7.g,UVar7.b,UVar7.a,pUVar6,
                       pUVar6->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
            WSCollectionItemUI__SetLocked(self,paintPotData->seen,a2);
            if ((self->UnderlayIcon != NULL) &&
               (pUVar4 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->UnderlayIcon,NULL),
               pUVar4 != NULL)) {
              GameObject__SetActive(pUVar4,paintPotData->seen,NULL);
              pUVar4 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
              SStack_48.klass = _PaintPotType_TypeInfo;
              iStack_38 = self->_paintPotType;
              uStack_40 = 0xffffffffffffffff;
              pSVar5 = Enum__ToString(&SStack_48,NULL);
              if (pUVar4 != NULL) {
                Object__set_name((UnityEngine_Object *)pUVar4,pSVar5,NULL);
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
//@@ 074da0f0 Wilson.UI.WSCollectionItemUI$$Seal
void WSCollectionItemUI__Seal(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  void *a1_00;
  UnityEngine_UIElements_Image *image;
  if ((bRam000000000864ed81 & 1) == 0) {
    bRam000000000864ed81 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = RenderingExtensions_TypeInfo;
  image = self->UnlockedIcon;
  self->_isSealed = true;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)image,0.5,NULL);
  if ((self->_SealIcon != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_SealIcon,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    WSCollectionItemUI__ToggleActiveButtonSprites(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 074da184 Wilson.UI.WSCollectionItemUI$$UnSeal
void WSCollectionItemUI__UnSeal(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  void *a1_00;
  UnityEngine_UIElements_Image *image;
  if ((bRam000000000864ed82 & 1) == 0) {
    bRam000000000864ed82 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = RenderingExtensions_TypeInfo;
  image = self->UnlockedIcon;
  self->_isSealed = false;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)image,1.0,NULL);
  if ((self->_SealIcon != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_SealIcon,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    WSCollectionItemUI__ToggleActiveButtonSprites(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 074da090 Wilson.UI.WSCollectionItemUI$$SetLocked
void WSCollectionItemUI__SetLocked(Wilson_UI_WSCollectionItemUI *self,bool isUnlocked,void *a2)
{
  UnityEngine_GameObject *pUVar1;
  if ((self->LockedIcon != NULL) &&
     (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->LockedIcon,NULL),
     pUVar1 != NULL)) {
    GameObject__SetActive(pUVar1,(bool)((isUnlocked ^ 0xffU) & 1),NULL);
    if ((self->UnlockedIcon != NULL) &&
       (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->UnlockedIcon,NULL),
       pUVar1 != NULL)) {
      GameObject__SetActive(pUVar1,isUnlocked,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074da980 Wilson.UI.WSCollectionItemUI$$OnSelect
void WSCollectionItemUI__OnSelect
               (Wilson_UI_WSCollectionItemUI *self,UnityEngine_EventSystems_BaseEventData *eventData
               ,void *a2)
{
  int iVar1;
  void *in_x4;
  iVar1 = self->CollectionType;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      if (self->_page == NULL) goto LAB_074daa48;
      WSCollectionsPage__SetWeaponInfo(self->_page,self,self->_weaponData,self->_weaponType,in_x4);
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      if (self->_page == NULL) {
LAB_074daa48:
        throw_null();
      }
      WSCollectionsPage__SetItemInfo(self->_page,self,self->_itemData,self->_itemType,in_x4);
    }
  }
  else if (iVar1 == 2) {
    if (self->_page == NULL) goto LAB_074daa48;
    WSCollectionsPage__SetArcanaInfo(self->_page,self,self->_arcanaData,self->_arcanaType,in_x4);
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    if (self->_page == NULL) goto LAB_074daa48;
    WSCollectionsPage__SetPaintPotInfo
              (self->_page,self,self->_paintPotData,self->_paintPotType,in_x4);
  }
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  return;
}
//@@ 074db374 Wilson.UI.WSCollectionItemUI$$IsValidSealable
bool WSCollectionItemUI__IsValidSealable(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  int iVar1;
  if (self->CollectionType == 1) {
    iVar1 = self->_itemType;
  }
  else {
    if (self->CollectionType != 0) {
      return false;
    }
    iVar1 = self->_weaponType;
  }
  if ((iVar1 != 0) && (self->_seen != false)) {
    return self->_sealable != false;
  }
  return false;
}
//@@ 074db3b8 Wilson.UI.WSCollectionItemUI$$GetWeaponType
int WSCollectionItemUI__GetWeaponType(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  return self->_weaponType;
}
//@@ 074db3c0 Wilson.UI.WSCollectionItemUI$$GetWeaponData
WeaponData *
WSCollectionItemUI__GetWeaponData(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  return self->_weaponData;
}
//@@ 074db3c8 Wilson.UI.WSCollectionItemUI$$GetItemType
int WSCollectionItemUI__GetItemType(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  return self->_itemType;
}
//@@ 074db3d0 Wilson.UI.WSCollectionItemUI$$GetArcanaType
int WSCollectionItemUI__GetArcanaType(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  return self->_arcanaType;
}
//@@ 074db3d8 Wilson.UI.WSCollectionItemUI$$OnEnable
void WSCollectionItemUI__OnEnable(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  WSCollectionItemUI__ToggleActiveButtonSprites(self,a1);
  return;
}
//@@ 074da6e8 Wilson.UI.WSCollectionItemUI$$ToggleActiveButtonSprites
void WSCollectionItemUI__ToggleActiveButtonSprites(Wilson_UI_WSCollectionItemUI *self,void *a1)
{
  UnityEngine_Sprite *pUVar1;
  System_String *pSVar2;
  UnityEngine_UI_Image *self_00;
  UnityEngine_Sprite *pUVar3;
  UnityEngine_Sprite *pUVar4;
  void *extraout_x1;
  SiloData *pWVar5;
  System_String *str0;
  UnityEngine_UI_SpriteState UStack_70;
  UnityEngine_Sprite *pUStack_50;
  UnityEngine_Sprite *pUStack_48;
  UnityEngine_Sprite *pUStack_40;
  UnityEngine_Sprite *pUStack_38;
  if ((bRam000000000864ed83 & 1) == 0) {
    bRam000000000864ed83 = 1;
    a1 = extraout_x1;
  }
  pUStack_48 = NULL;
  pUStack_50 = NULL;
  pUStack_38 = NULL;
  pUStack_40 = NULL;
  if (cRam000000000864742e == '\0') {
    cRam000000000864742e = '\x01';
  }
  pWVar5 = SiloManager_TypeInfo->statics->SiloData;
  if (pWVar5 == NULL) {
    return;
  }
  str0 = *(System_String **)(pWVar5 + 0x28);
  if (self->useNewUISheet != false) {
    str0 = String__Concat(str0,_STR___New_,NULL);
  }
  if (self->_isSealed == false) {
    pUVar1 = self->activeSpriteDefault;
  }
  else {
    pUVar1 = self->sealedSpriteDefault;
  }
  if (pUVar1 != NULL) {
    pSVar2 = Object__get_name((UnityEngine_Object *)pUVar1,NULL);
    self_00 = Selectable__get_image((UnityEngine_UI_Selectable *)self,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar1 = SpriteManager__GetSprite(pSVar2,str0,false,NULL);
    if (self_00 != NULL) {
      Image__set_sprite(self_00,pUVar1,NULL);
      if (self->_isSealed == false) {
        pUVar1 = self->activeSpriteSelected;
      }
      else {
        pUVar1 = self->sealedSpriteSelected;
      }
      if (pUVar1 != NULL) {
        pSVar2 = Object__get_name((UnityEngine_Object *)pUVar1,NULL);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar1 = SpriteManager__GetSprite(pSVar2,str0,false,NULL);
        if (self->_isSealed == false) {
          pUVar3 = self->activeSpriteHighlighted;
        }
        else {
          pUVar3 = self->sealedSpriteHighlighted;
        }
        if (pUVar3 != NULL) {
          pSVar2 = Object__get_name((UnityEngine_Object *)pUVar3,NULL);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pUVar3 = SpriteManager__GetSprite(pSVar2,str0,false,NULL);
          if (self->_isSealed == false) {
            pUVar4 = self->activeSpritePressed;
          }
          else {
            pUVar4 = self->sealedSpritePressed;
          }
          if (pUVar4 != NULL) {
            pSVar2 = Object__get_name((UnityEngine_Object *)pUVar4,NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar4 = SpriteManager__GetSprite(pSVar2,str0,false,NULL);
            pUStack_48 = NULL;
            pUStack_38 = NULL;
            pUStack_40 = NULL;
            pUStack_50 = pUVar3;
            pUStack_40 = pUVar1;
            pUStack_48 = pUVar4;
            pUStack_38 = NULL;
            UStack_70.m_PressedSprite = pUStack_48;
            UStack_70.m_HighlightedSprite = pUStack_50;
            UStack_70.m_DisabledSprite = pUStack_38;
            UStack_70.m_SelectedSprite = pUStack_40;
            Selectable__set_spriteState((UnityEngine_UI_Selectable *)self,&UStack_70,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074dc324 Wilson.UI.WSCollectionsPage$$Awake
void WSCollectionsPage__Awake(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 074dc32c Wilson.UI.WSCollectionsPage$$OnShowStart
void WSCollectionsPage__OnShowStart
               (Wilson_UI_WSCollectionsPage *self,UnityEngine_GameObject *g,void *a2)
{
  UnityEngine_Component *pUVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  void *a1;
  void *in_x4;
  Zenject_SignalBus *self_00;
  Wilson_UI_UIButtonGroup_T_ *pWVar4;
  undefined8 uStack_38;
  uStack_38 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->EvolutionContainer != NULL) {
    pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                       (self->EvolutionContainer,
                        _MI_UIGroup_Transform__GetActiveItemByPlatformParent__);
    if ((pUVar1 != NULL) &&
       (pUVar2 = Component__get_gameObject(pUVar1,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,false,NULL);
      if ((self->MiscInfoContainer != NULL) &&
         ((pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->MiscInfoContainer,
                               _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
          pUVar1 != NULL &&
          (pUVar2 = Component__get_gameObject(pUVar1,NULL),
          pUVar2 != NULL)))) {
        GameObject__SetActive(pUVar2,false,NULL);
        if ((self->MoreInfoButtonGroup != NULL) &&
           ((pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->MoreInfoButtonGroup,
                                 _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
            pUVar1 != NULL &&
            (pUVar2 = Component__get_gameObject(pUVar1,NULL),
            pUVar2 != NULL)))) {
          GameObject__SetActive(pUVar2,false,NULL);
          if ((self->IconAndDescriptionContainer != NULL) &&
             ((pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->IconAndDescriptionContainer,
                                   _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
              pUVar1 != NULL &&
              (pUVar2 = Component__get_gameObject(pUVar1,NULL),
              pUVar2 != NULL)))) {
            GameObject__SetActive(pUVar2,false,NULL);
            if ((self->NameAndSealedContainer != NULL) &&
               ((pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                    (self->NameAndSealedContainer,
                                     _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
                pUVar1 != NULL &&
                (pUVar2 = Component__get_gameObject(pUVar1,NULL),
                pUVar2 != NULL)))) {
              GameObject__SetActive(pUVar2,false,NULL);
              if (self->_data != NULL) {
                pvVar3 = DataManager__GetConvertedWeapons(self->_data,NULL);
                self->_allWeapons = pvVar3;
                uStack_38 = _STR__lang_ws_menu_collections_;
                self_00 = self->SignalBus;
                if (self_00 != NULL) {
                  SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
                            (self_00,(int)uStack_38,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
                  if (self->_playerOptions != NULL) {
                    PlayerOptions__GetMaxSeals(self->_playerOptions,NULL);
                    if (self->_CollectionsGridModule != NULL) {
                      WSCollectionGridModule__Populate
                                (self->_CollectionsGridModule,self,self->_playerOptions,self->_data,
                                 in_x4);
                      WSCollectionsPage__UpdateItemSealedStateDisplay(self,a1);
                      pWVar4 = self->UnsealAllButtonGroup;
                      pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                      ClickedEvent_object____ctor
                                (pvVar3,self,(int)_MI__OnShowStart_b__35_0__,NULL);
                      if (pWVar4 != NULL) {
                        UIButtonGroup_object___AddClickListener
                                  (pWVar4,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
                        pWVar4 = self->ToggleSealButton;
                        pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                        ClickedEvent_object____ctor
                                  (pvVar3,self,(int)_MI__OnShowStart_b__35_1__,NULL);
                        if (pWVar4 != NULL) {
                          UIButtonGroup_object___AddClickListener
                                    (pWVar4,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
                          pWVar4 = self->MoreInfoButton;
                          pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                          ClickedEvent_object____ctor
                                    (pvVar3,self,(int)_MI__OnShowStart_b__35_2__,NULL);
                          if (pWVar4 != NULL) {
                            UIButtonGroup_object___AddClickListener
                                      (pWVar4,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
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
  throw_null();
}
//@@ 074df18c Wilson.UI.WSCollectionsPage$$OnHideStart
void WSCollectionsPage__OnHideStart
               (Wilson_UI_WSCollectionsPage *self,UnityEngine_GameObject *g,void *a2)
{
  Wilson_UI_WSCollectionGridModule *pWVar1;
  long *plVar2;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  pWVar1 = self->_CollectionsGridModule;
  if (pWVar1 != NULL) {
    (**(code **)&pWVar1->klass[1].field_0x60)(pWVar1,*(undefined8 *)&pWVar1->klass[1].field_0x68);
    if (self->_playerOptions != NULL) {
      PlayerOptions__Save(self->_playerOptions,true,false,NULL);
      plVar2 = self->UnsealAllButtonGroup;
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
        plVar2 = self->ToggleSealButton;
        if (plVar2 != NULL) {
          (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
          plVar2 = self->MoreInfoButton;
          if (plVar2 != NULL) {
            (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074df20c Wilson.UI.WSCollectionsPage$$OnOrientationChanged
void WSCollectionsPage__OnOrientationChanged
               (Wilson_UI_WSCollectionsPage *self,int newOrientation,void *a2)
{
  void *routine;
  void *a1;
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  if (self->_CollectionsGridModule != NULL) {
    routine = WSCollectionGridModule__SelectFirstGridItem(self->_CollectionsGridModule,a1);
    MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
    return;
  }
  throw_null();
}
//@@ 074df2b4 Wilson.UI.WSCollectionsPage$$SetInfoPanelDetails
void WSCollectionsPage__SetInfoPanelDetails
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *collectionItem,
               System_String *nameText,System_String *descriptionText,System_String *miscText,
               UnityEngine_Sprite *icon,bool isSealed,bool seen,UnityEngine_Sprite *underlaySprite,
               UnityEngine_Color underlaySpriteColor,void *a10)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Component *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_UI_Image *self_01;
  UnityEngine_UI_Image *self_02;
  long *plVar4;
  long *plVar5;
  UnityEngine_Component *pUVar6;
  System_Action_T_ *pSVar7;
  UnityEngine_Sprite *value;
  System_String *pSVar8;
  UnityEngine_Transform *self_03;
  undefined8 *puVar9;
  undefined1 value_00;
  void *a1;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  void *pvVar13;
  self_00 = (void *)object_new(___c__DisplayClass38_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(bool *)((long)self_00 + 0x10) = isSealed;
    self->_selectedCollectionItem = collectionItem;
    WSCollectionsPage__UpdateItemSealedStateDisplay(self,a1);
    if (((self->IconAndDescriptionContainer != NULL) &&
        (pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->IconAndDescriptionContainer,
                             _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
        pUVar2 != NULL)) &&
       (pUVar3 = Component__get_gameObject(pUVar2,NULL),
       pUVar3 != NULL)) {
      GameObject__SetActive(pUVar3,true,NULL);
      if (((self->NameAndSealedContainer != NULL) &&
          (pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->NameAndSealedContainer,
                               _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
          pUVar2 != NULL)) &&
         (pUVar3 = Component__get_gameObject(pUVar2,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,true,NULL);
        if (self->Icon != NULL) {
          self_01 = UIGroup_object___GetActiveItem(self->Icon,_MI_UIGroup_Image__GetActiveItem__);
          if (self->IconUnderlay != NULL) {
            self_02 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->IconUnderlay,
                                 _MI_UIGroup_Image__GetActiveItemByPlatformParent__);
            if (self->Name != NULL) {
              plVar4 = UIGroup_object___GetActiveItem
                                 (self->Name,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
              if (self->Description != NULL) {
                plVar5 = UIGroup_object___GetActiveItem
                                   (self->Description,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
                if (self->MiscInfo != NULL) {
                  pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                                     (self->MiscInfo,
                                      _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
                  if (((self->MoreInfoButtonGroup != NULL) &&
                      (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                                          (self->MoreInfoButtonGroup,
                                           _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
                      pUVar6 != NULL)) &&
                     (pUVar3 = Component__get_gameObject(pUVar6,NULL),
                     pUVar3 != NULL)) {
                    GameObject__SetActive(pUVar3,false,NULL);
                    if (((self->EvolutionContainer != NULL) &&
                        (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                                            (self->EvolutionContainer,
                                             _MI_UIGroup_Transform__GetActiveItemByPlatformParent__)
                        , pUVar6 != NULL)) &&
                       (pUVar3 = Component__get_gameObject(pUVar6,NULL),
                       pUVar3 != NULL)) {
                      GameObject__SetActive(pUVar3,false,NULL);
                      if (((self->MiscInfoContainer != NULL) &&
                          (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                                              (self->MiscInfoContainer,
                                               _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                              ), pUVar6 != NULL)) &&
                         (pUVar3 = Component__get_gameObject(pUVar6,NULL),
                         pUVar3 != NULL)) {
                        GameObject__SetActive(pUVar3,false,NULL);
                        pvVar13 = self->ItemDetailsFrameGroup;
                        pSVar7 = (System_Action_T_ *)object_new(_Action_SiloReactiveImage__TypeInfo)
                        ;
                        Action_object____ctor
                                  (pSVar7,self_00,
                                   (int)_MI___c__DisplayClass38_0__SetInfoPanelDetails_b__0__,
                                   NULL);
                        LinqExtensions__ForEach_object_
                                  (pvVar13,pSVar7,_MI_ForEach_SiloReactiveImage___);
                        pvVar13 = self->SealedImageGroup;
                        pSVar7 = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
                        Action_object____ctor
                                  (pSVar7,self_00,
                                   (int)_MI___c__DisplayClass38_0__SetInfoPanelDetails_b__1__,
                                   NULL);
                        LinqExtensions__ForEach_object_(pvVar13,pSVar7,_MI_ForEach_Image___);
                        if (seen) {
                          if (self_01 == NULL) goto LAB_074dfc44;
                          Image__set_sprite(self_01,icon,NULL);
                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                          }
                          bVar1 = Object__op_Inequality
                                            ((UnityEngine_Object *)underlaySprite,
                                             NULL,NULL);
                          if (bVar1) {
                            if ((self_02 == NULL) ||
                               (pUVar3 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self_02,NULL),
                               pUVar3 == NULL)) goto LAB_074dfc44;
                            GameObject__SetActive(pUVar3,true,NULL);
                            Image__set_sprite(self_02,underlaySprite,NULL);
                            (*self_02->klass->vt_set_color)
                                      (underlaySpriteColor.r,underlaySpriteColor.g,
                                       underlaySpriteColor.b,underlaySpriteColor.a,self_02,
                                       self_02->klass->mi_set_color);
                          }
                          else {
                            if ((self_02 == NULL) ||
                               (pUVar3 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self_02,NULL),
                               pUVar3 == NULL)) goto LAB_074dfc44;
                            GameObject__SetActive(pUVar3,false,NULL);
                          }
                          if (plVar4 == NULL) goto LAB_074dfc44;
                          (**(code **)(*plVar4 + 0x558))
                                    (plVar4,nameText,*(undefined8 *)(*plVar4 + 0x560));
                          pSVar8 = (System_String *)
                                   (**(code **)(*plVar4 + 0x548))
                                             (plVar4,*(undefined8 *)(*plVar4 + 0x550));
                          bVar1 = String__IsNullOrEmpty(pSVar8,NULL);
                          if (bVar1) {
                            (**(code **)(*plVar4 + 0x558))
                                      (plVar4,_STR__Missing_name_translation__,
                                       *(undefined8 *)(*plVar4 + 0x560));
                          }
                          if (plVar5 == NULL) goto LAB_074dfc44;
                          (**(code **)(*plVar5 + 0x558))
                                    (plVar5,descriptionText,*(undefined8 *)(*plVar5 + 0x560));
                          pSVar8 = (System_String *)
                                   (**(code **)(*plVar5 + 0x548))
                                             (plVar5,*(undefined8 *)(*plVar5 + 0x550));
                          bVar1 = String__IsNullOrEmpty(pSVar8,NULL);
                          if (bVar1) {
                            (**(code **)(*plVar5 + 0x558))
                                      (plVar5,_STR__Missing_description_translation__,
                                       *(undefined8 *)(*plVar5 + 0x560));
                          }
                          bVar1 = String__IsNullOrEmpty(miscText,NULL);
                          if (bVar1) {
                            if ((pUVar2 == NULL) ||
                               (pUVar3 = Component__get_gameObject(pUVar2,NULL),
                               pUVar3 == NULL)) goto LAB_074dfc44;
                            bVar1 = false;
                          }
                          else {
                            if ((((self->MiscInfoContainer == NULL) ||
                                 (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                                                     (self->MiscInfoContainer,
                                                  _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                                  ), pUVar6 == NULL)) ||
                                (pUVar3 = Component__get_gameObject(pUVar6,NULL),
                                pUVar3 == NULL)) ||
                               (GameObject__SetActive(pUVar3,true,NULL),
                               pUVar2 == NULL)) goto LAB_074dfc44;
                            (**(code **)&pUVar2->klass[3].field_0xf0)
                                      (pUVar2,miscText,*(undefined8 *)&pUVar2->klass[3].field_0xf8);
                            pUVar3 = Component__get_gameObject(pUVar2,NULL);
                            if (pUVar3 == NULL) goto LAB_074dfc44;
                            bVar1 = true;
                          }
                          GameObject__SetActive(pUVar3,bVar1,NULL);
                          if (((self->SealedDisplay == NULL) ||
                              (pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                                                  (self->SealedDisplay,
                                                  _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                                  ), pUVar2 == NULL)) ||
                             (pUVar3 = Component__get_gameObject(pUVar2,NULL),
                             pUVar3 == NULL)) goto LAB_074dfc44;
                          value_00 = *(undefined1 *)((long)self_00 + 0x10);
                        }
                        else {
                          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                          }
                          pSVar8 = LocalizationManager__GetTranslation
                                             (_STR__lang_ws_collections_undiscovered_,true,0,true,
                                              false,NULL,
                                              NULL,true,NULL);
                          if (((plVar4 == NULL) ||
                              ((**(code **)(*plVar4 + 0x558))
                                         (plVar4,pSVar8,*(undefined8 *)(*plVar4 + 0x560)),
                              plVar5 == NULL)) ||
                             ((**(code **)(*plVar5 + 0x558))
                                        (plVar5,_STR___,*(undefined8 *)(*plVar5 + 0x560)),
                             pUVar2 == NULL)) goto LAB_074dfc44;
                          (**(code **)&pUVar2->klass[3].field_0xf0)
                                    (pUVar2,_STR___,*(undefined8 *)&pUVar2->klass[3].field_0xf8);
                          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                          }
                          value = SpriteManager__GetSprite
                                            (_STR__Element_QuestionMark_,_STR__WS_Shared_UI_,true,
                                             NULL);
                          if (self_01 == NULL) goto LAB_074dfc44;
                          Image__set_sprite(self_01,value,NULL);
                          if (((self->SealedDisplay == NULL) ||
                              (pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                                                  (self->SealedDisplay,
                                                  _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                                  ), pUVar2 == NULL)) ||
                             (pUVar3 = Component__get_gameObject(pUVar2,NULL),
                             pUVar3 == NULL)) goto LAB_074dfc44;
                          value_00 = false;
                        }
                        GameObject__SetActive(pUVar3,(bool)value_00,NULL);
                        if ((self->EvolutionGroup != NULL) &&
                           (self_03 = UIGroup_object___GetActiveItemByPlatformParent
                                                (self->EvolutionGroup,
                                                 _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                                ), self_03 != NULL)) {
                          plVar4 = Transform__GetEnumerator(self_03,NULL);
                          do {
                            if (plVar4 == NULL) {
                              throw_null();
                            }
                            lVar10 = *plVar4;
                            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                            if (uVar11 != 0) {
                              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                                  puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                                  goto LAB_074dfac8;
                                }
                                uVar11 = uVar11 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar11 != 0);
                            }
                            puVar9 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_TypeInfo,0);
LAB_074dfac8:
                            uVar11 = (*(code *)*puVar9)(plVar4,puVar9[1]);
                            if ((uVar11 & 1) == 0) {
                              plVar4 = (long *)func_0x03688228(plVar4,_IDisposable_TypeInfo);
                              if (plVar4 == NULL) {
                                return;
                              }
                              lVar10 = *plVar4;
                              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                              if (uVar11 == 0) goto LAB_074dfbec;
                              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                              goto LAB_074dfbd4;
                            }
                            if (plVar4 == NULL) {
                              throw_null();
                            }
                            lVar10 = *plVar4;
                            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                            if (uVar11 != 0) {
                              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                                  puVar9 = (undefined8 *)
                                           (lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                                  goto LAB_074dfb30;
                                }
                                uVar11 = uVar11 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar11 != 0);
                            }
                            puVar9 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_TypeInfo,1);
LAB_074dfb30:
                            pUVar2 = (UnityEngine_Component *)(*(code *)*puVar9)(plVar4,puVar9[1]);
                            if (pUVar2 == NULL) {
                              throw_null();
                            }
                            if (((byte)pUVar2->klass->field_0x130 <
                                 (byte)Transform_TypeInfo->field_0x130) ||
                               (*(UnityEngine_Transform_c **)
                                 (*(long *)&pUVar2->klass->field_0xc8 +
                                  (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) !=
                                Transform_TypeInfo)) {
                              throw_cast();
                            }
                            pUVar3 = Component__get_gameObject(pUVar2,NULL);
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            Object__Destroy((UnityEngine_Object *)pUVar3,NULL);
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
    }
  }
LAB_074dfc44:
  throw_null();
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
LAB_074dfbd4:
    if (*(long *)(piVar12 + -2) == _IDisposable_TypeInfo) {
      puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_074dfc08;
    }
  }
LAB_074dfbec:
  puVar9 = (undefined8 *)func_0x036c1bd8(plVar4,_IDisposable_TypeInfo,0);
LAB_074dfc08:
  (*(code *)*puVar9)(plVar4,puVar9[1]);
  return;
}
//@@ 074daa4c Wilson.UI.WSCollectionsPage$$SetWeaponInfo
void WSCollectionsPage__SetWeaponInfo
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *collectionItem,
               WeaponData *data,int type,void *a4)
{
  System_String *textureName;
  System_String *spriteName;
  bool bVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_String *nameText;
  System_String *descriptionText;
  System_String *miscText;
  UnityEngine_Sprite *icon;
  UnityEngine_Component *pUVar4;
  UnityEngine_Transform *self_00;
  long *plVar5;
  undefined8 *puVar6;
  UnityEngine_GameObject *pUVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  void *in_stack_ffffffffffffff78;
  if ((((self->_playerOptions != NULL) &&
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 != NULL)) &&
      (pVVar3->SealedWeapons != NULL)) &&
     (bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->SealedWeapons,type,
                         _MI_List_WeaponType__Contains__),
     data != NULL)) {
    nameText = WeaponData__GetLocalizedName(data,type,NULL);
    descriptionText = WeaponData__GetLocalizedDescription(data,type,NULL);
    miscText = WeaponData__GetLocalizedTips(data,type,NULL);
    textureName = data->texture;
    spriteName = data->frameName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    WSCollectionsPage__SetInfoPanelDetails
              (self,collectionItem,nameText,descriptionText,miscText,icon,bVar1,data->seen,
               NULL,(UnityEngine_Color)ZEXT816(0),in_stack_ffffffffffffff78);
    if (((self->EvolutionGroup != NULL) &&
        (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->EvolutionGroup,
                             _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
        pUVar4 != NULL)) &&
       (self_00 = Component__get_transform(pUVar4,NULL),
       self_00 != NULL)) {
      plVar5 = Transform__GetEnumerator(self_00,NULL);
      do {
        if (plVar5 == NULL) {
          throw_null();
        }
        lVar8 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_074daca0;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_TypeInfo,0);
LAB_074daca0:
        uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar9 & 1) == 0) {
          plVar5 = (long *)func_0x03688228(plVar5,_IDisposable_TypeInfo);
          if (plVar5 == NULL) goto LAB_074dadec;
          lVar8 = *plVar5;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 == 0) goto LAB_074dadc4;
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_074dadac;
        }
        if (plVar5 == NULL) {
          throw_null();
        }
        lVar8 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
              goto LAB_074dad08;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_TypeInfo,1);
LAB_074dad08:
        pUVar4 = (UnityEngine_Component *)(*(code *)*puVar6)(plVar5,puVar6[1]);
        if (pUVar4 == NULL) {
          throw_null();
        }
        if (((byte)pUVar4->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
           (*(UnityEngine_Transform_c **)
             (*(long *)&pUVar4->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8
             + -8) != Transform_TypeInfo)) {
          throw_cast();
        }
        pUVar7 = Component__get_gameObject(pUVar4,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy((UnityEngine_Object *)pUVar7,NULL);
      } while( true );
    }
  }
  goto LAB_074daf38;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_074dadac:
    if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
      puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_074dade0;
    }
  }
LAB_074dadc4:
  puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IDisposable_TypeInfo,0);
LAB_074dade0:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
LAB_074dadec:
  if ((self->MoreInfoButtonGroup != NULL) &&
     (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                         (self->MoreInfoButtonGroup,
                          _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
     pUVar4 != NULL)) {
    pUVar7 = Component__get_gameObject(pUVar4,NULL);
    if (data->seen == false) {
      bVar1 = false;
    }
    else {
      bVar1 = data->isPowerUp == false;
    }
    if (pUVar7 != NULL) {
      GameObject__SetActive(pUVar7,bVar1,NULL);
      if (data->seen == false) {
        return;
      }
      if ((data->hideDamageType == false) && (data->isPowerUp == false)) {
        bVar1 = data->damageType != 0xb;
      }
      else {
        bVar1 = false;
      }
      if (self->_playerOptions != NULL) {
        bVar2 = PlayerOptions__HasArmouryRelicForCurrentSilo(self->_playerOptions,NULL);
        if (bVar2) {
          if (data->statusEffects == NULL) goto LAB_074daf38;
          if (data->statusEffects->_size != 0) {
            bVar1 = true;
          }
          bVar1 = !bVar1;
        }
        else {
          bVar1 = true;
        }
        WSCollectionsPage__PopulateWeaponEvolutionRequirements(self,type,data,descriptionText);
        if (((self->MiscInfo != NULL) &&
            (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->MiscInfo,
                                 _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__),
            pUVar4 != NULL)) &&
           (pUVar7 = Component__get_gameObject(pUVar4,NULL),
           pUVar7 != NULL)) {
          bVar2 = GameObject__get_activeSelf(pUVar7,NULL);
          if (!bVar1 && !bVar2) {
            if (((self->MiscInfoContainer == NULL) ||
                (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                    (self->MiscInfoContainer,
                                     _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
                pUVar4 == NULL)) ||
               (pUVar7 = Component__get_gameObject(pUVar4,NULL),
               pUVar7 == NULL)) goto LAB_074daf38;
            GameObject__SetActive(pUVar7,true,NULL);
          }
          return;
        }
      }
    }
  }
LAB_074daf38:
  throw_null();
}
//@@ 074dfed0 Wilson.UI.WSCollectionsPage$$GetEvolutionData
Wilson_UI_WSEvolutionData *
WSCollectionsPage__GetEvolutionData
          (Wilson_UI_WSCollectionsPage *self,int weaponType,
          WeaponData *weaponData,void *a3)
{
  uint uVar1;
  bool bVar2;
  long lVar3;
  int key;
  bool bVar4;
  Wilson_UI_WSEvolutionData *self_00;
  List_int *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar5;
  Array_int *pAVar6;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (Wilson_UI_WSEvolutionData *)object_new(WSEvolutionData_TypeInfo);
  WSEvolutionData___ctor(self_00,NULL);
  if (((self_00 == NULL) ||
      (self_00->weapon = weaponType, weaponData == NULL))
     || (weaponData->evolvesFrom == NULL)) {
    throw_null();
  }
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)weaponData->evolvesFrom,
             _MI_List_WeaponType__GetEnumerator__);
  bVar2 = false;
  uStack_70 = uStack_88;
  while( true ) {
    bVar4 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
    lVar3 = _MI_List_WeaponType__Add__;
    if (!bVar4) {
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
      if (bVar2) {
        self_00 = NULL;
      }
      else {
        self_00->requires = weaponData->requires;
        self_00->requiresMax = weaponData->requiresMax;
        if (weaponData->evolutionLine != NULL) {
          self_00->evolutionLine = weaponData->evolutionLine;
        }
      }
      return self_00;
    }
    self_01 = self_00->evolvesFrom;
    if (self_01 == NULL) break;
    pAVar6 = self_01->_items;
    key = (int)uStack_70;
    self_01->_version = self_01->_version + 1;
    if (pAVar6 == NULL) break;
    uVar1 = self_01->_size;
    if (uVar1 < (uint)pAVar6->length) {
      self_01->_size = uVar1 + 1;
      pAVar6->items[(int)uVar1] = (int)uStack_70;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_70,
                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
    }
    if (self->_data == NULL) {
      throw_null();
    }
    self_02 = DataManager__GetConvertedWeapons(self->_data,NULL);
    if (self_02 == NULL) {
      throw_null();
    }
    pvVar5 = Dictionary_Int32Enum__object___get_Item
                       (self_02,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar5 == NULL) {
      throw_null();
    }
    pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
    if (pvVar5 == NULL) {
      throw_null();
    }
    bVar2 = (bool)(*(long *)((long)pvVar5 + 0xa8) != 0 | bVar2);
  }
  throw_null();
}
//@@ 074dfcb8 Wilson.UI.WSCollectionsPage$$PopulateWeaponEvolutionRequirements
void WSCollectionsPage__PopulateWeaponEvolutionRequirements
               (Wilson_UI_WSCollectionsPage *self,int weaponType,
               WeaponData *weaponData,void *a3)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  Wilson_UI_WSEvolutionData *evolutionData;
  UnityEngine_Transform *parent;
  UnityEngine_Component *pUVar1;
  UnityEngine_GameObject *self_02;
  bool value;
  System_String *value_00;
  VampireSurvivors_UI_WSEvolutionItemUI *pVVar2;
  if (weaponData == NULL) goto LAB_074dfecc;
  if ((weaponData->evolvesFrom == NULL) || (weaponData->evolvesFrom->_size < 1)) {
    value_00 = weaponData->evoInto;
    if (value_00 != NULL) {
      weaponType = Enum__Parse_Int32Enum_(value_00,_MI_Parse_WeaponType___);
      if (((self->_data == NULL) ||
          (self_00 = DataManager__GetConvertedWeapons(self->_data,NULL),
          self_00 == NULL)) ||
         (self_01 = Dictionary_Int32Enum__object___get_Item
                              (self_00,weaponType,
                               _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
         self_01 == NULL)) goto LAB_074dfecc;
      weaponData = List_object___get_Item(self_01,0,_MI_List_WeaponData__get_Item__);
      goto LAB_074dfdf0;
    }
  }
  else {
LAB_074dfdf0:
    evolutionData = WSCollectionsPage__GetEvolutionData(self,weaponType,weaponData,a3);
    if (evolutionData != NULL) {
      if (self->EvolutionGroup == NULL) goto LAB_074dfecc;
      pVVar2 = self->EvolutionEntryPrefab;
      parent = UIGroup_object___GetActiveItemByPlatformParent
                         (self->EvolutionGroup,
                          _MI_UIGroup_Transform__GetActiveItemByPlatformParent__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      pVVar2 = Object__Instantiate_object_(pVVar2,parent,_MI_Instantiate_WSEvolutionItemUI___);
      if (pVVar2 == NULL) goto LAB_074dfecc;
      WSEvolutionItemUI__CreateWeaponContainer
                (pVVar2,self->_playerOptions,self->_allWeapons,NULL,evolutionData,
                 NULL,false,NULL);
      if (((self->EvolutionContainer == NULL) ||
          (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->EvolutionContainer,
                               _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
          pUVar1 == NULL)) ||
         (self_02 = Component__get_gameObject(pUVar1,NULL),
         self_02 == NULL)) goto LAB_074dfecc;
      value = true;
      goto LAB_074dfeb8;
    }
  }
  if (((self->EvolutionContainer == NULL) ||
      (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->EvolutionContainer,
                           _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
      pUVar1 == NULL)) ||
     (self_02 = Component__get_gameObject(pUVar1,NULL),
     self_02 == NULL)) {
LAB_074dfecc:
    throw_null();
  }
  value = false;
LAB_074dfeb8:
  GameObject__SetActive(self_02,value,NULL);
  return;
}
//@@ 074daf98 Wilson.UI.WSCollectionsPage$$SetItemInfo
void WSCollectionsPage__SetItemInfo
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *collectionItem,
               ItemData *data,int type,void *a4)
{
  System_String *textureName;
  System_String *spriteName;
  bool isSealed;
  PlayerOptionsData *pVVar1;
  System_String *nameText;
  System_String *descriptionText;
  System_String *miscText;
  UnityEngine_Sprite *icon;
  void *in_stack_ffffffffffffffa8;
  if (((self->_playerOptions != NULL) &&
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 != NULL)) &&
     (pVVar1->SealedItems != NULL)) {
    isSealed = List_Int32Enum___Contains
                         ((System_Collections_Generic_List_T_ *)pVVar1->SealedItems,type,
                          _MI_List_ItemType__Contains__);
    if (data != NULL) {
      nameText = ItemData__GetLocalizedName(data,type,NULL);
      descriptionText = ItemData__GetLocalizedDescription(data,type,NULL);
      miscText = ItemData__GetLocalizedTips(data,type,NULL);
      textureName = data->texture;
      spriteName = data->frameName;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
      WSCollectionsPage__SetInfoPanelDetails
                (self,collectionItem,nameText,descriptionText,miscText,icon,isSealed,data->seen,
                 NULL,(UnityEngine_Color)ZEXT816(0),in_stack_ffffffffffffffa8);
      return;
    }
  }
  throw_null();
}
//@@ 074db0ec Wilson.UI.WSCollectionsPage$$SetArcanaInfo
void WSCollectionsPage__SetArcanaInfo
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *collectionItem,
               ArcanaData *data,int type,void *a4)
{
  long lVar1;
  System_String *miscText;
  bool bVar2;
  System_String *nameText;
  System_String *descriptionText;
  UnityEngine_Sprite *icon;
  System_String *spriteName;
  System_String *textureName;
  void *in_stack_ffffffffffffffa8;
  if (data != NULL) {
    nameText = ArcanaData__GetLocalizedName(data,type,NULL);
    descriptionText = ArcanaData__GetLocalizedDescription(data,type,NULL);
    miscText = _STR___;
    bVar2 = String__IsNullOrEmpty(data->iconFrameName,NULL);
    lVar1 = 0x40;
    if (!bVar2) {
      lVar1 = 0x50;
    }
    spriteName = *(System_String **)((long)&data->klass + lVar1);
    bVar2 = String__IsNullOrEmpty(data->iconTexture,NULL);
    lVar1 = 0x38;
    if (!bVar2) {
      lVar1 = 0x48;
    }
    textureName = *(System_String **)((long)&data->klass + lVar1);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    WSCollectionsPage__SetInfoPanelDetails
              (self,collectionItem,nameText,descriptionText,miscText,icon,false,data->unlocked,
               NULL,(UnityEngine_Color)ZEXT816(0),in_stack_ffffffffffffffa8);
    return;
  }
  throw_null();
}
//@@ 074db244 Wilson.UI.WSCollectionsPage$$SetPaintPotInfo
void WSCollectionsPage__SetPaintPotInfo
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *collectionItem,
               PaintPotData *data,int type,void *a4)
{
  System_String *textureName;
  System_String *spriteName;
  System_String *nameText;
  System_String *descriptionText;
  System_String *miscText;
  UnityEngine_Sprite *icon;
  UnityEngine_Sprite *underlaySprite;
  UnityEngine_Color underlaySpriteColor;
  void *in_stack_ffffffffffffffa8;
  if (data != NULL) {
    nameText = PaintPotData__GetLocalizedName(data,type,NULL);
    descriptionText = PaintPotData__GetLocalizedDescription(data,type,NULL);
    miscText = PaintPotData__GetLocalizedTips(data,type,NULL);
    textureName = data->textureName;
    spriteName = data->spriteName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    underlaySprite = SpriteManager__GetSprite(data->underlayName,data->textureName,true,NULL)
    ;
    underlaySpriteColor = PaintPotData__GetColor(data,NULL);
    WSCollectionsPage__SetInfoPanelDetails
              (self,collectionItem,nameText,descriptionText,miscText,icon,false,data->seen,
               underlaySprite,underlaySpriteColor,in_stack_ffffffffffffffa8);
    return;
  }
  throw_null();
}
//@@ 074e01ac Wilson.UI.WSCollectionsPage$$SetTotalCollectedText
void WSCollectionsPage__SetTotalCollectedText
               (Wilson_UI_WSCollectionsPage *self,int totalAvailable,int totalCollected,void *a3)
{
  void *self_00;
  System_String *pSVar1;
  System_Action_T_ *action;
  void *source;
  undefined8 *puVar2;
  System_String *pSVar3;
  int iStack_48;
  int iStack_44;
  iStack_48 = totalCollected;
  iStack_44 = totalAvailable;
  self_00 = (void *)object_new(___c__DisplayClass45_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (_STR__lang_ws_collection_collected_value_,true,0,true,false,
                      NULL,NULL,true,NULL);
  if (self_00 != NULL) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = pSVar1;
    pSVar3 = (System_String *)*puVar2;
    pSVar1 = Int32__ToString((int)&iStack_48,NULL);
    if (pSVar3 != NULL) {
      pSVar1 = String__Replace(pSVar3,_STR___0_,pSVar1,NULL);
      *puVar2 = pSVar1;
      pSVar3 = (System_String *)*puVar2;
      pSVar1 = Int32__ToString((int)&iStack_44,NULL);
      if (pSVar3 != NULL) {
        pSVar1 = String__Replace(pSVar3,_STR___1_,pSVar1,NULL);
        *(System_String **)((long)self_00 + 0x10) = pSVar1;
        source = self->TotalCollectedText;
        action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
        Action_object____ctor
                  (action,self_00,(int)_MI___c__DisplayClass45_0__SetTotalCollectedText_b__0__,
                   NULL);
        LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074dea04 Wilson.UI.WSCollectionsPage$$UpdateItemSealedStateDisplay
void WSCollectionsPage__UpdateItemSealedStateDisplay(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  PlayerOptionsData *pVVar5;
  UnityEngine_UI_Selectable *pUVar6;
  long *plVar7;
  System_Action_T_ *action;
  UnityEngine_GameObject *pUVar8;
  void *pvVar9;
  void *pvVar10;
  System_String *pSVar11;
  UnityEngine_Component *pUVar12;
  undefined8 *puVar13;
  undefined1 value;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  Wilson_UI_WSCollectionItemUI *pWVar17;
  undefined8 uStack_68;
  long **pplStack_60;
  int iStack_54;
  long *plStack_48;
  plStack_48 = NULL;
  if ((((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) ||
      (pVVar5->SealedItems == NULL)) ||
     (self->_playerOptions == NULL)) goto LAB_074df0f4;
  iVar1 = pVVar5->SealedItems->_size;
  pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if (((pVVar5 == NULL) ||
      (pVVar5->SealedWeapons == NULL)) ||
     (self->_playerOptions == NULL)) goto LAB_074df0f4;
  iVar2 = pVVar5->SealedWeapons->_size;
  pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if ((pVVar5 == NULL) ||
     (self->ToggleSealButton == NULL)) goto LAB_074df0f4;
  iVar3 = pVVar5->Seals;
  pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                     (self->ToggleSealButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  iVar2 = iVar2 + iVar1;
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar6,NULL,NULL);
  if (bVar4) {
    if (pUVar6 == NULL) goto LAB_074df0f4;
    plVar7 = Component__GetComponentInChildren_object_
                       ((UnityEngine_Component *)pUVar6,
                        _MI_GetComponentInChildren_TextMeshProUGUI___);
    if (iVar3 < 1) {
LAB_074dedec:
      pUVar8 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL);
      if (pUVar8 == NULL) goto LAB_074df0f4;
      value = false;
    }
    else {
      pWVar17 = self->_selectedCollectionItem;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Inequality
                        ((UnityEngine_Object *)pWVar17,NULL,NULL);
      if (!bVar4) goto LAB_074dedec;
      pWVar17 = self->_selectedCollectionItem;
      if (pWVar17 == NULL) goto LAB_074df0f4;
      if (pWVar17->CollectionType != 1) {
        if ((pWVar17->CollectionType == 0) && (pWVar17->_weaponType != 0)) goto LAB_074dec54;
        goto LAB_074dedec;
      }
      if (pWVar17->_itemType == 0) goto LAB_074dedec;
LAB_074dec54:
      if ((pWVar17->_seen == false) || (pWVar17->_sealable == false)) goto LAB_074dedec;
      pvVar9 = (void *)object_new(___c__DisplayClass46_0_TypeInfo);
      Object___ctor(pvVar9,NULL);
      pUVar8 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL);
      if (pUVar8 == NULL) goto LAB_074df0f4;
      pvVar10 = NULL;
      GameObject__SetActive(pUVar8,true,NULL);
      bVar4 = WSCollectionsPage__IsCollectionItemSealed(self,self->_selectedCollectionItem,pvVar10);
      if (pvVar9 == NULL) goto LAB_074df0f4;
      *(bool *)((long)pvVar9 + 0x10) = bVar4;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar13 = (undefined8 *)&STR__lang_ws_collection_button_unseal_;
      if (!bVar4) {
        puVar13 = (undefined8 *)&STR__lang_ws_collection_button_seal_;
      }
      pSVar11 = LocalizationManager__GetTranslation
                          ((System_String *)*puVar13,true,0,true,false,NULL
                           ,NULL,true,NULL);
      if (plVar7 == NULL) goto LAB_074df0f4;
      (**(code **)(*plVar7 + 0x558))(plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x560));
      Selectable__set_interactable
                (pUVar6,*(char *)((long)pvVar9 + 0x10) != '\0' || iVar2 < iVar3,NULL);
      pvVar10 = self->ItemDetailsFrameGroup;
      action = (System_Action_T_ *)object_new(_Action_SiloReactiveImage__TypeInfo);
      Action_object____ctor
                (action,pvVar9,(int)_MI___c__DisplayClass46_0__UpdateItemSealedStateDisplay_b__0__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar10,action,_MI_ForEach_SiloReactiveImage___);
      if (((self->SealedDisplay == NULL) ||
          (pUVar12 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->SealedDisplay,
                                _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
          pUVar12 == NULL)) ||
         (pUVar8 = Component__get_gameObject(pUVar12,NULL),
         pUVar8 == NULL)) goto LAB_074df0f4;
      GameObject__SetActive(pUVar8,*(bool *)((long)pvVar9 + 0x10),NULL);
      if (((self->SealedImageGroup == NULL) ||
          (pUVar12 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->SealedImageGroup,
                                _MI_UIGroup_Image__GetActiveItemByPlatformParent__),
          pUVar12 == NULL)) ||
         (pUVar8 = Component__get_gameObject(pUVar12,NULL),
         pUVar8 == NULL)) goto LAB_074df0f4;
      value = *(undefined1 *)((long)pvVar9 + 0x10);
    }
    GameObject__SetActive(pUVar8,(bool)value,NULL);
  }
  if (self->TotalSealedText != NULL) {
    plVar7 = UIGroup_object___GetActiveItemByPlatformParent
                       (self->TotalSealedText,
                        _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
    uStack_68 = CONCAT44(uStack_68._4_4_,iVar2);
    pvVar9 = (void *)func_0x0368822c(uRam0000000008653270,&uStack_68);
    iStack_54 = iVar3;
    pvVar10 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_54);
    pSVar11 = String__Format(_STR___0___1__,pvVar9,pvVar10,NULL);
    if (plVar7 != NULL) {
      (**(code **)(*plVar7 + 0x558))(plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x560));
      if (((self->SealedTotalTextGroup != NULL) &&
          (pUVar12 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->SealedTotalTextGroup,
                                _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
          pUVar12 != NULL)) &&
         (pUVar8 = Component__get_gameObject(pUVar12,NULL),
         pUVar8 != NULL)) {
        GameObject__SetActive(pUVar8,0 < iVar3,NULL);
        if (self->UnsealAllButtonGroup != NULL) {
          plStack_48 = UIGroup_object___GetEnumerator
                                 (self->UnsealAllButtonGroup,_MI_UIGroup_Button__GetEnumerator__);
          pplStack_60 = &plStack_48;
          uStack_68 = 0;
          do {
            plVar7 = plStack_48;
            if (plStack_48 == NULL) {
              throw_null();
            }
            lVar14 = *plStack_48;
            uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == _IEnumerator_TypeInfo) {
                  puVar13 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_074def4c;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar13 = (undefined8 *)func_0x036c1bd8(plStack_48,_IEnumerator_TypeInfo,0);
LAB_074def4c:
            uVar15 = (*(code *)*puVar13)(plVar7,puVar13[1]);
            plVar7 = plStack_48;
            if ((uVar15 & 1) == 0) {
              if (plStack_48 == NULL) {
                return;
              }
              lVar14 = *plStack_48;
              uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar15 == 0) goto LAB_074df090;
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              goto LAB_074df078;
            }
            if (plStack_48 == NULL) {
              throw_null();
            }
            lVar14 = *plStack_48;
            uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == _IEnumerator_Button__TypeInfo) {
                  puVar13 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_074defb0;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar13 = (undefined8 *)func_0x036c1bd8(plStack_48,_IEnumerator_Button__TypeInfo,0);
LAB_074defb0:
            pUVar6 = (UnityEngine_UI_Selectable *)(*(code *)*puVar13)(plVar7,puVar13[1]);
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar5 == NULL) {
              throw_null();
            }
            if (pVVar5->SealedItems == NULL) {
              throw_null();
            }
            if (pVVar5->SealedItems->_size < 1) {
              if (self->_playerOptions == NULL) {
                throw_null();
              }
              pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
              if (pVVar5 == NULL) {
                throw_null();
              }
              if (pVVar5->SealedWeapons == NULL) {
                throw_null();
              }
              bVar4 = 0 < pVVar5->SealedWeapons->_size;
            }
            else {
              bVar4 = true;
            }
            if (pUVar6 == NULL) {
              throw_null();
            }
            Selectable__set_interactable(pUVar6,bVar4,NULL);
            pUVar8 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL);
            if (pUVar8 == NULL) {
              throw_null();
            }
            GameObject__SetActive(pUVar8,0 < iVar3,NULL);
          } while( true );
        }
      }
    }
  }
LAB_074df0f4:
  throw_null();
  while( true ) {
    uVar15 = uVar15 - 1;
    piVar16 = piVar16 + 4;
    if (uVar15 == 0) break;
LAB_074df078:
    if (*(long *)(piVar16 + -2) == _IDisposable_TypeInfo) {
      puVar13 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_074df0ac;
    }
  }
LAB_074df090:
  puVar13 = (undefined8 *)func_0x036c1bd8(plStack_48,_IDisposable_TypeInfo,0);
LAB_074df0ac:
  (*(code *)*puVar13)(plVar7,puVar13[1]);
  return;
}
//@@ 074e047c Wilson.UI.WSCollectionsPage$$OnPrimaryConfirm
void WSCollectionsPage__OnPrimaryConfirm(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  WSCollectionsPage__ToggleSealSelectedCollectionItem(self,a1);
  return;
}
//@@ 074e0840 Wilson.UI.WSCollectionsPage$$OnSecondaryConfirm
void WSCollectionsPage__OnSecondaryConfirm(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  WSCollectionsPage__UnsealAll(self,a1);
  return;
}
//@@ 074e0480 Wilson.UI.WSCollectionsPage$$ToggleSealSelectedCollectionItem
void WSCollectionsPage__ToggleSealSelectedCollectionItem(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SoundManager_c *pVVar5;
  bool bVar6;
  PlayerOptionsData *pVVar7;
  Wilson_UI_WSCollectionItemUI *extraout_x1;
  Wilson_UI_WSCollectionItemUI *extraout_x1_00;
  Wilson_UI_WSCollectionItemUI *extraout_x1_01;
  Wilson_UI_WSCollectionItemUI *extraout_x1_02;
  void *pvVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  Wilson_UI_WSCollectionItemUI *pWVar11;
  undefined8 uStack_38;
  if ((((self->_playerOptions == NULL) ||
       (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar7 == NULL)) ||
      (pVVar7->SealedItems == NULL)) ||
     (self->_playerOptions == NULL)) goto LAB_074e083c;
  iVar1 = pVVar7->SealedItems->_size;
  pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if (((pVVar7 == NULL) ||
      (pVVar7->SealedWeapons == NULL)) ||
     (self->_playerOptions == NULL)) goto LAB_074e083c;
  iVar2 = pVVar7->SealedWeapons->_size;
  pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if (pVVar7 == NULL) goto LAB_074e083c;
  iVar3 = pVVar7->Seals;
  if (iVar3 < 1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    puVar10 = (undefined8 *)&STR__No_seals_acquired__;
LAB_074e05f4:
    pvVar8 = (void *)*puVar10;
  }
  else {
    pWVar11 = self->_selectedCollectionItem;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pvVar8 = NULL;
    bVar6 = Object__op_Equality((UnityEngine_Object *)pWVar11,NULL,NULL)
    ;
    if (!bVar6) {
      pWVar11 = self->_selectedCollectionItem;
      if (pWVar11 == NULL) goto LAB_074e083c;
      if (pWVar11->CollectionType == 1) {
        iVar4 = pWVar11->_itemType;
      }
      else {
        if (pWVar11->CollectionType != 0) goto LAB_074e06c8;
        iVar4 = pWVar11->_weaponType;
      }
      if (((iVar4 != 0) && (pWVar11->_seen != false)) && (pWVar11->_sealable != false)) {
        bVar6 = WSCollectionsPage__IsCollectionItemSealed(self,pWVar11,pvVar8);
        if (bVar6) {
          pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar8,NULL);
          uStack_38 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
          pVVar5 = SoundManager_TypeInfo;
          if (pvVar8 != NULL) {
            *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
            if (*(int *)&pVVar5->field_0xe4 == 0) {
            }
            puVar9 = &UNK_0000000a;
            SoundManager__PlaySound
                      (0x1cff,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            pWVar11 = self->_selectedCollectionItem;
            if (pWVar11 != NULL) {
              if (pWVar11->CollectionType == 1) {
                WSCollectionsPage__UnBanishItem(self,pWVar11,puVar9);
                pWVar11 = extraout_x1_01;
              }
              else if (pWVar11->CollectionType == 0) {
                WSCollectionsPage__UnBanishWeapon(self,pWVar11,puVar9);
                pWVar11 = extraout_x1;
              }
LAB_074e0820:
              WSCollectionsPage__UpdateItemSealedStateDisplay(self,pWVar11);
              return;
            }
          }
LAB_074e083c:
          throw_null();
        }
        if (iVar2 + iVar1 < iVar3) {
          pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar8,NULL);
          uStack_38 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
          pVVar5 = SoundManager_TypeInfo;
          if (pvVar8 != NULL) {
            *(undefined8 *)((long)pvVar8 + 0x14) = uStack_38;
            if (*(int *)&pVVar5->field_0xe4 == 0) {
            }
            puVar9 = &UNK_0000000a;
            SoundManager__PlaySound
                      (0x1cfe,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            pWVar11 = self->_selectedCollectionItem;
            if (pWVar11 != NULL) {
              if (pWVar11->CollectionType == 1) {
                WSCollectionsPage__BanishItem(self,pWVar11,puVar9);
                pWVar11 = extraout_x1_02;
              }
              else if (pWVar11->CollectionType == 0) {
                WSCollectionsPage__BanishWeapon(self,pWVar11,puVar9);
                pWVar11 = extraout_x1_00;
              }
              goto LAB_074e0820;
            }
          }
          goto LAB_074e083c;
        }
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x1cee,NULL,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        puVar10 = (undefined8 *)&STR__No_seals_remaining__;
        goto LAB_074e05f4;
      }
    }
LAB_074e06c8:
    pvVar8 = _STR__Collection_item_is_not_sealable__;
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      pvVar8 = _STR__Collection_item_is_not_sealable__;
    }
  }
  Debug__LogError(pvVar8,NULL);
  return;
}
//@@ 074e0b1c Wilson.UI.WSCollectionsPage$$BanishWeapon
void WSCollectionsPage__BanishWeapon
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *item,void *a2)
{
  uint item_00;
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  Array_int *pAVar5;
  if ((item != NULL) &&
     (item->_weaponData != NULL)) {
    if (item->_weaponData->seen == false) {
      return;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pVVar4->ContentGroupSealedWeapons != NULL)) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->ContentGroupSealedWeapons,
                         item->_weaponType,_MI_List_WeaponType__Contains__);
      if (bVar3) {
        return;
      }
      if (item->_weaponData != NULL) {
        if (item->_weaponData->sealable == false) {
          return;
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            lVar2 = _MI_List_WeaponType__Add__,
            pVVar4 != NULL)) &&
           (self_00 = pVVar4->SealedWeapons, self_00 != NULL)) {
          pAVar5 = self_00->_items;
          item_00 = item->_weaponType;
          a1 = (void *)(ulong)item_00;
          self_00->_version = self_00->_version + 1;
          if (pAVar5 != NULL) {
            uVar1 = self_00->_size;
            if (uVar1 < (uint)pAVar5->length) {
              self_00->_size = uVar1 + 1;
              pAVar5->items[(int)uVar1] = item_00;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)self_00,item_00,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              a1 = extraout_x1;
            }
            WSCollectionItemUI__Seal(item,a1);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074e093c Wilson.UI.WSCollectionsPage$$UnBanishWeapon
void WSCollectionsPage__UnBanishWeapon
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *item,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  if ((((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) &&
      (item != NULL)) && (pVVar2->SealedWeapons != NULL))
  {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->SealedWeapons,item->_weaponType
                       ,_MI_List_WeaponType__Contains__);
    if (!bVar1) {
      return;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->ContentGroupSealedWeapons != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->ContentGroupSealedWeapons,
                         item->_weaponType,_MI_List_WeaponType__Contains__);
      if (bVar1) {
        return;
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->SealedWeapons != NULL)) {
        List_Int32Enum___Remove
                  ((System_Collections_Generic_List_T_ *)pVVar2->SealedWeapons,item->_weaponType,
                   _MI_List_WeaponType__Remove__);
        WSCollectionItemUI__UnSeal(item,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074e0c44 Wilson.UI.WSCollectionsPage$$BanishItem
void WSCollectionsPage__BanishItem
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *item,void *a2)
{
  uint item_00;
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  Array_int *pAVar5;
  if ((item != NULL) &&
     (item->_itemData != NULL)) {
    if (item->_itemData->seen == false) {
      return;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pVVar4->ContentGroupSealedItems != NULL)) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->ContentGroupSealedItems,
                         item->_itemType,_MI_List_ItemType__Contains__);
      if (bVar3) {
        return;
      }
      if (item->_itemData != NULL) {
        if (item->_itemData->sealable == false) {
          return;
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            lVar2 = _MI_List_ItemType__Add__,
            pVVar4 != NULL)) &&
           (self_00 = pVVar4->SealedItems, self_00 != NULL)) {
          pAVar5 = self_00->_items;
          item_00 = item->_itemType;
          a1 = (void *)(ulong)item_00;
          self_00->_version = self_00->_version + 1;
          if (pAVar5 != NULL) {
            uVar1 = self_00->_size;
            if (uVar1 < (uint)pAVar5->length) {
              self_00->_size = uVar1 + 1;
              pAVar5->items[(int)uVar1] = item_00;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)self_00,item_00,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              a1 = extraout_x1;
            }
            WSCollectionItemUI__Seal(item,a1);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074e0a2c Wilson.UI.WSCollectionsPage$$UnBanishItem
void WSCollectionsPage__UnBanishItem
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *item,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  if ((((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) &&
      (item != NULL)) && (pVVar2->SealedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->SealedItems,item->_itemType,
                       _MI_List_ItemType__Contains__);
    if (!bVar1) {
      return;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->ContentGroupSealedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->ContentGroupSealedItems,
                         item->_itemType,_MI_List_ItemType__Contains__);
      if (bVar1) {
        return;
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->SealedItems != NULL)) {
        List_Int32Enum___Remove
                  ((System_Collections_Generic_List_T_ *)pVVar2->SealedItems,item->_itemType,
                   _MI_List_ItemType__Remove__);
        WSCollectionItemUI__UnSeal(item,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074e0844 Wilson.UI.WSCollectionsPage$$UnsealAll
void WSCollectionsPage__UnsealAll(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864eda1 & 1) == 0) {
    bRam000000000864eda1 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__UnsealAll_b__54_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Reset_Seals_,_STR__lang_ws_popup_title_unseal_,_STR__lang_ws_popup_reset_seals_,
             self_00,true,NULL);
  return;
}
//@@ 074e03b0 Wilson.UI.WSCollectionsPage$$IsCollectionItemSealed
bool WSCollectionsPage__IsCollectionItemSealed
               (Wilson_UI_WSCollectionsPage *self,Wilson_UI_WSCollectionItemUI *item,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  undefined8 *puVar3;
  int *piVar4;
  if (item != NULL) {
    if (item->CollectionType == 1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (self_00 = pVVar2->SealedItems, self_00 == NULL)) goto LAB_074e0478;
      piVar4 = &item->_itemType;
      puVar3 = (undefined8 *)&MI_List_ItemType__Contains__;
    }
    else {
      if (item->CollectionType != 0) {
        return false;
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (self_00 = pVVar2->SealedWeapons, self_00 == NULL)) goto LAB_074e0478;
      piVar4 = &item->_weaponType;
      puVar3 = (undefined8 *)&MI_List_WeaponType__Contains__;
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,*piVar4,(void *)*puVar3);
    return bVar1;
  }
LAB_074e0478:
  throw_null();
}
//@@ 074e0d6c Wilson.UI.WSCollectionsPage$$OnDestroy
void WSCollectionsPage__OnDestroy(Wilson_UI_WSCollectionsPage *self,void *a1)
{
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 074e0d74 Wilson.UI.WSCollectionsPage$$SelectCollectable
void WSCollectionsPage__SelectCollectable(Wilson_UI_WSCollectionsPage *self,int data,void *a2)
{
  int iVar1;
  bool bVar2;
  List_void *self_00;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_Component *self_01;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  Wilson_UI_UIGroup_T_ *pWStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Wilson_UI_UIGroup_T_ *pWStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pWStack_70 = NULL;
  if ((self->_CollectionsGridModule == NULL) ||
     (self_00 = self->_CollectionsGridModule->SpawnedCollectionListItems,
     self_00 == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator
            (self_00,_MI_List_UISelectableGroup_WSCollectionItemUI___GetEnumerator__);
  pWStack_70 = pWStack_90;
LAB_074e0e94:
  bVar2 = Enumerator_object___MoveNext
                    ((int)&uStack_80,
                     _MI_Enumerator_UISelectableGroup_WSCollectionItemUI___MoveNext__);
  if (!bVar2) {
    Enumerator_object___Dispose
              ((int)&uStack_80,_MI_Enumerator_UISelectableGroup_WSCollectionItemUI___Dispose__);
    return;
  }
  if (pWStack_70 == NULL) {
    throw_null();
  }
  plVar3 = UIGroup_object___GetEnumerator
                     (pWStack_70,_MI_UIGroup_WSCollectionItemUI__GetEnumerator__);
joined_r0x074e0ec0:
  if (plVar3 == NULL) {
    throw_null();
  }
  lVar6 = *plVar3;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_074e0f10;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_074e0f10:
  uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
  if ((uVar7 & 1) == 0) goto LAB_074e0ff4;
  if (plVar3 == NULL) {
    throw_null();
  }
  lVar6 = *plVar3;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == _IEnumerator_WSCollectionItemUI__TypeInfo) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_074e0f74;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_WSCollectionItemUI__TypeInfo,0);
LAB_074e0f74:
  self_01 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar3,puVar4[1]);
  if (self_01 == NULL) {
    throw_null();
  }
  iVar1 = *(int *)((long)&self_01[0x12].klass + 4);
  if (iVar1 == 0) goto LAB_074e0fbc;
  if (iVar1 != 1) {
    if ((iVar1 == 2) && (*(int *)&self_01[0x10].m_CachedPtr.m_value == (int)a2)) goto LAB_074e0fc8;
    goto joined_r0x074e0ec0;
  }
  if (*(int *)&self_01[0x10].klass != data) goto joined_r0x074e0ec0;
  goto LAB_074e0fc8;
LAB_074e0ff4:
  if (plVar3 != NULL) {
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_074e1058;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_074e1058:
    (*(code *)*puVar4)(plVar3,puVar4[1]);
  }
  goto LAB_074e0e94;
LAB_074e0fbc:
  if (*(int *)&self_01[0xf].field_0x8 != 0) goto joined_r0x074e0ec0;
LAB_074e0fc8:
  plVar5 = Component__GetComponent_object_(self_01,_MI_GetComponent_Selectable___);
  if (plVar5 == NULL) {
    throw_null();
  }
  (**(code **)(*plVar5 + 0x398))(plVar5,*(undefined8 *)(*plVar5 + 0x3a0));
  goto joined_r0x074e0ec0;
}
//@@ 074e11d8 Wilson.UI.WSCollectionsPage$$<OnShowStart>b__35_0
void WSCollectionsPage___OnShowStart_b__35_0
               (Wilson_UI_WSCollectionsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSCollectionsPage__UnsealAll(self,button);
  return;
}
//@@ 074e11dc Wilson.UI.WSCollectionsPage$$<OnShowStart>b__35_1
void WSCollectionsPage___OnShowStart_b__35_1
               (Wilson_UI_WSCollectionsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSCollectionsPage__ToggleSealSelectedCollectionItem(self,button);
  return;
}
//@@ 074e11e0 Wilson.UI.WSCollectionsPage$$<OnShowStart>b__35_2
void WSCollectionsPage___OnShowStart_b__35_2
               (Wilson_UI_WSCollectionsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  int weaponType;
  undefined1 auVar1 [16];
  auVar1._8_8_ = button;
  auVar1._0_8_ = self;
  if ((bRam000000000864eda5 & 1) == 0) {
    auVar1 = init_metadata(&STR__WEAPON_DETAILS_POPUP_);
    bRam000000000864eda5 = 1;
  }
  if (self->_selectedCollectionItem != NULL) {
    weaponType = self->_selectedCollectionItem->_weaponType;
    if (weaponType != 0) {
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
      }
      PopupManager__CreateWeaponDetailsPopup
                (_STR__WEAPON_DETAILS_POPUP_,weaponType,_STR__lang_ws_infoModal_furtherInformation_,
                 NULL);
      return;
    }
    return;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 074e1288 Wilson.UI.WSCollectionsPage$$<UnsealAll>b__54_0
void WSCollectionsPage___UnsealAll_b__54_0(Wilson_UI_WSCollectionsPage *self,bool success,void *a2)
{
  bool bVar1;
  List_void *self_00;
  long *plVar2;
  undefined8 *puVar3;
  PlayerOptionsData *pVVar4;
  void *a1;
  long lVar5;
  List_int *pLVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  Wilson_UI_UIGroup_T_ *pWStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Wilson_UI_UIGroup_T_ *pWStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pWStack_70 = NULL;
  if (!success) {
    return;
  }
  if ((self->_CollectionsGridModule == NULL) ||
     (self_00 = self->_CollectionsGridModule->SpawnedCollectionListItems,
     self_00 == NULL)) {
LAB_074e1628:
    throw_null();
  }
  List_object___GetEnumerator
            (self_00,_MI_List_UISelectableGroup_WSCollectionItemUI___GetEnumerator__);
  uStack_78 = uStack_90;
  uStack_80 = uStack_98;
  pWStack_70 = pWStack_88;
LAB_074e13b0:
  bVar1 = Enumerator_object___MoveNext
                    ((int)&uStack_80,
                     _MI_Enumerator_UISelectableGroup_WSCollectionItemUI___MoveNext__);
  if (bVar1) {
    if (pWStack_70 == NULL) {
      throw_null();
    }
    plVar2 = UIGroup_object___GetEnumerator
                       (pWStack_70,_MI_UIGroup_WSCollectionItemUI__GetEnumerator__);
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar5 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_074e142c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_074e142c:
      uVar7 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar7 & 1) == 0) goto LAB_074e14b4;
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar5 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_WSCollectionItemUI__TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_074e1490;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_WSCollectionItemUI__TypeInfo,0);
LAB_074e1490:
      auVar9 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if (auVar9._0_8_ == NULL) {
        throw_null();
      }
      WSCollectionItemUI__UnSeal(auVar9._0_8_,auVar9._8_8_);
    } while( true );
  }
  Enumerator_object___Dispose
            ((int)&uStack_80,_MI_Enumerator_UISelectableGroup_WSCollectionItemUI___Dispose__);
  if (((self->_playerOptions != NULL) &&
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar4 != NULL)) &&
     (pLVar6 = pVVar4->SealedItems, pLVar6 != NULL)) {
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pLVar6 = pVVar4->SealedWeapons, pLVar6 != NULL)) {
      pLVar6->_size = 0;
      pLVar6->_version = pLVar6->_version + 1;
      WSCollectionsPage__UpdateItemSealedStateDisplay(self,a1);
      return;
    }
  }
  goto LAB_074e1628;
LAB_074e14b4:
  if (plVar2 != NULL) {
    lVar5 = *plVar2;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_074e1514;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_074e1514:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  goto LAB_074e13b0;
}
//@@ 0797a128 Wilson.UI.WSStageItem$$Awake
void WSStageItem__Awake(Wilson_UI_WSStageItem *self,void *a1)
{
  Wilson_UI_SiloReactiveGraphicColor *pWVar1;
  Selectable__Awake((UnityEngine_UI_Selectable *)self,NULL);
  if (self->_NameLabel != NULL) {
    pWVar1 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self->_NameLabel,
                        _MI_GetComponent_SiloReactiveGraphicColor___);
    self->_siloReactiveTextColour = pWVar1;
    if (self->_siloReactiveTextColour != NULL) {
      SiloReactiveGraphicColor__SetNewStateAndRefresh
                (self->_siloReactiveTextColour,_STR__inactive_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0797a1bc Wilson.UI.WSStageItem$$SetData
void WSStageItem__SetData
               (Wilson_UI_WSStageItem *self,PlayerOptions *player,
               Wilson_UI_WSStageSelectPage *page,StageData *stage,
               UnityEngine_Sprite *mapSprite,int stageType,bool hasRelic,void *a7)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_UIElements_Image *pUVar4;
  UnityEngine_GameObject *pUVar5;
  System_String *pSVar6;
  UnityEngine_Object *self_00;
  System_String *spriteName;
  UnityEngine_Sprite *x;
  System_Action *self_01;
  TimerSystem_Timer *pVVar7;
  TMPro_TextMeshProUGUI *pTVar8;
  List_UnityEngine_Sprite *pLVar9;
  SiloData *pWVar10;
  VampireSurvivors_UI_UISpriteAnimation *pVVar11;
  Array_UnityEngine_Sprite *pAVar12;
  int iVar13;
  float duration;
  self->StageData = stage;
  self->StageType = stageType;
  if (self->StageData != NULL) {
    self->Unlocked = self->StageData->unlocked;
    if ((self->_Icon != NULL) &&
       (Image__set_sprite((UnityEngine_UI_Image *)self->_Icon,mapSprite,NULL),
       stage != NULL)) {
      if (stage->unlocked == false) {
        pUVar4 = self->_Icon;
        if (pUVar4 == NULL) goto LAB_0797a620;
        (*pUVar4->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                  ((self->_LockedTint).r,(self->_LockedTint).g,(self->_LockedTint).b,
                   (self->_LockedTint).a,pUVar4,
                   pUVar4->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
      }
      if ((self->_Glow != NULL) &&
         (pUVar5 = Component__get_gameObject((UnityEngine_Component *)self->_Glow,NULL),
         pUVar5 != NULL)) {
        GameObject__SetActive(pUVar5,false,NULL);
        if (self->_IconCanvasGroup != NULL) {
          CanvasGroup__set_alpha(self->_IconCanvasGroup,0.75,NULL);
          if (stage->unlocked == false) {
            pSVar6 = _STR__lang_ws_stage_select_undiscovered_name_;
            if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
              pSVar6 = _STR__lang_ws_stage_select_undiscovered_name_;
            }
          }
          else {
            pSVar6 = StageData__GetLocalizedName(stage,stageType,NULL);
            if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
            }
          }
          pSVar6 = LocalizationManager__GetTranslation
                             (pSVar6,true,0,true,false,NULL,
                              NULL,true,NULL);
          pTVar8 = self->_NameLabel;
          if (pTVar8 != NULL) {
            (*pTVar8->klass->vt_set_text)(pTVar8,pSVar6,pTVar8->klass->mi_set_text);
            if (hasRelic) {
              if (self->StageData == NULL)
              goto LAB_0797a620;
              bVar3 = self->StageData->unlocked != false;
            }
            else {
              bVar3 = false;
            }
            if ((self->_RelicBreadcrumb != NULL) &&
               (pUVar5 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_RelicBreadcrumb,NULL),
               pUVar5 != NULL)) {
              GameObject__SetActive(pUVar5,bVar3,NULL);
              if (self->_relicAnimationTimer != NULL)
              {
                Timer__Cancel(self->_relicAnimationTimer,NULL);
              }
              if (!bVar3) {
                return;
              }
              pLVar9 = self->_currentSprites;
              if (pLVar9 != NULL) {
                iVar13 = pLVar9->_size;
                pLVar9->_size = 0;
                pLVar9->_version = pLVar9->_version + 1;
                if (0 < iVar13) {
                  Array__Clear((System_Array *)pLVar9->_items,0,iVar13,NULL);
                }
                if (cRam000000000864742e == '\0') {
                  cRam000000000864742e = '\x01';
                }
                pWVar10 = SiloManager_TypeInfo->statics->SiloData;
                if (pWVar10 != NULL) {
                  pSVar6 = String__Concat(*(System_String **)(pWVar10 + 0x28),_STR___New_,
                                          NULL);
                  pVVar11 = self->_RelicBreadcrumb;
                  if (pVVar11 != NULL) {
                    iVar13 = 0;
                    while (pLVar9 = pVVar11->sprites, pLVar9 != NULL) {
                      if (pLVar9->_size <= iVar13) {
                        pVVar11->sprites = self->_currentSprites;
                        duration = Random__Range(self->_BreadcrumbAnimationDelayMinimumMS,
                                                 self->_BreadcrumbAnimationDelayMaximumMS,
                                                 NULL);
                        self_01 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(self_01,self,(int)_MI_PlayRelicAnimation__,NULL);
                        pVVar7 = TimerHelper__RegisterMillisUI
                                           (duration,self_01,NULL,false,false,
                                            NULL,0,NULL);
                        self->_relicAnimationTimer = pVVar7;
                        return;
                      }
                      self_00 = List_object___get_Item(pLVar9,iVar13,_MI_List_Sprite__get_Item__);
                      if (self_00 == NULL) break;
                      spriteName = Object__get_name(self_00,NULL);
                      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                      }
                      x = SpriteManager__GetSprite(spriteName,pSVar6,false,NULL);
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,
                                                  NULL);
                      if (bVar3) {
                        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                        }
                        Debug__LogWarning(_STR__No_matching_Sprite_for_Silo_,NULL);
                        if ((self->_RelicBreadcrumb == NULL)
                           || (pLVar9 = self->_RelicBreadcrumb->sprites,
                              pLVar9 == NULL)) break;
                        x = List_object___get_Item(pLVar9,iVar13,_MI_List_Sprite__get_Item__);
                      }
                      lVar2 = _MI_List_Sprite__Add__;
                      pLVar9 = self->_currentSprites;
                      if (pLVar9 == NULL) break;
                      pAVar12 = pLVar9->_items;
                      pLVar9->_version = pLVar9->_version + 1;
                      if (pAVar12 == NULL) break;
                      uVar1 = pLVar9->_size;
                      if (uVar1 < (uint)pAVar12->length) {
                        pLVar9->_size = uVar1 + 1;
                        pAVar12->items[(int)uVar1] = x;
                      }
                      else {
                        List_object___AddWithResize
                                  (pLVar9,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) +
                                                      0x70));
                      }
                      pVVar11 = self->_RelicBreadcrumb;
                      iVar13 = iVar13 + 1;
                      if (pVVar11 == NULL) break;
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
LAB_0797a620:
  throw_null();
}
//@@ 0797a6ec Wilson.UI.WSStageItem$$PlayRelicAnimation
void WSStageItem__PlayRelicAnimation(Wilson_UI_WSStageItem *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  if (self->_relicAnimationTimer != NULL) {
    Timer__Cancel(self->_relicAnimationTimer,NULL);
  }
  if (self->_RelicBreadcrumb != NULL) {
    UISpriteAnimation__Play(self->_RelicBreadcrumb,false,0.0,NULL);
  }
  duration = Random__Range(self->_BreadcrumbAnimationDelayMinimumMS,
                           self->_BreadcrumbAnimationDelayMaximumMS,NULL);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_PlayRelicAnimation__,NULL);
  pVVar1 = TimerHelper__RegisterMillisUI
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_relicAnimationTimer = pVVar1;
  return;
}
//@@ 0797a7d0 Wilson.UI.WSStageItem$$OnSelect
void WSStageItem__OnSelect
               (Wilson_UI_WSStageItem *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  UnityEngine_GameObject *self_00;
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if ((self->_Glow != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_Glow,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    if (self->_IconCanvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_IconCanvasGroup,1.0,NULL);
      if (self->_siloReactiveTextColour != NULL) {
        SiloReactiveGraphicColor__SetNewStateAndRefresh
                  (self->_siloReactiveTextColour,_STR__active_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0797a86c Wilson.UI.WSStageItem$$OnDeselect
void WSStageItem__OnDeselect
               (Wilson_UI_WSStageItem *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  UnityEngine_GameObject *self_00;
  Selectable__OnDeselect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if ((self->_Glow != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_Glow,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if (self->_IconCanvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_IconCanvasGroup,0.75,NULL);
      if (self->_siloReactiveTextColour != NULL) {
        SiloReactiveGraphicColor__SetNewStateAndRefresh
                  (self->_siloReactiveTextColour,_STR__inactive_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0797a908 Wilson.UI.WSStageItem$$OnDisable
void WSStageItem__OnDisable(Wilson_UI_WSStageItem *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  if (self->_relicAnimationTimer != NULL) {
    Timer__Cancel(self->_relicAnimationTimer,NULL);
  }
  Selectable__OnDisable((UnityEngine_UI_Selectable *)self,NULL);
  if ((self->_Glow != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_Glow,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if (self->_IconCanvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_IconCanvasGroup,0.75,NULL);
      if (self->_siloReactiveTextColour != NULL) {
        SiloReactiveGraphicColor__SetNewStateAndRefresh
                  (self->_siloReactiveTextColour,_STR__inactive_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0797a9ac Wilson.UI.WSStageItem$$OnDestroy
void WSStageItem__OnDestroy(Wilson_UI_WSStageItem *self,void *a1)
{
  if (self->_relicAnimationTimer != NULL) {
    Timer__Cancel(self->_relicAnimationTimer,NULL);
  }
  UIBehaviour__OnDestroy((UnityEngine_EventSystems_UIBehaviour *)self,NULL);
  return;
}
//@@ 07a41834 Wilson.UI.WSStageSelectPage$$Start
void WSStageSelectPage__Start(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  Cheats_StageSelectionCheatCodeManager *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam000000000865134e & 1) == 0) {
    bRam000000000865134e = 1;
    a1 = extraout_x1;
  }
  if (self->_diContainer != NULL) {
    pVVar1 = DiContainer__Instantiate_object_
                       (self->_diContainer,_MI_Instantiate_StageSelectionCheatCodeManager___);
    self->_cheats = pVVar1;
    a1 = extraout_x1_00;
    if ((Cheats_CheatCodeManager *)self->_cheats !=
        NULL) {
      CheatCodeManager__Initialize
                ((Cheats_CheatCodeManager *)self->_cheats,NULL);
      return;
    }
  }
  throw_null(0,a1);
}
//@@ 07a418a4 Wilson.UI.WSStageSelectPage$$OnDestroy
void WSStageSelectPage__OnDestroy(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  if ((Cheats_CheatCodeManager *)self->_cheats !=
      NULL) {
    CheatCodeManager__Dispose
              ((Cheats_CheatCodeManager *)self->_cheats,NULL);
    return;
  }
  return;
}
//@@ 07a418d0 Wilson.UI.WSStageSelectPage$$OnShowStart
void WSStageSelectPage__OnShowStart
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_GameObject *g,void *a2)
{
  void *pvVar1;
  void *a1;
  Zenject_SignalBus *self_00;
  Wilson_UI_UIButtonGroup_T_ *pWVar2;
  undefined8 uStack_38;
  uStack_38 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  uStack_38 = _STR__lang_ws_menu_stageSelect_;
  self_00 = self->SignalBus;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
              (self_00,(int)uStack_38,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
    WSStageSelectPage__Populate(self,a1);
    pWVar2 = self->_ConfirmButtonGroup;
    pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar1,self,(int)_MI__OnShowStart_b__65_0__,NULL);
    if (pWVar2 != NULL) {
      UIButtonGroup_object___AddClickListener
                (pWVar2,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
      pWVar2 = self->_BackButtonGroup;
      pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
      ClickedEvent_object____ctor(pvVar1,self,(int)_MI__OnShowStart_b__65_1__,NULL);
      if (pWVar2 != NULL) {
        UIButtonGroup_object___AddClickListener
                  (pWVar2,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
        pWVar2 = self->_ModeButtonGroup;
        pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
        ClickedEvent_object____ctor(pvVar1,self,(int)_MI__OnShowStart_b__65_2__,NULL);
        if (pWVar2 != NULL) {
          UIButtonGroup_object___AddClickListener
                    (pWVar2,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a42308 Wilson.UI.WSStageSelectPage$$RaiseCurtain
void WSStageSelectPage__RaiseCurtain(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  List_int *pLVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651350 & 1) == 0) {
    auVar3 = init_metadata(&MI_List_StageType__get_Count__);
    bRam0000000008651350 = 1;
  }
  if (((self->_playerOptions != NULL) &&
      (pVVar1 = self->_playerOptions->_currentSiloSaveData,
      pVVar1 != NULL)) &&
     (pLVar2 = pVVar1->UnlockedStages, pLVar2 != NULL)) {
    if (pLVar2->_size < 2) {
      return;
    }
    BaseUIPage__RaiseCurtain((VampireSurvivors_UI_BaseUIPage *)self,NULL);
    return;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07a4237c Wilson.UI.WSStageSelectPage$$OnHideStart
void WSStageSelectPage__OnHideStart
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_GameObject *g,void *a2)
{
  long *plVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  BaseUIPage__ResetBackButtonNavigation((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  plVar1 = self->_ConfirmButtonGroup;
  if (plVar1 != NULL) {
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    plVar1 = self->_BackButtonGroup;
    if (plVar1 != NULL) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      plVar1 = self->_ModeButtonGroup;
      if (plVar1 != NULL) {
        (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
        a1 = extraout_x1;
        if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
          a1 = extraout_x1_00;
        }
        if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
          return;
        }
        WSStageSelectPage__CleanupModifierCheckboxes(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a4269c Wilson.UI.WSStageSelectPage$$OnHideFinish
void WSStageSelectPage__OnHideFinish
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_GameObject *g,void *a2)
{
  int length;
  bool bVar1;
  Wilson_UI_WsStageStatsModule *pWVar2;
  Wilson_UI_WsStageModesModule *pWVar3;
  List_void *pLVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = NULL;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_spawned != NULL) {
    List_object___GetEnumerator(self->_spawned,_MI_List_UIButtonGroup_WSStageItem___GetEnumerator__)
    ;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_UIButtonGroup_WSStageItem___MoveNext__)
          , bVar1) {
      if (plStack_38 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_38 + 0x198))(plStack_38,*(undefined8 *)(*plStack_38 + 0x1a0));
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_UIButtonGroup_WSStageItem___Dispose__);
    pLVar4 = self->_spawned;
    if (pLVar4 != NULL) {
      length = pLVar4->_size;
      pLVar4->_size = 0;
      pLVar4->_version = pLVar4->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
      }
      pWVar2 = self->_StatsModule;
      if (pWVar2 != NULL) {
        (**(code **)&pWVar2->klass[1].field_0x70)
                  (pWVar2,*(undefined8 *)&pWVar2->klass[1].field_0x78);
        pWVar3 = self->_ModesModule;
        if (pWVar3 != NULL) {
          (**(code **)&pWVar3->klass[1].field_0x70)
                    (pWVar3,*(undefined8 *)&pWVar3->klass[1].field_0x78);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a41a80 Wilson.UI.WSStageSelectPage$$Populate
void WSStageSelectPage__Populate(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar4;
  System_Collections_Generic_List_T_ *self_01;
  StageData *stage;
  Wilson_UI_UISelectableGroup_T_ *self_02;
  Wilson_UI_UISelectableGroup_T_ *pWVar5;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  PlayerOptions *playerOptions;
  void *in_x4;
  undefined8 *puVar6;
  System_Func_T__TResult_ *pSVar7;
  Wilson_UI_WsStageStatsModule *self_03;
  System_Action_T_ *action;
  void *pvVar8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  pvStack_88 = NULL;
  if (self->_StatsModule == NULL) goto LAB_07a421fc;
  WsStageStatsModule__Setup
            (self->_StatsModule,(VampireSurvivors_UI_BaseUIPage *)self,self->_playerOptions,in_x3);
  if (self->_RelicsModule == NULL) goto LAB_07a421fc;
  playerOptions = self->_playerOptions;
  WsStageRelicsModule__Setup
            (self->_RelicsModule,(VampireSurvivors_UI_BaseUIPage *)self,self->_data,playerOptions,
             in_x4);
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->CollectedItems == NULL)) goto LAB_07a421fc;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x16,
                     _MI_List_ItemType__Contains__);
  self->_hasBanger = bVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->CollectedItems == NULL)) goto LAB_07a421fc;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x3f,
                     _MI_List_ItemType__Contains__);
  self->_hasRandomEvents = bVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->CollectedItems == NULL)) goto LAB_07a421fc;
  pvVar4 = _MI_List_ItemType__Contains__;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x49,
                     _MI_List_ItemType__Contains__);
  self->_hasRandomLevelUps = bVar2;
  self->_hasRandomOptions = bVar2 || self->_hasRandomEvents != false;
  self_00 = WSStageSelectPage__GetAvailableStages(self->_data,self->_playerOptions,pvVar4);
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->UnlockedHypers == NULL)) goto LAB_07a421fc;
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedHypers,
             _MI_List_StageType__GetEnumerator__);
  uStack_70 = uStack_90;
  puStack_78 = puStack_98;
  uStack_80 = uStack_a0;
  while (bVar2 = Enumerator_Int32Enum___MoveNext
                           ((int)&uStack_80,_MI_Enumerator_StageType__MoveNext__), bVar2) {
    if (self_00 == NULL) {
      throw_null();
    }
    iVar1 = (int)uStack_70;
    bVar2 = Dictionary_Int32Enum__object___ContainsKey
                      (self_00,(int)uStack_70,
                       _MI_Dictionary_StageType__List_StageData___ContainsKey__);
    if (bVar2) {
      pvVar4 = Dictionary_Int32Enum__object___get_Item
                         (self_00,iVar1,_MI_Dictionary_StageType__List_StageData___get_Item__);
      if (pvVar4 == NULL) {
        throw_null();
      }
      pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_StageData__get_Item__);
      if (pvVar4 == NULL) {
        throw_null();
      }
      if (*(long *)((long)pvVar4 + 0xb8) == 0) {
        throw_null();
      }
      *(undefined1 *)(*(long *)((long)pvVar4 + 0xb8) + 0x70) = 1;
    }
  }
  Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_StageType__Dispose__);
  pvVar4 = self->_StageItemsModuleGroup;
  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar6[1];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar8 = (void *)*puVar6;
    action = (System_Action_T_ *)object_new(_Action_WSLayoutGroupController__TypeInfo);
    playerOptions = NULL;
    Action_object____ctor(action,pvVar8,(int)_MI___c__Populate_b__69_0__,NULL);
    puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar6 = action;
  }
  LinqExtensions__ForEach_object_(pvVar4,action,_MI_ForEach_WSLayoutGroupController___);
  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar7 = (System_Func_T__TResult_ *)puVar6[2];
  if (pSVar7 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar6;
    pSVar7 = (System_Func_T__TResult_ *)
             object_new(_Func_KeyValuePair_StageType__List_StageData____int__TypeInfo);
    playerOptions = NULL;
    Func_KeyValuePair_Int32Enum__object___int____ctor
              (pSVar7,pvVar4,(int)_MI___c__Populate_b__69_1__,NULL);
    puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar6 = pSVar7;
  }
  pvVar4 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                     (self_00,pSVar7,_MI_OrderBy_KeyValuePair_StageType__List_StageData____int___);
  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar7 = (System_Func_T__TResult_ *)puVar6[3];
  if (pSVar7 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar8 = (void *)*puVar6;
    pSVar7 = (System_Func_T__TResult_ *)
             object_new(_Func_KeyValuePair_StageType__List_StageData____StageType__TypeInfo);
    playerOptions = NULL;
    Func_KeyValuePair_Int32Enum__object___Int32Enum____ctor
              (pSVar7,pvVar8,(int)_MI___c__Populate_b__69_2__,NULL);
    puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar6 = pSVar7;
  }
  pvVar4 = Enumerable__Select_KeyValuePair_Int32Enum__object___Int32Enum_
                     (pvVar4,pSVar7,
                      _MI_Select_KeyValuePair_StageType__List_StageData____StageType___);
  self_01 = Enumerable__ToList_Int32Enum_(pvVar4,_MI_ToList_StageType___);
  if (self_01 == NULL) goto LAB_07a421fc;
  List_Int32Enum___GetEnumerator(self_01,_MI_List_StageType__GetEnumerator__);
  uStack_70 = uStack_90;
  uStack_80 = 0;
  puStack_78 = &uStack_80;
  pWVar5 = NULL;
  while (bVar2 = Enumerator_Int32Enum___MoveNext
                           ((int)&uStack_80,_MI_Enumerator_StageType__MoveNext__), bVar2) {
    if (self_00 == NULL) {
      throw_null();
    }
    iVar1 = (int)uStack_70;
    playerOptions = _MI_Dictionary_StageType__List_StageData___TryGetValue__;
    bVar2 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,(int)uStack_70,&pvStack_88,
                       _MI_Dictionary_StageType__List_StageData___TryGetValue__);
    if (bVar2) {
      if (pvStack_88 == NULL) {
        throw_null();
      }
      stage = List_object___get_Item(pvStack_88,0,_MI_List_StageData__get_Item__);
      self_02 = WSStageSelectPage__CreateStageItemGroup(self,stage,iVar1,playerOptions);
      if (self->_playerOptions == NULL) {
        throw_null();
      }
      pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      if (pVVar3 == NULL) {
        throw_null();
      }
      if (iVar1 == pVVar3->SelectedStage) {
        if (self_02 == NULL) {
          throw_null();
        }
        UISelectableGroup_object___Select(self_02,_MI_UISelectableGroup_WSStageItem__Select__);
        pWVar5 = self_02;
      }
    }
  }
  Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_StageType__Dispose__);
  if (pWVar5 == NULL) {
LAB_07a42120:
    if ((self->_spawned == NULL) ||
       (pWVar5 = List_object___get_Item
                           (self->_spawned,0,_MI_List_UIButtonGroup_WSStageItem___get_Item__),
       pWVar5 == NULL)) goto LAB_07a421fc;
    UISelectableGroup_object___Select(pWVar5,_MI_UISelectableGroup_WSStageItem__Select__);
    if ((self->_spawned == NULL) ||
       (pWVar5 = List_object___get_Item
                           (self->_spawned,0,_MI_List_UIButtonGroup_WSStageItem___get_Item__),
       pWVar5 == NULL)) goto LAB_07a421fc;
  }
  else {
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar4 = (void *)puVar6[4];
    if (pvVar4 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar8 = (void *)*puVar6;
      pvVar4 = (void *)object_new(_Func_WSStageItem__bool__TypeInfo);
      playerOptions = NULL;
      Func_object__bool____ctor(pvVar4,pvVar8,(int)_MI___c__Populate_b__69_3__,NULL);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
      *puVar6 = pvVar4;
    }
    bVar2 = Enumerable__All_object_(pWVar5,pvVar4,_MI_All_WSStageItem___);
    if (bVar2) goto LAB_07a42120;
    UISelectableGroup_object___Select(pWVar5,_MI_UISelectableGroup_WSStageItem__Select__);
  }
  pvVar4 = UIGroup_object___GetActiveItem
                     ((Wilson_UI_UIGroup_T_ *)pWVar5,_MI_UIGroup_WSStageItem__GetActiveItem__);
  if ((pvVar4 != NULL) &&
     (self_03 = self->_StatsModule, self_03 != NULL)) {
    iVar1 = *(int *)((long)pvVar4 + 0x170);
    self_03->_currentStage = *(StageData **)((long)pvVar4 + 0x168);
    self_03->_currentType = iVar1;
    WsStageStatsModule__Refresh(self_03,a1_00);
    if (self->_RelicsModule != NULL) {
      WsStageRelicsModule__SetStageData
                (self->_RelicsModule,
                 *(StageData **)((long)pvVar4 + 0x168),
                 *(int *)((long)pvVar4 + 0x170),playerOptions);
      WSStageSelectPage__SetupModifiers(self,a1_01);
      return;
    }
  }
LAB_07a421fc:
  throw_null();
}
//@@ 07a441d0 Wilson.UI.WSStageSelectPage$$CloseModifiersPopup
void WSStageSelectPage__CloseModifiersPopup(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651354 & 1) == 0) {
    bRam0000000008651354 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__ClosePopup(_STR__STAGE_MODIFIERS_,NULL);
  return;
}
//@@ 07a44238 Wilson.UI.WSStageSelectPage$$OpenModifiersPopup
void WSStageSelectPage__OpenModifiersPopup(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651355 & 1) == 0) {
    bRam0000000008651355 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasStarted != false) {
    return;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateStageModifiersPopup(_STR__STAGE_MODIFIERS_,self,NULL);
  return;
}
//@@ 07a43ed8 Wilson.UI.WSStageSelectPage$$SetupModifiers
void WSStageSelectPage__SetupModifiers(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  Wilson_UI_UIViewManager_c *pWVar2;
  System_Action_T_ *pSVar3;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *pvVar5;
  void *source;
  if ((bRam0000000008651356 & 1) == 0) {
    bRam0000000008651356 = 1;
    a1 = extraout_x1;
  }
  bVar1 = WSStageSelectPage__HasUnlockedSlapchopModeForCurrentSilo(self,a1);
  self->_hurryModeAvailable = bVar1;
  bVar1 = WSStageSelectPage__HasUnlockedArcanasForCurrentSilo(self,a1_00);
  self->_mazzoModeAvailable = bVar1;
  if (self->_achievementManager != NULL) {
    bVar1 = AchievementManager__HasUnlockedLimitlessMode(self->_achievementManager,NULL);
    self->_limitlessAvailable = bVar1;
    bVar1 = WSStageSelectPage__HasUnlockedGrimdarkModeForCurrentSilo(self,a1_01);
    self->_inverseModeAvailable = bVar1;
    bVar1 = WSStageSelectPage__HasUnlockedEndlessModeForCurrentSilo(self,a1_02);
    self->_endlessModeAvailable = bVar1;
    bVar1 = WSStageSelectPage__HasUnlockedPurityModeForCurrentSilo(self,a1_03);
    self->_purityModeAvailable = bVar1;
    pWVar2 = UIViewManager_TypeInfo;
    if ((((self->_hyperModeAvailable == false) && (self->_hurryModeAvailable == false)) &&
        (self->_mazzoModeAvailable == false)) &&
       ((self->_limitlessAvailable == false && (self->_inverseModeAvailable == false)))) {
      bVar1 = self->_endlessModeAvailable != false || bVar1;
    }
    else {
      bVar1 = true;
    }
    self->_shouldShowModifiers = bVar1;
    pvVar5 = extraout_x1_00;
    if (*(int *)&pWVar2->field_0xe4 == 0) {
      pWVar2 = UIViewManager_TypeInfo;
      pvVar5 = extraout_x1_01;
    }
    if (pWVar2->statics->ActiveUIPlatformType == 2) {
      WSStageSelectPage__SetActiveModesText(self,pvVar5);
    }
    else {
      WSStageSelectPage__CreateModifiersCheckboxes(self,pvVar5);
    }
    pvVar5 = self->_ModesPanelGroup;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
    Action_object____ctor(pSVar3,self,(int)_MI__SetupModifiers_b__72_0__,NULL);
    LinqExtensions__ForEach_object_(pvVar5,pSVar3,_MI_ForEach_Transform___);
    source = self->_ModeButtonGroup;
    pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar3,self,(int)_MI__SetupModifiers_b__72_1__,NULL);
    pvVar5 = _MI_ForEach_Button___;
    LinqExtensions__ForEach_object_(source,pSVar3,_MI_ForEach_Button___);
    if ((self->_playerOptions != NULL) &&
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 != NULL)) {
      WSStageSelectPage__SetArcanas(self,pVVar4->SelectedMazzo,pvVar5);
      if ((self->_playerOptions != NULL) &&
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar4 != NULL)) {
        WSStageSelectPage__SetHyper(self,pVVar4->SelectedHyper,pvVar5);
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          WSStageSelectPage__SetHurry(self,pVVar4->SelectedHurry,pvVar5);
          if ((self->_playerOptions != NULL) &&
             (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar4 != NULL)) {
            WSStageSelectPage__SetLimitless(self,pVVar4->SelectedLimitBreak,pvVar5);
            if ((self->_playerOptions != NULL) &&
               (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
               pVVar4 != NULL)) {
              WSStageSelectPage__SetInverse(self,pVVar4->SelectedInverse,pvVar5);
              if ((self->_playerOptions != NULL) &&
                 (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar4 != NULL)) {
                WSStageSelectPage__SetEndless(self,pVVar4->SelectedReapers,pvVar5);
                if ((self->_playerOptions != NULL) &&
                   (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                   pVVar4 != NULL)) {
                  WSStageSelectPage__SetPurity(self,pVVar4->SelectedPurity,pvVar5);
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
//@@ 07a44c00 Wilson.UI.WSStageSelectPage$$SetActiveModesText
void WSStageSelectPage__SetActiveModesText(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *self_00;
  void *pvVar3;
  PlayerOptionsData *pVVar4;
  System_Action_T_ *action;
  void *extraout_x1;
  long lVar5;
  System_String *pSVar6;
  undefined8 *puVar7;
  if ((bRam0000000008651357 & 1) == 0) {
    bRam0000000008651357 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass73_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  pvVar3 = (void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pvVar3,_MI_List_string___ctor__);
  if (self->_mazzoModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedMazzo != false) {
      if (cRam000000000864742d == '\0') {
        cRam000000000864742d = '\x01';
      }
      puVar7 = (undefined8 *)&STR__lang_ws_40K_stage_modes_arcanum_;
      if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
        puVar7 = (undefined8 *)&STR__lang_ws_AOS_stage_modes_arcanum_;
      }
      pSVar6 = (System_String *)*puVar7;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (pSVar6,true,0,true,false,NULL,
                          NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_hyperModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedHyper != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_stageConfirm_hyper_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_hurryModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedHurry != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_stageConfirm_hurry_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_limitlessAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedLimitBreak != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_stageConfirm_limitbreak_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_inverseModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedInverse != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_stageConfirm_inverse_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_endlessModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedReapers != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_stageConfirm_reapers_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (self->_purityModeAvailable != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar4 == NULL)) goto LAB_07a45404;
    if (pVVar4->SelectedPurity != false) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar6 = LocalizationManager__GetTranslation
                         (_STR__lang_ws_stage_modes_purity_,true,0,true,false,
                          NULL,NULL,true,NULL);
      lVar2 = _MI_List_string__Add__;
      if (pvVar3 == NULL) goto LAB_07a45404;
      lVar5 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_07a45404;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pSVar6;
      }
      else {
        List_object___AddWithResize
                  (pvVar3,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar6 = LocalizationManager__GetTranslation
                     (_STR__lang_ws_stage_select_modifiers_none_,true,0,true,false,
                      NULL,NULL,true,NULL);
  if (self_00 != NULL) {
    puVar7 = (undefined8 *)((long)self_00 + 0x10);
    *puVar7 = pSVar6;
    if (pvVar3 != NULL) {
      if (0 < *(int *)((long)pvVar3 + 0x18)) {
        pSVar6 = String__Join(_STR_____,pvVar3,NULL);
        *puVar7 = pSVar6;
      }
      pvVar3 = self->_ActiveModesTextListGroup;
      action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
      Action_object____ctor
                (action,self_00,(int)_MI___c__DisplayClass73_0__SetActiveModesText_b__0__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar3,action,_MI_ForEach_TextMeshProUGUI___);
      return;
    }
  }
LAB_07a45404:
  throw_null();
}
//@@ 07a447c8 Wilson.UI.WSStageSelectPage$$CreateModifiersCheckboxes
void WSStageSelectPage__CreateModifiersCheckboxes(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  Wilson_UI_WsStageModesModule *pWVar1;
  undefined8 *puVar2;
  void *pvVar3;
  System_Action_T_ *pSVar4;
  void *object;
  pWVar1 = self->_ModesModule;
  if (pWVar1 != NULL) {
    (**(code **)&pWVar1->klass[1].field_0x70)(pWVar1,*(undefined8 *)&pWVar1->klass[1].field_0x78);
    pvVar3 = self->_ModesDescriptionTextGroup;
    puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar4 = (System_Action_T_ *)puVar2[5];
    if (pSVar4 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar2;
      pSVar4 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
      Action_object____ctor
                (pSVar4,object,(int)_MI___c__CreateModifiersCheckboxes_b__74_0__,NULL);
      puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
      *puVar2 = pSVar4;
    }
    LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_Localize___);
    pWVar1 = self->_ModesModule;
    if (pWVar1 != NULL) {
      pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                 (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58);
      self->_MazzoModeItem = pvVar3;
      pvVar3 = self->_MazzoModeItem;
      pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
      Action_object____ctor(pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_1__,NULL);
      LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
      pWVar1 = self->_ModesModule;
      if (pWVar1 != NULL) {
        pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                   (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58);
        self->_HyperModeItem = pvVar3;
        pvVar3 = self->_HyperModeItem;
        pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
        Action_object____ctor(pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_2__,NULL)
        ;
        LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
        pWVar1 = self->_ModesModule;
        if (pWVar1 != NULL) {
          pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                     (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58);
          self->_HurryModeItem = pvVar3;
          pvVar3 = self->_HurryModeItem;
          pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
          Action_object____ctor
                    (pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_3__,NULL);
          LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
          pWVar1 = self->_ModesModule;
          if (pWVar1 != NULL) {
            pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                       (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58);
            self->_LimitlessModeItem = pvVar3;
            pvVar3 = self->_LimitlessModeItem;
            pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
            Action_object____ctor
                      (pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_4__,NULL);
            LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
            pWVar1 = self->_ModesModule;
            if (pWVar1 != NULL) {
              pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                         (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58);
              self->_InverseModeItem = pvVar3;
              pvVar3 = self->_InverseModeItem;
              pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
              Action_object____ctor
                        (pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_5__,NULL);
              LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
              pWVar1 = self->_ModesModule;
              if (pWVar1 != NULL) {
                pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                           (pWVar1,self,*(undefined8 *)&pWVar1->klass[1].field_0x58)
                ;
                self->_EndlessModeItem = pvVar3;
                pvVar3 = self->_EndlessModeItem;
                pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
                Action_object____ctor
                          (pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_6__,NULL);
                LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
                pWVar1 = self->_ModesModule;
                if (pWVar1 != NULL) {
                  pvVar3 = (void *)(**(code **)&pWVar1->klass[1].field_0x50)
                                             (pWVar1,self,
                                              *(undefined8 *)&pWVar1->klass[1].field_0x58);
                  self->_PurityModeItem = pvVar3;
                  pvVar3 = self->_PurityModeItem;
                  pSVar4 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
                  Action_object____ctor
                            (pSVar4,self,(int)_MI__CreateModifiersCheckboxes_b__74_7__,NULL);
                  LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_WSLabelledTickBox___);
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
//@@ 07a42450 Wilson.UI.WSStageSelectPage$$CleanupModifierCheckboxes
void WSStageSelectPage__CleanupModifierCheckboxes(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  System_Action_T_ *pSVar1;
  void *extraout_x1;
  void *pvVar2;
  if ((bRam0000000008651359 & 1) == 0) {
    bRam0000000008651359 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = self->_MazzoModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo,a1);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_HyperModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_1__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_HurryModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_2__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_LimitlessModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_3__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_InverseModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_4__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_EndlessModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_5__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  pvVar2 = self->_PurityModeItem;
  pSVar1 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar1,self,(int)_MI__CleanupModifierCheckboxes_b__75_6__,NULL);
  LinqExtensions__ForEach_object_(pvVar2,pSVar1,_MI_ForEach_WSLabelledTickBox___);
  return;
}
//@@ 07a443d0 Wilson.UI.WSStageSelectPage$$HasUnlockedArcanasForCurrentSilo
bool WSStageSelectPage__HasUnlockedArcanasForCurrentSilo(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135a & 1) == 0) {
    bRam000000000865135a = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a444e0;
    iVar3 = 0x18;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a444e0;
    iVar3 = 0x145e;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a444e0:
      throw_null();
    }
    iVar3 = 0x13fa;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a442bc Wilson.UI.WSStageSelectPage$$HasUnlockedSlapchopModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedSlapchopModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135b & 1) == 0) {
    bRam000000000865135b = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a443cc;
    iVar3 = 0x17;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a443cc;
    iVar3 = 0x1475;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a443cc:
      throw_null();
    }
    iVar3 = 0x141a;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a444e4 Wilson.UI.WSStageSelectPage$$HasUnlockedGrimdarkModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedGrimdarkModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135c & 1) == 0) {
    bRam000000000865135c = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a445c8;
    iVar3 = 0x1478;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a445c8:
      throw_null();
    }
    iVar3 = 0x141b;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a445cc Wilson.UI.WSStageSelectPage$$HasUnlockedEndlessModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedEndlessModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135d & 1) == 0) {
    bRam000000000865135d = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a446dc;
    iVar3 = 0x33;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a446dc;
    iVar3 = 0x1477;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a446dc:
      throw_null();
    }
    iVar3 = 0x141d;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a446e0 Wilson.UI.WSStageSelectPage$$HasUnlockedPurityModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedPurityModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135e & 1) == 0) {
    bRam000000000865135e = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a447c4;
    iVar3 = 0x147a;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a447c4:
      throw_null();
    }
    iVar3 = 0x141f;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a4306c Wilson.UI.WSStageSelectPage$$GetAvailableStages
void * WSStageSelectPage__GetAvailableStages
                 (DataManager *data,
                 PlayerOptions *playerOptions,void *a2)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar5;
  System_String *pSVar6;
  PlayerOptionsData *pVVar7;
  void *pvVar8;
  System_Collections_Generic_List_T_ *pSVar9;
  System_Enum SStack_d8;
  System_Enum_c **ppSStack_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined8 uStack_b8;
  System_Enum_c *pSStack_b0;
  System_Enum_c **ppSStack_a8;
  undefined8 uStack_a0;
  System_Enum_c *pSStack_90;
  System_Enum_c **ppSStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  pSStack_b0 = NULL;
  ppSStack_a8 = (System_Enum_c **)0x0;
  uStack_a0 = 0;
  ppSStack_88 = (System_Enum_c **)0x0;
  pSStack_90 = NULL;
  pvStack_78 = NULL;
  uStack_80 = 0;
  self = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
         object_new(_Dictionary_StageType__List_StageData___TypeInfo);
  Dictionary_Int32Enum__object____ctor(self,_MI_Dictionary_StageType__List_StageData____ctor__);
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    if (data == NULL) goto LAB_07a437ac;
    self_00 = DataManager__GetConvertedStages(data,NULL);
  }
  else {
    if (data == NULL) goto LAB_07a437ac;
    self_00 = data->_adventureStageData;
  }
  if (self_00 != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_StageType__List_StageData___GetEnumerator__);
    uStack_80 = CONCAT44(uStack_c4,iStack_c8);
    uStack_70 = uStack_b8;
    ppSStack_88 = ppSStack_d0;
    pSStack_90 = SStack_d8.klass;
    pvStack_78 = pvStack_c0;
LAB_07a432d8:
    bVar4 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&pSStack_90,_MI_Enumerator_StageType__List_StageData___MoveNext__);
    pvVar8 = pvStack_78;
    if (bVar4) {
      if (pvStack_78 == NULL) {
        throw_null();
      }
      iVar3 = (int)uStack_80;
      pvVar5 = List_object___get_Item(pvStack_78,0,_MI_List_StageData__get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      if (*(char *)((long)pvVar5 + 0xaa) == '\0') {
        pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
        if (pvVar5 == NULL) {
          throw_null();
        }
        bVar4 = String__IsNullOrEmpty(*(System_String **)((long)pvVar5 + 0x70),NULL);
        if (!bVar4) {
          if (iVar3 == 0xc) {
            if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
            }
            bVar4 = Stage__HasValidStageXCharacters(NULL);
            if (!bVar4) goto LAB_07a432d8;
            if (playerOptions == NULL) {
              throw_null();
            }
            pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
            if (pVVar7 == NULL) {
              throw_null();
            }
            if (pVVar7->CollectedItems == NULL) {
              throw_null();
            }
            bVar4 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x1c,
                               _MI_List_ItemType__Contains__);
            if (bVar4) goto LAB_07a432d8;
          }
          pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          if (pvVar5 == NULL) {
            throw_null();
          }
          if (*(char *)((long)pvVar5 + 0xa9) == '\0') {
            if (self == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__object___Add
                      (self,iVar3,pvVar8,_MI_Dictionary_StageType__List_StageData___Add__);
          }
          goto LAB_07a432d8;
        }
        iStack_c8 = iVar3;
        SStack_d8.klass = _StageType_TypeInfo;
        ppSStack_d0 = (System_Enum_c **)0xffffffffffffffff;
        pSVar6 = Enum__ToString(&SStack_d8,NULL);
        pSVar6 = String__Concat(_STR__Stage_data_missing_frameName___,pSVar6,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(pSVar6,NULL);
      }
      goto LAB_07a432d8;
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&pSStack_90,_MI_Enumerator_StageType__List_StageData___Dispose__);
    if (((playerOptions != NULL) &&
        (pVVar7 = PlayerOptions__get_Config(playerOptions,NULL),
        pVVar7 != NULL)) &&
       (pVVar7->UnlockedStages != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pVVar7->UnlockedStages,
                 _MI_List_StageType__GetEnumerator__);
      uStack_a0 = CONCAT44(uStack_c4,iStack_c8);
      ppSStack_a8 = ppSStack_d0;
      pSStack_b0 = SStack_d8.klass;
      SStack_d8.klass = NULL;
      ppSStack_d0 = &pSStack_b0;
      while (bVar4 = Enumerator_Int32Enum___MoveNext
                               ((int)&pSStack_b0,_MI_Enumerator_StageType__MoveNext__), bVar4) {
        if (self == NULL) {
          throw_null();
        }
        iVar3 = (int)uStack_a0;
        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                          (self,(int)uStack_a0,
                           _MI_Dictionary_StageType__List_StageData___ContainsKey__);
        if (bVar4) {
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (self,iVar3,_MI_Dictionary_StageType__List_StageData___get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          pvVar8 = _MI_Dictionary_StageType__List_StageData___get_Item__;
          if (pvVar5 == NULL) {
            throw_null();
          }
          *(undefined1 *)((long)pvVar5 + 0x80) = 1;
          pvVar8 = Dictionary_Int32Enum__object___get_Item(self,iVar3,pvVar8);
          if (pvVar8 == NULL) {
            throw_null();
          }
          pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          *(undefined1 *)((long)pvVar8 + 0xa9) = 0;
        }
      }
      Enumerator_Int32Enum___Dispose((int)&pSStack_b0,_MI_Enumerator_StageType__Dispose__);
      if (self != NULL) {
        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                          (self,0xf,_MI_Dictionary_StageType__List_StageData___ContainsKey__);
        if (!bVar4) {
          return self;
        }
        pvVar8 = Dictionary_Int32Enum__object___get_Item
                           (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
        if ((pvVar8 != NULL) &&
           (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
           pvVar8 != NULL)) {
          *(undefined1 *)((long)pvVar8 + 0xa9) = 1;
          pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
          if ((pVVar7 != NULL) &&
             (pVVar7->CollectedItems != NULL)) {
            bVar4 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x33,
                               _MI_List_ItemType__Contains__);
            if (bVar4) {
              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                 (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
              if (((pvVar8 == NULL) ||
                  (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                  pvVar8 == NULL)) ||
                 (*(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8) ==
                  NULL)) goto LAB_07a437ac;
              bVar4 = List_Int32Enum___Contains
                                (*(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8),0x33
                                 ,_MI_List_ItemType__Contains__);
              if (!bVar4) {
                pvVar8 = Dictionary_Int32Enum__object___get_Item
                                   (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
                if (((pvVar8 == NULL) ||
                    (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                    lVar2 = _MI_List_ItemType__Add__, pvVar8 == NULL)) ||
                   (pSVar9 = *(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8),
                   pSVar9 == NULL)) goto LAB_07a437ac;
                pvVar8 = pSVar9[2]._syncRoot;
                *(int *)((long)&pSVar9[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar9[3]._syncRoot + 4) + 1;
                if (pvVar8 == NULL) goto LAB_07a437ac;
                uVar1 = *(uint *)&pSVar9[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
                  *(uint *)&pSVar9[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x33;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar9,0x33,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
            pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
            if ((pVVar7 != NULL) &&
               (pVVar7->CollectedItems != NULL)) {
              pvVar8 = _MI_List_ItemType__Contains__;
              bVar4 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x32,
                                 _MI_List_ItemType__Contains__);
              if (!bVar4) {
LAB_07a4375c:
                WSStageSelectPage__Stage6Checks(self,playerOptions,pvVar8);
                return self;
              }
              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                 (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
              if (((pvVar8 != NULL) &&
                  (pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                  pvVar5 != NULL)) &&
                 (*(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8) !=
                  NULL)) {
                pvVar8 = _MI_List_ItemType__Contains__;
                bVar4 = List_Int32Enum___Contains
                                  (*(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8),
                                   0x32,_MI_List_ItemType__Contains__);
                if (bVar4) goto LAB_07a4375c;
                pvVar5 = Dictionary_Int32Enum__object___get_Item
                                   (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
                if (((pvVar5 != NULL) &&
                    (pvVar8 = _MI_List_StageData__get_Item__,
                    pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_StageData__get_Item__),
                    lVar2 = _MI_List_ItemType__Add__, pvVar5 != NULL)) &&
                   (pSVar9 = *(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8),
                   pSVar9 != NULL)) {
                  pvVar5 = pSVar9[2]._syncRoot;
                  *(int *)((long)&pSVar9[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar9[3]._syncRoot + 4) + 1;
                  if (pvVar5 != NULL) {
                    uVar1 = *(uint *)&pSVar9[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
                      *(uint *)&pSVar9[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x32;
                    }
                    else {
                      pvVar8 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
                      List_Int32Enum___AddWithResize(pSVar9,0x32,pvVar8);
                    }
                    goto LAB_07a4375c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07a437ac:
  throw_null();
}
//@@ 07a455bc Wilson.UI.WSStageSelectPage$$Stage6Checks
void * WSStageSelectPage__Stage6Checks
                 (void *STAGE_DATA,PlayerOptions *playerOptions,void *a2)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  PlayerOptionsData *pVVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  if (((playerOptions == NULL) ||
      (pVVar6 = PlayerOptions__get_Config(playerOptions,NULL),
      pVVar6 == NULL)) ||
     (pVVar6->Achievements == NULL)) goto LAB_07a45920;
  bVar3 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->Achievements,0x88,
                     _MI_List_AchievementType__Contains__);
  pVVar6 = PlayerOptions__get_Config(playerOptions,NULL);
  if ((pVVar6 == NULL) ||
     (pVVar6->CollectedItems == NULL)) goto LAB_07a45920;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x33,
                     _MI_List_ItemType__Contains__);
  pVVar6 = PlayerOptions__get_Config(playerOptions,NULL);
  if ((pVVar6 == NULL) ||
     (pVVar6->CollectedItems == NULL)) goto LAB_07a45920;
  bVar5 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x32,
                     _MI_List_ItemType__Contains__);
  pVVar6 = PlayerOptions__get_Config(playerOptions,NULL);
  if (pVVar6 == NULL) goto LAB_07a45920;
  bVar2 = pVVar6->HasUsedMirror;
  pVVar6 = PlayerOptions__get_Config(playerOptions,NULL);
  if (pVVar6 == NULL) goto LAB_07a45920;
  if (!bVar3) {
    if (((STAGE_DATA != NULL) &&
        (pvVar7 = Dictionary_Int32Enum__object___get_Item
                            (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar7 != NULL)) &&
       (pvVar8 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar7 = _MI_Dictionary_StageType__List_StageData___get_Item__, pvVar8 != NULL)) {
      *(undefined1 *)((long)pvVar8 + 0xa9) = 1;
      pvVar7 = Dictionary_Int32Enum__object___get_Item(STAGE_DATA,0xf,pvVar7);
      if ((pvVar7 != NULL) &&
         (pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
         pvVar7 != NULL)) {
        *(undefined1 *)((long)pvVar7 + 0x80) = 0;
        return STAGE_DATA;
      }
    }
    goto LAB_07a45920;
  }
  bVar3 = pVVar6->HasUsedTrumpet;
  pVVar6 = PlayerOptions__get_Config(playerOptions,NULL);
  if (pVVar6 == NULL) goto LAB_07a45920;
  if (pVVar6->HasSeenFinalFireworks == false) {
    if (((STAGE_DATA == NULL) ||
        (pvVar7 = Dictionary_Int32Enum__object___get_Item
                            (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar7 == NULL)) ||
       (pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar7 == NULL)) goto LAB_07a45920;
    iVar1 = *(int *)&Debug_TypeInfo->field_0xe4;
    puVar9 = (undefined8 *)&STR__MACHINE_0_;
    *(undefined4 *)((long)pvVar7 + 0x20) = 0;
  }
  else {
    if (((STAGE_DATA == NULL) ||
        (pvVar7 = Dictionary_Int32Enum__object___get_Item
                            (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar7 == NULL)) ||
       (pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar7 == NULL)) goto LAB_07a45920;
    iVar1 = *(int *)&Debug_TypeInfo->field_0xe4;
    puVar9 = (undefined8 *)&STR__MACHINE_1000_;
    *(undefined4 *)((long)pvVar7 + 0x20) = 1000;
  }
  if (iVar1 == 0) {
  }
  Debug__Log((void *)*puVar9,NULL);
  if (bVar4 || bVar5) {
    if (bVar3 == false && ((bVar4 ^ 0xffU) & 1) == 0) {
      pvVar7 = Dictionary_Int32Enum__object___get_Item
                         (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
    }
    else {
      pvVar7 = Dictionary_Int32Enum__object___get_Item
                         (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
      if (bVar2 != false || ((bVar5 ^ 0xffU) & 1) != 0) goto LAB_07a45838;
    }
    if ((pvVar7 != NULL) &&
       (pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar7 != NULL)) {
      *(undefined1 *)((long)pvVar7 + 0xa9) = 1;
      return STAGE_DATA;
    }
  }
  else {
    pvVar7 = Dictionary_Int32Enum__object___get_Item
                       (STAGE_DATA,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
LAB_07a45838:
    if ((pvVar7 != NULL) &&
       (pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar7 != NULL)) {
      *(undefined1 *)((long)pvVar7 + 0xa9) = 0;
      return STAGE_DATA;
    }
  }
LAB_07a45920:
  throw_null();
}
//@@ 07a45924 Wilson.UI.WSStageSelectPage$$SetArcanasDescription
void WSStageSelectPage__SetArcanasDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651361 & 1) == 0) {
    bRam0000000008651361 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[6];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetArcanasDescription_b__83_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45a20 Wilson.UI.WSStageSelectPage$$SetHyperDescription
void WSStageSelectPage__SetHyperDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651362 & 1) == 0) {
    bRam0000000008651362 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[7];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetHyperDescription_b__84_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45b1c Wilson.UI.WSStageSelectPage$$SetHurryDescription
void WSStageSelectPage__SetHurryDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651363 & 1) == 0) {
    bRam0000000008651363 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[8];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetHurryDescription_b__85_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x40);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45c18 Wilson.UI.WSStageSelectPage$$SetLimitLessDescription
void WSStageSelectPage__SetLimitLessDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651364 & 1) == 0) {
    bRam0000000008651364 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[9];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetLimitLessDescription_b__86_0__,NULL)
    ;
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x48);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45d14 Wilson.UI.WSStageSelectPage$$SetGrimdarkDescription
void WSStageSelectPage__SetGrimdarkDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651365 & 1) == 0) {
    bRam0000000008651365 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[10];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetGrimdarkDescription_b__87_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x50);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45e10 Wilson.UI.WSStageSelectPage$$SetEndlessDescription
void WSStageSelectPage__SetEndlessDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651366 & 1) == 0) {
    bRam0000000008651366 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[0xb];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetEndlessDescription_b__88_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x58);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45f0c Wilson.UI.WSStageSelectPage$$SetPurityDescription
void WSStageSelectPage__SetPurityDescription(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam0000000008651367 & 1) == 0) {
    bRam0000000008651367 = 1;
    a1 = extraout_x1;
  }
  source = self->_ModesDescriptionTextGroup;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[0xc];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__SetPurityDescription_b__89_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x60);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  return;
}
//@@ 07a45438 Wilson.UI.WSStageSelectPage$$SetHyper
void WSStageSelectPage__SetHyper(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar1;
  void *a1;
  Wilson_UI_WsStageStatsModule *self_01;
  if (self->_StatsModule != NULL) {
    self_00 = self->_playerOptions;
    self->_StatsModule->_hyperSelected = b;
    if ((self_00 != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
       pVVar1 != NULL)) {
      self_01 = self->_StatsModule;
      pVVar1->SelectedHyper = b;
      if (self_01 != NULL) {
        WsStageStatsModule__Refresh(self_01,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a45488 Wilson.UI.WSStageSelectPage$$SetHurry
void WSStageSelectPage__SetHurry(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar1;
  void *a1;
  Wilson_UI_WsStageStatsModule *self_01;
  if (self->_StatsModule != NULL) {
    self_00 = self->_playerOptions;
    self->_StatsModule->_hurrySelected = b;
    if ((self_00 != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
       pVVar1 != NULL)) {
      self_01 = self->_StatsModule;
      pVVar1->SelectedHurry = b;
      if (self_01 != NULL) {
        WsStageStatsModule__Refresh(self_01,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a45408 Wilson.UI.WSStageSelectPage$$SetArcanas
void WSStageSelectPage__SetArcanas(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->SelectedMazzo = b;
    return;
  }
  throw_null();
}
//@@ 07a454d8 Wilson.UI.WSStageSelectPage$$SetLimitless
void WSStageSelectPage__SetLimitless(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->SelectedLimitBreak = b;
    return;
  }
  throw_null();
}
//@@ 07a45508 Wilson.UI.WSStageSelectPage$$SetInverse
void WSStageSelectPage__SetInverse(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  Wilson_UI_WsStageStatsModule *self_00;
  void *a1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_StatsModule;
    pVVar1->SelectedInverse = b;
    if (self_00 != NULL) {
      self_00->_inverseSelected = b;
      WsStageStatsModule__Refresh(self_00,a1);
      return;
    }
  }
  throw_null();
}
//@@ 07a45554 Wilson.UI.WSStageSelectPage$$SetEndless
void WSStageSelectPage__SetEndless(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->SelectedReapers = b;
    return;
  }
  throw_null();
}
//@@ 07a45584 Wilson.UI.WSStageSelectPage$$SetPurity
void WSStageSelectPage__SetPurity(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->SelectedPurity = b;
    return;
  }
  throw_null();
}
//@@ 07a46048 Wilson.UI.WSStageSelectPage$$SetSharePassives
void WSStageSelectPage__SetSharePassives(Wilson_UI_WSStageSelectPage *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  Wilson_UI_WsStageStatsModule *self_00;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_StatsModule;
    pVVar1->SelectedSharePassives = b;
    if (self_00 != NULL) {
      WsStageStatsModule__Refresh(self_00,a1);
      return;
    }
  }
  throw_null();
}
//@@ 07a438d4 Wilson.UI.WSStageSelectPage$$CreateStageItemGroup
void * WSStageSelectPage__CreateStageItemGroup
                 (Wilson_UI_WSStageSelectPage *self,StageData *stage,
                 int type,void *a3)
{
  uint uVar1;
  bool hasRelic;
  System_Collections_Generic_List_T_ *items;
  long *plVar2;
  undefined8 *puVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  Wilson_UI_WSStageItem *self_01;
  UnityEngine_Sprite *mapSprite;
  Wilson_UI_UIButtonGroup_T_ *self_02;
  UISelectableGroup_SelectedEvent_T_ *self_03;
  List_void *self_04;
  UnityEngine_Sprite *in_x4;
  long lVar4;
  void *pvVar5;
  Array_void *pAVar6;
  ulong uVar7;
  int *piVar8;
  System_String *spriteName;
  System_String *textureName;
  Wilson_UI_WsStageRelicsModule *self_05;
  items = (System_Collections_Generic_List_T_ *)object_new(_List_WSStageItem__TypeInfo);
  List_object____ctor(items,_MI_List_WSStageItem___ctor__);
  if (self->_StageItemsModuleGroup != NULL) {
    plVar2 = UIGroup_object___GetEnumerator
                       (self->_StageItemsModuleGroup,
                        _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_07a43aa4;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_07a43aa4:
      uVar7 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar7 & 1) == 0) {
        if (plVar2 == NULL) goto LAB_07a43d08;
        lVar4 = *plVar2;
        uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar7 == 0) goto LAB_07a43ce0;
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_07a43cc8;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_07a43b10;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_07a43b10:
      self_00 = (Wilson_UI_WSLayoutGroupController *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (self_00 == NULL) {
        throw_null();
      }
      self_01 = WSLayoutGroupController__CreateContentItem_object_
                          (self_00,NULL,_MI_CreateContentItem_WSStageItem___);
      spriteName = _STR__Button_StageSelect_Placeholder_;
      if (stage == NULL) {
        throw_null();
      }
      if (stage->unlocked == false) {
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        puVar3 = (undefined8 *)&STR__40k_UI_New_;
        if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
          puVar3 = (undefined8 *)&STR__AOS_UI_New_;
        }
        textureName = (System_String *)*puVar3;
      }
      else {
        textureName = stage->uiTexture;
        spriteName = stage->uiFrame;
      }
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      mapSprite = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
      self_05 = self->_RelicsModule;
      if (cRam000000000864742d == '\0') {
        cRam000000000864742d = '\x01';
      }
      if (self_05 == NULL) {
        throw_null();
      }
      hasRelic = WsStageRelicsModule__HasUncollectedRelic
                           (self_05,stage,type,SiloManager_TypeInfo->statics->CurrentSilo,in_x4);
      if (self_01 == NULL) {
        throw_null();
      }
      WSStageItem__SetData
                (self_01,self->_playerOptions,self,stage,mapSprite,type,hasRelic,NULL);
      lVar4 = _MI_List_WSStageItem__Add__;
      if (items == NULL) {
LAB_07a43e08:
        throw_null();
      }
      pvVar5 = items[2]._syncRoot;
      *(int *)((long)&items[3]._syncRoot + 4) = *(int *)((long)&items[3]._syncRoot + 4) + 1;
      if (pvVar5 == NULL) goto LAB_07a43e08;
      uVar1 = *(uint *)&items[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&items[3]._syncRoot = uVar1 + 1;
        puVar3 = (undefined8 *)((long)pvVar5 + (long)(int)uVar1 * 8 + 0x20);
        *puVar3 = self_01;
        in_x4 = mapSprite;
      }
      else {
        List_object___AddWithResize
                  (items,self_01,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        in_x4 = mapSprite;
      }
    } while( true );
  }
  goto LAB_07a43e20;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_07a43cc8:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_07a43cfc;
    }
  }
LAB_07a43ce0:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_07a43cfc:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_07a43d08:
  self_02 = (Wilson_UI_UIButtonGroup_T_ *)object_new(_UIButtonGroup_WSStageItem__TypeInfo);
  UIButtonGroup_object____ctor
            (self_02,(VampireSurvivors_UI_BaseUIPage *)self,items,
             _MI_UIButtonGroup_WSStageItem___ctor__);
  self_03 = (UISelectableGroup_SelectedEvent_T_ *)object_new(_SelectedEvent_WSStageItem__TypeInfo);
  SelectedEvent_object____ctor(self_03,self,(int)_MI_SelectStage__,NULL);
  if (self_02 != NULL) {
    self_02[4].OnSelected = self_03;
    lVar4 = _MI_List_UIButtonGroup_WSStageItem___Add__;
    self_04 = self->_spawned;
    if (self_04 != NULL) {
      pAVar6 = self_04->_items;
      self_04->_version = self_04->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = self_04->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_04->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = self_02;
        }
        else {
          List_object___AddWithResize
                    (self_04,self_02,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        return self_02;
      }
    }
  }
LAB_07a43e20:
  throw_null();
}
//@@ 07a46090 Wilson.UI.WSStageSelectPage$$SelectStage
void WSStageSelectPage__SelectStage
               (Wilson_UI_WSStageSelectPage *self,Wilson_UI_WSStageItem *stageItem,void *a2)
{
  int iVar1;
  bool bVar2;
  void *self_00;
  System_Action_T_ *pSVar3;
  void *a1;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  Wilson_UI_WsStageModesModule_c *source;
  void *pvVar7;
  Wilson_UI_WsStageStatsModule *self_01;
  long *plVar8;
  self_00 = (void *)object_new(___c__DisplayClass100_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    plVar8 = (long *)((long)self_00 + 0x28);
    *plVar8 = (long)stageItem;
    if (self->_hasStarted != false) {
      return;
    }
    if (*plVar8 != 0) {
      *(undefined8 *)((long)self_00 + 0x18) = *(undefined8 *)(*plVar8 + 0x168);
      if (*(long *)((long)self_00 + 0x28) != 0) {
        *(undefined4 *)((long)self_00 + 0x20) =
             *(undefined4 *)(*(long *)((long)self_00 + 0x28) + 0x170);
        if ((*(long *)((long)self_00 + 0x18) != 0) &&
           (lVar5 = *(long *)(*(long *)((long)self_00 + 0x18) + 0xb8), lVar5 != 0)) {
          bVar2 = *(bool *)(lVar5 + 0x70);
          self->_hyperModeAvailable = bVar2;
          if (((bVar2 == false) &&
              (((self->_hurryModeAvailable == false && (self->_mazzoModeAvailable == false)) &&
               (self->_limitlessAvailable == false)))) &&
             ((self->_inverseModeAvailable == false && (self->_endlessModeAvailable == false)))) {
            bVar2 = self->_purityModeAvailable != false;
          }
          else {
            bVar2 = true;
          }
          self->_shouldShowModifiers = bVar2;
          if (self->_ModesModule != NULL) {
            source = self->_ModesModule[2].klass;
            pSVar3 = (System_Action_T_ *)object_new(_Action_WSLayoutGroupController__TypeInfo);
            Action_object____ctor
                      (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__0__,
                       NULL);
            LinqExtensions__ForEach_object_(source,pSVar3,_MI_ForEach_WSLayoutGroupController___);
            pvVar7 = self->_ModeButtonGroup;
            pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
            pvVar4 = NULL;
            Action_object____ctor
                      (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__1__,
                       NULL);
            LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_Button___);
            pvVar7 = self->_HyperModeItem;
            if (pvVar7 != NULL) {
              pSVar3 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
              pvVar4 = NULL;
              Action_object____ctor
                        (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__2__,
                         NULL);
              LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSLabelledTickBox___);
            }
            self_01 = self->_StatsModule;
            if (self_01 != NULL) {
              iVar1 = *(int *)((long)self_00 + 0x20);
              self_01->_currentStage =
                   *(StageData **)((long)self_00 + 0x18);
              self_01->_currentType = iVar1;
              WsStageStatsModule__Refresh(self_01,a1);
              if (self->_RelicsModule != NULL) {
                WsStageRelicsModule__SetStageData
                          (self->_RelicsModule,
                           *(StageData **)((long)self_00 + 0x18),
                           *(int *)((long)self_00 + 0x20),pvVar4);
                if (*(long *)((long)self_00 + 0x18) != 0) {
                  pvVar4 = self->_StageNameGroup;
                  if (*(char *)(*(long *)((long)self_00 + 0x18) + 0x80) == '\0') {
                    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    pSVar3 = (System_Action_T_ *)puVar6[0xd];
                    if (pSVar3 == NULL) {
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      }
                      pvVar7 = (void *)*puVar6;
                      pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                      Action_object____ctor
                                (pSVar3,pvVar7,(int)_MI___c__SelectStage_b__100_6__,NULL);
                      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x68);
                      *puVar6 = pSVar3;
                    }
                    LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_UILabel___);
                    pvVar4 = self->_DescriptionGroup;
                    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    pSVar3 = (System_Action_T_ *)puVar6[0xe];
                    if (pSVar3 == NULL) {
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      }
                      pvVar7 = (void *)*puVar6;
                      pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                      Action_object____ctor
                                (pSVar3,pvVar7,(int)_MI___c__SelectStage_b__100_7__,NULL);
                      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x70);
                      *puVar6 = pSVar3;
                    }
                    LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_UILabel___);
                    pvVar4 = self->_TipsGroup;
                    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    pSVar3 = (System_Action_T_ *)puVar6[0xf];
                    if (pSVar3 == NULL) {
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      }
                      pvVar7 = (void *)*puVar6;
                      pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                      Action_object____ctor
                                (pSVar3,pvVar7,(int)_MI___c__SelectStage_b__100_8__,NULL);
                      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x78);
                      *puVar6 = pSVar3;
                    }
                  }
                  else {
                    pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                    Action_object____ctor
                              (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__3__,
                               NULL);
                    LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_UILabel___);
                    pvVar4 = self->_DescriptionGroup;
                    pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                    Action_object____ctor
                              (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__4__,
                               NULL);
                    LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_UILabel___);
                    pvVar4 = self->_TipsGroup;
                    pSVar3 = (System_Action_T_ *)object_new(_Action_UILabel__TypeInfo);
                    Action_object____ctor
                              (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__5__,
                               NULL);
                  }
                  LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_UILabel___);
                  self->_selectedStageItem = *(Wilson_UI_WSStageItem **)((long)self_00 + 0x28);
                  pvVar4 = self->_ConfirmButtonGroup;
                  pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                  Action_object____ctor
                            (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__9__,
                             NULL);
                  LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_Button___);
                  pvVar4 = self->_LockedButtonGroup;
                  pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                  Action_object____ctor
                            (pSVar3,self_00,(int)_MI___c__DisplayClass100_0__SelectStage_b__10__,
                             NULL);
                  LinqExtensions__ForEach_object_(pvVar4,pSVar3,_MI_ForEach_Button___);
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
//@@ 07a466d8 Wilson.UI.WSStageSelectPage$$Confirm
void WSStageSelectPage__Confirm(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  Rewired_Controller *self_00;
  VampireSurvivors_WSLabelledTickBox *exists;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  Wilson_UI_Utilities_GlyphManager *pWVar3;
  if ((bRam000000000865136a & 1) == 0) {
    bRam000000000865136a = 1;
    a1 = extraout_x1;
  }
  if (cRam0000000008647430 == '\0') {
    cRam0000000008647430 = '\x01';
  }
  pWVar3 = GlyphManager_TypeInfo->statics->_singleton;
  if ((pWVar3 != NULL) &&
     (self_00 = pWVar3->_activeController, self_00 != NULL)) {
    iVar2 = Controller__get_type(self_00,NULL);
    a1_01 = a1_00;
    if (iVar2 != 1) {
      if (self->_ModesModule == NULL) goto LAB_07a467ac;
      exists = WsStageModesModule__GetSelected(self->_ModesModule,a1_00);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
      a1_01 = extraout_x1_00;
      if (bVar1) {
        return;
      }
    }
    WSStageSelectPage__ConfirmStage(self,a1_01);
    return;
  }
LAB_07a467ac:
  throw_null();
}
//@@ 07a467b0 Wilson.UI.WSStageSelectPage$$ConfirmStage
void WSStageSelectPage__ConfirmStage(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  System_Action *self_00;
  PlayerOptionsData *pVVar3;
  PlayerOptionsData *pVVar4;
  void *self_01;
  void *extraout_x1;
  StageData *pVVar5;
  Objects_StageModifiers *pVVar6;
  Wilson_UI_WSStageItem *x;
  undefined8 uStack_28;
  if ((bRam000000000865136b & 1) == 0) {
    bRam000000000865136b = 1;
    a1 = extraout_x1;
  }
  x = self->_selectedStageItem;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar2) {
    if (self->_selectedStageItem == NULL) goto LAB_07a46a04;
    if (self->_selectedStageItem->Unlocked != false) {
      if (self->_hasStarted != false) {
        return;
      }
      self->_hasStarted = true;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__ConfirmStage_b__102_0__,NULL);
      (*self->klass->vt_LowerCurtain)(self,self_00,1,self->klass->mi_LowerCurtain);
      if (self->_playerOptions != NULL) {
        pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL);
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          bVar2 = false;
          if (pVVar4->SelectedHyper != false) {
            if (((self->_selectedStageItem == NULL) ||
                (pVVar5 = self->_selectedStageItem->StageData,
                pVVar5 == NULL)) ||
               (pVVar6 = pVVar5->hyper, pVVar6 == NULL
               )) goto LAB_07a46a04;
            bVar2 = pVVar6->unlocked != false;
          }
          if (pVVar3 != NULL) {
            pVVar3->SelectedHyper = bVar2;
            return;
          }
        }
      }
      goto LAB_07a46a04;
    }
  }
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1cee,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
LAB_07a46a04:
  throw_null();
}
//@@ 07a46bb4 Wilson.UI.WSStageSelectPage$$Back
void WSStageSelectPage__Back(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000865136c & 1) == 0) {
    bRam000000000865136c = 1;
    a1 = extraout_x1;
  }
  if (self->_hasStarted != false) {
    return;
  }
  if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
  }
  BackButtonController__FireBack(NULL);
  return;
}
//@@ 07a46f2c Wilson.UI.WSStageSelectPage$$<OnShowStart>b__65_0
void WSStageSelectPage___OnShowStart_b__65_0
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSStageSelectPage__Confirm(self,button);
  return;
}
//@@ 07a46f30 Wilson.UI.WSStageSelectPage$$<OnShowStart>b__65_1
void WSStageSelectPage___OnShowStart_b__65_1
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSStageSelectPage__Back(self,button);
  return;
}
//@@ 07a46f34 Wilson.UI.WSStageSelectPage$$<OnShowStart>b__65_2
void WSStageSelectPage___OnShowStart_b__65_2
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSStageSelectPage__OpenModifiersPopup(self,button);
  return;
}
//@@ 07a46f38 Wilson.UI.WSStageSelectPage$$<SetupModifiers>b__72_0
void WSStageSelectPage___SetupModifiers_b__72_0
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_Transform *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,self->_shouldShowModifiers,NULL);
    return;
  }
  throw_null();
}
//@@ 07a46f68 Wilson.UI.WSStageSelectPage$$<SetupModifiers>b__72_1
void WSStageSelectPage___SetupModifiers_b__72_1
               (Wilson_UI_WSStageSelectPage *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((button != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)button,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,self->_shouldShowModifiers,NULL);
    return;
  }
  throw_null();
}
//@@ 07a46f98 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_1
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_1
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  undefined8 *puVar1;
  PlayerOptionsData *pVVar2;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar3;
  void *self_02;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  if (x != NULL) {
    puVar1 = (undefined8 *)&STR__lang_ws_40K_stage_modes_arcanum_;
    if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
      puVar1 = (undefined8 *)&STR__lang_ws_AOS_stage_modes_arcanum_;
    }
    WSLabelledTickBox__SetLocalisedText(x,(System_String *)*puVar1,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar2->SelectedMazzo,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_mazzoModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar3 = x->TickBox[4].klass, pWVar3 != NULL)) {
          self_02 = *(void **)&pWVar3->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetArcanas__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetArcanasDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47170 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_2
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_2
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_stageConfirm_hyper_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedHyper,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_hyperModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetHyper__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetHyperDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a472f8 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_3
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_3
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_stageConfirm_hurry_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedHurry,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_hurryModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetHurry__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetHurryDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47480 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_4
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_4
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_stageConfirm_limitbreak_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedLimitBreak,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_limitlessAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetLimitless__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetLimitLessDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47608 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_5
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_5
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_stageConfirm_inverse_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedInverse,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_inverseModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetInverse__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetGrimdarkDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47790 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_6
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_6
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_stageConfirm_reapers_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedReapers,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_endlessModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetEndless__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetEndlessDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47918 Wilson.UI.WSStageSelectPage$$<CreateModifiersCheckboxes>b__74_7
void WSStageSelectPage___CreateModifiersCheckboxes_b__74_7
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  PlayerOptionsData *pVVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityAction_T0_ *call;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar2;
  void *self_02;
  if (x != NULL) {
    WSLabelledTickBox__SetLocalisedText(x,_STR__lang_ws_stage_modes_purity_,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      WSLabelledTickBox__SetTickboxState(x,pVVar1->SelectedPurity,NULL);
      self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      if (self_00 != NULL) {
        GameObject__SetActive(self_00,self->_purityModeAvailable,NULL);
        if ((x->TickBox != NULL) &&
           (pWVar2 = x->TickBox[4].klass, pWVar2 != NULL)) {
          self_02 = *(void **)&pWVar2->field_0x118;
          call = (UnityEngine_Events_UnityAction_T0_ *)object_new(_UnityAction_bool__TypeInfo);
          UnityAction_bool____ctor(call,self,(int)_MI_SetPurity__,NULL);
          if (self_02 != NULL) {
            UnityEvent_bool___AddListener(self_02,call,_MI_UnityEvent_bool__AddListener__);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_SetPurityDescription__,NULL);
            WSLabelledTickBox__add_OnSelectOrHover(x,self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a47aa0 Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_0
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_0
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetArcanasDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47b5c Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_1
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_1
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetHyperDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47c18 Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_2
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_2
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetHurryDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47cd4 Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_3
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_3
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetLimitLessDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47d90 Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_4
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_4
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetGrimdarkDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47e4c Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_5
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_5
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetEndlessDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47f08 Wilson.UI.WSStageSelectPage$$<CleanupModifierCheckboxes>b__75_6
void WSStageSelectPage___CleanupModifierCheckboxes_b__75_6
               (Wilson_UI_WSStageSelectPage *self,VampireSurvivors_WSLabelledTickBox *x,void *a2)
{
  UnityEngine_Events_UnityEventBase *self_00;
  System_Action *self_01;
  Wilson_UI_WSTickBox_c *pWVar1;
  if ((((x != NULL) &&
       (x->TickBox != NULL)) &&
      (pWVar1 = x->TickBox[4].klass, pWVar1 != NULL)) &&
     (self_00 = *(UnityEngine_Events_UnityEventBase **)&pWVar1->field_0x118,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_SetPurityDescription__,NULL);
    WSLabelledTickBox__remove_OnSelectOrHover(x,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 07a47fc4 Wilson.UI.WSStageSelectPage$$<ConfirmStage>b__102_0
void WSStageSelectPage___ConfirmStage_b__102_0(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000865137c & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ConfirmStageSelectionSignal___);
    bRam000000000865137c = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_selectedStageItem != NULL) &&
     (uVar1 = 0, self->_signalBus != NULL)) {
    SignalBus__Fire_UISignals_ConfirmStageSelectionSignal_
              (self->_signalBus,self->_selectedStageItem->StageType,
               _MI_Fire_UISignals_ConfirmStageSelectionSignal___);
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
