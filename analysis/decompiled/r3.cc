//@@ 076d3a70 Wilson.UI.WSPausePage$$Quit
void WSPausePage__Quit(Wilson_UI_WSPausePage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864fc30 & 1) == 0) {
    bRam000000000864fc30 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__Quit_b__51_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Quit_Run_,_STR__lang_ws_popup_title_quit_,_STR__lang_ws_popup_quit_run_,self_00,
             true,NULL);
  return;
}
//@@ 076d3b68 Wilson.UI.WSPausePage$$EndRun
void WSPausePage__EndRun(Wilson_UI_WSPausePage *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  Wilson_UI_WSEquipmentRowElement *self_00;
  UnityEngine_UI_Selectable *self_01;
  PlayerOptions *self_02;
  PlayerOptionsData *pVVar3;
  Zenject_SignalBus *pZVar4;
  void *pvVar5;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    GameManager__ProcessEndOfRun(pVVar2,NULL);
    if (self->_EquipmentRowPanel != NULL) {
      bVar1 = UIGroup_object___HasActiveItem
                        (self->_EquipmentRowPanel,_MI_UIGroup_WSEquipmentRowElement__HasActiveItem__
                        );
      if (bVar1) {
        if ((self->_EquipmentRowPanel == NULL) ||
           (self_00 = UIGroup_object___GetActiveItem
                                (self->_EquipmentRowPanel,
                                 _MI_UIGroup_WSEquipmentRowElement__GetActiveItem__),
           self_00 == NULL)) goto LAB_076d3d74;
        WSEquipmentRowElement__SetAllowOpenFullEquipmentPopup(self_00,false,NULL);
      }
      if ((self->_QuitButton != NULL) &&
         (self_01 = UIGroup_object___GetActiveItem
                              (self->_QuitButton,_MI_UIGroup_Button__GetActiveItem__),
         self_01 != NULL)) {
        Selectable__set_interactable(self_01,false,NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 != NULL) &&
           ((self_02 = pVVar2->_playerOptions,
            self_02 != NULL &&
            (pVVar3 = PlayerOptions__get_Config(self_02,NULL),
            pVVar3 != NULL)))) {
          pZVar4 = self->_signalBus;
          pVVar3->ShowQuitDescription = false;
          if (pZVar4 != NULL) {
            SignalBus__Fire_GameplaySignals_PlayerQuitRunSignal_
                      (pZVar4,_MI_Fire_GameplaySignals_PlayerQuitRunSignal___);
            if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
            }
            if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
              if (self->_signalBus != NULL) {
                SignalBus__Fire_UISignals_QuitGameSignal_
                          (self->_signalBus,_MI_Fire_UISignals_QuitGameSignal___);
                return;
              }
            }
            else if ((self->_achievementManager !=
                      NULL) &&
                    (pvVar5 = AchievementManager__CheckAllSecretsAndAchievements
                                        (self->_achievementManager,NULL),
                    pvVar5 != NULL)) {
              pZVar4 = self->_signalBus;
              if (*(int *)((long)pvVar5 + 0x18) < 1) {
                if (pZVar4 != NULL) {
                  SignalBus__Fire_UISignals_OpenBattleReportRecapSignal_
                            (pZVar4,_MI_Fire_UISignals_OpenBattleReportRecapSignal___);
                  return;
                }
              }
              else if (pZVar4 != NULL) {
                SignalBus__Fire_UISignals_OpenBattleReportUnlocksSignal_
                          (pZVar4,_MI_Fire_UISignals_OpenBattleReportUnlocksSignal___);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_076d3d74:
  throw_null();
}
//@@ 076d45f8 Wilson.UI.WSPausePage$$<Quit>b__51_0
void WSPausePage___Quit_b__51_0(Wilson_UI_WSPausePage *self,bool success,void *a2)
{
  System_Action *self_00;
  if (success) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1ce9,NULL,0.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_EndRun__,NULL);
    (*self->klass->vt_LowerCurtain)(self,self_00,0,self->klass->mi_LowerCurtain);
    self->_hasQuit = true;
  }
  return;
}
