//@@ 072e1c44 VampireSurvivors.Data.Stage.Treasure$$get_chances

void * Treasure__get_chances(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->chances;
}


//@@ 072e1c4c VampireSurvivors.Data.Stage.Treasure$$set_chances

void Treasure__set_chances(VampireSurvivors_Data_Stage_Treasure *self,void *value,void *a2)

{
  self->chances = value;
  write_barrier();
  return;
}


//@@ 072e1c54 VampireSurvivors.Data.Stage.Treasure$$get_level

int Treasure__get_level(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->level;
}


//@@ 072e1c5c VampireSurvivors.Data.Stage.Treasure$$set_level

void Treasure__set_level(VampireSurvivors_Data_Stage_Treasure *self,int value,void *a2)

{
  self->level = value;
  return;
}


//@@ 072e1c64 VampireSurvivors.Data.Stage.Treasure$$get_prizeTypes

void * Treasure__get_prizeTypes(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->prizeTypes;
}


//@@ 072e1c6c VampireSurvivors.Data.Stage.Treasure$$set_prizeTypes

void Treasure__set_prizeTypes(VampireSurvivors_Data_Stage_Treasure *self,void *value,void *a2)

{
  self->prizeTypes = value;
  write_barrier();
  return;
}


//@@ 072e1c74 VampireSurvivors.Data.Stage.Treasure$$get_fixedPrizes

void * Treasure__get_fixedPrizes(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->fixedPrizes;
}


//@@ 072e1c7c VampireSurvivors.Data.Stage.Treasure$$set_fixedPrizes

void Treasure__set_fixedPrizes(VampireSurvivors_Data_Stage_Treasure *self,void *value,void *a2)

{
  self->fixedPrizes = value;
  write_barrier();
  return;
}


//@@ 072e1c84 VampireSurvivors.Data.Stage.Treasure$$get_hasArcana

bool Treasure__get_hasArcana(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->hasArcana;
}


//@@ 072e1c8c VampireSurvivors.Data.Stage.Treasure$$set_hasArcana

void Treasure__set_hasArcana(VampireSurvivors_Data_Stage_Treasure *self,bool value,void *a2)

{
  self->hasArcana = value;
  return;
}


//@@ 072e1c94 VampireSurvivors.Data.Stage.Treasure$$get_hasRandoms

bool Treasure__get_hasRandoms(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  return self->hasRandoms;
}


//@@ 072e1c9c VampireSurvivors.Data.Stage.Treasure$$set_hasRandoms

void Treasure__set_hasRandoms(VampireSurvivors_Data_Stage_Treasure *self,bool value,void *a2)

{
  self->hasRandoms = value;
  return;
}


//@@ 072e1ca4 VampireSurvivors.Data.Stage.Treasure$$.ctor

void Treasure___ctor(VampireSurvivors_Data_Stage_Treasure *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 0749983c VampireSurvivors.GameStateTreasure$$OnEnter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameStateTreasure__OnEnter(VampireSurvivors_GameStateTreasure *self,void *a1)

{
  bool bVar1;
  void *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_App_Framework_TwitchIntegration *pVVar3;
  VampireSurvivors_App_Scripts_Objects_StageEventTwitchManager *self_01;
  void *extraout_x1;
  VampireSurvivors_Objects_Stage *pVVar4;
  Zenject_SignalBus *self_02;
  
  if ((bRam000000000864eb79 & 1) == 0) {
    init_metadata(&Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_ReturnToGame__);
    init_metadata(&MI_Subscribe_GameplaySignals_OpenTreasureCompletedSignal___);
    bRam000000000864eb79 = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    Action_GameplaySignals_OpenTreasureCompletedSignal____ctor
              (self_00,self,(int)_MI_ReturnToGame__,(void *)0x0);
    if (self_02 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_GameplaySignals_OpenTreasureCompletedSignal_
                (self_02,self_00,_MI_Subscribe_GameplaySignals_OpenTreasureCompletedSignal___);
      if ((self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) &&
         (pVVar2 = self->_gameStateMachine->GameplayManager,
         pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        GameManager__PauseGame(pVVar2,(void *)0x0);
        if (cRam000000000864de1e == '\0') {
          init_metadata(&TwitchIntegration_TypeInfo);
          cRam000000000864de1e = '\x01';
        }
        pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
        if (pVVar3 != (VampireSurvivors_App_Framework_TwitchIntegration *)0x0) {
          bVar1 = TwitchIntegration__IsTwitchOn(pVVar3,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (cRam000000000864de1e == '\0') {
            init_metadata(&TwitchIntegration_TypeInfo);
            cRam000000000864de1e = '\x01';
          }
          pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar3 != (VampireSurvivors_App_Framework_TwitchIntegration *)0x0) {
            bVar1 = TwitchIntegration__IsTwitchWorking(pVVar3,(void *)0x0);
            if (!bVar1) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                (pVVar4 = pVVar2->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) &&
               (self_01 = pVVar4->_stageEventTwitchManager,
               self_01 != (VampireSurvivors_App_Scripts_Objects_StageEventTwitchManager *)0x0)) {
              StageEventTwitchManager__QuickHide(self_01,(void *)0x0);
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


//@@ 074999c4 VampireSurvivors.GameStateTreasure$$OnExit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameStateTreasure__OnExit(VampireSurvivors_GameStateTreasure *self,void *a1)

{
  bool bVar1;
  void *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_App_Framework_TwitchIntegration *pVVar3;
  VampireSurvivors_App_Scripts_Objects_StageEventTwitchManager *self_01;
  void *extraout_x1;
  VampireSurvivors_Objects_Stage *pVVar4;
  Zenject_SignalBus *self_02;
  
  if ((bRam000000000864eb7a & 1) == 0) {
    init_metadata(&Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_ReturnToGame__);
    init_metadata(&MI_Unsubscribe_GameplaySignals_OpenTreasureCompletedSignal___);
    bRam000000000864eb7a = 1;
    a1 = extraout_x1;
  }
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,a1);
  if (self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureCompletedSignal__TypeInfo);
    Action_GameplaySignals_OpenTreasureCompletedSignal____ctor
              (self_00,self,(int)_MI_ReturnToGame__,(void *)0x0);
    if (self_02 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_GameplaySignals_OpenTreasureCompletedSignal_
                (self_02,self_00,_MI_Unsubscribe_GameplaySignals_OpenTreasureCompletedSignal___);
      if ((self->_gameStateMachine != (VampireSurvivors_GameStateMachine *)0x0) &&
         (pVVar2 = self->_gameStateMachine->GameplayManager,
         pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        GameManager__ResumeGame(pVVar2,(void *)0x0);
        if (cRam000000000864de1e == '\0') {
          init_metadata(&TwitchIntegration_TypeInfo);
          cRam000000000864de1e = '\x01';
        }
        pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
        if (pVVar3 != (VampireSurvivors_App_Framework_TwitchIntegration *)0x0) {
          bVar1 = TwitchIntegration__IsTwitchOn(pVVar3,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (cRam000000000864de1e == '\0') {
            init_metadata(&TwitchIntegration_TypeInfo);
            cRam000000000864de1e = '\x01';
          }
          pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar3 != (VampireSurvivors_App_Framework_TwitchIntegration *)0x0) {
            bVar1 = TwitchIntegration__IsTwitchWorking(pVVar3,(void *)0x0);
            if (!bVar1) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                (pVVar4 = pVVar2->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) &&
               (self_01 = pVVar4->_stageEventTwitchManager,
               self_01 != (VampireSurvivors_App_Scripts_Objects_StageEventTwitchManager *)0x0)) {
              StageEventTwitchManager__QuickShow(self_01,(void *)0x0);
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


//@@ 07499b4c VampireSurvivors.GameStateTreasure$$ReturnToGame

void GameStateTreasure__ReturnToGame(VampireSurvivors_GameStateTreasure *self,int sig,void *a2)

{
  int bgmType;
  undefined8 *puVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  float volume;
  
  if ((bRam000000000864eb7b & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__RETURN_TO_GAME_);
    init_metadata(&STR__SELECT_ARCANA_);
    bRam000000000864eb7b = 1;
  }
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
  }
  if (sig < 1) {
    puVar1 = (undefined8 *)&STR__RETURN_TO_GAME_;
  }
  else {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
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
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 0797ea64 VampireSurvivors.Objects.Items.TreasureChest$$get_HasArcana

bool TreasureChest__get_HasArcana(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  return self->_hasArcana;
}


//@@ 0797ea6c VampireSurvivors.Objects.Items.TreasureChest$$get_Treasure

VampireSurvivors_Data_Stage_Treasure *
TreasureChest__get_Treasure(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  return self->_treasure;
}


//@@ 0797ea74 VampireSurvivors.Objects.Items.TreasureChest$$Awake

void TreasureChest__Awake(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  Pickup__Awake((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
  self->IsStationary = true;
  return;
}


//@@ 0797eaa8 VampireSurvivors.Objects.Items.TreasureChest$$SetData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetData
               (VampireSurvivors_Objects_Items_TreasureChest *self,int itemType,
               VampireSurvivors_Data_Stage_Treasure *treasure,void *a3)

{
  void *a2;
  void *a1;
  void *a1_00;
  BaseBody *pBVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008650db4 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam0000000008650db4 = 1;
  }
  Pickup__SetData((VampireSurvivors_Objects_Pickups_Pickup *)self,itemType,(void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  pBVar1 = self->body;
  self->IgnoreVacuum = true;
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,-8.0,a2);
  uStack_40 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_40,-8.0,_MI_Nullable_float___ctor__);
  if (pBVar1 != (BaseBody *)0x0) {
    (*pBVar1->klass->vt_setCircle)
              (0x41800000,pBVar1,uStack_38,uStack_40,0,pBVar1->klass->mi_setCircle);
    self->_treasure = treasure;
    write_barrier(&self->_treasure,treasure);
    self->_hasArcana = false;
    self->_hasEvo = false;
    self->_hasRandoms = false;
    TreasureChest__CheckMinMaxStageValues(self,a1);
    TreasureChest__SetDefault(self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797eb94 VampireSurvivors.Objects.Items.TreasureChest$$CheckMinMaxStageValues

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__CheckMinMaxStageValues
               (VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  VampireSurvivors_Framework_GM_static *pVVar3;
  Nullable_float *pNVar4;
  VampireSurvivors_Objects_Stage *pVVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Nullable_float NStack_18;
  
  if ((bRam0000000008650dc1 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam0000000008650dc1 = 1;
  }
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0.0;
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_0797ee28;
  UVar9 = Transform__get_position(pUVar1,(void *)0x0);
  UVar10 = float2__op_Implicit(UVar9._0_8_,(void *)0x0);
  fVar8 = UVar10.x;
  if (self->body != (BaseBody *)0x0) {
    pAVar2 = self->body->_transform;
    if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_0797ee28;
    *(float *)(pAVar2 + 0x48) = fVar8;
    *(float *)(pAVar2 + 0x4c) = UVar10.y;
  }
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_0797ee28;
  UVar9 = Transform__get_position(pUVar1,(void *)0x0);
  UVar10 = float2__op_Implicit(UVar9._0_8_,(void *)0x0);
  fVar7 = UVar10.y;
  if (self->body != (BaseBody *)0x0) {
    pAVar2 = self->body->_transform;
    if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_0797ee28;
    *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar10;
  }
  pVVar3 = GM_TypeInfo->statics;
  if ((pVVar3->Core == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar5 = pVVar3->Core->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
  goto LAB_0797ee28;
  NStack_18 = pVVar5->MinTreasureY;
  if (((ulong)NStack_18 & 0xff) != 0) {
    if ((pVVar3->Core == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar3->Core->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
    goto LAB_0797ee28;
    NStack_18 = pVVar5->MinTreasureY;
    pVVar6 = pVVar3->Core;
    if ((NStack_18.value <= fVar7) || (((ulong)NStack_18 & 0xff) == 0)) {
      if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar6->_stage == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_0797ee28;
      NStack_18 = pVVar6->_stage->MaxTreasureY;
      if ((fVar7 <= NStack_18.value) || (((ulong)NStack_18 & 0xff) == 0)) goto LAB_0797ed34;
      if ((pVVar3->Core == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = pVVar3->Core->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
      goto LAB_0797ee28;
      pNVar4 = &pVVar5->MaxTreasureY;
    }
    else {
      if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar6->_stage == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_0797ee28;
      pNVar4 = &pVVar6->_stage->MinTreasureY;
    }
    NStack_18 = *pNVar4;
    fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_18,_MI_Nullable_float__get_Value__);
  }
LAB_0797ed34:
  pVVar3 = GM_TypeInfo->statics;
  if ((pVVar3->Core != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar5 = pVVar3->Core->_stage, pVVar5 != (VampireSurvivors_Objects_Stage *)0x0)) {
    NStack_18 = pVVar5->MinTreasureX;
    if (((ulong)NStack_18 & 0xff) != 0) {
      if ((pVVar3->Core == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = pVVar3->Core->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
      goto LAB_0797ee28;
      NStack_18 = pVVar5->MinTreasureX;
      pVVar6 = pVVar3->Core;
      if ((NStack_18.value <= fVar8) || (((ulong)NStack_18 & 0xff) == 0)) {
        if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar6->_stage == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_0797ee28;
        NStack_18 = pVVar6->_stage->MaxTreasureX;
        if ((fVar8 <= NStack_18.value) || (((ulong)NStack_18 & 0xff) == 0)) goto LAB_0797ee04;
        if ((pVVar3->Core == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar5 = pVVar3->Core->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
        goto LAB_0797ee28;
        pNVar4 = &pVVar5->MaxTreasureX;
      }
      else {
        if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar6->_stage == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_0797ee28;
        pNVar4 = &pVVar6->_stage->MinTreasureX;
      }
      NStack_18 = *pNVar4;
      fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_18,_MI_Nullable_float__get_Value__)
      ;
    }
LAB_0797ee04:
    func_0x06ec0df0(fVar8,fVar7,self,0);
    return;
  }
LAB_0797ee28:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797ee2c VampireSurvivors.Objects.Items.TreasureChest$$SetDefault

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetDefault(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  void *in_x2;
  
  if ((bRam0000000008650db5 & 1) == 0) {
    init_metadata(&STR__Pickup_Chest__);
    bRam0000000008650db5 = 1;
  }
  TreasureChest__SetFrameAndAnimation(self,_STR__Pickup_Chest__,in_x2);
  TreasureChest__RemoveCursor(self,a1_00);
  TreasureChest__AddDefaultCursor(self,a1_01);
  return;
}


//@@ 0797ee84 VampireSurvivors.Objects.Items.TreasureChest$$SetFrameAndAnimation

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetFrameAndAnimation
               (VampireSurvivors_Objects_Items_TreasureChest *self,System_String *spriteName,
               void *a2)

{
  void *frames;
  System_String *textureName;
  
  if ((bRam0000000008650dbd & 1) == 0) {
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__Idle_);
    bRam0000000008650dbd = 1;
  }
  if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__CleanAnimations
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,(void *)0x0);
    textureName = self->_textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    frames = SpriteManager__GetAnimationFrames(spriteName,0,2,textureName,2,(void *)0x0);
    if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      BaseSpriteAnimation__AddAnimation
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,(System_Action *)0x0,true,0.0,(void *)0x0);
      if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        BaseSpriteAnimation__SetAnimation
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797ef6c VampireSurvivors.Objects.Items.TreasureChest$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__RemoveCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  Zenject_SignalBus *self_00;
  UnityEngine_GameObject *pUStack_18;
  
  if ((bRam0000000008650dbb & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    bRam0000000008650dbb = 1;
  }
  self_00 = self->_signalBus;
  pUStack_18 = (UnityEngine_GameObject *)0x0;
  pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  write_barrier(&pUStack_18,pUStack_18);
  if (self_00 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
              (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797efe8 VampireSurvivors.Objects.Items.TreasureChest$$AddDefaultCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__AddDefaultCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  UnityEngine_Texture2D *self_01;
  void *extraout_x1;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650dbe & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650dbe = 1;
    a1 = extraout_x1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0))
  {
    pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
    if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
       (((pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
         pUVar2 != (UnityEngine_Sprite *)0x0 &&
         (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0),
         pSVar4 != (System_String *)0x0)) && (pSVar3 != (System_String *)0x0)))) {
      pSVar3 = String__Remove(pSVar3,pSVar4->_stringLength + -3,3,(void *)0x0);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
          (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
          pUVar2 != (UnityEngine_Sprite *)0x0)) &&
         (self_01 = Sprite__get_texture(pUVar2,(void *)0x0), self_01 != (UnityEngine_Texture2D *)0x0
         )) {
        pSVar4 = Object__get_name((UnityEngine_Object *)self_01,(void *)0x0);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init(SpriteManager_TypeInfo);
        }
        pUVar2 = SpriteManager__GetSprite(pSVar3,pSVar4,true,(void *)0x0);
        if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_00->IconSprite = pUVar2;
          write_barrier();
          self_00->OnScreenPointAt = true;
          self_02 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_00;
          write_barrier(&pVStack_38,self_00);
          if (self_02 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_02,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797f1b0 VampireSurvivors.Objects.Items.TreasureChest$$SetArcana

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetArcana
               (VampireSurvivors_Objects_Items_TreasureChest *self,bool hasArcana,void *a2)

{
  void *a1;
  void *a1_00;
  
  if ((bRam0000000008650db6 & 1) == 0) {
    init_metadata(&STR__Pickup_Chest_Arcana__);
    bRam0000000008650db6 = 1;
  }
  if (hasArcana) {
    self->_hasArcana = true;
    TreasureChest__SetFrameAndAnimation(self,_STR__Pickup_Chest_Arcana__,a2);
    TreasureChest__RemoveCursor(self,a1);
    TreasureChest__AddArcanaCursor(self,a1_00);
    return;
  }
  return;
}


//@@ 0797f224 VampireSurvivors.Objects.Items.TreasureChest$$AddArcanaCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__AddArcanaCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  UnityEngine_Texture2D *self_00;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650dbf & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650dbf = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0))
  {
    pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
    if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
       (((pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
         pUVar2 != (UnityEngine_Sprite *)0x0 &&
         (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0),
         pSVar4 != (System_String *)0x0)) && (pSVar3 != (System_String *)0x0)))) {
      pSVar3 = String__Remove(pSVar3,pSVar4->_stringLength + -3,3,(void *)0x0);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
          (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
          pUVar2 != (UnityEngine_Sprite *)0x0)) &&
         (self_00 = Sprite__get_texture(pUVar2,(void *)0x0), self_00 != (UnityEngine_Texture2D *)0x0
         )) {
        pSVar4 = Object__get_name((UnityEngine_Object *)self_00,(void *)0x0);
        self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_01,(void *)0x0);
        if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_01->CursorType = 2;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pUVar2 = SpriteManager__GetSprite(pSVar3,pSVar4,true,(void *)0x0);
          self_01->IconSprite = pUVar2;
          write_barrier();
          self_01->OnScreenPointAt = true;
          self_02 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_01;
          write_barrier(&pVStack_38,self_01);
          if (self_02 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_02,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797f3f4 VampireSurvivors.Objects.Items.TreasureChest$$SetWithEvo

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetWithEvo(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  System_String *spriteName;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  
  if ((bRam0000000008650db7 & 1) == 0) {
    init_metadata(&STR__Pickup_Chest_Large__);
    bRam0000000008650db7 = 1;
  }
  spriteName = _STR__Pickup_Chest_Large__;
  self->_hasEvo = true;
  TreasureChest__SetFrameAndAnimation(self,spriteName,in_x2);
  TreasureChest__RemoveCursor(self,a1_00);
  TreasureChest__AddDefaultCursor(self,a1_01);
  return;
}


//@@ 0797f454 VampireSurvivors.Objects.Items.TreasureChest$$SetDarkVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__SetDarkVFX
               (VampireSurvivors_Objects_Items_TreasureChest *self,bool hasRandoms,void *a2)

{
  void *a1;
  void *a1_00;
  
  if ((bRam0000000008650db8 & 1) == 0) {
    init_metadata(&STR__Pickup_Chest_Passive__);
    bRam0000000008650db8 = 1;
  }
  if (hasRandoms) {
    self->_hasRandoms = true;
    TreasureChest__SetFrameAndAnimation(self,_STR__Pickup_Chest_Passive__,a2);
    TreasureChest__RemoveCursor(self,a1);
    TreasureChest__AddDefaultCursor(self,a1_00);
    return;
  }
  return;
}


//@@ 0797f4c8 VampireSurvivors.Objects.Items.TreasureChest$$InternalUpdate

void TreasureChest__InternalUpdate(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Framework_ArcanaManager *pVVar2;
  Unity_Mathematics_float2 UVar3;
  
  if ((bRam0000000008650db9 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ArcanaType__get_Count__);
    bRam0000000008650db9 = 1;
  }
  Pickup__InternalUpdate((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  UVar3 = Pickup__SafeXY((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  func_0x06ec0df0(UVar3.x,UVar3.y,self,0);
  if (self->_hasArcana != false) {
    pVVar1 = GM_TypeInfo->statics->Core;
    if (((pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) ||
        (pVVar2 = pVVar1->_arcanaManager, pVVar2 == (VampireSurvivors_Framework_ArcanaManager *)0x0)
        ) || (*(long *)(pVVar2 + 0x150) == 0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(int *)(pVVar2 + 0x170) <= *(int *)(*(long *)(pVVar2 + 0x150) + 0x18)) {
      self->_hasArcana = false;
      TreasureChest__RemoveCursor(self,a1_00);
      TreasureChest__AddDefaultCursor(self,a1_01);
      if (self->_hasRandoms != false) {
        TreasureChest__SetDarkVFX(self,true,in_x2);
        return;
      }
      if (self->_hasEvo != false) {
        TreasureChest__SetWithEvo(self,a1_02);
        return;
      }
      TreasureChest__SetDefault(self,a1_02);
      return;
    }
  }
  return;
}


//@@ 0797f5cc VampireSurvivors.Objects.Items.TreasureChest$$GetTaken

void TreasureChest__GetTaken(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Stage *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Objects_PlayerOptions *pVVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  
  if ((bRam0000000008650dba & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008650dba = 1;
  }
  if (self->DisableGet != false) {
    return;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = pVVar4->_stage, self_00 == (VampireSurvivors_Objects_Stage *)0x0))
  goto LAB_0797f834;
  iVar1 = Stage__GetBeginnersLuckLevel(self_00,(void *)0x0);
  if (0 < iVar1) {
    if (self->_treasure == (VampireSurvivors_Data_Stage_Treasure *)0x0) goto LAB_0797f834;
    self->_treasure->level = iVar1;
  }
  a1_00 = extraout_x1;
  if (self->_hasArcana == false) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
    if (0xe < pVVar2->TreasureFivePityTracker) {
      if (self->_treasure == (VampireSurvivors_Data_Stage_Treasure *)0x0) goto LAB_0797f834;
      pVVar3 = self->_playerOptions;
      self->_treasure->level = 3;
      if ((pVVar3 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar3 = self->_playerOptions;
      pVVar2->TreasureThreePityTracker = 0;
      if ((pVVar3 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar2->TreasureFivePityTracker = 0;
    }
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
    a1_00 = extraout_x1_00;
    if (7 < pVVar2->TreasureThreePityTracker) {
      if (self->_treasure == (VampireSurvivors_Data_Stage_Treasure *)0x0) goto LAB_0797f834;
      pVVar3 = self->_playerOptions;
      self->_treasure->level = 2;
      if ((pVVar3 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar2->TreasureThreePityTracker = 0;
      a1_00 = extraout_x1_01;
    }
    if (self->_treasure == (VampireSurvivors_Data_Stage_Treasure *)0x0) goto LAB_0797f834;
    iVar1 = self->_treasure->level;
    if (iVar1 == 3) {
      if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar3 = self->_playerOptions;
      pVVar2->TreasureThreePityTracker = 0;
      if ((pVVar3 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar2->TreasureFivePityTracker = 0;
      a1_00 = extraout_x1_03;
    }
    else {
      if (iVar1 == 2) {
        if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
           (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
        pVVar3 = self->_playerOptions;
        pVVar2->TreasureThreePityTracker = 0;
      }
      else {
        if (iVar1 != 1) goto LAB_0797f7c0;
        if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
           (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
        pVVar3 = self->_playerOptions;
        pVVar2->TreasureThreePityTracker = pVVar2->TreasureThreePityTracker + 1;
      }
      if ((pVVar3 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
         (pVVar2 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
         pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_0797f834;
      pVVar2->TreasureFivePityTracker = pVVar2->TreasureFivePityTracker + 1;
      a1_00 = extraout_x1_02;
    }
  }
LAB_0797f7c0:
  TreasureChest__RemoveCursor(self,a1_00);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  if (self->_treasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) {
    self->_treasure->openingPlayer = self->_targetPlayer;
    write_barrier();
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__AddTreasureToQueue(pVVar4,self->_treasure,(void *)0x0);
      Pickup__GetTaken((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
      return;
    }
  }
LAB_0797f834:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797f838 VampireSurvivors.Objects.Items.TreasureChest$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__Despawn(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  Zenject_SignalBus *self_00;
  UnityEngine_GameObject *pUStack_18;
  
  if ((bRam0000000008650dbc & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    bRam0000000008650dbc = 1;
  }
  self_00 = self->_signalBus;
  pUStack_18 = (UnityEngine_GameObject *)0x0;
  pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  write_barrier(&pUStack_18,pUStack_18);
  if (self_00 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
              (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    Pickup__Despawn((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797f8c0 VampireSurvivors.Objects.Items.TreasureChest$$TrackItemPickup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__TrackItemPickup
               (VampireSurvivors_Objects_Items_TreasureChest *self,bool trackRunPickup,void *a2)

{
  uint uVar1;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  List_int *self_00;
  Array_int *pAVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  
  if ((bRam0000000008650dc0 & 1) == 0) {
    init_metadata(&MI_List_ItemType__Add__,trackRunPickup);
    bRam0000000008650dc0 = 1;
  }
  if (self->_treasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) {
    iVar6 = self->_treasure->level;
    if (iVar6 == 3) {
      if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
        PlayerOptions__TrackItemPickup(self->_playerOptions,0x10,true,(void *)0x0);
        if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
            lVar5 = _MI_List_ItemType__Add__,
            pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
           (self_00 = pVVar2->RunPickups, self_00 != (List_int *)0x0)) {
          pAVar3 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar3 != (Array_int *)0x0) {
            uVar1 = self_00->_size;
            if ((uint)pAVar3->length <= uVar1) {
              lVar5 = *(long *)(lVar5 + 0x20);
              iVar6 = 0x10;
              goto LAB_0797faa4;
            }
            piVar4 = pAVar3->items + (long)(int)uVar1 + -8;
            self_00->_size = uVar1 + 1;
            iVar6 = 0x10;
            goto LAB_0797fa74;
          }
        }
      }
    }
    else if (iVar6 == 2) {
      if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
        PlayerOptions__TrackItemPickup(self->_playerOptions,0xf,true,(void *)0x0);
        if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
            lVar5 = _MI_List_ItemType__Add__,
            pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
           (self_00 = pVVar2->RunPickups, self_00 != (List_int *)0x0)) {
          pAVar3 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar3 != (Array_int *)0x0) {
            uVar1 = self_00->_size;
            if ((uint)pAVar3->length <= uVar1) {
              lVar5 = *(long *)(lVar5 + 0x20);
              iVar6 = 0xf;
              goto LAB_0797faa4;
            }
            piVar4 = pAVar3->items + (long)(int)uVar1 + -8;
            self_00->_size = uVar1 + 1;
            iVar6 = 0xf;
            goto LAB_0797fa74;
          }
        }
      }
    }
    else {
      if (iVar6 != 1) {
        return;
      }
      if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
        PlayerOptions__TrackItemPickup(self->_playerOptions,0xe,true,(void *)0x0);
        if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
            lVar5 = _MI_List_ItemType__Add__,
            pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
           (self_00 = pVVar2->RunPickups, self_00 != (List_int *)0x0)) {
          pAVar3 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar3 != (Array_int *)0x0) {
            uVar1 = self_00->_size;
            if ((uint)pAVar3->length <= uVar1) {
              lVar5 = *(long *)(lVar5 + 0x20);
              iVar6 = 0xe;
LAB_0797faa4:
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)self_00,iVar6,
                         *(void **)(*(long *)(lVar5 + 0xc0) + 0x70));
              return;
            }
            piVar4 = pAVar3->items + (long)(int)uVar1 + -8;
            self_00->_size = uVar1 + 1;
            iVar6 = 0xe;
LAB_0797fa74:
            piVar4[8] = iVar6;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797fabc VampireSurvivors.Objects.Items.TreasureChest$$.ctor

void TreasureChest___ctor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam0000000008650dc2 & 1) == 0) {
    init_metadata(&Pickup_TypeInfo);
    bRam0000000008650dc2 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Pickup_TypeInfo,a1);
  }
  Pickup___ctor((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  return;
}


