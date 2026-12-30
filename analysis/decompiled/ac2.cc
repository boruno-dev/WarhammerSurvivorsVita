//@@ 077ba6d8 Wilson.UI.WSPowerUpItemUI$$get_IsMaxRank
bool WSPowerUpItemUI__get_IsMaxRank(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  return self->_currentLevel == self->_maxRank;
}
//@@ 077ba6ec Wilson.UI.WSPowerUpItemUI$$SetData
void WSPowerUpItemUI__SetData
               (Wilson_UI_WSPowerUpItemUI *self,PowerUp_PowerUpData *data,
               int type,Wilson_UI_WSUIPowerUpsPage *page,int currentLevel,int maxRank,
               bool bonusPurchased,void *a7)
{
  byte bVar1;
  bool bVar2;
  UnityEngine_CanvasGroup *pUVar3;
  System_String *pSVar4;
  UnityEngine_Sprite *value;
  Wilson_UI_SiloReactiveGraphicColor *pWVar5;
  TMPro_TextMeshProUGUI *pTVar6;
  UnityEngine_GameObject *pUVar7;
  long *plVar8;
  undefined8 *puVar9;
  UnityEngine_Component *self_00;
  List_UnityEngine_GameObject *pLVar10;
  VampireSurvivors_WSUIRankPip *pVVar11;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  undefined *a2;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  int i;
  I2_Loc_Localize *self_01;
  UnityEngine_UIElements_Image *self_02;
  System_String *spriteName;
  undefined1 auVar15 [16];
  pUVar3 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
  self->_canvasGroup = pUVar3;
  self->_data = data;
  self->_type = type;
  self->_page = page;
  self->_currentLevel = currentLevel;
  self->_maxRank = maxRank;
  if (data != NULL) {
    bVar2 = data->hasCrossSiloRank;
    self->_bonusRankPurchased = bonusPurchased;
    self->_hasBonusRank = bVar2;
    if (self->_data != NULL) {
      self_01 = self->Title;
      pSVar4 = PowerUpData__GetLocalizedName(self->_data,self->_type,NULL);
      if (self_01 != NULL) {
        Localize__set_Term(self_01,pSVar4,NULL);
        if (self->_data != NULL) {
          self_02 = self->Icon;
          spriteName = self->_data->frameName;
          pSVar4 = data->texture;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          value = SpriteManager__GetSprite(spriteName,pSVar4,true,NULL);
          if (self_02 != NULL) {
            Image__set_sprite((UnityEngine_UI_Image *)self_02,value,NULL);
            if (self->Title != NULL) {
              pWVar5 = Component__GetComponent_object_
                                 ((UnityEngine_Component *)self->Title,
                                  _MI_GetComponent_SiloReactiveGraphicColor___);
              self->_titleTextSiloReactiveColor = pWVar5;
              if (self->Title != NULL) {
                pTVar6 = Component__GetComponent_object_
                                   ((UnityEngine_Component *)self->Title,
                                    _MI_GetComponent_TextMeshProUGUI___);
                self->_titleText = pTVar6;
                pUVar7 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
                pTVar6 = self->_titleText;
                if ((pTVar6 != NULL) &&
                   (pSVar4 = (System_String *)
                             (*pTVar6->klass->vt_get_text)(pTVar6,pTVar6->klass->mi_get_text),
                   pUVar7 != NULL)) {
                  a2 = NULL;
                  Object__set_name((UnityEngine_Object *)pUVar7,pSVar4,NULL);
                  if ((UnityEngine_Transform *)self->PipsGroup != NULL) {
                    plVar8 = Transform__GetEnumerator
                                       ((UnityEngine_Transform *)self->PipsGroup,NULL);
                    do {
                      if (plVar8 == NULL) {
                        throw_null();
                      }
                      lVar12 = *plVar8;
                      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar13 != 0) {
                        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar14 + -2) == _IEnumerator_TypeInfo) {
                            puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                            goto LAB_077ba9f0;
                          }
                          uVar13 = uVar13 - 1;
                          piVar14 = piVar14 + 4;
                        } while (uVar13 != 0);
                      }
                      a2 = NULL;
                      puVar9 = (undefined8 *)func_0x036c1bd8(plVar8);
LAB_077ba9f0:
                      uVar13 = (*(code *)*puVar9)(plVar8,puVar9[1]);
                      if ((uVar13 & 1) == 0) {
                        auVar15 = func_0x03688228(plVar8,_IDisposable_TypeInfo);
                        a1 = auVar15._8_8_;
                        plVar8 = auVar15._0_8_;
                        if (plVar8 == NULL) goto LAB_077bab3c;
                        lVar12 = *plVar8;
                        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                        if (uVar13 == 0) goto LAB_077bab14;
                        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        goto LAB_077baafc;
                      }
                      if (plVar8 == NULL) {
                        throw_null();
                      }
                      lVar12 = *plVar8;
                      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar13 != 0) {
                        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar14 + -2) == _IEnumerator_TypeInfo) {
                            puVar9 = (undefined8 *)(lVar12 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                            goto LAB_077baa58;
                          }
                          uVar13 = uVar13 - 1;
                          piVar14 = piVar14 + 4;
                        } while (uVar13 != 0);
                      }
                      a2 = &UNK_00000001;
                      puVar9 = (undefined8 *)func_0x036c1bd8(plVar8);
LAB_077baa58:
                      self_00 = (UnityEngine_Component *)(*(code *)*puVar9)(plVar8,puVar9[1]);
                      if (self_00 == NULL) {
                        throw_null();
                      }
                      if (((byte)self_00->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130
                          ) || (*(UnityEngine_Transform_c **)
                                 (*(long *)&self_00->klass->field_0xc8 +
                                  (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) !=
                                Transform_TypeInfo)) {
                        throw_cast();
                      }
                      pUVar7 = Component__get_gameObject(self_00,NULL);
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      Object__Destroy((UnityEngine_Object *)pUVar7,NULL);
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
  goto LAB_077bacb8;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
LAB_077baafc:
    if (*(long *)(piVar14 + -2) == _IDisposable_TypeInfo) {
      puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_077bab30;
    }
  }
LAB_077bab14:
  a2 = NULL;
  puVar9 = (undefined8 *)func_0x036c1bd8(plVar8);
LAB_077bab30:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
  a1 = extraout_x1;
LAB_077bab3c:
  bVar1 = self->_hasBonusRank;
  if (0 < (int)((uint)bVar1 + maxRank)) {
    i = 0;
    do {
      WSPowerUpItemUI__CreateSlot(self,i,a2);
      i = i + 1;
    } while ((uint)bVar1 + maxRank != i);
    bVar1 = self->_hasBonusRank;
    a1 = extraout_x1_00;
  }
  if (bVar1 != 0) {
    pLVar10 = self->_spawnedSlots;
    if ((pLVar10 == NULL) ||
       (pUVar7 = List_object___get_Item(pLVar10,pLVar10->_size + -2,_MI_List_GameObject__get_Item__)
       , pUVar7 == NULL)) goto LAB_077bacb8;
    pVVar11 = GameObject__GetComponent_object_(pUVar7,_MI_GetComponent_WSUIRankPip___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar11,NULL,NULL);
    if (bVar2) {
      if (pVVar11 == NULL) goto LAB_077bacb8;
      WSUIRankPip__SetSiloColorState(pVVar11,_STR__bonusrank_current_,NULL);
      WSUIRankPip__SetTickSpriteState(pVVar11,_STR__bonusrank_current_,NULL);
    }
    pLVar10 = self->_spawnedSlots;
    if ((pLVar10 == NULL) ||
       (pUVar7 = List_object___get_Item(pLVar10,pLVar10->_size + -1,_MI_List_GameObject__get_Item__)
       , pUVar7 == NULL)) goto LAB_077bacb8;
    pVVar11 = GameObject__GetComponent_object_(pUVar7,_MI_GetComponent_WSUIRankPip___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar11,NULL,NULL);
    a1 = extraout_x1_01;
    if (bVar2) {
      if (pVVar11 == NULL) goto LAB_077bacb8;
      WSUIRankPip__SetSiloColorState(pVVar11,_STR__bonusrank_other_,NULL);
      WSUIRankPip__SetTickSpriteState(pVVar11,_STR__bonusrank_other_,NULL);
      a1 = extraout_x1_02;
    }
  }
  WSPowerUpItemUI__UpdateActiveState(self,a1);
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,0.8,NULL);
    return;
  }
LAB_077bacb8:
  throw_null();
}
//@@ 077bafb4 Wilson.UI.WSPowerUpItemUI$$ResetToDefault
void WSPowerUpItemUI__ResetToDefault(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  List_UnityEngine_GameObject *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_GameObject *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_GameObject *pUStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  pUStack_40 = NULL;
  self->_currentLevel = 0;
  if (self->_spawnedSlots != NULL) {
    List_object___GetEnumerator(self->_spawnedSlots,_MI_List_GameObject__GetEnumerator__);
    pUStack_40 = pUStack_58;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_GameObject__MoveNext__), bVar1) {
      if (pUStack_40 == NULL) {
        throw_null();
      }
      pUVar2 = GameObject__get_transform(pUStack_40,NULL);
      if (pUVar2 == NULL) {
        throw_null();
      }
      pUVar2 = Transform__GetChild(pUVar2,0,NULL);
      if (pUVar2 == NULL) {
        throw_null();
      }
      pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL);
      if (pUVar3 == NULL) {
        throw_null();
      }
      GameObject__SetActive(pUVar3,false,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_GameObject__Dispose__);
    a1_00 = extraout_x1;
    if (self->_hasBonusRank != false) {
      self_00 = self->_spawnedSlots;
      if ((((self_00 == NULL) ||
           (pUVar3 = List_object___get_Item
                               (self_00,self_00->_size + -1,_MI_List_GameObject__get_Item__),
           pUVar3 == NULL)) ||
          (pUVar2 = GameObject__get_transform(pUVar3,NULL),
          pUVar2 == NULL)) ||
         ((pUVar2 = Transform__GetChild(pUVar2,0,NULL),
          pUVar2 == NULL ||
          (pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL),
          pUVar3 == NULL)))) goto LAB_077bb15c;
      GameObject__SetActive(pUVar3,self->_bonusRankPurchased,NULL);
      a1_00 = extraout_x1_00;
    }
    WSPowerUpItemUI__UpdateActiveState(self,a1_00);
    return;
  }
LAB_077bb15c:
  throw_null();
}
//@@ 077bad18 Wilson.UI.WSPowerUpItemUI$$CreateSlot
void WSPowerUpItemUI__CreateSlot(Wilson_UI_WSPowerUpItemUI *self,int i,void *a2)
{
  uint uVar1;
  long lVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  bool value;
  List_UnityEngine_GameObject *self_00;
  Array_UnityEngine_GameObject *pAVar5;
  pUVar3 = self->UpgradeSlotPrefab;
  pUVar4 = (UnityEngine_Transform *)self->PipsGroup;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = Object__Instantiate_object_(pUVar3,pUVar4,_MI_Instantiate_GameObject___);
  lVar2 = _MI_List_GameObject__Add__;
  self_00 = self->_spawnedSlots;
  if (self_00 != NULL) {
    pAVar5 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar5 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar5->length) {
        self_00->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = pUVar3;
      }
      else {
        List_object___AddWithResize
                  (self_00,pUVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if ((self->_hasBonusRank == false) || (self->_maxRank != i)) {
        if (self->_currentLevel <= i) {
          return;
        }
        if ((((pUVar3 == NULL) ||
             (pUVar4 = GameObject__get_transform(pUVar3,NULL),
             pUVar4 == NULL)) ||
            (pUVar4 = Transform__GetChild(pUVar4,0,NULL),
            pUVar4 == NULL)) ||
           (pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
           pUVar3 == NULL)) goto LAB_077baeb8;
        value = true;
      }
      else {
        if (((pUVar3 == NULL) ||
            (pUVar4 = GameObject__get_transform(pUVar3,NULL),
            pUVar4 == NULL)) ||
           ((pUVar4 = Transform__GetChild(pUVar4,0,NULL),
            pUVar4 == NULL ||
            (pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
            pUVar3 == NULL)))) goto LAB_077baeb8;
        value = self->_bonusRankPurchased;
      }
      GameObject__SetActive(pUVar3,value,NULL);
      return;
    }
  }
LAB_077baeb8:
  throw_null();
}
//@@ 077bb1c4 Wilson.UI.WSPowerUpItemUI$$UpdateAfterRankChange
void WSPowerUpItemUI__UpdateAfterRankChange(Wilson_UI_WSPowerUpItemUI *self,int newLevel,void *a2)
{
  List_UnityEngine_GameObject *self_00;
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *pUVar2;
  bool value;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  int index;
  a1 = (void *)(ulong)(uint)newLevel;
  if ((bRam00000000086501e0 & 1) == 0) {
    bRam00000000086501e0 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_spawnedSlots;
  self->_currentLevel = newLevel;
  if (self_00 != NULL) {
    index = 0;
    do {
      if (self_00->_size <= index) {
        WSPowerUpItemUI__UpdateRankCostText(self,a1);
        WSPowerUpItemUI__UpdateActiveState(self,a1_00);
        return;
      }
      if ((self->_hasBonusRank == false) || (index != self->_maxRank)) {
        pUVar1 = List_object___get_Item(self_00,index,_MI_List_GameObject__get_Item__);
        if ((pUVar1 == NULL) ||
           (((pUVar2 = GameObject__get_transform(pUVar1,NULL),
             pUVar2 == NULL ||
             (pUVar2 = Transform__GetChild(pUVar2,0,NULL),
             pUVar2 == NULL)) ||
            (pUVar1 = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL),
            pUVar1 == NULL)))) break;
        value = index < self->_currentLevel;
      }
      else {
        pUVar1 = List_object___get_Item(self_00,index,_MI_List_GameObject__get_Item__);
        if (((pUVar1 == NULL) ||
            (pUVar2 = GameObject__get_transform(pUVar1,NULL),
            pUVar2 == NULL)) ||
           ((pUVar2 = Transform__GetChild(pUVar2,0,NULL),
            pUVar2 == NULL ||
            (pUVar1 = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL),
            pUVar1 == NULL)))) break;
        value = self->_bonusRankPurchased;
      }
      GameObject__SetActive(pUVar1,value,NULL);
      self_00 = self->_spawnedSlots;
      index = index + 1;
      a1 = extraout_x1_00;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 077bb2ec Wilson.UI.WSPowerUpItemUI$$UpdateRankCostText
void WSPowerUpItemUI__UpdateRankCostText(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  System_String *pSVar4;
  Wilson_UI_SiloReactiveGraphicColor *self_00;
  void *a1_00;
  void *in_x2;
  undefined8 *puVar5;
  TMPro_TextMeshProUGUI *pTVar6;
  int iStack_24;
  iStack_24 = 0;
  if (self->_page != NULL) {
    iVar3 = self->_currentLevel;
    iVar1 = self->_maxRank;
    iStack_24 = WSUIPowerUpsPage__GetPowerupCost(self->_page,self->_type,in_x2);
    if (self->CoinsIcon != NULL) {
      GameObject__SetActive(self->CoinsIcon,iVar3 != iVar1,NULL);
      pTVar6 = self->CostText;
      if (iVar3 == iVar1) {
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar4 = LocalizationManager__GetTranslation
                           (_STR__lang_ws_collection_evolution_max_,true,0,true,false,
                            NULL,NULL,true,NULL);
      }
      else {
        pSVar4 = Int32__ToString((int)&iStack_24,NULL);
      }
      if (pTVar6 != NULL) {
        (*pTVar6->klass->vt_set_text)(pTVar6,pSVar4,pTVar6->klass->mi_set_text);
        iVar2 = iStack_24;
        if (iVar3 == iVar1) {
          puVar5 = (undefined8 *)&STR__unaffordable_;
          if (self->_isActive != false) {
            puVar5 = (undefined8 *)&STR__max_;
          }
        }
        else {
          if (self->_page == NULL) goto LAB_077bb4a8;
          iVar3 = WSUIPowerUpsPage__GetPlayerCurrency(self->_page,a1_00);
          puVar5 = (undefined8 *)&STR__affordable_;
          if (iVar3 <= iVar2) {
            puVar5 = (undefined8 *)&STR__unaffordable_;
          }
        }
        if (self->CostText != NULL) {
          pSVar4 = (System_String *)*puVar5;
          self_00 = Component__GetComponent_object_
                              ((UnityEngine_Component *)self->CostText,
                               _MI_GetComponent_SiloReactiveGraphicColor___);
          if (self_00 != NULL) {
            SiloReactiveGraphicColor__SetNewStateAndRefresh(self_00,pSVar4,NULL);
            return;
          }
        }
      }
    }
  }
LAB_077bb4a8:
  throw_null();
}
//@@ 077baebc Wilson.UI.WSPowerUpItemUI$$UpdateActiveState
void WSPowerUpItemUI__UpdateActiveState(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  undefined8 *puVar1;
  bool value;
  UnityEngine_GameObject *self_00;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  if (self->_page != NULL) {
    value = WSUIPowerUpsPage__IsPowerupDisabled(self->_page,self->_type,in_x2);
    self->_isActive = (bool)((value ^ 0xffU) & 1);
    if (self->InactiveGroup != NULL) {
      GameObject__SetActive(self->InactiveGroup,value,NULL);
      if ((self->PipsGroup != NULL) &&
         (self_00 = Component__get_gameObject((UnityEngine_Component *)self->PipsGroup,NULL),
         self_00 != NULL)) {
        GameObject__SetActive(self_00,self->_isActive,NULL);
        WSPowerUpItemUI__ToggleActiveButtonSprites(self,a1_00);
        if (self->_titleTextSiloReactiveColor != NULL) {
          puVar1 = (undefined8 *)&STR__inactive_;
          if (self->_isActive != false) {
            puVar1 = (undefined8 *)&STR__default_;
          }
          SiloReactiveGraphicColor__SetNewStateAndRefresh
                    (self->_titleTextSiloReactiveColor,(System_String *)*puVar1,NULL);
          if (self->Frame != NULL) {
            puVar1 = (undefined8 *)&STR__inactive_;
            if (self->_isActive != false) {
              puVar1 = (undefined8 *)&STR__default_;
            }
            SiloReactiveImage__SetNewStateAndRefresh
                      (self->Frame,(System_String *)*puVar1,NULL);
            WSPowerUpItemUI__UpdateRankCostText(self,a1_01);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 077bb834 Wilson.UI.WSPowerUpItemUI$$SetInfo
void WSPowerUpItemUI__SetInfo(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  void *in_x2;
  if (self->_page != NULL) {
    WSUIPowerUpsPage__SetInfo(self->_page,self,in_x2);
    return;
  }
  throw_null();
}
//@@ 077bc294 Wilson.UI.WSPowerUpItemUI$$OnSelect
void WSPowerUpItemUI__OnSelect
               (Wilson_UI_WSPowerUpItemUI *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  void *a1;
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  WSPowerUpItemUI__SetInfo(self,a1);
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,1.0,NULL);
    return;
  }
  throw_null();
}
//@@ 077bc2c8 Wilson.UI.WSPowerUpItemUI$$OnDeselect
void WSPowerUpItemUI__OnDeselect
               (Wilson_UI_WSPowerUpItemUI *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  Selectable__OnDeselect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,0.8,NULL);
    return;
  }
  throw_null();
}
//@@ 077bc2f8 Wilson.UI.WSPowerUpItemUI$$OnPointerEnter
void WSPowerUpItemUI__OnPointerEnter
               (Wilson_UI_WSPowerUpItemUI *self,UnityEngine_EventSystems_PointerEventData *eventData
               ,void *a2)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  UnityEngine_GameObject *y;
  UnityEngine_GameObject *x;
  Selectable__OnPointerEnter((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = EventSystem__get_current(NULL);
  if (pUVar2 != NULL) {
    x = pUVar2->m_CurrentSelected;
    y = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_canvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_canvasGroup,0.9,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bc3e8 Wilson.UI.WSPowerUpItemUI$$OnPointerExit
void WSPowerUpItemUI__OnPointerExit
               (Wilson_UI_WSPowerUpItemUI *self,UnityEngine_EventSystems_PointerEventData *eventData
               ,void *a2)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  UnityEngine_GameObject *y;
  UnityEngine_GameObject *x;
  Selectable__OnPointerExit((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = EventSystem__get_current(NULL);
  if (pUVar2 != NULL) {
    x = pUVar2->m_CurrentSelected;
    y = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_canvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_canvasGroup,0.8,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bc4d8 Wilson.UI.WSPowerUpItemUI$$OnEnable
void WSPowerUpItemUI__OnEnable(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  WSPowerUpItemUI__ToggleActiveButtonSprites(self,a1);
  return;
}
//@@ 077bb590 Wilson.UI.WSPowerUpItemUI$$ToggleActiveButtonSprites
void WSPowerUpItemUI__ToggleActiveButtonSprites(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  bool bVar1;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  UnityEngine_UI_Image *self_00;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Sprite *pUVar5;
  SiloData *pWVar6;
  System_String *str0;
  UnityEngine_UI_SpriteState UStack_70;
  UnityEngine_Sprite *pUStack_50;
  UnityEngine_Sprite *pUStack_48;
  UnityEngine_Sprite *pUStack_40;
  UnityEngine_Sprite *pUStack_38;
  pUStack_48 = NULL;
  pUStack_50 = NULL;
  pUStack_38 = NULL;
  pUStack_40 = NULL;
  bVar1 = SiloManager__get_HasSiloChoice(NULL);
  if (!bVar1) {
    return;
  }
  if (cRam000000000864742e == '\0') {
    cRam000000000864742e = '\x01';
  }
  pWVar6 = SiloManager_TypeInfo->statics->SiloData;
  if (pWVar6 != NULL) {
    str0 = *(System_String **)(pWVar6 + 0x28);
    if (self->useNewUISheet != false) {
      str0 = String__Concat(str0,_STR___New_,NULL);
    }
    if (self->_isActive == false) {
      pUVar2 = self->inactiveSpriteDefault;
    }
    else {
      pUVar2 = self->activeSpriteDefault;
    }
    if (pUVar2 != NULL) {
      pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,NULL);
      self_00 = Selectable__get_image((UnityEngine_UI_Selectable *)self,NULL);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
      if (self_00 != NULL) {
        Image__set_sprite(self_00,pUVar2,NULL);
        if (self->_isActive == false) {
          pUVar2 = self->inactiveSpriteSelected;
        }
        else {
          pUVar2 = self->activeSpriteSelected;
        }
        if (pUVar2 != NULL) {
          pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,NULL);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pUVar2 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
          if (self->_isActive == false) {
            pUVar4 = self->inactiveSpriteHover;
          }
          else {
            pUVar4 = self->activeSpriteHover;
          }
          if (pUVar4 != NULL) {
            pSVar3 = Object__get_name((UnityEngine_Object *)pUVar4,NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar4 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
            if (self->_isActive == false) {
              pUVar5 = self->inactiveSpritePressed;
            }
            else {
              pUVar5 = self->activeSpritePressed;
            }
            if (pUVar5 != NULL) {
              pSVar3 = Object__get_name((UnityEngine_Object *)pUVar5,NULL);
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              }
              pUVar5 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
              pUStack_48 = NULL;
              pUStack_38 = NULL;
              pUStack_40 = NULL;
              pUStack_50 = pUVar4;
              pUStack_40 = pUVar2;
              pUStack_48 = pUVar5;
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
  }
  throw_null();
}
//@@ 077bc4dc Wilson.UI.WSPowerUpItemUI$$.ctor
void WSPowerUpItemUI___ctor(Wilson_UI_WSPowerUpItemUI *self,void *a1)
{
  undefined8 uVar1;
  List_UnityEngine_GameObject *self_00;
  void *extraout_x1;
  if ((bRam00000000086501e6 & 1) == 0) {
    bRam00000000086501e6 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_GameObject__TypeInfo;
  self->useNewUISheet = true;
  self->_isActive = true;
  self_00 = (List_UnityEngine_GameObject *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_GameObject___ctor__);
  self->_spawnedSlots = self_00;
  if (*(int *)&Selectable_TypeInfo->field_0xe4 == 0) {
  }
  Selectable___ctor((UnityEngine_UI_Selectable *)self,NULL);
  return;
}
//@@ 077bc594 Wilson.UI.WSUIPowerUpsPage$$get_RankPipPrefab
UnityEngine_GameObject *
WSUIPowerUpsPage__get_RankPipPrefab(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  return self->rankPipPrefab;
}
//@@ 077bc59c Wilson.UI.WSUIPowerUpsPage$$get_PlayerOptions
PlayerOptions *
WSUIPowerUpsPage__get_PlayerOptions(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  return self->_playerOptions;
}
//@@ 077bc5a4 Wilson.UI.WSUIPowerUpsPage$$get_PlayerStats
VampireSurvivors_PlayerStats *
WSUIPowerUpsPage__get_PlayerStats(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  return self->_playerStats;
}
//@@ 077bc5ac Wilson.UI.WSUIPowerUpsPage$$get_RawPowerUpData
void * WSUIPowerUpsPage__get_RawPowerUpData(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  return self->rawPowerUpData;
}
//@@ 077bc5b4 Wilson.UI.WSUIPowerUpsPage$$get_ActiveSelectedPowerUp
Wilson_UI_WSPowerUpItemUI *
WSUIPowerUpsPage__get_ActiveSelectedPowerUp(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  Wilson_UI_WSPowerUpItemUI *pWVar1;
  if (self->_selectedPowerUpUIGroup != NULL) {
    pWVar1 = UIGroup_object___GetActiveItem
                       (self->_selectedPowerUpUIGroup,_MI_UIGroup_WSPowerUpItemUI__GetActiveItem__);
    return pWVar1;
  }
  return NULL;
}
//@@ 077bc60c Wilson.UI.WSUIPowerUpsPage$$Construct
void WSUIPowerUpsPage__Construct
               (Wilson_UI_WSUIPowerUpsPage *self,
               PlayerOptions *playerOptions,
               DataManager *dataManager,
               VampireSurvivors_PlayerStats *playerStats,Zenject_SignalBus *signal,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a6)
{
  self->_playerOptions = playerOptions;
  self->_dataManager = dataManager;
  self->_playerStats = playerStats;
  self->_signalBus = signal;
  self->_achievementManager = achievementManager;
  return;
}
//@@ 077bc684 Wilson.UI.WSUIPowerUpsPage$$Awake
void WSUIPowerUpsPage__Awake(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 077bc68c Wilson.UI.WSUIPowerUpsPage$$OnShowStart
void WSUIPowerUpsPage__OnShowStart
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_GameObject *g,void *a2)
{
  void *pvVar1;
  System_Action_T_ *pSVar2;
  Zenject_SignalBus *self_00;
  Wilson_UI_UIButtonGroup_T_ *pWVar3;
  undefined8 uStack_48;
  uStack_48 = 0;
  if (self->_dataManager != NULL) {
    pvVar1 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL);
    self->rawPowerUpData = pvVar1;
    if (self->wsUIPowerUpModule != NULL) {
      WSPowerUpModule__Populate(self->wsUIPowerUpModule,self,a2);
      self_00 = self->SignalBus;
      if (self->_IsBattleReport == false) {
        uStack_48 = _STR__lang_ws_menu_powerup_;
        if (self_00 != NULL) {
          SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
                    (self_00,(int)uStack_48,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
LAB_077bc87c:
          pvVar1 = self->nextRankButtonUIGroup;
          pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar2,self,(int)_MI__OnShowStart_b__41_2__,NULL);
          LinqExtensions__ForEach_object_(pvVar1,pSVar2,_MI_ForEach_Button___);
          pvVar1 = self->prevRankButtonUIGroup;
          pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar2,self,(int)_MI__OnShowStart_b__41_3__,NULL);
          LinqExtensions__ForEach_object_(pvVar1,pSVar2,_MI_ForEach_Button___);
          pvVar1 = self->refundAllButtonUIGroup;
          pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar2,self,(int)_MI__OnShowStart_b__41_4__,NULL);
          LinqExtensions__ForEach_object_(pvVar1,pSVar2,_MI_ForEach_Button___);
          BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
          return;
        }
      }
      else {
        uStack_48 = _STR__lang_ws_menu_battle_report_powerups_;
        if (self_00 != NULL) {
          SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
                    (self_00,(int)uStack_48,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
          pWVar3 = self->_ReturnToLandingButton;
          pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
          ClickedEvent_object____ctor(pvVar1,self,(int)_MI__OnShowStart_b__41_0__,NULL);
          if (pWVar3 != NULL) {
            UIButtonGroup_object___AddClickListener
                      (pWVar3,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
            pWVar3 = self->_BackButton;
            pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
            ClickedEvent_object____ctor(pvVar1,self,(int)_MI__OnShowStart_b__41_1__,NULL);
            if (pWVar3 != NULL) {
              UIButtonGroup_object___AddClickListener
                        (pWVar3,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
              goto LAB_077bc87c;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 077bd188 Wilson.UI.WSUIPowerUpsPage$$OnHideFinish
void WSUIPowerUpsPage__OnHideFinish
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_GameObject *g,void *a2)
{
  Wilson_UI_WSPowerUpModule *pWVar1;
  long *plVar2;
  undefined8 *puVar3;
  void *pvVar4;
  System_Action_T_ *pSVar5;
  void *pvVar6;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  pWVar1 = self->wsUIPowerUpModule;
  if (pWVar1 != NULL) {
    (**(code **)&pWVar1->klass[1].field_0x60)(pWVar1,*(undefined8 *)&pWVar1->klass[1].field_0x68);
    if (self->_IsBattleReport == false) {
LAB_077bd274:
      pvVar4 = self->nextRankButtonUIGroup;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar5 = (System_Action_T_ *)puVar3[1];
      if (pSVar5 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar3;
        pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
        Action_object____ctor(pSVar5,pvVar6,(int)_MI___c__OnHideFinish_b__42_0__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar3 = pSVar5;
      }
      LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_Button___);
      pvVar4 = self->prevRankButtonUIGroup;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar5 = (System_Action_T_ *)puVar3[2];
      if (pSVar5 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar3;
        pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
        Action_object____ctor(pSVar5,pvVar6,(int)_MI___c__OnHideFinish_b__42_1__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
        *puVar3 = pSVar5;
      }
      LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_Button___);
      pvVar4 = self->activeStateTickBox;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar5 = (System_Action_T_ *)puVar3[3];
      if (pSVar5 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar3;
        pSVar5 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
        Action_object____ctor(pSVar5,pvVar6,(int)_MI___c__OnHideFinish_b__42_2__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar3 = pSVar5;
      }
      LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_WSLabelledTickBox___);
      pvVar4 = self->refundAllButtonUIGroup;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar5 = (System_Action_T_ *)puVar3[4];
      if (pSVar5 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar3;
        pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
        Action_object____ctor(pSVar5,pvVar6,(int)_MI___c__OnHideFinish_b__42_3__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
        *puVar3 = pSVar5;
      }
      LinqExtensions__ForEach_object_(pvVar4,pSVar5,_MI_ForEach_Button___);
      return;
    }
    plVar2 = self->_ReturnToLandingButton;
    if (plVar2 != NULL) {
      (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
      plVar2 = self->_BackButton;
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
        goto LAB_077bd274;
      }
    }
  }
  throw_null();
}
//@@ 077bd4d0 Wilson.UI.WSUIPowerUpsPage$$PreviousPage
void WSUIPowerUpsPage__PreviousPage(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  undefined8 uStack_18;
  if (self->_isReturningToLanding != false) {
    return;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_OpenBattleReportRecapSignal_
              (self->_signalBus,_MI_Fire_UISignals_OpenBattleReportRecapSignal___);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1ce9,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bd5d4 Wilson.UI.WSUIPowerUpsPage$$OnReturnToLandingButton
void WSUIPowerUpsPage__OnReturnToLandingButton(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  int iVar1;
  void *pvVar2;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam00000000086501eb & 1) == 0) {
    bRam00000000086501eb = 1;
    a1 = extraout_x1;
  }
  if (self->_isReturningToLanding == false) {
    if (*(int *)&ReInput_TypeInfo->field_0xe4 == 0) {
    }
    pvVar2 = ReInput__get_controllers(NULL);
    if (pvVar2 == NULL) {
      throw_null();
    }
    iVar1 = ControllerHelper__GetLastActiveControllerType(pvVar2,NULL);
    if ((iVar1 != 0x14) && (iVar1 != 1)) {
      pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
      Action_bool____ctor(pvVar2,self,(int)_MI__OnReturnToLandingButton_b__44_0__,NULL);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
      }
      PopupManager__CreateOKCancelPopup
                (_STR__Leave_Battle_Report_,_STR__lang_ws_menu_battle_report_popup_endRec,
                 _STR__lang_ws_menu_battle_report_popup_endRec,pvVar2,true,NULL);
      return;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_ReturnToLanding__,NULL);
    (*self->klass->vt_LowerCurtain)(self,self_00,1,self->klass->mi_LowerCurtain);
    self->_isReturningToLanding = true;
  }
  return;
}
//@@ 077bd780 Wilson.UI.WSUIPowerUpsPage$$ReturnToLanding
void WSUIPowerUpsPage__ReturnToLanding(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  UnityEngine_UI_Selectable *self_01;
  void *extraout_x1;
  undefined8 uStack_28;
  if ((bRam00000000086501ec & 1) == 0) {
    bRam00000000086501ec = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1d0c,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    if ((self->_ReturnToLandingButton != NULL) &&
       (self_01 = UIGroup_object___GetActiveItem
                            (self->_ReturnToLandingButton,_MI_UIGroup_Button__GetActiveItem__),
       self_01 != NULL)) {
      Selectable__set_interactable(self_01,false,NULL);
      if (self->_signalBus != NULL) {
        SignalBus__Fire_UISignals_RecapPageCompletedSignal_
                  (self->_signalBus,_MI_Fire_UISignals_RecapPageCompletedSignal___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 077bb84c Wilson.UI.WSUIPowerUpsPage$$SetInfo
void WSUIPowerUpsPage__SetInfo
               (Wilson_UI_WSUIPowerUpsPage *self,Wilson_UI_WSPowerUpItemUI *itemUI,void *a2)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  Wilson_UI_WSPowerUpItemUI *pWVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar7;
  void *a1;
  void *a1_00;
  void *a1_01;
  VampireSurvivors_PlayerStats *pVVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  System_Action_T_ *pSVar12;
  void *pvVar13;
  if ((bRam00000000086501ed & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                 );
    bRam00000000086501ed = 1;
  }
  pvVar4 = (void *)object_new(___c__DisplayClass46_0_TypeInfo);
  Object___ctor(pvVar4,NULL);
  if (pvVar4 == NULL) {
LAB_077bc290:
    throw_null();
  }
  *(undefined8 *)((long)pvVar4 + 0x20) = self;
  if (self->wsUIPowerUpModule == NULL) goto LAB_077bc290;
  pvVar5 = WSSelectableLayoutGroupControllerModule_object__object___GetOwningUIGroup
                     ((Wilson_UI_WSSelectableLayoutGroupControllerModule_TController__TItem_ *)
                      self->wsUIPowerUpModule,itemUI,
                      _MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                     );
  self->_selectedPowerUpUIGroup = pvVar5;
  pWVar6 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1);
  if (pWVar6 == NULL) goto LAB_077bc290;
  *(PowerUp_PowerUpData **)((long)pvVar4 + 0x10) = pWVar6->_data;
  pWVar6 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
  if (pWVar6 == NULL) goto LAB_077bc290;
  iVar3 = pWVar6->_type;
  pVVar8 = self->_playerStats;
  *(int *)((long)pvVar4 + 0x18) = iVar3;
  if (((pVVar8 == NULL) ||
      (self_00 = pVVar8->_stats,
      self_00 == NULL)) ||
     (pvVar5 = Dictionary_Int32Enum__object___get_Item
                         (self_00,iVar3,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
     pvVar5 == NULL)) goto LAB_077bc290;
  iVar3 = *(int *)((long)pvVar5 + 0x14);
  *(int *)((long)pvVar4 + 0x2c) = iVar3;
  if (*(long *)((long)pvVar4 + 0x10) == 0) goto LAB_077bc290;
  self_01 = self->_playerOptions;
  *(bool *)((long)pvVar4 + 0x28) = *(int *)(*(long *)((long)pvVar4 + 0x10) + 0x58) <= iVar3;
  if (((self_01 == NULL) ||
      (pVVar7 = PlayerOptions__get_Config(self_01,NULL),
      pVVar7 == NULL)) ||
     (pVVar7->DisabledPowerups == NULL)) goto LAB_077bc290;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar7->DisabledPowerups,
                     *(int *)((long)pvVar4 + 0x18),_MI_List_PowerUpType__Contains__);
  pvVar5 = self->activeStateTickBox;
  puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar12 = (System_Action_T_ *)puVar11[5];
  if (pSVar12 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar13 = (void *)*puVar11;
    pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
    Action_object____ctor(pSVar12,pvVar13,(int)_MI___c__SetInfo_b__46_0__,NULL);
    puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
    *puVar11 = pSVar12;
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_WSLabelledTickBox___);
  pvVar5 = self->nameUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__1__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Localize___);
  pvVar5 = self->descriptionUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__2__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Localize___);
  pvVar5 = self->bonusRanksDescriptionUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__3__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Localize___);
  pvVar13 = self->iconUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__4__,NULL);
  pvVar5 = _MI_ForEach_Image___;
  LinqExtensions__ForEach_object_(pvVar13,pSVar12,_MI_ForEach_Image___);
  iVar3 = WSUIPowerUpsPage__GetPowerupCost(self,*(int *)((long)pvVar4 + 0x18),pvVar5);
  pvVar5 = self->priceUIGroup;
  *(int *)((long)pvVar4 + 0x1c) = iVar3;
  pSVar12 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__5__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_TextMeshProUGUI___);
  pvVar5 = self->priceGroupUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__6__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Transform___);
  pvVar5 = self->maxLevelTextUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__7__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Transform___);
  pvVar5 = self->rankPipsContainerUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__8__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Transform___);
  pvVar5 = self->prevRankButtonUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__9__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Button___);
  pvVar5 = self->nextRankButtonUIGroup;
  pSVar12 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__10__,NULL);
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_Button___);
  pWVar6 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_01);
  if (pWVar6 == NULL) goto LAB_077bc290;
  uVar1 = pWVar6->_type - 0x14;
  uVar9 = 0x1bffffffffff8 >> ((ulong)uVar1 & 0x3f);
  uVar10 = (uint)(0x33 < uVar1);
  *(byte *)((long)pvVar4 + 0x30) = 0x33 < uVar1 | (byte)uVar9 & 1;
  if (*(long *)((long)pvVar4 + 0x10) == 0) goto LAB_077bc290;
  if (*(char *)(*(long *)((long)pvVar4 + 0x10) + 0x5e) == '\0') {
    if (((uVar10 | (uint)uVar9) & (uint)(0 < *(int *)((long)pvVar4 + 0x2c))) == 0)
    goto LAB_077bc0d0;
  }
  else if (uVar10 == 0 && (uVar9 & 1) == 0) {
LAB_077bc0d0:
    pvVar5 = self->activeStateTickBox;
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar12 = (System_Action_T_ *)puVar11[6];
    if (pSVar12 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar4 = (void *)*puVar11;
      pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
      Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__SetInfo_b__46_11__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
      *puVar11 = pSVar12;
    }
    goto LAB_077bc268;
  }
  pvVar5 = self->activeStateTickBox;
  puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar12 = (System_Action_T_ *)puVar11[7];
  if (pSVar12 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar13 = (void *)*puVar11;
    pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
    Action_object____ctor(pSVar12,pvVar13,(int)_MI___c__SetInfo_b__46_12__,NULL);
    puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
    *puVar11 = pSVar12;
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_WSLabelledTickBox___);
  pvVar5 = self->activeStateTickBox;
  if (bVar2) {
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar12 = (System_Action_T_ *)puVar11[8];
    if (pSVar12 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar13 = (void *)*puVar11;
      pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
      Action_object____ctor(pSVar12,pvVar13,(int)_MI___c__SetInfo_b__46_13__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x40);
      *puVar11 = pSVar12;
    }
    LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_WSLabelledTickBox___);
    pvVar5 = self->activeStateTextBackground;
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar12 = (System_Action_T_ *)puVar11[9];
    if (pSVar12 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar13 = (void *)*puVar11;
      pSVar12 = (System_Action_T_ *)object_new(_Action_SiloReactiveGraphicColor__TypeInfo);
      Action_object____ctor(pSVar12,pvVar13,(int)_MI___c__SetInfo_b__46_14__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x48);
      *puVar11 = pSVar12;
LAB_077bc20c:
    }
  }
  else {
    pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
    Action_object____ctor
              (pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__15__,NULL);
    LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_WSLabelledTickBox___);
    pvVar5 = self->activeStateTextBackground;
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar12 = (System_Action_T_ *)puVar11[10];
    if (pSVar12 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar13 = (void *)*puVar11;
      pSVar12 = (System_Action_T_ *)object_new(_Action_SiloReactiveGraphicColor__TypeInfo);
      Action_object____ctor(pSVar12,pvVar13,(int)_MI___c__SetInfo_b__46_16__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x50);
      *puVar11 = pSVar12;
      goto LAB_077bc20c;
    }
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_SiloReactiveGraphicColor___);
  pvVar5 = self->activeStateTickBox;
  pSVar12 = (System_Action_T_ *)object_new(_Action_WSLabelledTickBox__TypeInfo);
  Action_object____ctor(pSVar12,pvVar4,(int)_MI___c__DisplayClass46_0__SetInfo_b__17__,NULL);
LAB_077bc268:
  LinqExtensions__ForEach_object_(pvVar5,pSVar12,_MI_ForEach_WSLabelledTickBox___);
  return;
}
//@@ 077bd8e4 Wilson.UI.WSUIPowerUpsPage$$CreateRankPips
void WSUIPowerUpsPage__CreateRankPips
               (Wilson_UI_WSUIPowerUpsPage *self,int maxRank,int type,UnityEngine_Transform *parent,
               bool hasCrossSiloRank,void *a5)
{
  int iVar1;
  int iVar2;
  bool value;
  bool bVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  VampireSurvivors_WSUIRankPip *self_00;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  if ((((self->_playerStats != NULL) &&
       (pSVar4 = self->_playerStats->_stats,
       pSVar4 != NULL)) &&
      (pvVar5 = Dictionary_Int32Enum__object___get_Item
                          (pSVar4,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
      pvVar5 != NULL)) && (self->_playerStats != NULL)) {
    iVar2 = *(int *)((long)pvVar5 + 0x14);
    pSVar4 = PlayerStats__GetBonusPowerUps(self->_playerStats,NULL);
    if (pSVar4 != NULL) {
      value = Dictionary_Int32Enum__object___ContainsKey
                        (pSVar4,type,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
      iVar1 = (uint)hasCrossSiloRank + maxRank;
      if (0 < iVar1) {
        iVar9 = 0;
        do {
          pUVar8 = self->rankPipPrefab;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          pUVar8 = Object__Instantiate_object_(pUVar8,parent,_MI_Instantiate_GameObject___);
          if ((hasCrossSiloRank) && (iVar9 - iVar1 == -1)) {
            if ((((pUVar8 == NULL) ||
                 (pUVar6 = GameObject__get_transform(pUVar8,NULL),
                 pUVar6 == NULL)) ||
                (pUVar6 = Transform__GetChild(pUVar6,0,NULL),
                pUVar6 == NULL)) ||
               (pUVar7 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
               pUVar7 == NULL)) goto LAB_077bdbf4;
            GameObject__SetActive(pUVar7,value,NULL);
            self_00 = GameObject__GetComponent_object_(pUVar8,_MI_GetComponent_WSUIRankPip___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_00,NULL,NULL);
            if (bVar3) {
              if (self_00 == NULL) goto LAB_077bdbf4;
              WSUIRankPip__SetSiloColorState(self_00,_STR__bonusrank_other_,NULL);
              WSUIRankPip__SetTickSpriteState(self_00,_STR__bonusrank_other_,NULL);
              bVar3 = value;
LAB_077bdbbc:
              WSUIRankPip__EnableFullSizeFramelessTick(self_00,bVar3,NULL);
            }
          }
          else {
            if (((pUVar8 == NULL) ||
                ((pUVar6 = GameObject__get_transform(pUVar8,NULL),
                 pUVar6 == NULL ||
                 (pUVar6 = Transform__GetChild(pUVar6,0,NULL),
                 pUVar6 == NULL)))) ||
               (pUVar7 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
               pUVar7 == NULL)) goto LAB_077bdbf4;
            GameObject__SetActive(pUVar7,iVar9 < iVar2,NULL);
            if ((iVar9 - iVar1 == -2) && (hasCrossSiloRank)) {
              self_00 = GameObject__GetComponent_object_(pUVar8,_MI_GetComponent_WSUIRankPip___);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar3 = Object__op_Inequality
                                ((UnityEngine_Object *)self_00,NULL,NULL
                                );
              if (bVar3) {
                if (self_00 != NULL) {
                  WSUIRankPip__SetSiloColorState(self_00,_STR__bonusrank_current_,NULL);
                  WSUIRankPip__SetTickSpriteState(self_00,_STR__bonusrank_current_,NULL);
                  bVar3 = iVar1 + -2 == maxRank && iVar9 < iVar2;
                  goto LAB_077bdbbc;
                }
                goto LAB_077bdbf4;
              }
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar1);
      }
      return;
    }
  }
LAB_077bdbf4:
  throw_null();
}
//@@ 077bb4ac Wilson.UI.WSUIPowerUpsPage$$GetPowerupCost
int WSUIPowerUpsPage__GetPowerupCost(Wilson_UI_WSUIPowerUpsPage *self,int type,void *a2)
{
  int iVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar2 = PlayerStats__GetPrice(self->_playerStats,type,NULL);
    iVar1 = -0x80000000;
    if (fVar2 != INFINITY) {
      iVar1 = (int)fVar2;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 077bb4e4 Wilson.UI.WSUIPowerUpsPage$$GetPlayerCurrency
int WSUIPowerUpsPage__GetPlayerCurrency(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    iVar1 = -0x80000000;
    if (pVVar2->Coins != INFINITY) {
      iVar1 = (int)pVVar2->Coins;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 077bd8c0 Wilson.UI.WSUIPowerUpsPage$$IsTogglablePowerup
bool WSUIPowerUpsPage__IsTogglablePowerup(Wilson_UI_WSUIPowerUpsPage *self,int type,void *a2)
{
  return (bool)(0x33 < type - 0x14U | (byte)(0x1bffffffffff8 >> ((ulong)(type - 0x14U) & 0x3f)) & 1)
  ;
}
//@@ 077bb524 Wilson.UI.WSUIPowerUpsPage$$IsPowerupDisabled
bool WSUIPowerUpsPage__IsPowerupDisabled(Wilson_UI_WSUIPowerUpsPage *self,int type,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->DisabledPowerups != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->DisabledPowerups,type,
                       _MI_List_PowerUpType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 077bdbf8 Wilson.UI.WSUIPowerUpsPage$$Purchase
void WSUIPowerUpsPage__Purchase
               (Wilson_UI_WSUIPowerUpsPage *self,Wilson_UI_WSPowerUpItemUI *item,void *a2)
{
  int iVar1;
  SoundManager_c *pVVar2;
  void *pvVar3;
  VampireSurvivors_PlayerStats *self_00;
  PlayerOptionsData *pVVar4;
  void *source;
  System_Action_T_ *action;
  void *extraout_x1;
  void *extraout_x1_00;
  float fVar5;
  undefined8 uStack_38;
  if ((bRam00000000086501f0 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                 );
    bRam00000000086501f0 = 1;
  }
  pvVar3 = (void *)object_new(___c__DisplayClass52_0_TypeInfo);
  Object___ctor(pvVar3,NULL);
  if (pvVar3 != NULL) {
    *(undefined8 *)((long)pvVar3 + 0x10) = self;
    if (item != NULL) {
      iVar1 = item->_type;
      self_00 = self->_playerStats;
      *(int *)((long)pvVar3 + 0x18) = iVar1;
      if (self_00 != NULL) {
        fVar5 = PlayerStats__GetPrice(self_00,iVar1,NULL);
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          if (pVVar4->Coins < fVar5) {
            return;
          }
          iVar1 = -0x80000000;
          if (fVar5 != INFINITY) {
            iVar1 = (int)fVar5;
          }
          if (self->_signalBus != NULL) {
            SignalBus__Fire_UISignals_BuyPowerUpSignal_
                      (self->_signalBus,*(int *)((long)pvVar3 + 0x18),
                       _MI_Fire_UISignals_BuyPowerUpSignal___);
            if (self->_playerOptions != NULL) {
              PlayerOptions__RemoveCoins(self->_playerOptions,iVar1,false,NULL);
              if (self->wsUIPowerUpModule != NULL) {
                source = WSSelectableLayoutGroupControllerModule_object__object___GetOwningUIGroup
                                   ((Wilson_UI_WSSelectableLayoutGroupControllerModule_TController__TItem_
                                     *)self->wsUIPowerUpModule,item,
                                    _MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                                   );
                action = (System_Action_T_ *)object_new(_Action_WSPowerUpItemUI__TypeInfo);
                Action_object____ctor
                          (action,pvVar3,(int)_MI___c__DisplayClass52_0__Purchase_b__0__,NULL
                          );
                LinqExtensions__ForEach_object_(source,action,_MI_ForEach_WSPowerUpItemUI___);
                pvVar3 = extraout_x1;
                if (item->_currentLevel == item->_maxRank) {
                  pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(pvVar3,NULL);
                  uStack_38 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__)
                  ;
                  pVVar2 = SoundManager_TypeInfo;
                  if (pvVar3 == NULL) goto LAB_077bde68;
                  *(undefined8 *)((long)pvVar3 + 0x14) = uStack_38;
                  if (*(int *)&pVVar2->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x1cf4,pvVar3,0.0,10,0.0,(Nullable_int)0x0,NULL
                             ,NULL);
                  pvVar3 = extraout_x1_00;
                }
                WSUIPowerUpsPage__UpdateAllPowerupCosts(self,pvVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_077bde68:
  throw_null();
}
//@@ 077be1f8 Wilson.UI.WSUIPowerUpsPage$$RefundPowerupRank
void WSUIPowerUpsPage__RefundPowerupRank
               (Wilson_UI_WSUIPowerUpsPage *self,Wilson_UI_WSPowerUpItemUI *item,void *a2)
{
  int key;
  bool bVar1;
  void *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar2;
  Wilson_UI_WSPowerUpItemUI *pWVar3;
  void *pvVar4;
  System_Action_T_ *action;
  void *a1;
  void *a1_00;
  void *a1_01;
  VampireSurvivors_PlayerStats *pVVar5;
  PlayerOptions *self_02;
  if ((bRam00000000086501f1 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                 );
    bRam00000000086501f1 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass53_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (item != NULL) {
      key = item->_type;
      pVVar5 = self->_playerStats;
      *(int *)((long)self_00 + 0x18) = key;
      if ((pVVar5 != NULL) &&
         (self_01 = pVVar5->_stats,
         self_01 != NULL)) {
        pvVar4 = _MI_Dictionary_PowerUpType__PlayerStat__get_Item__;
        pvVar2 = Dictionary_Int32Enum__object___get_Item
                           (self_01,key,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
        if (pvVar2 != NULL) {
          if (*(int *)((long)pvVar2 + 0x14) < 1) {
            return;
          }
          if (*(int *)((long)pvVar2 + 0x14) == 1) {
            pWVar3 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1);
            if (pWVar3 == NULL) goto LAB_077be3d8;
            bVar1 = WSUIPowerUpsPage__IsPowerupDisabled(self,pWVar3->_type,pvVar4);
            if (bVar1) {
              self_02 = self->_playerOptions;
              pWVar3 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
              if ((pWVar3 == NULL) ||
                 (self_02 == NULL)) goto LAB_077be3d8;
              PlayerOptions__RemoveDisabledPowerup(self_02,pWVar3->_type,NULL);
            }
          }
          if (self->_signalBus != NULL) {
            SignalBus__Fire_UISignals_RefundSpecificPowerUpRankSignal_
                      (self->_signalBus,*(int *)((long)self_00 + 0x18),
                       _MI_Fire_UISignals_RefundSpecificPowerUpRankSignal___);
            if (self->wsUIPowerUpModule != NULL) {
              pvVar4 = WSSelectableLayoutGroupControllerModule_object__object___GetOwningUIGroup
                                 ((Wilson_UI_WSSelectableLayoutGroupControllerModule_TController__TItem_
                                   *)self->wsUIPowerUpModule,item,
                                  _MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetOwningUIGroup__
                                 );
              action = (System_Action_T_ *)object_new(_Action_WSPowerUpItemUI__TypeInfo);
              Action_object____ctor
                        (action,self_00,(int)_MI___c__DisplayClass53_0__RefundPowerupRank_b__0__,
                         NULL);
              LinqExtensions__ForEach_object_(pvVar4,action,_MI_ForEach_WSPowerUpItemUI___);
              WSUIPowerUpsPage__UpdateAllPowerupCosts(self,a1_01);
              return;
            }
          }
        }
      }
    }
  }
LAB_077be3d8:
  throw_null();
}
//@@ 077be3e4 Wilson.UI.WSUIPowerUpsPage$$RefundSelectedPowerupRank
void WSUIPowerUpsPage__RefundSelectedPowerupRank(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  bool bVar1;
  Wilson_UI_WSPowerUpItemUI *pWVar2;
  UnityEngine_EventSystems_EventSystem *pUVar3;
  UnityEngine_GameObject *selected;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a2;
  if ((bRam00000000086501f2 & 1) == 0) {
    bRam00000000086501f2 = 1;
    a1 = extraout_x1;
  }
  pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Selected_is_null_,NULL);
    return;
  }
  pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
  WSUIPowerUpsPage__RefundPowerupRank(self,pWVar2,a2);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = EventSystem__get_current(NULL);
  if (pUVar3 != NULL) {
    EventSystem__SetSelectedGameObject(pUVar3,NULL,NULL);
    pUVar3 = EventSystem__get_current(NULL);
    pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_01);
    if ((pWVar2 != NULL) &&
       (selected = Component__get_gameObject((UnityEngine_Component *)pWVar2,NULL),
       pUVar3 != NULL)) {
      EventSystem__SetSelectedGameObject(pUVar3,selected,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077be528 Wilson.UI.WSUIPowerUpsPage$$PurchaseSelected
void WSUIPowerUpsPage__PurchaseSelected(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  bool bVar1;
  Wilson_UI_WSPowerUpItemUI *pWVar2;
  UnityEngine_EventSystems_EventSystem *pUVar3;
  UnityEngine_GameObject *selected;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a2;
  if ((bRam00000000086501f3 & 1) == 0) {
    bRam00000000086501f3 = 1;
    a1 = extraout_x1;
  }
  pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Selected_is_null_,NULL);
    return;
  }
  pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
  WSUIPowerUpsPage__Purchase(self,pWVar2,a2);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = EventSystem__get_current(NULL);
  if (pUVar3 != NULL) {
    EventSystem__SetSelectedGameObject(pUVar3,NULL,NULL);
    pUVar3 = EventSystem__get_current(NULL);
    pWVar2 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_01);
    if ((pWVar2 != NULL) &&
       (selected = Component__get_gameObject((UnityEngine_Component *)pWVar2,NULL),
       pUVar3 != NULL)) {
      EventSystem__SetSelectedGameObject(pUVar3,selected,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077be66c Wilson.UI.WSUIPowerUpsPage$$ToggleSelectedActive
void WSUIPowerUpsPage__ToggleSelectedActive(Wilson_UI_WSUIPowerUpsPage *self,bool value,void *a2)
{
  uint uVar1;
  SoundManager_c *pVVar2;
  bool bVar3;
  Wilson_UI_WSPowerUpItemUI *pWVar4;
  UnityEngine_EventSystems_EventSystem *pUVar5;
  UnityEngine_GameObject *selected;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *pvVar6;
  undefined8 *puVar7;
  int sfxType;
  PlayerOptions *self_00;
  System_Action_T_ *action;
  void *object;
  undefined8 uStack_38;
  pvVar6 = (void *)(ulong)value;
  if ((bRam00000000086501f4 & 1) == 0) {
    bRam00000000086501f4 = 1;
    pvVar6 = extraout_x1;
  }
  pWVar4 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,pvVar6);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar6 = NULL;
  bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar4,NULL,NULL);
  if (bVar3) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Selected_is_null_,NULL);
    return;
  }
  pWVar4 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1);
  if (pWVar4 != NULL) {
    uVar1 = pWVar4->_type - 0x14;
    if ((uVar1 < 0x34) && ((1L << ((ulong)uVar1 & 0x3f) & 0xe400000000007U) != 0)) {
      return;
    }
    pWVar4 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
    if (pWVar4 != NULL) {
      bVar3 = WSUIPowerUpsPage__IsPowerupDisabled(self,pWVar4->_type,pvVar6);
      self_00 = self->_playerOptions;
      pWVar4 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_01);
      if (bVar3) {
        if ((pWVar4 == NULL) ||
           (self_00 == NULL)) goto LAB_077be9d0;
        PlayerOptions__RemoveDisabledPowerup(self_00,pWVar4->_type,NULL);
      }
      else {
        if ((pWVar4 == NULL) ||
           (self_00 == NULL)) goto LAB_077be9d0;
        PlayerOptions__AddDisabledPowerUp(self_00,pWVar4->_type,NULL);
      }
      pvVar6 = self->_selectedPowerUpUIGroup;
      puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      action = (System_Action_T_ *)puVar7[0xb];
      if (action == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar7;
        action = (System_Action_T_ *)object_new(_Action_WSPowerUpItemUI__TypeInfo);
        Action_object____ctor
                  (action,object,(int)_MI___c__ToggleSelectedActive_b__56_0__,NULL);
        puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x58);
        *puVar7 = action;
      }
      LinqExtensions__ForEach_object_(pvVar6,action,_MI_ForEach_WSPowerUpItemUI___);
      if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
      }
      pUVar5 = EventSystem__get_current(NULL);
      if (pUVar5 != NULL) {
        EventSystem__SetSelectedGameObject(pUVar5,NULL,NULL);
        pUVar5 = EventSystem__get_current(NULL);
        pWVar4 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_02);
        if ((pWVar4 != NULL) &&
           (selected = Component__get_gameObject((UnityEngine_Component *)pWVar4,NULL),
           pUVar5 != NULL)) {
          EventSystem__SetSelectedGameObject(pUVar5,selected,NULL);
          sfxType = 0x1cf5;
          if (bVar3) {
            sfxType = 0x1cf6;
          }
          pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar6,NULL);
          uStack_38 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
          pVVar2 = SoundManager_TypeInfo;
          if (pvVar6 != NULL) {
            *(undefined8 *)((long)pvVar6 + 0x14) = uStack_38;
            if (*(int *)&pVVar2->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (sfxType,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
LAB_077be9d0:
  throw_null();
}
//@@ 077be9d4 Wilson.UI.WSUIPowerUpsPage$$RefundAllPowerUps
void WSUIPowerUpsPage__RefundAllPowerUps(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam00000000086501f5 & 1) == 0) {
    bRam00000000086501f5 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__RefundAllPowerUps_b__57_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Reset_Powerups_,_STR__lang_ws_popup_title_refund_,
             _STR__lang_ws_popup_reset_powerups_,self_00,true,NULL);
  return;
}
//@@ 077beacc Wilson.UI.WSUIPowerUpsPage$$ResetAllPowerUpsToDefault
void WSUIPowerUpsPage__ResetAllPowerUpsToDefault(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  Wilson_UI_WSPowerUpModule_c *self_00;
  long *plVar3;
  undefined8 *puVar4;
  List_int *pLVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  Wilson_UI_UIGroup_T_ *pWStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Wilson_UI_UIGroup_T_ *pWStack_60;
  if ((bRam00000000086501f6 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetSpawnedListItems__
                 );
    bRam00000000086501f6 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  pWStack_60 = NULL;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pLVar5 = pVVar2->DisabledPowerups, pLVar5 != NULL)) {
    pLVar5->_size = 0;
    pLVar5->_version = pLVar5->_version + 1;
    if ((self->wsUIPowerUpModule != NULL) &&
       (self_00 = self->wsUIPowerUpModule[3].klass, self_00 != NULL))
    {
      List_object___GetEnumerator
                (self_00,_MI_List_UISelectableGroup_WSPowerUpItemUI___GetEnumerator__);
      pWStack_60 = pWStack_80;
LAB_077bec18:
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_70,
                         _MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_70,_MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___Dispose__);
        return;
      }
      if (pWStack_60 == NULL) {
        throw_null();
      }
      plVar3 = UIGroup_object___GetEnumerator
                         (pWStack_60,_MI_UIGroup_WSPowerUpItemUI__GetEnumerator__);
      do {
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
              goto LAB_077bec94;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_077bec94:
        uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if ((uVar7 & 1) == 0) goto LAB_077bed1c;
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar6 = *plVar3;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _IEnumerator_WSPowerUpItemUI__TypeInfo) {
              puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_077becf8;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_WSPowerUpItemUI__TypeInfo,0);
LAB_077becf8:
        auVar9 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if (auVar9._0_8_ == NULL) {
          throw_null();
        }
        WSPowerUpItemUI__ResetToDefault(auVar9._0_8_,auVar9._8_8_);
      } while( true );
    }
  }
  throw_null();
LAB_077bed1c:
  if (plVar3 != NULL) {
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_077bed78;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_077bed78:
    (*(code *)*puVar4)(plVar3,puVar4[1]);
  }
  goto LAB_077bec18;
}
//@@ 077bde74 Wilson.UI.WSUIPowerUpsPage$$UpdateAllPowerupCosts
void WSUIPowerUpsPage__UpdateAllPowerupCosts(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  bool bVar1;
  Wilson_UI_WSPowerUpModule_c *self_00;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  Wilson_UI_UIGroup_T_ *pWStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Wilson_UI_UIGroup_T_ *pWStack_60;
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam00000000086501f7 & 1) == 0) {
    auVar8 = init_metadata(&
                           MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetSpawnedListItems__
                          );
    bRam00000000086501f7 = 1;
  }
  uVar4 = auVar8._0_8_;
  uStack_70 = 0;
  uStack_68 = 0;
  pWStack_60 = NULL;
  if (self->wsUIPowerUpModule != NULL) {
    self_00 = self->wsUIPowerUpModule[3].klass;
    uVar4 = 0;
    if (self_00 != NULL) {
      List_object___GetEnumerator
                (self_00,_MI_List_UISelectableGroup_WSPowerUpItemUI___GetEnumerator__);
      pWStack_60 = pWStack_80;
LAB_077bdf8c:
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_70,
                         _MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_70,_MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___Dispose__);
        return;
      }
      if (pWStack_60 == NULL) {
        throw_null();
      }
      plVar2 = UIGroup_object___GetEnumerator
                         (pWStack_60,_MI_UIGroup_WSPowerUpItemUI__GetEnumerator__);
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
              goto LAB_077be008;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_077be008:
        uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
        if ((uVar6 & 1) == 0) goto LAB_077be090;
        if (plVar2 == NULL) {
          throw_null();
        }
        lVar5 = *plVar2;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _IEnumerator_WSPowerUpItemUI__TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_077be06c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_WSPowerUpItemUI__TypeInfo,0);
LAB_077be06c:
        auVar8 = (*(code *)*puVar3)(plVar2,puVar3[1]);
        if (auVar8._0_8_ == NULL) {
          throw_null();
        }
        WSPowerUpItemUI__UpdateRankCostText(auVar8._0_8_,auVar8._8_8_);
      } while( true );
    }
  }
  throw_null(uVar4,auVar8._8_8_);
LAB_077be090:
  if (plVar2 != NULL) {
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_077be0ec;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_077be0ec:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  goto LAB_077bdf8c;
}
//@@ 077bee84 Wilson.UI.WSUIPowerUpsPage$$SelectPowerUp
void WSUIPowerUpsPage__SelectPowerUp(Wilson_UI_WSUIPowerUpsPage *self,int data,void *a2)
{
  bool bVar1;
  Wilson_UI_WSPowerUpModule_c *self_00;
  long *plVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_UI_UIGroup_T_ *pWStack_38;
  if ((bRam00000000086501f8 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSPowerUpItemUI__GetSpawnedListItems__
                 );
    bRam00000000086501f8 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if ((self->wsUIPowerUpModule == NULL) ||
     (self_00 = self->wsUIPowerUpModule[3].klass, self_00 == NULL)) {
    throw_null();
  }
  if (0 < *(int *)&self_00->field_0x18) {
    List_object___GetEnumerator
              (self_00,_MI_List_UISelectableGroup_WSPowerUpItemUI___GetEnumerator__);
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,
                         _MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___MoveNext__);
      if (!bVar1) goto LAB_077bef9c;
      if (pWStack_38 == NULL) {
        throw_null();
      }
      plVar2 = UIGroup_object___GetActiveItem
                         (pWStack_38,_MI_UIGroup_WSPowerUpItemUI__GetActiveItem__);
      if (plVar2 == NULL) {
        throw_null();
      }
    } while ((int)plVar2[0x32] != data);
    (**(code **)(*plVar2 + 0x398))(plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
LAB_077bef9c:
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_UISelectableGroup_WSPowerUpItemUI___Dispose__);
  }
  return;
}
//@@ 077bf028 Wilson.UI.WSUIPowerUpsPage$$OnDestroy
void WSUIPowerUpsPage__OnDestroy(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 077bf030 Wilson.UI.WSUIPowerUpsPage$$.ctor
void WSUIPowerUpsPage___ctor(Wilson_UI_WSUIPowerUpsPage *self,void *a1)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *extraout_x1;
  if ((bRam00000000086501f9 & 1) == 0) {
    bRam00000000086501f9 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__List_PowerUpData___TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor
            (self_00,_MI_Dictionary_PowerUpType__List_PowerUpData____ctor__);
  self->rawPowerUpData = self_00;
  if (*(int *)&BaseUIPage_TypeInfo->field_0xe4 == 0) {
  }
  BaseUIPage___ctor((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 077bf0dc Wilson.UI.WSUIPowerUpsPage$$<OnShowStart>b__41_0
void WSUIPowerUpsPage___OnShowStart_b__41_0
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSUIPowerUpsPage__OnReturnToLandingButton(self,button);
  return;
}
//@@ 077bf0e0 Wilson.UI.WSUIPowerUpsPage$$<OnShowStart>b__41_1
void WSUIPowerUpsPage___OnShowStart_b__41_1
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSUIPowerUpsPage__PreviousPage(self,button);
  return;
}
//@@ 077bf0e4 Wilson.UI.WSUIPowerUpsPage$$<OnShowStart>b__41_2
void WSUIPowerUpsPage___OnShowStart_b__41_2
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if (button != NULL) {
    self_01 = (UnityEngine_Events_UnityEvent *)button->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_PurchaseSelected__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bf174 Wilson.UI.WSUIPowerUpsPage$$<OnShowStart>b__41_3
void WSUIPowerUpsPage___OnShowStart_b__41_3
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if (button != NULL) {
    self_01 = (UnityEngine_Events_UnityEvent *)button->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_RefundSelectedPowerupRank__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bf204 Wilson.UI.WSUIPowerUpsPage$$<OnShowStart>b__41_4
void WSUIPowerUpsPage___OnShowStart_b__41_4
               (Wilson_UI_WSUIPowerUpsPage *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if (button != NULL) {
    self_01 = (UnityEngine_Events_UnityEvent *)button->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_RefundAllPowerUps__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077bf294 Wilson.UI.WSUIPowerUpsPage$$<OnReturnToLandingButton>b__44_0
void WSUIPowerUpsPage___OnReturnToLandingButton_b__44_0
               (Wilson_UI_WSUIPowerUpsPage *self,bool success,void *a2)
{
  System_Action *self_00;
  if (success) {
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_ReturnToLanding__,NULL);
    (*self->klass->vt_LowerCurtain)(self,self_00,1,self->klass->mi_LowerCurtain);
    self->_isReturningToLanding = true;
  }
  return;
}
//@@ 077bf32c Wilson.UI.WSUIPowerUpsPage$$<RefundAllPowerUps>b__57_0
void WSUIPowerUpsPage___RefundAllPowerUps_b__57_0
               (Wilson_UI_WSUIPowerUpsPage *self,bool success,void *a2)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  Wilson_UI_WSPowerUpItemUI *pWVar3;
  UnityEngine_GameObject *selected;
  void *a1;
  void *a1_00;
  void *a1_01;
  if (!success) {
    return;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_RefundPowerUpsSignal_
              (self->_signalBus,_MI_Fire_UISignals_RefundPowerUpsSignal___);
    WSUIPowerUpsPage__ResetAllPowerUpsToDefault(self,a1);
    if (self->_playerStats != NULL) {
      PlayerStats__Reset(self->_playerStats,NULL);
      if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = EventSystem__get_current(NULL);
      if (pUVar2 != NULL) {
        EventSystem__SetSelectedGameObject(pUVar2,NULL,NULL);
        pWVar3 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_00);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pWVar3,NULL,NULL);
        if (!bVar1) {
          return;
        }
        if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
        }
        pUVar2 = EventSystem__get_current(NULL);
        pWVar3 = WSUIPowerUpsPage__get_ActiveSelectedPowerUp(self,a1_01);
        if ((pWVar3 != NULL) &&
           (selected = Component__get_gameObject((UnityEngine_Component *)pWVar3,NULL),
           pUVar2 != NULL)) {
          EventSystem__SetSelectedGameObject(pUVar2,selected,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 077bc960 Wilson.UI.WSPowerUpModule$$Populate
void WSPowerUpModule__Populate
               (Wilson_UI_WSPowerUpModule *self,Wilson_UI_WSUIPowerUpsPage *page,void *a2)
{
  uint uVar1;
  void *pvVar2;
  int type;
  bool bVar3;
  int iVar4;
  VampireSurvivors_PlayerStats *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar5;
  PowerUp_PowerUpData *data;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  Wilson_UI_WSLayoutGroupController *self_02;
  Wilson_UI_WSPowerUpItemUI *self_03;
  Wilson_UI_UISelectableGroup_T_ *pWVar9;
  Wilson_UI_WSPowerUpModule_c *pWVar10;
  void *in_x7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  int currentLevel;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  if ((page != NULL) &&
     (self_00 = page->_playerStats, self_00 != NULL)) {
    self_04 = self_00->_stats;
    self_01 = PlayerStats__GetBonusPowerUps(self_00,NULL);
    if (page->rawPowerUpData != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (page->rawPowerUpData,_MI_Dictionary_PowerUpType__List_PowerUpData___GetEnumerator__
                );
      uStack_70 = uStack_a0;
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      pvStack_78 = pvStack_a8;
      uStack_80 = uStack_b0;
LAB_077bcb2c:
      bVar3 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_PowerUpType__List_PowerUpData___MoveNext__);
      pvVar6 = pvStack_78;
      if (bVar3) {
        type = (int)uStack_80;
        bVar3 = SiloManager__get_HasSiloChoice(NULL);
        if (bVar3) goto code_r0x077bcb58;
        if (pvVar6 == NULL) {
          throw_null();
        }
        goto LAB_077bcb88;
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_PowerUpType__List_PowerUpData___Dispose__);
      pWVar10 = self[3].klass;
      if (pWVar10 != NULL) {
        if (0 < *(int *)&pWVar10->field_0x18) {
          pWVar9 = List_object___get_Item
                             (pWVar10,0,_MI_List_UISelectableGroup_WSPowerUpItemUI___get_Item__);
          if (pWVar9 == NULL) goto LAB_077bd0b0;
          UISelectableGroup_object___Select(pWVar9,_MI_UISelectableGroup_WSPowerUpItemUI__Select__);
        }
        return;
      }
    }
  }
LAB_077bd0b0:
  throw_null();
code_r0x077bcb58:
  if (pvVar6 == NULL) {
    throw_null();
  }
  pvVar5 = List_object___get_Item(pvVar6,0,_MI_List_PowerUpData__get_Item__);
  if (pvVar5 == NULL) {
    throw_null();
  }
  if (*(long *)((long)pvVar5 + 0x18) != 0) {
LAB_077bcb88:
    pvVar5 = List_object___get_Item(pvVar6,0,_MI_List_PowerUpData__get_Item__);
    if (page->_playerOptions == NULL) {
      throw_null();
    }
    iVar4 = PlayerOptions__GetPowerUpMaxRank(page->_playerOptions,type,NULL);
    pvVar2 = _MI_List_PowerUpData__get_Item__;
    if (pvVar5 == NULL) {
      throw_null();
    }
    *(bool *)((long)pvVar5 + 0x24) = iVar4 == 0;
    pvVar5 = List_object___get_Item(pvVar6,0,pvVar2);
    if (page->_playerOptions == NULL) {
      throw_null();
    }
    iVar4 = PlayerOptions__GetPowerUpMaxRank(page->_playerOptions,type,NULL);
    pvVar2 = _MI_List_PowerUpData__get_Item__;
    if (pvVar5 == NULL) {
      throw_null();
    }
    *(int *)((long)pvVar5 + 0x58) = iVar4;
    data = List_object___get_Item(pvVar6,0,pvVar2);
    if (data == NULL) {
      throw_null();
    }
    if (data->hidden == false) {
      if (self_04 == NULL) {
        throw_null();
      }
      iVar4 = data->unlockedRank;
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (self_04,type,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
      if (bVar3) {
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self_04,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
        currentLevel = *(int *)((long)pvVar6 + 0x14);
      }
      else {
        currentLevel = 0;
      }
      if (iVar4 != 0) {
        pvVar6 = (void *)object_new(_List_WSPowerUpItemUI__TypeInfo);
        List_object____ctor(pvVar6,_MI_List_WSPowerUpItemUI___ctor__);
        if (self_01 == NULL) {
          throw_null();
        }
        bVar3 = Dictionary_Int32Enum__object___ContainsKey
                          (self_01,type,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
        if (self[2].klass == NULL) {
          throw_null();
        }
        plVar7 = UIGroup_object___GetEnumerator
                           ((Wilson_UI_UIGroup_T_ *)self[2].klass,
                            _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
joined_r0x077bcce0:
        if (plVar7 == NULL) {
          throw_null();
        }
        lVar11 = *plVar7;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == _IEnumerator_TypeInfo) {
              puVar8 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_077bcd30;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar8 = (undefined8 *)func_0x036c1bd8(plVar7,_IEnumerator_TypeInfo,0);
LAB_077bcd30:
        uVar13 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar13 & 1) != 0) {
          if (plVar7 == NULL) {
            throw_null();
          }
          lVar11 = *plVar7;
          uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
                puVar8 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_077bcd9c;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar8 = (undefined8 *)
                   func_0x036c1bd8(plVar7,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_077bcd9c:
          self_02 = (Wilson_UI_WSLayoutGroupController *)(*(code *)*puVar8)(plVar7,puVar8[1]);
          if (self_02 == NULL) {
            throw_null();
          }
          self_03 = WSLayoutGroupController__CreateContentItem_object_
                              (self_02,NULL,_MI_CreateContentItem_WSPowerUpItemUI___);
          if (self_03 == NULL) {
            throw_null();
          }
          WSPowerUpItemUI__SetData(self_03,data,type,page,currentLevel,iVar4,bVar3,in_x7);
          lVar11 = _MI_List_WSPowerUpItemUI__Add__;
          if (pvVar6 == NULL) {
LAB_077bcf74:
            throw_null();
          }
          lVar12 = *(long *)((long)pvVar6 + 0x10);
          *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
          if (lVar12 == 0) goto LAB_077bcf74;
          uVar1 = *(uint *)((long)pvVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)((long)pvVar6 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = self_03;
          }
          else {
            List_object___AddWithResize
                      (pvVar6,self_03,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
            ;
          }
          goto joined_r0x077bcce0;
        }
        if (plVar7 != NULL) {
          lVar11 = *plVar7;
          uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _IDisposable_TypeInfo) {
                puVar8 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_077bceb8;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar8 = (undefined8 *)func_0x036c1bd8(plVar7,_IDisposable_TypeInfo,0);
LAB_077bceb8:
          (*(code *)*puVar8)(plVar7,puVar8[1]);
        }
        pWVar9 = (Wilson_UI_UISelectableGroup_T_ *)
                 object_new(_UISelectableGroup_WSPowerUpItemUI__TypeInfo);
        UISelectableGroup_object____ctor
                  (pWVar9,(VampireSurvivors_UI_BaseUIPage *)page,pvVar6,
                   _MI_UISelectableGroup_WSPowerUpItemUI___ctor__);
        lVar11 = _MI_List_UISelectableGroup_WSPowerUpItemUI___Add__;
        pWVar10 = self[3].klass;
        if (pWVar10 != NULL) {
          lVar12 = *(long *)&pWVar10->field_0x10;
          *(int *)&pWVar10->field_0x1c = *(int *)&pWVar10->field_0x1c + 1;
          if (lVar12 != 0) {
            uVar1 = *(uint *)&pWVar10->field_0x18;
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)&pWVar10->field_0x18 = uVar1 + 1;
              puVar8 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
              *puVar8 = pWVar9;
            }
            else {
              List_object___AddWithResize
                        (pWVar10,pWVar9,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_077bcb2c;
          }
        }
        throw_null();
      }
    }
  }
  goto LAB_077bcb2c;
}
//@@ 077c00f0 Wilson.UI.WSPowerUpModule$$.ctor
void WSPowerUpModule___ctor(Wilson_UI_WSPowerUpModule *self,void *a1)
{
  WSSelectableLayoutGroupControllerModule_object____ctor
            ((Wilson_UI_WSSelectableLayoutGroupControllerModule_TItem_ *)self,
             _MI_WSSelectableLayoutGroupControllerModule_WSPowerUpItemUI___ctor__);
  return;
}
//@@ 0745f91c Wilson.Data.AchievementManager_AOS$$CheckAchievements
void AchievementManager_AOS__CheckAchievements
               (AchievementManager_AOS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *a1_08;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  void *a1_13;
  GameManager *pVVar1;
  self->AM = achievementManager;
  self->CC = currentCharacter;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_playerOptions = pVVar1->_playerOptions;
    AchievementManager_AOS__CheckAchievements_Damage(self,a1);
    AchievementManager_AOS__CheckAchievements_Merchants(self,a1_00);
    AchievementManager_AOS__CheckAchievements_Collect(self,a1_01);
    AchievementManager_AOS__CheckAchievements_StageCompletion(self,a1_02);
    AchievementManager_AOS__CheckAchievements_DefeatEnemies(self,a1_03);
    AchievementManager_AOS__CheckAchievements_EncounterEntities(self,a1_04);
    AchievementManager_AOS__CheckAchievements_EvolveWeapons(self,a1_05);
    AchievementManager_AOS__CheckAchievements_Followers(self,a1_06);
    AchievementManager_AOS__CheckAchievements_CharacterLevels(self,a1_07);
    AchievementManager_AOS__CheckAchievements_WeaponLevels(self,a1_08);
    AchievementManager_AOS__CheckAchievements_Rescues(self,a1_09);
    AchievementManager_AOS__CheckAchievements_Survive(self,a1_10);
    AchievementManager_AOS__CheckAchievements_Health(self,a1_11);
    AchievementManager_AOS__CheckAchievements_Unlocks(self,a1_12);
    AchievementManager_AOS__CheckAchievements_ArcanaRelated(self,a1_13);
    return;
  }
  throw_null();
}
//@@ 0745fa24 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Damage
void AchievementManager_AOS__CheckAchievements_Damage
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  Equipment *x;
  CharacterController *character;
  if (self->AM == NULL) goto LAB_0745fc6c;
  iVar2 = AchievementManager__GetStatusEffectCount(self->AM,8,NULL);
  if (99 < iVar2) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,5000,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_0745fc6c;
  if (99 < pVVar3->PoisonedEnemiesWithMalenethCount) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x1389,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  iVar2 = AchievementManager__GetStatusEffectCount(self->AM,0xd,NULL);
  if (99 < iVar2) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138a,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  bVar1 = AchievementManager__CheckLifetimeDamageInflicted(self->AM,10000.0,NULL);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138b,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  bVar1 = AchievementManager__CheckRetaliatoryDamageInflictedByCharacterLifetime
                    (self->AM,0x1407,10000.0,NULL);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138c,NULL);
  }
  character = self->CC;
  if (character == NULL)
  goto LAB_0745fc6c;
  if (character->_characterType == 0x1404) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    x = AchievementManager__GetPlayerEquipment(self->AM,character,0x17b1,false,true,NULL);
    if (x == NULL) {
LAB_0745fbb0:
      x = NULL;
    }
    else {
      if ((byte)x->klass->field_0x130 < (byte)RopeAndGrapnelWeapon_TypeInfo->field_0x130)
      goto LAB_0745fbb0;
      if (*(RopeAndGrapnelWeapon_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)RopeAndGrapnelWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          RopeAndGrapnelWeapon_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_0745fc6c;
      if (99 < *(int *)&x[4]._dataManager) {
        if (self->AM == NULL) goto LAB_0745fc6c;
        AchievementManager__Unlock(self->AM,0x138d,NULL);
      }
    }
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->BattleShockedEnemiesWithYndrastaCount < 1000) {
      return;
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0x138e,NULL);
      return;
    }
  }
LAB_0745fc6c:
  throw_null();
}
//@@ 0745fc70 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Merchants
void AchievementManager_AOS__CheckAchievements_Merchants
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *pSStack_38;
  System_Collections_Generic_List_T_ *pSStack_28;
  pSStack_28 = NULL;
  pSStack_38 = NULL;
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_07460054;
  self_00 = pVVar3->AOS_AllCollectedAgreements;
  if ((self_00 != NULL) &&
     (iVar2 = Dictionary_Int32Enum__object___get_Count
                        (self_00,_MI_Dictionary_ItemType__List_StageType___get_Count__), 0 < iVar2))
  {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,0x146a,&pSStack_28,
                       _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
    if (bVar1) {
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f0,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ec,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f1,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ed,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ed,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ee,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f2,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ef,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f3,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f0,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ef,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f1,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ee,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f2,NULL);
      }
    }
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,0x146b,&pSStack_38,
                       _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
    if (bVar1) {
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f0,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f3,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f1,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f4,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ed,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f5,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f2,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f6,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f3,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f7,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ef,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f8,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ee,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f9,NULL);
      }
    }
  }
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1399,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_07460054;
      AchievementManager__Unlock(self->AM,0x13fa,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x139a,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13fb,NULL);
      }
      return;
    }
  }
LAB_07460054:
  throw_null();
}
//@@ 07460058 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Collect
void AchievementManager_AOS__CheckAchievements_Collect
               (AchievementManager_AOS *self,void *a1)
{
  int iVar1;
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_Relic(self->AM,0x1450,0x147c,NULL);
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPickUpCount(self->AM,0x1454,NULL);
      if (99 < iVar1) {
        if (self->AM == NULL) goto LAB_07460254;
        AchievementManager__Unlock(self->AM,0x1451,NULL);
      }
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_Relic(self->AM,0x1452,0x1467,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_Relic(self->AM,0x1454,0x1466,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_Relic(self->AM,0x1455,0x1476,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_Relic(self->AM,0x1458,0x1462,NULL);
              if (self->AM != NULL) {
                AchievementManager__CheckAchievement_Relic(self->AM,0x1459,0x1479,NULL);
                if (self->AM != NULL) {
                  AchievementManager__CheckAchievement_Relic(self->AM,0x145b,0x1468,NULL);
                  if (self->AM != NULL) {
                    AchievementManager__CheckAchievement_Relic(self->AM,0x145c,0x1477,NULL);
                    if (self->AM != NULL) {
                      iVar1 = AchievementManager__GetPickUpCount(self->AM,10,NULL);
                      if (2 < iVar1) {
                        if (self->AM == NULL)
                        goto LAB_07460254;
                        AchievementManager__Unlock(self->AM,0x145d,NULL);
                      }
                      if (self->AM != NULL) {
                        AchievementManager__CheckAchievement_Relic
                                  (self->AM,0x1464,0x1475,NULL);
                        if (self->AM != NULL) {
                          AchievementManager__CheckAchievement_Relic
                                    (self->AM,0x1465,0x1478,NULL);
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_Relic
                                      (self->AM,0x1466,0x1469,NULL);
                            if (self->AM != NULL)
                            {
                              AchievementManager__CheckAchievement_EndlessSpellCount
                                        (self->AM,0x145a,10,NULL);
                              if (self->AM !=
                                  NULL) {
                                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                  (self->AM,self->CC,0x1b6f,true,true,NULL);
                                if (-1 < iVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_07460254;
                                  AchievementManager__Unlock(self->AM,0x1469,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar1 = AchievementManager__GetRunPickUpCount
                                                    (self->AM,8,NULL);
                                  if (iVar1 < 2) {
                                    return;
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    AchievementManager__Unlock(self->AM,0x17e7,NULL);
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
    }
  }
LAB_07460254:
  throw_null();
}
//@@ 07460258 Wilson.Data.AchievementManager_AOS$$CheckAchievements_StageCompletion
void AchievementManager_AOS__CheckAchievements_StageCompletion
               (AchievementManager_AOS *self,void *a1)
{
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_StageCompletion
              (self->AM,0x14b5,0x13ed,self->CC,NULL);
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_StageCompletion
                (self->AM,0x14b6,0x13f3,self->CC,NULL);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_StageCompletion
                  (self->AM,0x14b7,0x13f0,self->CC,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_StageCompletion
                    (self->AM,0x14b8,0x13ee,self->CC,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_StageCompletion
                      (self->AM,0x14b9,0x13ef,self->CC,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_StageCompletion
                        (self->AM,0x14ba,0x13f1,self->CC,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07460310 Wilson.Data.AchievementManager_AOS$$CheckAchievements_DefeatEnemies
void AchievementManager_AOS__CheckAchievements_DefeatEnemies
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *enemies;
  VampireSurvivors_Achievements_AchievementManager *pVVar3;
  Nullable_int NStack_48;
  Nullable_int NStack_40;
  Nullable_int NStack_38;
  Nullable_int NStack_28;
  enemies = NULL;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL), enemies = NULL,
     pVVar2 != NULL)) {
    if (pVVar2->SelectedPurity != false) {
      enemies = NULL;
      if (self->AM == NULL) goto LAB_07460828;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self->AM,0x151b,1,(Nullable_int)0x0,true,self->_extremisBosses,NULL);
    }
    pVVar3 = self->AM;
    enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
    if (enemies != NULL) {
      if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
      *(undefined4 *)((long)enemies + 0x20) = 0x1843;
      if (pVVar3 != NULL) {
        AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                  (pVVar3,0x1521,1,false,enemies,NULL);
        enemies = NULL;
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                    (self->AM,0x151c,3,true,self->_extremisBosses,NULL);
          pVVar3 = self->AM;
          enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
          if (enemies != NULL) {
            if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
            *(undefined4 *)((long)enemies + 0x20) = 0x1777;
            if (pVVar3 != NULL) {
              AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                        (pVVar3,0x1522,1,false,enemies,NULL);
              pVVar3 = self->AM;
              enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
              if (enemies != NULL) {
                if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                *(undefined4 *)((long)enemies + 0x20) = 0x181e;
                if (pVVar3 != NULL) {
                  AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                            (pVVar3,0x1523,1,false,enemies,NULL);
                  pVVar3 = self->AM;
                  enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                  if (enemies != NULL) {
                    if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                    *(undefined4 *)((long)enemies + 0x20) = 0x183f;
                    if (pVVar3 != NULL) {
                      AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                (pVVar3,0x1527,1,false,enemies,NULL);
                      pVVar3 = self->AM;
                      enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                      if (enemies != NULL) {
                        if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                        *(undefined4 *)((long)enemies + 0x20) = 6000;
                        if (pVVar3 != NULL) {
                          AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                    (pVVar3,0x1528,1,false,enemies,NULL);
                          enemies = NULL;
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                      (self->AM,0x152e,1,true,self->_extremisBosses,NULL);
                            pVVar3 = self->AM;
                            NStack_28.hasValue = false;
                            NStack_28._1_3_ = 0;
                            NStack_28.value = 0;
                            Nullable_Int32Enum____ctor
                                      ((Nullable_int)&NStack_28,0x13ed,
                                       _MI_Nullable_StageType___ctor__);
                            enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                            if (enemies != NULL) {
                              if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                              *(undefined4 *)((long)enemies + 0x20) = 0x1777;
                              if (pVVar3 != NULL)
                              {
                                AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                          (pVVar3,0x152a,1,NStack_28,false,enemies,NULL);
                                pVVar3 = self->AM;
                                NStack_38.hasValue = false;
                                NStack_38._1_3_ = 0;
                                NStack_38.value = 0;
                                Nullable_Int32Enum____ctor
                                          ((Nullable_int)&NStack_38,0x13f3,
                                           _MI_Nullable_StageType___ctor__);
                                enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                                if (enemies != NULL) {
                                  if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                                  *(undefined4 *)((long)enemies + 0x20) = 0x1841;
                                  if (pVVar3 != (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                    AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                              (pVVar3,0x152b,1,NStack_38,false,enemies,NULL);
                                    pVVar3 = self->AM;
                                    NStack_40.hasValue = false;
                                    NStack_40._1_3_ = 0;
                                    NStack_40.value = 0;
                                    Nullable_Int32Enum____ctor
                                              ((Nullable_int)&NStack_40,0x13f0,
                                               _MI_Nullable_StageType___ctor__);
                                    enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                                    if (enemies != NULL) {
                                      if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                                      *(undefined4 *)((long)enemies + 0x20) = 0x181d;
                                      if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                        AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                  (pVVar3,0x152c,1,NStack_40,false,enemies,
                                                   NULL);
                                        pVVar3 = self->AM;
                                        NStack_48.hasValue = false;
                                        NStack_48._1_3_ = 0;
                                        NStack_48.value = 0;
                                        Nullable_Int32Enum____ctor
                                                  ((Nullable_int)&NStack_48,0x13ef,
                                                   _MI_Nullable_StageType___ctor__);
                                        enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,2);
                                        if (enemies != NULL) {
                                          if ((*(int *)((long)enemies + 0x18) == 0) ||
                                             (*(undefined4 *)((long)enemies + 0x20) = 0x1777,
                                             *(int *)((long)enemies + 0x18) == 1))
                                          goto LAB_0746082c;
                                          *(undefined4 *)((long)enemies + 0x24) = 0x181d;
                                          if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                            AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                      (pVVar3,0x152d,1,NStack_48,true,enemies,
                                                       NULL);
                                            enemies = NULL;
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                        (self->AM,0x1518,100000,0x19,NULL);
                                              enemies = NULL;
                                              if (self->AM !=
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) {
                                                AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                          (self->AM,0x151d,100000,0x1d,NULL);
                                                enemies = NULL;
                                                if (self->AM !=
                                                    (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1524,100000,0x17,NULL
                                                            );
                                                  enemies = NULL;
                                                  if (self->AM !=
                                                      (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                    bVar1 = 
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1526,10,0x37,NULL);
                                                  enemies = (void *)(ulong)bVar1;
                                                  if (self->CC !=
                                                      (
                                                  CharacterController
                                                  *)0x0) {
                                                    if (self->CC->_characterType == 0x13ef) {
                                                      enemies = NULL;
                                                      if (self->AM ==
                                                          (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) goto LAB_07460828;
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_InRun
                                                            (self->AM,0x151e,10000,0x1d,NULL)
                                                  ;
                                                  }
                                                  enemies = NULL;
                                                  if (self->AM !=
                                                      (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1519,10000,0x19,0x68,
                                                             NULL);
                                                  pVVar3 = self->AM;
                                                  enemies = (void *)func_0x03688194(
                                                  _EnemyType___TypeInfo,1);
                                                  if (enemies != NULL) {
                                                    if (*(int *)((long)enemies + 0x18) == 0) {
LAB_0746082c:
                                                      throw_range();
                                                    }
                                                    *(undefined4 *)((long)enemies + 0x20) = 0x183b;
                                                    if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                            (pVVar3,0x1520,2,enemies,NULL);
                                                  pVVar3 = self->AM;
                                                  enemies = (void *)func_0x03688194(
                                                  _EnemyType___TypeInfo,1);
                                                  if (enemies != NULL) {
                                                    if (*(int *)((long)enemies + 0x18) == 0)
                                                    goto LAB_0746082c;
                                                    *(undefined4 *)((long)enemies + 0x20) = 0x1817;
                                                    if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                            (pVVar3,0x1525,2,enemies,NULL);
                                                  AchievementManager_AOS__CheckAchievement_DestroyLightSources_TotalCount
                                                            (self,0x1529,0x14,enemies);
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
  }
LAB_07460828:
  throw_null(enemies);
}
//@@ 07460830 Wilson.Data.AchievementManager_AOS$$CheckAchievements_EncounterEntities
void AchievementManager_AOS__CheckAchievements_EncounterEntities
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (self_00 = pVVar2->ExtremisBossesEncountered, self_00 != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,6000,
                       _MI_List_EnemyType__Contains__);
    if (((bVar1) &&
        (bVar1 = List_Int32Enum___Contains
                           ((System_Collections_Generic_List_T_ *)self_00,0x181e,
                            _MI_List_EnemyType__Contains__), bVar1)) &&
       (bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,0x183f,
                           _MI_List_EnemyType__Contains__), bVar1)) {
      if (self->AM == NULL) goto LAB_07460914;
      AchievementManager__Unlock(self->AM,0x157c,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      if (pVVar2->HasSeenMerchant == false) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x157d,NULL);
        return;
      }
    }
  }
LAB_07460914:
  throw_null();
}
//@@ 07460918 Wilson.Data.AchievementManager_AOS$$CheckAchievements_EvolveWeapons
void AchievementManager_AOS__CheckAchievements_EvolveWeapons
               (AchievementManager_AOS *self,void *a1)
{
  undefined *a3;
  void *in_x4;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e1,0x1781,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e2,0x17bd,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e3,0x17ba,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e4,0x1b6d,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e5,0x1782,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e6,0x1778,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e7,0x17a9,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e8,0x178e,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e9,0x1785,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ea,0x1b69,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15eb,0x17ae,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ec,0x17a2,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ed,0x1790,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f1,0x1789,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ef,0x177a,1,in_x4);
  a3 = &UNK_00000001;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f0,0x17b8,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponCount(self,0x15f3,4,a3);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f4,0x17c5,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f5,0x17ab,1,in_x4);
  return;
}
//@@ 07460a98 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Followers
void AchievementManager_AOS__CheckAchievements_Followers
               (AchievementManager_AOS *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    iVar1 = GameManager__GetFollowerCount
                      (self_00,true,true,true,NULL,NULL,NULL);
    if (iVar1 < 5) {
      if (iVar1 < 2) {
        return;
      }
    }
    else {
      if (self->AM == NULL) goto LAB_07460b44;
      AchievementManager__Unlock(self->AM,0x1644,NULL);
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0x1645,NULL);
      return;
    }
  }
LAB_07460b44:
  throw_null();
}
//@@ 07460b48 Wilson.Data.AchievementManager_AOS$$CheckAchievements_CharacterLevels
void AchievementManager_AOS__CheckAchievements_CharacterLevels
               (AchievementManager_AOS *self,void *a1)
{
  void *in_x3;
  void *in_x4;
  void *in_x5;
  AchievementManager_AOS__CheckAchievement_ReachLevel(self,0x16a8,10,in_x3);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16a9,0x50,0x1401,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ac,0x50,0x13f4,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ad,10,0x1402,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b0,0x50,0x13fa,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b2,0x50,0x13ef,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b3,0x50,0x13fb,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16aa,0x32,0x13f0,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16af,0x14,0x13ed,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16b4,0x28,0x13f3,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16b6,0x3c,0x13ee,0,in_x5);
  return;
}
//@@ 07460c38 Wilson.Data.AchievementManager_AOS$$CheckAchievements_WeaponLevels
void AchievementManager_AOS__CheckAchievements_WeaponLevels
               (AchievementManager_AOS *self,void *a1)
{
  void *in_x4;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170c,0x1b63,5,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170d,6000,4,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170e,0x1b61,5,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170f,0x1b6f,9,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x1710,0x179b,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x1711,0x1b70,1,in_x4);
  return;
}
//@@ 07460cb8 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Rescues
void AchievementManager_AOS__CheckAchievements_Rescues
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->OpenedCoffins != NULL)) {
    if (0 < pVVar2->OpenedCoffins->_size) {
      if (self->AM == NULL) goto LAB_07460e3c;
      AchievementManager__Unlock(self->AM,6000,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f0,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460e3c;
        AchievementManager__Unlock(self->AM,0x1771,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13fe,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_07460e3c;
          AchievementManager__Unlock(self->AM,0x1772,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f3,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_07460e3c;
            AchievementManager__Unlock(self->AM,0x1773,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f7,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_07460e3c;
              AchievementManager__Unlock(self->AM,0x1774,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1401,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_07460e3c;
                AchievementManager__Unlock(self->AM,0x1775,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f4,NULL);
                if (!bVar1) {
                  return;
                }
                if (self->AM != NULL) {
                  AchievementManager__Unlock(self->AM,0x1777,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07460e3c:
  throw_null();
}
//@@ 07460e40 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Survive
void AchievementManager_AOS__CheckAchievements_Survive
               (AchievementManager_AOS *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  void *a4;
  void *in_x5;
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d4,0x3c,0x13f0,0,in_x5);
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d7,900,0x13f1,0,in_x5);
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17db,900,0x13f2,0,in_x5);
  a4 = NULL;
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17e5,0x3c,0x13f3,0,in_x5);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17d6,300,0x13f4,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17d8,600,0x13f0,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17da,900,0x13f8,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17dc,600,0x1401,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17dd,300,0x13fa,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17de,600,0x13fe,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17df,600,0x13ec,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17e9,600,0x13f3,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17eb,600,0x13f7,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e0,300,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e1,600,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e2,900,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e3,0x4b0,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e4,0x5dc,1,a4);
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    AchievementManager_AOS__CheckAchievement_SurviveOnStage
              (self,0x17e6,0x3c,pVVar1->SelectedStage,0,in_x5);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      AchievementManager_AOS__CheckAchievement_SurviveOnStage
                (self,0x17e8,600,pVVar1->SelectedStage,0,in_x5);
      return;
    }
  }
  throw_null();
}
//@@ 0746101c Wilson.Data.AchievementManager_AOS$$CheckAchievements_Health
void AchievementManager_AOS__CheckAchievements_Health
               (AchievementManager_AOS *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_BackgroundManager *pVVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (1000.0 <= pVVar1->LifetimeNegatedDamage) {
      if (self->AM == NULL) goto LAB_07461224;
      AchievementManager__Unlock(self->AM,0x1838,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      if (0x1d < pVVar1->LifetimeDeaths) {
        if (self->AM == NULL) goto LAB_07461224;
        AchievementManager__Unlock(self->AM,0x1839,NULL);
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar1 != NULL)) {
        if (1000.0 <= pVVar1->LifetimeOverheal) {
          if (self->AM == NULL)
          goto LAB_07461224;
          AchievementManager__Unlock(self->AM,0x183a,NULL);
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar1 != NULL)) {
          if (250.0 <= pVVar1->LifetimeDamage) {
            if (self->AM == NULL)
            goto LAB_07461224;
            AchievementManager__Unlock(self->AM,0x183b,NULL);
          }
          if (self->CC != NULL) {
            if (self->CC->_characterType == 0x1405) {
              pVVar2 = GM_TypeInfo->statics->Core;
              if (((pVVar2 == NULL) ||
                  (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) ||
                 (pVVar4 = pVVar3->_fancyBg,
                 pVVar4 == NULL))
              goto LAB_07461224;
              if (pVVar4[0x85] == (Stages_BackgroundManager)0x0) {
                if (self->AM == NULL)
                goto LAB_07461224;
                AchievementManager__Unlock(self->AM,0x183c,NULL);
              }
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 != NULL) &&
               (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
              pVVar4 = pVVar3->_fancyBg;
              if (pVVar4 != NULL) {
                if ((((byte)Background_UnderEmpire_TypeInfo->field_0x130 <=
                      *(byte *)(*(long *)pVVar4 + 0x130)) &&
                    (*(Stages_Background_UnderEmpire_c **)
                      (*(long *)(*(long *)pVVar4 + 200) +
                       (ulong)(byte)Background_UnderEmpire_TypeInfo->field_0x130 * 8 + -8) ==
                     Background_UnderEmpire_TypeInfo)) &&
                   ((pVVar4[0x9d] == (Stages_BackgroundManager)0x0 &&
                    (pVVar4[0x9e] != (Stages_BackgroundManager)0x0)))) {
                  if (self->AM != NULL) {
                    AchievementManager__Unlock(self->AM,0x183d,NULL);
                    return;
                  }
                  goto LAB_07461224;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07461224:
  throw_null();
}
//@@ 07461228 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Unlocks
void AchievementManager_AOS__CheckAchievements_Unlocks
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedHypers != NULL)) {
    if (0 < pVVar2->UnlockedHypers->_size) {
      if (self->AM == NULL) goto LAB_074612d0;
      AchievementManager__Unlock(self->AM,0x189c,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckCollectedWeapons
                        (self->AM,self->_standardEvolutionsAndUnions,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x189d,NULL);
        return;
      }
    }
  }
LAB_074612d0:
  throw_null();
}
//@@ 074612d4 Wilson.Data.AchievementManager_AOS$$CheckAchievements_ArcanaRelated
void AchievementManager_AOS__CheckAchievements_ArcanaRelated
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  void *in_x4;
  void *in_x5;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckAchievement_Relic(self->AM,0x1457,0x145e,NULL);
    if (!bVar1) {
      return;
    }
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_Relic(self->AM,0x1456,0x145e,NULL);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ab,100,0x13f5,in_x4)
      ;
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16ae,0x32,0x13f0,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b1,0x32,0x1404,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b5,0x32,0x13f7,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b7,0x32,0x1405,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b8,0x32,0x1400,in_x4);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d5,0x618,0x13f0,0,in_x5);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d9,0x618,0x13ed,0,in_x5);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17ea,0x618,0x13ef,0,in_x5);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_Arcanas_All(self->AM,0x1467,2,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07461adc Wilson.Data.AchievementManager_AOS$$CheckSecrets
void AchievementManager_AOS__CheckSecrets
               (AchievementManager_AOS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  PlayerOptionsData *pVVar5;
  System_Func_T__TResult_ *pSVar6;
  System_Collections_Generic_List_T_ *pSVar7;
  GameManager *pVVar8;
  CharacterController *pVVar9;
  long lVar10;
  VampireSurvivors_Achievements_AchievementManager **ppVVar11;
  PlayerOptions **ppVVar12;
  VampireSurvivors_Achievements_AchievementManager *pVVar13;
  CharacterController **ppVVar14;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  List_int *pLVar15;
  pvVar4 = (void *)object_new(___c__DisplayClass22_0_TypeInfo);
  __c__DisplayClass22_0___ctor(pvVar4,NULL);
  ppVVar11 = &self->AM;
  *ppVVar11 = achievementManager;
  ppVVar14 = &self->CC;
  *ppVVar14 = currentCharacter;
  pVVar8 = GM_TypeInfo->statics->Core;
  if (pVVar8 != NULL) {
    ppVVar12 = &self->_playerOptions;
    *ppVVar12 = pVVar8->_playerOptions;
    if (self->AM != NULL) {
      iVar3 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,*ppVVar14,0x1790,true,true,NULL);
      if (-1 < iVar3) {
        if (*ppVVar11 == NULL) goto LAB_07462140;
        AchievementManager__UnlockSecret(*ppVVar11,6000,NULL);
      }
      if (*ppVVar11 != NULL) {
        iVar3 = AchievementManager__GetPlayerWeaponLevel
                          (*ppVVar11,*ppVVar14,0x1789,true,true,NULL);
        if (-1 < iVar3) {
          if (*ppVVar11 == NULL)
          goto LAB_07462140;
          AchievementManager__UnlockSecret(*ppVVar11,0x1772,NULL);
        }
        if ((((*ppVVar12 != NULL) &&
             (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
             pVVar5 != NULL)) && (pvVar4 != NULL))
           && (self_00 = pVVar5->AOS_AllCollectedAgreements,
              self_00 != NULL)) {
          bVar2 = Dictionary_Int32Enum__object___TryGetValue
                            (self_00,0x146a,(void *)((long)pvVar4 + 0x10),
                             _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
          if (bVar2) {
            pLVar15 = self->_aosStages;
            pSVar6 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
            Func_Int32Enum__bool____ctor
                      (pSVar6,pvVar4,(int)_MI___c__DisplayClass22_0__CheckSecrets_b__0__,NULL
                      );
            bVar2 = Enumerable__All_Int32Enum_(pLVar15,pSVar6,_MI_All_StageType___);
            if (bVar2) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1771,NULL);
            }
          }
          bVar2 = Dictionary_Int32Enum__object___TryGetValue
                            (self_00,0x146b,(void *)((long)pvVar4 + 0x18),
                             _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
          if (bVar2) {
            pLVar15 = self->_aosStages;
            pSVar6 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
            Func_Int32Enum__bool____ctor
                      (pSVar6,pvVar4,(int)_MI___c__DisplayClass22_0__CheckSecrets_b__1__,NULL
                      );
            bVar2 = Enumerable__All_Int32Enum_(pLVar15,pSVar6,_MI_All_StageType___);
            if (bVar2) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1773,NULL);
            }
          }
          pVVar9 = *ppVVar14;
          if (pVVar9 != NULL) {
            if ((((byte)WS_AOS_Freeguild_Fusilier_Character_TypeInfo->field_0x130 <=
                  (byte)pVVar9->klass->field_0x130) &&
                (*(WS_AOS_Freeguild_Fusilier_Character_c **)
                  (*(long *)&pVVar9->klass->field_0xc8 +
                   (ulong)(byte)WS_AOS_Freeguild_Fusilier_Character_TypeInfo->field_0x130 * 8 + -8)
                 == WS_AOS_Freeguild_Fusilier_Character_TypeInfo)) && (pVVar9[1].field_0xd != '\0'))
            {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1774,NULL);
            }
          }
          if ((*ppVVar12 != NULL) &&
             (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
             pVVar5 != NULL)) {
            if (pVVar5->SelectedStage == 0x13f1) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              iVar3 = AchievementManager__GetRunKillCount(*ppVVar11,0x183b,true,NULL);
              if (0 < iVar3) {
                if (*ppVVar11 == NULL)
                goto LAB_07462140;
                AchievementManager__UnlockSecret(*ppVVar11,0x1775,NULL);
              }
            }
            if (*ppVVar11 != NULL) {
              bVar2 = AchievementManager__CheckStageComplete(*ppVVar11,NULL);
              if (bVar2) {
                pVVar13 = *ppVVar11;
                pSVar7 = (System_Collections_Generic_List_T_ *)
                         object_new(_List_CharacterType__TypeInfo);
                List_Int32Enum____ctor(pSVar7,_MI_List_CharacterType___ctor__);
                lVar10 = _MI_List_CharacterType__Add__;
                if (pSVar7 == NULL) goto LAB_07462140;
                pvVar4 = pSVar7[2]._syncRoot;
                *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                if (pvVar4 == NULL) goto LAB_07462140;
                uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                  *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f4;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar7,0x13f4,
                             *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  lVar10 = _MI_List_CharacterType__Add__;
                  pvVar4 = pSVar7[2]._syncRoot;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  if (pvVar4 == NULL) goto LAB_07462140;
                }
                uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                  *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f3;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar7,0x13f3,
                             *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                if (pVVar13 == NULL)
                goto LAB_07462140;
                bVar2 = AchievementManager__CheckRetinue(pVVar13,pSVar7,NULL);
                if (bVar2) {
                  if (*ppVVar11 == NULL)
                  goto LAB_07462140;
                  AchievementManager__UnlockSecret(*ppVVar11,0x1776,NULL);
                }
              }
              if (*ppVVar11 != NULL) {
                bVar2 = AchievementManager__CheckStageComplete(*ppVVar11,NULL);
                if (bVar2) {
                  pVVar13 = *ppVVar11;
                  pSVar7 = (System_Collections_Generic_List_T_ *)
                           object_new(_List_CharacterType__TypeInfo);
                  List_Int32Enum____ctor(pSVar7,_MI_List_CharacterType___ctor__);
                  lVar10 = _MI_List_CharacterType__Add__;
                  if (pSVar7 == NULL) goto LAB_07462140;
                  pvVar4 = pSVar7[2]._syncRoot;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  if (pvVar4 == NULL) goto LAB_07462140;
                  uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                    *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                    *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f0;
                    *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                         *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (pSVar7,0x13f0,
                               *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                    lVar10 = _MI_List_CharacterType__Add__;
                    pvVar4 = pSVar7[2]._syncRoot;
                    *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                         *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                    if (pvVar4 == NULL) goto LAB_07462140;
                  }
                  uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                    *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                    *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x1408;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (pSVar7,0x1408,
                               *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  if (pVVar13 == NULL)
                  goto LAB_07462140;
                  bVar2 = AchievementManager__CheckRetinue(pVVar13,pSVar7,NULL);
                  if (bVar2) {
                    if (*ppVVar11 == NULL)
                    goto LAB_07462140;
                    AchievementManager__UnlockSecret(*ppVVar11,0x1777,NULL);
                  }
                }
                if (((*ppVVar12 != NULL) &&
                    (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
                    pVVar5 != NULL)) &&
                   (pVVar5->RunBossesTypes != NULL)) {
                  bVar2 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar5->RunBossesTypes,
                                     0x1843,_MI_List_EnemyType__Contains__);
                  if (!bVar2) {
                    return;
                  }
                  if ((*ppVVar12 != NULL) &&
                     (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
                     pVVar5 != NULL)) {
                    if (pVVar5->SelectedStage != 0x13f4) {
                      return;
                    }
                    if (*ppVVar11 != NULL) {
                      AchievementManager__UnlockSecret(*ppVVar11,0x1779,NULL);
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
LAB_07462140:
  throw_null();
}
//@@ 07462144 Wilson.Data.AchievementManager_AOS$$CheckAchievement_DefeatBosses_Any
bool AchievementManager_AOS__CheckAchievement_DefeatBosses_Any
               (AchievementManager_AOS *self,int achievement,void *bosses,void *a3)
{
  uint uVar1;
  bool bVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  int iVar4;
  ulong uVar5;
  GameManager *pVVar6;
  bool bVar7;
  ulong uVar8;
  if (bosses == NULL) {
LAB_07462254:
    throw_null();
  }
  iVar4 = (int)*(ulong *)((long)bosses + 0x18);
  bVar7 = 0 < iVar4;
  if (0 < iVar4) {
    uVar8 = 0;
    uVar5 = *(ulong *)((long)bosses + 0x18) & 0xffffffff;
    do {
      if (uVar5 <= uVar8) {
        throw_range();
      }
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 == NULL) ||
         (self_00 = pVVar6->_playerOptions, self_00 == NULL
         )) goto LAB_07462254;
      iVar4 = *(int *)((long)bosses + uVar8 * 4 + 0x20);
      pVVar3 = PlayerOptions__get_Config(self_00,NULL);
      if ((pVVar3 == NULL) ||
         (pVVar3->RunBossesTypes == NULL)) goto LAB_07462254;
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,iVar4,
                         _MI_List_EnemyType__Contains__);
      if (bVar2) {
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,achievement,NULL);
          return bVar7;
        }
        goto LAB_07462254;
      }
      uVar1 = *(uint *)((long)bosses + 0x18);
      uVar5 = (ulong)uVar1;
      uVar8 = uVar8 + 1;
      bVar7 = (long)uVar8 < (long)(int)uVar1;
    } while ((long)uVar8 < (long)(int)uVar1);
  }
  return bVar7;
}
//@@ 074613f8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_DestroyLightSources_TotalCount
bool AchievementManager_AOS__CheckAchievement_DestroyLightSources_TotalCount
               (AchievementManager_AOS *self,int achievement,int count,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  DataManager *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar5;
  GameManager *pVVar6;
  System_String *value;
  int iVar7;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_PropType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_PropType___ctor__);
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != NULL) &&
      (self_01 = pVVar6->_dataManager, self_01 != NULL)) &&
     (self_02 = DataManager__GetConvertedStages(self_01,NULL),
     self_02 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_02,_MI_Dictionary_StageType__List_StageData___GetEnumerator__);
    iVar7 = 0;
    uStack_88 = uStack_b0;
    uStack_90 = uStack_b8;
    pvStack_78 = pvStack_a0;
    uStack_80 = uStack_a8;
    uStack_70 = uStack_98;
    while (bVar3 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_90,_MI_Enumerator_StageType__List_StageData___MoveNext__)
          , bVar3) {
      if (pvStack_78 == NULL) {
        throw_null();
      }
      pvVar5 = List_object___get_Item(pvStack_78,0,_MI_List_StageData__get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      value = *(System_String **)((long)pvVar5 + 0x100);
      iVar4 = Enum__Parse_Int32Enum_(value,_MI_Parse_PropType___);
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains(self_00,iVar4,_MI_List_PropType__Contains__);
      lVar2 = _MI_List_PropType__Add__;
      if (!bVar3) {
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) {
          throw_null();
        }
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = iVar4;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,iVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (self->AM == NULL) {
          throw_null();
        }
        iVar4 = AchievementManager__GetDestroyCount(self->AM,iVar4,NULL);
        iVar7 = iVar4 + iVar7;
      }
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_90,_MI_Enumerator_StageType__List_StageData___Dispose__);
    if (count <= iVar7) {
      if (self->AM == NULL) goto LAB_074616c0;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return count <= iVar7;
  }
LAB_074616c0:
  throw_null();
}
//@@ 07461854 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevel
bool AchievementManager_AOS__CheckAchievement_ReachLevel
               (AchievementManager_AOS *self,int achievement,int level,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
                      (self,achievement,level,pVVar2->SelectedStage,0,in_x5);
    return bVar1;
  }
  throw_null();
}
//@@ 074618a0 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevelWithCharacter
bool AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
               (AchievementManager_AOS *self,int achievement,int level,int character,
               void *a4)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
                      (self,achievement,level,pVVar2->SelectedStage,character,in_x5);
    return bVar1;
  }
  throw_null();
}
//@@ 074618f8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevelOnStage
bool AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
               (AchievementManager_AOS *self,int achievement,int level,int stage,
               int character,void *a5)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReachedOnStage
                      (self->AM,self->CC,level,stage,character,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0746194c;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_0746194c:
  throw_null();
}
//@@ 07461758 Wilson.Data.AchievementManager_AOS$$CheckAchievement_WeaponLevel
bool AchievementManager_AOS__CheckAchievement_WeaponLevel
               (AchievementManager_AOS *self,int achievement,int weapon,int level,
               void *a4)
{
  int iVar1;
  if (self->AM != NULL) {
    iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,weapon,true,true,NULL)
    ;
    if (level <= iVar1) {
      if (self->AM == NULL) goto LAB_074617c4;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return level <= iVar1;
  }
LAB_074617c4:
  throw_null();
}
//@@ 074617c8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_WeaponCount
bool AchievementManager_AOS__CheckAchievement_WeaponCount
               (AchievementManager_AOS *self,int achievement,int count,void *a3)
{
  int iVar1;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  if (((self->CC != NULL) &&
      (pVVar2 = self->CC->_weaponsManager,
      pVVar2 != NULL)) &&
     (pLVar3 = pVVar2->ActiveEquipment, pLVar3 != NULL)) {
    iVar1 = pLVar3->_size;
    if (count <= iVar1) {
      if (self->AM == NULL) goto LAB_07461850;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return count <= iVar1;
  }
LAB_07461850:
  throw_null();
}
//@@ 074619c0 Wilson.Data.AchievementManager_AOS$$CheckAchievement_Survive
bool AchievementManager_AOS__CheckAchievement_Survive
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int character,void *a4)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTime
                      (self->AM,self->CC,(float)survivalTimeSeconds,character,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_07461a1c;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_07461a1c:
  throw_null();
}
//@@ 0746195c Wilson.Data.AchievementManager_AOS$$CheckAchievement_SurviveOnStage
bool AchievementManager_AOS__CheckAchievement_SurviveOnStage
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int stage,int character,void *a5)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                      (self->AM,self->CC,(float)survivalTimeSeconds,stage,character,true,NULL
                      );
    if (bVar1) {
      if (self->AM == NULL) goto LAB_074619bc;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_074619bc:
  throw_null();
}
//@@ 07461a20 Wilson.Data.AchievementManager_AOS$$CheckAchievement_SurviveWithWeaponCount
bool AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int weaponCount,void *a4)
{
  bool bVar1;
  bool bVar2;
  CharacterController *currentCharacter;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  currentCharacter = self->CC;
  if (((currentCharacter != NULL) &&
      (currentCharacter->_weaponsManager != NULL)
      ) && (pLVar3 = currentCharacter->_weaponsManager->ActiveEquipment,
           pLVar3 != NULL)) {
    if (weaponCount < pLVar3->_size) {
      bVar1 = false;
    }
    else {
      if (self->AM == NULL) goto LAB_07461ad8;
      bVar2 = AchievementManager__CheckSurvivalTime
                        (self->AM,currentCharacter,(float)survivalTimeSeconds,0,true,NULL);
      bVar1 = false;
      if (bVar2) {
        if (self->AM == NULL) goto LAB_07461ad8;
        AchievementManager__Unlock(self->AM,achievement,NULL);
        bVar1 = true;
      }
    }
    return bVar1;
  }
LAB_07461ad8:
  throw_null();
}
//@@ 07461950 Wilson.Data.AchievementManager_AOS$$MinsToSecs
int AchievementManager_AOS__MinsToSecs
              (AchievementManager_AOS *self,int minutes,void *a2)
{
  return minutes * 0x3c;
}
//@@ 0746225c Wilson.Data.AchievementManager_AOS$$.ctor
void AchievementManager_AOS___ctor(AchievementManager_AOS *self,void *a1)
{
  uint uVar1;
  Array_int *pAVar2;
  List_int *pLVar3;
  long lVar4;
  if ((bRam000000000864e9cf & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__9AA63B6358334CA190275307380BEB4AC54A623575658DE63FC61FE9B2D72A3C
                 );
    bRam000000000864e9cf = 1;
  }
  pAVar2 = (Array_int *)func_0x03688194(_EnemyType___TypeInfo,3);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar2,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__9AA63B6358334CA190275307380BEB4AC54A623575658DE63FC61FE9B2D72A3C
             ,NULL);
  self->_extremisBosses = pAVar2;
  pLVar3 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_WeaponType___ctor__);
  lVar4 = _MI_List_WeaponType__Add__;
  if (pLVar3 != NULL) {
    pAVar2 = pLVar3->_items;
    pLVar3->_version = pLVar3->_version + 1;
    if (pAVar2 != NULL) {
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17bd;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17bd,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1778;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1778,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x177a;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x177a,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1781;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1781,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1782;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1782,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1785;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1785,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x178e;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x178e,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17a9;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17a9,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17ab;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17ab,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17ae;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17ae,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17b8;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17b8,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x17b4;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x17b4,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1771;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1771,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1b69;
        pLVar3->_version = pLVar3->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1b69,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_WeaponType__Add__;
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 == NULL) goto LAB_07462c3c;
      }
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar2->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 0x1b6d;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar3,0x1b6d,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      self->_standardEvolutionsAndUnions = pLVar3;
      pLVar3 = (List_int *)object_new(_List_StageType__TypeInfo);
      List_Int32Enum____ctor
                ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_StageType___ctor__);
      lVar4 = _MI_List_StageType__Add__;
      if (pLVar3 != NULL) {
        pAVar2 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar2 != NULL) {
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13ed;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13ed,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13f3;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13f3,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13f0;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13f0,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13ee;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13ee,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13ef;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13ef,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13f1;
            pLVar3->_version = pLVar3->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13f1,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_StageType__Add__;
            pAVar2 = pLVar3->_items;
            pLVar3->_version = pLVar3->_version + 1;
            if (pAVar2 == NULL) goto LAB_07462c3c;
          }
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar2->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar2->items[(int)uVar1] = 0x13f2;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar3,0x13f2,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          self->_aosStages = pLVar3;
          Object___ctor(self,NULL);
          return;
        }
      }
    }
  }
LAB_07462c3c:
  throw_null();
}
//@@ 0746b530 VampireSurvivors.PlayerStats$$get_PowerUpMarkUp
double PlayerStats__get_PowerUpMarkUp(VampireSurvivors_PlayerStats *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  VampireSurvivors_PlayerStats *self_00;
  void *a2;
  int iVar3;
  double dVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->BoughtPowerups != NULL)) {
    List_object___GetEnumerator(pVVar2->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
    iVar3 = 0;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_PowerUpLevel__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpLevel__Dispose__);
        if (iVar3 == 0) {
          dVar4 = 0.0;
        }
        else {
          dVar4 = PlayerStats__ApplyMarkup(self_00,(float)iVar3,a2);
        }
        return dVar4;
      }
      if (lStack_38 == 0) break;
      iVar3 = *(int *)(lStack_38 + 0x14) + iVar3;
    }
    throw_null();
  }
  throw_null();
}
//@@ 0746b708 VampireSurvivors.PlayerStats$$Initialize
void PlayerStats__Initialize(VampireSurvivors_PlayerStats *self,void *a1)
{
  void *pvVar1;
  System_Action_T_ *self_00;
  void *extraout_x1;
  PlayerOptions *pVVar2;
  if ((bRam000000000864ea19 & 1) == 0) {
    bRam000000000864ea19 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_playerOptions;
  pvVar1 = (void *)object_new(_OnValueChanged_TypeInfo,a1);
  OnValueChanged___ctor(pvVar1,self,(int)_MI_Refresh__,NULL);
  if (pVVar2 != NULL) {
    PlayerOptions__add_PowerUpPurchased(pVVar2,pvVar1,NULL);
    pVVar2 = self->_playerOptions;
    pvVar1 = (void *)object_new(_OnValueChanged_TypeInfo);
    OnValueChanged___ctor(pvVar1,self,(int)_MI_ResetPowerUps__,NULL);
    if (pVVar2 != NULL) {
      PlayerOptions__add_PowerUpsRefunded(pVVar2,pvVar1,NULL);
      pVVar2 = self->_playerOptions;
      self_00 = (System_Action_T_ *)object_new(_Action_PowerUpType__TypeInfo);
      Action_Int32Enum____ctor(self_00,self,(int)_MI_SpecificPowerupRefundedRank__,NULL);
      if (pVVar2 != NULL) {
        PlayerOptions__add_SpecificPowerUpLevelRefunded(pVVar2,self_00,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0746b83c VampireSurvivors.PlayerStats$$Dispose
void PlayerStats__Dispose(VampireSurvivors_PlayerStats *self,void *a1)
{
  void *pvVar1;
  System_Action_T_ *self_00;
  void *extraout_x1;
  PlayerOptions *pVVar2;
  if ((bRam000000000864ea1a & 1) == 0) {
    bRam000000000864ea1a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_playerOptions;
  pvVar1 = (void *)object_new(_OnValueChanged_TypeInfo,a1);
  OnValueChanged___ctor(pvVar1,self,(int)_MI_Refresh__,NULL);
  if (pVVar2 != NULL) {
    PlayerOptions__remove_PowerUpPurchased(pVVar2,pvVar1,NULL);
    pVVar2 = self->_playerOptions;
    pvVar1 = (void *)object_new(_OnValueChanged_TypeInfo);
    OnValueChanged___ctor(pvVar1,self,(int)_MI_ResetPowerUps__,NULL);
    if (pVVar2 != NULL) {
      PlayerOptions__remove_PowerUpsRefunded(pVVar2,pvVar1,NULL);
      pVVar2 = self->_playerOptions;
      self_00 = (System_Action_T_ *)object_new(_Action_PowerUpType__TypeInfo);
      Action_Int32Enum____ctor(self_00,self,(int)_MI_SpecificPowerupRefundedRank__,NULL);
      if (pVVar2 != NULL) {
        PlayerOptions__remove_SpecificPowerUpLevelRefunded(pVVar2,self_00,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0746b970 VampireSurvivors.PlayerStats$$InitStats
void PlayerStats__InitStats(VampireSurvivors_PlayerStats *self,void *a1)
{
  undefined4 uVar1;
  int key;
  void *data;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar4;
  void *self_02;
  int level;
  void *in_x4;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  if (self->_stats != NULL) {
    Dictionary_Int32Enum__object___Clear
              (self->_stats,_MI_Dictionary_PowerUpType__PlayerStat__Clear__);
    if (self->_bonusStats != NULL) {
      Dictionary_Int32Enum__object___Clear
                (self->_bonusStats,_MI_Dictionary_PowerUpType__PlayerStat__Clear__);
      if (self->_dataManager != NULL) {
        pSVar3 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL);
        if (self->_playerOptions != NULL) {
          self_00 = PlayerOptions__GetBoughtPowerUps(self->_playerOptions,NULL);
          if ((self->_playerOptions != NULL) &&
             (self_01 = PlayerOptions__GetBonusPowerUps(self->_playerOptions,NULL),
             pSVar3 != NULL)) {
            Dictionary_Int32Enum__object___GetEnumerator
                      (pSVar3,_MI_Dictionary_PowerUpType__List_PowerUpData___GetEnumerator__);
            pvStack_78 = pvStack_a0;
            uStack_80 = uStack_a8;
            while( true ) {
              bVar2 = Enumerator_Int32Enum__object___MoveNext
                                ((int)&uStack_90,
                                 _MI_Enumerator_PowerUpType__List_PowerUpData___MoveNext__);
              data = pvStack_78;
              if (!bVar2) {
                Enumerator_Int32Enum__object___Dispose
                          ((int)&uStack_90,_MI_Enumerator_PowerUpType__List_PowerUpData___Dispose__)
                ;
                return;
              }
              if (self->_stats == NULL) {
                throw_null();
              }
              key = (int)uStack_80;
              bVar2 = Dictionary_Int32Enum__object___ContainsKey
                                (self->_stats,(int)uStack_80,
                                 _MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
              if (!bVar2) {
                if (self_00 == NULL) {
                  throw_null();
                }
                bVar2 = Dictionary_Int32Enum__object___ContainsKey
                                  (self_00,key,
                                   _MI_Dictionary_PowerUpType__PowerUpLevel__ContainsKey__);
                if (bVar2) {
                  pvVar4 = Dictionary_Int32Enum__object___get_Item
                                     (self_00,key,
                                      _MI_Dictionary_PowerUpType__PowerUpLevel__get_Item__);
                  if (pvVar4 == NULL) {
                    throw_null();
                  }
                  level = *(int *)((long)pvVar4 + 0x14);
                  self->_totalPowerUpCount = self->_totalPowerUpCount + level;
                }
                else {
                  level = 0;
                }
                PlayerStats__AddStat(self,key,level,data,in_x4);
              }
              if (self->_bonusStats == NULL)
              break;
              bVar2 = Dictionary_Int32Enum__object___ContainsKey
                                (self->_bonusStats,key,
                                 _MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
              if (!bVar2) {
                if (self_01 == NULL) {
                  throw_null();
                }
                bVar2 = Dictionary_Int32Enum__object___ContainsKey
                                  (self_01,key,
                                   _MI_Dictionary_PowerUpType__PowerUpLevel__ContainsKey__);
                if (bVar2) {
                  pSVar3 = self->_bonusStats;
                  self_02 = (void *)object_new(PlayerStat_TypeInfo);
                  Object___ctor(self_02,NULL);
                  pvVar4 = _MI_Dictionary_PowerUpType__PowerUpLevel__get_Item__;
                  if (self_02 == NULL) {
                    throw_null();
                  }
                  *(int *)((long)self_02 + 0x10) = key;
                  pvVar4 = Dictionary_Int32Enum__object___get_Item(self_01,key,pvVar4);
                  if (pvVar4 == NULL) {
                    throw_null();
                  }
                  uVar1 = *(undefined4 *)((long)pvVar4 + 0x14);
                  *(undefined8 *)((long)self_02 + 0x18) = data;
                  *(undefined4 *)((long)self_02 + 0x14) = uVar1;
                  if (pSVar3 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__object___Add
                            (pSVar3,key,self_02,_MI_Dictionary_PowerUpType__PlayerStat__Add__);
                }
              }
            }
            throw_null();
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0746bdd8 VampireSurvivors.PlayerStats$$GetRefundAmount
float PlayerStats__GetRefundAmount(VampireSurvivors_PlayerStats *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  fVar1 = PlayerStats__GetTotalPrice(self,a1);
  fVar2 = PlayerStats__GetTotalMarkup(self,a1_00);
  return fVar1 + fVar2;
}
//@@ 0746c23c VampireSurvivors.PlayerStats$$GetRefundAmountForCurrentPowerupLevel
float PlayerStats__GetRefundAmountForCurrentPowerupLevel
                (VampireSurvivors_PlayerStats *self,int type,void *a2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *a1;
  float fVar4;
  double dVar5;
  if ((self->_stats != NULL) &&
     (pvVar3 = Dictionary_Int32Enum__object___get_Item
                         (self->_stats,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
     pvVar3 != NULL)) {
    iVar1 = *(int *)((long)pvVar3 + 0x14);
    if (iVar1 == 0) {
      fVar4 = 0.0;
    }
    else {
      if ((*(void **)((long)pvVar3 + 0x18) == NULL) ||
         (pvVar3 = List_object___get_Item
                             (*(void **)((long)pvVar3 + 0x18),0,_MI_List_PowerUpData__get_Item__),
         pvVar3 == NULL)) goto LAB_0746c2f0;
      iVar2 = *(int *)((long)pvVar3 + 0x54);
      dVar5 = PlayerStats__get_PowerUpMarkUp(self,a1);
      fVar4 = (float)(iVar2 * iVar1) + (float)dVar5;
    }
    return fVar4;
  }
LAB_0746c2f0:
  throw_null();
}
//@@ 0746c2f4 VampireSurvivors.PlayerStats$$GetPrice
float PlayerStats__GetPrice(VampireSurvivors_PlayerStats *self,int t,void *a2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *a1;
  double dVar4;
  if (self->_stats != NULL) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (self->_stats,t,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
    if (self->_totalPowerUpCount == 0) {
      if (((pvVar3 != NULL) && (*(void **)((long)pvVar3 + 0x18) != NULL)) &&
         (pvVar3 = List_object___get_Item
                             (*(void **)((long)pvVar3 + 0x18),0,_MI_List_PowerUpData__get_Item__),
         pvVar3 != NULL)) {
        return (float)*(int *)((long)pvVar3 + 0x54);
      }
    }
    else if ((pvVar3 != NULL) && (*(void **)((long)pvVar3 + 0x18) != NULL)) {
      iVar1 = *(int *)((long)pvVar3 + 0x14);
      pvVar3 = List_object___get_Item
                         (*(void **)((long)pvVar3 + 0x18),0,_MI_List_PowerUpData__get_Item__);
      if (pvVar3 != NULL) {
        iVar2 = *(int *)((long)pvVar3 + 0x54);
        dVar4 = PlayerStats__get_PowerUpMarkUp(self,a1);
        return (float)(iVar2 + iVar2 * iVar1) + (float)dVar4;
      }
    }
  }
  throw_null();
}
//@@ 0746c3d4 VampireSurvivors.PlayerStats$$Reset
void PlayerStats__Reset(VampireSurvivors_PlayerStats *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  undefined8 uStack_30;
  if ((bRam000000000864ea1e & 1) == 0) {
    bRam000000000864ea1e = 1;
    a1 = extraout_x1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_38 = 0;
  uStack_40 = 0;
  if (self->_stats != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->_stats,_MI_Dictionary_PowerUpType__PlayerStat__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_PowerUpType__PlayerStat__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_50,_MI_Enumerator_PowerUpType__PlayerStat__Dispose__);
        return;
      }
      if (lStack_38 == 0) break;
      *(undefined4 *)(lStack_38 + 0x14) = 0;
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 0746c50c VampireSurvivors.PlayerStats$$GetOwnedPowerUps
void * PlayerStats__GetOwnedPowerUps(VampireSurvivors_PlayerStats *self,void *a1)
{
  int key;
  long lVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar3;
  void *value;
  void *extraout_x1;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  if ((bRam000000000864ea1f & 1) == 0) {
    bRam000000000864ea1f = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__PlayerStat__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_PowerUpType__PlayerStat___ctor__);
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->BoughtPowerups == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(pVVar3->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
  lStack_60 = lStack_78;
  while( true ) {
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_PowerUpLevel__MoveNext__);
      lVar1 = lStack_60;
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_PowerUpLevel__Dispose__);
        return self_00;
      }
      if (lStack_60 == 0) {
        throw_null();
      }
      if (self->_stats == NULL) {
        throw_null();
      }
      bVar2 = Dictionary_Int32Enum__object___ContainsKey
                        (self->_stats,*(int *)(lStack_60 + 0x10),
                         _MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
    } while (!bVar2);
    if (self->_stats == NULL) {
      throw_null();
    }
    key = *(int *)(lVar1 + 0x10);
    value = Dictionary_Int32Enum__object___get_Item
                      (self->_stats,key,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
    if (self_00 == NULL) break;
    Dictionary_Int32Enum__object___Add
              (self_00,key,value,_MI_Dictionary_PowerUpType__PlayerStat__Add__);
  }
  throw_null();
}
//@@ 0746c750 VampireSurvivors.PlayerStats$$GetBonusPowerUps
void * PlayerStats__GetBonusPowerUps(VampireSurvivors_PlayerStats *self,void *a1)
{
  int key;
  long lVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar3;
  void *value;
  void *extraout_x1;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  if ((bRam000000000864ea20 & 1) == 0) {
    bRam000000000864ea20 = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__PlayerStat__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_PowerUpType__PlayerStat___ctor__);
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->BonusPowerups == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(pVVar3->BonusPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
  lStack_60 = lStack_78;
  while( true ) {
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_PowerUpLevel__MoveNext__);
      lVar1 = lStack_60;
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_PowerUpLevel__Dispose__);
        return self_00;
      }
      if (lStack_60 == 0) {
        throw_null();
      }
      if (self->_bonusStats == NULL) {
        throw_null();
      }
      bVar2 = Dictionary_Int32Enum__object___ContainsKey
                        (self->_bonusStats,*(int *)(lStack_60 + 0x10),
                         _MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
    } while (!bVar2);
    if (self->_bonusStats == NULL) {
      throw_null();
    }
    key = *(int *)(lVar1 + 0x10);
    value = Dictionary_Int32Enum__object___get_Item
                      (self->_bonusStats,key,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
    if (self_00 == NULL) break;
    Dictionary_Int32Enum__object___Add
              (self_00,key,value,_MI_Dictionary_PowerUpType__PlayerStat__Add__);
  }
  throw_null();
}
//@@ 0746c994 VampireSurvivors.PlayerStats$$GetAllPowerUps
void * PlayerStats__GetAllPowerUps(VampireSurvivors_PlayerStats *self,void *a1)
{
  return self->_stats;
}
//@@ 0746b690 VampireSurvivors.PlayerStats$$ApplyMarkup
double PlayerStats__ApplyMarkup(VampireSurvivors_PlayerStats *self,float value,void *a2)
{
  void *extraout_x1;
  double dVar1;
  if ((bRam000000000864ea21 & 1) == 0) {
    bRam000000000864ea21 = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = Math__Pow(1.100000023841858,(double)value,NULL);
  return (double)(long)(dVar1 * 20.0);
}
//@@ 0746bfbc VampireSurvivors.PlayerStats$$GetTotalMarkup
float PlayerStats__GetTotalMarkup(VampireSurvivors_PlayerStats *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  void *self_00;
  VampireSurvivors_PlayerStats *self_01;
  void *pvVar4;
  void *a2;
  int iVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (self_00 = ClassUtils__Clone_object_(pVVar3->BoughtPowerups,_MI_Clone_List_PowerUpLevel____),
     self_00 != NULL)) {
    if (*(int *)((long)self_00 + 0x18) < 1) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 0.0;
      do {
        uVar1 = uStack_98;
        List_object___GetEnumerator(self_00,_MI_List_PowerUpLevel__GetEnumerator__);
        iVar5 = -1;
        uStack_98 = 0;
        puStack_78 = puStack_90;
        uStack_80 = uVar1;
        lStack_70 = lStack_88;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_PowerUpLevel__MoveNext__), bVar2) {
          if (lStack_70 == 0) {
            throw_null();
          }
          iVar5 = *(int *)(lStack_70 + 0x14) + iVar5;
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_PowerUpLevel__Dispose__);
        if (iVar5 < 1) {
          fVar8 = 0.0;
        }
        else {
          dVar6 = PlayerStats__ApplyMarkup(self_01,(float)iVar5,a2);
          fVar8 = (float)dVar6;
        }
        pvVar4 = List_object___get_Item
                           (self_00,*(int *)((long)self_00 + 0x18) + -1,
                            _MI_List_PowerUpLevel__get_Item__);
        if (pvVar4 == NULL) goto LAB_0746c220;
        iVar5 = *(int *)((long)self_00 + 0x18) + -1;
        if (*(int *)((long)pvVar4 + 0x14) < 2) {
          List_object___RemoveAt(self_00,iVar5,_MI_List_PowerUpLevel__RemoveAt__);
        }
        else {
          pvVar4 = List_object___get_Item(self_00,iVar5,_MI_List_PowerUpLevel__get_Item__);
          if (pvVar4 == NULL) goto LAB_0746c220;
          *(int *)((long)pvVar4 + 0x14) = *(int *)((long)pvVar4 + 0x14) + -1;
        }
        fVar7 = fVar7 + fVar8;
        puStack_90 = &uStack_80;
      } while (0 < *(int *)((long)self_00 + 0x18));
    }
    *(undefined4 *)((long)self_00 + 0x18) = 0;
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    return fVar7;
  }
LAB_0746c220:
  throw_null();
}
//@@ 0746be04 VampireSurvivors.PlayerStats$$GetTotalPrice
float PlayerStats__GetTotalPrice(VampireSurvivors_PlayerStats *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *self_00;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  int iVar7;
  float fVar8;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (self_00 = ClassUtils__Clone_object_(pVVar3->BoughtPowerups,_MI_Clone_List_PowerUpLevel____),
     self_00 != NULL)) {
    iVar6 = *(int *)((long)self_00 + 0x18);
    if (iVar6 < 1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = 0.0;
      do {
        self_01 = self->_stats;
        pvVar4 = List_object___get_Item(self_00,iVar6 + -1,_MI_List_PowerUpLevel__get_Item__);
        if (((pvVar4 == NULL) ||
            (self_01 == NULL)) ||
           (pvVar4 = Dictionary_Int32Enum__object___get_Item
                               (self_01,*(int *)((long)pvVar4 + 0x10),
                                _MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
           pvVar4 == NULL)) goto LAB_0746bfb8;
        if (*(int *)((long)pvVar4 + 0x14) < 1) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          iVar7 = *(int *)((long)pvVar4 + 0x14);
          do {
            if ((*(void **)((long)pvVar4 + 0x18) == NULL) ||
               (pvVar5 = List_object___get_Item
                                   (*(void **)((long)pvVar4 + 0x18),0,
                                    _MI_List_PowerUpData__get_Item__), pvVar5 == NULL))
            goto LAB_0746bfb8;
            iVar6 = iVar6 + *(int *)((long)pvVar5 + 0x54) * iVar7;
            iVar2 = iVar7 + -1;
            bVar1 = 0 < iVar7;
            iVar7 = iVar2;
          } while (iVar2 != 0 && bVar1);
        }
        fVar8 = fVar8 + (float)iVar6;
        List_object___RemoveAt
                  (self_00,*(int *)((long)self_00 + 0x18) + -1,_MI_List_PowerUpLevel__RemoveAt__);
        iVar6 = *(int *)((long)self_00 + 0x18);
      } while (0 < iVar6);
    }
    *(undefined4 *)((long)self_00 + 0x18) = 0;
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    return fVar8;
  }
LAB_0746bfb8:
  throw_null();
}
//@@ 0746bd24 VampireSurvivors.PlayerStats$$AddStat
void PlayerStats__AddStat(VampireSurvivors_PlayerStats *self,int type,int level,void *data,void *a4)
{
  void *self_00;
  self_00 = (void *)object_new(PlayerStat_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = data;
    *(int *)((long)self_00 + 0x10) = type;
    *(int *)((long)self_00 + 0x14) = level;
    if (self->_stats != NULL) {
      Dictionary_Int32Enum__object___Add
                (self->_stats,type,self_00,_MI_Dictionary_PowerUpType__PlayerStat__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0746c99c VampireSurvivors.PlayerStats$$Refresh
void PlayerStats__Refresh(VampireSurvivors_PlayerStats *self,void *a1)
{
  int iVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  PlayerOptionsData *pVVar5;
  void *pvVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  self->_totalPowerUpCount = 0;
  if (((self->_playerOptions == NULL) ||
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar5 == NULL)) ||
     (pVVar5->BoughtPowerups == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(pVVar5->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
  while( true ) {
    bVar4 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_PowerUpLevel__MoveNext__);
    lVar3 = lStack_38;
    if (!bVar4) {
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpLevel__Dispose__);
      return;
    }
    if (lStack_38 == 0) {
      throw_null();
    }
    if (self->_stats == NULL) {
      throw_null();
    }
    pvVar6 = Dictionary_Int32Enum__object___get_Item
                       (self->_stats,*(int *)(lStack_38 + 0x10),
                        _MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
    if (pvVar6 == NULL) break;
    iVar1 = *(int *)(lVar3 + 0x14);
    iVar2 = self->_totalPowerUpCount;
    *(int *)((long)pvVar6 + 0x14) = iVar1;
    self->_totalPowerUpCount = iVar2 + iVar1;
  }
  throw_null();
}
//@@ 0746cb34 VampireSurvivors.PlayerStats$$SpecificPowerupRefundedRank
void PlayerStats__SpecificPowerupRefundedRank(VampireSurvivors_PlayerStats *self,int type,void *a2)
{
  int iVar1;
  void *pvVar2;
  void *a1;
  if (self->_stats != NULL) {
    pvVar2 = Dictionary_Int32Enum__object___get_Item
                       (self->_stats,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
    if (pvVar2 != NULL) {
      if (1 < *(int *)((long)pvVar2 + 0x14)) {
        PlayerStats__Refresh(self,a1);
        return;
      }
      if ((self->_stats != NULL) &&
         (pvVar2 = Dictionary_Int32Enum__object___get_Item
                             (self->_stats,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
         pvVar2 != NULL)) {
        iVar1 = self->_totalPowerUpCount;
        *(undefined4 *)((long)pvVar2 + 0x14) = 0;
        self->_totalPowerUpCount = iVar1 + -1;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0746cbd8 VampireSurvivors.PlayerStats$$ResetPowerUps
void PlayerStats__ResetPowerUps(VampireSurvivors_PlayerStats *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  if ((bRam000000000864ea27 & 1) == 0) {
    bRam000000000864ea27 = 1;
    a1 = extraout_x1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if (self->_stats != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->_stats,_MI_Dictionary_PowerUpType__PlayerStat__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_PowerUpType__PlayerStat__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_60,_MI_Enumerator_PowerUpType__PlayerStat__Dispose__);
        self->_totalPowerUpCount = 0;
        return;
      }
      if (lStack_48 == 0) break;
      *(undefined4 *)(lStack_48 + 0x14) = 0;
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 0746cd1c VampireSurvivors.PlayerStats$$.ctor
void PlayerStats___ctor(VampireSurvivors_PlayerStats *self,void *a1)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar1;
  void *extraout_x1;
  if ((bRam000000000864ea28 & 1) == 0) {
    bRam000000000864ea28 = 1;
    a1 = extraout_x1;
  }
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PowerUpType__PlayerStat__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(pSVar1,_MI_Dictionary_PowerUpType__PlayerStat___ctor__);
  self->_stats = pSVar1;
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PowerUpType__PlayerStat__TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar1,_MI_Dictionary_PowerUpType__PlayerStat___ctor__);
  self->_bonusStats = pSVar1;
  Object___ctor(self,NULL);
  return;
}
//@@ 074748c4 VampireSurvivors.EggManager$$GetWSPowerUpTypeFromAttributeKey
int EggManager__GetWSPowerUpTypeFromAttributeKey
              (VampireSurvivors_EggManager *self,System_String *attributeKey,void *a2)
{
  bool bVar1;
  uint uVar2;
  uVar2 = _PrivateImplementationDetails___ComputeStringHash(attributeKey,NULL);
  if (uVar2 < 0x581a893a) {
    if (uVar2 < 0x16c71d09) {
      if (uVar2 < 0xff331b) {
        if (uVar2 == 0x3a87bf) {
          bVar1 = String__op_Equality(attributeKey,_STR__magnet_,NULL);
          if (bVar1) {
            return 0x3d;
          }
        }
        else if ((uVar2 == 0xff331a) &&
                (bVar1 = String__op_Equality(attributeKey,_STR__regen_,NULL), bVar1)) {
          return 0x37;
        }
      }
      else if (uVar2 == 0xb1dfc7a) {
        bVar1 = String__op_Equality(attributeKey,_STR__greed_,NULL);
        if (bVar1) {
          return 0x3f;
        }
      }
      else if ((uVar2 == 0x16c71d08) &&
              (bVar1 = String__op_Equality(attributeKey,_STR__rerolls_,NULL), bVar1)) {
        return 0x45;
      }
    }
    else if (uVar2 < 0x2fa0fd0e) {
      if (uVar2 == 0x2b895a86) {
        bVar1 = String__op_Equality(attributeKey,_STR__banish_,NULL);
        if (bVar1) {
          return 0x47;
        }
      }
      else if ((uVar2 == 0x2fa0fd0d) &&
              (bVar1 = String__op_Equality(attributeKey,_STR__duration_,NULL), bVar1)) {
        return 0x39;
      }
    }
    else if (uVar2 == 0x4504eb3f) {
      bVar1 = String__op_Equality(attributeKey,_STR__moveSpeed_,NULL);
      if (bVar1) {
        return 0x3c;
      }
    }
    else if (uVar2 == 0x4ec68689) {
      bVar1 = String__op_Equality(attributeKey,_STR__maxHp_,NULL);
      if (bVar1) {
        return 0x36;
      }
    }
    else if ((uVar2 == 0x581a8939) &&
            (bVar1 = String__op_Equality(attributeKey,_STR__revivals_,NULL), bVar1)) {
      return 0x41;
    }
  }
  else if (uVar2 < 0x9b0f2145) {
    if (uVar2 < 0x7b80c781) {
      if (uVar2 == 0x69a328a6) {
        bVar1 = String__op_Equality(attributeKey,_STR__growth_,NULL);
        if (bVar1) {
          return 0x32;
        }
      }
      else if ((uVar2 == 0x7b80c780) &&
              (bVar1 = String__op_Equality(attributeKey,_STR__speed_,NULL), bVar1)) {
        return 0x3b;
      }
    }
    else if (uVar2 == 0x85d8a7e8) {
      bVar1 = String__op_Equality(attributeKey,_STR__cooldown_,NULL);
      if (bVar1) {
        return 0x35;
      }
    }
    else if (uVar2 == 0x8d4041f5) {
      bVar1 = String__op_Equality(attributeKey,_STR__curse_,NULL);
      if (bVar1) {
        return 0x40;
      }
    }
    else if ((uVar2 == 0x9b0f2144) &&
            (bVar1 = String__op_Equality(attributeKey,_STR__area_,NULL), bVar1)) {
      return 0x38;
    }
  }
  else if (uVar2 < 0xf54f2347) {
    if (uVar2 == 0xad33b7a3) {
      bVar1 = String__op_Equality(attributeKey,_STR__skips_,NULL);
      if (bVar1) {
        return 0x46;
      }
    }
    else if ((uVar2 == 0xf54f2346) &&
            (bVar1 = String__op_Equality(attributeKey,_STR__power_,NULL), bVar1)) {
      return 0x33;
    }
  }
  else if (uVar2 == 0xf70ff370) {
    bVar1 = String__op_Equality(attributeKey,_STR__luck_,NULL);
    if (bVar1) {
      return 0x3e;
    }
  }
  else if (uVar2 == 0xf785ce49) {
    bVar1 = String__op_Equality(attributeKey,_STR__amount_,NULL);
    if (bVar1) {
      return 0x3a;
    }
  }
  else if ((uVar2 == 0xf84984d4) &&
          (bVar1 = String__op_Equality(attributeKey,_STR__armor_,NULL), bVar1)) {
    return 0x34;
  }
  return 0;
}
//@@ 075e2660 VampireSurvivors.UI.PowerUpItemUI$$SetData
void PowerUpItemUI__SetData
               (VampireSurvivors_UI_PowerUpItemUI *self,
               PowerUp_PowerUpData *data,int type,
               VampireSurvivors_UI_PowerUpsPage *page,int currentLevel,int maxRank,void *a6)
{
  System_String *pSVar1;
  UnityEngine_Sprite *pUVar2;
  UnityEngine_GameObject *self_00;
  long *plVar3;
  UnityEngine_UI_GridLayoutGroup *self_01;
  VampireSurvivors_UI_CenterGridLayoutGroup *self_02;
  TMPro_TMP_Text *self_03;
  UnityEngine_RectTransform *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_UI_Graphic *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar6;
  int i;
  I2_Loc_Localize *self_05;
  UnityEngine_UIElements_Image *pUVar7;
  System_String *textureName;
  PowerUp_PowerUpData **ppVVar8;
  undefined4 uVar9;
  float fVar10;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 value_00;
  UnityEngine_Rect UVar11;
  UnityEngine_Rect UVar12;
  ppVVar8 = &self->_data;
  *ppVVar8 = data;
  self->_page = page;
  self->_type = type;
  self->_currentLevel = currentLevel;
  self->_maxRank = maxRank;
  if (*ppVVar8 != NULL) {
    self_05 = self->Title;
    pSVar1 = PowerUpData__GetLocalizedName(*ppVVar8,self->_type,NULL);
    if (self_05 != NULL) {
      Localize__set_Term(self_05,pSVar1,NULL);
      if ((self->_data != NULL) &&
         (data != NULL)) {
        pUVar7 = self->Icon;
        pSVar1 = self->_data->frameName;
        textureName = data->texture;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar2 = SpriteManager__GetSprite(pSVar1,textureName,true,NULL);
        if (pUVar7 != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)pUVar7,pUVar2,NULL);
          self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
          if (self->Title != NULL) {
            plVar3 = Component__GetComponent_object_
                               ((UnityEngine_Component *)self->Title,
                                _MI_GetComponent_TextMeshProUGUI___);
            if (plVar3 != NULL) {
              pSVar1 = (System_String *)
                       (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
              if (self_00 != NULL) {
                pvVar6 = NULL;
                Object__set_name((UnityEngine_Object *)self_00,pSVar1,NULL);
                if (0 < maxRank) {
                  i = 0;
                  do {
                    PowerUpItemUI__CreateSlot(self,i,pvVar6);
                    i = i + 1;
                  } while (maxRank != i);
                }
                if (self->Container != NULL) {
                  self_01 = Component__GetComponent_object_
                                      ((UnityEngine_Component *)self->Container,
                                       _MI_GetComponent_GridLayoutGroup___);
                  if (self->_spawnedSlots != NULL) {
                    if (self->_spawnedSlots->_size < 6) {
                      if (self_01 == NULL) goto LAB_075e2b1c;
                      GridLayoutGroup__set_cellSize
                                (self_01,(UnityEngine_Vector2)0x41c8000041c80000,NULL);
                      if (self->_spawnedSlots == NULL)
                      goto LAB_075e2b1c;
                      GridLayoutGroup__set_constraintCount
                                (self_01,self->_spawnedSlots->_size,NULL);
                      pvVar6 = extraout_x1;
                    }
                    else {
                      if (self_01 == NULL) goto LAB_075e2b1c;
                      GridLayoutGroup__set_cellSize
                                (self_01,(UnityEngine_Vector2)0x4170000041700000,NULL);
                      GridLayoutGroup__set_constraintCount(self_01,5,NULL);
                      if ((self->Container == NULL) ||
                         (pvVar6 = Component__GetComponent_object_
                                             ((UnityEngine_Component *)self->Container,
                                              _MI_GetComponent_CenterGridLayoutGroup___),
                         pvVar6 == NULL)) goto LAB_075e2b1c;
                      *(undefined4 *)((long)pvVar6 + 0x30) = 0x42960000;
                      pvVar6 = extraout_x1_00;
                    }
                    PowerUpItemUI__CheckMaxedOut(self,pvVar6);
                    self_02 = Component__GetComponent_object_
                                        ((UnityEngine_Component *)self_01,
                                         _MI_GetComponent_CenterGridLayoutGroup___);
                    if (self_02 != NULL) {
                      CenterGridLayoutGroup__Refresh(self_02,NULL);
                      if ((self->Title != NULL) &&
                         (plVar3 = Component__GetComponent_object_
                                             ((UnityEngine_Component *)self->Title,
                                              _MI_GetComponent_TextMeshProUGUI___),
                         plVar3 != NULL)) {
                        uVar9 = 0x3f800000;
                        if (currentLevel < 1) {
                          uVar9 = 0x3f000000;
                        }
                        (**(code **)(*plVar3 + 0x2a8))
                                  (uVar9,uVar9,uVar9,0x3f800000,plVar3,
                                   *(undefined8 *)(*plVar3 + 0x2b0));
                        if (self->Title != NULL) {
                          self_03 = Component__GetComponent_object_
                                              ((UnityEngine_Component *)self->Title,
                                               _MI_GetComponent_TextMeshProUGUI___);
                          if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
                          }
                          if (self_03 != NULL) {
                            TMP_Text__set_fontSize
                                      (self_03,UIHelper_TypeInfo->statics->JS_MAGIC_SCALE_NUMBER *
                                               6.0,NULL);
                            if (self->Icon != NULL) {
                              fVar10 = UIHelper_TypeInfo->statics->JS_MAGIC_SCALE_NUMBER;
                              pUVar4 = Graphic__get_rectTransform
                                                 ((UnityEngine_UI_Graphic *)self->Icon,NULL);
                              if ((self->Icon != NULL) &&
                                 (pUVar2 = (UnityEngine_Sprite *)
                                           (self->Icon->renderChainData).firstTailCommand,
                                 pUVar2 != NULL)) {
                                UVar11 = Sprite__get_rect(pUVar2,NULL);
                                if ((self->Icon != NULL) &&
                                   (pUVar2 = (UnityEngine_Sprite *)
                                             (self->Icon->renderChainData).firstTailCommand,
                                   pUVar2 != NULL)) {
                                  UVar12 = Sprite__get_rect(pUVar2,NULL);
                                  if (pUVar4 != NULL) {
                                    fVar10 = fVar10 + fVar10;
                                    value.y = fVar10 * UVar12.m_Height;
                                    value.x = fVar10 * UVar11.m_Width;
                                    RectTransform__set_sizeDelta(pUVar4,value,NULL);
                                    if ((((self->Icon != NULL) &&
                                         (pUVar5 = Component__get_transform
                                                             ((UnityEngine_Component *)self->Icon,
                                                              NULL),
                                         pUVar5 != NULL)) &&
                                        (pUVar5 = Transform__get_parent(pUVar5,NULL),
                                        pUVar5 != NULL)) &&
                                       (self_04 = Component__GetComponent_object_
                                                            ((UnityEngine_Component *)pUVar5,
                                                             _MI_GetComponent_Image___),
                                       self_04 != NULL)) {
                                      pUVar4 = Graphic__get_rectTransform(self_04,NULL);
                                      pUVar2 = *(UnityEngine_Sprite **)
                                                ((long)&self_04[1].m_Color.a + 3);
                                      if (pUVar2 != NULL) {
                                        UVar11 = Sprite__get_rect(pUVar2,NULL);
                                        pUVar2 = *(UnityEngine_Sprite **)
                                                  ((long)&self_04[1].m_Color.a + 3);
                                        if (pUVar2 != NULL) {
                                          UVar12 = Sprite__get_rect(pUVar2,NULL);
                                          if (pUVar4 != NULL) {
                                            value_00.y = fVar10 * UVar12.m_Height;
                                            value_00.x = fVar10 * UVar11.m_Width;
                                            RectTransform__set_sizeDelta
                                                      (pUVar4,value_00,NULL);
                                            if (data->isSpecial == false) {
                                              return;
                                            }
                                            pUVar7 = self->Frame;
                                            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                                            }
                                            pUVar2 = SpriteManager__GetSprite
                                                               (_STR__frameE_,_STR__UI_,true,
                                                                NULL);
                                            if (pUVar7 != NULL) {
                                              Image__set_sprite((UnityEngine_UI_Image *)pUVar7,
                                                                pUVar2,NULL);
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
              }
            }
          }
        }
      }
    }
  }
LAB_075e2b1c:
  throw_null();
}
//@@ 075e2cf8 VampireSurvivors.UI.PowerUpItemUI$$Reset
void PowerUpItemUI__Reset(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *self_00;
  UnityEngine_UIElements_Image *pUVar3;
  long *plVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_GameObject *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_GameObject *pUStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  pUStack_40 = NULL;
  self->_currentLevel = 0;
  if (self->_spawnedSlots != NULL) {
    List_object___GetEnumerator(self->_spawnedSlots,_MI_List_GameObject__GetEnumerator__);
    pUStack_40 = pUStack_58;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_GameObject__MoveNext__), bVar1) {
      if (pUStack_40 == NULL) {
        throw_null();
      }
      pUVar2 = GameObject__get_transform(pUStack_40,NULL);
      if (pUVar2 == NULL) {
        throw_null();
      }
      pUVar2 = Transform__GetChild(pUVar2,0,NULL);
      if (pUVar2 == NULL) {
        throw_null();
      }
      self_00 = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL);
      if (self_00 == NULL) {
        throw_null();
      }
      GameObject__SetActive(self_00,false,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_GameObject__Dispose__);
    pUVar3 = self->Background;
    if (pUVar3 != NULL) {
      (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                (0x3f800000,0x3f800000,0x3f800000,0x3f800000,pUVar3,
                 pUVar3->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
      if ((self->Title != NULL) &&
         (plVar4 = Component__GetComponent_object_
                             ((UnityEngine_Component *)self->Title,
                              _MI_GetComponent_TextMeshProUGUI___), plVar4 != NULL)) {
        (**(code **)(*plVar4 + 0x2a8))
                  (0x3f000000,0x3f000000,0x3f000000,0x3f800000,plVar4,
                   *(undefined8 *)(*plVar4 + 0x2b0));
        return;
      }
    }
  }
  throw_null();
}
//@@ 075e2b20 VampireSurvivors.UI.PowerUpItemUI$$CreateSlot
void PowerUpItemUI__CreateSlot(VampireSurvivors_UI_PowerUpItemUI *self,int i,void *a2)
{
  uint uVar1;
  long lVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  List_UnityEngine_GameObject *self_00;
  Array_UnityEngine_GameObject *pAVar5;
  pUVar3 = self->UpgradeSlotPrefab;
  pUVar4 = (UnityEngine_Transform *)self->Container;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = Object__Instantiate_object_(pUVar3,pUVar4,_MI_Instantiate_GameObject___);
  lVar2 = _MI_List_GameObject__Add__;
  self_00 = self->_spawnedSlots;
  if (self_00 != NULL) {
    pAVar5 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar5 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar5->length) {
        self_00->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = pUVar3;
      }
      else {
        List_object___AddWithResize
                  (self_00,pUVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (self->_currentLevel <= i) {
        return;
      }
      if ((((pUVar3 != NULL) &&
           (pUVar4 = GameObject__get_transform(pUVar3,NULL),
           pUVar4 != NULL)) &&
          (pUVar4 = Transform__GetChild(pUVar4,0,NULL),
          pUVar4 != NULL)) &&
         (pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075e2ef8 VampireSurvivors.UI.PowerUpItemUI$$UpdateAfterPurchase
bool PowerUpItemUI__UpdateAfterPurchase(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  int iVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  long *plVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  int index;
  undefined4 uVar6;
  if ((bRam000000000864f5e9 & 1) == 0) {
    bRam000000000864f5e9 = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_currentLevel;
  iVar2 = self->_maxRank;
  if (iVar1 < iVar2) {
    self->_currentLevel = iVar1 + 1;
    if (-1 < iVar1) {
      index = 0;
      do {
        if ((((self->_spawnedSlots == NULL) ||
             (pUVar3 = List_object___get_Item
                                 (self->_spawnedSlots,index,_MI_List_GameObject__get_Item__),
             pUVar3 == NULL)) ||
            (pUVar4 = GameObject__get_transform(pUVar3,NULL),
            pUVar4 == NULL)) ||
           ((pUVar4 = Transform__GetChild(pUVar4,0,NULL),
            pUVar4 == NULL ||
            (pUVar3 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
            pUVar3 == NULL)))) goto LAB_075e3024;
        GameObject__SetActive(pUVar3,true,NULL);
        index = index + 1;
        a1 = extraout_x1_00;
      } while (index < self->_currentLevel);
    }
    PowerUpItemUI__CheckMaxedOut(self,a1);
    if ((self->Title == NULL) ||
       (plVar5 = Component__GetComponent_object_
                           ((UnityEngine_Component *)self->Title,_MI_GetComponent_TextMeshProUGUI___
                           ), plVar5 == NULL)) {
LAB_075e3024:
      throw_null();
    }
    uVar6 = 0x3f800000;
    if (self->_currentLevel < 1) {
      uVar6 = 0x3f000000;
    }
    (**(code **)(*plVar5 + 0x2a8))
              (uVar6,uVar6,uVar6,0x3f800000,plVar5,*(undefined8 *)(*plVar5 + 0x2b0));
  }
  return iVar1 < iVar2;
}
//@@ 075e3028 VampireSurvivors.UI.PowerUpItemUI$$SetActive
void PowerUpItemUI__SetActive(VampireSurvivors_UI_PowerUpItemUI *self,bool b,void *a2)
{
  UnityEngine_UIElements_Image *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  pUVar1 = self->Background;
  if (b) {
    if (pUVar1 == NULL) {
LAB_075e3070:
      throw_null();
    }
    fVar5 = 1.0;
    fVar2 = 0.5;
    fVar3 = 0.5;
    fVar4 = 0.5;
  }
  else {
    if (pUVar1 == NULL) goto LAB_075e3070;
    fVar4 = (self->MaxColor).b;
    fVar5 = (self->MaxColor).a;
    fVar2 = (self->MaxColor).r;
    fVar3 = (self->MaxColor).g;
  }
  (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
            (fVar2,fVar3,fVar4,fVar5,pUVar1,
             pUVar1->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
  return;
}
//@@ 075e3074 VampireSurvivors.UI.PowerUpItemUI$$SetInfo
void PowerUpItemUI__SetInfo(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  void *in_x4;
  if (self->_page != NULL) {
    PowerUpsPage__SetInfo(self->_page,self->_data,self->_type,self,in_x4);
    return;
  }
  throw_null();
}
//@@ 075e2c78 VampireSurvivors.UI.PowerUpItemUI$$CheckMaxedOut
void PowerUpItemUI__CheckMaxedOut(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  bool b;
  UnityEngine_Events_UnityEventBase *self_00;
  UnityEngine_UIElements_Image *pUVar1;
  void *in_x2;
  if (self->_currentLevel < self->_maxRank) {
    return;
  }
  if ((self->Clicker != NULL) &&
     (self_00 = (UnityEngine_Events_UnityEventBase *)(self->Clicker->renderChainData).tailMesh,
     self_00 != NULL)) {
    UnityEventBase__RemoveAllListeners(self_00,NULL);
    pUVar1 = self->Background;
    if (pUVar1 != NULL) {
      (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                ((self->MaxColor).r,(self->MaxColor).g,(self->MaxColor).b,(self->MaxColor).a,pUVar1,
                 pUVar1->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
      if (self->_page != NULL) {
        b = PowerUpsPage__CheckIfDisabled(self->_page,self->_type,in_x2);
        PowerUpItemUI__SetActive(self,b,in_x2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075e3610 VampireSurvivors.UI.PowerUpItemUI$$IsMaxedOut
bool PowerUpItemUI__IsMaxedOut(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  return self->_maxRank <= self->_currentLevel;
}
//@@ 075e3624 VampireSurvivors.UI.PowerUpItemUI$$OnSelected
void PowerUpItemUI__OnSelected(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  void *a1_00;
  SelectableUI__OnSelected((VampireSurvivors_UI_SelectableUI *)self,NULL);
  PowerUpItemUI__SetInfo(self,a1_00);
  return;
}
//@@ 075e3640 VampireSurvivors.UI.PowerUpItemUI$$.ctor
void PowerUpItemUI___ctor(VampireSurvivors_UI_PowerUpItemUI *self,void *a1)
{
  List_UnityEngine_GameObject *self_00;
  void *extraout_x1;
  if ((bRam000000000864f5ea & 1) == 0) {
    bRam000000000864f5ea = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_UnityEngine_GameObject *)object_new(_List_GameObject__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_GameObject___ctor__);
  self->_spawnedSlots = self_00;
  SelectableUI___ctor((VampireSurvivors_UI_SelectableUI *)self,NULL);
  return;
}
//@@ 075e36c8 VampireSurvivors.UI.PowerUpsPage$$Construct
void PowerUpsPage__Construct
               (VampireSurvivors_UI_PowerUpsPage *self,
               PlayerOptions *playerOptions,
               DataManager *dataManager,
               VampireSurvivors_PlayerStats *playerStats,Zenject_SignalBus *signal,void *a5)
{
  self->_playerOptions = playerOptions;
  self->_dataManager = dataManager;
  self->_playerStats = playerStats;
  self->_signalBus = signal;
  return;
}
//@@ 075e372c VampireSurvivors.UI.PowerUpsPage$$Awake
void PowerUpsPage__Awake(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 075e3734 VampireSurvivors.UI.PowerUpsPage$$OnShowStart
void PowerUpsPage__OnShowStart
               (VampireSurvivors_UI_PowerUpsPage *self,UnityEngine_GameObject *g,void *a2)
{
  PowerUpsPage__Populate(self,g);
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  return;
}
//@@ 075e3760 VampireSurvivors.UI.PowerUpsPage$$Populate
void PowerUpsPage__Populate(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  void *pvVar1;
  int type;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar4;
  void *pvVar5;
  PowerUp_PowerUpData *dat;
  UnityEngine_RectTransform *layoutRoot;
  void *extraout_x1;
  void *a1_00;
  int level;
  void *in_x5;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  if ((bRam000000000864f5eb & 1) == 0) {
    bRam000000000864f5eb = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  PowerUpsPage__Reset(self,a1);
  if (self->_playerStats != NULL) {
    self_00 = PlayerStats__GetOwnedPowerUps(self->_playerStats,NULL);
    if (self->_dataManager != NULL) {
      pvVar4 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL);
      self->rawPowerUpData = pvVar4;
      if (self->rawPowerUpData != NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self->rawPowerUpData,
                   _MI_Dictionary_PowerUpType__List_PowerUpData___GetEnumerator__);
        pvStack_78 = pvStack_a0;
        uStack_80 = uStack_a8;
LAB_075e38cc:
        bVar2 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_PowerUpType__List_PowerUpData___MoveNext__
                          );
        pvVar4 = pvStack_78;
        if (!bVar2) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_90,_MI_Enumerator_PowerUpType__List_PowerUpData___Dispose__);
          layoutRoot = Component__GetComponent_object_
                                 ((UnityEngine_Component *)self,_MI_GetComponent_RectTransform___);
          if (*(int *)&LayoutRebuilder_TypeInfo->field_0xe4 == 0) {
          }
          LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot,NULL);
          Canvas__ForceUpdateCanvases(NULL);
          pvVar4 = PowerUpsPage__WaitAndGenerateNavigation(self,a1_00);
          MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar4,NULL);
          return;
        }
        type = (int)uStack_80;
        bVar2 = SiloManager__get_HasSiloChoice(NULL);
        if (bVar2) goto code_r0x075e38f0;
        if (pvVar4 == NULL) {
          throw_null();
        }
        goto LAB_075e3918;
      }
    }
  }
  throw_null();
code_r0x075e38f0:
  if (pvVar4 == NULL) {
    throw_null();
  }
  pvVar5 = List_object___get_Item(pvVar4,0,_MI_List_PowerUpData__get_Item__);
  if (pvVar5 == NULL) {
    throw_null();
  }
  if (*(long *)((long)pvVar5 + 0x18) != 0) {
LAB_075e3918:
    pvVar5 = List_object___get_Item(pvVar4,0,_MI_List_PowerUpData__get_Item__);
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    iVar3 = PlayerOptions__GetPowerUpMaxRank(self->_playerOptions,type,NULL);
    pvVar1 = _MI_List_PowerUpData__get_Item__;
    if (pvVar5 == NULL) {
      throw_null();
    }
    *(bool *)((long)pvVar5 + 0x24) = iVar3 == 0;
    pvVar5 = List_object___get_Item(pvVar4,0,pvVar1);
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    iVar3 = PlayerOptions__GetPowerUpMaxRank(self->_playerOptions,type,NULL);
    pvVar1 = _MI_List_PowerUpData__get_Item__;
    if (pvVar5 == NULL) {
      throw_null();
    }
    *(int *)((long)pvVar5 + 0x58) = iVar3;
    dat = List_object___get_Item(pvVar4,0,pvVar1);
    if (dat == NULL) {
      throw_null();
    }
    if (dat->hidden == false) {
      if (self_00 == NULL) {
        throw_null();
      }
      iVar3 = dat->unlockedRank;
      bVar2 = Dictionary_Int32Enum__object___ContainsKey
                        (self_00,type,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
      if (bVar2) {
        pvVar4 = Dictionary_Int32Enum__object___get_Item
                           (self_00,type,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
        if (pvVar4 == NULL) {
          throw_null();
        }
        level = *(int *)((long)pvVar4 + 0x14);
      }
      else {
        level = 0;
      }
      if (iVar3 != 0) {
        PowerUpsPage__CreatePowerUp(self,dat,type,level,iVar3,in_x5);
      }
    }
  }
  goto LAB_075e38cc;
}
//@@ 075e3ce8 VampireSurvivors.UI.PowerUpsPage$$CreatePowerUp
void PowerUpsPage__CreatePowerUp
               (VampireSurvivors_UI_PowerUpsPage *self,
               PowerUp_PowerUpData *dat,int type,int level,int maxRank,
               void *a5)
{
  uint uVar1;
  long lVar2;
  VampireSurvivors_UI_PowerUpItemUI *self_00;
  List_VampireSurvivors_UI_PowerUpItemUI *self_01;
  List_int *self_02;
  void *in_x6;
  Array_VampireSurvivors_UI_PowerUpItemUI *pAVar3;
  Array_int *pAVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *parent;
  pUVar5 = self->PowerUpPrefab;
  parent = (UnityEngine_Transform *)self->_content;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pUVar5 = Object__Instantiate_object_(pUVar5,parent,_MI_Instantiate_GameObject___);
  if ((pUVar5 != NULL) &&
     (self_00 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_PowerUpItemUI___),
     self_00 != NULL)) {
    PowerUpItemUI__SetData(self_00,dat,type,self,level,maxRank,in_x6);
    lVar2 = _MI_List_PowerUpItemUI__Add__;
    self_01 = self->_spawned;
    if (self_01 != NULL) {
      pAVar3 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self_01->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = self_00;
        }
        else {
          List_object___AddWithResize
                    (self_01,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        lVar2 = _MI_List_PowerUpType__Add__;
        self_02 = self->_shownPowerUps;
        if (self_02 != NULL) {
          pAVar4 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar4 != NULL) {
            uVar1 = self_02->_size;
            if (uVar1 < (uint)pAVar4->length) {
              self_02->_size = uVar1 + 1;
              pAVar4->items[(int)uVar1] = type;
              return;
            }
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_02,type,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 075e35a4 VampireSurvivors.UI.PowerUpsPage$$CheckIfDisabled
bool PowerUpsPage__CheckIfDisabled(VampireSurvivors_UI_PowerUpsPage *self,int type,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->DisabledPowerups != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->DisabledPowerups,type,
                       _MI_List_PowerUpType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 075e3f30 VampireSurvivors.UI.PowerUpsPage$$Purchase
void PowerUpsPage__Purchase
               (VampireSurvivors_UI_PowerUpsPage *self,
               PowerUp_PowerUpData *data,int type,
               VampireSurvivors_UI_PowerUpItemUI *item,void *a4)
{
  int value;
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  float fVar3;
  if (self->_playerStats != NULL) {
    fVar3 = PlayerStats__GetPrice(self->_playerStats,type,NULL);
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) goto LAB_075e4090;
    if (fVar3 <= pVVar2->Coins) {
      if (item == NULL) goto LAB_075e4090;
      bVar1 = PowerUpItemUI__UpdateAfterPurchase(item,a1);
      if (bVar1) {
        value = -0x80000000;
        if (fVar3 != INFINITY) {
          value = (int)fVar3;
        }
        if (self->_signalBus == NULL) goto LAB_075e4090;
        SignalBus__Fire_UISignals_BuyPowerUpSignal_
                  (self->_signalBus,type,_MI_Fire_UISignals_BuyPowerUpSignal___);
        if (self->_playerOptions == NULL)
        goto LAB_075e4090;
        PlayerOptions__RemoveCoins(self->_playerOptions,value,false,NULL);
        goto LAB_075e4020;
      }
    }
    else {
      if (item == NULL) goto LAB_075e4090;
      if (item->_currentLevel < item->_maxRank) {
        return;
      }
    }
    if ((type - 0x14U < 0x2f) && ((1L << ((ulong)(type - 0x14U) & 0x3f) & 0x400000000357U) != 0)) {
      return;
    }
    if (self->_ActiveTickBox != NULL) {
      TickBoxUI__Toggle(self->_ActiveTickBox,NULL);
LAB_075e4020:
      PowerUpsPage__SetInfo(self,data,type,item,a4);
      return;
    }
  }
LAB_075e4090:
  throw_null();
}
//@@ 075e4094 VampireSurvivors.UI.PowerUpsPage$$IsTogglablePowerup
bool PowerUpsPage__IsTogglablePowerup(VampireSurvivors_UI_PowerUpsPage *self,int type,void *a2)
{
  return (bool)(0x2e < type - 0x14U | (byte)(0x3ffffffffca8 >> ((ulong)(type - 0x14U) & 0x3f)) & 1);
}
//@@ 075e40b8 VampireSurvivors.UI.PowerUpsPage$$ToggleActive
void PowerUpsPage__ToggleActive(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  if (self->_ActiveTickBox != NULL) {
    TickBoxUI__Toggle(self->_ActiveTickBox,NULL);
    return;
  }
  throw_null();
}
//@@ 075e40d0 VampireSurvivors.UI.PowerUpsPage$$OnActiveToggled
void PowerUpsPage__OnActiveToggled(VampireSurvivors_UI_PowerUpsPage *self,bool b,void *a2)
{
  UnityEngine_UIElements_Image *pUVar1;
  PlayerOptions *self_00;
  VampireSurvivors_UI_PowerUpItemUI *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if (self->_selected != NULL) {
    PowerUpItemUI__SetActive(self->_selected,(bool)((b ^ 0xffU) & 1),a2);
    pUVar1 = self->Background;
    if ((~b & 1U) == 0) {
      fVar3 = (self->MaxColor).r;
      fVar4 = (self->MaxColor).g;
      fVar5 = (self->MaxColor).b;
      fVar6 = (self->MaxColor).a;
    }
    else {
      fVar5 = 0.5;
      fVar6 = 1.0;
      fVar4 = 0.5;
      fVar3 = 0.5;
    }
    if (pUVar1 != NULL) {
      (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                (fVar3,fVar4,fVar5,fVar6,pUVar1,
                 pUVar1->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
      self_00 = self->_playerOptions;
      pVVar2 = self->_selected;
      if (b) {
        if ((pVVar2 != NULL) &&
           (self_00 != NULL)) {
          PlayerOptions__RemoveDisabledPowerup(self_00,pVVar2->_type,NULL);
          return;
        }
      }
      else if ((pVVar2 != NULL) &&
              (self_00 != NULL)) {
        PlayerOptions__AddDisabledPowerUp(self_00,pVVar2->_type,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075e4180 VampireSurvivors.UI.PowerUpsPage$$PurchaseSelected
void PowerUpsPage__PurchaseSelected(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *self_00;
  UnityEngine_GameObject *selected;
  void *extraout_x1;
  void *in_x4;
  VampireSurvivors_UI_PowerUpItemUI *pVVar2;
  if ((bRam000000000864f5ef & 1) == 0) {
    bRam000000000864f5ef = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_selected;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    return;
  }
  pVVar2 = self->_selected;
  if (pVVar2 != NULL) {
    PowerUpsPage__Purchase(self,pVVar2->_data,pVVar2->_type,pVVar2,in_x4);
    if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
    }
    self_00 = EventSystem__get_current(NULL);
    if ((self->_selected != NULL) &&
       (selected = Component__get_gameObject((UnityEngine_Component *)self->_selected,NULL),
       self_00 != NULL)) {
      EventSystem__SetSelectedGameObject(self_00,selected,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 075e4264 VampireSurvivors.UI.PowerUpsPage$$GetCurrentSelected
VampireSurvivors_UI_PowerUpItemUI *
PowerUpsPage__GetCurrentSelected(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  return self->_selected;
}
//@@ 075e3ec4 VampireSurvivors.UI.PowerUpsPage$$WaitAndGenerateNavigation
void * PowerUpsPage__WaitAndGenerateNavigation(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864f5f0 & 1) == 0) {
    bRam000000000864f5f0 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__WaitAndGenerateNavigation_d__32_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 075e4294 VampireSurvivors.UI.PowerUpsPage$$ResetAll
void PowerUpsPage__ResetAll(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  List_int *pLVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_UI_PowerUpItemUI *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->_spawned != NULL) {
    List_object___GetEnumerator(self->_spawned,_MI_List_PowerUpItemUI__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_PowerUpItemUI__MoveNext__), bVar1) {
      if (pVStack_38 == NULL) {
        throw_null();
      }
      PowerUpItemUI__Reset(pVStack_38,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpItemUI__Dispose__);
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pLVar3 = pVVar2->DisabledPowerups, pLVar3 != NULL)) {
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      return;
    }
  }
  throw_null();
}
//@@ 075e3094 VampireSurvivors.UI.PowerUpsPage$$SetInfo
void PowerUpsPage__SetInfo
               (VampireSurvivors_UI_PowerUpsPage *self,
               PowerUp_PowerUpData *data,int type,
               VampireSurvivors_UI_PowerUpItemUI *itemUI,void *a4)
{
  System_String *spriteName;
  int iVar1;
  int iVar2;
  bool b;
  System_String *pSVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  UnityEngine_Sprite *pUVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar7;
  UnityEngine_RectTransform *pUVar8;
  UnityEngine_UI_Selectable *target;
  void *a2;
  UnityEngine_UIElements_Button *origin;
  I2_Loc_Localize *pIVar9;
  UnityEngine_UIElements_Image *pUVar10;
  VampireSurvivors_UI_PriceUI *self_01;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 value_00;
  UnityEngine_Rect UVar16;
  UnityEngine_Rect UVar17;
  if (data != NULL) {
    pIVar9 = self->Name;
    pSVar3 = PowerUpData__GetLocalizedName(data,type,NULL);
    if (pIVar9 != NULL) {
      Localize__set_Term(pIVar9,pSVar3,NULL);
      if (self->Description != NULL) {
        pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->Description,NULL);
        pvVar5 = Extensions__GetOrAddComponent_object_
                           (pUVar4,_MI_GetOrAddComponent_LocalizedParameters___);
        if (pvVar5 != NULL) {
          *(void **)((long)pvVar5 + 0x20) = data->smartValues;
          pIVar9 = self->Description;
          pSVar3 = PowerUpData__GetLocalizedDescription(data,type,NULL);
          if (pIVar9 != NULL) {
            Localize__set_Term(pIVar9,pSVar3,NULL);
            pSVar3 = data->texture;
            spriteName = data->frameName;
            pUVar10 = self->Icon;
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar6 = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
            if (pUVar10 != NULL) {
              Image__set_sprite((UnityEngine_UI_Image *)pUVar10,pUVar6,NULL);
              if (self->_playerStats != NULL) {
                self_01 = self->Price;
                fVar11 = PlayerStats__GetPrice(self->_playerStats,type,NULL);
                if (self_01 != NULL) {
                  fVar13 = -2.1474836e+09;
                  if (fVar11 != INFINITY) {
                    fVar13 = (float)(int)fVar11;
                  }
                  PriceUI__SetPrice(self_01,fVar13,a2);
                  if ((((self->_playerStats != NULL) &&
                       (self_00 = self->_playerStats->_stats,
                       self_00 != NULL)) &&
                      (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                          (self_00,type,
                                           _MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
                      pvVar5 != NULL)) &&
                     (self->_playerOptions != NULL)) {
                    iVar1 = *(int *)((long)pvVar5 + 0x14);
                    iVar2 = data->unlockedRank;
                    pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if ((pVVar7 != NULL) &&
                       (pVVar7->DisabledPowerups != NULL)) {
                      b = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar7->DisabledPowerups,
                                     type,_MI_List_PowerUpType__Contains__);
                      if ((self->Price != NULL) &&
                         (pUVar4 = Component__get_gameObject
                                             ((UnityEngine_Component *)self->Price,NULL),
                         pUVar4 != NULL)) {
                        GameObject__SetActive(pUVar4,iVar1 < iVar2,NULL);
                        if ((self->BuyButton != NULL) &&
                           (pUVar4 = GameObject__get_gameObject(self->BuyButton,NULL),
                           pUVar4 != NULL)) {
                          GameObject__SetActive(pUVar4,iVar1 < iVar2,NULL);
                          if ((self->_ActiveTickBox != NULL) &&
                             (pUVar4 = Component__get_gameObject
                                                 ((UnityEngine_Component *)self->_ActiveTickBox,
                                                  NULL),
                             pUVar4 != NULL)) {
                            GameObject__SetActive(pUVar4,iVar2 <= iVar1,NULL);
                            pUVar10 = self->Background;
                            if (pUVar10 != NULL) {
                              (*pUVar10->klass->
                                vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                                        (0x3f800000,0x3f800000,0x3f800000,0x3f800000,pUVar10,
                                         pUVar10->klass->
                                         mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
                              if ((self->CompleteText != NULL) &&
                                 (pUVar4 = GameObject__get_gameObject
                                                     (self->CompleteText,NULL),
                                 pUVar4 != NULL)) {
                                pvVar5 = NULL;
                                GameObject__SetActive(pUVar4,false,NULL);
                                fVar15 = 1.0;
                                fVar14 = 1.0;
                                pUVar10 = self->Background;
                                fVar13 = 1.0;
                                fVar11 = 1.0;
                                if (iVar2 <= iVar1) {
                                  fVar11 = (self->MaxColor).r;
                                  fVar13 = (self->MaxColor).g;
                                  fVar14 = (self->MaxColor).b;
                                  fVar15 = (self->MaxColor).a;
                                }
                                if (pUVar10 != NULL) {
                                  (*pUVar10->klass->
                                    vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                                            (fVar11,fVar13,fVar14,fVar15,pUVar10,
                                             pUVar10->klass->
                                             mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                                  ;
                                  if (iVar2 <= iVar1) {
                                    pUVar10 = self->Background;
                                    if (pUVar10 == NULL)
                                    goto LAB_075e35a0;
                                    uVar12 = 0x3f000000;
                                    if (!b) {
                                      uVar12 = 0x3f800000;
                                    }
                                    (*pUVar10->klass->
                                      vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                                              (uVar12,uVar12,uVar12,0x3f800000,pUVar10,
                                               pUVar10->klass->
                                               mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                              );
                                    if (itemUI == NULL)
                                    goto LAB_075e35a0;
                                    PowerUpItemUI__SetActive(itemUI,b,pvVar5);
                                  }
                                  if (self->_ActiveTickBox != NULL)
                                  {
                                    TickBoxUI__InitialSet
                                              (self->_ActiveTickBox,(bool)((b ^ 0xffU) & 1),
                                               NULL);
                                    if ((type != 0x42) && (iVar2 <= iVar1)) {
                                      if ((self->_ActiveTickBox ==
                                           NULL) ||
                                         (pUVar4 = Component__get_gameObject
                                                             ((UnityEngine_Component *)
                                                              self->_ActiveTickBox,NULL),
                                         pUVar4 == NULL))
                                      goto LAB_075e35a0;
                                      GameObject__SetActive(pUVar4,false,NULL);
                                      if ((self->CompleteText == NULL) ||
                                         (pUVar4 = GameObject__get_gameObject
                                                             (self->CompleteText,NULL),
                                         pUVar4 == NULL))
                                      goto LAB_075e35a0;
                                      GameObject__SetActive(pUVar4,true,NULL);
                                      pUVar10 = self->Background;
                                      if (pUVar10 == NULL)
                                      goto LAB_075e35a0;
                                      (*pUVar10->klass->
                                        vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                                                ((self->MaxColor).r,(self->MaxColor).g,
                                                 (self->MaxColor).b,(self->MaxColor).a,pUVar10,
                                                 pUVar10->klass->
                                                 mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                );
                                    }
                                    if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
                                    }
                                    if (self->_Frame != NULL) {
                                      fVar11 = UIHelper_TypeInfo->statics->JS_MAGIC_SCALE_NUMBER;
                                      pUVar8 = Graphic__get_rectTransform
                                                         ((UnityEngine_UI_Graphic *)self->_Frame,
                                                          NULL);
                                      if ((self->_Frame != NULL) &&
                                         (pUVar6 = (UnityEngine_Sprite *)
                                                   (self->_Frame->renderChainData).firstTailCommand,
                                         pUVar6 != NULL)) {
                                        UVar16 = Sprite__get_rect(pUVar6,NULL);
                                        if ((self->_Frame != NULL) &&
                                           (pUVar6 = (UnityEngine_Sprite *)
                                                     (self->_Frame->renderChainData).
                                                     firstTailCommand,
                                           pUVar6 != NULL)) {
                                          UVar17 = Sprite__get_rect(pUVar6,NULL);
                                          if (pUVar8 != NULL) {
                                            fVar11 = fVar11 + fVar11;
                                            value.y = fVar11 * UVar17.m_Height;
                                            value.x = fVar11 * UVar16.m_Width;
                                            RectTransform__set_sizeDelta(pUVar8,value,NULL);
                                            if (self->Icon != NULL) {
                                              pUVar8 = Graphic__get_rectTransform
                                                                 ((UnityEngine_UI_Graphic *)
                                                                  self->Icon,NULL);
                                              if ((self->Icon != NULL
                                                  ) && (pUVar6 = (UnityEngine_Sprite *)
                                                                 (self->Icon->renderChainData).
                                                                 firstTailCommand,
                                                       pUVar6 != NULL)) {
                                                UVar16 = Sprite__get_rect(pUVar6,NULL);
                                                if ((self->Icon !=
                                                     NULL) &&
                                                   (pUVar6 = (UnityEngine_Sprite *)
                                                             (self->Icon->renderChainData).
                                                             firstTailCommand,
                                                   pUVar6 != NULL)) {
                                                  UVar17 = Sprite__get_rect(pUVar6,NULL);
                                                  if (pUVar8 != NULL) {
                                                    value_00.y = fVar11 * UVar17.m_Height;
                                                    value_00.x = fVar11 * UVar16.m_Width;
                                                    RectTransform__set_sizeDelta
                                                              (pUVar8,value_00,NULL);
                                                    self->_selected = itemUI;
                                                    if (self->_selected !=
                                                        NULL) {
                                                      origin = self->_RefundButton;
                                                      target = Component__GetComponent_object_
                                                                         ((UnityEngine_Component *)
                                                                          self->_selected,
                                                                          _MI_GetComponent_Button___
                                                                         );
                                                      BaseUIPage__SetNavigationDown
                                                                ((VampireSurvivors_UI_BaseUIPage *)
                                                                 self,(UnityEngine_UI_Selectable *)
                                                                      origin,target,NULL);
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
LAB_075e35a0:
  throw_null();
}
//@@ 075e44e4 VampireSurvivors.UI.PowerUpsPage$$RefundPowerUps
void PowerUpsPage__RefundPowerUps(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  void *a1_00;
  VampireSurvivors_UI_PowerUpItemUI *itemUI;
  void *in_x4;
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_RefundPowerUpsSignal_
              (self->_signalBus,_MI_Fire_UISignals_RefundPowerUpsSignal___);
    PowerUpsPage__ResetAll(self,a1_00);
    if (self->_playerStats != NULL) {
      PlayerStats__Reset(self->_playerStats,NULL);
      itemUI = self->_selected;
      if (itemUI != NULL) {
        PowerUpsPage__SetInfo(self,itemUI->_data,itemUI->_type,itemUI,in_x4);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075e3b4c VampireSurvivors.UI.PowerUpsPage$$Reset
void PowerUpsPage__Reset(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  int length;
  bool bVar1;
  UnityEngine_GameObject *obj;
  List_VampireSurvivors_UI_PowerUpItemUI *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Component *pUStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if (self->_spawned != NULL) {
    List_object___GetEnumerator(self->_spawned,_MI_List_PowerUpItemUI__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_PowerUpItemUI__MoveNext__), bVar1) {
      if (pUStack_38 == NULL) {
        throw_null();
      }
      obj = Component__get_gameObject(pUStack_38,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpItemUI__Dispose__);
    pLVar2 = self->_spawned;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      return;
    }
  }
  throw_null();
}
//@@ 075e4564 VampireSurvivors.UI.PowerUpsPage$$OnEnterPressed
void PowerUpsPage__OnEnterPressed(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  UnityEngine_Object *x;
  void *in_x4;
  VampireSurvivors_UI_PowerUpItemUI *pVVar3;
  UnityEngine_GameObject *x_00;
  BaseUIPage__OnEnterPressed((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  pVVar3 = self->_selected;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
    }
    pUVar2 = EventSystem__get_current(NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = EventSystem__get_current(NULL);
      if (pUVar2 != NULL) {
        x_00 = pUVar2->m_CurrentSelected;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)x_00,NULL,NULL);
        if (!bVar1) {
          return;
        }
        if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
        }
        pUVar2 = EventSystem__get_current(NULL);
        if ((pUVar2 != NULL) &&
           (pUVar2->m_CurrentSelected != NULL)) {
          x = GameObject__GetComponent_object_
                        (pUVar2->m_CurrentSelected,_MI_GetComponent_PowerUpItemUI___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality(x,NULL,NULL);
          if (!bVar1) {
            return;
          }
          pVVar3 = self->_selected;
          if (pVVar3 != NULL) {
            PowerUpsPage__Purchase(self,pVVar3->_data,pVVar3->_type,pVVar3,in_x4);
            return;
          }
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 075e4714 VampireSurvivors.UI.PowerUpsPage$$SelectPowerUp
void PowerUpsPage__SelectPowerUp(VampireSurvivors_UI_PowerUpsPage *self,int data,void *a2)
{
  bool bVar1;
  List_VampireSurvivors_UI_PowerUpItemUI *self_00;
  long *plVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  UnityEngine_Component *pUStack_28;
  self_00 = self->_spawned;
  uStack_38 = 0;
  uStack_30 = 0;
  pUStack_28 = NULL;
  if ((self_00 != NULL) && (self_00->_size != 0)) {
    List_object___GetEnumerator(self_00,_MI_List_PowerUpItemUI__GetEnumerator__);
    do {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_38,_MI_Enumerator_PowerUpItemUI__MoveNext__)
      ;
      if (!bVar1) goto LAB_075e4808;
      if (pUStack_28 == NULL) {
        throw_null();
      }
    } while (*(int *)&pUStack_28[10].klass != data);
    plVar2 = Component__GetComponent_object_(pUStack_28,_MI_GetComponent_Selectable___);
    if (plVar2 == NULL) {
      throw_null();
    }
    (**(code **)(*plVar2 + 0x398))(plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
LAB_075e4808:
    Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_PowerUpItemUI__Dispose__);
  }
  return;
}
//@@ 075e4894 VampireSurvivors.UI.PowerUpsPage$$OnDestroy
void PowerUpsPage__OnDestroy(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 075e489c VampireSurvivors.UI.PowerUpsPage$$.ctor
void PowerUpsPage___ctor(VampireSurvivors_UI_PowerUpsPage *self,void *a1)
{
  List_VampireSurvivors_UI_PowerUpItemUI *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  List_int *self_02;
  void *extraout_x1;
  if ((bRam000000000864f5f7 & 1) == 0) {
    bRam000000000864f5f7 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_UI_PowerUpItemUI *)object_new(_List_PowerUpItemUI__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_PowerUpItemUI___ctor__);
  self->_spawned = self_00;
  self_01 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__List_PowerUpData___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (self_01,_MI_Dictionary_PowerUpType__List_PowerUpData____ctor__);
  self->rawPowerUpData = self_01;
  self_02 = (List_int *)object_new(_List_PowerUpType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)self_02,_MI_List_PowerUpType___ctor__);
  self->_shownPowerUps = self_02;
  if (*(int *)&BaseUIPage_TypeInfo->field_0xe4 == 0) {
  }
  BaseUIPage___ctor((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 058bb0cc GooglePlayGames.BasicApi.PlayerStats$$.ctor
void PlayerStats___ctor(GooglePlayGames_BasicApi_PlayerStats *self,int numberOfPurchases,
                       float avgSessionLength,int daysSinceLastPlayed,int numberOfSessions,
                       float sessPercentile,float spendPercentile,float spendProbability,
                       float churnProbability,float highSpenderProbability,
                       float totalSpendNext28Days,void *a11)
{
  Object___ctor(self,NULL);
  self->mNumberOfPurchases = numberOfPurchases;
  self->mValid = true;
  self->mAvgSessionLength = avgSessionLength;
  self->mDaysSinceLastPlayed = daysSinceLastPlayed;
  self->mNumberOfSessions = numberOfSessions;
  self->mSessPercentile = sessPercentile;
  self->mSpendPercentile = spendPercentile;
  self->mSpendProbability = spendProbability;
  self->mChurnProbability = churnProbability;
  self->mHighSpenderProbability = highSpenderProbability;
  self->mTotalSpendNext28Days = totalSpendNext28Days;
  return;
}
//@@ 058ba70c GooglePlayGames.BasicApi.PlayerStats$$.ctor
void PlayerStats___ctor(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  Object___ctor(self,NULL);
  self->mValid = false;
  return;
}
//@@ 058bb15c GooglePlayGames.BasicApi.PlayerStats$$get_Valid
bool PlayerStats__get_Valid(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mValid;
}
//@@ 058bb164 GooglePlayGames.BasicApi.PlayerStats$$get_NumberOfPurchases
int PlayerStats__get_NumberOfPurchases(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mNumberOfPurchases;
}
//@@ 058bb16c GooglePlayGames.BasicApi.PlayerStats$$get_AvgSessionLength
float PlayerStats__get_AvgSessionLength(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mAvgSessionLength;
}
//@@ 058bb174 GooglePlayGames.BasicApi.PlayerStats$$get_DaysSinceLastPlayed
int PlayerStats__get_DaysSinceLastPlayed(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mDaysSinceLastPlayed;
}
//@@ 058bb17c GooglePlayGames.BasicApi.PlayerStats$$get_NumberOfSessions
int PlayerStats__get_NumberOfSessions(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mNumberOfSessions;
}
//@@ 058bb184 GooglePlayGames.BasicApi.PlayerStats$$get_SessPercentile
float PlayerStats__get_SessPercentile(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mSessPercentile;
}
//@@ 058bb18c GooglePlayGames.BasicApi.PlayerStats$$get_SpendPercentile
float PlayerStats__get_SpendPercentile(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mSpendPercentile;
}
//@@ 058bb194 GooglePlayGames.BasicApi.PlayerStats$$get_SpendProbability
float PlayerStats__get_SpendProbability(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mSpendProbability;
}
//@@ 058bb19c GooglePlayGames.BasicApi.PlayerStats$$get_ChurnProbability
float PlayerStats__get_ChurnProbability(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mChurnProbability;
}
//@@ 058bb1a4 GooglePlayGames.BasicApi.PlayerStats$$get_HighSpenderProbability
float PlayerStats__get_HighSpenderProbability(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mHighSpenderProbability;
}
//@@ 058bb1ac GooglePlayGames.BasicApi.PlayerStats$$get_TotalSpendNext28Days
float PlayerStats__get_TotalSpendNext28Days(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  return self->mTotalSpendNext28Days;
}
//@@ 058bb1b4 GooglePlayGames.BasicApi.PlayerStats$$HasNumberOfPurchases
bool PlayerStats__HasNumberOfPurchases(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  int iVar1;
  int iVar2;
  void *extraout_x1;
  float fVar3;
  if ((bRam0000000008633d31 & 1) == 0) {
    bRam0000000008633d31 = 1;
    a1 = extraout_x1;
  }
  iVar2 = self->mNumberOfPurchases;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = PlayerStats_TypeInfo->statics->UNSET_VALUE;
  iVar1 = -0x80000000;
  if (fVar3 != INFINITY) {
    iVar1 = (int)fVar3;
  }
  return iVar2 != iVar1;
}
//@@ 058bb234 GooglePlayGames.BasicApi.PlayerStats$$HasAvgSessionLength
bool PlayerStats__HasAvgSessionLength(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d32 & 1) == 0) {
    bRam0000000008633d32 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mAvgSessionLength;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb2a4 GooglePlayGames.BasicApi.PlayerStats$$HasDaysSinceLastPlayed
bool PlayerStats__HasDaysSinceLastPlayed(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  int iVar1;
  int iVar2;
  void *extraout_x1;
  float fVar3;
  if ((bRam0000000008633d33 & 1) == 0) {
    bRam0000000008633d33 = 1;
    a1 = extraout_x1;
  }
  iVar2 = self->mDaysSinceLastPlayed;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = PlayerStats_TypeInfo->statics->UNSET_VALUE;
  iVar1 = -0x80000000;
  if (fVar3 != INFINITY) {
    iVar1 = (int)fVar3;
  }
  return iVar2 != iVar1;
}
//@@ 058bb324 GooglePlayGames.BasicApi.PlayerStats$$HasNumberOfSessions
bool PlayerStats__HasNumberOfSessions(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  int iVar1;
  int iVar2;
  void *extraout_x1;
  float fVar3;
  if ((bRam0000000008633d34 & 1) == 0) {
    bRam0000000008633d34 = 1;
    a1 = extraout_x1;
  }
  iVar2 = self->mNumberOfSessions;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = PlayerStats_TypeInfo->statics->UNSET_VALUE;
  iVar1 = -0x80000000;
  if (fVar3 != INFINITY) {
    iVar1 = (int)fVar3;
  }
  return iVar2 != iVar1;
}
//@@ 058bb3a4 GooglePlayGames.BasicApi.PlayerStats$$HasSessPercentile
bool PlayerStats__HasSessPercentile(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d35 & 1) == 0) {
    bRam0000000008633d35 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mSessPercentile;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb414 GooglePlayGames.BasicApi.PlayerStats$$HasSpendPercentile
bool PlayerStats__HasSpendPercentile(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d36 & 1) == 0) {
    bRam0000000008633d36 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mSpendPercentile;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb484 GooglePlayGames.BasicApi.PlayerStats$$HasChurnProbability
bool PlayerStats__HasChurnProbability(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d37 & 1) == 0) {
    bRam0000000008633d37 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mChurnProbability;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb4f4 GooglePlayGames.BasicApi.PlayerStats$$HasHighSpenderProbability
bool PlayerStats__HasHighSpenderProbability(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d38 & 1) == 0) {
    bRam0000000008633d38 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mHighSpenderProbability;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb564 GooglePlayGames.BasicApi.PlayerStats$$HasTotalSpendNext28Days
bool PlayerStats__HasTotalSpendNext28Days(GooglePlayGames_BasicApi_PlayerStats *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam0000000008633d39 & 1) == 0) {
    bRam0000000008633d39 = 1;
    a1 = extraout_x1;
  }
  fVar1 = self->mTotalSpendNext28Days;
  if (*(int *)&PlayerStats_TypeInfo->field_0xe4 == 0) {
  }
  return fVar1 != PlayerStats_TypeInfo->statics->UNSET_VALUE;
}
//@@ 058bb5d4 GooglePlayGames.BasicApi.PlayerStats$$.cctor
void PlayerStats___cctor(void *a0)
{
  PlayerStats_TypeInfo->statics->UNSET_VALUE = -1.0;
  return;
}
