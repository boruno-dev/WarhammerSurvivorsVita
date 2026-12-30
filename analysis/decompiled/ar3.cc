//@@ 074cd180 Wilson.UI.WSArcanaGridModule$$Populate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaGridModule__Populate
               (Wilson_UI_WSArcanaGridModule *self,Wilson_UI_WSArcanaMainSelectionPage *page,
               VampireSurvivors_Data_DataManager *dataManager,
               VampireSurvivors_Framework_ArcanaManager *arcanaManager,
               VampireSurvivors_Objects_PlayerOptions *playerOptions,bool useCachedOptions,void *a6)

{
  int iVar1;
  void *pvVar2;
  Wilson_UI_UISelectableGroup_T_ *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  VampireSurvivors_Data_DataManager *a2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  
  a2 = dataManager;
  if ((bRam000000000864ed2d & 1) == 0) {
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__get_Count__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_UISelectableGroup_WSUIArcanaCard___get_Count__);
    init_metadata(&MI_List_UISelectableGroup_WSUIArcanaCard___get_Item__);
    init_metadata(&MI_UISelectableGroup_WSUIArcanaCard__Select__);
    bRam000000000864ed2d = 1;
  }
  self->_page = page;
  write_barrier(&self->_page,page);
  self->_dataManager = dataManager;
  write_barrier(&self->_dataManager,dataManager);
  self->_arcanaManager = arcanaManager;
  write_barrier(&self->_arcanaManager,arcanaManager);
  self->_playerOptions = playerOptions;
  write_barrier(&self->_playerOptions,playerOptions);
  (**(code **)&self->klass[1].field_0x60)(self,*(undefined8 *)&self->klass[1].field_0x68);
  pvVar2 = extraout_x1;
  if (useCachedOptions) {
    if (self->_cachedOptions == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
    goto LAB_074cd324;
    iVar1 = Dictionary_Int32Enum__object___get_Count
                      (self->_cachedOptions,_MI_Dictionary_ArcanaType__ArcanaData__get_Count__);
    pvVar2 = extraout_x1_00;
    if (iVar1 < 1) goto LAB_074cd27c;
    WSArcanaGridModule__GenerateGridOfCards(self,self->_cachedOptions,a2);
  }
  else {
LAB_074cd27c:
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd324;
    if (pVVar3->DraftArcanaCount < 1) {
      WSArcanaGridModule__GenerateFullArcanaGrid(self,pvVar2);
      pVVar3 = GM_TypeInfo->statics->Core;
      if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd324;
      pVVar3->_giveMainArcana = false;
    }
    else {
      WSArcanaGridModule__GenerateSubsetArcanaGrid(self,pvVar2);
    }
  }
  pvVar2 = *(void **)&self->field_0x18;
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      return;
    }
    self_00 = List_object___get_Item
                        (pvVar2,0,_MI_List_UISelectableGroup_WSUIArcanaCard___get_Item__);
    if (self_00 != (Wilson_UI_UISelectableGroup_T_ *)0x0) {
      UISelectableGroup_object___Select(self_00,_MI_UISelectableGroup_WSUIArcanaCard__Select__);
      return;
    }
  }
LAB_074cd324:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ce420 Wilson.UI.WSArcanaGridModule$$ClearCachedOptions

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaGridModule__ClearCachedOptions(Wilson_UI_WSArcanaGridModule *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864ed32 & 1) == 0) {
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__Clear__);
    bRam000000000864ed32 = 1;
    a1 = extraout_x1;
  }
  if (self->_cachedOptions != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    Dictionary_Int32Enum__object___Clear
              (self->_cachedOptions,_MI_Dictionary_ArcanaType__ArcanaData__Clear__);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 074d0404 Wilson.UI.WSArcanaGridModule$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaGridModule___ctor(Wilson_UI_WSArcanaGridModule *self,void *a1)

{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864ed33 & 1) == 0) {
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData___ctor__);
    init_metadata(&Dictionary_ArcanaType__ArcanaData__TypeInfo);
    init_metadata(&MI_WSSelectableLayoutGroupControllerModule_WSUIArcanaCard___ctor__);
    bRam000000000864ed33 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_ArcanaType__ArcanaData__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_ArcanaType__ArcanaData___ctor__);
  self->_cachedOptions = self_00;
  write_barrier(&self->_cachedOptions,self_00);
  WSSelectableLayoutGroupControllerModule_object____ctor
            ((Wilson_UI_WSSelectableLayoutGroupControllerModule_TItem_ *)self,
             _MI_WSSelectableLayoutGroupControllerModule_WSUIArcanaCard___ctor__);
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
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,(void *)0x0);
  return;
}


//@@ 07492d84 VampireSurvivors.GameStateArcanaSelectionMain$$OnExit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameStateArcanaSelectionMain__OnExit
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)

{
  void *self_00;
  System_Action *pSVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864eb23 & 1) == 0) {
    init_metadata(&Action_UISignals_ArcanaSelectedSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_AddArcana__);
    init_metadata(&MI_OpenArmoury__);
    init_metadata(&MI_Skip__);
    init_metadata(&MI_Unsubscribe_UISignals_ArcanaSelectedSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_ArcanaSkippedSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_OpenArmourySignal___);
    bRam000000000864eb23 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) {
    pZVar2 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_UISignals_ArcanaSelectedSignal__TypeInfo);
    Action_UISignals_ArcanaSelectedSignal____ctor(self_00,self,(int)_MI_AddArcana__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_UISignals_ArcanaSelectedSignal_
                (pZVar2,self_00,_MI_Unsubscribe_UISignals_ArcanaSelectedSignal___);
      if (self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) {
        pZVar2 = self->_gameStateMachine->SignalBus;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_Skip__,(void *)0x0);
        if (pZVar2 != (Zenject_SignalBus *)0x0) {
          SignalBus__Unsubscribe_UISignals_ArcanaSkippedSignal_
                    (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_ArcanaSkippedSignal___);
          if (self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) {
            pZVar2 = self->_gameStateMachine->SignalBus;
            pSVar1 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar1,self,(int)_MI_OpenArmoury__,(void *)0x0);
            if (pZVar2 != (Zenject_SignalBus *)0x0) {
              SignalBus__Unsubscribe_UISignals_OpenArmourySignal_
                        (pZVar2,pSVar1,_MI_Unsubscribe_UISignals_OpenArmourySignal___);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07492fb4 VampireSurvivors.GameStateArcanaSelectionMain$$AddArcana

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameStateArcanaSelectionMain__AddArcana
               (VampireSurvivors_GameStateArcanaSelectionMain *self,int sig,void *a2)

{
  int bgmType;
  uint uVar1;
  long lVar2;
  List_int *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  void *a2_00;
  VampireSurvivors_GameStateMachine *pVVar3;
  VampireSurvivors_Framework_ArcanaManager *pVVar4;
  Array_int *pAVar5;
  float volume;
  
  if ((bRam000000000864eb24 & 1) == 0) {
    init_metadata(&MI_List_ArcanaType__Add__);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__RETURN_TO_GAME_);
    bRam000000000864eb24 = 1;
  }
  lVar2 = _MI_List_ArcanaType__Add__;
  pVVar3 = self->_gameStateMachine;
  if ((((pVVar3 != (VampireSurvivors_GameStateMachine *)0x0) &&
       (pVVar3->GameplayManager != (VampireSurvivors_Framework_GameManager *)0x0)) &&
      (pVVar4 = pVVar3->GameplayManager->_arcanaManager,
      pVVar4 != (VampireSurvivors_Framework_ArcanaManager *)0x0)) &&
     (self_00 = pVVar4->ActiveArcanas, self_00 != (List_int *)0x0)) {
    pAVar5 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar5 != (Array_int *)0x0) {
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
        if (pVVar3 == (VampireSurvivors_GameStateMachine *)0x0) goto LAB_07493194;
      }
      if ((pVVar3->GameplayManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar4 = pVVar3->GameplayManager->_arcanaManager,
         pVVar4 != (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
        a2_00 = (void *)0x0;
        ArcanaManager__TriggerArcana(pVVar4,sig,(void *)0x0);
        if ((self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) &&
           (self_01 = self->_gameStateMachine->GameplayManager,
           self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) {
          GameManager__ResumeGame(self_01,(void *)0x0);
          StateMachineState__FireEvent
                    ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,a2_00);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          if (cRam000000000864eba4 == '\0') {
            init_metadata(&SoundManager_TypeInfo);
            cRam000000000864eba4 = '\x01';
          }
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            if (cRam00000000086474b1 == '\0') {
              init_metadata(&SoundManager_TypeInfo);
              cRam00000000086474b1 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
            volume = SoundManager__get_NormalMusicVolume((void *)0x0);
            SoundManager__FadeMusic(bgmType,volume,500.0,(void *)0x0);
            return;
          }
          return;
        }
      }
    }
  }
LAB_07493194:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074931b0 VampireSurvivors.GameStateArcanaSelectionMain$$Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameStateArcanaSelectionMain__Skip
               (VampireSurvivors_GameStateArcanaSelectionMain *self,void *a1)

{
  int bgmType;
  VampireSurvivors_Framework_GameManager *self_00;
  undefined8 uVar1;
  void *in_x2;
  float volume;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864eb25 & 1) == 0) {
    init_metadata(&SoundManager_TypeInfo);
    auVar2 = init_metadata(&STR__RETURN_TO_GAME_);
    bRam000000000864eb25 = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->_gameStateMachine == (VampireSurvivors_GameStateMachine *)0x0) ||
     (self_00 = self->_gameStateMachine->GameplayManager, uVar1 = 0,
     self_00 == (VampireSurvivors_Framework_GameManager *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar1,auVar2._8_8_);
  }
  GameManager__ResumeGame(self_00,(void *)0x0);
  StateMachineState__FireEvent
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,in_x2);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (cRam000000000864eba4 == '\0') {
    init_metadata(&SoundManager_TypeInfo);
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (cRam00000000086474b1 == '\0') {
      init_metadata(&SoundManager_TypeInfo);
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume((void *)0x0);
    SoundManager__FadeMusic(bgmType,volume,500.0,(void *)0x0);
    return;
  }
  return;
}


//@@ 07498e08 VampireSurvivors.GameStatePlaying$$ShowInitialArcanaSelection

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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


