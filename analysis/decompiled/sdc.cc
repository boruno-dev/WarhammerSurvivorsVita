//@@ 07a8bb84 VampireSurvivors.Objects.Characters.CharacterController$$MuteAudio

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__MuteAudio
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_T_ *pSVar3;
  int end;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *pvVar4;
  long lVar5;
  
  if ((bRam00000000086515a8 & 1) == 0) {
    init_metadata(&MI_List_SfxType__Add__);
    init_metadata(&MI_List_SfxType___ctor__);
    init_metadata(&List_SfxType__TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam00000000086515a8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo,a1);
    a1 = extraout_x1_00;
  }
  if (cRam00000000086474b1 == '\0') {
    init_metadata(&SoundManager_TypeInfo);
    cRam00000000086474b1 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo,a1);
  }
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,300.0,(void *)0x0);
  if (cRam000000000864f563 == '\0') {
    init_metadata(&SoundManager_TypeInfo);
    cRam000000000864f563 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (SoundManager_TypeInfo->statics->_sfxMuted != false) {
    return;
  }
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar2 == 2) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__MuteSfxRange(0x17d4,0x1837,(void *)0x0,(void *)0x0);
    SoundManager__MuteSfxRange(0x1838,0x189b,(void *)0x0,(void *)0x0);
    pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
    List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
    lVar5 = _MI_List_SfxType__Add__;
    if (pSVar3 == (System_Collections_Generic_List_T_ *)0x0) goto LAB_07a8c06c;
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 == (void *)0x0) goto LAB_07a8c06c;
    uVar1 = *(uint *)&pSVar3[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
      *(uint *)&pSVar3[3]._syncRoot = uVar1 + 1;
      *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x18c2;
      *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    }
    else {
      List_Int32Enum___AddWithResize
                (pSVar3,0x18c2,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      lVar5 = _MI_List_SfxType__Add__;
      pvVar4 = pSVar3[2]._syncRoot;
      *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
      if (pvVar4 == (void *)0x0) goto LAB_07a8c06c;
    }
    uVar1 = *(uint *)&pSVar3[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
      *(uint *)&pSVar3[3]._syncRoot = uVar1 + 1;
      *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x18cb;
    }
    else {
      List_Int32Enum___AddWithResize
                (pSVar3,0x18cb,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
    }
    SoundManager__MuteSfxRange(0x189c,0x18ff,pSVar3,(void *)0x0);
    SoundManager__MuteSfxRange(0x1964,0x19c7,(void *)0x0,(void *)0x0);
    iVar2 = 0x19c8;
    end = 0x1a2b;
    pSVar3 = (System_Collections_Generic_List_T_ *)0x0;
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__MuteSfxRange(5000,0x13b9,(void *)0x0,(void *)0x0);
    SoundManager__MuteSfxRange(0x13ba,0x13eb,(void *)0x0,(void *)0x0);
    SoundManager__MuteSfxRange(0x1450,0x14b3,(void *)0x0,(void *)0x0);
    SoundManager__MuteSfxRange(0x14b4,0x1517,(void *)0x0,(void *)0x0);
    SoundManager__MuteSfxRange(0x1518,0x157b,(void *)0x0,(void *)0x0);
    pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
    List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
    lVar5 = _MI_List_SfxType__Add__;
    if (pSVar3 == (System_Collections_Generic_List_T_ *)0x0) goto LAB_07a8c06c;
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 == (void *)0x0) goto LAB_07a8c06c;
    uVar1 = *(uint *)&pSVar3[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
      *(uint *)&pSVar3[3]._syncRoot = uVar1 + 1;
      *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x15e3;
    }
    else {
      List_Int32Enum___AddWithResize
                (pSVar3,0x15e3,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
    }
    iVar2 = 0x15e0;
    end = 0x1643;
  }
  SoundManager__MuteSfxRange(iVar2,end,pSVar3,(void *)0x0);
  pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
  List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
  lVar5 = _MI_List_SfxType__Add__;
  if (pSVar3 != (System_Collections_Generic_List_T_ *)0x0) {
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 != (void *)0x0) {
      uVar1 = *(uint *)&pSVar3[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&pSVar3[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x1b59;
        *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (pSVar3,0x1b59,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        lVar5 = _MI_List_SfxType__Add__;
        pvVar4 = pSVar3[2]._syncRoot;
        *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
        if (pvVar4 == (void *)0x0) goto LAB_07a8c06c;
      }
      uVar1 = *(uint *)&pSVar3[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&pSVar3[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x1b5a;
      }
      else {
        List_Int32Enum___AddWithResize
                  (pSVar3,0x1b5a,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      SoundManager__MuteSfxRange(7000,0x1bbb,pSVar3,(void *)0x0);
      SoundManager__MuteSfxRange(0x1bbc,0x1c1f,(void *)0x0,(void *)0x0);
      SoundManager__MuteSfxRange(0x1db0,0x1e13,(void *)0x0,(void *)0x0);
      SoundManager__MuteSfxRange(0x1e14,0x1e77,(void *)0x0,(void *)0x0);
      return;
    }
  }
LAB_07a8c06c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8c878 VampireSurvivors.Objects.Characters.CharacterController$$ScheduleDeathConsequences

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__ScheduleDeathConsequences
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_NumberTypes_EggDouble *eggDouble;
  System_Action *pSVar2;
  VampireSurvivors_Objects_Characters_CharacterController *x;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Framework_CoopConfig *pVVar5;
  undefined8 *puVar6;
  double dVar7;
  float duration;
  
  if ((bRam00000000086515ad & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__ScheduleDeathConsequences_b__670_0__);
    init_metadata(&MI__ScheduleDeathConsequences_b__670_1__);
    init_metadata(&MI__ScheduleDeathConsequences_b__670_2__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam00000000086515ad = 1;
    a1 = extraout_x1;
  }
  if (self->_PlayerIndex < 0) {
    return;
  }
  duration = 1250.0;
  if (self->_skipDeathSequence != false) {
    duration = 0.0;
  }
  if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
    if (self->_gameManager->_isMultiplayer == false) {
      pSVar2 = (System_Action *)object_new(Action_TypeInfo,a1);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_0__,(void *)0x0);
      TimerHelper__RegisterMillis
                (duration,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                 (void *)0x0);
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar4->CoopConfig, pVVar5 == (VampireSurvivors_Framework_CoopConfig *)0x0))
    goto LAB_07a8cad4;
    if (pVVar5[0x84] != (VampireSurvivors_Framework_CoopConfig)0x0) {
      eggDouble = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
                  (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
      dVar7 = EggDouble__op_Implicit(eggDouble,(void *)0x0);
      if ((1.0 <= dVar7) && (self->_multiplayerRevivalAllowed != false)) {
        if (self->_deathConsequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_deathConsequenceTimer,(void *)0x0);
        }
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        puVar6 = (undefined8 *)&MI__ScheduleDeathConsequences_b__670_1__;
        goto LAB_07a8ca24;
      }
    }
    if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
      x = GameManager__get_Player(self->_gameManager,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)self,(void *)0x0);
      if (bVar1) {
        if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8cad4;
        GameManager__CycleActivePlayer(self->_gameManager,(void *)0x0);
      }
      if (self->_deathConsequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_deathConsequenceTimer,(void *)0x0);
      }
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      puVar6 = (undefined8 *)&MI__ScheduleDeathConsequences_b__670_2__;
LAB_07a8ca24:
      Action___ctor(pSVar2,self,(int)*puVar6,(void *)0x0);
      pVVar3 = TimerHelper__RegisterMillis
                         (duration,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                          ,(void *)0x0);
      self->_deathConsequenceTimer = pVVar3;
      write_barrier(&self->_deathConsequenceTimer);
      return;
    }
  }
LAB_07a8cad4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a911a4 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController___ScheduleDeathConsequences_b__670_0
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  VampireSurvivors_Framework_NumberTypes_EggDouble *eggDouble;
  Wilson_Objects_Stages_Background_TheWarp *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Stage *pVVar2;
  double dVar3;
  
  if ((bRam00000000086515d0 & 1) == 0) {
    init_metadata(&Background_TheWarp_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_CharacterDiedSignal___);
    bRam00000000086515d0 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar1->CanInterrupt = true;
    pVVar1->CanPause = true;
    if (self->IsInWSFinalStage != false) {
      eggDouble = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
                  (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
      dVar3 = EggDouble__op_Implicit(eggDouble,(void *)0x0);
      if ((dVar3 < 1.0) && (self->_hasPolymorphed == false)) {
        if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar2 = self->_gameManager->_stage, pVVar2 == (VampireSurvivors_Objects_Stage *)0x0))
        goto LAB_07a912cc;
        self_00 = (Wilson_Objects_Stages_Background_TheWarp *)pVVar2->_fancyBg;
        if (self_00 != (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
          if (((byte)Background_TheWarp_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
             && (*(Wilson_Objects_Stages_Background_TheWarp_c **)
                  (*(long *)&self_00->klass->field_0xc8 +
                   (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) ==
                 Background_TheWarp_TypeInfo)) {
            Background_TheWarp__ShowMortarionBossDialogue(self_00,(System_Action *)0x0,(void *)0x0);
            goto LAB_07a9125c;
          }
        }
      }
    }
    if (self->_signalBus != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                (self->_signalBus,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
LAB_07a9125c:
      self->_isPlayingDeathSequence = false;
      self->_skipDeathSequence = false;
      return;
    }
  }
LAB_07a912cc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a912d0 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_1

void CharacterController___ScheduleDeathConsequences_b__670_1
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam00000000086515d1 & 1) == 0) {
    auVar2 = init_metadata(&GM_TypeInfo);
    bRam00000000086515d1 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar1->CanInterrupt = true;
    pVVar1->CanPause = true;
    CharacterController__DoMultiplayerRevival(self,true,in_x2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar2._0_8_,auVar2._8_8_);
}


//@@ 07a91338 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController___ScheduleDeathConsequences_b__670_2
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  int iVar1;
  System_Action *pSVar2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  UnityEngine_Transform *targetTransform;
  VampireSurvivors_Framework_NumberTypes_EggDouble *eggDouble;
  Wilson_Objects_Stages_Background_TheWarp *self_01;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Framework_CoopConfig *pVVar5;
  VampireSurvivors_Objects_Stage *pVVar6;
  double dVar7;
  float fVar8;
  
  if ((bRam00000000086515d2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Background_TheWarp_TypeInfo);
    init_metadata(&MI_TurnIntoMultiplayerGhost__);
    init_metadata(&MI__ScheduleDeathConsequences_b__670_3__);
    init_metadata(&MI__ScheduleDeathConsequences_b__670_4__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_CharacterDiedSignal___);
    init_metadata(&MI_Fire_UISignals_ShowGameOverinoSceneSignal___);
    bRam00000000086515d2 = 1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a9172c;
  pVVar4->CanInterrupt = true;
  pVVar4->CanPause = true;
  if (self->_multiplayerRevivalAllowed != false) {
    if (self->_multiplayerRevivalUI == (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0)
    goto LAB_07a9172c;
    MultiplayerRevivalUI__ToggleVisible(self->_multiplayerRevivalUI,true,(void *)0x0);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar4->CoopConfig, pVVar5 == (VampireSurvivors_Framework_CoopConfig *)0x0))
    goto LAB_07a9172c;
    fVar8 = *(float *)(pVVar5 + 0x88);
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_TurnIntoMultiplayerGhost__,(void *)0x0);
    pVVar3 = TimerHelper__RegisterSecs
                       (fVar8,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_multiplayerDecompositionTimer = pVVar3;
    write_barrier(&self->_multiplayerDecompositionTimer,pVVar3);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar4->CoopConfig == (VampireSurvivors_Framework_CoopConfig *)0x0)) goto LAB_07a9172c;
    fVar8 = *(float *)(pVVar4->CoopConfig + 0x68);
    if (fVar8 < 0.0) {
      fVar8 = -1.0 / fVar8;
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_3__,(void *)0x0);
      pVVar3 = TimerHelper__RegisterSecs
                         (fVar8 + -2.0,pSVar2,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->_multiplayerReviveShake1 = pVVar3;
      write_barrier(&self->_multiplayerReviveShake1,pVVar3);
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_4__,(void *)0x0);
      pVVar3 = TimerHelper__RegisterSecs
                         (fVar8 + -1.0,pSVar2,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->_multiplayerReviveShake2 = pVVar3;
      write_barrier(&self->_multiplayerReviveShake2,pVVar3);
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a9172c;
    }
  }
  if ((pVVar4->CoopConfig != (VampireSurvivors_Framework_CoopConfig *)0x0) &&
     (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0)) {
    iVar1 = GameManager__GetAlivePlayerCount
                      (self->_gameManager,(bool)pVVar4->CoopConfig[0x84],true,(void *)0x0);
    if (iVar1 == 0) {
      if (self->_multiplayerRevivalAllowed != false) {
        if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a9172c;
        GameManager__ClearAllPlayerRevives(self->_gameManager,(void *)0x0);
      }
      if (self->_isInFinalStage == false) {
        if (self->IsInWSFinalStage != false) {
          eggDouble = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
                      (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
          dVar7 = EggDouble__op_Implicit(eggDouble,(void *)0x0);
          if ((dVar7 < 1.0) && (self->_hasPolymorphed == false)) {
            if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
               (pVVar6 = self->_gameManager->_stage, pVVar6 == (VampireSurvivors_Objects_Stage *)0x0
               )) goto LAB_07a9172c;
            self_01 = (Wilson_Objects_Stages_Background_TheWarp *)pVVar6->_fancyBg;
            if (self_01 != (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
              if (((byte)Background_TheWarp_TypeInfo->field_0x130 <=
                   (byte)self_01->klass->field_0x130) &&
                 (*(Wilson_Objects_Stages_Background_TheWarp_c **)
                   (*(long *)&self_01->klass->field_0xc8 +
                    (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) ==
                  Background_TheWarp_TypeInfo)) {
                Background_TheWarp__ShowMortarionBossDialogue
                          (self_01,(System_Action *)0x0,(void *)0x0);
                goto LAB_07a916b4;
              }
            }
          }
        }
        if (self->_signalBus == (Zenject_SignalBus *)0x0) goto LAB_07a9172c;
        SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                  (self->_signalBus,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
      }
      else {
        if (self->_signalBus == (Zenject_SignalBus *)0x0) goto LAB_07a9172c;
        SignalBus__Fire_UISignals_ShowGameOverinoSceneSignal_
                  (self->_signalBus,_MI_Fire_UISignals_ShowGameOverinoSceneSignal___);
      }
LAB_07a916b4:
      self->_isPlayingDeathSequence = false;
      self->_skipDeathSequence = false;
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar5 = pVVar4->CoopConfig, pVVar5 != (VampireSurvivors_Framework_CoopConfig *)0x0)) {
      if (pVVar5[0x7d] == (VampireSurvivors_Framework_CoopConfig)0x0) {
        return;
      }
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      self_00 = ProCamera2D__get_Instance((void *)0x0);
      targetTransform = CharacterController__get_CameraTarget(self,a1_00);
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar5 = pVVar4->CoopConfig, pVVar5 != (VampireSurvivors_Framework_CoopConfig *)0x0)) &&
         (self_00 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)) {
        ProCamera2D__RemoveCameraTarget
                  (self_00,targetTransform,*(float *)(pVVar5 + 0x80),(void *)0x0);
        return;
      }
    }
  }
LAB_07a9172c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a91730 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_3

void CharacterController___ScheduleDeathConsequences_b__670_3
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  if (self->_multiplayerRevivalUI != (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0) {
    MultiplayerRevivalUI__DoShake(self->_multiplayerRevivalUI,1.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a9174c VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_4

void CharacterController___ScheduleDeathConsequences_b__670_4
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  if (self->_multiplayerRevivalUI != (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0) {
    MultiplayerRevivalUI__DoShake(self->_multiplayerRevivalUI,2.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


