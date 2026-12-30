//@@ 07492b64 VampireSurvivors.GameStateArcanaSelectionArmoury$$Init
void GameStateArcanaSelectionArmoury__Init
               (VampireSurvivors_GameStateArcanaSelectionArmoury *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 07492c40 VampireSurvivors.GameStateArcanaSelectionArmoury$$.ctor
void GameStateArcanaSelectionArmoury___ctor
               (VampireSurvivors_GameStateArcanaSelectionArmoury *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07492c50 VampireSurvivors.GameStateArcanaSelectionMain$$OnEnter
void GameStateArcanaSelectionMain__OnEnter
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  void *routine;
  void *a1_00;
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  routine = GameStateArcanaSelectionMain__WaitDelay(self,a1_00);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
  return;
}
//@@ 07492d84 VampireSurvivors.GameStateArcanaSelectionMain$$OnExit
void GameStateArcanaSelectionMain__OnExit
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  void *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb23 & 1) == 0) {
    bRam000000000864eb23 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_UISignals_ArcanaSelectedSignal__TypeInfo);
    Action_UISignals_ArcanaSelectedSignal____ctor(self_00,self,(int)_MI_AddArcana__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_UISignals_ArcanaSelectedSignal_
                (pZVar2,self_00,_MI_Unsubscribe_UISignals_ArcanaSelectedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Skip__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_UISignals_ArcanaSkippedSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_ArcanaSkippedSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07492fb4 VampireSurvivors.GameStateArcanaSelectionMain$$AddArcana
void GameStateArcanaSelectionMain__AddArcana
               (VampireSurvivors_GameStateArcanaSelectionMain *self,int sig,void *a2)
{
  int bgmType;
  uint uVar1;
  long lVar2;
  List_int *self_00;
  GameManager *self_01;
  void *a2_00;
  VampireSurvivors_GameStateMachine *pVVar3;
  ArcanaManager *pVVar4;
  Array_int *pAVar5;
  float volume;
  lVar2 = _MI_List_ArcanaType__Add__;
  pVVar3 = self->_gameStateMachine;
  if ((((pVVar3 != NULL) &&
       (pVVar3->GameplayManager != NULL)) &&
      (pVVar4 = pVVar3->GameplayManager->_arcanaManager,
      pVVar4 != NULL)) &&
     (self_00 = pVVar4->ActiveArcanas, self_00 != NULL)) {
    pAVar5 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar5 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar5->length) {
        self_00->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = sig;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,sig,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        pVVar3 = self->_gameStateMachine;
        if (pVVar3 == NULL) goto LAB_07493194;
      }
      if ((pVVar3->GameplayManager != NULL) &&
         (pVVar4 = pVVar3->GameplayManager->_arcanaManager,
         pVVar4 != NULL)) {
        a2_00 = NULL;
        ArcanaManager__TriggerArcana(pVVar4,sig,NULL);
        if ((self->_gameStateMachine != NULL) &&
           (self_01 = self->_gameStateMachine->GameplayManager,
           self_01 != NULL)) {
          GameManager__ResumeGame(self_01,NULL);
          StateMachineState__FireEvent
                    ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,a2_00);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          if (cRam000000000864eba4 == '\0') {
            cRam000000000864eba4 = '\x01';
          }
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            if (cRam00000000086474b1 == '\0') {
              cRam00000000086474b1 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
            volume = SoundManager__get_NormalMusicVolume(NULL);
            SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
            return;
          }
          return;
        }
      }
    }
  }
LAB_07493194:
  throw_null();
}
//@@ 074931b0 VampireSurvivors.GameStateArcanaSelectionMain$$Skip
void GameStateArcanaSelectionMain__Skip
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  undefined8 uVar1;
  void *in_x2;
  float volume;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb25 & 1) == 0) {
    auVar2 = init_metadata(&STR__RETURN_TO_GAME_);
    bRam000000000864eb25 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine == NULL) ||
     (self_00 = self->_gameStateMachine->GameplayManager, uVar1 = 0,
     self_00 == NULL)) {
    throw_null(uVar1,auVar2._8_8_);
  }
  GameManager__ResumeGame(self_00,NULL);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
    return;
  }
  return;
}
//@@ 07492d18 VampireSurvivors.GameStateArcanaSelectionMain$$WaitDelay
void * GameStateArcanaSelectionMain__WaitDelay
                 (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb26 & 1) == 0) {
    bRam000000000864eb26 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__WaitDelay_d__4_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07493310 VampireSurvivors.GameStateArcanaSelectionMain$$OpenArmoury
void GameStateArcanaSelectionMain__OpenArmoury
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 07493358 VampireSurvivors.GameStateArcanaSelectionMain$$.ctor
void GameStateArcanaSelectionMain___ctor
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074935b4 VampireSurvivors.GameStateFinalCredits$$Construct
void GameStateFinalCredits__Construct
               (VampireSurvivors_GameStateFinalCredits *self,Zenject_SignalBus *signalBus,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  self->_signalBus = signalBus;
  self->_achievementManager = achievementManager;
  return;
}
//@@ 074935e4 VampireSurvivors.GameStateFinalCredits$$OnEnter
void GameStateFinalCredits__OnEnter(VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  GameManager *pVVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  VampireSurvivors_GameStateMachine *pVVar3;
  Zenject_SignalBus *self_00;
  if ((bRam000000000864eb29 & 1) == 0) {
    bRam000000000864eb29 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  self->_goingToNextStep = false;
  if ((self->_gameStateMachine != NULL) &&
     (pVVar1 = self->_gameStateMachine->GameplayManager,
     pVVar1 != NULL)) {
    GameManager__PauseGame(pVVar1,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      pVVar3 = self->_gameStateMachine;
      pVVar1->_isInFinalCreditsEndFlow = true;
      if (pVVar3 != NULL) {
        self_00 = pVVar3->SignalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_GoToNextStep__,NULL);
        if (self_00 != NULL) {
          SignalBus__Subscribe_UISignals_CloseFinalCreditsSignal_
                    (self_00,pSVar2,_MI_Subscribe_UISignals_CloseFinalCreditsSignal___);
          pSVar2 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar2,self,(int)_MI_FinalCreditsGoBack__,NULL);
          if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
          }
          BackButtonController__AddListener(pSVar2,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07493748 VampireSurvivors.GameStateFinalCredits$$OnExit
void GameStateFinalCredits__OnExit(VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *self_00;
  if ((bRam000000000864eb2a & 1) == 0) {
    bRam000000000864eb2a = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    self_00 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_GoToNextStep__,NULL);
    if (self_00 != NULL) {
      SignalBus__TryUnsubscribe_UISignals_CloseFinalCreditsSignal_
                (self_00,pSVar1,_MI_TryUnsubscribe_UISignals_CloseFinalCreditsSignal___);
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_FinalCreditsGoBack__,NULL);
      if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
      }
      BackButtonController__TryRemoveListener(pSVar1,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07493864 VampireSurvivors.GameStateFinalCredits$$FinalCreditsGoBack
void GameStateFinalCredits__FinalCreditsGoBack
               (VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  GameStateFinalCredits__GoToNextStep(self,a1);
  return;
}
//@@ 07493868 VampireSurvivors.GameStateFinalCredits$$GoToNextStep
void GameStateFinalCredits__GoToNextStep(VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  GameManager *pVVar1;
  VampireSurvivors_MainGamePage *self_01;
  if ((bRam000000000864eb2b & 1) == 0) {
    bRam000000000864eb2b = 1;
    a1 = extraout_x1;
  }
  if (self->_goingToNextStep != false) {
    return;
  }
  self->_goingToNextStep = true;
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,1500.0,NULL);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self_01 = pVVar1->MainUI;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_GoToNextStep_P2__,NULL);
    if (self_01 != NULL) {
      MainGamePage__DoGenericBlackoutFade(self_01,true,1500.0,self_00,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074939c0 VampireSurvivors.GameStateFinalCredits$$GoToNextStep_P2
void GameStateFinalCredits__GoToNextStep_P2(VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  void *pvVar1;
  GameManager *pVVar2;
  long *idsOrTargetsToExclude;
  long lVar3;
  undefined8 uVar4;
  void *in_x2;
  if ((self->_achievementManager != NULL) &&
     (pvVar1 = AchievementManager__CheckAllSecretsAndAchievements
                         (self->_achievementManager,NULL), pvVar1 != NULL)) {
    if (0 < *(int *)((long)pvVar1 + 0x18)) {
      StateMachineState__FireEvent
                ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_UNLOCKS_,in_x2);
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      GameManager__TriggerEndOfRunCleanup(pVVar2,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        GameManager__ProcessEndOfRun(pVVar2,NULL);
        StateMachineState__FireEvent
                  ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_LANDING_,in_x2);
        idsOrTargetsToExclude = (long *)func_0x03688194(_object___TypeInfo,1);
        if (idsOrTargetsToExclude != NULL) {
          if ((_STR__TransitionTweenId_ != 0) &&
             (lVar3 = func_0x03688228(_STR__TransitionTweenId_,
                                      *(undefined8 *)(*idsOrTargetsToExclude + 0x40)), lVar3 == 0))
          {
            uVar4 = func_0x03688374();
            throw_exc(uVar4,0);
          }
          if ((int)idsOrTargetsToExclude[3] != 0) {
            idsOrTargetsToExclude[4] = _STR__TransitionTweenId_;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            DOTween__KillAll(false,idsOrTargetsToExclude,NULL);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            if (cRam00000000086474b1 == '\0') {
              cRam00000000086474b1 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
            if (*(int *)&SceneManager_TypeInfo->field_0xe4 == 0) {
            }
            SceneManager__LoadScene(_STR__ScenePreloader_,1,NULL);
            return;
          }
          throw_range();
        }
      }
    }
  }
  throw_null();
}
//@@ 07493c04 VampireSurvivors.GameStateFinalCredits$$.ctor
void GameStateFinalCredits___ctor(VampireSurvivors_GameStateFinalCredits *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07493c0c VampireSurvivors.GameStateGameOver$$OnEnter
void GameStateGameOver__OnEnter(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb2d & 1) == 0) {
    bRam000000000864eb2d = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ShowRecap__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_GameplaySignals_ReturnToAppSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_ReturnToAppSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_Revive__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_GameplaySignals_ReviveCharacterSignal_
                      (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_ReviveCharacterSignal___);
            if (self->_gameStateMachine != NULL) {
              pZVar2 = self->_gameStateMachine->SignalBus;
              pSVar1 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Subscribe_UISignals_OpenBattleReportUnlocksSignal_
                          (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenBattleReportUnlocksSignal___);
                if (self->_gameStateMachine != NULL) {
                  pZVar2 = self->_gameStateMachine->SignalBus;
                  pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportRecap__,NULL);
                  if (pZVar2 != NULL) {
                    SignalBus__Subscribe_UISignals_OpenBattleReportRecapSignal_
                              (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenBattleReportRecapSignal___)
                    ;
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
  throw_null();
}
//@@ 07493e04 VampireSurvivors.GameStateGameOver$$OnExit
void GameStateGameOver__OnExit(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb2e & 1) == 0) {
    bRam000000000864eb2e = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ShowRecap__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_ReturnToAppSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_ReturnToAppSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Revive__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_GameplaySignals_ReviveCharacterSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_ReviveCharacterSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Unsubscribe_UISignals_OpenBattleReportUnlocksSignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenBattleReportUnlocksSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar2 = self->_gameStateMachine->SignalBus;
                pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportRecap__,NULL);
                if (pZVar2 != NULL) {
                  SignalBus__Unsubscribe_UISignals_OpenBattleReportRecapSignal_
                            (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenBattleReportRecapSignal___)
                  ;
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
//@@ 07493fe4 VampireSurvivors.GameStateGameOver$$ShowRecap
void GameStateGameOver__ShowRecap(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__RECAP_,in_x2);
  return;
}
//@@ 0749402c VampireSurvivors.GameStateGameOver$$OpenBattleReportUnlocks
void GameStateGameOver__OpenBattleReportUnlocks(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_UNLOCKS_,in_x2);
  return;
}
//@@ 07494074 VampireSurvivors.GameStateGameOver$$OpenBattleReportRecap
void GameStateGameOver__OpenBattleReportRecap(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_RECAP_,in_x2);
  return;
}
//@@ 074940bc VampireSurvivors.GameStateGameOver$$Revive
void GameStateGameOver__Revive(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  undefined8 uVar1;
  void *in_x2;
  float volume;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb32 & 1) == 0) {
    auVar2 = init_metadata(&STR__REVIVE_);
    bRam000000000864eb32 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager, uVar1 = 0,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864eba4 == '\0') {
      cRam000000000864eba4 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
      volume = SoundManager__get_NormalMusicVolume(NULL);
      SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
    }
    StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__REVIVE_,in_x2);
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 074941f0 VampireSurvivors.GameStateGameOver$$.ctor
void GameStateGameOver___ctor(VampireSurvivors_GameStateGameOver *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074941f8 VampireSurvivors.GameStateInactive$$OnEnter
void GameStateInactive__OnEnter(VampireSurvivors_GameStateInactive *self,void *a1)
{
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  return;
}
//@@ 074941fc VampireSurvivors.GameStateInactive$$OnExit
void GameStateInactive__OnExit(VampireSurvivors_GameStateInactive *self,void *a1)
{
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  return;
}
//@@ 07494200 VampireSurvivors.GameStateInactive$$.ctor
void GameStateInactive___ctor(VampireSurvivors_GameStateInactive *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07494208 VampireSurvivors.GameStateInitializing$$OnEnter
void GameStateInitializing__OnEnter(VampireSurvivors_GameStateInitializing *self,void *a1)
{
  Zenject_SignalBus *pZVar1;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb33 & 1) == 0) {
    bRam000000000864eb33 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (pZVar1 = self->_gameStateMachine->SignalBus, pZVar1 != NULL)) {
    SignalBus__Fire_GameplaySignals_PreInitializeGameSessionSignal_
              (pZVar1,_MI_Fire_GameplaySignals_PreInitializeGameSessionSignal___);
    if (self->_gameStateMachine != NULL) {
      pZVar1 = self->_gameStateMachine->SignalBus;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_OnGameSessionInitialized__,NULL);
      if (pZVar1 != NULL) {
        SignalBus__Subscribe_GameplaySignals_GameSessionInitializedSignal_
                  (pZVar1,self_00,_MI_Subscribe_GameplaySignals_GameSessionInitializedSignal___);
        if ((self->_gameStateMachine != NULL) &&
           (pZVar1 = self->_gameStateMachine->SignalBus, pZVar1 != NULL)) {
          SignalBus__Fire_GameplaySignals_InitializeGameSessionSignal_
                    (pZVar1,_MI_Fire_GameplaySignals_InitializeGameSessionSignal___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0749430c VampireSurvivors.GameStateInitializing$$OnExit
void GameStateInitializing__OnExit(VampireSurvivors_GameStateInitializing *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864eb34 & 1) == 0) {
    bRam000000000864eb34 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    self_01 = self->_gameStateMachine->SignalBus;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnGameSessionInitialized__,NULL);
    if (self_01 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_GameSessionInitializedSignal_
                (self_01,self_00,_MI_Unsubscribe_GameplaySignals_GameSessionInitializedSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 074943b8 VampireSurvivors.GameStateInitializing$$OnGameSessionInitialized
void GameStateInitializing__OnGameSessionInitialized
               (VampireSurvivors_GameStateInitializing *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__GAME_READY_,in_x2);
  return;
}
//@@ 07494400 VampireSurvivors.GameStateInitializing$$.ctor
void GameStateInitializing___ctor(VampireSurvivors_GameStateInitializing *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07494408 VampireSurvivors.GameStateItemFound$$OnEnter
void GameStateItemFound__OnEnter(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  System_Action *pSVar1;
  GameManager *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb36 & 1) == 0) {
    bRam000000000864eb36 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_Receive__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_UISignals_ReceivedNewItemSignal_
                (pZVar2,pSVar1,_MI_Subscribe_UISignals_ReceivedNewItemSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Discard__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Subscribe_UISignals_DiscardNewItemSignal_
                    (pZVar2,pSVar1,_MI_Subscribe_UISignals_DiscardNewItemSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Subscribe_UISignals_OpenArmourySignal_
                        (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenArmourySignal___);
              if ((self->_gameStateMachine != NULL) &&
                 (self_00 = self->_gameStateMachine->GameplayManager,
                 self_00 != NULL)) {
                GameManager__PauseGame(self_00,NULL);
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
//@@ 0749459c VampireSurvivors.GameStateItemFound$$OnExit
void GameStateItemFound__OnExit(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  System_Action *pSVar1;
  GameManager *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb37 & 1) == 0) {
    bRam000000000864eb37 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_Receive__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_UISignals_ReceivedNewItemSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_ReceivedNewItemSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Discard__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_UISignals_DiscardNewItemSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_DiscardNewItemSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
              if ((self->_gameStateMachine != NULL) &&
                 (self_00 = self->_gameStateMachine->GameplayManager,
                 self_00 != NULL)) {
                GameManager__ResumeGame(self_00,NULL);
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
//@@ 07494730 VampireSurvivors.GameStateItemFound$$Receive
void GameStateItemFound__Receive(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  GameStateItemFound__ReturnToGame(self,a1);
  return;
}
//@@ 07494864 VampireSurvivors.GameStateItemFound$$Discard
void GameStateItemFound__Discard(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  GameStateItemFound__ReturnToGame(self,a1);
  return;
}
//@@ 07494868 VampireSurvivors.GameStateItemFound$$OpenArmoury
void GameStateItemFound__OpenArmoury(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 07494734 VampireSurvivors.GameStateItemFound$$ReturnToGame
void GameStateItemFound__ReturnToGame(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  int bgmType;
  void *routine;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *in_x2;
  float volume;
  if ((bRam000000000864eb39 & 1) == 0) {
    bRam000000000864eb39 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_02;
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
  }
  routine = StateMachineState__FireEventWithDelayRoutine
                      ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,0.15,in_x2);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
  return;
}
//@@ 074948d0 VampireSurvivors.GameStateItemFound$$.ctor
void GameStateItemFound___ctor(VampireSurvivors_GameStateItemFound *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074948d8 VampireSurvivors.GameStateItemFoundArmoury$$Init
void GameStateItemFoundArmoury__Init
               (VampireSurvivors_GameStateItemFoundArmoury *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 074948f4 VampireSurvivors.GameStateItemFoundArmoury$$OnEnter
void GameStateItemFoundArmoury__OnEnter(VampireSurvivors_GameStateItemFoundArmoury *self,void *a1)
{
  GameManager *self_00;
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    return;
  }
  throw_null();
}
//@@ 07494920 VampireSurvivors.GameStateItemFoundArmoury$$OnExit
void GameStateItemFoundArmoury__OnExit(VampireSurvivors_GameStateItemFoundArmoury *self,void *a1)
{
  GameManager *self_00;
  Zenject_SignalBus *self_01;
  void *extraout_x1;
  if ((bRam000000000864eb3a & 1) == 0) {
    bRam000000000864eb3a = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    if ((self->_gameStateMachine != NULL) &&
       (self_01 = self->_gameStateMachine->SignalBus, self_01 != NULL)) {
      SignalBus__Fire_UISignals_CloseDetailedArmourySignal_
                (self_01,_MI_Fire_UISignals_CloseDetailedArmourySignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07494998 VampireSurvivors.GameStateItemFoundArmoury$$.ctor
void GameStateItemFoundArmoury___ctor(VampireSurvivors_GameStateItemFoundArmoury *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074949a0 VampireSurvivors.GameStateLevelBonusSelection$$OnEnter
void GameStateLevelBonusSelection__OnEnter
               (VampireSurvivors_GameStateLevelBonusSelection *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb3b & 1) == 0) {
    bRam000000000864eb3b = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_UISignals_LevelUpBonusSelectedSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_UISignals_LevelUpBonusSelectedSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_UISignals_SkipLevelUpBonusSignal_
                      (pZVar2,pSVar1,_MI_Subscribe_UISignals_SkipLevelUpBonusSignal___);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07494abc VampireSurvivors.GameStateLevelBonusSelection$$OnExit
void GameStateLevelBonusSelection__OnExit
               (VampireSurvivors_GameStateLevelBonusSelection *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  float volume;
  if ((bRam000000000864eb3c & 1) == 0) {
    bRam000000000864eb3c = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864eba4 == '\0') {
      cRam000000000864eba4 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
      volume = SoundManager__get_NormalMusicVolume(NULL);
      SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
    }
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Unsubscribe_UISignals_LevelUpBonusSelectedSignal_
                  (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_LevelUpBonusSelectedSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Unsubscribe_UISignals_SkipLevelUpBonusSignal_
                      (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_SkipLevelUpBonusSignal___);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07494ca0 VampireSurvivors.GameStateLevelBonusSelection$$ReturnToGame
void GameStateLevelBonusSelection__ReturnToGame
               (VampireSurvivors_GameStateLevelBonusSelection *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
  return;
}
//@@ 07494ce8 VampireSurvivors.GameStateLevelBonusSelection$$.ctor
void GameStateLevelBonusSelection___ctor
               (VampireSurvivors_GameStateLevelBonusSelection *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07494cf0 VampireSurvivors.GameStateLevelUp$$OnEnter
void GameStateLevelUp__OnEnter(VampireSurvivors_GameStateLevelUp *self,void *a1)
{
  bool bVar1;
  System_Action *pSVar2;
  GameManager *pVVar3;
  TwitchIntegration *pVVar4;
  Objects_StageEventTwitchManager *self_00;
  void *extraout_x1;
  Stage *pVVar5;
  Zenject_SignalBus *pZVar6;
  if ((bRam000000000864eb3e & 1) == 0) {
    bRam000000000864eb3e = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar6 = self->_gameStateMachine->SignalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
    if (pZVar6 != NULL) {
      SignalBus__Subscribe_GameplaySignals_LevelUpCompletedSignal_
                (pZVar6,pSVar2,_MI_Subscribe_GameplaySignals_LevelUpCompletedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar6 = self->_gameStateMachine->SignalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
        if (pZVar6 != NULL) {
          SignalBus__Subscribe_GameplaySignals_SkipLevelUpSignal_
                    (pZVar6,pSVar2,_MI_Subscribe_GameplaySignals_SkipLevelUpSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar6 = self->_gameStateMachine->SignalBus;
            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
            if (pZVar6 != NULL) {
              SignalBus__Subscribe_GameplaySignals_BanishWeaponSignal_
                        (pZVar6,pSVar2,_MI_Subscribe_GameplaySignals_BanishWeaponSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar6 = self->_gameStateMachine->SignalBus;
                pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar2,self,(int)_MI_OpenArmoury__,NULL);
                if (pZVar6 != NULL) {
                  SignalBus__Subscribe_UISignals_OpenArmourySignal_
                            (pZVar6,pSVar2,_MI_Subscribe_UISignals_OpenArmourySignal___);
                  if ((self->_gameStateMachine != NULL) &&
                     (pVVar3 = self->_gameStateMachine->GameplayManager,
                     pVVar3 != NULL)) {
                    GameManager__PauseGame(pVVar3,NULL);
                    if (cRam000000000864de1e == '\0') {
                      cRam000000000864de1e = '\x01';
                    }
                    pVVar4 = TwitchIntegration_TypeInfo->statics->_sInstance;
                    if (pVVar4 != NULL) {
                      bVar1 = TwitchIntegration__IsTwitchOn(pVVar4,NULL);
                      if (!bVar1) {
                        return;
                      }
                      if (cRam000000000864de1e == '\0') {
                        cRam000000000864de1e = '\x01';
                      }
                      pVVar4 = TwitchIntegration_TypeInfo->statics->_sInstance;
                      if (pVVar4 != NULL) {
                        bVar1 = TwitchIntegration__IsTwitchWorking(pVVar4,NULL);
                        if (!bVar1) {
                          return;
                        }
                        pVVar3 = GM_TypeInfo->statics->Core;
                        if (((pVVar3 != NULL) &&
                            (pVVar5 = pVVar3->_stage,
                            pVVar5 != NULL)) &&
                           (self_00 = pVVar5->_stageEventTwitchManager,
                           self_00 !=
                           NULL)) {
                          StageEventTwitchManager__QuickHide(self_00,NULL);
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
  throw_null();
}
//@@ 07494f88 VampireSurvivors.GameStateLevelUp$$OpenArmoury
void GameStateLevelUp__OpenArmoury(VampireSurvivors_GameStateLevelUp *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 07494fd0 VampireSurvivors.GameStateLevelUp$$OnExit
void GameStateLevelUp__OnExit(VampireSurvivors_GameStateLevelUp *self,void *a1)
{
  bool bVar1;
  System_Action *pSVar2;
  TwitchIntegration *pVVar3;
  Objects_StageEventTwitchManager *self_00;
  void *extraout_x1;
  GameManager *pVVar4;
  Stage *pVVar5;
  Zenject_SignalBus *pZVar6;
  if ((bRam000000000864eb40 & 1) == 0) {
    bRam000000000864eb40 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar6 = self->_gameStateMachine->SignalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
    if (pZVar6 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_LevelUpCompletedSignal_
                (pZVar6,pSVar2,_MI_Unsubscribe_GameplaySignals_LevelUpCompletedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar6 = self->_gameStateMachine->SignalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
        if (pZVar6 != NULL) {
          SignalBus__Unsubscribe_GameplaySignals_SkipLevelUpSignal_
                    (pZVar6,pSVar2,_MI_Unsubscribe_GameplaySignals_SkipLevelUpSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar6 = self->_gameStateMachine->SignalBus;
            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar2,self,(int)_MI_ReturnToGame__,NULL);
            if (pZVar6 != NULL) {
              SignalBus__Unsubscribe_GameplaySignals_BanishWeaponSignal_
                        (pZVar6,pSVar2,_MI_Unsubscribe_GameplaySignals_BanishWeaponSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar6 = self->_gameStateMachine->SignalBus;
                pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar2,self,(int)_MI_OpenArmoury__,NULL);
                if (pZVar6 != NULL) {
                  SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                            (pZVar6,pSVar2,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
                  if (cRam000000000864de1e == '\0') {
                    cRam000000000864de1e = '\x01';
                  }
                  pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
                  if (pVVar3 != NULL) {
                    bVar1 = TwitchIntegration__IsTwitchOn(pVVar3,NULL);
                    if (!bVar1) {
                      return;
                    }
                    if (cRam000000000864de1e == '\0') {
                      cRam000000000864de1e = '\x01';
                    }
                    pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
                    if (pVVar3 != NULL) {
                      bVar1 = TwitchIntegration__IsTwitchWorking(pVVar3,NULL);
                      if (!bVar1) {
                        return;
                      }
                      pVVar4 = GM_TypeInfo->statics->Core;
                      if (((pVVar4 != NULL) &&
                          (pVVar5 = pVVar4->_stage, pVVar5 != NULL)
                          ) && (self_00 = pVVar5->_stageEventTwitchManager,
                               self_00 !=
                               NULL))
                      {
                        StageEventTwitchManager__QuickShow(self_00,NULL);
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
//@@ 07495250 VampireSurvivors.GameStateLevelUp$$ReturnToGame
void GameStateLevelUp__ReturnToGame(VampireSurvivors_GameStateLevelUp *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *in_x2;
  float volume;
  if ((bRam000000000864eb41 & 1) == 0) {
    bRam000000000864eb41 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_02;
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
  }
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
    return;
  }
  throw_null();
}
//@@ 0749537c VampireSurvivors.GameStateLevelUp$$.ctor
void GameStateLevelUp___ctor(VampireSurvivors_GameStateLevelUp *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07495384 VampireSurvivors.GameStateLevelUpArmoury$$Init
void GameStateLevelUpArmoury__Init
               (VampireSurvivors_GameStateLevelUpArmoury *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 074953a0 VampireSurvivors.GameStateLevelUpArmoury$$OnExit
void GameStateLevelUpArmoury__OnExit(VampireSurvivors_GameStateLevelUpArmoury *self,void *a1)
{
  Zenject_SignalBus *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb42 & 1) == 0) {
    bRam000000000864eb42 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->SignalBus, self_00 != NULL)) {
    SignalBus__Fire_UISignals_CloseDetailedArmourySignal_
              (self_00,_MI_Fire_UISignals_CloseDetailedArmourySignal___);
    return;
  }
  throw_null();
}
//@@ 07495400 VampireSurvivors.GameStateLevelUpArmoury$$.ctor
void GameStateLevelUpArmoury___ctor(VampireSurvivors_GameStateLevelUpArmoury *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07495408 VampireSurvivors.GameStateMachine$$add_StateChange
void GameStateMachine__add_StateChange(VampireSurvivors_GameStateMachine *self,void *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Delegate *a;
  a = (System_Delegate *)self->StateChange;
  while ((pSVar2 = Delegate__Combine(a,value,NULL), pSVar2 == NULL ||
         (pSVar2->klass == _OnBroadcastStateChange_TypeInfo))) {
    pSVar2 = (System_Delegate *)func_0x036c1404(&self->StateChange,pSVar2,a);
    bVar1 = pSVar2 == a;
    a = pSVar2;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 074954a4 VampireSurvivors.GameStateMachine$$remove_StateChange
void GameStateMachine__remove_StateChange
               (VampireSurvivors_GameStateMachine *self,void *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Delegate *source;
  source = (System_Delegate *)self->StateChange;
  while ((pSVar2 = Delegate__Remove(source,value,NULL), pSVar2 == NULL ||
         (pSVar2->klass == _OnBroadcastStateChange_TypeInfo))) {
    pSVar2 = (System_Delegate *)func_0x036c1404(&self->StateChange,pSVar2,source);
    bVar1 = pSVar2 == source;
    source = pSVar2;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 07495540 VampireSurvivors.GameStateMachine$$get_Player
Rewired_Player * GameStateMachine__get_Player(VampireSurvivors_GameStateMachine *self,void *a1)
{
  return (Rewired_Player *)self->Player;
}
//@@ 07495548 VampireSurvivors.GameStateMachine$$set_Player
void GameStateMachine__set_Player
               (VampireSurvivors_GameStateMachine *self,Rewired_Player *value,void *a2)
{
  self->Player = (RewiredConsts_Player *)value;
  return;
}
//@@ 07495550 VampireSurvivors.GameStateMachine$$get_GameplayManager
GameManager *
GameStateMachine__get_GameplayManager(VampireSurvivors_GameStateMachine *self,void *a1)
{
  return self->GameplayManager;
}
//@@ 07495558 VampireSurvivors.GameStateMachine$$set_GameplayManager
void GameStateMachine__set_GameplayManager
               (VampireSurvivors_GameStateMachine *self,
               GameManager *value,void *a2)
{
  self->GameplayManager = value;
  return;
}
//@@ 07495560 VampireSurvivors.GameStateMachine$$get_PlayerOptions
PlayerOptions *
GameStateMachine__get_PlayerOptions(VampireSurvivors_GameStateMachine *self,void *a1)
{
  return self->PlayerOptions;
}
//@@ 07495568 VampireSurvivors.GameStateMachine$$set_PlayerOptions
void GameStateMachine__set_PlayerOptions
               (VampireSurvivors_GameStateMachine *self,
               PlayerOptions *value,void *a2)
{
  self->PlayerOptions = value;
  return;
}
//@@ 07495570 VampireSurvivors.GameStateMachine$$get_CurrentStateName
System_String *
GameStateMachine__get_CurrentStateName(VampireSurvivors_GameStateMachine *self,void *a1)
{
  bool bVar1;
  System_Type *pSVar2;
  System_String *pSVar3;
  void *extraout_x1;
  VampireSurvivors_StateMachineState *x;
  if ((bRam000000000864eb45 & 1) == 0) {
    bRam000000000864eb45 = 1;
    a1 = extraout_x1;
  }
  x = self->currentState;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return _STR__No_Active_State_;
  }
  if ((self->currentState != NULL) &&
     (pSVar2 = Object__GetType(self->currentState,NULL), pSVar2 != NULL)) {
    pSVar3 = (System_String *)(*pSVar2->klass->vt_ToString)(pSVar2,pSVar2->klass->mi_ToString);
    return pSVar3;
  }
  throw_null();
}
//@@ 0749561c VampireSurvivors.GameStateMachine$$Construct
void GameStateMachine__Construct
               (VampireSurvivors_GameStateMachine *self,Zenject_SignalBus *signalBus,
               GameManager *gameManager,
               PlayerOptions *playerOptions,void *a4)
{
  self->SignalBus = signalBus;
  self->GameplayManager = gameManager;
  self->PlayerOptions = playerOptions;
  return;
}
//@@ 07495660 VampireSurvivors.GameStateMachine$$Awake
void GameStateMachine__Awake(VampireSurvivors_GameStateMachine *self,void *a1)
{
  Timers__InitManagers(NULL);
  return;
}
//@@ 07495668 VampireSurvivors.GameStateMachine$$Start
void * GameStateMachine__Start(VampireSurvivors_GameStateMachine *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb46 & 1) == 0) {
    bRam000000000864eb46 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__Start_d__55_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 074956fc VampireSurvivors.GameStateMachine$$AddTransitions
void GameStateMachine__AddTransitions(VampireSurvivors_GameStateMachine *self,void *a1)
{
  if ((bRam000000000864eb47 & 1) == 0) {
    init_metadata(&
                  MI_AddStateTransition_GameStateArcanaSelectionArmoury__GameStateArcanaSelectionMain___
                 );
    init_metadata(&
                  MI_AddStateTransition_GameStateArcanaSelectionMain__GameStateArcanaSelectionArmoury___
                 );
    init_metadata(&
                  MI_AddStateTransition_GameStateBattleReportPowerups__GameStateBattleReportRecap___
                 );
    init_metadata(&
                  MI_AddStateTransition_GameStateBattleReportRecap__GameStateBattleReportPowerups___
                 );
    init_metadata(&MI_AddStateTransition_GameStateBattleReportRecap__GameStateBattleReportUnlocks___
                 );
    init_metadata(&MI_AddStateTransition_GameStateBattleReportUnlocks__GameStateBattleReportRecap___
                 );
    init_metadata(&
                  MI_AddStateTransition_GameStateWeaponSelectionArmoury__GameStateWeaponSelection___
                 );
    init_metadata(&
                  MI_AddStateTransition_GameStateWeaponSelection__GameStateWeaponSelectionArmoury___
                 );
    bRam000000000864eb47 = 1;
  }
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GAME_READY_,
             _MI_AddStateTransition_GameStateInitializing__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__PAUSE_GAME_,
             _MI_AddStateTransition_GameStatePlaying__GameStatePaused___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStatePaused__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_TREASURE_,
             _MI_AddStateTransition_GameStatePlaying__GameStateTreasure___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateTreasure__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__SELECT_ARCANA_,
             _MI_AddStateTransition_GameStateTreasure__GameStateArcanaSelectionMain___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__LEVEL_UP_,
             _MI_AddStateTransition_GameStatePlaying__GameStateLevelUp___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateLevelUp__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__CHARACTER_FOUND_,
             _MI_AddStateTransition_GameStatePlaying__GameStateCharacterFound___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateCharacterFound__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__ITEM_FOUND_,
             _MI_AddStateTransition_GameStatePlaying__GameStateItemFound___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateItemFound__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__PLAYER_DIED_,
             _MI_AddStateTransition_GameStatePlaying__GameStateGameOver___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__REVIVE_,
             _MI_AddStateTransition_GameStateGameOver__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RECAP_,
             _MI_AddStateTransition_GameStateGameOver__GameStateRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_UNLOCKS_,
             _MI_AddStateTransition_GameStateGameOver__GameStateBattleReportUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_RECAP_,
             _MI_AddStateTransition_GameStateGameOver__GameStateBattleReportRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__SELECT_ARCANA_,
             _MI_AddStateTransition_GameStatePlaying__GameStateArcanaSelectionMain___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateArcanaSelectionMain__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_SHOP_,
             _MI_AddStateTransition_GameStatePlaying__GameStateMerchant___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateMerchant__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__DIRECT_TO_RECAP_,
             _MI_AddStateTransition_GameStatePlaying__GameStateRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_LANDING_,
             _MI_AddStateTransition_GameStateRecap__GameStateInactive___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__QUIT_GAME_,
             _MI_AddStateTransition_GameStatePaused__GameStateRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_UNLOCKS_,
             _MI_AddStateTransition_GameStatePaused__GameStateBattleReportUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_RECAP_,
             _MI_AddStateTransition_GameStatePaused__GameStateBattleReportRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_WEAPON_SELECTION_,
             _MI_AddStateTransition_GameStatePlaying__GameStateWeaponSelection___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateWeaponSelection__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_SKILL_SELECTION_,
             _MI_AddStateTransition_GameStatePlaying__GameStateWeaponSelection___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_HEALER_,
             _MI_AddStateTransition_GameStatePlaying__GameStateHealer___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateHealer__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_DIRECTOR_,
             _MI_AddStateTransition_GameStatePlaying__GameStateDirector___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateDirector__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__ITEM_FOUND_,
             _MI_AddStateTransition_GameStateDirector__GameStateItemFound___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_PIANO_,
             _MI_AddStateTransition_GameStatePlaying__GameStatePiano___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStatePiano__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__SHOW_GAMEOVERINO_,
             _MI_AddStateTransition_GameStatePlaying__GameStateGameOverino___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateGameOverino__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__SHOW_FINAL_FIREWORKS_,
             _MI_AddStateTransition_GameStatePlaying__GameStateFinalFireworks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__PLAY_FINAL_CREDITS_,
             _MI_AddStateTransition_GameStateFinalFireworks__GameStateFinalCredits___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__PLAY_FINAL_CREDITS_,
             _MI_AddStateTransition_GameStatePlaying__GameStateFinalCredits___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_LEVEL_BONUS_SELECTION_,
             _MI_AddStateTransition_GameStatePlaying__GameStateLevelBonusSelection___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateLevelBonusSelection__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_TP_WEAPON_SELECTION_,
             _MI_AddStateTransition_GameStatePlaying__GameStateTPWeaponSelection___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_GAME_,
             _MI_AddStateTransition_GameStateTPWeaponSelection__GameStatePlaying___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_UNLOCKS_,
             _MI_AddStateTransition_GameStateFinalCredits__GameStateBattleReportUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStatePaused__GameStatePausedArmoury___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStatePausedArmoury__GameStatePaused___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStateLevelUp__GameStateLevelUpArmoury___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStateLevelUpArmoury__GameStateLevelUp___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStateItemFound__GameStateItemFoundArmoury___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStateItemFoundArmoury__GameStateItemFound___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStateMerchant__GameStateMerchantArmoury___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStateMerchantArmoury__GameStateMerchant___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStateWeaponSelection__GameStateWeaponSelectionArmoury___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStateWeaponSelectionArmoury__GameStateWeaponSelection___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_ARMOURY_SCREEN_,
             _MI_AddStateTransition_GameStateArcanaSelectionMain__GameStateArcanaSelectionArmoury___
            );
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStateArcanaSelectionArmoury__GameStateArcanaSelectionMain___
            );
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__OPEN_UNLOCKS_SCREEN_,
             _MI_AddStateTransition_GameStatePaused__GameStatePausedUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__GO_BACK_,
             _MI_AddStateTransition_GameStatePausedUnlocks__GameStatePaused___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_UNLOCKS_,
             _MI_AddStateTransition_GameStateRecap__GameStateBattleReportUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_RECAP_,
             _MI_AddStateTransition_GameStateBattleReportUnlocks__GameStateBattleReportRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_UNLOCKS_,
             _MI_AddStateTransition_GameStateBattleReportRecap__GameStateBattleReportUnlocks___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_POWERUPS_,
             _MI_AddStateTransition_GameStateBattleReportRecap__GameStateBattleReportPowerups___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__BATTLE_REPORT_RECAP_,
             _MI_AddStateTransition_GameStateBattleReportPowerups__GameStateBattleReportRecap___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_LANDING_,
             _MI_AddStateTransition_GameStateBattleReportPowerups__GameStateInactive___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_LANDING_,
             _MI_AddStateTransition_GameStateBattleReportUnlocks__GameStateInactive___);
  StateMachine__AddStateTransition_object__object_
            ((VampireSurvivors_StateMachine *)self,_STR__RETURN_TO_LANDING_,
             _MI_AddStateTransition_GameStateFinalCredits__GameStateInactive___);
  return;
}
//@@ 0749633c VampireSurvivors.GameStateMachine$$StartGame
void GameStateMachine__StartGame(VampireSurvivors_GameStateMachine *self,void *a1)
{
  (*self->klass->vt_FireEvent)(self,_STR__INITIALIZE_GAME_,self->klass->mi_FireEvent);
  return;
}
//@@ 07493554 VampireSurvivors.GameStateMachine$$PauseGame
void GameStateMachine__PauseGame(VampireSurvivors_GameStateMachine *self,void *a1)
{
  if (self->GameplayManager != NULL) {
    GameManager__PauseGame(self->GameplayManager,NULL);
    return;
  }
  throw_null();
}
//@@ 07493198 VampireSurvivors.GameStateMachine$$UnpauseGame
void GameStateMachine__UnpauseGame(VampireSurvivors_GameStateMachine *self,void *a1)
{
  if (self->GameplayManager != NULL) {
    GameManager__ResumeGame(self->GameplayManager,NULL);
    return;
  }
  throw_null();
}
//@@ 0749638c VampireSurvivors.GameStateMachine$$BroadcastEvent
void GameStateMachine__BroadcastEvent
               (VampireSurvivors_GameStateMachine *self,System_String *eventStr,void *a2)
{
  GameStateMachine_OnBroadcastStateChange *pGVar1;
  pGVar1 = self->StateChange;
  if (pGVar1 != NULL) {
    (**(code **)(pGVar1 + 0x18))
              (*(undefined8 *)(pGVar1 + 0x40),eventStr,*(undefined8 *)(pGVar1 + 0x28));
    return;
  }
  return;
}
//@@ 074963a8 VampireSurvivors.GameStateMachine$$.ctor
void GameStateMachine___ctor(VampireSurvivors_GameStateMachine *self,void *a1)
{
  StateMachine___ctor((VampireSurvivors_StateMachine *)self,a1);
  return;
}
//@@ 07492b80 VampireSurvivors.GameStateMachineState$$Init
void GameStateMachineState__Init
               (VampireSurvivors_GameStateMachineState *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  byte bVar1;
  VampireSurvivors_GameStateMachine_c *pVVar2;
  self->parentStateMachine = stateMachine;
  pVVar2 = GameStateMachine_TypeInfo;
  if (stateMachine != NULL) {
    bVar1 = GameStateMachine_TypeInfo->field_0x130;
    if ((bVar1 <= (byte)stateMachine->klass->field_0x130) &&
       (*(VampireSurvivors_GameStateMachine_c **)
         (*(long *)&stateMachine->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) ==
        GameStateMachine_TypeInfo)) {
      self->_gameStateMachine = (VampireSurvivors_GameStateMachine *)stateMachine;
      if ((bVar1 <= (byte)stateMachine->klass->field_0x130) &&
         (*(VampireSurvivors_GameStateMachine_c **)
           (*(long *)&stateMachine->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pVVar2))
      goto LAB_07492c2c;
    }
    throw_cast(stateMachine);
  }
  self->_gameStateMachine = NULL;
LAB_07492c2c:
  return;
}
//@@ 07492c78 VampireSurvivors.GameStateMachineState$$OnEnter
void GameStateMachineState__OnEnter(VampireSurvivors_GameStateMachineState *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb4b & 1) == 0) {
    bRam000000000864eb4b = 1;
    a1 = extraout_x1;
  }
  if (self->UsesBackButton != false) {
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)self->klass->mi_GoBack,NULL);
    if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
    }
    BackButtonController__AddListener(self_00,NULL);
    return;
  }
  return;
}
//@@ 07492f14 VampireSurvivors.GameStateMachineState$$OnExit
void GameStateMachineState__OnExit(VampireSurvivors_GameStateMachineState *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb4c & 1) == 0) {
    bRam000000000864eb4c = 1;
    a1 = extraout_x1;
  }
  if (self->UsesBackButton != false) {
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)self->klass->mi_GoBack,NULL);
    if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
    }
    BackButtonController__TryRemoveListener(self_00,NULL);
    return;
  }
  return;
}
//@@ 074965dc VampireSurvivors.GameStateMachineState$$GoBack
void GameStateMachineState__GoBack(VampireSurvivors_GameStateMachineState *self,void *a1)
{
  void *extraout_x1;
  void *in_x2;
  if ((bRam000000000864eb4d & 1) == 0) {
    bRam000000000864eb4d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&BackButtonController_TypeInfo->field_0xe4 == 0) {
  }
  if (BackButtonController_TypeInfo->statics->BackButtonClosesPage != false) {
    StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__GO_BACK_,in_x2);
    return;
  }
  return;
}
//@@ 07492c48 VampireSurvivors.GameStateMachineState$$.ctor
void GameStateMachineState___ctor(VampireSurvivors_GameStateMachineState *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07496664 VampireSurvivors.GameStateMerchant$$OnEnter
void GameStateMerchant__OnEnter(VampireSurvivors_GameStateMerchant *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb4e & 1) == 0) {
    bRam000000000864eb4e = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_Return__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_UISignals_MerchantClosedSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_UISignals_MerchantClosedSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_UISignals_OpenArmourySignal_
                      (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenArmourySignal___);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07496794 VampireSurvivors.GameStateMerchant$$OnExit
void GameStateMerchant__OnExit(VampireSurvivors_GameStateMerchant *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb4f & 1) == 0) {
    bRam000000000864eb4f = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_Return__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_UISignals_MerchantClosedSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_MerchantClosedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074968ac VampireSurvivors.GameStateMerchant$$OpenArmoury
void GameStateMerchant__OpenArmoury(VampireSurvivors_GameStateMerchant *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 074968f4 VampireSurvivors.GameStateMerchant$$Return
void GameStateMerchant__Return(VampireSurvivors_GameStateMerchant *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *in_x2;
  float volume;
  if ((bRam000000000864eb51 & 1) == 0) {
    bRam000000000864eb51 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_02;
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
  }
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
    return;
  }
  throw_null();
}
//@@ 07496a20 VampireSurvivors.GameStateMerchant$$.ctor
void GameStateMerchant___ctor(VampireSurvivors_GameStateMerchant *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07496a28 VampireSurvivors.GameStateMerchantArmoury$$Init
void GameStateMerchantArmoury__Init
               (VampireSurvivors_GameStateMerchantArmoury *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 07496a44 VampireSurvivors.GameStateMerchantArmoury$$OnExit
void GameStateMerchantArmoury__OnExit(VampireSurvivors_GameStateMerchantArmoury *self,void *a1)
{
  Zenject_SignalBus *self_00;
  void *extraout_x1;
  if ((bRam000000000864eb52 & 1) == 0) {
    bRam000000000864eb52 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->SignalBus, self_00 != NULL)) {
    SignalBus__Fire_UISignals_CloseDetailedArmourySignal_
              (self_00,_MI_Fire_UISignals_CloseDetailedArmourySignal___);
    return;
  }
  throw_null();
}
//@@ 07496aa4 VampireSurvivors.GameStateMerchantArmoury$$.ctor
void GameStateMerchantArmoury___ctor(VampireSurvivors_GameStateMerchantArmoury *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07496aac VampireSurvivors.GameStatePaused$$OnEnter
void GameStatePaused__OnEnter(VampireSurvivors_GameStatePaused *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb53 & 1) == 0) {
    bRam000000000864eb53 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_UISignals_BackButtonPressedSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_UISignals_BackButtonPressedSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_QuitGame__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_UISignals_QuitGameSignal_
                      (pZVar2,pSVar1,_MI_Subscribe_UISignals_QuitGameSignal___);
            if (self->_gameStateMachine != NULL) {
              pZVar2 = self->_gameStateMachine->SignalBus;
              pSVar1 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Subscribe_UISignals_OpenArmourySignal_
                          (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenArmourySignal___);
                if (self->_gameStateMachine != NULL) {
                  pZVar2 = self->_gameStateMachine->SignalBus;
                  pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar1,self,(int)_MI_OpenInGameUnlocks__,NULL);
                  if (pZVar2 != NULL) {
                    SignalBus__Subscribe_UISignals_OpenInGameUnlocksSignal_
                              (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenInGameUnlocksSignal___);
                    if (self->_gameStateMachine != NULL) {
                      pZVar2 = self->_gameStateMachine->SignalBus;
                      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
                      if (pZVar2 != NULL) {
                        SignalBus__Subscribe_UISignals_OpenBattleReportUnlocksSignal_
                                  (pZVar2,pSVar1,
                                   _MI_Subscribe_UISignals_OpenBattleReportUnlocksSignal___);
                        if (self->_gameStateMachine != NULL) {
                          pZVar2 = self->_gameStateMachine->SignalBus;
                          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportRecap__,NULL);
                          if (pZVar2 != NULL) {
                            SignalBus__Subscribe_UISignals_OpenBattleReportRecapSignal_
                                      (pZVar2,pSVar1,
                                       _MI_Subscribe_UISignals_OpenBattleReportRecapSignal___);
                            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                            }
                            Debug__Log(_STR__Entered_this_frame_,NULL);
                            self->_enteredThisFrame = true;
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
//@@ 07496dbc VampireSurvivors.GameStatePaused$$OnExit
void GameStatePaused__OnExit(VampireSurvivors_GameStatePaused *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb54 & 1) == 0) {
    bRam000000000864eb54 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ReturnToGame__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_UISignals_BackButtonPressedSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_BackButtonPressedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_QuitGame__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_UISignals_QuitGameSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_QuitGameSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar2 = self->_gameStateMachine->SignalBus;
                pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar1,self,(int)_MI_OpenInGameUnlocks__,NULL);
                if (pZVar2 != NULL) {
                  SignalBus__Unsubscribe_UISignals_OpenInGameUnlocksSignal_
                            (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenInGameUnlocksSignal___);
                  if (self->_gameStateMachine != NULL) {
                    pZVar2 = self->_gameStateMachine->SignalBus;
                    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
                    if (pZVar2 != NULL) {
                      SignalBus__Unsubscribe_UISignals_OpenBattleReportUnlocksSignal_
                                (pZVar2,pSVar1,
                                 _MI_Unsubscribe_UISignals_OpenBattleReportUnlocksSignal___);
                      if (self->_gameStateMachine != NULL) {
                        pZVar2 = self->_gameStateMachine->SignalBus;
                        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportRecap__,NULL);
                        if (pZVar2 != NULL) {
                          SignalBus__Unsubscribe_UISignals_OpenBattleReportRecapSignal_
                                    (pZVar2,pSVar1,
                                     _MI_Unsubscribe_UISignals_OpenBattleReportRecapSignal___);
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
  throw_null();
}
//@@ 07497064 VampireSurvivors.GameStatePaused$$Update
void GameStatePaused__Update(VampireSurvivors_GameStatePaused *self,void *a1)
{
  bool bVar1;
  MultiplayerManager *self_00;
  void *extraout_x1;
  void *a1_00;
  VampireSurvivors_GameStateMachine *pVVar2;
  GameManager *pVVar3;
  CharacterController *pVVar4;
  Rewired_Player *self_01;
  if ((bRam000000000864eb55 & 1) == 0) {
    bRam000000000864eb55 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_gameStateMachine;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (!bVar1) {
    pVVar2 = self->_gameStateMachine;
    if (pVVar2 == NULL) {
LAB_07497274:
      throw_null();
    }
    if (pVVar2->Player != NULL) {
      pVVar3 = pVVar2->GameplayManager;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL
                                 );
      if (!bVar1) {
        if ((self->_gameStateMachine == NULL) ||
           (pVVar3 = self->_gameStateMachine->GameplayManager,
           pVVar3 == NULL)) goto LAB_07497274;
        pVVar4 = pVVar3->PausingPlayer;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,
                                    NULL);
        if (!bVar1) {
          if (self->_enteredThisFrame == false) {
            if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
            }
            if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
              if (((self->_gameStateMachine != NULL) &&
                  (pVVar3 = self->_gameStateMachine->GameplayManager,
                  pVVar3 != NULL)) &&
                 (pVVar4 = pVVar3->PausingPlayer,
                 pVVar4 != NULL)) {
                self_01 = (Rewired_Player *)pVVar4->_player;
                if (cRam00000000086471e3 == '\0') {
                  cRam00000000086471e3 = '\x01';
                }
                self_00 = MultiplayerManager_TypeInfo->statics->s_instance;
                if (self_00 != NULL) {
                  bVar1 = MultiplayerManager__get_IsUIBeingBlocked(self_00,NULL);
                  if (bVar1) {
                    return;
                  }
                  if (self_01 != NULL) {
                    bVar1 = Player__GetButtonDown(self_01,6,NULL);
                    if (((!bVar1) && (bVar1 = Player__GetButtonDown(self_01,9,NULL), !bVar1))
                       && (bVar1 = Player__GetButtonDown(self_01,10,NULL), !bVar1)) {
                      return;
                    }
                    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                    }
                    Debug__Log(_STR__Not_pressed_this_frame_,NULL);
                    GameStatePaused__ReturnToGame(self,a1_00);
                    return;
                  }
                }
              }
              goto LAB_07497274;
            }
          }
          else {
            self->_enteredThisFrame = false;
          }
        }
      }
    }
  }
  return;
}
//@@ 07497328 VampireSurvivors.GameStatePaused$$OpenArmoury
void GameStatePaused__OpenArmoury(VampireSurvivors_GameStatePaused *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 07497370 VampireSurvivors.GameStatePaused$$OpenInGameUnlocks
void GameStatePaused__OpenInGameUnlocks(VampireSurvivors_GameStatePaused *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_UNLOCKS_SCREEN_,in_x2);
  return;
}
//@@ 07497278 VampireSurvivors.GameStatePaused$$ReturnToGame
void GameStatePaused__ReturnToGame(VampireSurvivors_GameStatePaused *self,void *a1)
{
  VampireSurvivors_UI_AspectMask *self_00;
  GameManager *self_01;
  void *a1_00;
  void *extraout_x1;
  void *in_x2;
  if ((bRam000000000864eb58 & 1) == 0) {
    bRam000000000864eb58 = 1;
    a1 = extraout_x1;
  }
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 != NULL) {
    AspectMask__Enable(self_00,NULL);
    if ((self->_gameStateMachine != NULL) &&
       (self_01 = self->_gameStateMachine->GameplayManager,
       self_01 != NULL)) {
      GameManager__ResumeGame(self_01,NULL);
      StateMachineState__FireEvent
                ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
      GameStatePaused__FadeAudioUp(300.0,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 074974bc VampireSurvivors.GameStatePaused$$OpenBattleReportUnlocks
void GameStatePaused__OpenBattleReportUnlocks(VampireSurvivors_GameStatePaused *self,void *a1)
{
  VampireSurvivors_GameStatePaused *a1_00;
  void *in_x2;
  a1_00 = self;
  if ((bRam000000000864eb59 & 1) == 0) {
    a1_00 = (VampireSurvivors_GameStatePaused *)init_metadata(&STR__BATTLE_REPORT_UNLOCKS_);
    bRam000000000864eb59 = 1;
  }
  GameStatePaused__FadeAudioUp(300.0,a1_00);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_UNLOCKS_,in_x2);
  return;
}
//@@ 07497510 VampireSurvivors.GameStatePaused$$OpenBattleReportRecap
void GameStatePaused__OpenBattleReportRecap(VampireSurvivors_GameStatePaused *self,void *a1)
{
  VampireSurvivors_GameStatePaused *a1_00;
  void *in_x2;
  a1_00 = self;
  if ((bRam000000000864eb5a & 1) == 0) {
    a1_00 = (VampireSurvivors_GameStatePaused *)init_metadata(&STR__BATTLE_REPORT_RECAP_);
    bRam000000000864eb5a = 1;
  }
  GameStatePaused__FadeAudioUp(300.0,a1_00);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_RECAP_,in_x2);
  return;
}
//@@ 07497564 VampireSurvivors.GameStatePaused$$QuitGame
void GameStatePaused__QuitGame(VampireSurvivors_GameStatePaused *self,void *a1)
{
  VampireSurvivors_GameStatePaused *a1_00;
  void *in_x2;
  a1_00 = self;
  if ((bRam000000000864eb5b & 1) == 0) {
    a1_00 = (VampireSurvivors_GameStatePaused *)init_metadata(&STR__QUIT_GAME_);
    bRam000000000864eb5b = 1;
  }
  GameStatePaused__FadeAudioUp(300.0,a1_00);
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__QUIT_GAME_,in_x2);
  return;
}
//@@ 074973b8 VampireSurvivors.GameStatePaused$$FadeAudioUp
void GameStatePaused__FadeAudioUp(float fadeTime,void *a1)
{
  int bgmType;
  float volume;
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,fadeTime,NULL);
    return;
  }
  return;
}
//@@ 074975b8 VampireSurvivors.GameStatePaused$$.ctor
void GameStatePaused___ctor(VampireSurvivors_GameStatePaused *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074975c0 VampireSurvivors.GameStatePausedArmoury$$Init
void GameStatePausedArmoury__Init
               (VampireSurvivors_GameStatePausedArmoury *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 074975dc VampireSurvivors.GameStatePausedArmoury$$.ctor
void GameStatePausedArmoury___ctor(VampireSurvivors_GameStatePausedArmoury *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074975e4 VampireSurvivors.GameStatePausedUnlocks$$Init
void GameStatePausedUnlocks__Init
               (VampireSurvivors_GameStatePausedUnlocks *self,
               VampireSurvivors_StateMachine *stateMachine,void *a2)
{
  GameStateMachineState__Init((VampireSurvivors_GameStateMachineState *)self,stateMachine,a2);
  self->UsesBackButton = true;
  return;
}
//@@ 07497600 VampireSurvivors.GameStatePausedUnlocks$$.ctor
void GameStatePausedUnlocks___ctor(VampireSurvivors_GameStatePausedUnlocks *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07497608 VampireSurvivors.GameStatePlaying$$OnEnter
void GameStatePlaying__OnEnter(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *pvVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  Zenject_SignalBus *pZVar3;
  if ((bRam000000000864eb5d & 1) == 0) {
    bRam000000000864eb5d = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar3 = self->_gameStateMachine->SignalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_GamePausedSignal__TypeInfo);
    Action_GameplaySignals_GamePausedSignal____ctor(pvVar1,self,(int)_MI_PauseGame__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Subscribe_GameplaySignals_GamePausedSignal_
                (pZVar3,pvVar1,_MI_Subscribe_GameplaySignals_GamePausedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar3 = self->_gameStateMachine->SignalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_LevelUp__,NULL);
        if (pZVar3 != NULL) {
          SignalBus__Subscribe_GameplaySignals_LevelUpSignal_
                    (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_LevelUpSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar3 = self->_gameStateMachine->SignalBus;
            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar2,self,(int)_MI_OpenTreasure__,NULL);
            if (pZVar3 != NULL) {
              SignalBus__Subscribe_GameplaySignals_OpenTreasureSignal_
                        (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_OpenTreasureSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar3 = self->_gameStateMachine->SignalBus;
                pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterDiedSignal__TypeInfo);
                Action_GameplaySignals_CharacterDiedSignal____ctor
                          (pvVar1,self,(int)_MI_PlayerDied__,NULL);
                if (pZVar3 != NULL) {
                  SignalBus__Subscribe_GameplaySignals_CharacterDiedSignal_
                            (pZVar3,pvVar1,_MI_Subscribe_GameplaySignals_CharacterDiedSignal___);
                  if (self->_gameStateMachine != NULL) {
                    pZVar3 = self->_gameStateMachine->SignalBus;
                    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar2,self,(int)_MI_FoundNewItem__,NULL);
                    if (pZVar3 != NULL) {
                      SignalBus__Subscribe_GameplaySignals_PlayerPickedUpNewItemSignal_
                                (pZVar3,pSVar2,
                                 _MI_Subscribe_GameplaySignals_PlayerPickedUpNewItemSignal___);
                      if (self->_gameStateMachine != NULL) {
                        pZVar3 = self->_gameStateMachine->SignalBus;
                        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar2,self,(int)_MI_FoundNewCharacter__,NULL);
                        if (pZVar3 != NULL) {
                          SignalBus__Subscribe_GameplaySignals_CharacterFoundSignal_
                                    (pZVar3,pSVar2,
                                     _MI_Subscribe_GameplaySignals_CharacterFoundSignal___);
                          if (self->_gameStateMachine != NULL) {
                            pZVar3 = self->_gameStateMachine->SignalBus;
                            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(pSVar2,self,(int)_MI_ShowWeaponSelection__,NULL);
                            if (pZVar3 != NULL) {
                              SignalBus__Subscribe_UISignals_OpenGameWeaponSelectionSignal_
                                        (pZVar3,pSVar2,
                                         _MI_Subscribe_UISignals_OpenGameWeaponSelectionSignal___);
                              if (self->_gameStateMachine !=
                                  NULL) {
                                pZVar3 = self->_gameStateMachine->SignalBus;
                                pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                Action___ctor(pSVar2,self,(int)_MI_ShowMerchant__,NULL);
                                if (pZVar3 != NULL) {
                                  SignalBus__Subscribe_object_
                                            (pZVar3,pSVar2,
                                             _MI_Subscribe_UISignals_OpenMerchantSignal___);
                                  if (self->_gameStateMachine !=
                                      NULL) {
                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                    Action___ctor(pSVar2,self,(int)_MI_ShowHealer__,NULL);
                                    if (pZVar3 != NULL) {
                                      SignalBus__Subscribe_UISignals_OpenHealerSignal_
                                                (pZVar3,pSVar2,
                                                 _MI_Subscribe_UISignals_OpenHealerSignal___);
                                      if (self->_gameStateMachine !=
                                          NULL) {
                                        pZVar3 = self->_gameStateMachine->SignalBus;
                                        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                        Action___ctor(pSVar2,self,
                                                      (int)_MI_ShowInitialArcanaSelection__,
                                                      NULL);
                                        if (pZVar3 != NULL) {
                                          SignalBus__Subscribe_UISignals_OpenArcanaSignal_
                                                    (pZVar3,pSVar2,
                                                     _MI_Subscribe_UISignals_OpenArcanaSignal___);
                                          if (self->_gameStateMachine !=
                                              NULL) {
                                            pZVar3 = self->_gameStateMachine->SignalBus;
                                            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                            Action___ctor(pSVar2,self,(int)_MI_ShowDirector__,
                                                          NULL);
                                            if (pZVar3 != NULL) {
                                              SignalBus__Subscribe_UISignals_OpenDirectorSignal_
                                                        (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_OpenDirectorSignal___);
                                              if (self->_gameStateMachine !=
                                                  NULL) {
                                                pZVar3 = self->_gameStateMachine->SignalBus;
                                                pSVar2 = (System_Action *)
                                                         object_new(Action_TypeInfo);
                                                Action___ctor(pSVar2,self,(int)_MI_OpenPiano__,
                                                              NULL);
                                                if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_OpenPianoSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_OpenPianoSignal___);
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowGameoverino__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ShowGameOverinoSceneSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_ShowGameOverinoSceneSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowFinalFireworks__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ShowFinalFireworksSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_ShowFinalFireworksSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowEndCredits__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ShowEndCreditsSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_ShowEndCreditsSignal___);
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowLevelBonus__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ShowLevelBonusSelectionSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_ShowLevelBonusSelectionSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_OpenTPWeaponSelection__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Subscribe_UISignals_OpenTPWeaponSelectionSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Subscribe_UISignals_OpenTPWeaponSelectionSignal___
                                                  );
                                                  self->_enteredThisFrame = true;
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
      }
    }
  }
  throw_null();
}
//@@ 07497d30 VampireSurvivors.GameStatePlaying$$OnExit
void GameStatePlaying__OnExit(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *pvVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  Zenject_SignalBus *pZVar3;
  if ((bRam000000000864eb5e & 1) == 0) {
    bRam000000000864eb5e = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar3 = self->_gameStateMachine->SignalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_GamePausedSignal__TypeInfo);
    Action_GameplaySignals_GamePausedSignal____ctor(pvVar1,self,(int)_MI_PauseGame__,NULL);
    if (pZVar3 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_GamePausedSignal_
                (pZVar3,pvVar1,_MI_Unsubscribe_GameplaySignals_GamePausedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar3 = self->_gameStateMachine->SignalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_LevelUp__,NULL);
        if (pZVar3 != NULL) {
          SignalBus__Unsubscribe_GameplaySignals_LevelUpSignal_
                    (pZVar3,pSVar2,_MI_Unsubscribe_GameplaySignals_LevelUpSignal___);
          if (self->_gameStateMachine != NULL) {
            pZVar3 = self->_gameStateMachine->SignalBus;
            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar2,self,(int)_MI_OpenTreasure__,NULL);
            if (pZVar3 != NULL) {
              SignalBus__Unsubscribe_GameplaySignals_OpenTreasureSignal_
                        (pZVar3,pSVar2,_MI_Unsubscribe_GameplaySignals_OpenTreasureSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar3 = self->_gameStateMachine->SignalBus;
                pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterDiedSignal__TypeInfo);
                Action_GameplaySignals_CharacterDiedSignal____ctor
                          (pvVar1,self,(int)_MI_PlayerDied__,NULL);
                if (pZVar3 != NULL) {
                  SignalBus__Unsubscribe_GameplaySignals_CharacterDiedSignal_
                            (pZVar3,pvVar1,_MI_Unsubscribe_GameplaySignals_CharacterDiedSignal___);
                  if (self->_gameStateMachine != NULL) {
                    pZVar3 = self->_gameStateMachine->SignalBus;
                    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(pSVar2,self,(int)_MI_FoundNewItem__,NULL);
                    if (pZVar3 != NULL) {
                      SignalBus__Unsubscribe_GameplaySignals_PlayerPickedUpNewItemSignal_
                                (pZVar3,pSVar2,
                                 _MI_Unsubscribe_GameplaySignals_PlayerPickedUpNewItemSignal___);
                      if (self->_gameStateMachine != NULL) {
                        pZVar3 = self->_gameStateMachine->SignalBus;
                        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar2,self,(int)_MI_FoundNewCharacter__,NULL);
                        if (pZVar3 != NULL) {
                          SignalBus__Unsubscribe_GameplaySignals_CharacterFoundSignal_
                                    (pZVar3,pSVar2,
                                     _MI_Unsubscribe_GameplaySignals_CharacterFoundSignal___);
                          if (self->_gameStateMachine != NULL) {
                            pZVar3 = self->_gameStateMachine->SignalBus;
                            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                            Action___ctor(pSVar2,self,(int)_MI_ShowWeaponSelection__,NULL);
                            if (pZVar3 != NULL) {
                              SignalBus__Unsubscribe_UISignals_OpenGameWeaponSelectionSignal_
                                        (pZVar3,pSVar2,
                                         _MI_Unsubscribe_UISignals_OpenGameWeaponSelectionSignal___)
                              ;
                              if (self->_gameStateMachine !=
                                  NULL) {
                                pZVar3 = self->_gameStateMachine->SignalBus;
                                pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                Action___ctor(pSVar2,self,(int)_MI_ShowMerchant__,NULL);
                                if (pZVar3 != NULL) {
                                  SignalBus__Unsubscribe_object_
                                            (pZVar3,pSVar2,
                                             _MI_Unsubscribe_UISignals_OpenMerchantSignal___);
                                  if (self->_gameStateMachine !=
                                      NULL) {
                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                    Action___ctor(pSVar2,self,(int)_MI_ShowHealer__,NULL);
                                    if (pZVar3 != NULL) {
                                      SignalBus__Unsubscribe_UISignals_OpenHealerSignal_
                                                (pZVar3,pSVar2,
                                                 _MI_Unsubscribe_UISignals_OpenHealerSignal___);
                                      if (self->_gameStateMachine !=
                                          NULL) {
                                        pZVar3 = self->_gameStateMachine->SignalBus;
                                        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                        Action___ctor(pSVar2,self,
                                                      (int)_MI_ShowInitialArcanaSelection__,
                                                      NULL);
                                        if (pZVar3 != NULL) {
                                          SignalBus__Unsubscribe_UISignals_OpenArcanaSignal_
                                                    (pZVar3,pSVar2,
                                                     _MI_Unsubscribe_UISignals_OpenArcanaSignal___);
                                          if (self->_gameStateMachine !=
                                              NULL) {
                                            pZVar3 = self->_gameStateMachine->SignalBus;
                                            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
                                            Action___ctor(pSVar2,self,(int)_MI_ShowDirector__,
                                                          NULL);
                                            if (pZVar3 != NULL) {
                                              SignalBus__Unsubscribe_UISignals_OpenDirectorSignal_
                                                        (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_OpenDirectorSignal___);
                                              if (self->_gameStateMachine !=
                                                  NULL) {
                                                pZVar3 = self->_gameStateMachine->SignalBus;
                                                pSVar2 = (System_Action *)
                                                         object_new(Action_TypeInfo);
                                                Action___ctor(pSVar2,self,(int)_MI_OpenPiano__,
                                                              NULL);
                                                if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_OpenPianoSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_OpenPianoSignal___);
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowGameoverino__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_ShowGameOverinoSceneSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_ShowGameOverinoSceneSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowFinalFireworks__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_ShowFinalFireworksSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_ShowFinalFireworksSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowEndCredits__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_ShowEndCreditsSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_ShowEndCreditsSignal___)
                                                  ;
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_ShowLevelBonus__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_ShowLevelBonusSelectionSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_ShowLevelBonusSelectionSignal___
                                                  );
                                                  if (self->_gameStateMachine !=
                                                      NULL) {
                                                    pZVar3 = self->_gameStateMachine->SignalBus;
                                                    pSVar2 = (System_Action *)
                                                             object_new(Action_TypeInfo);
                                                    Action___ctor(pSVar2,self,
                                                                  (int)_MI_OpenTPWeaponSelection__,
                                                                  NULL);
                                                    if (pZVar3 != NULL) {
                                                  SignalBus__Unsubscribe_UISignals_OpenTPWeaponSelectionSignal_
                                                            (pZVar3,pSVar2,
                                                  _MI_Unsubscribe_UISignals_OpenTPWeaponSelectionSignal___
                                                  );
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
      }
    }
  }
  throw_null();
}
//@@ 0749844c VampireSurvivors.GameStatePlaying$$Update
void GameStatePlaying__Update(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  long lVar1;
  bool bVar2;
  MultiplayerManager *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *a2;
  GameManager *pVVar3;
  VampireSurvivors_GameStateMachine *x;
  undefined8 uStack_50;
  long *plStack_48;
  long alStack_40 [4];
  if ((bRam000000000864eb5f & 1) == 0) {
    bRam000000000864eb5f = 1;
    a1 = extraout_x1;
  }
  x = self->_gameStateMachine;
  alStack_40[1] = 0;
  alStack_40[2] = 0;
  alStack_40[3] = 0;
  alStack_40[0] = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar2) {
    if (self->_gameStateMachine == NULL) goto LAB_0749864c;
    if (self->_gameStateMachine->Player != NULL) {
      if (self->_enteredThisFrame == false) {
        if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
        }
        if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
          if (cRam00000000086471e3 == '\0') {
            cRam00000000086471e3 = '\x01';
          }
          self_00 = MultiplayerManager_TypeInfo->statics->s_instance;
          if (self_00 == NULL) {
LAB_0749864c:
            throw_null();
          }
          bVar2 = MultiplayerManager__get_IsUIBeingBlocked(self_00,NULL);
          if (!bVar2) {
            pVVar3 = GM_TypeInfo->statics->Core;
            if ((pVVar3 == NULL) ||
               (self_01 = pVVar3->_characters,
               self_01 == NULL))
            goto LAB_0749864c;
            List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
            uStack_50 = 0;
            plStack_48 = alStack_40 + 1;
            do {
              do {
                bVar2 = Enumerator_object___MoveNext
                                  ((int)(alStack_40 + 1),
                                   _MI_Enumerator_CharacterController__MoveNext__);
                lVar1 = alStack_40[3];
                if (!bVar2) goto LAB_07498634;
                if (alStack_40[3] == 0) {
                  throw_null();
                }
              } while (*(Rewired_Player **)(alStack_40[3] + 0xa0) == NULL);
              a2 = NULL;
              bVar2 = Player__GetButtonDown
                                (*(Rewired_Player **)(alStack_40[3] + 0xa0),6,NULL);
              if (bVar2) break;
              if (*(Rewired_Player **)(lVar1 + 0xa0) == NULL) {
                throw_null();
              }
              a2 = NULL;
              bVar2 = Player__GetButtonDown(*(Rewired_Player **)(lVar1 + 0xa0),9,NULL);
            } while (!bVar2);
            alStack_40[0] = lVar1;
            GameStatePlaying__PauseGame(self,(int)alStack_40[0],a2);
LAB_07498634:
            func_0x0367bfc8(&uStack_50);
          }
        }
      }
      else {
        self->_enteredThisFrame = false;
      }
    }
  }
  return;
}
//@@ 074986ac VampireSurvivors.GameStatePlaying$$PauseGame
void GameStatePlaying__PauseGame(VampireSurvivors_GameStatePlaying *self,int signal,void *a2)
{
  bool bVar1;
  void *a2_00;
  CharacterController *x;
  void *a2_01;
  GameManager *pVVar2;
  CharacterController *pVStack_28;
  x = (CharacterController *)(ulong)(uint)signal;
  pVStack_28 = x;
  if ((self->_gameStateMachine != NULL) &&
     (pVVar2 = self->_gameStateMachine->GameplayManager,
     pVVar2 != NULL)) {
    if ((pVVar2->CanPause == false) || (pVVar2->FreezingFrame != false)) {
      return;
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2_01 = NULL;
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 == NULL) goto LAB_074987f0;
      pVStack_28 = GameManager__get_PlayerOne(pVVar2,NULL);
    }
    if ((self->_gameStateMachine != NULL) &&
       (pVVar2 = self->_gameStateMachine->GameplayManager,
       pVVar2 != NULL)) {
      pVVar2->PausingPlayer = pVStack_28;
      if ((self->_gameStateMachine != NULL) &&
         (pVVar2 = self->_gameStateMachine->GameplayManager,
         pVVar2 != NULL)) {
        pVVar2->_interactingPlayer = pVStack_28;
        StateMachineState__FireEvent
                  ((VampireSurvivors_StateMachineState *)self,_STR__PAUSE_GAME_,a2_01);
        GameStatePlaying__FadeAudioDown(0.3,300.0,a2_00);
        return;
      }
    }
  }
LAB_074987f0:
  throw_null();
}
//@@ 074988f4 VampireSurvivors.GameStatePlaying$$OpenTreasure
void GameStatePlaying__OpenTreasure(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb61 & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__OPEN_TREASURE_);
    bRam000000000864eb61 = 1;
  }
  GameStatePlaying__FadeAudioDown(0.0,150.0,a2);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_TREASURE_,in_x2);
  return;
}
//@@ 0749894c VampireSurvivors.GameStatePlaying$$ShowGameoverino
void GameStatePlaying__ShowGameoverino(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__SHOW_GAMEOVERINO_,in_x2);
  return;
}
//@@ 07498994 VampireSurvivors.GameStatePlaying$$ShowFinalFireworks
void GameStatePlaying__ShowFinalFireworks(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  Zenject_SignalBus *self_00;
  undefined8 uVar1;
  void *in_x2;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb63 & 1) == 0) {
    auVar2 = init_metadata(&STR__SHOW_FINAL_FIREWORKS_);
    bRam000000000864eb63 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->SignalBus, uVar1 = 0, self_00 != NULL))
  {
    SignalBus__Fire_GameplaySignals_ResetGameSessionSignal_
              (self_00,_MI_Fire_GameplaySignals_ResetGameSessionSignal___);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__SHOW_FINAL_FIREWORKS_,in_x2);
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 07498a0c VampireSurvivors.GameStatePlaying$$ShowEndCredits
void GameStatePlaying__ShowEndCredits(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  Zenject_SignalBus *self_00;
  undefined8 uVar1;
  void *in_x2;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb64 & 1) == 0) {
    auVar2 = init_metadata(&STR__PLAY_FINAL_CREDITS_);
    bRam000000000864eb64 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->SignalBus, uVar1 = 0, self_00 != NULL))
  {
    SignalBus__Fire_GameplaySignals_ResetGameSessionSignal_
              (self_00,_MI_Fire_GameplaySignals_ResetGameSessionSignal___);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__PLAY_FINAL_CREDITS_,in_x2);
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 07498a84 VampireSurvivors.GameStatePlaying$$LevelUp
void GameStatePlaying__LevelUp(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  SoundManager_c *pVVar1;
  VampireSurvivors_GameStatePlaying *a2;
  void *self_00;
  undefined *a2_00;
  undefined8 uStack_28;
  a2 = self;
  if ((bRam000000000864eb65 & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__LEVEL_UP_);
    bRam000000000864eb65 = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    a2_00 = &UNK_0000000a;
    SoundManager__PlaySound
              (0x1c21,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__LEVEL_UP_,a2_00);
    return;
  }
  throw_null();
}
//@@ 07498b94 VampireSurvivors.GameStatePlaying$$ShowLevelBonus
void GameStatePlaying__ShowLevelBonus(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb66 & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__OPEN_LEVEL_BONUS_SELECTION_);
    bRam000000000864eb66 = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_LEVEL_BONUS_SELECTION_,in_x2);
  return;
}
//@@ 07498bec VampireSurvivors.GameStatePlaying$$PlayerDied
void GameStatePlaying__PlayerDied(VampireSurvivors_GameStatePlaying *self,int sig,void *a2)
{
  PlayerOptions *pVVar1;
  PlayerOptionsData *a2_00;
  Zenject_SignalBus *self_00;
  GameManager *pVVar2;
  undefined8 *puVar3;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 == NULL) ||
      (pVVar1 = pVVar2->_playerOptions, pVVar1 == NULL)) ||
     (a2_00 = PlayerOptions__get_Config(pVVar1,NULL),
     a2_00 == NULL)) goto LAB_07498d0c;
  if (a2_00->SelectedBGM == 0x18) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 == NULL) ||
        (pVVar1 = pVVar2->_playerOptions, pVVar1 == NULL))
       || (a2_00 = PlayerOptions__get_Config(pVVar1,NULL),
          a2_00 == NULL)) goto LAB_07498d0c;
    if (a2_00->SelectedCharacter != 0x30) goto LAB_07498cac;
  }
  else {
LAB_07498cac:
    GameStatePlaying__FadeAudioDown(0.0,150.0,a2_00);
  }
  if ((sig & 1U) == 0) {
    puVar3 = (undefined8 *)&STR__PLAYER_DIED_;
  }
  else {
    if ((self->_gameStateMachine == NULL) ||
       (self_00 = self->_gameStateMachine->SignalBus, self_00 == NULL)) {
LAB_07498d0c:
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_ResetGameSessionSignal_
              (self_00,_MI_Fire_GameplaySignals_ResetGameSessionSignal___);
    puVar3 = (undefined8 *)&STR__DIRECT_TO_RECAP_;
  }
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,(System_String *)*puVar3,a2);
  return;
}
//@@ 07498d10 VampireSurvivors.GameStatePlaying$$FoundNewItem
void GameStatePlaying__FoundNewItem(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb68 & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__ITEM_FOUND_);
    bRam000000000864eb68 = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__ITEM_FOUND_,in_x2);
  return;
}
//@@ 07498d68 VampireSurvivors.GameStatePlaying$$FoundNewCharacter
void GameStatePlaying__FoundNewCharacter(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb69 & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__CHARACTER_FOUND_);
    bRam000000000864eb69 = 1;
  }
  GameStatePlaying__FadeAudioDown(0.0,150.0,a2);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__CHARACTER_FOUND_,in_x2);
  return;
}
//@@ 07498dc0 VampireSurvivors.GameStatePlaying$$OpenPiano
void GameStatePlaying__OpenPiano(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__OPEN_PIANO_,in_x2);
  return;
}
//@@ 07498e08 VampireSurvivors.GameStatePlaying$$ShowInitialArcanaSelection
void GameStatePlaying__ShowInitialArcanaSelection(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb6b & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__SELECT_ARCANA_);
    bRam000000000864eb6b = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__SELECT_ARCANA_,in_x2);
  return;
}
//@@ 07498e60 VampireSurvivors.GameStatePlaying$$ShowMerchant
void GameStatePlaying__ShowMerchant(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb6c & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__OPEN_SHOP_);
    bRam000000000864eb6c = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__OPEN_SHOP_,in_x2);
  return;
}
//@@ 07498eb8 VampireSurvivors.GameStatePlaying$$ShowWeaponSelection
void GameStatePlaying__ShowWeaponSelection(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  VampireSurvivors_GameStatePlaying *a2;
  Zenject_SignalBus *self_00;
  void *in_x2;
  a2 = self;
  if ((bRam000000000864eb6d & 1) == 0) {
    a2 = (VampireSurvivors_GameStatePlaying *)init_metadata(&STR__OPEN_WEAPON_SELECTION_);
    bRam000000000864eb6d = 1;
  }
  GameStatePlaying__FadeAudioDown(0.5,150.0,a2);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->SignalBus, self_00 != NULL)) {
    SignalBus__Fire_GameplaySignals_WeaponSelectionSignal_
              (self_00,_MI_Fire_GameplaySignals_WeaponSelectionSignal___);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_WEAPON_SELECTION_,in_x2);
    return;
  }
  throw_null();
}
//@@ 07498f40 VampireSurvivors.GameStatePlaying$$ShowHealer
void GameStatePlaying__ShowHealer(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent((VampireSurvivors_StateMachineState *)self,_STR__OPEN_HEALER_,in_x2);
  return;
}
//@@ 07498f88 VampireSurvivors.GameStatePlaying$$ShowDirector
void GameStatePlaying__ShowDirector(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_DIRECTOR_,in_x2);
  return;
}
//@@ 074987f4 VampireSurvivors.GameStatePlaying$$FadeAudioDown
void GameStatePlaying__FadeAudioDown(float volume,float fadeTime,void *a2)
{
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,volume,fadeTime,NULL);
    return;
  }
  return;
}
//@@ 07498fd0 VampireSurvivors.GameStatePlaying$$OpenTPWeaponSelection
void GameStatePlaying__OpenTPWeaponSelection(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_TP_WEAPON_SELECTION_,in_x2);
  return;
}
//@@ 07499018 VampireSurvivors.GameStatePlaying$$.ctor
void GameStatePlaying___ctor(VampireSurvivors_GameStatePlaying *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07499020 VampireSurvivors.GameStateRecap$$OnEnter
void GameStateRecap__OnEnter(VampireSurvivors_GameStateRecap *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb72 & 1) == 0) {
    bRam000000000864eb72 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ReturnToLanding__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_UISignals_RecapPageCompletedSignal_
                (pZVar2,pSVar1,_MI_Subscribe_UISignals_RecapPageCompletedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Subscribe_UISignals_OpenBattleReportUnlocksSignal_
                    (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenBattleReportUnlocksSignal___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07499138 VampireSurvivors.GameStateRecap$$OnExit
void GameStateRecap__OnExit(VampireSurvivors_GameStateRecap *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb73 & 1) == 0) {
    bRam000000000864eb73 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ReturnToLanding__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_UISignals_RecapPageCompletedSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_RecapPageCompletedSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_OpenBattleReportUnlocks__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_UISignals_OpenBattleReportUnlocksSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenBattleReportUnlocksSignal___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07499250 VampireSurvivors.GameStateRecap$$ReturnToLanding
void GameStateRecap__ReturnToLanding(VampireSurvivors_GameStateRecap *self,void *a1)
{
  long *idsOrTargetsToExclude;
  long lVar1;
  undefined8 uVar2;
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_LANDING_,in_x2);
  idsOrTargetsToExclude = (long *)func_0x03688194(_object___TypeInfo,1);
  if (idsOrTargetsToExclude != NULL) {
    if ((_STR__TransitionTweenId_ != 0) &&
       (lVar1 = func_0x03688228(_STR__TransitionTweenId_,
                                *(undefined8 *)(*idsOrTargetsToExclude + 0x40)), lVar1 == 0)) {
      uVar2 = func_0x03688374();
      throw_exc(uVar2,0);
    }
    if ((int)idsOrTargetsToExclude[3] != 0) {
      idsOrTargetsToExclude[4] = _STR__TransitionTweenId_;
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      DOTween__KillAll(false,idsOrTargetsToExclude,NULL);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
      if (*(int *)&SceneManager_TypeInfo->field_0xe4 == 0) {
      }
      SceneManager__LoadScene(_STR__ScenePreloader_,1,NULL);
      return;
    }
    throw_range();
  }
  throw_null();
}
//@@ 07499404 VampireSurvivors.GameStateRecap$$OpenBattleReportUnlocks
void GameStateRecap__OpenBattleReportUnlocks(VampireSurvivors_GameStateRecap *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__BATTLE_REPORT_UNLOCKS_,in_x2);
  return;
}
//@@ 0749944c VampireSurvivors.GameStateRecap$$.ctor
void GameStateRecap___ctor(VampireSurvivors_GameStateRecap *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07499454 VampireSurvivors.GameStateTPWeaponSelection$$OnEnter
void GameStateTPWeaponSelection__OnEnter(VampireSurvivors_GameStateTPWeaponSelection *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb76 & 1) == 0) {
    bRam000000000864eb76 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_GameplaySignals_AddWeaponToCharacterSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_AddWeaponToCharacterSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_GameplaySignals_AddAccessoryToCharacterSignal_
                      (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_AddAccessoryToCharacterSignal___)
            ;
            if (self->_gameStateMachine != NULL) {
              pZVar2 = self->_gameStateMachine->SignalBus;
              pSVar1 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Subscribe_UISignals_SkipWeaponSelectionSignal_
                          (pZVar2,pSVar1,_MI_Subscribe_UISignals_SkipWeaponSelectionSignal___);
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
//@@ 074995c0 VampireSurvivors.GameStateTPWeaponSelection$$OnExit
void GameStateTPWeaponSelection__OnExit(VampireSurvivors_GameStateTPWeaponSelection *self,void *a1)
{
  int bgmType;
  GameManager *self_00;
  System_Action *pSVar1;
  Zenject_SignalBus *pZVar2;
  float volume;
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864eba4 == '\0') {
      cRam000000000864eba4 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
      volume = SoundManager__get_NormalMusicVolume(NULL);
      SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
    }
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Unsubscribe_GameplaySignals_AddWeaponToCharacterSignal_
                  (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_AddWeaponToCharacterSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Unsubscribe_GameplaySignals_AddAccessoryToCharacterSignal_
                      (pZVar2,pSVar1,
                       _MI_Unsubscribe_GameplaySignals_AddAccessoryToCharacterSignal___);
            if (self->_gameStateMachine != NULL) {
              pZVar2 = self->_gameStateMachine->SignalBus;
              pSVar1 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Unsubscribe_UISignals_SkipWeaponSelectionSignal_
                          (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_SkipWeaponSelectionSignal___);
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
//@@ 074997ec VampireSurvivors.GameStateTPWeaponSelection$$Complete
void GameStateTPWeaponSelection__Complete
               (VampireSurvivors_GameStateTPWeaponSelection *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
  return;
}
//@@ 07499834 VampireSurvivors.GameStateTPWeaponSelection$$.ctor
void GameStateTPWeaponSelection___ctor(VampireSurvivors_GameStateTPWeaponSelection *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 0749983c VampireSurvivors.GameStateTreasure$$OnEnter
void GameStateTreasure__OnEnter(VampireSurvivors_GameStateTreasure *self,void *a1)
{
  bool bVar1;
  void *self_00;
  GameManager *pVVar2;
  TwitchIntegration *pVVar3;
  Objects_StageEventTwitchManager *self_01;
  void *extraout_x1;
  Stage *pVVar4;
  Zenject_SignalBus *self_02;
  if ((bRam000000000864eb79 & 1) == 0) {
    bRam000000000864eb79 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    Action_GameplaySignals_OpenTreasureCompletedSignal____ctor
              (self_00,self,(int)_MI_ReturnToGame__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_GameplaySignals_OpenTreasureCompletedSignal_
                (self_02,self_00,_MI_Subscribe_GameplaySignals_OpenTreasureCompletedSignal___);
      if ((self->_gameStateMachine != NULL) &&
         (pVVar2 = self->_gameStateMachine->GameplayManager,
         pVVar2 != NULL)) {
        GameManager__PauseGame(pVVar2,NULL);
        if (cRam000000000864de1e == '\0') {
          cRam000000000864de1e = '\x01';
        }
        pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
        if (pVVar3 != NULL) {
          bVar1 = TwitchIntegration__IsTwitchOn(pVVar3,NULL);
          if (!bVar1) {
            return;
          }
          if (cRam000000000864de1e == '\0') {
            cRam000000000864de1e = '\x01';
          }
          pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar3 != NULL) {
            bVar1 = TwitchIntegration__IsTwitchWorking(pVVar3,NULL);
            if (!bVar1) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if (((pVVar2 != NULL) &&
                (pVVar4 = pVVar2->_stage, pVVar4 != NULL)) &&
               (self_01 = pVVar4->_stageEventTwitchManager,
               self_01 != NULL)) {
              StageEventTwitchManager__QuickHide(self_01,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 074999c4 VampireSurvivors.GameStateTreasure$$OnExit
void GameStateTreasure__OnExit(VampireSurvivors_GameStateTreasure *self,void *a1)
{
  bool bVar1;
  void *self_00;
  GameManager *pVVar2;
  TwitchIntegration *pVVar3;
  Objects_StageEventTwitchManager *self_01;
  void *extraout_x1;
  Stage *pVVar4;
  Zenject_SignalBus *self_02;
  if ((bRam000000000864eb7a & 1) == 0) {
    bRam000000000864eb7a = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != NULL) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    Action_GameplaySignals_OpenTreasureCompletedSignal____ctor
              (self_00,self,(int)_MI_ReturnToGame__,NULL);
    if (self_02 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_OpenTreasureCompletedSignal_
                (self_02,self_00,_MI_Unsubscribe_GameplaySignals_OpenTreasureCompletedSignal___);
      if ((self->_gameStateMachine != NULL) &&
         (pVVar2 = self->_gameStateMachine->GameplayManager,
         pVVar2 != NULL)) {
        GameManager__ResumeGame(pVVar2,NULL);
        if (cRam000000000864de1e == '\0') {
          cRam000000000864de1e = '\x01';
        }
        pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
        if (pVVar3 != NULL) {
          bVar1 = TwitchIntegration__IsTwitchOn(pVVar3,NULL);
          if (!bVar1) {
            return;
          }
          if (cRam000000000864de1e == '\0') {
            cRam000000000864de1e = '\x01';
          }
          pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar3 != NULL) {
            bVar1 = TwitchIntegration__IsTwitchWorking(pVVar3,NULL);
            if (!bVar1) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if (((pVVar2 != NULL) &&
                (pVVar4 = pVVar2->_stage, pVVar4 != NULL)) &&
               (self_01 = pVVar4->_stageEventTwitchManager,
               self_01 != NULL)) {
              StageEventTwitchManager__QuickShow(self_01,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07499b4c VampireSurvivors.GameStateTreasure$$ReturnToGame
void GameStateTreasure__ReturnToGame(VampireSurvivors_GameStateTreasure *self,int sig,void *a2)
{
  int bgmType;
  undefined8 *puVar1;
  GameManager *pVVar2;
  float volume;
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
  }
  if (sig < 1) {
    puVar1 = (undefined8 *)&STR__RETURN_TO_GAME_;
  }
  else {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == NULL) {
      throw_null();
    }
    puVar1 = (undefined8 *)&STR__SELECT_ARCANA_;
    pVVar2->DraftArcanaCount = pVVar2->DraftArcanaCount + sig;
  }
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,(System_String *)*puVar1,a2);
  return;
}
//@@ 07499cbc VampireSurvivors.GameStateTreasure$$.ctor
void GameStateTreasure___ctor(VampireSurvivors_GameStateTreasure *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07499cc4 VampireSurvivors.GameStateWeaponSelection$$OnEnter
void GameStateWeaponSelection__OnEnter(VampireSurvivors_GameStateWeaponSelection *self,void *a1)
{
  GameManager *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864eb7c & 1) == 0) {
    bRam000000000864eb7c = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager,
     self_00 != NULL)) {
    GameManager__PauseGame(self_00,NULL);
    if (self->_gameStateMachine != NULL) {
      pZVar2 = self->_gameStateMachine->SignalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_GameplaySignals_AddWeaponToCharacterSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_AddWeaponToCharacterSignal___);
        if (self->_gameStateMachine != NULL) {
          pZVar2 = self->_gameStateMachine->SignalBus;
          pSVar1 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_GameplaySignals_AddAccessoryToCharacterSignal_
                      (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_AddAccessoryToCharacterSignal___)
            ;
            if (self->_gameStateMachine != NULL) {
              pZVar2 = self->_gameStateMachine->SignalBus;
              pSVar1 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Subscribe_UISignals_SkipWeaponSelectionSignal_
                          (pZVar2,pSVar1,_MI_Subscribe_UISignals_SkipWeaponSelectionSignal___);
                if (self->_gameStateMachine != NULL) {
                  pZVar2 = self->_gameStateMachine->SignalBus;
                  pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
                  if (pZVar2 != NULL) {
                    SignalBus__Subscribe_UISignals_OpenArmourySignal_
                              (pZVar2,pSVar1,_MI_Subscribe_UISignals_OpenArmourySignal___);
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
  throw_null();
}
//@@ 07499e94 VampireSurvivors.GameStateWeaponSelection$$OnExit
void GameStateWeaponSelection__OnExit(VampireSurvivors_GameStateWeaponSelection *self,void *a1)
{
  int bgmType;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  float volume;
  if ((bRam000000000864eb7d & 1) == 0) {
    bRam000000000864eb7d = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
  }
  if (self->_gameStateMachine != NULL) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_AddWeaponToCharacterSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_AddWeaponToCharacterSignal___);
      if (self->_gameStateMachine != NULL) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Unsubscribe_GameplaySignals_AddAccessoryToCharacterSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_AddAccessoryToCharacterSignal___)
          ;
          if (self->_gameStateMachine != NULL) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_Complete__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Unsubscribe_UISignals_SkipWeaponSelectionSignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_SkipWeaponSelectionSignal___);
              if (self->_gameStateMachine != NULL) {
                pZVar2 = self->_gameStateMachine->SignalBus;
                pSVar1 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,NULL);
                if (pZVar2 != NULL) {
                  SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                            (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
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
//@@ 0749a114 VampireSurvivors.GameStateWeaponSelection$$OpenArmoury
void GameStateWeaponSelection__OpenArmoury(VampireSurvivors_GameStateWeaponSelection *self,void *a1)
{
  void *in_x2;
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__OPEN_ARMOURY_SCREEN_,in_x2);
  return;
}
//@@ 0749a15c VampireSurvivors.GameStateWeaponSelection$$Complete
void GameStateWeaponSelection__Complete(VampireSurvivors_GameStateWeaponSelection *self,void *a1)
{
  GameManager *self_00;
  undefined8 uVar1;
  void *in_x2;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb7f & 1) == 0) {
    auVar2 = init_metadata(&STR__RETURN_TO_GAME_);
    bRam000000000864eb7f = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine != NULL) &&
     (self_00 = self->_gameStateMachine->GameplayManager, uVar1 = 0,
     self_00 != NULL)) {
    GameManager__ResumeGame(self_00,NULL);
    StateMachineState__FireEvent
              ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 0749a1c0 VampireSurvivors.GameStateWeaponSelection$$.ctor
void GameStateWeaponSelection___ctor(VampireSurvivors_GameStateWeaponSelection *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 074ab39c VampireSurvivors.MainGamePage$$UpdateExperienceProgress
void MainGamePage__UpdateExperienceProgress(VampireSurvivors_MainGamePage *self,int sig,void *a2)
{
  void *self_00;
  UnityEngine_RectTransform *self_01;
  DG_Tweening_Tween *pDVar1;
  void *pvVar2;
  DG_Tweening_TweenCallback *self_02;
  void *a1;
  float in_s0;
  float in_s1;
  float fVar3;
  UnityEngine_Rect UVar4;
  self_00 = (void *)object_new(___c__DisplayClass61_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if (self->_XPBarRect != NULL) {
      UVar4 = RectTransform__get_rect(self->_XPBarRect,NULL);
      self_01 = self->_XPBarRect;
      *(float *)((long)self_00 + 0x10) = UVar4.m_XMin;
      if (self_01 != NULL) {
        UVar4 = RectTransform__get_rect(self_01,NULL);
        pDVar1 = self->_experienceFillTween;
        *(float *)((long)self_00 + 0x14) = UVar4.m_Width + UVar4.m_XMin;
        if ((pDVar1 != NULL) && (pDVar1->active != false)) {
          TweenExtensions__Kill(pDVar1,false,NULL);
        }
        fVar3 = 1.0;
        if (1.0 <= in_s0 / in_s1) {
          fVar3 = 2.0;
        }
        pvVar2 = DOTweenModuleUI__DOFillAmount
                           ((UnityEngine_UI_Image *)self->_ExperienceProgress,in_s0 / in_s1,
                            fVar3 * self->_experienceInterpolationSpeed,NULL);
        pvVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar2,9,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
        self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (self_02,self_00,(int)_MI___c__DisplayClass61_0__UpdateExperienceProgress_b__0__,
                   NULL);
        pDVar1 = TweenSettingsExtensions__OnUpdate_object_
                           (pvVar2,self_02,_MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
        self->_experienceFillTween = pDVar1;
        MainGamePage__PlayGlow(self,a1);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074ab90c VampireSurvivors.MainGamePage$$Update
void MainGamePage__Update(VampireSurvivors_MainGamePage *self,void *a1)
{
  void *pvVar1;
  undefined8 uVar2;
  UnityEngine_CanvasGroup *self_00;
  GameManager *pVVar3;
  System_Text_StringBuilder *pSVar4;
  TMPro_TextMeshProUGUI *pTVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uStack_48;
  int iStack_44;
  BaseUIPage__Update((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    fVar7 = pVVar3->SurvivedSeconds;
    uVar6 = func_0x07bc5cc0(fVar7,0x42700000);
    if (self->_timeFormatStringBuilder != NULL) {
      StringBuilder__Clear(self->_timeFormatStringBuilder,NULL);
      pSVar4 = self->_timeFormatStringBuilder;
      iStack_44 = (int)(fVar7 / 60.0);
      pvVar1 = (void *)func_0x0368822c(uRam00000000086532a0,&iStack_44);
      if (pSVar4 != NULL) {
        StringBuilder__AppendFormat(pSVar4,_STR___0_00__,pvVar1,NULL);
        if (self->_timeFormatStringBuilder != NULL) {
          StringBuilder__Append(self->_timeFormatStringBuilder,_STR____,NULL);
          pSVar4 = self->_timeFormatStringBuilder;
          uStack_48 = uVar6;
          pvVar1 = (void *)func_0x0368822c(uRam00000000086532a0,&uStack_48);
          if (pSVar4 != NULL) {
            StringBuilder__AppendFormat(pSVar4,_STR___0_00__,pvVar1,NULL);
            pSVar4 = self->_timeFormatStringBuilder;
            if (pSVar4 != NULL) {
              pTVar5 = self->_TimeText;
              uVar2 = (*pSVar4->klass->vt_ToString)(pSVar4,pSVar4->klass->mi_ToString);
              if (pTVar5 != NULL) {
                (*pTVar5->klass->vt_set_text)(pTVar5,uVar2,pTVar5->klass->mi_set_text);
                if (self->View != NULL) {
                  self_00 = UIView__get_CanvasGroup(self->View,NULL);
                  pVVar3 = GM_TypeInfo->statics->Core;
                  if ((pVVar3 != NULL) &&
                     (self_00 != NULL)) {
                    CanvasGroup__set_interactable(self_00,pVVar3->_isPaused == false,NULL);
                    pVVar3 = GM_TypeInfo->statics->Core;
                    if ((pVVar3 != NULL) &&
                       (self->_PauseButton != NULL)) {
                      Behaviour__set_enabled
                                ((UnityEngine_Behaviour *)self->_PauseButton,
                                 pVVar3->_isPaused == false,NULL);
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
  throw_null();
}
//@@ 06f6ad1c VampireSurvivors.Framework.EnemiesManager.EnemyVelocityCalcJob$$Execute
void EnemyVelocityCalcJob__Execute(int self,int index,void *a2)
{
  EnemyVelocityCalcJob__HandleTargetVelocityCalc(self,index,a2);
  return;
}
//@@ 06f6ad20 VampireSurvivors.Framework.EnemiesManager.EnemyVelocityCalcJob$$HandleTargetVelocityCalc
void EnemyVelocityCalcJob__HandleTargetVelocityCalc(int self,int index,void *a2)
{
  float *pfVar1;
  float *pfVar2;
  long *plVar3;
  undefined8 uVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  plVar3 = (long *)(ulong)(uint)self;
  if ((char)plVar3[0xc] != '\0') {
    puVar6 = (undefined8 *)(plVar3[2] + (long)index * 0xc);
    uVar4 = **(undefined8 **)(_float3_TypeInfo + 0xb8);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(undefined8 **)(_float3_TypeInfo + 0xb8) + 1);
    *puVar6 = uVar4;
    return;
  }
  pfVar5 = (float *)(plVar3[8] + (long)index * 0xc);
  lVar7 = (long)index;
  if (*(char *)(plVar3[6] + (long)index) != '\0') {
    fVar13 = *pfVar5;
    uVar4 = *(undefined8 *)(pfVar5 + 1);
    if ((fVar13 != 0.0) || ((float)uVar4 != 0.0)) goto LAB_06f6adf8;
  }
  pfVar1 = (float *)(plVar3[10] + lVar7 * 0xc);
  pfVar2 = (float *)(*plVar3 + lVar7 * 0xc);
  uVar4 = *(undefined8 *)(pfVar1 + 1);
  uVar11 = *(undefined8 *)(pfVar2 + 1);
  fVar13 = *pfVar1 - *pfVar2;
  uVar4 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar11 >> 0x20),
                   (float)uVar4 - (float)uVar11);
LAB_06f6adf8:
  *pfVar5 = fVar13;
  *(undefined8 *)(pfVar5 + 1) = uVar4;
  fVar14 = *(float *)(plVar3[4] + lVar7 * 4);
  if (cRam00000000086360fd == '\0') {
    cRam00000000086360fd = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar10 = (float)uVar4;
  fVar12 = (float)((ulong)uVar4 >> 0x20);
  fVar8 = fVar12 * fVar12 + fVar10 * fVar10 + fVar13 * fVar13;
  fVar9 = 1.0 / SQRT(fVar8);
  pfVar5 = (float *)(plVar3[2] + (long)index * 0xc);
  fVar14 = fVar14 / 100.0;
  fVar10 = fVar10 * fVar9;
  fVar12 = fVar12 * fVar9;
  fVar13 = fVar13 * fVar9;
  if (fVar8 <= 1.1754944e-38) {
    fVar10 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
  }
  *pfVar5 = fVar14 * fVar13;
  pfVar5[1] = fVar14 * fVar10;
  pfVar5[2] = fVar14 * fVar12;
  return;
}
//@@ 0727dfe4 VampireSurvivors.Framework.TimerSystem.Timer$$get_Duration
float Timer__get_Duration(TimerSystem_Timer *self,void *a1)
{
  return self->Duration;
}
//@@ 0727dfec VampireSurvivors.Framework.TimerSystem.Timer$$set_Duration
void Timer__set_Duration(TimerSystem_Timer *self,float value,void *a2)
{
  self->Duration = value;
  return;
}
//@@ 0727dff4 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsLooped
bool Timer__get_IsLooped(TimerSystem_Timer *self,void *a1)
{
  return self->IsLooped;
}
//@@ 0727dffc VampireSurvivors.Framework.TimerSystem.Timer$$set_IsLooped
void Timer__set_IsLooped(TimerSystem_Timer *self,bool value,void *a2)
{
  self->IsLooped = value;
  return;
}
//@@ 0727e004 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsCompleted
bool Timer__get_IsCompleted(TimerSystem_Timer *self,void *a1)
{
  return self->IsCompleted;
}
//@@ 0727e00c VampireSurvivors.Framework.TimerSystem.Timer$$set_IsCompleted
void Timer__set_IsCompleted(TimerSystem_Timer *self,bool value,void *a2)
{
  self->IsCompleted = value;
  return;
}
//@@ 0727e014 VampireSurvivors.Framework.TimerSystem.Timer$$get_UsesRealTime
bool Timer__get_UsesRealTime(TimerSystem_Timer *self,void *a1)
{
  return self->UsesRealTime;
}
//@@ 0727e01c VampireSurvivors.Framework.TimerSystem.Timer$$set_UsesRealTime
void Timer__set_UsesRealTime(TimerSystem_Timer *self,bool value,void *a2)
{
  self->UsesRealTime = value;
  return;
}
//@@ 0727e024 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsPaused
bool Timer__get_IsPaused(TimerSystem_Timer *self,void *a1)
{
  return (self->_timeElapsedBeforePause).hasValue;
}
//@@ 0727e060 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsCancelled
bool Timer__get_IsCancelled(TimerSystem_Timer *self,void *a1)
{
  return (self->_timeElapsedBeforeCancel).hasValue;
}
//@@ 0727e09c VampireSurvivors.Framework.TimerSystem.Timer$$get_IsDone
bool Timer__get_IsDone(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if (self->IsCompleted == false) {
    if ((bRam000000000864d95d & 1) == 0) {
      bRam000000000864d95d = 1;
      a1 = extraout_x1;
    }
    if ((self->_timeElapsedBeforeCancel).hasValue == false) {
      bVar1 = Timer__get_IsOwnerDestroyed(self,a1);
      return bVar1;
    }
  }
  return true;
}
//@@ 0727e170 VampireSurvivors.Framework.TimerSystem.Timer$$get_RepeatCount
int Timer__get_RepeatCount(TimerSystem_Timer *self,void *a1)
{
  return self->_repeat;
}
//@@ 0727e178 VampireSurvivors.Framework.TimerSystem.Timer$$get_Manager
TimerSystem_TimerManager *
Timer__get_Manager(TimerSystem_Timer *self,void *a1)
{
  return self->_manager;
}
//@@ 0727e180 VampireSurvivors.Framework.TimerSystem.Timer$$set_Manager
void Timer__set_Manager(TimerSystem_Timer *self,
                       TimerSystem_TimerManager *value,void *a2)
{
  self->_manager = value;
  return;
}
//@@ 0727e188 VampireSurvivors.Framework.TimerSystem.Timer$$Cancel
void Timer__Cancel(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  float value;
  Nullable_float NStack_18;
  if ((bRam000000000864d95e & 1) == 0) {
    bRam000000000864d95e = 1;
    a1 = extraout_x1;
  }
  bVar1 = Timer__get_IsDone(self,a1);
  if (!bVar1) {
    value = Timer__GetTimeElapsed(self,a1_00);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforeCancel = NStack_18;
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e2c0 VampireSurvivors.Framework.TimerSystem.Timer$$Complete
void Timer__Complete(TimerSystem_Timer *self,bool runAllRepeats,void *a2)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  System_Action *pSVar4;
  float fVar5;
  Nullable_float NStack_28;
  pvVar3 = (void *)(ulong)runAllRepeats;
  if ((bRam000000000864d95f & 1) == 0) {
    bRam000000000864d95f = 1;
    pvVar3 = extraout_x1;
  }
  bVar2 = Timer__get_IsDone(self,pvVar3);
  if (!bVar2) {
    pvVar3 = extraout_x1_00;
    if (runAllRepeats) {
      iVar1 = self->_repeat;
      while (0 < iVar1) {
        self->_repeat = iVar1 + -1;
        if (self->UsesRealTime == false) {
          fVar5 = Time__get_time(NULL);
          pvVar3 = extraout_x1_02;
        }
        else {
          fVar5 = Time__get_realtimeSinceStartup(NULL);
          pvVar3 = extraout_x1_01;
        }
        pSVar4 = self->_onComplete;
        self->_startTime = fVar5;
        if (pSVar4 != NULL) {
          (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
          pvVar3 = extraout_x1_03;
        }
        iVar1 = self->_repeat;
      }
    }
    pSVar4 = self->_onComplete;
    if (pSVar4 != NULL) {
      (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
      pvVar3 = extraout_x1_04;
    }
    self->IsCompleted = true;
    fVar5 = Timer__GetTimeElapsed(self,pvVar3);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforeCancel = NStack_28;
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e3c8 VampireSurvivors.Framework.TimerSystem.Timer$$Pause
void Timer__Pause(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float value;
  Nullable_float NStack_18;
  if ((bRam000000000864d960 & 1) == 0) {
    bRam000000000864d960 = 1;
    a1 = extraout_x1;
  }
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    a1 = extraout_x1_00;
  }
  if (((self->_timeElapsedBeforePause).hasValue == false) &&
     (bVar1 = Timer__get_IsDone(self,a1), !bVar1)) {
    value = Timer__GetTimeElapsed(self,a1_00);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforePause = NStack_18;
  }
  return;
}
//@@ 0727e45c VampireSurvivors.Framework.TimerSystem.Timer$$Resume
void Timer__Resume(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    a1 = extraout_x1;
  }
  if (((self->_timeElapsedBeforePause).hasValue != false) &&
     (bVar1 = Timer__get_IsDone(self,a1), !bVar1)) {
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e4ac VampireSurvivors.Framework.TimerSystem.Timer$$Reset
void Timer__Reset(TimerSystem_Timer *self,float duration,void *a2)
{
  int iVar1;
  byte bVar2;
  bool bVar3;
  void *extraout_x1;
  void *a1;
  void *a2_00;
  TimerSystem_TimerManager *pVVar4;
  float fVar5;
  Nullable_float NStack_38;
  if ((bRam000000000864d961 & 1) == 0) {
    bRam000000000864d961 = 1;
    a2 = extraout_x1;
  }
  bVar3 = Timer__get_IsOwnerDestroyed(self,a2);
  if (bVar3) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Timer_has_Destroyed_Owner__do_not_Reuse,NULL);
    return;
  }
  bVar3 = Timer__get_IsDone(self,a1);
  if (!bVar3) goto LAB_0727e684;
  pVVar4 = self->_manager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (!bVar3) goto LAB_0727e684;
  pVVar4 = self->_manager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  if (pVVar4 == NULL) {
LAB_0727e5dc:
    pVVar4 = NULL;
  }
  else {
    if ((byte)pVVar4->klass->field_0x130 < (byte)TimerManagerGame_TypeInfo->field_0x130)
    goto LAB_0727e5dc;
    if (*(TimerSystem_TimerManagerGame_c **)
         (*(long *)&pVVar4->klass->field_0xc8 +
          (ulong)(byte)TimerManagerGame_TypeInfo->field_0x130 * 8 + -8) != TimerManagerGame_TypeInfo
       ) {
      pVVar4 = NULL;
    }
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  if (bVar3) {
    if ((self->_timeElapsedBeforePause).hasValue == false) {
      if (cRam000000000863606b == '\0') {
        cRam000000000863606b = '\x01';
      }
      if (PauseSystem_TypeInfo->statics->_paused == false) goto LAB_0727e674;
    }
    if (self->_manager == NULL) {
LAB_0727e71c:
      throw_null();
    }
    TimerManager__RegisterTimerAsPaused(self->_manager,self,a2_00);
  }
  else {
LAB_0727e674:
    if (self->_manager == NULL)
    goto LAB_0727e71c;
    TimerManager__RegisterTimer(self->_manager,self,a2_00);
  }
LAB_0727e684:
  self->Duration = duration;
  self->IsCompleted = false;
  if (self->UsesRealTime == false) {
    fVar5 = Time__get_time(NULL);
  }
  else {
    fVar5 = Time__get_realtimeSinceStartup(NULL);
  }
  bVar2 = bRam000000000864d95c;
  iVar1 = self->_originalRepeat;
  self->_startTime = fVar5;
  self->_lastUpdateTime = fVar5;
  (self->_timeElapsedBeforeCancel).hasValue = false;
  *(undefined3 *)&(self->_timeElapsedBeforeCancel).field_0x1 = 0;
  (self->_timeElapsedBeforeCancel).value = 0.0;
  self->_repeat = iVar1;
  if ((self->_timeElapsedBeforePause).hasValue == false) {
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0.0;
  }
  else {
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_38,0.0,_MI_Nullable_float___ctor__);
  }
  self->_timeElapsedBeforePause = NStack_38;
  return;
}
//@@ 0727e1f4 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeElapsed
float Timer__GetTimeElapsed(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->IsCompleted == false) {
    if (self->UsesRealTime == false) {
      fVar2 = Time__get_time(NULL);
    }
    else {
      fVar2 = Time__get_realtimeSinceStartup(NULL);
    }
    fVar1 = self->Duration;
    if (fVar2 < self->_startTime + fVar1) {
      if ((self->_timeElapsedBeforeCancel).hasValue == false) {
        if ((self->_timeElapsedBeforePause).hasValue == false) {
          if (self->UsesRealTime == false) {
            fVar1 = Time__get_time(NULL);
          }
          else {
            fVar1 = Time__get_realtimeSinceStartup(NULL);
          }
          fVar1 = fVar1 - self->_startTime;
        }
        else {
          fVar1 = (self->_timeElapsedBeforePause).value;
        }
      }
      else {
        fVar1 = (self->_timeElapsedBeforeCancel).value;
      }
    }
  }
  else {
    fVar1 = self->Duration;
  }
  return fVar1;
}
//@@ 0727e840 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeRemaining
float Timer__GetTimeRemaining(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->Duration;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return fVar2 - fVar1;
}
//@@ 0727e860 VampireSurvivors.Framework.TimerSystem.Timer$$GetRatioComplete
float Timer__GetRatioComplete(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return fVar1 / self->Duration;
}
//@@ 0727e87c VampireSurvivors.Framework.TimerSystem.Timer$$GetRatioRemaining
float Timer__GetRatioRemaining(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->Duration;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return (fVar2 - fVar1) / self->Duration;
}
//@@ 0727e0f8 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsOwnerDestroyed
bool Timer__get_IsOwnerDestroyed(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_MonoBehaviour *x;
  if ((bRam000000000864d963 & 1) == 0) {
    bRam000000000864d963 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasAutoDestroyOwner != false) {
    x = self->_autoDestroyOwner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    return bVar1;
  }
  return false;
}
//@@ 0727e8a8 VampireSurvivors.Framework.TimerSystem.Timer$$.ctor
void Timer___ctor(TimerSystem_Timer *self,float duration,
                 System_Action *onComplete,void *onUpdate,bool isLooped,bool usesRealTime,
                 UnityEngine_MonoBehaviour *autoDestroyOwner,int repeat,void *a8)
{
  bool bVar1;
  float fVar2;
  Object___ctor(self,NULL);
  self->Duration = duration;
  self->_onComplete = onComplete;
  self->_onUpdate = onUpdate;
  self->_autoDestroyOwner = autoDestroyOwner;
  self->IsLooped = isLooped;
  self->UsesRealTime = usesRealTime;
  self->_repeat = repeat;
  self->_originalRepeat = repeat;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)autoDestroyOwner,NULL,NULL);
  self->_hasAutoDestroyOwner = bVar1;
  self->_repeat = self->_originalRepeat;
  if (self->UsesRealTime == false) {
    fVar2 = Time__get_time(NULL);
  }
  else {
    fVar2 = Time__get_realtimeSinceStartup(NULL);
  }
  self->_startTime = fVar2;
  self->_lastUpdateTime = fVar2;
  return;
}
//@@ 0727e3b0 VampireSurvivors.Framework.TimerSystem.Timer$$GetWorldTime
float Timer__GetWorldTime(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  if (self->UsesRealTime != false) {
    fVar1 = Time__get_realtimeSinceStartup(NULL);
    return fVar1;
  }
  fVar1 = Time__get_time(NULL);
  return fVar1;
}
//@@ 0727e830 VampireSurvivors.Framework.TimerSystem.Timer$$GetFireTime
float Timer__GetFireTime(TimerSystem_Timer *self,void *a1)
{
  return self->_startTime + self->Duration;
}
//@@ 0727e9c4 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeDelta
float Timer__GetTimeDelta(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  if (self->UsesRealTime == false) {
    fVar1 = Time__get_time(NULL);
  }
  else {
    fVar1 = Time__get_realtimeSinceStartup(NULL);
  }
  return fVar1 - self->_lastUpdateTime;
}
//@@ 0727e9f8 VampireSurvivors.Framework.TimerSystem.Timer$$Update
void Timer__Update(TimerSystem_Timer *self,void *a1)
{
  char cVar1;
  bool bVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar3;
  System_Action *pSVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  bVar2 = Timer__get_IsDone(self,a1);
  if (bVar2) {
    return;
  }
  pvVar3 = extraout_x1;
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    pvVar3 = extraout_x1_00;
  }
  if ((self->_timeElapsedBeforePause).hasValue == false) {
    if (self->UsesRealTime == false) {
      fVar6 = Time__get_time(NULL);
      pvVar3 = extraout_x1_02;
    }
    else {
      fVar6 = Time__get_realtimeSinceStartup(NULL);
      pvVar3 = extraout_x1_01;
    }
    pvVar5 = self->_onUpdate;
    self->_lastUpdateTime = fVar6;
    if (pvVar5 != NULL) {
      Timer__GetTimeElapsed(self,pvVar3);
      (**(code **)((long)pvVar5 + 0x18))
                (*(undefined8 *)((long)pvVar5 + 0x40),*(undefined8 *)((long)pvVar5 + 0x28));
    }
    if (self->UsesRealTime == false) {
      fVar6 = Time__get_time(NULL);
    }
    else {
      fVar6 = Time__get_realtimeSinceStartup(NULL);
    }
    if (self->_startTime + self->Duration <= fVar6) {
      pSVar4 = self->_onComplete;
      if (pSVar4 != NULL) {
        (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
      }
      if (self->IsLooped == false) {
        if (self->_repeat < 1) {
          self->IsCompleted = true;
          return;
        }
        cVar1 = self->UsesRealTime;
        self->_repeat = self->_repeat + -1;
      }
      else {
        cVar1 = self->UsesRealTime;
      }
      if (cVar1 == '\0') {
        fVar6 = Time__get_time(NULL);
      }
      else {
        fVar6 = Time__get_realtimeSinceStartup(NULL);
      }
      self->_startTime = fVar6;
      return;
    }
    return;
  }
  fVar7 = self->_startTime;
  fVar6 = Timer__GetTimeDelta(self,pvVar3);
  self->_startTime = fVar7 + fVar6;
  if (self->UsesRealTime == false) {
    fVar6 = Time__get_time(NULL);
  }
  else {
    fVar6 = Time__get_realtimeSinceStartup(NULL);
  }
  self->_lastUpdateTime = fVar6;
  return;
}
//@@ 0727e720 VampireSurvivors.Framework.TimerSystem.TimerManager$$RegisterTimerAsPaused
void TimerManager__RegisterTimerAsPaused
               (TimerSystem_TimerManager *self,
               TimerSystem_Timer *timer,void *a2)
{
  void *a2_00;
  if (self->_timersActiveOnPause != NULL) {
    a2_00 = _MI_HashSet_Timer__Add__;
    HashSet_object___Add(self->_timersActiveOnPause,timer,_MI_HashSet_Timer__Add__);
    TimerManager__RegisterTimer(self,timer,a2_00);
    return;
  }
  throw_null();
}
//@@ 0727e784 VampireSurvivors.Framework.TimerSystem.TimerManager$$RegisterTimer
void TimerManager__RegisterTimer
               (TimerSystem_TimerManager *self,
               TimerSystem_Timer *timer,void *a2)
{
  uint uVar1;
  long lVar2;
  List_VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  Array_VampireSurvivors_Framework_TimerSystem_Timer *pAVar3;
  lVar2 = _MI_List_Timer__Add__;
  self_00 = self->_timersToAdd;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = timer;
        return;
      }
      List_object___AddWithResize
                (self_00,timer,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 0727eb58 VampireSurvivors.Framework.TimerSystem.TimerManager$$CancelAllTimers
void TimerManager__CancelAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar2;
  void *a1_00;
  void *a1_01;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  TimerSystem_Timer *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  TimerSystem_Timer *pVStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  pLVar2 = self->_timers;
  pVStack_70 = NULL;
  if (pLVar2 != NULL) {
    List_object___GetEnumerator(pLVar2,_MI_List_Timer__GetEnumerator__);
    pVStack_70 = pVStack_88;
    puStack_78 = puStack_90;
    uStack_80 = uStack_98;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_70 == NULL) {
        throw_null();
      }
      Timer__Cancel(pVStack_70,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Timer__Dispose__);
    pLVar2 = self->_timersToAdd;
    if (pLVar2 != NULL) {
      List_object___GetEnumerator(pLVar2,_MI_List_Timer__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_80 = 0;
      puStack_78 = &uStack_80;
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Timer__MoveNext__),
            bVar1) {
        if (pVStack_70 == NULL) {
          throw_null();
        }
        Timer__Pause(pVStack_70,a1_01);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Timer__Dispose__);
      pLVar2 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)
               object_new(_List_Timer__TypeInfo);
      List_object____ctor(pLVar2,_MI_List_Timer___ctor__);
      self->_timers = pLVar2;
      pLVar2 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)
               object_new(_List_Timer__TypeInfo);
      List_object____ctor(pLVar2,_MI_List_Timer___ctor__);
      self->_timersToAdd = pLVar2;
      if (self->_timersActiveOnPause != NULL) {
        HashSet_object___Clear(self->_timersActiveOnPause,_MI_HashSet_Timer__Clear__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0727edfc VampireSurvivors.Framework.TimerSystem.TimerManager$$PauseAllTimers
void TimerManager__PauseAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  bool bVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *pvVar3;
  undefined8 uStack_88;
  undefined8 uStack_80;
  TimerSystem_Timer *pVStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  TimerSystem_Timer *pVStack_60;
  uStack_70 = 0;
  puStack_68 = NULL;
  pVStack_60 = NULL;
  if (self->_timers != NULL) {
    List_object___GetEnumerator(self->_timers,_MI_List_Timer__GetEnumerator__);
    puStack_68 = (undefined8 *)uStack_80;
    uStack_70 = uStack_88;
    pVStack_60 = pVStack_78;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Timer__MoveNext__);
      pVVar1 = pVStack_60;
      if (!bVar2) break;
      if (pVStack_60 == NULL) {
        throw_null();
      }
      pvVar3 = extraout_x1;
      if ((bRam000000000864d95c & 1) == 0) {
        bRam000000000864d95c = 1;
        pvVar3 = extraout_x1_00;
      }
      if (((pVVar1->_timeElapsedBeforePause).hasValue == false) &&
         (bVar2 = Timer__get_IsDone(pVVar1,pvVar3), pvVar3 = extraout_x1_01, !bVar2)) {
        if (self->_timersActiveOnPause == NULL) {
          throw_null();
        }
        HashSet_object___Add(self->_timersActiveOnPause,pVVar1,_MI_HashSet_Timer__Add__);
        pvVar3 = extraout_x1_02;
      }
      Timer__Pause(pVVar1,pvVar3);
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Timer__Dispose__);
    if (self->_timersToAdd != NULL) {
      List_object___GetEnumerator(self->_timersToAdd,_MI_List_Timer__GetEnumerator__);
      uStack_70 = 0;
      pVStack_60 = pVStack_78;
      puStack_68 = &uStack_70;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Timer__MoveNext__);
        pVVar1 = pVStack_60;
        if (!bVar2) {
          Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Timer__Dispose__);
          return;
        }
        if (pVStack_60 == NULL) break;
        pvVar3 = extraout_x1_03;
        if ((bRam000000000864d95c & 1) == 0) {
          bRam000000000864d95c = 1;
          pvVar3 = extraout_x1_04;
        }
        if (((pVVar1->_timeElapsedBeforePause).hasValue == false) &&
           (bVar2 = Timer__get_IsDone(pVVar1,pvVar3), pvVar3 = extraout_x1_05, !bVar2)) {
          if (self->_timersActiveOnPause == NULL) {
            throw_null();
          }
          HashSet_object___Add(self->_timersActiveOnPause,pVVar1,_MI_HashSet_Timer__Add__);
          pvVar3 = extraout_x1_06;
        }
        Timer__Pause(pVVar1,pvVar3);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0727f0c4 VampireSurvivors.Framework.TimerSystem.TimerManager$$ResumeAllTimers
void TimerManager__ResumeAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  TimerSystem_Timer *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->_timersActiveOnPause != NULL) {
    HashSet_object___GetEnumerator(self->_timersActiveOnPause,_MI_HashSet_Timer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_38 == NULL) {
        throw_null();
      }
      Timer__Resume(pVStack_38,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Timer__Dispose__);
    if (self->_timersActiveOnPause != NULL) {
      HashSet_object___Clear(self->_timersActiveOnPause,_MI_HashSet_Timer__Clear__);
      return;
    }
  }
  throw_null();
}
//@@ 0727f21c VampireSurvivors.Framework.TimerSystem.TimerManager$$UpdateAllTimers
void TimerManager__UpdateAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  int length;
  bool bVar1;
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar2;
  void *a1_00;
  undefined8 *puVar3;
  System_Predicate_T_ *match;
  void *object;
  undefined8 uStack_58;
  undefined8 uStack_50;
  TimerSystem_Timer *pVStack_48;
  pLVar2 = self->_timersToAdd;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (pLVar2 == NULL) goto LAB_0727f448;
  if (0 < pLVar2->_size) {
    if (self->_timers == NULL)
    goto LAB_0727f448;
    List_object___AddRange(self->_timers,pLVar2,_MI_List_Timer__AddRange__);
    pLVar2 = self->_timersToAdd;
    if (pLVar2 == NULL) goto LAB_0727f448;
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
    }
  }
  if (self->_timers != NULL) {
    List_object___GetEnumerator(self->_timers,_MI_List_Timer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_48 == NULL) {
        throw_null();
      }
      Timer__Update(pVStack_48,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Timer__Dispose__);
    pLVar2 = self->_timers;
    puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    match = (System_Predicate_T_ *)puVar3[1];
    if (match == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar3;
      match = (System_Predicate_T_ *)object_new(_Predicate_Timer__TypeInfo);
      Predicate_object____ctor(match,object,(int)_MI___c__UpdateAllTimers_b__8_0__,NULL);
      puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar3 = match;
    }
    if (pLVar2 != NULL) {
      List_object___RemoveAll(pLVar2,match,_MI_List_Timer__RemoveAll__);
      return;
    }
  }
LAB_0727f448:
  throw_null();
}
//@@ 0727f4a4 VampireSurvivors.Framework.TimerSystem.TimerManager$$.ctor
void TimerManager___ctor(TimerSystem_TimerManager *self,void *a1)
{
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864d96b & 1) == 0) {
    bRam000000000864d96b = 1;
    a1 = extraout_x1;
  }
  pLVar1 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)object_new(_List_Timer__TypeInfo,a1)
  ;
  List_object____ctor(pLVar1,_MI_List_Timer___ctor__);
  self->_timers = pLVar1;
  pLVar1 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)object_new(_List_Timer__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_Timer___ctor__);
  self->_timersToAdd = pLVar1;
  self_00 = (void *)object_new(_HashSet_Timer__TypeInfo);
  HashSet_object____ctor(self_00,100,_MI_HashSet_Timer___ctor__);
  self->_timersActiveOnPause = self_00;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 05cb7734 CircleSpecificCollider$$.ctor
void CircleSpecificCollider___ctor
               (CircleSpecificCollider *self,World *world,bool overlapOnly,void *object1,
               void *object2,ArcadePhysicsCallback *collideCallback,
               ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,void *a8)
{
  byte bVar1;
  PhysicsGroup *pPVar2;
  PhysicsGroup_c *pPVar3;
  void *in_stack_ffffffffffffffa0;
  Collider___ctor((Collider *)self,world,overlapOnly,object1,object2,collideCallback,processCallback
                  ,callbackContext,in_stack_ffffffffffffffa0);
  pPVar3 = PhysicsGroup_TypeInfo;
  pPVar2 = *(PhysicsGroup **)&self->field_0x28;
  if (pPVar2 == NULL) {
    self->group1 = NULL;
  }
  else {
    bVar1 = PhysicsGroup_TypeInfo->field_0x130;
    if (((byte)pPVar2->klass->field_0x130 < bVar1) ||
       (*(PhysicsGroup_c **)(*(long *)&pPVar2->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        PhysicsGroup_TypeInfo)) goto LAB_05cb7884;
    self->group1 = pPVar2;
    if (((byte)pPVar2->klass->field_0x130 < bVar1) ||
       (*(PhysicsGroup_c **)(*(long *)&pPVar2->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pPVar3)
       ) goto LAB_05cb7884;
  }
  pPVar3 = PhysicsGroup_TypeInfo;
  pPVar2 = *(PhysicsGroup **)&self->field_0x30;
  if (pPVar2 == NULL) {
    self->group2 = NULL;
LAB_05cb7894:
    return;
  }
  bVar1 = PhysicsGroup_TypeInfo->field_0x130;
  if ((bVar1 <= (byte)pPVar2->klass->field_0x130) &&
     (*(PhysicsGroup_c **)(*(long *)&pPVar2->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) ==
      PhysicsGroup_TypeInfo)) {
    self->group2 = pPVar2;
    if ((bVar1 <= (byte)pPVar2->klass->field_0x130) &&
       (*(PhysicsGroup_c **)(*(long *)&pPVar2->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pPVar3)
       ) goto LAB_05cb7894;
  }
LAB_05cb7884:
  throw_cast(pPVar2,pPVar3);
}
//@@ 05cb79b8 CircleSpecificCollider$$update
void CircleSpecificCollider__update(CircleSpecificCollider *self,void *a1)
{
  int iVar1;
  char cVar2;
  bool bVar3;
  RBush *self_00;
  Body *body2;
  void *a2;
  PhaserGameObject *in_x3;
  long lVar4;
  void *pvVar5;
  Body *body1;
  int index;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((self->group1 != NULL) && (*(World **)&self->field_0x18 != NULL)) {
    pvVar5 = self->group1->Text;
    self_00 = World__GetTree(*(World **)&self->field_0x18,(Group *)self->group2,NULL);
    if (pvVar5 != NULL) {
      HashSet_object___GetEnumerator(pvVar5,_MI_HashSet_PhaserGameObject__GetEnumerator__);
      lStack_70 = lStack_88;
      while( true ) {
        do {
          do {
            bVar3 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_PhaserGameObject__MoveNext__);
            if (!bVar3) {
              Enumerator_object___Dispose
                        ((int)&uStack_80,_MI_Enumerator_PhaserGameObject__Dispose__);
              return;
            }
            if (lStack_70 == 0) {
              throw_null();
            }
            body1 = *(Body **)(lStack_70 + 0x28);
          } while (body1 == NULL);
          if (((byte)body1->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) ||
             (*(Body_c **)
               (*(long *)&body1->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 +
               -8) != Body_TypeInfo)) {
            throw_cast(body1);
          }
        } while ((body1->_enable == false) || ((body1->_checkCollision)._data == 0));
        if (self_00 == NULL) {
          throw_null();
        }
        pvVar5 = RBush__search(self_00,(RBush_IRectangular *)body1,NULL);
        if (pvVar5 == NULL) break;
        iVar1 = *(int *)((long)pvVar5 + 0x18);
        if (0 < iVar1) {
          index = 0;
          do {
            a2 = _MI_List_BaseBody__get_Item__;
            body2 = List_object___get_Item(pvVar5,index,_MI_List_BaseBody__get_Item__);
            if (body2 == NULL) {
              throw_null();
            }
            if (((byte)body2->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) ||
               (*(Body_c **)
                 (*(long *)&body2->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 +
                 -8) != Body_TypeInfo)) {
              throw_cast(body2);
            }
            if (((body1 != body2) && (body2->_enable != false)) &&
               ((body2->_checkCollision)._data != 0)) {
              if ((Group *)self->group2 == NULL) {
                throw_null();
              }
              bVar3 = Group__contains((Group *)self->group2,body2->_gameObject,a2);
              if (bVar3) {
                if ((body1->_isCircle == false) || (body2->_isCircle == false)) {
                  CircleSpecificCollider__ComputeRectVsRect(self,body1,body2,in_x3);
                }
                else {
                  cVar2 = self->field_0x21;
                  if (*(int *)&CircleSpecificCollider_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = CircleSpecificCollider__ComputeCircleVsCircle
                                    ((BaseBody *)body1,(BaseBody *)body2,cVar2 != '\0',in_x3);
                  if ((bVar3) && (lVar4 = *(long *)&self->field_0x38, lVar4 != 0)) {
                    in_x3 = body2->_gameObject;
                    (**(code **)(lVar4 + 0x18))
                              (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)&self->field_0x48,
                               body1->_gameObject,in_x3,*(undefined8 *)(lVar4 + 0x28));
                  }
                }
              }
            }
            index = index + 1;
          } while (iVar1 != index);
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 05cb82f4 CircleSpecificCollider$$ComputeRectVsRect
void CircleSpecificCollider__ComputeRectVsRect
               (CircleSpecificCollider *self,Body *body1,Body *body2,void *a3)
{
  bool bVar1;
  bool bVar2;
  World *self_00;
  if ((body1 != NULL) && (body2 != NULL)) {
    self_00 = *(World **)&self->field_0x18;
    bVar1 = body1->_isCircle;
    bVar2 = body2->_isCircle;
    body2->_isCircle = false;
    body1->_isCircle = false;
    if (self_00 != NULL) {
      World__collideObjects
                (self_00,body1->_gameObject,body2->_gameObject,
                 *(ArcadePhysicsCallback **)&self->field_0x38,NULL,
                 NULL,(bool)self->field_0x21,NULL);
      body1->_isCircle = bVar1;
      body2->_isCircle = bVar2;
      return;
    }
  }
  throw_null();
}
//@@ 05cb7d34 CircleSpecificCollider$$ComputeCircleVsCircle
bool CircleSpecificCollider__ComputeCircleVsCircle
               (BaseBody *body1,BaseBody *body2,bool overlapOnly,void *a3)
{
  int iVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 UVar6;
  Unity_Mathematics_float2 UVar7;
  float fVar8;
  undefined8 uVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 UVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  Unity_Mathematics_float2 UVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  Unity_Mathematics_float2 UVar22;
  Unity_Mathematics_float2 UVar23;
  if ((body1 != NULL) && (body2 != NULL)) {
    fVar20 = (body2->_center).x - (body1->_center).x;
    fVar21 = (body2->_center).y - (body1->_center).y;
    fVar19 = (body1->_halfSize).x + (body2->_halfSize).x;
    fVar18 = fVar20 * fVar20 + fVar21 * fVar21;
    if ((fVar18 <= fVar19 * fVar19) && (!overlapOnly)) {
      fVar8 = body1->_dx;
      fVar4 = body2->_dx;
      iVar1 = (int)body1;
      iVar2 = (int)body2;
      if ((fVar8 == 0.0) && (fVar4 == 0.0)) {
        body1->_embedded = true;
        body2->_embedded = true;
      }
      else if (fVar8 <= fVar4) {
        if (fVar8 < fVar4) {
          if (fVar8 <= 0.0) {
            fVar8 = -fVar8;
          }
          if (fVar4 <= 0.0) {
            fVar4 = -fVar4;
          }
          if ((((-(body1->_position).x - (body2->_size).x) - (body2->_position).x <=
                fVar8 + fVar4 + 0.04) && (((byte)(body1->_checkCollision)._data >> 2 & 1) != 0)) &&
             (((byte)(body2->_checkCollision)._data >> 3 & 1) != 0)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_left((ArcadeBodyCollision)(iVar1 + 0xa4),true,NULL);
            }
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_right((ArcadeBodyCollision)(iVar2 + 0xa4),true,NULL);
            }
          }
        }
      }
      else {
        if (fVar8 <= 0.0) {
          fVar8 = -fVar8;
        }
        if (fVar4 <= 0.0) {
          fVar4 = -fVar4;
        }
        if (((((body1->_position).x + (body1->_size).x) - (body2->_position).x <=
              fVar8 + fVar4 + 0.04) && (((byte)(body1->_checkCollision)._data >> 3 & 1) != 0)) &&
           (((byte)(body2->_checkCollision)._data >> 2 & 1) != 0)) {
          if (body2->_physicsType == 1) {
            ArcadeBodyCollision__set_right((ArcadeBodyCollision)(iVar1 + 0xa4),true,NULL);
          }
          if (body1->_physicsType == 1) {
            ArcadeBodyCollision__set_left((ArcadeBodyCollision)(iVar2 + 0xa4),true,NULL);
          }
        }
      }
      fVar8 = body1->_dy;
      fVar4 = body2->_dy;
      if ((fVar8 == 0.0) && (fVar4 == 0.0)) {
        body1->_embedded = true;
        body2->_embedded = true;
      }
      else if (fVar8 <= fVar4) {
        if (fVar8 < fVar4) {
          if (fVar8 <= 0.0) {
            fVar8 = -fVar8;
          }
          if (fVar4 <= 0.0) {
            fVar4 = -fVar4;
          }
          if ((((-(body1->_position).y - (body2->_position).y) + (body2->_size).y <=
                fVar8 + fVar4 + 0.04) && (((body1->_checkCollision)._data & 1) != 0)) &&
             (((byte)(body2->_checkCollision)._data >> 1 & 1) != 0)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_up((ArcadeBodyCollision)(iVar1 + 0xa4),true,NULL);
            }
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_down((ArcadeBodyCollision)(iVar2 + 0xa4),true,NULL);
            }
          }
        }
      }
      else {
        if (fVar8 <= 0.0) {
          fVar8 = -fVar8;
        }
        if (fVar4 <= 0.0) {
          fVar4 = -fVar4;
        }
        if (((((body1->_position).y + (body1->_size).y) - (body2->_position).y <=
              fVar8 + fVar4 + 0.04) && (((byte)(body1->_checkCollision)._data >> 1 & 1) != 0)) &&
           (((body2->_checkCollision)._data & 1) != 0)) {
          if (body2->_physicsType == 1) {
            ArcadeBodyCollision__set_down((ArcadeBodyCollision)(iVar1 + 0xa4),true,NULL);
          }
          if (body1->_physicsType == 1) {
            ArcadeBodyCollision__set_up((ArcadeBodyCollision)(iVar2 + 0xa4),true,NULL);
          }
        }
      }
      UVar22 = body2->_center;
      UVar23 = body1->_center;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      fVar8 = UVar22.x - UVar23.x;
      fVar4 = UVar22.y - UVar23.y;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar12 = SQRT(fVar8 * fVar8 + fVar4 * fVar4);
      if (fVar12 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar5 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar5.x = -fVar4 / fVar12;
        UVar5.y = fVar8 / fVar12;
      }
      cVar3 = cRam000000000862ef6c;
      body1->_normal = UVar5;
      if (cVar3 == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if (fVar12 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar6 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar6.x = fVar4 / fVar12;
        UVar6.y = -fVar8 / fVar12;
      }
      body2->_normal = UVar6;
      if (cRam00000000086360fd == '\0') {
        cRam00000000086360fd = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar8 = SQRT(fVar18);
      if (fVar8 == 0.0) {
        uVar9 = **(undefined8 **)(_float2_TypeInfo + 0xb8);
      }
      else {
        uVar9 = CONCAT44(fVar21 / fVar8,fVar20 / fVar8);
      }
      iVar1 = body1->_physicsType;
      fVar15 = (body1->_velocity).y;
      fVar13 = (body1->_velocity).x;
      fVar12 = (body2->_velocity).y;
      fVar4 = (body2->_velocity).x;
      fVar16 = ((fVar13 + fVar15) - fVar4) - fVar12;
      fVar20 = (float)uVar9;
      fVar21 = (float)((ulong)uVar9 >> 0x20);
      fVar17 = fVar20 * fVar20 * fVar16;
      fVar16 = fVar21 * fVar21 * fVar16;
      if (iVar1 != 1) {
        UVar22.x = (fVar13 - fVar17) * (body1->_bounce).x;
        UVar22.y = (fVar15 - fVar16) * (body1->_bounce).y;
        body1->_velocity = UVar22;
      }
      iVar2 = body2->_physicsType;
      if (iVar2 != 1) {
        UVar23.x = (fVar4 + fVar17) * (body2->_bounce).x;
        UVar23.y = (fVar12 + fVar16) * (body2->_bounce).y;
        body2->_velocity = UVar23;
      }
      fVar8 = (fVar19 - fVar8) * 0.5 + 1e-06;
      fVar20 = fVar20 * fVar8;
      fVar21 = fVar21 * fVar8;
      if (iVar1 != 1) {
        UVar10.x = (body1->_position).x - fVar20;
        UVar10.y = (body1->_position).y - fVar21;
        UVar14.x = UVar10.x + (body1->_halfSize).x;
        UVar14.y = UVar10.y + (body1->_halfSize).y;
        body1->_position = UVar10;
        body1->MinX = UVar10.x;
        body1->MinY = UVar10.y;
        body1->MaxX = UVar10.x + (body1->_size).x;
        body1->MaxY = UVar10.y + (body1->_size).y;
        body1->_center = UVar14;
      }
      if (iVar2 != 1) {
        UVar7.x = fVar20 + (body2->_position).x;
        UVar7.y = fVar21 + (body2->_position).y;
        UVar11.x = UVar7.x + (body2->_halfSize).x;
        UVar11.y = UVar7.y + (body2->_halfSize).y;
        body2->_position = UVar7;
        body2->MinX = UVar7.x;
        body2->MinY = UVar7.y;
        body2->MaxX = UVar7.x + (body2->_size).x;
        body2->MaxY = UVar7.y + (body2->_size).y;
        body2->_center = UVar11;
      }
    }
    return fVar18 <= fVar19 * fVar19;
  }
  throw_null();
}
//@@ 05cb8368 CircleSpecificCollider$$.cctor
void CircleSpecificCollider___cctor(void *a0)
{
  System_String *pSVar1;
  Unity_Profiling_ProfilerCategory UVar2;
  ushort uVar3;
  uint uVar4;
  UVar2 = ProfilerCategory__get_Physics(NULL);
  pSVar1 = _STR__CircleSpecificCollider_update_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,NULL);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,NULL);
  (CircleSpecificCollider_TypeInfo->statics->s_circleColliderMarker).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics(NULL);
  pSVar1 = _STR__CircleSpecificCollider_update_overlap_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,NULL);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,NULL);
  (CircleSpecificCollider_TypeInfo->statics->s_circleOverlapMarker).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics(NULL);
  pSVar1 = _STR__CircleSpecificCollider_update_velocity_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,NULL);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,NULL);
  (CircleSpecificCollider_TypeInfo->statics->s_circleVelocityMarker).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics(NULL);
  pSVar1 = _STR__CircleSpecificCollider_update_position_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,NULL);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,NULL);
  (CircleSpecificCollider_TypeInfo->statics->s_circlePositionMarker).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  return;
}
//@@ 05dca6d0 QFSW.MOP2.ObjectPool$$get_IncrementalInstanceNames
bool ObjectPool__get_IncrementalInstanceNames(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return self->_incrementalInstanceNames;
}
//@@ 05dca6d8 QFSW.MOP2.ObjectPool$$set_IncrementalInstanceNames
void ObjectPool__set_IncrementalInstanceNames(QFSW_MOP2_ObjectPool *self,bool value,void *a2)
{
  self->_incrementalInstanceNames = value;
  return;
}
//@@ 05dca6e0 QFSW.MOP2.ObjectPool$$get_PoolName
System_String * ObjectPool__get_PoolName(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return self->_name;
}
//@@ 05dca6e8 QFSW.MOP2.ObjectPool$$get_HasMaxSize
bool ObjectPool__get_HasMaxSize(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return 0 < self->_maxSize;
}
//@@ 05dca6f8 QFSW.MOP2.ObjectPool$$get_HasPooledObjects
bool ObjectPool__get_HasPooledObjects(QFSW_MOP2_ObjectPool *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam0000000008636c8b & 1) == 0) {
    auVar1 = init_metadata(&MI_List_GameObject__get_Count__);
    bRam0000000008636c8b = 1;
  }
  if (self->_pooledObjects != NULL) {
    return 0 < self->_pooledObjects->_size;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 05dca748 QFSW.MOP2.ObjectPool$$get_Initialized
bool ObjectPool__get_Initialized(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return self->Initialized;
}
//@@ 05dca750 QFSW.MOP2.ObjectPool$$set_Initialized
void ObjectPool__set_Initialized(QFSW_MOP2_ObjectPool *self,bool value,void *a2)
{
  self->Initialized = value;
  return;
}
//@@ 05dca758 QFSW.MOP2.ObjectPool$$get_PooledObjects
void * ObjectPool__get_PooledObjects(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return self->_pooledObjects;
}
//@@ 05dca760 QFSW.MOP2.ObjectPool$$.ctor
void ObjectPool___ctor(QFSW_MOP2_ObjectPool *self,void *a1)
{
  System_Text_RegularExpressions_Regex_c *pSVar1;
  System_Text_RegularExpressions_Regex *self_00;
  List_UnityEngine_GameObject *pLVar2;
  void *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  self->_name = (void *)**(undefined8 **)(lRam00000000086532b8 + 0xb8);
  pSVar1 = Regex_TypeInfo;
  self->_maxSize = -1;
  self_00 = (System_Text_RegularExpressions_Regex *)object_new(pSVar1);
  Regex___ctor(self_00,_STR________Pp_ool_,NULL);
  self->_poolRegex = self_00;
  pLVar2 = (List_UnityEngine_GameObject *)object_new(_List_GameObject__TypeInfo);
  List_object____ctor(pLVar2,500,_MI_List_GameObject___ctor__);
  self->_pooledObjects = pLVar2;
  self_01 = (void *)object_new(_Dictionary_int__GameObject__TypeInfo);
  Dictionary_int__object____ctor(self_01,500,_MI_Dictionary_int__GameObject___ctor__);
  self->_aliveObjects = self_01;
  pLVar2 = (List_UnityEngine_GameObject *)object_new(_List_GameObject__TypeInfo);
  List_object____ctor(pLVar2,500,_MI_List_GameObject___ctor__);
  self->_releaseAllBuffer = pLVar2;
  self_02 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_ValueTuple_int__Type___object__TypeInfo);
  Dictionary_ValueTuple_int__object___object____ctor
            (self_02,500,_MI_Dictionary_ValueTuple_int__Type___object___ctor__);
  self->_componentCache = self_02;
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 05dca944 QFSW.MOP2.ObjectPool$$Create
QFSW_MOP2_ObjectPool *
ObjectPool__Create(UnityEngine_GameObject *_template,int defaultSize,int maxSize,void *a3)
{
  System_String *name;
  QFSW_MOP2_ObjectPool *pQVar1;
  void *in_x4;
  if (_template != NULL) {
    name = Object__get_name((UnityEngine_Object *)_template,NULL);
    if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    }
    pQVar1 = ObjectPool__Create(_template,name,defaultSize,maxSize,in_x4);
    return pQVar1;
  }
  throw_null();
}
//@@ 05dca9d0 QFSW.MOP2.ObjectPool$$Create
QFSW_MOP2_ObjectPool *
ObjectPool__Create(UnityEngine_GameObject *_template,System_String *name,int defaultSize,int maxSize
                  ,void *a4)
{
  QFSW_MOP2_ObjectPool *pQVar1;
  pQVar1 = ScriptableObject__CreateInstance_object_(_MI_CreateInstance_ObjectPool___);
  if (pQVar1 != NULL) {
    pQVar1->_name = name;
    pQVar1->_template = _template;
    pQVar1->_defaultSize = defaultSize;
    pQVar1->_maxSize = maxSize;
    return pQVar1;
  }
  throw_null();
}
//@@ 05dcaa64 QFSW.MOP2.ObjectPool$$CreateAndInitialize
QFSW_MOP2_ObjectPool *
ObjectPool__CreateAndInitialize
          (UnityEngine_GameObject *_template,int defaultSize,int maxSize,void *a3)
{
  QFSW_MOP2_ObjectPool *self;
  void *a2;
  a2 = (void *)(ulong)(uint)maxSize;
  if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
  }
  self = ObjectPool__Create(_template,defaultSize,maxSize,a3);
  if (self != NULL) {
    ObjectPool__Initialize(self,false,a2);
    return self;
  }
  throw_null();
}
//@@ 05dcaaec QFSW.MOP2.ObjectPool$$CreateAndInitialize
QFSW_MOP2_ObjectPool *
ObjectPool__CreateAndInitialize
          (UnityEngine_GameObject *_template,System_String *name,int defaultSize,int maxSize,
          void *a4)
{
  QFSW_MOP2_ObjectPool *self;
  void *a2;
  a2 = (void *)(ulong)(uint)defaultSize;
  if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
  }
  self = ObjectPool__Create(_template,name,defaultSize,maxSize,a4);
  if (self != NULL) {
    ObjectPool__Initialize(self,false,a2);
    return self;
  }
  throw_null();
}
//@@ 05dcab84 QFSW.MOP2.ObjectPool$$OnEnable
void ObjectPool__OnEnable(QFSW_MOP2_ObjectPool *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008636c91 & 1) == 0) {
    bRam0000000008636c91 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _UnityAction_Scene__TypeInfo;
  self->_instanceCounter = 0;
  self_00 = (void *)object_new(uVar1,a1);
  UnityAction_Scene____ctor(self_00,self,(int)_MI_OnSceneUnload__,NULL);
  if (*(int *)&SceneManager_TypeInfo->field_0xe4 == 0) {
  }
  SceneManager__add_sceneUnloaded(self_00,NULL);
  return;
}
//@@ 05dcac2c QFSW.MOP2.ObjectPool$$OnDisable
void ObjectPool__OnDisable(QFSW_MOP2_ObjectPool *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008636c92 & 1) == 0) {
    bRam0000000008636c92 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_UnityAction_Scene__TypeInfo,a1);
  UnityAction_Scene____ctor(self_00,self,(int)_MI_OnSceneUnload__,NULL);
  if (*(int *)&SceneManager_TypeInfo->field_0xe4 == 0) {
  }
  SceneManager__remove_sceneUnloaded(self_00,NULL);
  return;
}
//@@ 05dc85f0 QFSW.MOP2.ObjectPool$$Initialize
void ObjectPool__Initialize(QFSW_MOP2_ObjectPool *self,bool forceReinitialization,void *a2)
{
  void *in_x3;
  if ((self->Initialized != false) && (!forceReinitialization)) {
    return;
  }
  self->Initialized = true;
  ObjectPool__AutoFillName(self,(void *)(ulong)forceReinitialization);
  ObjectPool__Populate(self,self->_defaultSize,0,in_x3);
  return;
}
//@@ 05dcacd0 QFSW.MOP2.ObjectPool$$AutoFillName
void ObjectPool__AutoFillName(QFSW_MOP2_ObjectPool *self,void *a1)
{
  bool bVar1;
  System_String *pSVar2;
  void **ppvVar3;
  System_Text_RegularExpressions_Regex *self_00;
  ppvVar3 = &self->_name;
  bVar1 = String__IsNullOrWhiteSpace(*ppvVar3,NULL);
  if (bVar1) {
    self_00 = self->_poolRegex;
    pSVar2 = Object__get_name((UnityEngine_Object *)self,NULL);
    if (self_00 == NULL) {
      throw_null();
    }
    pSVar2 = Regex__Replace(self_00,pSVar2,
                            (System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                            NULL);
    *ppvVar3 = pSVar2;
  }
  else {
    pSVar2 = Object__get_name((UnityEngine_Object *)self,NULL);
    bVar1 = String__IsNullOrWhiteSpace(pSVar2,NULL);
    if (!bVar1) {
      return;
    }
  }
  Object__set_name((UnityEngine_Object *)self,self->_name,NULL);
  return;
}
//@@ 05dcad7c QFSW.MOP2.ObjectPool$$InitializeIPoolable
void ObjectPool__InitializeIPoolable(QFSW_MOP2_ObjectPool *self,UnityEngine_GameObject *go,void *a2)
{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  ulong uVar8;
  if (go != NULL) {
    pvVar2 = GameObject__GetComponentsInChildren_object_
                       (go,_MI_GetComponentsInChildren_IPoolable___);
    if ((pvVar2 != NULL) && (uVar1 = *(uint *)((long)pvVar2 + 0x18), 0 < (int)uVar1)) {
      uVar8 = 0;
      do {
        if (uVar1 <= uVar8) {
          throw_range();
        }
        plVar7 = *(long **)((long)pvVar2 + uVar8 * 8 + 0x20);
        if (plVar7 == NULL) goto LAB_05dcae84;
        lVar4 = *plVar7;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IPoolable_TypeInfo) {
              puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_05dcae54;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar7,_IPoolable_TypeInfo,0);
LAB_05dcae54:
        (*(code *)*puVar3)(plVar7,self,puVar3[1]);
        uVar1 = *(uint *)((long)pvVar2 + 0x18);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar1);
    }
    return;
  }
LAB_05dcae84:
  throw_null();
}
//@@ 05dcae8c QFSW.MOP2.ObjectPool$$CreateNewObject
UnityEngine_GameObject * ObjectPool__CreateNewObject(QFSW_MOP2_ObjectPool *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  void *a3;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 position;
  if ((self->_template != NULL) &&
     (pUVar1 = GameObject__get_transform(self->_template,NULL),
     pUVar1 != NULL)) {
    position = Transform__get_position(pUVar1,NULL);
    if ((self->_template != NULL) &&
       (pUVar1 = GameObject__get_transform(self->_template,NULL),
       pUVar1 != NULL)) {
      rotation = Transform__get_rotation(pUVar1,NULL);
      pUVar2 = ObjectPool__CreateNewObject(self,position,rotation,a3);
      return pUVar2;
    }
  }
  throw_null();
}
//@@ 05dcaf24 QFSW.MOP2.ObjectPool$$CreateNewObject
UnityEngine_GameObject *
ObjectPool__CreateNewObject
          (QFSW_MOP2_ObjectPool *self,UnityEngine_Vector3 position,UnityEngine_Quaternion rotation,
          void *a3)
{
  System_String *pSVar1;
  void *pvVar2;
  void *extraout_x1;
  UnityEngine_GameObject *self_00;
  UnityEngine_GameObject *pUVar3;
  int iStack_64;
  if ((bRam0000000008636c94 & 1) == 0) {
    bRam0000000008636c94 = 1;
    a3 = extraout_x1;
  }
  pUVar3 = self->_template;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = Object__Instantiate_object_(pUVar3,position,rotation,_MI_Instantiate_GameObject___);
  self_00 = self->_template;
  if (self->_incrementalInstanceNames == false) {
    if (self_00 == NULL) goto LAB_05dcb0b4;
    pSVar1 = Object__get_name((UnityEngine_Object *)self_00,NULL);
  }
  else {
    if (self_00 == NULL) goto LAB_05dcb0b4;
    pSVar1 = Object__get_name((UnityEngine_Object *)self_00,NULL);
    iStack_64 = self->_instanceCounter;
    pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_64);
    pSVar1 = String__Format(_STR___0___1_000__,pSVar1,pvVar2,NULL);
  }
  if (pUVar3 != NULL) {
    pvVar2 = NULL;
    Object__set_name((UnityEngine_Object *)pUVar3,pSVar1,NULL);
    ObjectPool__InitializeIPoolable(self,pUVar3,pvVar2);
    self->_instanceCounter = self->_instanceCounter + 1;
    return pUVar3;
  }
LAB_05dcb0b4:
  throw_null();
}
//@@ 05dcb0b8 QFSW.MOP2.ObjectPool$$CleanseInternal
void ObjectPool__CleanseInternal(QFSW_MOP2_ObjectPool *self,void *a1)
{
  int length;
  List_UnityEngine_GameObject *pLVar1;
  pLVar1 = self->_pooledObjects;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
    if (self->_aliveObjects != NULL) {
      Dictionary_int__object___Clear(self->_aliveObjects,_MI_Dictionary_int__GameObject__Clear__);
      if (self->_componentCache != NULL) {
        Dictionary_ValueTuple_int__object___object___Clear
                  (self->_componentCache,_MI_Dictionary_ValueTuple_int__Type___object__Clear__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 05dc8d58 QFSW.MOP2.ObjectPool$$GetObject
UnityEngine_GameObject * ObjectPool__GetObject(QFSW_MOP2_ObjectPool *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *pUVar1;
  void *a2;
  UnityEngine_Vector3 position;
  if ((self->_template != NULL) &&
     (self_00 = GameObject__get_transform(self->_template,NULL),
     self_00 != NULL)) {
    position = Transform__get_position(self_00,NULL);
    pUVar1 = ObjectPool__GetObject(self,position,a2);
    return pUVar1;
  }
  throw_null();
}
//@@ 05dc8dcc QFSW.MOP2.ObjectPool$$GetObject
UnityEngine_GameObject *
ObjectPool__GetObject(QFSW_MOP2_ObjectPool *self,UnityEngine_Vector3 position,void *a2)
{
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *pUVar1;
  void *a3;
  UnityEngine_Quaternion rotation;
  if ((self->_template != NULL) &&
     (self_00 = GameObject__get_transform(self->_template,NULL),
     self_00 != NULL)) {
    rotation = Transform__get_rotation(self_00,NULL);
    pUVar1 = ObjectPool__GetObject(self,position,rotation,a3);
    return pUVar1;
  }
  throw_null();
}
//@@ 05dc8eb8 QFSW.MOP2.ObjectPool$$GetObject
UnityEngine_GameObject *
ObjectPool__GetObject
          (QFSW_MOP2_ObjectPool *self,UnityEngine_Vector3 position,UnityEngine_Quaternion rotation,
          void *a3)
{
  bool bVar1;
  int key;
  List_UnityEngine_GameObject *pLVar2;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *self_01;
  System_String *message;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a3_00;
  void *a3_01;
  void *pvVar4;
  void *self_02;
  UnityEngine_Vector3 value;
  if ((bRam0000000008636c96 & 1) == 0) {
    bRam0000000008636c96 = 1;
    a3 = extraout_x1;
  }
  if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    a3 = extraout_x1_00;
  }
  pvVar4 = (ObjectPool_TypeInfo->statics->_markerGetObject).m_Ptr.m_value;
  if (pvVar4 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar4,NULL);
    a3 = extraout_x1_01;
  }
  bVar1 = ObjectPool__get_HasPooledObjects(self,a3);
  if (bVar1) {
    pLVar2 = self->_pooledObjects;
    if (pLVar2 == NULL) {
      throw_null();
    }
    self_00 = List_object___get_Item(pLVar2,pLVar2->_size + -1,_MI_List_GameObject__get_Item__);
    pLVar2 = self->_pooledObjects;
    if (pLVar2 == NULL) {
      throw_null();
    }
    List_object___RemoveAt(pLVar2,pLVar2->_size + -1,_MI_List_GameObject__RemoveAt__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
    if (!bVar1) {
      message = String__Concat(_STR__Object_in_pool___,self->_name,
                               _STR____was_null_or_destroyed__it_may_have_be,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      self_00 = ObjectPool__GetObject(self,position,rotation,a3_01);
      goto LAB_05dc919c;
    }
    if (self_00 == NULL) {
      throw_null();
    }
    pUVar3 = GameObject__get_transform(self_00,NULL);
    if (pUVar3 == NULL) {
      throw_null();
    }
    Transform__SetPositionAndRotation(pUVar3,position,rotation,NULL);
    pUVar3 = GameObject__get_transform(self_00,NULL);
    if (self->_template == NULL) {
      throw_null();
    }
    self_01 = GameObject__get_transform(self->_template,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    value = Transform__get_localScale(self_01,NULL);
    if (pUVar3 == NULL) {
      throw_null();
    }
    Transform__set_localScale(pUVar3,value,NULL);
  }
  else {
    self_00 = ObjectPool__CreateNewObject(self,position,rotation,a3_00);
    if (self_00 == NULL) {
      throw_null();
    }
  }
  GameObject__SetActive(self_00,true,NULL);
  self_02 = self->_aliveObjects;
  key = Object__GetInstanceID((UnityEngine_Object *)self_00,NULL);
  if (self_02 == NULL) {
    throw_null();
  }
  Dictionary_int__object___Add(self_02,key,self_00,_MI_Dictionary_int__GameObject__Add__);
LAB_05dc919c:
  if (pvVar4 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar4,NULL);
  }
  return self_00;
}
//@@ 03d0f34c QFSW.MOP2.ObjectPool$$GetObjectComponent<object>
void * ObjectPool__GetObjectComponent_object_(QFSW_MOP2_ObjectPool *self,void *a1)
{
  UnityEngine_Transform *self_00;
  void *pvVar1;
  UnityEngine_Vector3 position;
  if (*(long *)((long)a1 + 0x38) == 0) {
    func_0x036c1900(a1);
  }
  if ((self->_template != NULL) &&
     (self_00 = GameObject__get_transform(self->_template,NULL),
     self_00 != NULL)) {
    position = Transform__get_position(self_00,NULL);
    pvVar1 = ObjectPool__GetObjectComponent_object_
                       (self,position,(void *)**(undefined8 **)((long)a1 + 0x38));
    return pvVar1;
  }
  throw_null();
}
//@@ 03d0f550 QFSW.MOP2.ObjectPool$$GetObjectComponent<object>
void * ObjectPool__GetObjectComponent_object_
                 (QFSW_MOP2_ObjectPool *self,UnityEngine_Vector3 position,void *a2)
{
  UnityEngine_Transform *self_00;
  void *pvVar1;
  UnityEngine_Quaternion rotation;
  if (*(long *)((long)a2 + 0x38) == 0) {
    func_0x036c1900(a2);
  }
  if ((self->_template != NULL) &&
     (self_00 = GameObject__get_transform(self->_template,NULL),
     self_00 != NULL)) {
    rotation = Transform__get_rotation(self_00,NULL);
    pvVar1 = ObjectPool__GetObjectComponent_object_
                       (self,position,rotation,(void *)**(undefined8 **)((long)a2 + 0x38));
    return pvVar1;
  }
  throw_null();
}
//@@ 03d0f5f0 QFSW.MOP2.ObjectPool$$GetObjectComponent<object>
void * ObjectPool__GetObjectComponent_object_
                 (QFSW_MOP2_ObjectPool *self,UnityEngine_Vector3 position,
                 UnityEngine_Quaternion rotation,void *a3)
{
  UnityEngine_GameObject *obj;
  void *pvVar1;
  if (*(long *)((long)a3 + 0x38) == 0) {
    func_0x036c1900(a3);
  }
  obj = ObjectPool__GetObject(self,position,rotation,NULL);
  pvVar1 = ObjectPool__GetObjectComponent_object_
                     (self,obj,(void *)**(undefined8 **)((long)a3 + 0x38));
  return pvVar1;
}
//@@ 03d0f3a4 QFSW.MOP2.ObjectPool$$GetObjectComponent<object>
void * ObjectPool__GetObjectComponent_object_
                 (QFSW_MOP2_ObjectPool *self,UnityEngine_GameObject *obj,void *a2)
{
  void *a2_00;
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  System_Type *item2;
  void *pvVar4;
  long lVar5;
  System_IntPtr handle;
  undefined8 uStack_50;
  void *pvStack_48;
  undefined8 uStack_38;
  if (*(long *)((long)a2 + 0x38) == 0) {
    if (*(long *)((long)a2 + 0x38) == 0) {
      func_0x036c1900(a2);
    }
  }
  uStack_38 = 0;
  if (obj != NULL) {
    iVar3 = Object__GetInstanceID((UnityEngine_Object *)obj,NULL);
    handle.m_value = (*(System_IntPtr **)((long)a2 + 0x38))->m_value;
    item2 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
    uStack_50 = 0;
    pvStack_48 = NULL;
    ValueTuple_int__object____ctor((int)&uStack_50,iVar3,item2,_MI_ValueTuple_int__Type___ctor__);
    a2_00 = pvStack_48;
    if (self->_componentCache != NULL) {
      iVar3 = (int)uStack_50;
      bVar2 = Dictionary_ValueTuple_int__object___object___TryGetValue
                        (self->_componentCache,iVar3,pvStack_48,&uStack_38);
      uVar1 = uStack_38;
      if (bVar2) {
        lVar5 = *(long *)(*(long *)((long)a2 + 0x38) + 8);
        if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = get_generic_class(lVar5);
        }
        pvVar4 = (void *)func_0x03688228(uVar1,lVar5);
        if (pvVar4 != NULL) {
          return pvVar4;
        }
        if (self->_componentCache == NULL)
        goto LAB_03d0f54c;
        Dictionary_ValueTuple_int__object___object___Remove(self->_componentCache,iVar3,a2_00);
      }
      pvVar4 = GameObject__GetComponent_object_(obj,*(void **)(*(long *)((long)a2 + 0x38) + 0x10));
      if (pvVar4 != NULL) {
        if (self->_componentCache == NULL)
        goto LAB_03d0f54c;
        Dictionary_ValueTuple_int__object___object___set_Item
                  (self->_componentCache,iVar3,a2_00,pvVar4);
      }
      return pvVar4;
    }
  }
LAB_03d0f54c:
  throw_null();
}
//@@ 05dc92bc QFSW.MOP2.ObjectPool$$Release
void ObjectPool__Release(QFSW_MOP2_ObjectPool *self,UnityEngine_GameObject *obj,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int key;
  List_UnityEngine_GameObject *self_00;
  System_String *message;
  QFSW_MOP2_MasterObjectPooler *pQVar4;
  Array_UnityEngine_GameObject *pAVar5;
  void *pvVar6;
  void *self_01;
  if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
  }
  pvVar6 = (ObjectPool_TypeInfo->statics->MarkerRelease).m_Ptr.m_value;
  if (pvVar6 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar6,NULL);
  }
  if (obj == NULL) {
    throw_null();
  }
  self_01 = self->_aliveObjects;
  key = Object__GetInstanceID((UnityEngine_Object *)obj,NULL);
  if (self_01 == NULL) {
    throw_null();
  }
  bVar3 = Dictionary_int__object___Remove(self_01,key,_MI_Dictionary_int__GameObject__Remove__);
  if (bVar3) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)obj,NULL);
    lVar2 = _MI_List_GameObject__Add__;
    if (!bVar3) goto LAB_05dc951c;
    self_00 = self->_pooledObjects;
    if (self->_maxSize < 1) {
      if (self_00 == NULL) goto LAB_05dc9560;
    }
    else {
      if (self_00 == NULL) {
        throw_null();
      }
      if (self->_maxSize <= self_00->_size) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy((UnityEngine_Object *)obj,NULL);
        goto LAB_05dc951c;
      }
    }
    pAVar5 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar5 == NULL) {
LAB_05dc9560:
      throw_null();
    }
    uVar1 = self_00->_size;
    if (uVar1 < (uint)pAVar5->length) {
      self_00->_size = uVar1 + 1;
      pAVar5->items[(int)uVar1] = obj;
    }
    else {
      List_object___AddWithResize
                (self_00,obj,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    GameObject__SetActive(obj,false,NULL);
  }
  else {
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    pQVar4 = MasterObjectPooler_TypeInfo->statics->Instance;
    if (pQVar4 == NULL) {
      throw_null();
    }
    if (pQVar4->_LogReleaseWarnings != false) {
      message = String__Format(_STR__Object___0___could_not_be_found_in_pool,obj,self->_name,
                               NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
    }
  }
LAB_05dc951c:
  if (pvVar6 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar6,NULL);
  }
  return;
}
//@@ 05dc95f4 QFSW.MOP2.ObjectPool$$Release
void ObjectPool__Release(QFSW_MOP2_ObjectPool *self,void *objs,void *a2)
{
  undefined8 *puVar1;
  long *plVar2;
  UnityEngine_GameObject *obj;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (objs == NULL) {
    throw_null();
  }
  lVar3 = *(long *)objs;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IEnumerable_GameObject__TypeInfo) {
        puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_05dc96ac;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  a2 = NULL;
  puVar1 = (undefined8 *)func_0x036c1bd8(objs);
LAB_05dc96ac:
  plVar2 = (long *)(*(code *)*puVar1)(objs,puVar1[1]);
  do {
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc9730;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    a2 = NULL;
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_05dc9730:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      if (plVar2 == NULL) {
        return;
      }
      lVar3 = *plVar2;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 == 0) goto LAB_05dc97f0;
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_GameObject__TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc9794;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    a2 = NULL;
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_05dc9794:
    obj = (UnityEngine_GameObject *)(*(code *)*puVar1)(plVar2,puVar1[1]);
    ObjectPool__Release(self,obj,a2);
  } while( true );
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar5 = piVar5 + 4;
    if (uVar4 == 0) break;
    if (*(long *)(piVar5 + -2) == _IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
      goto LAB_05dc980c;
    }
  }
LAB_05dc97f0:
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_05dc980c:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return;
}
//@@ 05dc98ac QFSW.MOP2.ObjectPool$$ReleaseAll
void ObjectPool__ReleaseAll(QFSW_MOP2_ObjectPool *self,void *a1)
{
  int length;
  void *collection;
  void *a2;
  List_UnityEngine_GameObject *self_00;
  self_00 = self->_releaseAllBuffer;
  if (self_00 != NULL) {
    length = self_00->_size;
    self_00->_size = 0;
    self_00->_version = self_00->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)self_00->_items,0,length,NULL);
      self_00 = self->_releaseAllBuffer;
    }
    if ((self->_aliveObjects != NULL) &&
       (collection = Dictionary_int__object___get_Values
                               (self->_aliveObjects,_MI_Dictionary_int__GameObject__get_Values__),
       self_00 != NULL)) {
      a2 = _MI_List_GameObject__AddRange__;
      List_object___AddRange(self_00,collection,_MI_List_GameObject__AddRange__);
      ObjectPool__Release(self,self->_releaseAllBuffer,a2);
      return;
    }
  }
  throw_null();
}
//@@ 05dc9a64 QFSW.MOP2.ObjectPool$$Destroy
void ObjectPool__Destroy(QFSW_MOP2_ObjectPool *self,UnityEngine_GameObject *obj,void *a2)
{
  int key;
  void *self_00;
  if (obj != NULL) {
    self_00 = self->_aliveObjects;
    key = Object__GetInstanceID((UnityEngine_Object *)obj,NULL);
    if (self_00 != NULL) {
      Dictionary_int__object___Remove(self_00,key,_MI_Dictionary_int__GameObject__Remove__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 05dc9e1c QFSW.MOP2.ObjectPool$$Destroy
void ObjectPool__Destroy(QFSW_MOP2_ObjectPool *self,void *objs,void *a2)
{
  undefined8 *puVar1;
  long *plVar2;
  UnityEngine_GameObject *obj;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (objs == NULL) {
    throw_null();
  }
  lVar3 = *(long *)objs;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IEnumerable_GameObject__TypeInfo) {
        puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_05dc9ed4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  a2 = NULL;
  puVar1 = (undefined8 *)func_0x036c1bd8(objs);
LAB_05dc9ed4:
  plVar2 = (long *)(*(code *)*puVar1)(objs,puVar1[1]);
  do {
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc9f58;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    a2 = NULL;
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_05dc9f58:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      if (plVar2 == NULL) {
        return;
      }
      lVar3 = *plVar2;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 == 0) goto LAB_05dca018;
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_GameObject__TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc9fbc;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    a2 = NULL;
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_05dc9fbc:
    obj = (UnityEngine_GameObject *)(*(code *)*puVar1)(plVar2,puVar1[1]);
    ObjectPool__Destroy(self,obj,a2);
  } while( true );
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar5 = piVar5 + 4;
    if (uVar4 == 0) break;
    if (*(long *)(piVar5 + -2) == _IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
      goto LAB_05dca034;
    }
  }
LAB_05dca018:
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_05dca034:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return;
}
//@@ 05dca238 QFSW.MOP2.ObjectPool$$Populate
void ObjectPool__Populate(QFSW_MOP2_ObjectPool *self,int quantity,int a2,void *a3)
{
  uint uVar1;
  uint uVar2;
  long lVar3;
  UnityEngine_GameObject *self_00;
  List_UnityEngine_GameObject *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  Array_UnityEngine_GameObject *pAVar4;
  void *pvVar5;
  pvVar5 = (void *)(ulong)(uint)quantity;
  a1 = pvVar5;
  if ((bRam0000000008636c9c & 1) == 0) {
    bRam0000000008636c9c = 1;
    a1 = extraout_x1;
  }
  if (a2 != 1) {
    if (a2 == 0) {
      if (self->_pooledObjects == NULL) goto LAB_05dca36c;
      pvVar5 = (void *)(ulong)(uint)(quantity - self->_pooledObjects->_size);
    }
    else {
      pvVar5 = NULL;
    }
  }
  if (0 < self->_maxSize) {
    if (self->_pooledObjects == NULL) {
LAB_05dca36c:
      throw_null();
    }
    uVar2 = self->_maxSize - self->_pooledObjects->_size;
    uVar1 = (uint)pvVar5;
    if ((int)uVar2 <= (int)(uint)pvVar5) {
      uVar1 = uVar2;
    }
    pvVar5 = (void *)(ulong)uVar1;
  }
  if (0 < (int)pvVar5) {
    do {
      self_00 = ObjectPool__CreateNewObject(self,a1);
      if (self_00 == NULL) goto LAB_05dca36c;
      GameObject__SetActive(self_00,false,NULL);
      lVar3 = _MI_List_GameObject__Add__;
      self_01 = self->_pooledObjects;
      if (self_01 == NULL) goto LAB_05dca36c;
      pAVar4 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar4 == NULL) goto LAB_05dca36c;
      uVar1 = self_01->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_01->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = self_00;
        a1 = extraout_x1_00;
      }
      else {
        List_object___AddWithResize
                  (self_01,self_00,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        a1 = extraout_x1_01;
      }
      uVar1 = (int)pvVar5 - 1;
      pvVar5 = (void *)(ulong)uVar1;
    } while (uVar1 != 0);
  }
  return;
}
//@@ 05dc81d4 QFSW.MOP2.ObjectPool$$Purge
void ObjectPool__Purge(QFSW_MOP2_ObjectPool *self,void *a1)
{
  int length;
  UnityEngine_Object *pUVar1;
  bool bVar2;
  void *self_00;
  List_UnityEngine_GameObject *pLVar3;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  UnityEngine_Object *pUStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  UnityEngine_Object *pUStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  UnityEngine_Object *pUStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pUStack_70 = NULL;
  uStack_98 = 0;
  uStack_90 = 0;
  pUStack_88 = NULL;
  if (self->_pooledObjects != NULL) {
    List_object___GetEnumerator(self->_pooledObjects,_MI_List_GameObject__GetEnumerator__);
    pUStack_70 = pUStack_a0;
    uStack_78 = uStack_a8;
    uStack_80 = uStack_b0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_GameObject__MoveNext__),
          pUVar1 = pUStack_70, bVar2) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy(pUVar1,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_GameObject__Dispose__);
    if ((self->_aliveObjects != NULL) &&
       (self_00 = Dictionary_int__object___get_Values
                            (self->_aliveObjects,_MI_Dictionary_int__GameObject__get_Values__),
       self_00 != NULL)) {
      ValueCollection_int__object___GetEnumerator
                (self_00,_MI_ValueCollection_int__GameObject__GetEnumerator__);
      while (bVar2 = Enumerator_int__object___MoveNext
                               ((int)&uStack_98,_MI_Enumerator_int__GameObject__MoveNext__),
            pUVar1 = pUStack_88, bVar2) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy(pUVar1,NULL);
      }
      Enumerator_int__object___Dispose((int)&uStack_98,_MI_Enumerator_int__GameObject__Dispose__);
      pLVar3 = self->_pooledObjects;
      if (pLVar3 != NULL) {
        length = pLVar3->_size;
        pLVar3->_size = 0;
        pLVar3->_version = pLVar3->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
        }
        if (self->_aliveObjects != NULL) {
          Dictionary_int__object___Clear
                    (self->_aliveObjects,_MI_Dictionary_int__GameObject__Clear__);
          if (self->_componentCache != NULL) {
            Dictionary_ValueTuple_int__object___object___Clear
                      (self->_componentCache,_MI_Dictionary_ValueTuple_int__Type___object__Clear__);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 05dca4ec QFSW.MOP2.ObjectPool$$GetAllActiveObjects
void * ObjectPool__GetAllActiveObjects(QFSW_MOP2_ObjectPool *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  undefined8 *puVar2;
  void *self_00;
  void *object;
  if ((bRam0000000008636c9e & 1) == 0) {
    bRam0000000008636c9e = 1;
    a1 = extraout_x1;
  }
  if (self->_aliveObjects != NULL) {
    pvVar1 = Dictionary_int__object___get_Values
                       (self->_aliveObjects,_MI_Dictionary_int__GameObject__get_Values__);
    puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_00 = (void *)puVar2[1];
    if (self_00 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar2;
      self_00 = (void *)object_new(_Func_GameObject__bool__TypeInfo);
      Func_object__bool____ctor
                (self_00,object,(int)_MI___c__GetAllActiveObjects_b__57_0__,NULL);
      puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar2 = self_00;
    }
    pvVar1 = Enumerable__Where_object_(pvVar1,self_00,_MI_Where_GameObject___);
    return pvVar1;
  }
  throw_null(0,a1);
}
//@@ 05dcb164 QFSW.MOP2.ObjectPool$$AliveObjects
void * ObjectPool__AliveObjects(QFSW_MOP2_ObjectPool *self,void *a1)
{
  return self->_aliveObjects;
}
//@@ 05dcb16c QFSW.MOP2.ObjectPool$$GetAllActiveObjectsEnumerator
int ObjectPool__GetAllActiveObjectsEnumerator(QFSW_MOP2_ObjectPool *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  undefined8 *in_x8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  if ((bRam0000000008636c9f & 1) == 0) {
    bRam0000000008636c9f = 1;
    a1 = extraout_x1;
  }
  if (self->_aliveObjects != NULL) {
    iVar1 = Dictionary_int__object___GetEnumerator
                      (self->_aliveObjects,_MI_Dictionary_int__GameObject__GetEnumerator__);
    in_x8[1] = uStack_40;
    *in_x8 = uStack_48;
    in_x8[3] = uStack_30;
    in_x8[2] = uStack_38;
    in_x8[4] = uStack_28;
    return iVar1;
  }
  throw_null(0,a1);
}
//@@ 05dcb1e4 QFSW.MOP2.ObjectPool$$GetAliveObjectsCount
int ObjectPool__GetAliveObjectsCount(QFSW_MOP2_ObjectPool *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  if ((bRam0000000008636ca0 & 1) == 0) {
    bRam0000000008636ca0 = 1;
    a1 = extraout_x1;
  }
  if (self->_aliveObjects != NULL) {
    iVar1 = Dictionary_int__object___get_Count
                      (self->_aliveObjects,_MI_Dictionary_int__GameObject__get_Count__);
    return iVar1;
  }
  throw_null(0,a1);
}
//@@ 05dcb234 QFSW.MOP2.ObjectPool$$Awake
void ObjectPool__Awake(QFSW_MOP2_ObjectPool *self,void *a1)
{
  self->Initialized = false;
  return;
}
//@@ 05dcb23c QFSW.MOP2.ObjectPool$$OnSceneUnload
void ObjectPool__OnSceneUnload
               (QFSW_MOP2_ObjectPool *self,UnityEngine_SceneManagement_Scene scene,void *a2)
{
  void *in_x3;
  ObjectPool__CleanseInternal(self,(void *)(ulong)(uint)scene.m_Handle);
  if (self->_repopulateOnSceneChange != false) {
    ObjectPool__Populate(self,self->_defaultSize,0,in_x3);
    return;
  }
  return;
}
//@@ 05dcb26c QFSW.MOP2.ObjectPool$$.cctor
void ObjectPool___cctor(void *a0)
{
  System_String *pSVar1;
  uint uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(_STR__ObjectPool_GetObject_,1,0,0,NULL);
  pSVar1 = _STR__ObjectPool_Release_;
  (ObjectPool_TypeInfo->statics->_markerGetObject).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  pSVar1 = _STR__ObjectPool_ReleaseAll_;
  (ObjectPool_TypeInfo->statics->MarkerRelease).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  (ObjectPool_TypeInfo->statics->MarkerReleaseAll).m_Ptr.m_value = (void *)(ulong)uVar2;
  return;
}
