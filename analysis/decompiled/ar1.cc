//@@ 074cc974 Wilson.UI.WSArcanaMainSelectionPage$$OnShowStart

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaMainSelectionPage__OnShowStart
               (Wilson_UI_WSArcanaMainSelectionPage *self,UnityEngine_GameObject *g,void *a2)

{
  bool bVar1;
  VampireSurvivors_UI_AspectMask *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  Rewired_Player *player;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  System_Action_T1__T2_ *self_01;
  List_int *self_02;
  int iVar4;
  void *a1;
  void *in_x6;
  undefined8 *puVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  void *pvVar7;
  VampireSurvivors_Framework_MultiplayerManager *pVVar8;
  VampireSurvivors_Data_DataManager *dataManager;
  Wilson_UI_UIButtonGroup_T_ *pWVar9;
  System_Action_T_ *pSVar10;
  VampireSurvivors_Framework_ArcanaManager *arcanaManager;
  void *pvVar11;
  Wilson_UI_WSActiveArcanaListModule *self_03;
  
  if ((bRam000000000864ed20 & 1) == 0) {
    init_metadata(&Action_Button__TypeInfo);
    init_metadata(&Action_Localize__TypeInfo);
    init_metadata(&Action_ArcanaData__ArcanaType__TypeInfo);
    init_metadata(&ClickedEvent_Button__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_ForEach_Button___);
    init_metadata(&MI_ForEach_Localize___);
    init_metadata(&MI_List_ItemType__Contains__);
    init_metadata(&MI_List_ArcanaType__get_Count__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__OnShowStart_b__45_0__);
    init_metadata(&MI___c__OnShowStart_b__45_1__);
    init_metadata(&MI___c__OnShowStart_b__45_3__);
    init_metadata(&MI___c__OnShowStart_b__45_4__);
    init_metadata(&__c_TypeInfo);
    init_metadata(&MI_UIButtonGroup_Button__AddClickListener__);
    init_metadata(&MI_ShowArcanaInfoPanel__);
    init_metadata(&MI__OnShowStart_b__45_2__);
    init_metadata(&MI__OnShowStart_b__45_5__);
    init_metadata(&MI__OnShowStart_b__45_6__);
    init_metadata(&MI__OnShowStart_b__45_7__);
    bRam000000000864ed20 = 1;
  }
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,(void *)0x0);
  if (cRam0000000008647805 == '\0') {
    init_metadata(&AspectMask_TypeInfo);
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 == (VampireSurvivors_UI_AspectMask *)0x0) goto LAB_074cd17c;
  AspectMask__Disable(self_00,false,(void *)0x0);
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  iVar4 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar4 == 2) {
    pvVar7 = self->_TitleTextGroup;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar10 = (System_Action_T_ *)puVar5[2];
    if (pSVar10 == (System_Action_T_ *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar11 = (void *)*puVar5;
      pSVar10 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
      Action_object____ctor(pSVar10,pvVar11,(int)_MI___c__OnShowStart_b__45_1__,(void *)0x0);
      puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
      *puVar5 = pSVar10;
LAB_074ccc2c:
      write_barrier(puVar5,pSVar10);
    }
LAB_074ccc34:
    LinqExtensions__ForEach_object_(pvVar7,pSVar10,_MI_ForEach_Localize___);
  }
  else if (iVar4 == 1) {
    pvVar7 = self->_TitleTextGroup;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar10 = (System_Action_T_ *)puVar5[1];
    if (pSVar10 == (System_Action_T_ *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar11 = (void *)*puVar5;
      pSVar10 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
      Action_object____ctor(pSVar10,pvVar11,(int)_MI___c__OnShowStart_b__45_0__,(void *)0x0);
      puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar5 = pSVar10;
      goto LAB_074ccc2c;
    }
    goto LAB_074ccc34;
  }
  if (self->Multiplayer == (VampireSurvivors_Framework_MultiplayerManager *)0x0) goto LAB_074cd17c;
  bVar1 = MultiplayerManager__get_IsMultiplayer(self->Multiplayer,(void *)0x0);
  if (bVar1) {
    if (self->Multiplayer == (VampireSurvivors_Framework_MultiplayerManager *)0x0)
    goto LAB_074cd17c;
    bVar1 = MultiplayerManager__IsCharacterTypeInGame(self->Multiplayer,0x30,(void *)0x0);
    if (bVar1) {
      pVVar8 = self->Multiplayer;
      if ((pVVar8 == (VampireSurvivors_Framework_MultiplayerManager *)0x0) ||
         (pVVar2 = MultiplayerManager__GetCharacterControllerFromType(pVVar8,0x30,(void *)0x0),
         pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_074cd17c;
      MultiplayerManager__SelectPlayer
                (pVVar8,(Rewired_Player *)pVVar2->_player,true,true,200.0,(void *)0x0);
    }
    else {
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd17c;
      if (pVVar6->DraftArcanaCount < 1) {
        if (self->Multiplayer == (VampireSurvivors_Framework_MultiplayerManager *)0x0)
        goto LAB_074cd17c;
        MultiplayerManager__SelectPlayerOne(self->Multiplayer,true,true,(void *)0x0);
      }
      else {
        pVVar2 = pVVar6->ChestWinnerPlayer;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar2,(UnityEngine_Object *)0x0,(void *)0x0);
        pVVar8 = self->Multiplayer;
        if (bVar1) {
          pVVar6 = GM_TypeInfo->statics->Core;
          if (((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
              (pVVar2 = pVVar6->ChestWinnerPlayer,
              pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) ||
             (pVVar8 == (VampireSurvivors_Framework_MultiplayerManager *)0x0)) goto LAB_074cd17c;
          MultiplayerManager__SelectPlayer
                    (pVVar8,(Rewired_Player *)pVVar2->_player,true,true,200.0,(void *)0x0);
        }
        else {
          if (pVVar8 == (VampireSurvivors_Framework_MultiplayerManager *)0x0) goto LAB_074cd17c;
          MultiplayerManager__SelectPlayerOne(pVVar8,true,true,(void *)0x0);
        }
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd17c;
        if (pVVar6->DraftArcanaCount == 1) {
          pVVar6->ChestWinnerPlayer = (VampireSurvivors_Objects_Characters_CharacterController *)0x0
          ;
          write_barrier(&pVVar6->ChestWinnerPlayer,0);
        }
      }
    }
    if (self->Multiplayer == (VampireSurvivors_Framework_MultiplayerManager *)0x0)
    goto LAB_074cd17c;
    player = MultiplayerManager__GetSelectedPlayer(self->Multiplayer,(void *)0x0);
    if (self->Multiplayer == (VampireSurvivors_Framework_MultiplayerManager *)0x0)
    goto LAB_074cd17c;
    pVVar2 = MultiplayerManager__GetCharacter(self->Multiplayer,player,(void *)0x0);
  }
  else {
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd17c;
    pVVar2 = GameManager__get_Player(pVVar6,(void *)0x0);
  }
  self->_controllingCharacter = pVVar2;
  write_barrier(&self->_controllingCharacter,pVVar2);
  pVVar6 = GM_TypeInfo->statics->Core;
  if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074cd17c;
  pVVar6->_interactingPlayer = self->_controllingCharacter;
  write_barrier(&pVVar6->_interactingPlayer);
  if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar3 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
     (pVVar3->UnlockedArcanas == (List_int *)0x0)) goto LAB_074cd17c;
  if (0x16 < pVVar3->UnlockedArcanas->_size) {
    self->DraftCardCount = 6;
  }
  if (self->_ArcanaGridModule == (Wilson_UI_WSArcanaGridModule *)0x0) goto LAB_074cd17c;
  pvVar7 = (void *)(ulong)self->_holdingOntoCachedOptions;
  WSArcanaGridModule__Populate
            (self->_ArcanaGridModule,self,self->_data,self->_arcanaManager,self->_playerOptions,
             self->_holdingOntoCachedOptions,in_x6);
  self_03 = self->_ActiveArcanaListModule;
  dataManager = self->_data;
  arcanaManager = self->_arcanaManager;
  self_01 = (System_Action_T1__T2_ *)object_new(_Action_ArcanaData__ArcanaType__TypeInfo);
  Action_object__Int32Enum____ctor(self_01,self,(int)_MI_ShowArcanaInfoPanel__,(void *)0x0);
  if (self_03 == (Wilson_UI_WSActiveArcanaListModule *)0x0) goto LAB_074cd17c;
  WSActiveArcanaListModule__Populate
            (self_03,(VampireSurvivors_UI_BaseUIPage *)self,dataManager,arcanaManager,self_01,pvVar7
            );
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  iVar4 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar4 == 2) {
    if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
        pVVar3 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
       (self_02 = pVVar3->CollectedItems, self_02 == (List_int *)0x0)) goto LAB_074cd17c;
    iVar4 = 0x1469;
LAB_074ccf5c:
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_02,iVar4,
                       _MI_List_ItemType__Contains__);
    if (bVar1) goto LAB_074ccf6c;
    pvVar7 = self->_ArmouryButtonGroup;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar10 = (System_Action_T_ *)puVar5[4];
    if (pSVar10 == (System_Action_T_ *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar11 = (void *)*puVar5;
      pSVar10 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar10,pvVar11,(int)_MI___c__OnShowStart_b__45_4__,(void *)0x0);
      puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
      *puVar5 = pSVar10;
      goto LAB_074cd094;
    }
  }
  else {
    if (iVar4 == 1) {
      if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
          pVVar3 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
         (self_02 = pVVar3->CollectedItems, self_02 == (List_int *)0x0)) goto LAB_074cd17c;
      iVar4 = 0x1404;
      goto LAB_074ccf5c;
    }
LAB_074ccf6c:
    pWVar9 = self->_ArmouryButtonGroup;
    pvVar7 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar7,self,(int)_MI__OnShowStart_b__45_2__,(void *)0x0);
    if (pWVar9 == (Wilson_UI_UIButtonGroup_T_ *)0x0) goto LAB_074cd17c;
    UIButtonGroup_object___AddClickListener
              (pWVar9,pvVar7,_MI_UIButtonGroup_Button__AddClickListener__);
    pvVar7 = self->_ArmouryButtonGroup;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar10 = (System_Action_T_ *)puVar5[3];
    if (pSVar10 == (System_Action_T_ *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar11 = (void *)*puVar5;
      pSVar10 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar10,pvVar11,(int)_MI___c__OnShowStart_b__45_3__,(void *)0x0);
      puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
      *puVar5 = pSVar10;
LAB_074cd094:
      write_barrier(puVar5,pSVar10);
    }
  }
  LinqExtensions__ForEach_object_(pvVar7,pSVar10,_MI_ForEach_Button___);
  pWVar9 = self->_GetButtonGroup;
  pvVar7 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor(pvVar7,self,(int)_MI__OnShowStart_b__45_5__,(void *)0x0);
  if (pWVar9 != (Wilson_UI_UIButtonGroup_T_ *)0x0) {
    UIButtonGroup_object___AddClickListener
              (pWVar9,pvVar7,_MI_UIButtonGroup_Button__AddClickListener__);
    pWVar9 = self->_RerollButtonGroup;
    pvVar7 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar7,self,(int)_MI__OnShowStart_b__45_6__,(void *)0x0);
    if (pWVar9 != (Wilson_UI_UIButtonGroup_T_ *)0x0) {
      UIButtonGroup_object___AddClickListener
                (pWVar9,pvVar7,_MI_UIButtonGroup_Button__AddClickListener__);
      pWVar9 = self->_SkipButtonGroup;
      pvVar7 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
      ClickedEvent_object____ctor(pvVar7,self,(int)_MI__OnShowStart_b__45_7__,(void *)0x0);
      if (pWVar9 != (Wilson_UI_UIButtonGroup_T_ *)0x0) {
        UIButtonGroup_object___AddClickListener
                  (pWVar9,pvVar7,_MI_UIButtonGroup_Button__AddClickListener__);
        WSArcanaMainSelectionPage__UpdateRerollState(self,a1);
        return;
      }
    }
  }
LAB_074cd17c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074cd728 Wilson.UI.WSArcanaMainSelectionPage$$ShowArcanaInfoPanel

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaMainSelectionPage__ShowArcanaInfoPanel
               (Wilson_UI_WSArcanaMainSelectionPage *self,
               VampireSurvivors_Data_ArcanaData *arcanaData,int arcanaType,void *a3)

{
  bool bVar1;
  bool bVar2;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  List_int *self_00;
  Wilson_UI_WSArcanaPanelManager *self_01;
  UnityEngine_UI_Selectable *self_02;
  
  if ((bRam000000000864ed22 & 1) == 0) {
    init_metadata(&MI_List_ArcanaType__Contains__);
    init_metadata(&MI_UIGroup_WSArcanaPanelManager__GetActiveItem__);
    init_metadata(&MI_UIGroup_Button__GetActiveItem__);
    bRam000000000864ed22 = 1;
  }
  if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (pVVar3->UnlockedArcanas != (List_int *)0x0)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedArcanas,arcanaType,
                       _MI_List_ArcanaType__Contains__);
    if ((self->_arcanaManager != (VampireSurvivors_Framework_ArcanaManager *)0x0) &&
       (self_00 = self->_arcanaManager->ActiveArcanas, self_00 != (List_int *)0x0)) {
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_00,arcanaType,
                         _MI_List_ArcanaType__Contains__);
      if ((self->_ArcanaPanelManagerGroup != (Wilson_UI_UIGroup_T_ *)0x0) &&
         (self_01 = UIGroup_object___GetActiveItem
                              (self->_ArcanaPanelManagerGroup,
                               _MI_UIGroup_WSArcanaPanelManager__GetActiveItem__),
         self_01 != (Wilson_UI_WSArcanaPanelManager *)0x0)) {
        WSArcanaPanelManager__SetData(self_01,arcanaData,!bVar1,a3);
        self->_currentlySelectedArcanaType = arcanaType;
        if ((self->_GetButtonGroup != (Wilson_UI_UIGroup_T_ *)0x0) &&
           (self_02 = UIGroup_object___GetActiveItem
                                (self->_GetButtonGroup,_MI_UIGroup_Button__GetActiveItem__),
           self_02 != (UnityEngine_UI_Selectable *)0x0)) {
          Selectable__set_interactable(self_02,(bool)(bVar1 & (bVar2 ^ 0xffU)),(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ce108 Wilson.UI.WSArcanaMainSelectionPage$$Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaMainSelectionPage__Skip(Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  void *extraout_x1;
  void *a1_00;
  
  if ((bRam000000000864ed23 & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_ArcanaSkippedSignal___);
    bRam000000000864ed23 = 1;
    a1 = extraout_x1;
  }
  if (self->SignalBus != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_UISignals_ArcanaSkippedSignal_
              (self->SignalBus,_MI_Fire_UISignals_ArcanaSkippedSignal___);
    WSArcanaMainSelectionPage__OnFinalResolve(self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 074ce1d0 Wilson.UI.WSArcanaMainSelectionPage$$Reroll

void WSArcanaMainSelectionPage__Reroll(Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  VampireSurvivors_Framework_NumberTypes_EggFloat *pVVar1;
  Wilson_UI_WSArcanaMainSelectionPage *pWVar2;
  void *extraout_x1;
  void *a1_00;
  void *in_x6;
  VampireSurvivors_Objects_PlayerModifierStats *pVVar3;
  
  pWVar2 = self;
  if ((self->_controllingCharacter != (VampireSurvivors_Objects_Characters_CharacterController *)0x0
      ) && (pVVar3 = self->_controllingCharacter->_playerStats,
           pVVar3 != (VampireSurvivors_Objects_PlayerModifierStats *)0x0)) {
    pVVar3 = pVVar3 + 0x70;
    pVVar1 = EggFloat__op_Decrement
                       (*(VampireSurvivors_Framework_NumberTypes_EggFloat **)pVVar3,(void *)0x0);
    *(VampireSurvivors_Framework_NumberTypes_EggFloat **)pVVar3 = pVVar1;
    write_barrier(pVVar3,pVVar1);
    pWVar2 = (Wilson_UI_WSArcanaMainSelectionPage *)0x0;
    a1 = extraout_x1;
    if (self->_ArcanaGridModule != (Wilson_UI_WSArcanaGridModule *)0x0) {
      WSArcanaGridModule__Populate
                (self->_ArcanaGridModule,self,self->_data,self->_arcanaManager,self->_playerOptions,
                 false,in_x6);
      WSArcanaMainSelectionPage__UpdateRerollState(self,a1_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(pWVar2,a1);
}


//@@ 074cd3a0 Wilson.UI.WSArcanaMainSelectionPage$$UpdateRerollState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaMainSelectionPage__UpdateRerollState
               (Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  undefined8 uVar1;
  void *pvVar2;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar3;
  undefined8 *puVar4;
  VampireSurvivors_Objects_PlayerModifierStats *pVVar5;
  void *pvVar6;
  System_Action_T_ *pSVar7;
  void *object;
  float fVar8;
  
  if ((bRam000000000864ed24 & 1) == 0) {
    init_metadata(&Action_Button__TypeInfo);
    init_metadata(&Action_TextMeshProUGUI__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_ForEach_Button___);
    init_metadata(&MI_ForEach_TextMeshProUGUI___);
    init_metadata(&MI___c__UpdateRerollState_b__51_0__);
    init_metadata(&MI___c__UpdateRerollState_b__51_1__);
    init_metadata(&MI___c__DisplayClass51_0__UpdateRerollState_b__2__);
    init_metadata(&MI___c__DisplayClass51_0__UpdateRerollState_b__3__);
    init_metadata(&__c__DisplayClass51_0_TypeInfo);
    init_metadata(&__c_TypeInfo);
    bRam000000000864ed24 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = (void *)object_new(___c__DisplayClass51_0_TypeInfo,a1);
  Object___ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(undefined8 *)((long)pvVar2 + 0x10) = self;
    write_barrier((undefined8 *)((long)pvVar2 + 0x10),self);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      pvVar6 = self->_RerollButtonGroup;
      if (pVVar3->DraftArcanaCount < 1) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
        }
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar7 = (System_Action_T_ *)puVar4[5];
        if (pSVar7 == (System_Action_T_ *)0x0) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar2 = (void *)*puVar4;
          pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar7,pvVar2,(int)_MI___c__UpdateRerollState_b__51_0__,(void *)0x0)
          ;
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
          *puVar4 = pSVar7;
          write_barrier(puVar4,pSVar7);
        }
      }
      else {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
        }
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar7 = (System_Action_T_ *)puVar4[6];
        if (pSVar7 == (System_Action_T_ *)0x0) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          object = (void *)*puVar4;
          pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar7,object,(int)_MI___c__UpdateRerollState_b__51_1__,(void *)0x0)
          ;
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
          *puVar4 = pSVar7;
          write_barrier(puVar4,pSVar7);
        }
        LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_Button___);
        pvVar6 = self->_RerollRemainingTextGroup;
        pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
        Action_object____ctor
                  (pSVar7,pvVar2,(int)_MI___c__DisplayClass51_0__UpdateRerollState_b__2__,
                   (void *)0x0);
        LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_TextMeshProUGUI___);
        if ((self->_controllingCharacter ==
             (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
           (pVVar5 = self->_controllingCharacter->_playerStats,
           pVVar5 == (VampireSurvivors_Objects_PlayerModifierStats *)0x0)) goto LAB_074cd67c;
        fVar8 = EggFloat__op_Implicit
                          (*(VampireSurvivors_Framework_NumberTypes_EggFloat **)(pVVar5 + 0x70),
                           (void *)0x0);
        uVar1 = _Action_Button__TypeInfo;
        pvVar6 = self->_RerollButtonGroup;
        *(bool *)((long)pvVar2 + 0x18) = 0.0 < fVar8;
        pSVar7 = (System_Action_T_ *)object_new(uVar1);
        Action_object____ctor
                  (pSVar7,pvVar2,(int)_MI___c__DisplayClass51_0__UpdateRerollState_b__3__,
                   (void *)0x0);
      }
      LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_Button___);
      return;
    }
  }
LAB_074cd67c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ce2f0 Wilson.UI.WSArcanaMainSelectionPage$$Select

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaMainSelectionPage__Select(Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  List_int *self_00;
  void *extraout_x1;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Framework_ArcanaManager *pVVar4;
  
  if ((bRam000000000864ed25 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ArcanaType__Contains__);
    init_metadata(&MI_Fire_UISignals_ArcanaSelectedSignal___);
    init_metadata(&STR__Selecting_arcana_);
    bRam000000000864ed25 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Selecting_arcana_,(void *)0x0);
  if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (pVVar2->UnlockedArcanas != (List_int *)0x0)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedArcanas,
                       self->_currentlySelectedArcanaType,_MI_List_ArcanaType__Contains__);
    if (!bVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar4 = pVVar3->_arcanaManager, pVVar4 != (VampireSurvivors_Framework_ArcanaManager *)0x0)
        ) && (self_00 = pVVar4->ActiveArcanas, self_00 != (List_int *)0x0)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_00,
                         self->_currentlySelectedArcanaType,_MI_List_ArcanaType__Contains__);
      if (bVar1) {
        return;
      }
      if (self->SignalBus != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_ArcanaSelectedSignal_
                  (self->SignalBus,self->_currentlySelectedArcanaType,
                   _MI_Fire_UISignals_ArcanaSelectedSignal___);
        WSArcanaMainSelectionPage__OnFinalResolve(self,a1_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ce160 Wilson.UI.WSArcanaMainSelectionPage$$OnFinalResolve

void WSArcanaMainSelectionPage__OnFinalResolve(Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864ed26 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864ed26 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    if (0 < pVVar1->DraftArcanaCount) {
      pVVar1->DraftArcanaCount = pVVar1->DraftArcanaCount + -1;
    }
    self->_holdingOntoCachedOptions = false;
    if (self->_ArcanaGridModule != (Wilson_UI_WSArcanaGridModule *)0x0) {
      WSArcanaGridModule__ClearCachedOptions(self->_ArcanaGridModule,a1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ce470 Wilson.UI.WSArcanaMainSelectionPage$$.ctor

void WSArcanaMainSelectionPage___ctor(Wilson_UI_WSArcanaMainSelectionPage *self,void *a1)

{
  int iVar1;
  VampireSurvivors_UI_BaseUIPage_c *pVVar2;
  void *extraout_x1;
  
  if ((bRam000000000864ed27 & 1) == 0) {
    init_metadata(&BaseUIPage_TypeInfo);
    bRam000000000864ed27 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = BaseUIPage_TypeInfo;
  iVar1 = *(int *)&BaseUIPage_TypeInfo->field_0xe4;
  self->DraftCardCount = 4;
  self->landscapeFullGridCardHeight = 240.0;
  self->landscapeSubGridCardHeight = 480.0;
  self->portraitFullGridCardHeight = 240.0;
  self->portraitSubGridCardHeight = 480.0;
  self->desktopFullGridCardHeight = 320.0;
  self->desktopSubGridCardHeight = 480.0;
  if (iVar1 == 0) {
    rt_class_init(pVVar2,a1);
  }
  BaseUIPage___ctor((VampireSurvivors_UI_BaseUIPage *)self,(void *)0x0);
  return;
}


//@@ 0745a5b4 Wilson.Framework.TheEightpoints$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TheEightpoints___ctor(Wilson_Framework_TheEightpoints *self,void *a1)

{
  int capacity;
  bool bVar1;
  void *self_00;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  if ((bRam000000000864e9a7 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_CharacterController___ctor__);
    init_metadata(&HashSet_CharacterController__TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    bRam000000000864e9a7 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pLVar3 = pVVar2->_mainCharacters,
     pLVar3 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    capacity = pLVar3->_size;
    self_00 = (void *)object_new(_HashSet_CharacterController__TypeInfo,a1);
    HashSet_object____ctor(self_00,capacity,_MI_HashSet_CharacterController___ctor__);
    self->frenziedPlayers = self_00;
    write_barrier(&self->frenziedPlayers,self_00);
    Object___ctor(self,(void *)0x0);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pLVar3 = pVVar2->_mainCharacters,
       pLVar3 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(pLVar3,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__)
          ;
          return;
        }
        if (pVStack_38 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) break;
        CharacterController__AddValueToAttribute(pVStack_38,0x1b61,-1.2,(void *)0x0);
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0745a7ac Wilson.Framework.TheEightpoints$$Tick

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TheEightpoints__Tick(Wilson_Framework_TheEightpoints *self,void *a1)

{
  VampireSurvivors_Objects_Weapons_Weapon *target;
  bool bVar1;
  int iVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined8 uStack_90;
  Wilson_Objects_StatusEffects_StatusEffectData *pWStack_88;
  Wilson_Objects_StatusEffects_StatusEffectData WStack_80;
  
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam000000000864e9a8 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_CharacterController__Add__);
    init_metadata(&MI_HashSet_CharacterController__Remove__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_StatusEffect__get_Count__);
    auVar6 = init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e9a8 = 1;
  }
  uVar3 = auVar6._0_8_;
  WStack_80.StatusEffectType = 0;
  WStack_80.EffectDuration = 0.0;
  WStack_80.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)0x0;
  WStack_80.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = pVVar4->_mainCharacters, uVar3 = 0,
     self_00 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar3,auVar6._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  pWStack_88 = &WStack_80;
  WStack_80.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_b0._8_8_;
  WStack_80.StatusEffectType = auStack_b0._0_4_;
  WStack_80.EffectDuration = (float)auStack_b0._4_4_;
  WStack_80.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)auStack_b0._16_8_;
  uStack_90 = 0;
LAB_0745a8ec:
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&WStack_80,_MI_Enumerator_CharacterController__MoveNext__);
    target = WStack_80.DotSourceWeapon;
    if (!bVar1) {
      Enumerator_object___Dispose((int)&WStack_80,_MI_Enumerator_CharacterController__Dispose__);
      return;
    }
    if (WStack_80.DotSourceWeapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    lVar5 = *(long *)((long)&WStack_80.DotSourceWeapon[3]._projectileFactory + 1);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (0 < *(int *)(lVar5 + 0x18)) {
      if (self->frenziedPlayers == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      bVar1 = HashSet_object___Add
                        (self->frenziedPlayers,WStack_80.DotSourceWeapon,
                         _MI_HashSet_CharacterController__Add__);
      if (bVar1) {
        if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        FrenziedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_d0,-1.0,0.2,0.1,0.2,
                   (void *)0x0);
        auStack_b0._8_8_ = auStack_d0._8_8_;
        auStack_b0._0_8_ = auStack_d0._0_8_;
        auStack_b0._24_8_ = auStack_d0._24_8_;
        auStack_b0._16_8_ = auStack_d0._16_8_;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        auStack_f0._8_8_ = auStack_b0._8_8_;
        auStack_f0._0_8_ = auStack_b0._0_8_;
        auStack_f0._24_8_ = auStack_b0._24_8_;
        auStack_f0._16_8_ = auStack_b0._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (target,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_f0,
                   (void *)0x0,false,(void *)0x0);
        goto LAB_0745a8ec;
      }
      lVar5 = *(long *)((long)&target[3]._projectileFactory + 1);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    }
    if (*(int *)(lVar5 + 0x18) == 1) {
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      iVar2 = StatusEffectHelper__GetStatusEffectsOfTypeCount(target,3,self,(void *)0x0);
      if (0 < iVar2) {
        if (self->frenziedPlayers == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar1 = HashSet_object___Remove
                          (self->frenziedPlayers,target,_MI_HashSet_CharacterController__Remove__);
        if (bVar1) {
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          StatusEffectHelper__RemoveAllStatusEffectsOfType(target,3,self,(void *)0x0);
        }
      }
    }
  } while( true );
}


//@@ 0745aaec Wilson.Framework.TheEightpoints$$OnLevelUp

void TheEightpoints__OnLevelUp
               (Wilson_Framework_TheEightpoints *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a2)

{
  bool bVar1;
  float fVar2;
  
  if (character != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(character,(void *)0x0);
    if (bVar1) {
      return;
    }
    CharacterController__AddValueToAttribute(character,0x1b59,0.02,(void *)0x0);
    CharacterController__AddValueToAttribute(character,0x1b66,0.02,(void *)0x0);
    if (character->_playerStats != (VampireSurvivors_Objects_PlayerModifierStats *)0x0) {
      fVar2 = EggFloat__op_Implicit
                        (*(VampireSurvivors_Framework_NumberTypes_EggFloat **)
                          (character->_playerStats + 0x80),(void *)0x0);
      CharacterController__AddValueToAttribute(character,0x1b5c,fVar2 * 0.02,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0745ab7c Wilson.Framework.TwinTailComet$$Tick

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TwinTailComet__Tick(Wilson_Framework_TwinTailComet *self,void *a1)

{
  bool bVar1;
  bool bVar2;
  long *key;
  int statusEffectType;
  VampireSurvivors_Framework_GameManager *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  int index;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float value;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  float fStack_94;
  
  if ((bRam000000000864e9a9 & 1) == 0) {
    init_metadata(&BlessedStatusEffect_TypeInfo);
    init_metadata(&CursedStatusEffect_TypeInfo);
    init_metadata(&MI_Dictionary_CharacterController__float__Add__);
    init_metadata(&MI_Dictionary_CharacterController__float__TryGetValue__);
    init_metadata(&MI_Dictionary_CharacterController__float__set_Item__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_CharacterController__get_Item__);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e9a9 = 1;
  }
  fStack_94 = 0.0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar3->_mainCharacters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    if (0 < self_00->_size) {
      index = 0;
      do {
        key = List_object___get_Item(self_00,index,_MI_List_CharacterController__get_Item__);
        if ((key == (long *)0x0) ||
           (self->_characterControllerHealthCache ==
            (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) goto LAB_0745aef0;
        value = *(float *)(key + 0x5c);
        bVar2 = Dictionary_object__float___TryGetValue
                          (self->_characterControllerHealthCache,key,&fStack_94,
                           _MI_Dictionary_CharacterController__float__TryGetValue__);
        fVar6 = fStack_94;
        if (bVar2) {
          if (cRam000000000862edd9 == '\0') {
            init_metadata(&Mathf_TypeInfo);
            cRam000000000862edd9 = '\x01';
          }
          fVar4 = ABS(fVar6);
          if (fVar4 <= ABS(value)) {
            fVar4 = ABS(value);
          }
          fVar7 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
          fVar5 = fVar4 * 1e-06;
          if (fVar4 * 1e-06 <= fVar7) {
            fVar5 = fVar7;
          }
          if (fVar5 <= ABS(value - fVar6)) {
            bVar2 = false;
            goto LAB_0745ad5c;
          }
        }
        else {
          if (self->_characterControllerHealthCache ==
              (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) goto LAB_0745aef0;
          Dictionary_object__float___Add
                    (self->_characterControllerHealthCache,key,value,
                     _MI_Dictionary_CharacterController__float__Add__);
          bVar2 = true;
LAB_0745ad5c:
          fVar6 = (float)(**(code **)(*key + 0x708))(key,*(undefined8 *)(*key + 0x710));
          fVar6 = fVar6 * 0.5;
          if (value <= fVar6) {
code_r0x0745ae08:
            if (value <= fVar6) {
              if (fVar6 < fStack_94) {
                bVar2 = true;
              }
              if (bVar2) {
                if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                BlessedStatusEffect__MakeData
                          ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_c0,-1.0,0.1,
                           (void *)0x0);
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                auStack_100._8_8_ = auStack_c0._8_8_;
                auStack_100._0_8_ = auStack_c0._0_8_;
                auStack_100._24_8_ = auStack_c0._24_8_;
                auStack_100._16_8_ = auStack_c0._16_8_;
                StatusEffectHelper__AddOrUpdateStatusEffect
                          (key,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_100,
                           (void *)0x0,false,(void *)0x0);
                statusEffectType = 2;
                goto LAB_0745ae8c;
              }
            }
          }
          else {
            bVar1 = bVar2;
            if (fStack_94 < fVar6) {
              bVar1 = true;
            }
            if (!bVar1) goto code_r0x0745ae08;
            if (*(int *)&CursedStatusEffect_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            CursedStatusEffect__MakeData
                      ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_c0,-1.0,0.1,-0.1,
                       (void *)0x0);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            auStack_e0._8_8_ = auStack_c0._8_8_;
            auStack_e0._0_8_ = auStack_c0._0_8_;
            auStack_e0._24_8_ = auStack_c0._24_8_;
            auStack_e0._16_8_ = auStack_c0._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (key,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_e0,
                       (void *)0x0,false,(void *)0x0);
            statusEffectType = 1;
LAB_0745ae8c:
            StatusEffectHelper__RemoveAllStatusEffectsOfType(key,statusEffectType,self,(void *)0x0);
          }
          if (self->_characterControllerHealthCache ==
              (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) goto LAB_0745aef0;
          Dictionary_object__float___set_Item
                    (self->_characterControllerHealthCache,key,value,
                     _MI_Dictionary_CharacterController__float__set_Item__);
        }
        index = index + 1;
      } while (index < self_00->_size);
    }
    return;
  }
LAB_0745aef0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0745aef4 Wilson.Framework.TwinTailComet$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TwinTailComet___ctor(Wilson_Framework_TwinTailComet *self,void *a1)

{
  int capacity;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e9aa & 1) == 0) {
    init_metadata(&MI_Dictionary_CharacterController__float___ctor__);
    init_metadata(&Dictionary_CharacterController__float__TypeInfo);
    init_metadata(&GM_TypeInfo);
    auVar3 = init_metadata(&MI_List_CharacterController__get_Count__);
    bRam000000000864e9aa = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pLVar2 = pVVar1->_mainCharacters,
     pLVar2 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    capacity = pLVar2->_size;
    self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
              object_new(_Dictionary_CharacterController__float__TypeInfo);
    Dictionary_object__float____ctor
              (self_00,capacity,_MI_Dictionary_CharacterController__float___ctor__);
    self->_characterControllerHealthCache = self_00;
    write_barrier(&self->_characterControllerHealthCache,self_00);
    Object___ctor(self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar3._0_8_,auVar3._8_8_);
}


//@@ 06f66b24 VampireSurvivors.Framework.ArcanaManager$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ArcanaManager___ctor(VampireSurvivors_Framework_ArcanaManager *self,void *a1)

{
  undefined8 uVar1;
  Array_int *pAVar2;
  void *pvVar3;
  List_int *self_00;
  List_VampireSurvivors_Objects_Destructible *self_01;
  
  if ((bRam000000000864783f & 1) == 0) {
    init_metadata(&MI_Dictionary_CharacterController__List_WeaponType____ctor__);
    init_metadata(&MI_Dictionary_CharacterController__StatusEffect___ctor__);
    init_metadata(&Dictionary_CharacterController__List_WeaponType___TypeInfo);
    init_metadata(&Dictionary_CharacterController__StatusEffect__TypeInfo);
    init_metadata(&int___TypeInfo);
    init_metadata(&MI_List_Destructible___ctor__);
    init_metadata(&MI_List_ArcanaType___ctor__);
    init_metadata(&List_ArcanaType__TypeInfo);
    init_metadata(&List_Destructible__TypeInfo);
    init_metadata(&StatusEffectType___TypeInfo);
    init_metadata(&
                  Field__PrivateImplementationDetails__0AD207911ABDC8BD0919326E7CD73242A185B10BB571849D3A444980500884EC
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__A2764CB6B15EF593D3F6C46C3F174E699F35D575F846022ED973B8A5C585BC78
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__E355D74D68513608CEAB274CD484CB303BF6072D6809BFFB83F5BA8C2982BF00
                 );
    bRam000000000864783f = 1;
  }
  pAVar2 = (Array_int *)func_0x03688194(_StatusEffectType___TypeInfo,4);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar2,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__E355D74D68513608CEAB274CD484CB303BF6072D6809BFFB83F5BA8C2982BF00
             ,(void *)0x0);
  self->_silverKeyBuffs = pAVar2;
  write_barrier(&self->_silverKeyBuffs,pAVar2);
  pAVar2 = (Array_int *)func_0x03688194(_int___TypeInfo,3);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar2,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__0AD207911ABDC8BD0919326E7CD73242A185B10BB571849D3A444980500884EC
             ,(void *)0x0);
  self->_redeploymentLevelThresholds = pAVar2;
  write_barrier(&self->_redeploymentLevelThresholds,pAVar2);
  pAVar2 = (Array_int *)func_0x03688194(_int___TypeInfo,8);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar2,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__A2764CB6B15EF593D3F6C46C3F174E699F35D575F846022ED973B8A5C585BC78
             ,(void *)0x0);
  self->_tidesOfTheWarpThresholds = pAVar2;
  write_barrier(&self->_tidesOfTheWarpThresholds,pAVar2);
  pvVar3 = (void *)object_new(_Dictionary_CharacterController__List_WeaponType___TypeInfo);
  Dictionary_object__object____ctor
            (pvVar3,_MI_Dictionary_CharacterController__List_WeaponType____ctor__);
  self->_beginning = pvVar3;
  write_barrier(&self->_beginning,pvVar3);
  pvVar3 = (void *)object_new(_Dictionary_CharacterController__StatusEffect__TypeInfo);
  Dictionary_object__object____ctor
            (pvVar3,_MI_Dictionary_CharacterController__StatusEffect___ctor__);
  self->_glimmerlustBuffs = pvVar3;
  write_barrier(&self->_glimmerlustBuffs,pvVar3);
  self_00 = (List_int *)object_new(_List_ArcanaType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_00,_MI_List_ArcanaType___ctor__)
  ;
  self->ActiveArcanas = self_00;
  write_barrier(&self->ActiveArcanas,self_00);
  uVar1 = _Dictionary_CharacterController__StatusEffect__TypeInfo;
  self->MaxArcanasPerRun = 3;
  self->XpMultiplier = 1.0;
  self->DivineBloodlineHpBonusUnit = 0.5;
  self->MinTreasureChestLevel = 1;
  pvVar3 = (void *)object_new(uVar1);
  Dictionary_object__object____ctor
            (pvVar3,_MI_Dictionary_CharacterController__StatusEffect___ctor__);
  self->azyrBuffs = pvVar3;
  write_barrier(&self->azyrBuffs,pvVar3);
  self_01 = (List_VampireSurvivors_Objects_Destructible *)object_new(_List_Destructible__TypeInfo);
  List_object____ctor(self_01,_MI_List_Destructible___ctor__);
  self->m_newDestructibles = self_01;
  write_barrier(&self->m_newDestructibles,self_01);
  GameTickable___ctor((GameTickable *)self,(void *)0x0);
  return;
}


//@@ 06f66dd4 VampireSurvivors.Framework.ArcanaManager$$.cctor

void ArcanaManager___cctor(void *a0)

{
  if ((bRam0000000008647840 & 1) == 0) {
    init_metadata(&ArcanaManager_TypeInfo);
    bRam0000000008647840 = 1;
  }
  ArcanaManager_TypeInfo->statics->CritMul = 1.0;
  return;
}


