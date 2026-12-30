//@@ 077b3c48 Wilson.UI.WSPaintPotCollectionPage$$OnShowStart
void WSPaintPotCollectionPage__OnShowStart
               (Wilson_UI_WSPaintPotCollectionPage *self,UnityEngine_GameObject *g,void *a2)
{
  void *in_x4;
  undefined8 *puVar1;
  Zenject_SignalBus *self_00;
  void *pvVar2;
  System_Func_T__TResult_ *pSVar3;
  void *pvVar4;
  System_Func_T__TResult_ *self_01;
  undefined8 uStack_48;
  if ((bRam0000000008650196 & 1) == 0) {
    init_metadata(&
                  MI_ToDictionary_KeyValuePair_AchievementType__AchievementData___PaintPotType__AchievementData___
                 );
    bRam0000000008650196 = 1;
  }
  uStack_48 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  uStack_48 = _STR__lang_ws_menu_paint_pot_collection_;
  self_00 = self->SignalBus;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
              (self_00,(int)uStack_48,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
    if (self->_data != NULL) {
      pvVar2 = self->_data->AllAchievements;
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Func_T__TResult_ *)puVar1[1];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar4 = (void *)*puVar1;
        pSVar3 = (System_Func_T__TResult_ *)
                 object_new(_Func_KeyValuePair_AchievementType__AchievementData___bool__TypeInfo);
        Func_KeyValuePair_Int32Enum__object___bool____ctor
                  (pSVar3,pvVar4,(int)_MI___c__OnShowStart_b__13_0__,NULL);
        puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar1 = pSVar3;
      }
      pvVar2 = Enumerable__Where_KeyValuePair_Int32Enum__object__
                         (pvVar2,pSVar3,_MI_Where_KeyValuePair_AchievementType__AchievementData____)
      ;
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Func_T__TResult_ *)puVar1[2];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar4 = (void *)*puVar1;
        pSVar3 = (System_Func_T__TResult_ *)
                 object_new(
                           _Func_KeyValuePair_AchievementType__AchievementData___PaintPotType__TypeInfo
                           );
        Func_KeyValuePair_Int32Enum__object___Int32Enum____ctor
                  (pSVar3,pvVar4,(int)_MI___c__OnShowStart_b__13_1__,NULL);
        puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
        *puVar1 = pSVar3;
      }
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_01 = (System_Func_T__TResult_ *)puVar1[3];
      if (self_01 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar4 = (void *)*puVar1;
        self_01 = (System_Func_T__TResult_ *)
                  object_new(
                            _Func_KeyValuePair_AchievementType__AchievementData___AchievementData__TypeInfo
                            );
        Func_KeyValuePair_Int32Enum__object___object____ctor
                  (self_01,pvVar4,(int)_MI___c__OnShowStart_b__13_2__,NULL);
        puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar1 = self_01;
      }
      pvVar2 = Enumerable__ToDictionary_KeyValuePair_Int32Enum__object___Int32Enum__object_
                         (pvVar2,pSVar3,self_01,
                          _MI_ToDictionary_KeyValuePair_AchievementType__AchievementData___PaintPotType__AchievementData___
                         );
      self->paintPotObjectives = pvVar2;
      if (self->_PaintPotCollectionGridModule != NULL) {
        WSPaintPotCollectionGridModule__Populate
                  (self->_PaintPotCollectionGridModule,self,self->_playerOptions,self->_data,in_x4);
        return;
      }
    }
  }
  throw_null();
}
//@@ 077b4a6c Wilson.UI.WSPaintPotCollectionPage$$OnHideStart
void WSPaintPotCollectionPage__OnHideStart
               (Wilson_UI_WSPaintPotCollectionPage *self,UnityEngine_GameObject *g,void *a2)
{
  Wilson_UI_WSPaintPotCollectionGridModule *pWVar1;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  pWVar1 = self->_PaintPotCollectionGridModule;
  if (pWVar1 != NULL) {
    (**(code **)&pWVar1->klass[1].field_0x60)(pWVar1,*(undefined8 *)&pWVar1->klass[1].field_0x68);
    return;
  }
  throw_null();
}
//@@ 077b4a98 Wilson.UI.WSPaintPotCollectionPage$$SetInfoPanelDetails
void WSPaintPotCollectionPage__SetInfoPanelDetails
               (Wilson_UI_WSPaintPotCollectionPage *self,PaintPotData *data,int type,
               void *a3)
{
  System_String *spriteName;
  bool bVar1;
  long *plVar2;
  long *plVar3;
  UnityEngine_UI_Image *self_00;
  UnityEngine_UI_Image *self_01;
  UnityEngine_Component *self_02;
  System_String *pSVar4;
  UnityEngine_Sprite *pUVar5;
  UnityEngine_GameObject *self_03;
  UnityEngine_Color UVar6;
  long *plStack_48;
  plStack_48 = NULL;
  if (self->_Name != NULL) {
    plVar2 = UIGroup_object___GetActiveItem
                       (self->_Name,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
    if (self->_Description != NULL) {
      plVar3 = UIGroup_object___GetActiveItem
                         (self->_Description,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
      if (self->_DetailsIcon != NULL) {
        self_00 = UIGroup_object___GetActiveItem
                            (self->_DetailsIcon,_MI_UIGroup_Image__GetActiveItem__);
        if (self->_DetailsIconUnderlay != NULL) {
          self_01 = UIGroup_object___GetActiveItem
                              (self->_DetailsIconUnderlay,_MI_UIGroup_Image__GetActiveItem__);
          if (((self->_DetailsLockIcon != NULL) &&
              (self_02 = UIGroup_object___GetActiveItemByPlatformParent
                                   (self->_DetailsLockIcon,
                                    _MI_UIGroup_Image__GetActiveItemByPlatformParent__),
              data != NULL)) &&
             (pSVar4 = PaintPotData__GetLocalizedName(data,type,NULL), plVar2 != NULL)
             ) {
            (**(code **)(*plVar2 + 0x558))(plVar2,pSVar4,*(undefined8 *)(*plVar2 + 0x560));
            pSVar4 = _STR___;
            if (self->paintPotObjectives !=
                NULL) {
              bVar1 = Dictionary_Int32Enum__object___TryGetValue
                                (self->paintPotObjectives,type,&plStack_48,
                                 _MI_Dictionary_PaintPotType__AchievementData__TryGetValue__);
              if (bVar1) {
                if (plStack_48 == NULL) goto LAB_077b4d64;
                pSVar4 = (System_String *)
                         (**(code **)(*plStack_48 + 0x178))
                                   (plStack_48,(int)plStack_48[0x17],
                                    *(undefined8 *)(*plStack_48 + 0x180));
                if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar4 = LocalizationManager__GetTranslation
                                   (pSVar4,true,0,true,false,NULL,
                                    NULL,true,NULL);
              }
              if (plVar3 != NULL) {
                (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
                pSVar4 = data->textureName;
                spriteName = data->spriteName;
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                }
                pUVar5 = SpriteManager__GetSprite(spriteName,pSVar4,true,NULL);
                if (self_00 != NULL) {
                  Image__set_sprite(self_00,pUVar5,NULL);
                  pUVar5 = SpriteManager__GetSprite
                                     (data->underlayName,data->textureName,true,NULL);
                  if (self_01 != NULL) {
                    Image__set_sprite(self_01,pUVar5,NULL);
                    UVar6 = PaintPotData__GetColor(data,NULL);
                    (*self_01->klass->vt_set_color)
                              (UVar6.r,UVar6.g,UVar6.b,UVar6.a,self_01,self_01->klass->mi_set_color)
                    ;
                    if ((self_02 != NULL) &&
                       (self_03 = Component__get_gameObject(self_02,NULL),
                       self_03 != NULL)) {
                      GameObject__SetActive(self_03,data->seen == false,NULL);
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
LAB_077b4d64:
  throw_null();
}
//@@ 077b4d68 Wilson.UI.WSPaintPotCollectionPage$$SetTotalCollectedText
void WSPaintPotCollectionPage__SetTotalCollectedText
               (Wilson_UI_WSPaintPotCollectionPage *self,int totalAvailable,int totalCollected,
               void *a3)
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
  self_00 = (void *)object_new(___c__DisplayClass16_0_TypeInfo);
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
        source = self->_TotalCollectedText;
        action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
        Action_object____ctor
                  (action,self_00,(int)_MI___c__DisplayClass16_0__SetTotalCollectedText_b__0__,
                   NULL);
        LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0796ef20 Wilson.UI.WSMainMenuPage$$Awake
void WSMainMenuPage__Awake(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 0796ef28 Wilson.UI.WSMainMenuPage$$Start
void WSMainMenuPage__Start(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam0000000008650d32 & 1) == 0) {
    bRam0000000008650d32 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->SignalBus;
  self_00 = (void *)object_new(_Action_UISignals_SetMainMenuPageVisibility__TypeInfo,a1);
  Action_UISignals_SetMainMenuPageVisibility____ctor
            (self_00,self,(int)_MI_SetVisibility__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_UISignals_SetMainMenuPageVisibility_
              (self_01,self_00,_MI_Subscribe_UISignals_SetMainMenuPageVisibility___);
    return;
  }
  throw_null();
}
//@@ 0796efcc Wilson.UI.WSMainMenuPage$$OnDestroy
void WSMainMenuPage__OnDestroy(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  self_01 = self->SignalBus;
  self_00 = (void *)object_new(_Action_UISignals_SetMainMenuPageVisibility__TypeInfo);
  Action_UISignals_SetMainMenuPageVisibility____ctor
            (self_00,self,(int)_MI_SetVisibility__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_UISignals_SetMainMenuPageVisibility_
              (self_01,self_00,_MI_TryUnsubscribe_UISignals_SetMainMenuPageVisibility___);
    return;
  }
  throw_null();
}
//@@ 0796f07c Wilson.UI.WSMainMenuPage$$OnShowStart
void WSMainMenuPage__OnShowStart(Wilson_UI_WSMainMenuPage *self,UnityEngine_GameObject *g,void *a2)
{
  Wilson_UI_WSUIMenuBanner *pWVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  Zenject_SignalBus *self_00;
  Wilson_UI_UIButtonGroup_T_ *pWVar4;
  undefined8 uStack_58;
  uStack_58 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  uStack_58 = _STR__lang_ws_menu_main_menu_;
  self_00 = self->SignalBus;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
              (self_00,(int)uStack_58,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
    if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
    }
    if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
      if (cRam000000000864eba2 == '\0') {
        cRam000000000864eba2 = '\x01';
      }
      pWVar1 = WSUIMenuBanner_TypeInfo->statics->Instance;
      if (pWVar1 == NULL) goto LAB_0796f658;
      WSUIMenuBanner__SetPortraitPageHeaderTextVisibility(pWVar1,false,NULL);
    }
    pWVar4 = self->_BestiaryButtons;
    pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_0__,NULL);
    if (pWVar4 != NULL) {
      UIButtonGroup_object___AddClickListener
                (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
      pWVar4 = self->_UnlocksButtons;
      pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
      ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_1__,NULL);
      if (pWVar4 != NULL) {
        UIButtonGroup_object___AddClickListener
                  (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
        pWVar4 = self->_CollectionButtons;
        pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
        ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_2__,NULL);
        if (pWVar4 != NULL) {
          UIButtonGroup_object___AddClickListener
                    (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
          pWVar4 = self->_PaintPotCollectionButtons;
          pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
          ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_3__,NULL);
          if (pWVar4 != NULL) {
            UIButtonGroup_object___AddClickListener
                      (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
            pWVar4 = self->_PowerUpButtons;
            pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
            ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_4__,NULL);
            if (pWVar4 != NULL) {
              UIButtonGroup_object___AddClickListener
                        (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
              pWVar4 = self->_SecretsButtons;
              pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
              ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_5__,NULL);
              if (pWVar4 != NULL) {
                UIButtonGroup_object___AddClickListener
                          (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
                pWVar4 = self->_BackToSiloButtons;
                pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                ClickedEvent_object____ctor(pvVar2,self,(int)_MI__OnShowStart_b__26_6__,NULL)
                ;
                if (pWVar4 != NULL) {
                  UIButtonGroup_object___AddClickListener
                            (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
                  pWVar4 = self->_StartButtons;
                  pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                  ClickedEvent_object____ctor
                            (pvVar2,self,(int)_MI__OnShowStart_b__26_7__,NULL);
                  if (pWVar4 != NULL) {
                    UIButtonGroup_object___AddClickListener
                              (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
                    pWVar4 = self->_QuickStartButtons;
                    pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                    ClickedEvent_object____ctor
                              (pvVar2,self,(int)_MI__OnShowStart_b__26_8__,NULL);
                    if (pWVar4 != NULL) {
                      UIButtonGroup_object___AddClickListener
                                (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
                      pWVar4 = self->_CreditsButtons;
                      pvVar2 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                      ClickedEvent_object____ctor
                                (pvVar2,self,(int)_MI__OnShowStart_b__26_9__,NULL);
                      if (pWVar4 != NULL) {
                        UIButtonGroup_object___AddClickListener
                                  (pWVar4,pvVar2,_MI_UIButtonGroup_Button__AddClickListener__);
                        pvVar2 = self->_QuickStartButtons;
                        pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                        Action_object____ctor
                                  (pSVar3,self,(int)_MI__OnShowStart_b__26_10__,NULL);
                        LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
                        if (self->_InitialSelectables != NULL) {
                          UISelectableGroup_object___Select
                                    (self->_InitialSelectables,
                                     _MI_UISelectableGroup_Selectable__Select__);
                          pvVar2 = self->_SecretsButtons;
                          pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                          Action_object____ctor
                                    (pSVar3,self,(int)_MI__OnShowStart_b__26_11__,NULL);
                          LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
                          pvVar2 = self->_BestiaryButtons;
                          pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                          Action_object____ctor
                                    (pSVar3,self,(int)_MI__OnShowStart_b__26_12__,NULL);
                          LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
                          pvVar2 = self->_UnlocksButtons;
                          pSVar3 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
                          Action_object____ctor
                                    (pSVar3,self,(int)_MI__OnShowStart_b__26_13__,NULL);
                          LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_Button___);
                          if (self->_playerOptions != NULL)
                          {
                            PlayerOptions__AutoSelectStage(self->_playerOptions,NULL);
                            if (cRam000000000864eba2 == '\0') {
                              cRam000000000864eba2 = '\x01';
                            }
                            pWVar1 = WSUIMenuBanner_TypeInfo->statics->Instance;
                            if (pWVar1 != NULL) {
                              WSUIMenuBanner__ToggleOptionsButtonVisibility(pWVar1,true,NULL)
                              ;
                              if (self->_spellsManager !=
                                  NULL) {
                                SpellsManager__ResetCachedValues(self->_spellsManager,NULL);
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
  }
LAB_0796f658:
  throw_null();
}
//@@ 0796f65c Wilson.UI.WSMainMenuPage$$OnHideStart
void WSMainMenuPage__OnHideStart(Wilson_UI_WSMainMenuPage *self,UnityEngine_GameObject *g,void *a2)
{
  long *plVar1;
  Wilson_UI_WSUIMenuBanner *self_00;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  plVar1 = self->_BestiaryButtons;
  if (plVar1 != NULL) {
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    plVar1 = self->_UnlocksButtons;
    if (plVar1 != NULL) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      plVar1 = self->_CollectionButtons;
      if (plVar1 != NULL) {
        (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
        plVar1 = self->_PaintPotCollectionButtons;
        if (plVar1 != NULL) {
          (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
          plVar1 = self->_PowerUpButtons;
          if (plVar1 != NULL) {
            (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
            plVar1 = self->_SecretsButtons;
            if (plVar1 != NULL) {
              (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
              plVar1 = self->_BackToSiloButtons;
              if (plVar1 != NULL) {
                (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
                plVar1 = self->_StartButtons;
                if (plVar1 != NULL) {
                  (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
                  plVar1 = self->_QuickStartButtons;
                  if (plVar1 != NULL) {
                    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
                    plVar1 = self->_CreditsButtons;
                    if (plVar1 != NULL) {
                      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
                      if (cRam000000000864eba2 == '\0') {
                        cRam000000000864eba2 = '\x01';
                      }
                      self_00 = WSUIMenuBanner_TypeInfo->statics->Instance;
                      if (self_00 != NULL) {
                        WSUIMenuBanner__ToggleOptionsButtonVisibility(self_00,false,NULL);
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
  throw_null();
}
//@@ 0796f780 Wilson.UI.WSMainMenuPage$$QuitGame
void WSMainMenuPage__QuitGame(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  System_String *id;
  System_String *description;
  System_String *text;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined8 *puVar1;
  void *self_00;
  void *object;
  if ((bRam0000000008650d35 & 1) == 0) {
    bRam0000000008650d35 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  text = _STR__lang_ws_popup_title_quit_;
  description = _STR__lang_ws_popup_quit_game_;
  id = _STR__Quit_Game_;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_00 = (void *)puVar1[1];
  if (self_00 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,object,(int)_MI___c__QuitGame_b__28_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_00;
    a1 = extraout_x1_01;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup(id,text,description,self_00,true,NULL);
  return;
}
//@@ 0796f8e0 Wilson.UI.WSMainMenuPage$$ShowAchievements
void WSMainMenuPage__ShowAchievements(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d36 & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowAchievementsScreenSignal___);
    bRam0000000008650d36 = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowAchievementsScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowAchievementsScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796f94c Wilson.UI.WSMainMenuPage$$ShowCollections
void WSMainMenuPage__ShowCollections(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d37 & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowCollectionsScreenSignal___);
    bRam0000000008650d37 = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowCollectionsScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowCollectionsScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796f9b8 Wilson.UI.WSMainMenuPage$$ShowPaintPotCollection
void WSMainMenuPage__ShowPaintPotCollection(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d38 & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowPaintPotCollectionScreenSignal___);
    bRam0000000008650d38 = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowPaintPotCollectionScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowPaintPotCollectionScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fa24 Wilson.UI.WSMainMenuPage$$ShowDLCStore
void WSMainMenuPage__ShowDLCStore(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008650d39 & 1) == 0) {
    bRam0000000008650d39 = 1;
    a1 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_ShowDLCStoreSignal_
              (self->_signalBus,_MI_Fire_UISignals_ShowDLCStoreSignal___);
    return;
  }
  throw_null(0,a1);
}
//@@ 0796fa74 Wilson.UI.WSMainMenuPage$$SetVisibility
void WSMainMenuPage__SetVisibility(Wilson_UI_WSMainMenuPage *self,int sig,void *a2)
{
  UnityEngine_CanvasGroup *self_00;
  float value;
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
  if ((sig & 1U) == 0) {
    value = 0.0;
  }
  else {
    value = 1.0;
  }
  if (self_00 == NULL) {
    throw_null();
  }
  CanvasGroup__set_alpha(self_00,value,NULL);
  CanvasGroup__set_interactable(self_00,(bool)((byte)sig & 1),NULL);
  CanvasGroup__set_blocksRaycasts(self_00,(bool)((byte)sig & 1),NULL);
  return;
}
//@@ 0796fb10 Wilson.UI.WSMainMenuPage$$GetDlc
void WSMainMenuPage__GetDlc(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  DlcSystem__OpenDLCLink(NULL);
  return;
}
//@@ 0796fb18 Wilson.UI.WSMainMenuPage$$ShowOptions
void WSMainMenuPage__ShowOptions(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008650d3b & 1) == 0) {
    bRam0000000008650d3b = 1;
    a1 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_ShowOptionsScreenSignal_
              (self->_signalBus,_MI_Fire_UISignals_ShowOptionsScreenSignal___);
    return;
  }
  throw_null(0,a1);
}
//@@ 0796fb68 Wilson.UI.WSMainMenuPage$$ShowCredits
void WSMainMenuPage__ShowCredits(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d3c & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowCreditsScreenSignal___);
    bRam0000000008650d3c = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowCreditsScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowCreditsScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fbd4 Wilson.UI.WSMainMenuPage$$ShowPowerUps
void WSMainMenuPage__ShowPowerUps(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d3d & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowPowerUpsScreenSignal___);
    bRam0000000008650d3d = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowPowerUpsScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowPowerUpsScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fc40 Wilson.UI.WSMainMenuPage$$ShowCharacterSelect
void WSMainMenuPage__ShowCharacterSelect(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d3e & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowCharacterSelectScreenSignal___);
    bRam0000000008650d3e = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowCharacterSelectScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowCharacterSelectScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fcac Wilson.UI.WSMainMenuPage$$ShowBestiary
void WSMainMenuPage__ShowBestiary(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d3f & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_OpenBestiarySignal___);
    bRam0000000008650d3f = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_OpenBestiarySignal_
                (self->_signalBus,_MI_Fire_UISignals_OpenBestiarySignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fd18 Wilson.UI.WSMainMenuPage$$ShowSecrets
void WSMainMenuPage__ShowSecrets(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650d40 & 1) == 0) {
    auVar2 = init_metadata(&MI_Fire_UISignals_ShowSecretsScreenSignal___);
    bRam0000000008650d40 = 1;
  }
  uVar1 = auVar2._0_8_;
  if (self->_siloManager != NULL) {
    if (self->_siloManager->IsExitingSilo != false) {
      return;
    }
    uVar1 = 0;
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowSecretsScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowSecretsScreenSignal___);
      return;
    }
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0796fd84 Wilson.UI.WSMainMenuPage$$ReturnToSiloSelection
void WSMainMenuPage__ReturnToSiloSelection(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  if (self->_siloManager != NULL) {
    SiloManager__ExitSilo(self->_siloManager,true,NULL);
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowSiloSelectionScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowSiloSelectionScreenSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 0796fde8 Wilson.UI.WSMainMenuPage$$QuickStartGame
void WSMainMenuPage__QuickStartGame(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  PlayerOptionsData *pVVar5;
  PlayerOptions *pVVar6;
  void *pvVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar8;
  void *extraout_x1;
  void *a1_00;
  MultiplayerManager *self_01;
  System_String *value;
  List_RewiredConsts_Player *self_02;
  void *pvVar9;
  if ((bRam0000000008650d42 & 1) == 0) {
    bRam0000000008650d42 = 1;
    a1 = extraout_x1;
  }
  if (self->_siloManager == NULL) goto LAB_07970258;
  if (self->_siloManager->IsExitingSilo != false) {
    return;
  }
  self_00 = WSMainMenuPage__GetValidQuickCharacters(self,a1);
  Extensions__Shuffle_Int32Enum_(self_00,_MI_Shuffle_CharacterType___);
  if (((self->_playerOptions == NULL) ||
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      self_00 == NULL)) ||
     (iVar3 = List_Int32Enum___get_Item(self_00,0,_MI_List_CharacterType__get_Item__),
     pVVar5 == NULL)) goto LAB_07970258;
  pVVar6 = self->_playerOptions;
  pVVar5->SelectedCharacter = iVar3;
  if (pVVar6 == NULL) goto LAB_07970258;
  pVVar5 = PlayerOptions__get_Config(pVVar6,NULL);
  pvVar7 = WSMainMenuPage__GetValidQuickStages(self,a1_00);
  iVar3 = Extensions__PickRnd_Int32Enum_(pvVar7,_MI_PickRnd_StageType___);
  if (pVVar5 == NULL) goto LAB_07970258;
  self_01 = self->_multiplayerManager;
  pVVar5->SelectedStage = iVar3;
  if (self_01 == NULL) goto LAB_07970258;
  bVar2 = MultiplayerManager__get_IsMultiplayer(self_01,NULL);
  if (bVar2) {
    if ((self->_multiplayerManager == NULL) ||
       (self_02 = self->_multiplayerManager->_players, self_02 == NULL))
    goto LAB_07970258;
    if (0 < self_02->_size) {
      iVar3 = 0;
      do {
        if (iVar3 < *(int *)&self_00[3]._syncRoot) {
          iVar4 = List_Int32Enum___get_Item(self_00,iVar3,_MI_List_CharacterType__get_Item__);
        }
        else {
          iVar4 = Extensions__PickRnd_Int32Enum_(self_00,_MI_PickRnd_CharacterType___);
        }
        if ((self->_playerOptions == NULL) ||
           (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar5 == NULL)) goto LAB_07970258;
        pvVar9 = pVVar5->MultiplayerSelections;
        pvVar7 = List_object___get_Item(self_02,iVar3,_MI_List_Player__get_Item__);
        if ((pvVar9 == NULL) ||
           (pvVar7 = Dictionary_object__object___get_Item
                               (pvVar9,pvVar7,_MI_Dictionary_Player__CoopSelections__get_Item__),
           pvVar7 == NULL)) goto LAB_07970258;
        iVar1 = self_02->_size;
        iVar3 = iVar3 + 1;
        *(int *)((long)pvVar7 + 0x10) = iVar4;
      } while (iVar3 < iVar1);
    }
  }
  if (self->_dataManager == NULL) goto LAB_07970258;
  pSVar8 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
  if (((self->_playerOptions == NULL) ||
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar5 == NULL)) ||
     (pSVar8 == NULL)) goto LAB_07970258;
  pvVar7 = Dictionary_Int32Enum__object___get_Item
                     (pSVar8,pVVar5->SelectedCharacter,
                      _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
  if ((pvVar7 == NULL) || (*(int *)((long)pvVar7 + 0x18) < 1)) {
LAB_079700ec:
    if (self->_dataManager == NULL) goto LAB_07970258;
    pSVar8 = DataManager__GetConvertedStages(self->_dataManager,NULL);
    if (((self->_playerOptions == NULL) ||
        (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar5 == NULL)) ||
       (pSVar8 == NULL)) goto LAB_07970258;
    pvVar7 = Dictionary_Int32Enum__object___get_Item
                       (pSVar8,pVVar5->SelectedStage,
                        _MI_Dictionary_StageType__List_StageData___get_Item__);
    if (((pvVar7 != NULL) && (0 < *(int *)((long)pvVar7 + 0x18))) &&
       (pvVar9 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__),
       pvVar9 != NULL)) {
      if (self->_playerOptions == NULL) goto LAB_07970258;
      pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_StageData__get_Item__);
      if ((pvVar7 == NULL) || (pVVar5 == NULL))
      goto LAB_07970258;
      pVVar6 = self->_playerOptions;
      pVVar5->SelectedBGM = *(int *)((long)pvVar7 + 0x84);
      goto joined_r0x0797019c;
    }
  }
  else {
    pvVar9 = List_object___get_Item(pvVar7,0,_MI_List_CharacterData__get_Item__);
    if (pvVar9 == NULL) goto LAB_07970258;
    bVar2 = String__IsNullOrEmpty(*(System_String **)((long)pvVar9 + 0x158),NULL);
    if (bVar2) goto LAB_079700ec;
    pvVar7 = List_object___get_Item(pvVar7,0,_MI_List_CharacterData__get_Item__);
    if (pvVar7 == NULL) goto LAB_07970258;
    value = *(System_String **)((long)pvVar7 + 0x158);
    iVar3 = Enum__Parse_Int32Enum_(value,_MI_Parse_BgmType___);
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_07970258;
    pVVar6 = self->_playerOptions;
    pVVar5->SelectedBGM = iVar3;
joined_r0x0797019c:
    if ((pVVar6 == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(pVVar6,NULL),
       pVVar5 == NULL)) goto LAB_07970258;
    pVVar5->SelectedBGMMod = 0;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_QuickStartGameSignal_
              (self->_signalBus,_MI_Fire_UISignals_QuickStartGameSignal___);
    return;
  }
LAB_07970258:
  throw_null();
}
//@@ 0797025c Wilson.UI.WSMainMenuPage$$GetValidQuickCharacters
void * WSMainMenuPage__GetValidQuickCharacters(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  PlayerOptionsData *pVVar5;
  System_Predicate_T_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *extraout_x1;
  void *pvVar6;
  long lVar7;
  List_int *self_02;
  int index;
  if ((bRam0000000008650d43 & 1) == 0) {
    bRam0000000008650d43 = 1;
    a1 = extraout_x1;
  }
  pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo,a1);
  List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
  if (((self->_playerOptions == NULL) ||
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar5 == NULL)) ||
     (pVVar5->BoughtCharacters == NULL)) goto LAB_079706bc;
  if (pVVar5->BoughtCharacters->_size < 1) {
    pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
    List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
    lVar7 = _MI_List_CharacterType__Add__;
    if (pSVar4 == NULL) goto LAB_079706bc;
    pvVar6 = pSVar4[2]._syncRoot;
    *(int *)((long)&pSVar4[3]._syncRoot + 4) = *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
    if (pvVar6 == NULL) goto LAB_079706bc;
    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
      *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 1;
    }
    else {
      List_Int32Enum___AddWithResize
                (pSVar4,1,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
  }
  else {
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_079706bc;
    self_02 = pVVar5->BoughtCharacters;
    self_00 = (System_Predicate_T_ *)object_new(_Predicate_CharacterType__TypeInfo);
    Predicate_Int32Enum____ctor
              (self_00,self,(int)_MI__GetValidQuickCharacters_b__43_0__,NULL);
    if (self_02 == NULL) goto LAB_079706bc;
    pSVar4 = List_Int32Enum___FindAll
                       ((System_Collections_Generic_List_T_ *)self_02,self_00,
                        _MI_List_CharacterType__FindAll__);
  }
  if (self->_multiplayerManager != NULL) {
    bVar2 = MultiplayerManager__get_IsMultiplayer(self->_multiplayerManager,NULL);
    if (!bVar2) {
      return pSVar4;
    }
    if (pSVar4 != NULL) {
      if (3 < *(int *)&pSVar4[3]._syncRoot) {
        return pSVar4;
      }
      self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
      List_Int32Enum____ctor(self_01,_MI_List_CharacterType___ctor__);
      lVar7 = _MI_List_CharacterType__Add__;
      if (self_01 != NULL) {
        pvVar6 = self_01[2]._syncRoot;
        *(int *)((long)&self_01[3]._syncRoot + 4) = *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
        if (pvVar6 != NULL) {
          uVar1 = *(uint *)&self_01[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
            *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
            *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 1;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_01,1,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            lVar7 = _MI_List_CharacterType__Add__;
            pvVar6 = self_01[2]._syncRoot;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
            if (pvVar6 == NULL) goto LAB_079706bc;
          }
          uVar1 = *(uint *)&self_01[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
            *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
            *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 2;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_01,2,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            lVar7 = _MI_List_CharacterType__Add__;
            pvVar6 = self_01[2]._syncRoot;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
            if (pvVar6 == NULL) goto LAB_079706bc;
          }
          uVar1 = *(uint *)&self_01[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
            *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
            *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 3;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_01,3,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            lVar7 = _MI_List_CharacterType__Add__;
            pvVar6 = self_01[2]._syncRoot;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
            if (pvVar6 == NULL) goto LAB_079706bc;
          }
          uVar1 = *(uint *)&self_01[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
            *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
            *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 4;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_01,4,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          if (*(int *)&self_01[3]._syncRoot < 1) {
            return pSVar4;
          }
          index = 0;
          do {
            iVar3 = List_Int32Enum___get_Item(self_01,index,_MI_List_CharacterType__get_Item__);
            bVar2 = List_Int32Enum___Contains(pSVar4,iVar3,_MI_List_CharacterType__Contains__);
            if (!bVar2) {
              iVar3 = List_Int32Enum___get_Item(self_01,index,_MI_List_CharacterType__get_Item__);
              lVar7 = _MI_List_CharacterType__Add__;
              pvVar6 = pSVar4[2]._syncRoot;
              *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                   *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
              if (pvVar6 == NULL) break;
              uVar1 = *(uint *)&pSVar4[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = iVar3;
              }
              else {
                List_Int32Enum___AddWithResize
                          (pSVar4,iVar3,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                          );
              }
            }
            if (3 < *(int *)&pSVar4[3]._syncRoot) {
              return pSVar4;
            }
            index = index + 1;
            if (*(int *)&self_01[3]._syncRoot <= index) {
              return pSVar4;
            }
          } while( true );
        }
      }
    }
  }
LAB_079706bc:
  throw_null();
}
//@@ 079706c0 Wilson.UI.WSMainMenuPage$$GetValidQuickStages
void * WSMainMenuPage__GetValidQuickStages(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  void *pvVar1;
  undefined8 *puVar2;
  System_Func_T__TResult_ *pSVar3;
  void *pvVar4;
  pvVar1 = StageSelectPage__GetAvailableStages(self->_dataManager,self->_playerOptions,NULL);
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Func_T__TResult_ *)puVar2[2];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    pSVar3 = (System_Func_T__TResult_ *)
             object_new(_Func_KeyValuePair_StageType__List_StageData____bool__TypeInfo);
    Func_KeyValuePair_Int32Enum__object___bool____ctor
              (pSVar3,pvVar4,(int)_MI___c__GetValidQuickStages_b__44_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar2 = pSVar3;
  }
  pvVar1 = Enumerable__Where_KeyValuePair_Int32Enum__object__
                     (pvVar1,pSVar3,_MI_Where_KeyValuePair_StageType__List_StageData_____);
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar3 = (System_Func_T__TResult_ *)puVar2[3];
  if (pSVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    pSVar3 = (System_Func_T__TResult_ *)
             object_new(_Func_KeyValuePair_StageType__List_StageData____StageType__TypeInfo);
    Func_KeyValuePair_Int32Enum__object___Int32Enum____ctor
              (pSVar3,pvVar4,(int)_MI___c__GetValidQuickStages_b__44_1__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar2 = pSVar3;
  }
  pvVar1 = Enumerable__Select_KeyValuePair_Int32Enum__object___Int32Enum_
                     (pvVar1,pSVar3,
                      _MI_Select_KeyValuePair_StageType__List_StageData____StageType___);
  pvVar1 = Enumerable__ToList_Int32Enum_(pvVar1,_MI_ToList_StageType___);
  return pvVar1;
}
//@@ 079708b4 Wilson.UI.WSMainMenuPage$$SecretsAreEnabled
bool WSMainMenuPage__SecretsAreEnabled(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam0000000008650d45 & 1) == 0) {
    bRam0000000008650d45 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (self_00 = pVVar2->CollectedItems, self_00 != NULL)) {
      iVar3 = 0x1468;
LAB_079709bc:
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                         _MI_List_ItemType__Contains__);
      return bVar1;
    }
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 0) {
        if (((self->_playerOptions == NULL) ||
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar2 == NULL)) ||
           (pVVar2->CollectedItems == NULL)) goto LAB_079709f8;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x25,
                           _MI_List_ItemType__Contains__);
        if (!bVar1) {
          return CollectionsPage_TypeInfo->statics->IsMagician != false;
        }
      }
      return true;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (self_00 = pVVar2->CollectedItems, self_00 != NULL)) {
      iVar3 = 0x1403;
      goto LAB_079709bc;
    }
  }
LAB_079709f8:
  throw_null();
}
//@@ 079709fc Wilson.UI.WSMainMenuPage$$BestiaryIsEnabled
bool WSMainMenuPage__BestiaryIsEnabled(Wilson_UI_WSMainMenuPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam0000000008650d46 & 1) == 0) {
    bRam0000000008650d46 = 1;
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
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07970b08;
    iVar3 = 0x1479;
  }
  else if (iVar3 == 1) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07970b08;
    iVar3 = 0x141e;
  }
  else {
    if (iVar3 != 0) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07970b08:
      throw_null();
    }
    iVar3 = 0x26;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  return bVar1;
}
//@@ 07970b6c Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_0
void WSMainMenuPage___OnShowStart_b__26_0
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowBestiary(self,button);
  return;
}
//@@ 07970b70 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_1
void WSMainMenuPage___OnShowStart_b__26_1
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowAchievements(self,button);
  return;
}
//@@ 07970b74 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_2
void WSMainMenuPage___OnShowStart_b__26_2
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowCollections(self,button);
  return;
}
//@@ 07970b78 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_3
void WSMainMenuPage___OnShowStart_b__26_3
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowPaintPotCollection(self,button);
  return;
}
//@@ 07970b7c Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_4
void WSMainMenuPage___OnShowStart_b__26_4
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowPowerUps(self,button);
  return;
}
//@@ 07970b80 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_5
void WSMainMenuPage___OnShowStart_b__26_5
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowSecrets(self,button);
  return;
}
//@@ 07970b84 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_6
void WSMainMenuPage___OnShowStart_b__26_6
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  System_Action *self_00;
  UnityEngine_UI_Button *extraout_x1;
  if ((bRam0000000008650d48 & 1) == 0) {
    bRam0000000008650d48 = 1;
    button = extraout_x1;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo,button);
  Action___ctor(self_00,self,(int)_MI_ReturnToSiloSelection__,NULL);
  (*self->klass->vt_LowerCurtain)(self,self_00,0,self->klass->mi_LowerCurtain);
  if (self->_siloManager != NULL) {
    self->_siloManager->IsExitingSilo = true;
    return;
  }
  throw_null();
}
//@@ 07970c28 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_7
void WSMainMenuPage___OnShowStart_b__26_7
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowCharacterSelect(self,button);
  return;
}
//@@ 07970c2c Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_8
void WSMainMenuPage___OnShowStart_b__26_8
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__QuickStartGame(self,button);
  return;
}
//@@ 07970c30 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_9
void WSMainMenuPage___OnShowStart_b__26_9
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSMainMenuPage__ShowCredits(self,button);
  return;
}
//@@ 07970c34 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_10
void WSMainMenuPage___OnShowStart_b__26_10
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,self->_ShowQuickStartButton,NULL);
    return;
  }
  throw_null();
}
//@@ 07970c64 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_11
void WSMainMenuPage___OnShowStart_b__26_11
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *x,void *a2)
{
  bool bVar1;
  UnityEngine_Object *x_00;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *self_01;
  void *a1;
  if (x != NULL) {
    x_00 = Component__GetComponentInParent_object_
                     ((UnityEngine_Component *)x,true,_MI_GetComponentInParent_UIOrientation___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x_00,NULL,NULL);
    if ((!bVar1) ||
       ((x_00 != NULL &&
        ((*(int *)&x_00[2].klass != 1 ||
         ((self_00 = Component__get_transform((UnityEngine_Component *)x,NULL),
          self_00 != NULL &&
          (x = (UnityEngine_UI_Button *)Transform__get_parent(self_00,NULL),
          x != NULL)))))))) {
      self_01 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      bVar1 = WSMainMenuPage__SecretsAreEnabled(self,a1);
      if (self_01 != NULL) {
        GameObject__SetActive(self_01,bVar1,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07970d58 Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_12
void WSMainMenuPage___OnShowStart_b__26_12
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *x,void *a2)
{
  bool bVar1;
  UnityEngine_Object *x_00;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *self_01;
  void *a1;
  if (x != NULL) {
    x_00 = Component__GetComponentInParent_object_
                     ((UnityEngine_Component *)x,true,_MI_GetComponentInParent_UIOrientation___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x_00,NULL,NULL);
    if ((!bVar1) ||
       ((x_00 != NULL &&
        ((*(int *)&x_00[2].klass != 1 ||
         ((self_00 = Component__get_transform((UnityEngine_Component *)x,NULL),
          self_00 != NULL &&
          (x = (UnityEngine_UI_Button *)Transform__get_parent(self_00,NULL),
          x != NULL)))))))) {
      self_01 = Component__get_gameObject((UnityEngine_Component *)x,NULL);
      bVar1 = WSMainMenuPage__BestiaryIsEnabled(self,a1);
      if (self_01 != NULL) {
        GameObject__SetActive(self_01,bVar1,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07970e4c Wilson.UI.WSMainMenuPage$$<OnShowStart>b__26_13
void WSMainMenuPage___OnShowStart_b__26_13
               (Wilson_UI_WSMainMenuPage *self,UnityEngine_UI_Button *x,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  Wilson_UI_ButtonShineController *pWStack_28;
  pWStack_28 = NULL;
  if (x == NULL) goto LAB_07970f2c;
  bVar1 = Component__TryGetComponent_object_
                    ((UnityEngine_Component *)x,&pWStack_28,
                     _MI_TryGetComponent_ButtonShineController___);
  if (bVar1) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->UnseenRecentCompletedAchievements == NULL)) goto LAB_07970f2c;
    if (0 < pVVar2->UnseenRecentCompletedAchievements->_size) {
      if ((self->_playerOptions == NULL) ||
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 == NULL)) goto LAB_07970f2c;
      if (pVVar2->HideCompletedAchievements == false) {
        if (pWStack_28 != NULL) {
          ButtonShineController__EnableButtonShine(pWStack_28,0.0,NULL);
          return;
        }
        goto LAB_07970f2c;
      }
    }
    if (pWStack_28 == NULL) {
LAB_07970f2c:
      throw_null();
    }
    ButtonShineController__StopAnimation(pWStack_28,NULL);
  }
  return;
}
//@@ 07970f30 Wilson.UI.WSMainMenuPage$$<GetValidQuickCharacters>b__43_0
bool WSMainMenuPage___GetValidQuickCharacters_b__43_0(Wilson_UI_WSMainMenuPage *self,int c,void *a2)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  if ((self->_dataManager != NULL) &&
     (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     self_00 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (self_00,c,_MI_Dictionary_CharacterType__List_CharacterData___ContainsKey__);
    return bVar1;
  }
  throw_null();
}
//@@ 07a491d0 Wilson.UI.WSUIMenuBanner$$Awake
void WSUIMenuBanner__Awake(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  char cVar1;
  void *pvVar2;
  Zenject_SignalBus *pZVar3;
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  pZVar3 = self->_signalBus;
  pvVar2 = (void *)object_new(_Action_UISignals_UpdatePageHeaderSignal__TypeInfo);
  Action_UISignals_UpdatePageHeaderSignal____ctor
            (pvVar2,self,(int)_MI_UpdatePageHeaderText__,NULL);
  if (pZVar3 != NULL) {
    SignalBus__Subscribe_UISignals_UpdatePageHeaderSignal_
              (pZVar3,pvVar2,_MI_Subscribe_UISignals_UpdatePageHeaderSignal___);
    pZVar3 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_UISignals_ShowBackButtonSignal__TypeInfo);
    Action_UISignals_ShowBackButtonSignal____ctor(pvVar2,self,(int)_MI_OnOptionsHide__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_UISignals_ShowBackButtonSignal_
                (pZVar3,pvVar2,_MI_Subscribe_UISignals_ShowBackButtonSignal___);
      pZVar3 = self->_signalBus;
      pvVar2 = (void *)object_new(_Action_UISignals_HideBackButtonSignal__TypeInfo);
      Action_UISignals_HideBackButtonSignal____ctor
                (pvVar2,self,(int)_MI_OnOptionsShow__,NULL);
      if (pZVar3 != NULL) {
        SignalBus__Subscribe_UISignals_HideBackButtonSignal_
                  (pZVar3,pvVar2,_MI_Subscribe_UISignals_HideBackButtonSignal___);
        cVar1 = cRam000000000865140a;
        self->_showOptions = true;
        if (cVar1 == '\0') {
          cRam000000000865140a = '\x01';
        }
        WSUIMenuBanner_TypeInfo->statics->Instance = self;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a493a8 Wilson.UI.WSUIMenuBanner$$OnShowStart
void WSUIMenuBanner__OnShowStart(Wilson_UI_WSUIMenuBanner *self,UnityEngine_GameObject *g,void *a2)
{
  System_Action_T_ *action;
  void *pvVar1;
  pvVar1 = NULL;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  WSUIMenuBanner__UpdateBannerGraphicReactiveState(self,_STR__default_,pvVar1);
  pvVar1 = self->_quitButtons;
  action = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(action,self,(int)_MI__OnShowStart_b__19_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,action,_MI_ForEach_Button___);
  return;
}
//@@ 07a49674 Wilson.UI.WSUIMenuBanner$$RaiseCurtain
void WSUIMenuBanner__RaiseCurtain(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  return;
}
//@@ 07a49678 Wilson.UI.WSUIMenuBanner$$OnHideStart
void WSUIMenuBanner__OnHideStart(Wilson_UI_WSUIMenuBanner *self,UnityEngine_GameObject *g,void *a2)
{
  undefined8 *puVar1;
  void *source;
  System_Action_T_ *action;
  void *object;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  source = self->_quitButtons;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar1[1];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    action = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__OnHideStart_b__21_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Button___);
  return;
}
//@@ 07a49788 Wilson.UI.WSUIMenuBanner$$OnDestroy
void WSUIMenuBanner__OnDestroy(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam0000000008651396 & 1) == 0) {
    bRam0000000008651396 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->SignalBus;
  pvVar1 = (void *)object_new(_Action_UISignals_ShowBackButtonSignal__TypeInfo,a1);
  Action_UISignals_ShowBackButtonSignal____ctor(pvVar1,self,(int)_MI_OnOptionsHide__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__TryUnsubscribe_UISignals_ShowBackButtonSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_ShowBackButtonSignal___);
    pZVar2 = self->SignalBus;
    pvVar1 = (void *)object_new(_Action_UISignals_HideBackButtonSignal__TypeInfo);
    Action_UISignals_HideBackButtonSignal____ctor(pvVar1,self,(int)_MI_OnOptionsShow__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__TryUnsubscribe_UISignals_HideBackButtonSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_HideBackButtonSignal___);
      pZVar2 = self->SignalBus;
      pvVar1 = (void *)object_new(_Action_UISignals_UpdatePageHeaderSignal__TypeInfo);
      Action_UISignals_UpdatePageHeaderSignal____ctor
                (pvVar1,self,(int)_MI_UpdatePageHeaderText__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__TryUnsubscribe_UISignals_UpdatePageHeaderSignal_
                  (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_UpdatePageHeaderSignal___);
        BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a49918 Wilson.UI.WSUIMenuBanner$$OnOptionsHide
void WSUIMenuBanner__OnOptionsHide(Wilson_UI_WSUIMenuBanner *self,int signal,void *a2)
{
  self->_showOptions = false;
  return;
}
//@@ 07a49920 Wilson.UI.WSUIMenuBanner$$OnOptionsShow
void WSUIMenuBanner__OnOptionsShow(Wilson_UI_WSUIMenuBanner *self,int signal,void *a2)
{
  self->_showOptions = true;
  return;
}
//@@ 07a4992c Wilson.UI.WSUIMenuBanner$$IsInputAlwaysActive
bool WSUIMenuBanner__IsInputAlwaysActive(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  return true;
}
//@@ 07a49934 Wilson.UI.WSUIMenuBanner$$ShouldSkipLatestViewCheck
bool WSUIMenuBanner__ShouldSkipLatestViewCheck(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  return true;
}
//@@ 07a4993c Wilson.UI.WSUIMenuBanner$$UpdatePageHeaderText
void WSUIMenuBanner__UpdatePageHeaderText(Wilson_UI_WSUIMenuBanner *self,int data,void *a2)
{
  void *pvVar1;
  System_Action_T_ *action;
  void *source;
  pvVar1 = (void *)object_new(___c__DisplayClass27_0_TypeInfo);
  Object___ctor(pvVar1,NULL);
  if (pvVar1 == NULL) {
    throw_null();
  }
  *(ulong *)((long)pvVar1 + 0x10) = (ulong)(uint)data;
  source = self->_titles;
  action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor
            (action,pvVar1,(int)_MI___c__DisplayClass27_0__UpdatePageHeaderText_b__0__,NULL);
  pvVar1 = _MI_ForEach_Localize___;
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Localize___);
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
    WSUIMenuBanner__SetPortraitPageHeaderTextVisibility(self,true,pvVar1);
    return;
  }
  return;
}
//@@ 07a49a84 Wilson.UI.WSUIMenuBanner$$SetPortraitPageHeaderTextVisibility
void WSUIMenuBanner__SetPortraitPageHeaderTextVisibility
               (Wilson_UI_WSUIMenuBanner *self,bool isVisible,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *x;
  x = self->_portraitPageTitleGroup;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_portraitPageTitleGroup != NULL) {
      GameObject__SetActive(self->_portraitPageTitleGroup,isVisible,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07a49b1c Wilson.UI.WSUIMenuBanner$$UpdateQuitButtonVisiblity
void WSUIMenuBanner__UpdateQuitButtonVisiblity
               (Wilson_UI_WSUIMenuBanner *self,bool newState,void *a2)
{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *self_01;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if (self->_quitButtons == NULL) {
    return;
  }
  bVar1 = UIGroup_object___HasItems(self->_quitButtons,_MI_UIGroup_Button__HasItems__);
  if (!bVar1) {
    return;
  }
  if (self->_quitButtons == NULL) {
    throw_null();
  }
  plVar2 = UIGroup_object___GetEnumerator(self->_quitButtons,_MI_UIGroup_Button__GetEnumerator__);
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
          goto LAB_07a49c2c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_07a49c2c:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) == 0) {
      if (plVar2 == NULL) {
        return;
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 == 0) goto LAB_07a49d04;
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      break;
    }
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IEnumerator_Button__TypeInfo) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_07a49c90;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_Button__TypeInfo,0);
LAB_07a49c90:
    self_00 = (UnityEngine_Component *)(*(code *)*puVar3)(plVar2,puVar3[1]);
    if (self_00 == NULL) {
      throw_null();
    }
    self_01 = Component__get_gameObject(self_00,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    GameObject__SetActive(self_01,newState,NULL);
  } while( true );
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_07a49d20;
    }
  }
LAB_07a49d04:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_07a49d20:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
}
//@@ 07a49480 Wilson.UI.WSUIMenuBanner$$UpdateBannerGraphicReactiveState
void WSUIMenuBanner__UpdateBannerGraphicReactiveState
               (Wilson_UI_WSUIMenuBanner *self,System_String *state,void *a2)
{
  bool bVar1;
  void *self_00;
  System_Action_T_ *action;
  void *source;
  undefined8 *puVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  Wilson_UI_SiloReactiveImage *pWStack_58;
  uStack_68 = 0;
  uStack_60 = 0;
  pWStack_58 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass30_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = state;
    if (self->borderSprites != NULL) {
      List_object___GetEnumerator(self->borderSprites,_MI_List_SiloReactiveImage__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_68,_MI_Enumerator_SiloReactiveImage__MoveNext__), bVar1
            ) {
        if (pWStack_58 != NULL) {
          SiloReactiveImage__SetNewStateAndRefresh(pWStack_58,(System_String *)*puVar2,NULL);
        }
      }
      Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_SiloReactiveImage__Dispose__);
      source = self->_titleColors;
      action = (System_Action_T_ *)object_new(_Action_SiloReactiveGraphicColor__TypeInfo);
      Action_object____ctor
                (action,self_00,
                 (int)_MI___c__DisplayClass30_0__UpdateBannerGraphicReactiveState_b__0__,NULL
                );
      LinqExtensions__ForEach_object_(source,action,_MI_ForEach_SiloReactiveGraphicColor___);
      return;
    }
  }
  throw_null();
}
//@@ 07a49dc4 Wilson.UI.WSUIMenuBanner$$ShowOptions
void WSUIMenuBanner__ShowOptions(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000865139b & 1) == 0) {
    bRam000000000865139b = 1;
    a1 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_ShowOptionsScreenSignal_
              (self->_signalBus,_MI_Fire_UISignals_ShowOptionsScreenSignal___);
    return;
  }
  throw_null(0,a1);
}
//@@ 07a49e14 Wilson.UI.WSUIMenuBanner$$ReturnToSiloSelection
void WSUIMenuBanner__ReturnToSiloSelection(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  if (self->_siloManager != NULL) {
    SiloManager__ExitSilo(self->_siloManager,true,NULL);
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_ShowSiloSelectionScreenSignal_
                (self->_signalBus,_MI_Fire_UISignals_ShowSiloSelectionScreenSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07a49e78 Wilson.UI.WSUIMenuBanner$$QuitGame
void WSUIMenuBanner__QuitGame(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  System_String *id;
  System_String *description;
  System_String *text;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined8 *puVar1;
  void *self_00;
  void *object;
  if ((bRam000000000865139d & 1) == 0) {
    bRam000000000865139d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  text = _STR__lang_ws_popup_title_quit_;
  description = _STR__lang_ws_popup_quit_game_;
  id = _STR__Quit_Game_;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_00 = (void *)puVar1[2];
  if (self_00 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,object,(int)_MI___c__QuitGame_b__33_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar1 = self_00;
    a1 = extraout_x1_01;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup(id,text,description,self_00,true,NULL);
  return;
}
//@@ 07a49fd8 Wilson.UI.WSUIMenuBanner$$ToggleOptionsButtonVisibility
void WSUIMenuBanner__ToggleOptionsButtonVisibility
               (Wilson_UI_WSUIMenuBanner *self,bool isVisible,void *a2)
{
  undefined8 uVar1;
  void *self_00;
  System_Action_T_ *action;
  void *source;
  self_00 = (void *)object_new(___c__DisplayClass34_0_TypeInfo);
  Object___ctor(self_00,NULL);
  uVar1 = _Action_Button__TypeInfo;
  if (self_00 != NULL) {
    source = self->_optionButtons;
    *(bool *)((long)self_00 + 0x10) = isVisible;
    action = (System_Action_T_ *)object_new(uVar1);
    Action_object____ctor
              (action,self_00,(int)_MI___c__DisplayClass34_0__ToggleOptionsButtonVisibility_b__0__,
               NULL);
    LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Button___);
    return;
  }
  throw_null();
}
//@@ 07a4a0b8 Wilson.UI.WSUIMenuBanner$$ToggleTilingTopBorderVisibility
void WSUIMenuBanner__ToggleTilingTopBorderVisibility
               (Wilson_UI_WSUIMenuBanner *self,bool isVisible,void *a2)
{
  undefined8 uVar1;
  void *self_00;
  System_Action_T_ *action;
  void *source;
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo);
  Object___ctor(self_00,NULL);
  uVar1 = _Action_Transform__TypeInfo;
  if (self_00 != NULL) {
    source = self->_tilingTopBorder;
    *(bool *)((long)self_00 + 0x10) = isVisible;
    action = (System_Action_T_ *)object_new(uVar1);
    Action_object____ctor
              (action,self_00,(int)_MI___c__DisplayClass35_0__ToggleTilingTopBorderVisibility_b__0__
               ,NULL);
    LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Transform___);
    return;
  }
  throw_null();
}
//@@ 07a4a24c Wilson.UI.WSUIMenuBanner$$<OnShowStart>b__19_0
void WSUIMenuBanner___OnShowStart_b__19_0
               (Wilson_UI_WSUIMenuBanner *self,UnityEngine_UI_Button *button,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if (button != NULL) {
    self_01 = (UnityEngine_Events_UnityEvent *)button->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI__OnShowStart_b__19_1__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a4a2dc Wilson.UI.WSUIMenuBanner$$<OnShowStart>b__19_1
void WSUIMenuBanner___OnShowStart_b__19_1(Wilson_UI_WSUIMenuBanner *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam00000000086513a2 & 1) == 0) {
    bRam00000000086513a2 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_ReturnToSiloSelection__,NULL);
  (*self->klass->vt_LowerCurtain)(self,self_00,1,self->klass->mi_LowerCurtain);
  if (self->_siloManager != NULL) {
    self->_siloManager->IsExitingSilo = true;
    return;
  }
  throw_null();
}
