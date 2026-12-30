//@@ 074a96d8 VampireSurvivors.MainGamePage$$get_Collectathon

VampireSurvivors_UI_WSCollectathonUIManager *
MainGamePage__get_Collectathon(VampireSurvivors_MainGamePage *self,void *a1)

{
  return self->_Collectathon;
}


//@@ 074e47b8 VampireSurvivors.WSCollectathonController.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864edbf & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864edbf = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 074e4820 VampireSurvivors.WSCollectathonController.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 074e4828 VampireSurvivors.WSCollectathonController.<>c$$<OnEnemyDeath>b__35_0

void __c___OnEnemyDeath_b__35_0(void *self,VampireSurvivors_Objects_Pickups_Pickup *pickup,void *a2)

{
  bool bVar1;
  
  if ((bRam000000000864edc0 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864edc0 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pickup,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pickup == (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pickup->Time = 1.0;
    Pickup__set_GoToPlayer(pickup,true,(void *)0x0);
    pickup->FeverMS = 10.0;
  }
  return;
}


//@@ 074e3550 VampireSurvivors.WSCollectathonController$$get_IsActive

bool WSCollectathonController__get_IsActive
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  return self->_isActive;
}


//@@ 074e3558 VampireSurvivors.WSCollectathonController$$get_EnemyKillCount

int WSCollectathonController__get_EnemyKillCount
              (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  return self->_enemyKillCount;
}


//@@ 074e3560 VampireSurvivors.WSCollectathonController$$Initialize

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonController__Initialize(VampireSurvivors_WSCollectathonController *self,void *a1)

{
  void *pvVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  Zenject_SignalBus *pZVar3;
  
  if ((bRam000000000864edb9 & 1) == 0) {
    init_metadata(&Action_UISignals_GoldFeverStartedSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Subscribe_GameplaySignals_CharacterDiedSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
    init_metadata(&MI_Subscribe_UISignals_GoldFeverEndedSignal___);
    init_metadata(&MI_Subscribe_UISignals_GoldFeverStartedSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
    init_metadata(&MI_EndCollectathonEarly__);
    init_metadata(&MI_EndCollectathon__);
    init_metadata(&MI_OnEnemyDeath__);
    init_metadata(&MI_StartCollectathon__);
    bRam000000000864edb9 = 1;
    a1 = extraout_x1;
  }
  pZVar3 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_UISignals_GoldFeverStartedSignal__TypeInfo,a1);
  Action_UISignals_GoldFeverStartedSignal____ctor
            (pvVar1,self,(int)_MI_StartCollectathon__,(void *)0x0);
  if (pZVar3 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_UISignals_GoldFeverStartedSignal_
              (pZVar3,pvVar1,_MI_Subscribe_UISignals_GoldFeverStartedSignal___);
    pZVar3 = self->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_EndCollectathon__,(void *)0x0);
    if (pZVar3 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_UISignals_GoldFeverEndedSignal_
                (pZVar3,pSVar2,_MI_Subscribe_UISignals_GoldFeverEndedSignal___);
      pZVar3 = self->_signalBus;
      pvVar1 = (void *)object_new(_Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
      Action_GameplaySignals_EnemyKilledImmediateSignal____ctor
                (pvVar1,self,(int)_MI_OnEnemyDeath__,(void *)0x0);
      if (pZVar3 != (Zenject_SignalBus *)0x0) {
        SignalBus__Subscribe_GameplaySignals_EnemyKilledImmediateSignal_
                  (pZVar3,pvVar1,_MI_Subscribe_GameplaySignals_EnemyKilledImmediateSignal___);
        pZVar3 = self->_signalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_EndCollectathonEarly__,(void *)0x0);
        if (pZVar3 != (Zenject_SignalBus *)0x0) {
          SignalBus__Subscribe_GameplaySignals_CharacterDiedSignal_
                    (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_CharacterDiedSignal___);
          pZVar3 = self->_signalBus;
          pSVar2 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar2,self,(int)_MI_EndCollectathonEarly__,(void *)0x0);
          if (pZVar3 != (Zenject_SignalBus *)0x0) {
            SignalBus__Subscribe_GameplaySignals_PlayerQuitRunSignal_
                      (pZVar3,pSVar2,_MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e3790 VampireSurvivors.WSCollectathonController$$Dispose

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonController__Dispose(VampireSurvivors_WSCollectathonController *self,void *a1)

{
  void *pvVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  Zenject_SignalBus *pZVar3;
  
  if ((bRam000000000864edba & 1) == 0) {
    init_metadata(&Action_UISignals_GoldFeverStartedSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Unsubscribe_GameplaySignals_CharacterDiedSignal___);
    init_metadata(&MI_Unsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_GoldFeverEndedSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_GoldFeverStartedSignal___);
    init_metadata(&MI_Unsubscribe_GameplaySignals_PlayerQuitRunSignal___);
    init_metadata(&MI_EndCollectathonEarly__);
    init_metadata(&MI_EndCollectathon__);
    init_metadata(&MI_OnEnemyDeath__);
    init_metadata(&MI_StartCollectathon__);
    bRam000000000864edba = 1;
    a1 = extraout_x1;
  }
  pZVar3 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_UISignals_GoldFeverStartedSignal__TypeInfo,a1);
  Action_UISignals_GoldFeverStartedSignal____ctor
            (pvVar1,self,(int)_MI_StartCollectathon__,(void *)0x0);
  if (pZVar3 != (Zenject_SignalBus *)0x0) {
    SignalBus__Unsubscribe_UISignals_GoldFeverStartedSignal_
              (pZVar3,pvVar1,_MI_Unsubscribe_UISignals_GoldFeverStartedSignal___);
    pZVar3 = self->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_EndCollectathon__,(void *)0x0);
    if (pZVar3 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_UISignals_GoldFeverEndedSignal_
                (pZVar3,pSVar2,_MI_Unsubscribe_UISignals_GoldFeverEndedSignal___);
      pZVar3 = self->_signalBus;
      pvVar1 = (void *)object_new(_Action_GameplaySignals_EnemyKilledImmediateSignal__TypeInfo);
      Action_GameplaySignals_EnemyKilledImmediateSignal____ctor
                (pvVar1,self,(int)_MI_OnEnemyDeath__,(void *)0x0);
      if (pZVar3 != (Zenject_SignalBus *)0x0) {
        SignalBus__Unsubscribe_GameplaySignals_EnemyKilledImmediateSignal_
                  (pZVar3,pvVar1,_MI_Unsubscribe_GameplaySignals_EnemyKilledImmediateSignal___);
        pZVar3 = self->_signalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_EndCollectathonEarly__,(void *)0x0);
        if (pZVar3 != (Zenject_SignalBus *)0x0) {
          SignalBus__Unsubscribe_GameplaySignals_CharacterDiedSignal_
                    (pZVar3,pSVar2,_MI_Unsubscribe_GameplaySignals_CharacterDiedSignal___);
          pZVar3 = self->_signalBus;
          pSVar2 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar2,self,(int)_MI_EndCollectathonEarly__,(void *)0x0);
          if (pZVar3 != (Zenject_SignalBus *)0x0) {
            SignalBus__Unsubscribe_GameplaySignals_PlayerQuitRunSignal_
                      (pZVar3,pSVar2,_MI_Unsubscribe_GameplaySignals_PlayerQuitRunSignal___);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e39c0 VampireSurvivors.WSCollectathonController$$OnTick

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonController__OnTick(VampireSurvivors_WSCollectathonController *self,void *a1)

{
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000864edbb & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_UISignals_GoldFeverEndedSignal___);
    bRam000000000864edbb = 1;
  }
  GameTickable__OnTick((GameTickable *)self,(void *)0x0);
  if (self->_isActive != false) {
    fVar4 = self->_totalDuration;
    fVar2 = PauseSystem__get_DeltaTime((void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    self->_totalDuration = fVar4 + fVar2;
    if (pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074e3b0c;
    fVar2 = self->_totalTime;
    fVar4 = 1.0;
    if (pVVar1->IsTimeStopped != false) {
      fVar4 = 0.5;
    }
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    fVar2 = fVar2 + fVar4 * fVar3 * self->_redu;
    self->_totalTime = fVar2;
    if (self->_durationInMS <= fVar2) {
      self->_isActive = false;
      self->_totalTime = 0.0;
      self->_durationInMS = 0.0;
      WSCollectathonController__CheckResults(self,a1_00);
      if (self->_signalBus == (Zenject_SignalBus *)0x0) goto LAB_074e3b0c;
      SignalBus__Fire_UISignals_GoldFeverEndedSignal_
                (self->_signalBus,_MI_Fire_UISignals_GoldFeverEndedSignal___);
    }
  }
  fVar2 = self->_coinsTransferDurationRemaining;
  if (0.0 < fVar2) {
    fVar4 = self->_coinsLeftToAdd;
    fVar3 = Time__get_deltaTime((void *)0x0);
    fVar3 = (fVar4 / fVar2) * fVar3;
    if (fVar3 <= fVar4) {
      fVar4 = fVar3;
    }
    self->_coinsLeftToAdd = self->_coinsLeftToAdd - fVar4;
    if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) {
LAB_074e3b0c:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    PlayerOptions__AddCoinsRunFlat(self->_playerOptions,fVar4,(void *)0x0);
    fVar4 = self->_coinsTransferDurationRemaining;
    fVar2 = Time__get_deltaTime((void *)0x0);
    self->_coinsTransferDurationRemaining = fVar4 - fVar2;
  }
  return;
}


//@@ 074e3bb0 VampireSurvivors.WSCollectathonController$$GetScaleFactor

float WSCollectathonController__GetScaleFactor
                (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  int iVar1;
  
  iVar1 = WSCollectathonController__GetTotalCoins(self,a1);
  return (float)(int)((float)iVar1 / 10000.0) * 0.15 + 1.0;
}


//@@ 074e3c74 VampireSurvivors.WSCollectathonController$$GetProgress

float WSCollectathonController__GetProgress
                (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  return self->_totalTime / self->_durationInMS;
}


//@@ 074e3c80 VampireSurvivors.WSCollectathonController$$GetFervourMultiplier

float WSCollectathonController__GetFervourMultiplier
                (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = self->_enemyKillCount;
  if ((int)uVar1 < 0x4e2) {
    if ((int)uVar1 < 0x2ee) {
      if ((int)uVar1 < 0xfa) {
        return 1.25;
      }
      fVar4 = 1.375;
      fVar5 = 1.5;
      bVar2 = 0x1f2 < uVar1;
      bVar3 = uVar1 == 499;
    }
    else {
      fVar4 = 1.625;
      fVar5 = 1.75;
      bVar2 = 0x3e6 < uVar1;
      bVar3 = uVar1 == 999;
    }
  }
  else if (uVar1 < 0x6d6) {
    fVar4 = 1.875;
    fVar5 = 2.0;
    bVar2 = 0x5da < uVar1;
    bVar3 = uVar1 == 0x5db;
  }
  else {
    fVar4 = 2.125;
    fVar5 = 2.25;
    bVar2 = 0x7ce < uVar1;
    bVar3 = uVar1 == 1999;
  }
  if (!bVar2 || bVar3) {
    fVar5 = fVar4;
  }
  return fVar5;
}


//@@ 074e3cec VampireSurvivors.WSCollectathonController$$GetFervourFillPercentage

float WSCollectathonController__GetFervourFillPercentage
                (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = self->_enemyKillCount;
  if (0x4e1 < (int)uVar1) {
    fVar2 = 1.0;
    if (uVar1 < 2000) {
      fVar2 = 0.875;
    }
    fVar4 = 0.75;
    if (uVar1 < 0x5dc) {
      fVar4 = 0.625;
    }
    if (uVar1 < 0x6d6) {
      fVar2 = fVar4;
    }
    return fVar2;
  }
  fVar2 = 0.5;
  if (uVar1 < 1000) {
    fVar2 = 0.375;
  }
  fVar4 = 0.25;
  if (uVar1 < 500) {
    fVar4 = 0.125;
  }
  fVar3 = 0.0;
  if (0xf9 < (int)uVar1) {
    fVar3 = fVar4;
  }
  if ((int)uVar1 < 0x2ee) {
    fVar2 = fVar3;
  }
  return fVar2;
}


//@@ 074e3be8 VampireSurvivors.WSCollectathonController$$GetTotalCoins

int WSCollectathonController__GetTotalCoins
              (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  int iVar1;
  void *extraout_x1;
  float fVar2;
  
  fVar2 = self->_total;
  if (cRam00000000086360f3 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f3 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
  }
  fVar2 = (float)(int)fVar2;
  if (2.1474836e+09 <= fVar2) {
    iVar1 = 0x7fffffff;
  }
  else {
    iVar1 = -0x80000000;
    if (-2.1474836e+09 < fVar2) {
      iVar1 = -0x80000000;
      if (fVar2 != INFINITY) {
        iVar1 = (int)fVar2;
      }
    }
  }
  return iVar1;
}


//@@ 074e3d5c VampireSurvivors.WSCollectathonController$$GetMultipliedTotalCoins

int WSCollectathonController__GetMultipliedTotalCoins
              (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *extraout_x1;
  float fVar5;
  float fVar6;
  
  uVar1 = self->_enemyKillCount;
  if ((int)uVar1 < 0x4e2) {
    if ((int)uVar1 < 0x2ee) {
      fVar6 = 1.25;
      if ((int)uVar1 < 0xfa) goto LAB_074e3dcc;
      fVar5 = 1.375;
      fVar6 = 1.5;
      bVar2 = 0x1f2 < uVar1;
      bVar3 = uVar1 == 499;
    }
    else {
      fVar5 = 1.625;
      fVar6 = 1.75;
      bVar2 = 0x3e6 < uVar1;
      bVar3 = uVar1 == 999;
    }
  }
  else if (uVar1 < 0x6d6) {
    fVar5 = 1.875;
    fVar6 = 2.0;
    bVar2 = 0x5da < uVar1;
    bVar3 = uVar1 == 0x5db;
  }
  else {
    fVar5 = 2.125;
    fVar6 = 2.25;
    bVar2 = 0x7ce < uVar1;
    bVar3 = uVar1 == 1999;
  }
  if (!bVar2 || bVar3) {
    fVar6 = fVar5;
  }
LAB_074e3dcc:
  fVar5 = self->_total;
  if (cRam00000000086360f3 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f3 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
  }
  fVar6 = (float)(int)(fVar5 * fVar6);
  if (2.1474836e+09 <= fVar6) {
    iVar4 = 0x7fffffff;
  }
  else {
    iVar4 = -0x80000000;
    if (-2.1474836e+09 < fVar6) {
      iVar4 = -0x80000000;
      if (fVar6 != INFINITY) {
        iVar4 = (int)fVar6;
      }
    }
  }
  return iVar4;
}


//@@ 074e3e54 VampireSurvivors.WSCollectathonController$$OnCoinPickup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonController__OnCoinPickup
               (VampireSurvivors_WSCollectathonController *self,
               VampireSurvivors_Objects_Pickups_Pickup *c,void *a2)

{
  int iVar1;
  Zenject_SignalBus *self_00;
  void *a1;
  void *a2_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000864edbc & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_GoldFeverCoinCollectedSignal___);
    init_metadata(&MI_Fire_UISignals_GoldFeverStartedSignal___);
    init_metadata(&MI_Fire_GameplaySignals_OnAfterCoinsAddedSignal___);
    bRam000000000864edbc = 1;
  }
  if (self->_isActive == false) {
    if (self->_arcanas != (VampireSurvivors_Framework_ArcanaManager *)0x0) {
      if (self->_arcanas->CoinFever == false) {
        return;
      }
      if (c != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
        if (c->PickupType == 5) {
          self_00 = self->_signalBus;
          if (self_00 != (Zenject_SignalBus *)0x0) {
            iVar1 = 0x41200000;
            goto LAB_074e4024;
          }
        }
        else {
          if (c->PickupType != 3) {
            return;
          }
          self_00 = self->_signalBus;
          self->_durationInMS = 0.0;
          if (self_00 != (Zenject_SignalBus *)0x0) {
            iVar1 = 0x40a00000;
LAB_074e4024:
            SignalBus__Fire_UISignals_GoldFeverStartedSignal_
                      (self_00,iVar1,_MI_Fire_UISignals_GoldFeverStartedSignal___);
            return;
          }
        }
      }
    }
  }
  else if (((c != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
           (self->_session != (VampireSurvivors_Framework_GameSessionData *)0x0)) &&
          (pVVar2 = self->_session->ActiveCharacter,
          pVVar2 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    fVar3 = (c->FeverMS / 1000.0) * pVVar2->_gFeverMul;
    fVar4 = self->_durationInMS + fVar3;
    self->_durationInMS = fVar4;
    if (self->_durationCap < fVar4) {
      self->_durationInMS = self->_durationCap;
    }
    fVar3 = self->_totalTime - fVar3;
    fVar4 = 0.0;
    if (0.0 <= fVar3) {
      fVar4 = fVar3;
    }
    self->_totalTime = fVar4;
    if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
      a2_00 = (void *)0x0;
      fVar3 = PlayerOptions__MultiplyCoins
                        (self->_playerOptions,c->Value,
                         (VampireSurvivors_Objects_Characters_CharacterController *)0x0,(void *)0x0)
      ;
      if (self->_signalBus != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_GameplaySignals_OnAfterCoinsAddedSignal_
                  (self->_signalBus,(int)_MI_Fire_GameplaySignals_OnAfterCoinsAddedSignal___,a2_00);
        self->_total = fVar3 + self->_total;
        if (self->_signalBus != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_GoldFeverCoinCollectedSignal_
                    (self->_signalBus,_MI_Fire_UISignals_GoldFeverCoinCollectedSignal___);
          if (20000.0 < self->_total) {
            iVar1 = WSCollectathonController__GetTotalCoins(self,a1);
            self->_redu = (float)(int)((float)iVar1 / 10000.0) * 0.15 + 1.0;
            return;
          }
          if (self->_total <= 10000.0) {
            return;
          }
          self->_redu = 1.1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e3b10 VampireSurvivors.WSCollectathonController$$CheckResults

void WSCollectathonController__CheckResults
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  float fVar2;
  float fVar3;
  
  if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0)) {
    fVar2 = pVVar1->LongestFever;
    pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0);
    if (pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0) {
      fVar3 = pVVar1->HighestFever;
      if (fVar2 < self->_totalDuration) {
        if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar1 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_074e3bac;
        pVVar1->LongestFever = self->_totalDuration;
      }
      if (fVar3 < self->_total) {
        if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar1 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_074e3bac;
        pVVar1->HighestFever = self->_total;
      }
      return;
    }
  }
LAB_074e3bac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e4040 VampireSurvivors.WSCollectathonController$$OnEnemyDeath

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonController__OnEnemyDeath
               (VampireSurvivors_WSCollectathonController *self,int sig,void *a2)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Objects_Characters_EnemyController *self_02;
  VampireSurvivors_Framework_GameManager *pVVar3;
  undefined8 *puVar4;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar5;
  void *self_03;
  void *object;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  self_02 = (VampireSurvivors_Objects_Characters_EnemyController *)(ulong)(uint)sig;
  if ((bRam000000000864edbd & 1) == 0) {
    init_metadata(&Action_Pickup__TypeInfo);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&GameManager_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI___c__OnEnemyDeath_b__35_0__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864edbd = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (self->_isActive == false) {
    return;
  }
  self->_enemyKillCount = self->_enemyKillCount + 1;
  fVar6 = Random__get_value((void *)0x0);
  if (1.0 < fVar6) {
    return;
  }
  if ((self_02 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) ||
     (self_00 = Component__get_transform((UnityEngine_Component *)self_02,(void *)0x0),
     self_00 == (UnityEngine_Transform *)0x0)) goto LAB_074e439c;
  UVar9 = Transform__get_position(self_00,(void *)0x0);
  fVar6 = EnemyController__get_FeverValue(self_02,(void *)0x0);
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  fVar6 = fVar6 * 0.5;
  if (SiloManager_TypeInfo->statics->CurrentSilo == 2) {
    if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074e439c;
    fVar7 = GameManager__GetChanceFromArray(self->_gameManager,(void *)0x0);
    if (0.1 <= fVar7) goto LAB_074e4268;
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (self_01 = pVVar3->_characters,
       self_01 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
    goto LAB_074e439c;
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    lStack_60 = lStack_78;
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
        goto LAB_074e4268;
      }
      if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    } while (*(char *)(lStack_60 + 0x429) == '\0');
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
    if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074e439c;
    GameManager__MakeUrGold(self->_gameManager,UVar9._0_8_,fVar6,(void *)0x0,(void *)0x0);
  }
  else {
LAB_074e4268:
    pVVar3 = self->_gameManager;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_03 = (void *)puVar4[1];
    if (self_03 == (void *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar4;
      self_03 = (void *)object_new(_Action_Pickup__TypeInfo);
      Action_object____ctor(self_03,object,(int)_MI___c__OnEnemyDeath_b__35_0__,(void *)0x0);
      puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar4 = self_03;
      write_barrier(puVar4,self_03);
    }
    if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_074e439c;
    GameManager__MakeCoin(pVVar3,UVar9._0_8_,fVar6,self_03,(void *)0x0);
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if ((self->_session != (VampireSurvivors_Framework_GameSessionData *)0x0) &&
     (pVVar5 = self->_session->ActiveCharacter,
     pVVar5 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    fVar8 = GameManager_TypeInfo->statics->GoldMultiplier;
    fVar7 = (float)(*pVVar5->klass->vt_PGreed)(pVVar5,pVVar5->klass->mi_PGreed);
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      pVVar2->RunFever = fVar6 * fVar8 * fVar7 + pVVar2->RunFever;
      return;
    }
  }
LAB_074e439c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e4400 VampireSurvivors.WSCollectathonController$$GetHighestFeverBonus

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WSCollectathonController__GetHighestFeverBonus
                (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000864edbe & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864edbe = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    if (self_00->_isMultiplayer == false) {
      pVVar2 = GameManager__get_Player(self_00,(void *)0x0);
      if ((pVVar2 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
         (pVVar2->_playerStats != (VampireSurvivors_Objects_PlayerModifierStats *)0x0)) {
        fVar4 = *(float *)(pVVar2->_playerStats + 0xbc);
        if (fVar4 <= 0.0) {
          fVar4 = 0.0;
        }
        goto LAB_074e4524;
      }
    }
    else if (self_00->_mainCharacters !=
             (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      List_object___GetEnumerator
                (self_00->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
      fVar4 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__),
            bVar1) {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(long *)(lStack_38 + 0x2d0) == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        fVar3 = *(float *)(*(long *)(lStack_38 + 0x2d0) + 0xbc);
        if (fVar4 < fVar3) {
          fVar4 = fVar3;
        }
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
LAB_074e4524:
      return fVar4 + 1.0;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e45a4 VampireSurvivors.WSCollectathonController$$AddTotalMultipliedCoinsToPlayerTotal

void WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotal
               (VampireSurvivors_WSCollectathonController *self,float duration,void *a2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = self->_enemyKillCount;
  if ((int)uVar1 < 0x4e2) {
    if ((int)uVar1 < 0x2ee) {
      fVar5 = 1.25;
      if ((int)uVar1 < 0xfa) goto LAB_074e4610;
      fVar4 = 1.375;
      fVar5 = 1.5;
      bVar2 = 0x1f2 < uVar1;
      bVar3 = uVar1 == 499;
    }
    else {
      fVar4 = 1.625;
      fVar5 = 1.75;
      bVar2 = 0x3e6 < uVar1;
      bVar3 = uVar1 == 999;
    }
  }
  else if (uVar1 < 0x6d6) {
    fVar4 = 1.875;
    fVar5 = 2.0;
    bVar2 = 0x5da < uVar1;
    bVar3 = uVar1 == 0x5db;
  }
  else {
    fVar4 = 2.125;
    fVar5 = 2.25;
    bVar2 = 0x7ce < uVar1;
    bVar3 = uVar1 == 1999;
  }
  if (!bVar2 || bVar3) {
    fVar5 = fVar4;
  }
LAB_074e4610:
  self->_coinsTransferDuration = duration;
  self->_coinsTransferDurationRemaining = duration;
  self->_isWaitingToClaimCoins = false;
  self->_coinsLeftToAdd = self->_total * fVar5;
  return;
}


//@@ 074e4624 VampireSurvivors.WSCollectathonController$$AddTotalMultipliedCoinsToPlayerTotalImmediate

void WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotalImmediate
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotal(self,0.0,a1);
  if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
    PlayerOptions__AddCoinsRunFlat(self->_playerOptions,self->_coinsLeftToAdd,(void *)0x0);
    self->_coinsLeftToAdd = 0.0;
    self->_coinsTransferDurationRemaining = 0.0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074e465c VampireSurvivors.WSCollectathonController$$CleanupEndedCollectathon

void WSCollectathonController__CleanupEndedCollectathon
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  if (self->_isWaitingToClaimCoins != false) {
    WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotalImmediate(self,a1);
  }
  if (0.0 < self->_coinsTransferDurationRemaining) {
    if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    PlayerOptions__AddCoinsRunFlat(self->_playerOptions,self->_coinsLeftToAdd,(void *)0x0);
    self->_coinsLeftToAdd = 0.0;
    self->_coinsTransferDurationRemaining = 0.0;
  }
  return;
}


//@@ 074e46a8 VampireSurvivors.WSCollectathonController$$EndCollectathonEarly

void WSCollectathonController__EndCollectathonEarly
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  void *a1_00;
  
  if (self->_isActive != false) {
    self->_isActive = false;
    self->_totalTime = 0.0;
    self->_durationInMS = 0.0;
    WSCollectathonController__CheckResults(self,a1);
    WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotalImmediate(self,a1_00);
    return;
  }
  WSCollectathonController__CleanupEndedCollectathon(self,a1);
  return;
}


//@@ 074e46e0 VampireSurvivors.WSCollectathonController$$StartCollectathon

void WSCollectathonController__StartCollectathon
               (VampireSurvivors_WSCollectathonController *self,int sig,void *a2)

{
  VampireSurvivors_WSCollectathonController *self_00;
  void *a1;
  void *a1_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((self->_session == (VampireSurvivors_Framework_GameSessionData *)0x0) ||
     (pVVar1 = self->_session->ActiveCharacter,
     pVVar1 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  fVar4 = self->_defaultCap;
  fVar5 = pVVar1->_gFeverMul;
  fVar3 = WSCollectathonController__GetHighestFeverBonus(self,(void *)(ulong)(uint)sig);
  fVar3 = fVar4 * fVar5 * fVar3;
  self->_durationCap = fVar3;
  if (self->_isActive == false) {
    WSCollectathonController__CleanupEndedCollectathon(self,a1);
    self->_enemyKillCount = 0;
    fVar3 = WSCollectathonController__GetHighestFeverBonus(self_00,a1_00);
    self->_totalTime = 0.0;
    self->_isActive = true;
    self->_total = 0.0;
    self->_redu = 1.0;
    self->_durationInMS = fVar3 * (float)sig;
    pfVar2 = &self->_totalDuration;
  }
  else {
    pfVar2 = &self->_totalTime;
    fVar4 = *pfVar2;
    fVar5 = self->_durationInMS + (float)sig;
    if (fVar5 <= fVar3) {
      fVar3 = fVar5;
    }
    *pfVar2 = fVar4 - (float)sig;
    self->_durationInMS = fVar3;
    if (0.0 <= fVar4 - (float)sig) {
      return;
    }
  }
  *pfVar2 = 0.0;
  return;
}


//@@ 074e4794 VampireSurvivors.WSCollectathonController$$EndCollectathon

void WSCollectathonController__EndCollectathon
               (VampireSurvivors_WSCollectathonController *self,void *a1)

{
  self->_isActive = false;
  self->_isWaitingToClaimCoins = true;
  return;
}


//@@ 074e47a0 VampireSurvivors.WSCollectathonController$$.ctor

void WSCollectathonController___ctor(VampireSurvivors_WSCollectathonController *self,void *a1)

{
  undefined8 uVar1;
  
  uVar1 = NEON_fmov(0x41200000,4);
  self->_coinsTransferDuration = 2.0;
  self->_durationCap = (float)(int)uVar1;
  self->_defaultCap = (float)(int)((ulong)uVar1 >> 0x20);
  GameTickable___ctor((GameTickable *)self,(void *)0x0);
  return;
}


//@@ 07630a38 VampireSurvivors.UI.WSCollectathonUIManager.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864f7fa & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864f7fa = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 07630aa0 VampireSurvivors.UI.WSCollectathonUIManager.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 07630aa8 VampireSurvivors.UI.WSCollectathonUIManager.<>c$$<ShowCoinsEffect>b__48_0

void __c___ShowCoinsEffect_b__48_0(void *self,void *a1)

{
  return;
}


//@@ 07630aac VampireSurvivors.UI.WSCollectathonUIManager.<>c$$<ExitTween>b__51_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___ExitTween_b__51_0(void *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  
  if ((bRam000000000864f7fb & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7fb = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x1bca,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630b88 VampireSurvivors.UI.WSCollectathonUIManager.<>c$$<ExitTween>b__51_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___ExitTween_b__51_1(void *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  
  if ((bRam000000000864f7fc & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7fc = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x1bcc,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630c64 VampireSurvivors.UI.WSCollectathonUIManager.<>c$$<ExitTween>b__51_7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___ExitTween_b__51_7(void *self,void *a1)

{
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_18;
  
  if ((bRam000000000864f7fd & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7fd = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo,a1);
  }
  SoundManager__StopSound(0x1bc7,(void *)0x0);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_18 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    SoundManager__PlaySound
              (0x1bc8,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630d44 VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass49_0$$.ctor

void __c__DisplayClass49_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 07630d4c VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass49_0$$<TryFireCoin>b__0

void __c__DisplayClass49_0___TryFireCoin_b__0(void *self,void *a1)

{
  if (*(UnityEngine_GameObject **)((long)self + 0x10) != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(*(UnityEngine_GameObject **)((long)self + 0x10),true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630d68 VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass49_0$$<TryFireCoin>b__1

void __c__DisplayClass49_0___TryFireCoin_b__1(void *self,void *a1)

{
  if (*(VampireSurvivors_UI_WSCollectathonUIManager **)((long)self + 0x18) !=
      (VampireSurvivors_UI_WSCollectathonUIManager *)0x0) {
    WSCollectathonUIManager__TryFireCoin
              (*(VampireSurvivors_UI_WSCollectathonUIManager **)((long)self + 0x18),
               *(UnityEngine_GameObject **)((long)self + 0x10),0.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630d8c VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$.ctor

void __c__DisplayClass51_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 07630d94 VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$<ExitTween>b__2

int __c__DisplayClass51_0___ExitTween_b__2(void *self,void *a1)

{
  return *(int *)((long)self + 0x10);
}


//@@ 07630d9c VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$<ExitTween>b__3

void __c__DisplayClass51_0___ExitTween_b__3(void *self,int x,void *a2)

{
  System_String *pSVar1;
  long *plVar2;
  
  *(int *)((long)self + 0x10) = x;
  if (*(long *)((long)self + 0x18) != 0) {
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x88);
    pSVar1 = Int32__ToString((int)(int *)((long)self + 0x10),(void *)0x0);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x07630dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630ddc VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$<ExitTween>b__4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass51_0___ExitTween_b__4(void *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  VampireSurvivors_UI_WSCollectathonUIManager *self_00;
  void *pvVar2;
  DarkTonic_MasterAudio_PlaySoundResult *pDVar3;
  long lVar4;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  if ((bRam000000000864f7fe & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7fe = 1;
  }
  lVar4 = *(long *)((long)self + 0x18);
  if ((lVar4 != 0) &&
     (*(VampireSurvivors_WSCollectathonController **)(lVar4 + 0xd8) !=
      (VampireSurvivors_WSCollectathonController *)0x0)) {
    WSCollectathonController__AddTotalMultipliedCoinsToPlayerTotal
              (*(VampireSurvivors_WSCollectathonController **)(lVar4 + 0xd8),
               *(float *)(lVar4 + 0xec),(void *)0x0);
    self_00 = *(VampireSurvivors_UI_WSCollectathonUIManager **)((long)self + 0x18);
    if (self_00 != (VampireSurvivors_UI_WSCollectathonUIManager *)0x0) {
      WSCollectathonUIManager__ShowCoinsEffect
                (self_00,self_00->_totalCoinTransferDuration,(void *)0x0);
      pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar2,(void *)0x0);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar2 != (void *)0x0) {
        *(undefined8 *)((long)pvVar2 + 0x14) = uStack_28;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySound
                  (0x1bc6,pvVar2,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
        pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar2,(void *)0x0);
        uStack_38 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
        if (pvVar2 != (void *)0x0) {
          *(undefined8 *)((long)pvVar2 + 0x14) = uStack_38;
          *(undefined1 *)((long)pvVar2 + 0x28) = 1;
          pDVar3 = SoundManager__PlaySound
                             (0x1bc7,pvVar2,0.0,10,0.0,(Nullable_int)0x0,
                              (UnityEngine_Transform *)0x0,(void *)0x0);
          *(undefined8 *)((long)self + 0x20) = pDVar3;
          write_barrier((undefined8 *)((long)self + 0x20),pDVar3);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630f68 VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$<ExitTween>b__5

int __c__DisplayClass51_0___ExitTween_b__5(void *self,void *a1)

{
  return *(int *)((long)self + 0x10);
}


//@@ 07630f70 VampireSurvivors.UI.WSCollectathonUIManager.<>c__DisplayClass51_0$$<ExitTween>b__6

void __c__DisplayClass51_0___ExitTween_b__6(void *self,int x,void *a2)

{
  System_String *pSVar1;
  long *plVar2;
  int iStack_14;
  
  *(int *)((long)self + 0x10) = x;
  iStack_14 = x;
  if (*(long *)((long)self + 0x18) != 0) {
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x88);
    pSVar1 = Int32__ToString((int)&iStack_14,(void *)0x0);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762eef4 VampireSurvivors.UI.WSCollectathonUIManager$$get_IsCollectathonShowing

bool WSCollectathonUIManager__get_IsCollectathonShowing
               (VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  return self->IsCollectathonShowing;
}


//@@ 0762eefc VampireSurvivors.UI.WSCollectathonUIManager$$set_IsCollectathonShowing

void WSCollectathonUIManager__set_IsCollectathonShowing
               (VampireSurvivors_UI_WSCollectathonUIManager *self,bool value,void *a2)

{
  self->IsCollectathonShowing = value;
  return;
}


//@@ 0762ef04 VampireSurvivors.UI.WSCollectathonUIManager$$Construct

void WSCollectathonUIManager__Construct
               (VampireSurvivors_UI_WSCollectathonUIManager *self,Zenject_SignalBus *signalBus,
               VampireSurvivors_WSCollectathonController *collectathonController,void *a3)

{
  self->_collectathonController = collectathonController;
  write_barrier(&self->_collectathonController,collectathonController);
  self->_signalBus = signalBus;
  write_barrier(&self->_signalBus,signalBus);
  return;
}


//@@ 0762ef38 VampireSurvivors.UI.WSCollectathonUIManager$$Awake

void WSCollectathonUIManager__Awake(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  UnityEngine_UIElements_Image *pUVar1;
  float fVar2;
  float in_s1;
  float in_s2;
  float in_s3;
  
  pUVar1 = self->_vignette;
  if (pUVar1 != (UnityEngine_UIElements_Image *)0x0) {
    fVar2 = (float)(*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignItems)
                             (pUVar1,pUVar1->klass->
                                     mi_UnityEngine_UIElements_IResolvedStyle_get_alignItems);
    (self->_cacheVignetteColor).r = fVar2;
    (self->_cacheVignetteColor).g = in_s1;
    (self->_cacheVignetteColor).b = in_s2;
    (self->_cacheVignetteColor).a = in_s3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762ef74 VampireSurvivors.UI.WSCollectathonUIManager$$OnEnable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__OnEnable(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  System_Action *pSVar1;
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864f7f1 & 1) == 0) {
    init_metadata(&Action_UISignals_ToggleHUDSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Subscribe_GameplaySignals_CharacterDiedSignal___);
    init_metadata(&MI_Subscribe_UISignals_GoldFeverCoinCollectedSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
    init_metadata(&MI_Subscribe_UISignals_ToggleHUDSignal___);
    init_metadata(&MI_CoinCollected__);
    init_metadata(&MI_ResetCollectathon__);
    init_metadata(&MI_ToggleHUDVisibility__);
    bRam000000000864f7f1 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI_CoinCollected__,(void *)0x0);
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_UISignals_GoldFeverCoinCollectedSignal_
              (pZVar2,pSVar1,_MI_Subscribe_UISignals_GoldFeverCoinCollectedSignal___);
    pZVar2 = self->_signalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ResetCollectathon__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_GameplaySignals_CharacterDiedSignal_
                (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_CharacterDiedSignal___);
      pZVar2 = self->_signalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ResetCollectathon__,(void *)0x0);
      if (pZVar2 != (Zenject_SignalBus *)0x0) {
        SignalBus__Subscribe_GameplaySignals_PlayerQuitRunSignal_
                  (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
        pZVar2 = self->_signalBus;
        self_00 = (void *)object_new(_Action_UISignals_ToggleHUDSignal__TypeInfo);
        Action_UISignals_ToggleHUDSignal____ctor
                  (self_00,self,(int)_MI_ToggleHUDVisibility__,(void *)0x0);
        if (pZVar2 != (Zenject_SignalBus *)0x0) {
          SignalBus__Subscribe_UISignals_ToggleHUDSignal_
                    (pZVar2,self_00,_MI_Subscribe_UISignals_ToggleHUDSignal___);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762f12c VampireSurvivors.UI.WSCollectathonUIManager$$OnDisable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__OnDisable(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  System_Action *pSVar1;
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864f7f2 & 1) == 0) {
    init_metadata(&Action_UISignals_ToggleHUDSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_CharacterDiedSignal___);
    init_metadata(&MI_TryUnsubscribe_UISignals_GoldFeverCoinCollectedSignal___);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_PlayerQuitRunSignal___);
    init_metadata(&MI_TryUnsubscribe_UISignals_ToggleHUDSignal___);
    init_metadata(&MI_CoinCollected__);
    init_metadata(&MI_ResetCollectathon__);
    init_metadata(&MI_ToggleHUDVisibility__);
    bRam000000000864f7f2 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI_CoinCollected__,(void *)0x0);
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    SignalBus__TryUnsubscribe_UISignals_GoldFeverCoinCollectedSignal_
              (pZVar2,pSVar1,_MI_TryUnsubscribe_UISignals_GoldFeverCoinCollectedSignal___);
    pZVar2 = self->_signalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ResetCollectathon__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterDiedSignal_
                (pZVar2,pSVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterDiedSignal___);
      pZVar2 = self->_signalBus;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_ResetCollectathon__,(void *)0x0);
      if (pZVar2 != (Zenject_SignalBus *)0x0) {
        SignalBus__TryUnsubscribe_GameplaySignals_PlayerQuitRunSignal_
                  (pZVar2,pSVar1,_MI_TryUnsubscribe_GameplaySignals_PlayerQuitRunSignal___);
        pZVar2 = self->_signalBus;
        self_00 = (void *)object_new(_Action_UISignals_ToggleHUDSignal__TypeInfo);
        Action_UISignals_ToggleHUDSignal____ctor
                  (self_00,self,(int)_MI_ToggleHUDVisibility__,(void *)0x0);
        if (pZVar2 != (Zenject_SignalBus *)0x0) {
          SignalBus__TryUnsubscribe_UISignals_ToggleHUDSignal_
                    (pZVar2,self_00,_MI_TryUnsubscribe_UISignals_ToggleHUDSignal___);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762f2e4 VampireSurvivors.UI.WSCollectathonUIManager$$Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__Update(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  int iVar1;
  void *self_00;
  System_String *pSVar2;
  UnityEngine_UIElements_Image *pUVar3;
  TMPro_TextMeshProUGUI *pTVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_40;
  float fStack_38;
  int iStack_34;
  
  if ((bRam000000000864f7f3 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__0_000_);
    init_metadata(&STR__x__);
    bRam000000000864f7f3 = 1;
  }
  fStack_38 = 0.0;
  iStack_34 = 0;
  if (self->_isActive == false) {
    return;
  }
  if (self->_collectathonController == (VampireSurvivors_WSCollectathonController *)0x0)
  goto LAB_0762f5d4;
  fVar9 = self->_lastFervourMultiplierAmount;
  fVar5 = WSCollectathonController__GetFervourFillPercentage
                    (self->_collectathonController,(void *)0x0);
  if (cRam000000000862edd9 == '\0') {
    init_metadata(&Mathf_TypeInfo);
    cRam000000000862edd9 = '\x01';
  }
  fVar6 = ABS(fVar9);
  if (fVar6 <= ABS(fVar5)) {
    fVar6 = ABS(fVar5);
  }
  fVar8 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar7 = fVar6 * 1e-06;
  if (fVar6 * 1e-06 <= fVar8) {
    fVar7 = fVar8;
  }
  if (fVar7 <= ABS(fVar5 - fVar9)) {
    if (self->_collectathonController == (VampireSurvivors_WSCollectathonController *)0x0)
    goto LAB_0762f5d4;
    fVar5 = WSCollectathonController__GetFervourFillPercentage
                      (self->_collectathonController,(void *)0x0);
    self->_lastFervourMultiplierAmount = fVar5;
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_40 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_40,2.0,_MI_Nullable_float___ctor__);
    if (self_00 == (void *)0x0) goto LAB_0762f5d4;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_40;
    if (self->_collectathonController == (VampireSurvivors_WSCollectathonController *)0x0)
    goto LAB_0762f5d4;
    fVar5 = WSCollectathonController__GetFervourFillPercentage
                      (self->_collectathonController,(void *)0x0);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x1c) = fVar5 + 1.0;
    if (iVar1 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x1bc9,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
  }
  if (self->_collectathonController != (VampireSurvivors_WSCollectathonController *)0x0) {
    pUVar3 = self->_FervourFillBar;
    fVar5 = WSCollectathonController__GetFervourFillPercentage
                      (self->_collectathonController,(void *)0x0);
    if (pUVar3 != (UnityEngine_UIElements_Image *)0x0) {
      Image__set_fillAmount((UnityEngine_UI_Image *)pUVar3,fVar5,(void *)0x0);
      if (self->_collectathonController != (VampireSurvivors_WSCollectathonController *)0x0) {
        pUVar3 = self->_TimeRemainingFillBar;
        fVar5 = WSCollectathonController__GetProgress(self->_collectathonController,(void *)0x0);
        if (pUVar3 != (UnityEngine_UIElements_Image *)0x0) {
          Image__set_fillAmount((UnityEngine_UI_Image *)pUVar3,1.0 - fVar5,(void *)0x0);
          if (self->_collectathonController != (VampireSurvivors_WSCollectathonController *)0x0) {
            pTVar4 = self->_CoinsText;
            iStack_34 = WSCollectathonController__GetTotalCoins
                                  (self->_collectathonController,(void *)0x0);
            pSVar2 = Int32__ToString((int)&iStack_34,(void *)0x0);
            if (pTVar4 != (TMPro_TextMeshProUGUI *)0x0) {
              (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
              if (self->_collectathonController != (VampireSurvivors_WSCollectathonController *)0x0)
              {
                iStack_34 = self->_collectathonController->_enemyKillCount;
                pTVar4 = self->_KillsText;
                pSVar2 = Int32__ToString((int)&iStack_34,(void *)0x0);
                if (pTVar4 != (TMPro_TextMeshProUGUI *)0x0) {
                  (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
                  if (self->_collectathonController !=
                      (VampireSurvivors_WSCollectathonController *)0x0) {
                    pTVar4 = self->_MultiplierText;
                    fStack_38 = WSCollectathonController__GetFervourMultiplier
                                          (self->_collectathonController,(void *)0x0);
                    pSVar2 = Single__ToString(fStack_38,(System_String *)&fStack_38,_STR__0_000_);
                    pSVar2 = String__Concat(_STR__x__,pSVar2,(void *)0x0);
                    if (pTVar4 != (TMPro_TextMeshProUGUI *)0x0) {
                      (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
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
LAB_0762f5d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762f5d8 VampireSurvivors.UI.WSCollectathonUIManager$$CoinCollected

void WSCollectathonUIManager__CoinCollected
               (VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  return;
}


//@@ 0762f5dc VampireSurvivors.UI.WSCollectathonUIManager$$Show

void WSCollectathonUIManager__Show(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  void *a1_00;
  
  if (self->_isActive != false) {
    return;
  }
  WSCollectathonUIManager__ResetCollectathon(self,a1);
  WSCollectathonUIManager__IntroTween(self,a1_00);
  self->_isActive = true;
  self->IsCollectathonShowing = true;
  return;
}


//@@ 0762fb68 VampireSurvivors.UI.WSCollectathonUIManager$$Hide

void WSCollectathonUIManager__Hide(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  if (self->_isActive != false) {
    WSCollectathonUIManager__ExitTween(self,a1);
    return;
  }
  return;
}


//@@ 0762f610 VampireSurvivors.UI.WSCollectathonUIManager$$ResetCollectathon

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__ResetCollectathon
               (VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  DG_Tweening_Sequence *t;
  DG_Tweening_Tween *t_00;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *pUStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  UnityEngine_GameObject *pUStack_70;
  
  if ((bRam000000000864f7f4 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_Enumerator_GameObject__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__get_Current__);
    init_metadata(&MI_List_GameObject__GetEnumerator__);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7f4 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  pUStack_70 = (UnityEngine_GameObject *)0x0;
  pUVar2 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(pUVar2,false,(void *)0x0);
    t = self->_exitSequence;
    self->IsCollectathonShowing = false;
    if ((t != (DG_Tweening_Sequence *)0x0) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,(void *)0x0);
    }
    t_00 = self->_vignetteFadeTween;
    if ((t_00 != (DG_Tweening_Tween *)0x0) && (t_00->active != false)) {
      TweenExtensions__Kill(t_00,false,(void *)0x0);
    }
    if (self->_coinsTweenTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_coinsTweenTimer,(void *)0x0);
    }
    self->_coinsTweenTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
    write_barrier(&self->_coinsTweenTimer,0);
    if (self->_pfx != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Stop(self->_pfx,true,0,(void *)0x0);
      if (self->_coinsPool != (List_UnityEngine_GameObject *)0x0) {
        List_object___GetEnumerator(self->_coinsPool,_MI_List_GameObject__GetEnumerator__);
        pUStack_70 = pUStack_88;
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_GameObject__MoveNext__);
          pUVar2 = pUStack_70;
          if (!bVar1) {
            Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_GameObject__Dispose__);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            SoundManager__StopSound(0x1bc7,(void *)0x0);
            self->_isActive = false;
            self->_lastFervourMultiplierAmount = 0.0;
            return;
          }
          if (pUStack_70 == (UnityEngine_GameObject *)0x0) break;
          self_00 = GameObject__get_transform(pUStack_70,(void *)0x0);
          if (cRam000000000862ed10 == '\0') {
            init_metadata(&Vector3_TypeInfo);
            cRam000000000862ed10 = '\x01';
          }
          if (self_00 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          Transform__set_localPosition
                    (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
          GameObject__SetActive(pUVar2,false,(void *)0x0);
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          DOTween__Kill(pUVar2,false,(void *)0x0);
        }
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076303d0 VampireSurvivors.UI.WSCollectathonUIManager$$ShowCoinsEffect

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__ShowCoinsEffect
               (VampireSurvivors_UI_WSCollectathonUIManager *self,float duration,void *a2)

{
  uint uVar1;
  long lVar2;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *pUVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  Array_UnityEngine_GameObject *pAVar5;
  undefined8 *puVar6;
  System_Action *self_01;
  UnityEngine_UIElements_Image *original;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  List_UnityEngine_GameObject *pLVar9;
  int iVar10;
  
  if ((bRam000000000864f7f5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_GameObject__Add__);
    init_metadata(&MI_List_GameObject__get_Count__);
    init_metadata(&MI_List_GameObject__get_Item__);
    init_metadata(&MI_Instantiate_Image___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__ShowCoinsEffect_b__48_0__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864f7f5 = 1;
  }
  if (self->_coinsPool != (List_UnityEngine_GameObject *)0x0) {
    if (self->_coinsPool->_size == 0) {
      iVar10 = 0xd;
      do {
        original = self->_CoinPrefab;
        pUVar8 = self->_CoinsPoolTransform;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        self_00 = Object__Instantiate_object_(original,pUVar8,_MI_Instantiate_Image___);
        if (self_00 == (UnityEngine_Component *)0x0) goto LAB_0763068c;
        pUVar8 = Component__get_transform(self_00,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0763068c;
        Transform__set_localPosition
                  (pUVar8,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
        pLVar9 = self->_coinsPool;
        pUVar3 = Component__get_gameObject(self_00,(void *)0x0);
        lVar2 = _MI_List_GameObject__Add__;
        if (pLVar9 == (List_UnityEngine_GameObject *)0x0) goto LAB_0763068c;
        pAVar5 = pLVar9->_items;
        pLVar9->_version = pLVar9->_version + 1;
        if (pAVar5 == (Array_UnityEngine_GameObject *)0x0) goto LAB_0763068c;
        uVar1 = pLVar9->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar9->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = pUVar3;
          write_barrier();
        }
        else {
          List_object___AddWithResize
                    (pLVar9,pUVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_01 = (System_Action *)puVar6[1];
    if (self_01 == (System_Action *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar7 = (void *)*puVar6;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,pvVar7,(int)_MI___c__ShowCoinsEffect_b__48_0__,(void *)0x0);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar6 = self_01;
      write_barrier(puVar6,self_01);
    }
    pVVar4 = TimerHelper__RegisterSecsUI
                       (duration,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_coinsTweenTimer = pVVar4;
    write_barrier(&self->_coinsTweenTimer,pVVar4);
    pLVar9 = self->_coinsPool;
    if (pLVar9 != (List_UnityEngine_GameObject *)0x0) {
      iVar10 = 0;
      do {
        if (pLVar9->_size <= iVar10) {
          return;
        }
        pvVar7 = _MI_List_GameObject__get_Item__;
        pUVar3 = List_object___get_Item(pLVar9,iVar10,_MI_List_GameObject__get_Item__);
        WSCollectathonUIManager__TryFireCoin
                  (self,pUVar3,self->_coinTweenDelay * (float)iVar10,pvVar7);
        pLVar9 = self->_coinsPool;
        iVar10 = iVar10 + 1;
      } while (pLVar9 != (List_UnityEngine_GameObject *)0x0);
    }
  }
LAB_0763068c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076306b0 VampireSurvivors.UI.WSCollectathonUIManager$$TryFireCoin

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__TryFireCoin
               (VampireSurvivors_UI_WSCollectathonUIManager *self,UnityEngine_GameObject *coin,
               float initialDelay,void *a3)

{
  bool bVar1;
  void *self_00;
  UnityEngine_Transform *pUVar2;
  DG_Tweening_Sequence *pDVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *pDVar5;
  undefined8 *puVar6;
  float jumpPower;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864f7f6 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Sequence___);
    init_metadata(&MI_OnPlay_Sequence___);
    init_metadata(&MI_SetDelay_Sequence___);
    init_metadata(&MI_SetEase_Sequence___);
    init_metadata(&MI___c__DisplayClass49_0__TryFireCoin_b__0__);
    init_metadata(&MI___c__DisplayClass49_0__TryFireCoin_b__1__);
    init_metadata(&__c__DisplayClass49_0_TypeInfo);
    bRam000000000864f7f6 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass49_0_TypeInfo);
  __c__DisplayClass49_0___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    puVar6 = (undefined8 *)((long)self_00 + 0x10);
    *puVar6 = coin;
    write_barrier(puVar6,coin);
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    if ((UnityEngine_GameObject *)*puVar6 != (UnityEngine_GameObject *)0x0) {
      GameObject__SetActive((UnityEngine_GameObject *)*puVar6,false,(void *)0x0);
      if ((UnityEngine_GameObject *)*puVar6 != (UnityEngine_GameObject *)0x0) {
        pUVar2 = GameObject__get_transform((UnityEngine_GameObject *)*puVar6,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          Transform__set_localPosition
                    (pUVar2,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
          if ((self->_coinsTweenTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) ||
             (bVar1 = Timer__get_IsDone(self->_coinsTweenTimer,(void *)0x0), bVar1)) {
            return;
          }
          jumpPower = Random__Range(-0.2,0.2,(void *)0x0);
          if ((UnityEngine_GameObject *)*puVar6 != (UnityEngine_GameObject *)0x0) {
            pUVar2 = GameObject__get_transform((UnityEngine_GameObject *)*puVar6,(void *)0x0);
            if (self->_CoinWalletTransform != (UnityEngine_Transform *)0x0) {
              endValue = Transform__get_position(self->_CoinWalletTransform,(void *)0x0);
              pDVar3 = ShortcutExtensions__DOJump
                                 (pUVar2,endValue,jumpPower,1,self->_coinTweenMoveDuration,false,
                                  (void *)0x0);
              pvVar4 = TweenSettingsExtensions__SetEase_object_
                                 (pDVar3,self->_resultsCoinsMovementCurve,_MI_SetEase_Sequence___);
              pvVar4 = TweenSettingsExtensions__SetDelay_object_
                                 (pvVar4,initialDelay,_MI_SetDelay_Sequence___);
              pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar5,self_00,(int)_MI___c__DisplayClass49_0__TryFireCoin_b__0__,
                         (void *)0x0);
              pvVar4 = TweenSettingsExtensions__OnPlay_object_(pvVar4,pDVar5,_MI_OnPlay_Sequence___)
              ;
              pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar5,self_00,(int)_MI___c__DisplayClass49_0__TryFireCoin_b__1__,
                         (void *)0x0);
              pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar4,pDVar5,_MI_OnComplete_Sequence___);
              TweenExtensions__SetGameId(pDVar3,(void *)0x0);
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


//@@ 0762f8e0 VampireSurvivors.UI.WSCollectathonUIManager$$IntroTween

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__IntroTween(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  UnityEngine_GameObject *pUVar2;
  void *self_00;
  DG_Tweening_Sequence *pDVar3;
  DG_Tweening_Tween *pDVar4;
  UnityEngine_UIElements_Image *image;
  undefined8 uStack_28;
  
  if ((bRam000000000864f7f7 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f7f7 = 1;
  }
  pUVar2 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(pUVar2,true,(void *)0x0);
    if ((self->_FinalResultsGroup != (UnityEngine_CanvasGroup *)0x0) &&
       (pUVar2 = Component__get_gameObject
                           ((UnityEngine_Component *)self->_FinalResultsGroup,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      GameObject__SetActive(pUVar2,false,(void *)0x0);
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,(void *)0x0);
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_00 != (void *)0x0) {
        *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySound
                  (0x1bc4,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pDVar3 = DOTween__Sequence((void *)0x0);
        pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
        self->_introSequence = pDVar3;
        write_barrier(&self->_introSequence,pDVar3);
        if (self->_CollectathonBars != (UnityEngine_CanvasGroup *)0x0) {
          CanvasGroup__set_alpha(self->_CollectathonBars,0.0,(void *)0x0);
          if (self->_TextContainer != (UnityEngine_CanvasGroup *)0x0) {
            CanvasGroup__set_alpha(self->_TextContainer,0.0,(void *)0x0);
            pDVar3 = self->_introSequence;
            pDVar4 = DOTweenModuleUI__DOFade(self->_CollectathonBars,1.0,0.25,(void *)0x0);
            TweenSettingsExtensions__Join(pDVar3,pDVar4,(void *)0x0);
            pDVar3 = self->_introSequence;
            pDVar4 = DOTweenModuleUI__DOFade(self->_TextContainer,1.0,0.25,(void *)0x0);
            TweenSettingsExtensions__Join(pDVar3,pDVar4,(void *)0x0);
            image = self->_vignette;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)image,0.0,(void *)0x0);
            pDVar4 = self->_vignetteFadeTween;
            if ((pDVar4 != (DG_Tweening_Tween *)0x0) && (pDVar4->active != false)) {
              TweenExtensions__Kill(pDVar4,false,(void *)0x0);
            }
            pDVar4 = DOTweenModuleUI__DOFade
                               ((UnityEngine_UI_Image *)self->_vignette,
                                (self->_cacheVignetteColor).a,0.25,(void *)0x0);
            self->_vignetteFadeTween = pDVar4;
            write_barrier(&self->_vignetteFadeTween,pDVar4);
            if (((UnityEngine_Component *)self->_pfx != (UnityEngine_Component *)0x0) &&
               (pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_pfx,(void *)0x0),
               pUVar2 != (UnityEngine_GameObject *)0x0)) {
              GameObject__SetActive(pUVar2,true,(void *)0x0);
              if (self->_pfx != (UnityEngine_ParticleSystem *)0x0) {
                ParticleSystem__Play(self->_pfx,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0762fb78 VampireSurvivors.UI.WSCollectathonUIManager$$ExitTween

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager__ExitTween(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  DG_Tweening_Sequence *pDVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar7;
  System_String *pSVar8;
  void *pvVar9;
  void *extraout_x1;
  undefined8 *puVar10;
  DG_Tweening_Sequence **ppDVar11;
  TMPro_TextMeshProUGUI *pTVar12;
  DG_Tweening_TweenCallback *pDVar13;
  float fStack_6c;
  undefined8 uStack_68;
  
  if ((bRam000000000864f7f8 & 1) == 0) {
    init_metadata(&DOGetter_int__TypeInfo);
    init_metadata(&DOSetter_int__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_SetScale_Transform___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI___c__ExitTween_b__51_0__);
    init_metadata(&MI___c__ExitTween_b__51_1__);
    init_metadata(&MI___c__ExitTween_b__51_7__);
    init_metadata(&MI___c__DisplayClass51_0__ExitTween_b__2__);
    init_metadata(&MI___c__DisplayClass51_0__ExitTween_b__3__);
    init_metadata(&MI___c__DisplayClass51_0__ExitTween_b__4__);
    init_metadata(&MI___c__DisplayClass51_0__ExitTween_b__5__);
    init_metadata(&MI___c__DisplayClass51_0__ExitTween_b__6__);
    init_metadata(&__c__DisplayClass51_0_TypeInfo);
    init_metadata(&__c_TypeInfo);
    init_metadata(&MI_ResetCollectathon__);
    init_metadata(&STR__x__0__);
    bRam000000000864f7f8 = 1;
    a1 = extraout_x1;
  }
  pvVar3 = (void *)object_new(___c__DisplayClass51_0_TypeInfo,a1);
  __c__DisplayClass51_0___ctor(pvVar3,(void *)0x0);
  if (pvVar3 != (void *)0x0) {
    *(undefined8 *)((long)pvVar3 + 0x18) = self;
    write_barrier((undefined8 *)((long)pvVar3 + 0x18),self);
    pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar4,(void *)0x0);
    uStack_68 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar4 != (void *)0x0) {
      *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x1bcb,pvVar4,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0
                );
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pDVar5 = DOTween__Sequence((void *)0x0);
      pDVar5 = TweenExtensions__SetGameId(pDVar5,(void *)0x0);
      ppDVar11 = &self->_exitSequence;
      *ppDVar11 = pDVar5;
      write_barrier(ppDVar11,pDVar5);
      pDVar6 = self->_vignetteFadeTween;
      if ((pDVar6 != (DG_Tweening_Tween *)0x0) && (pDVar6->active != false)) {
        TweenExtensions__Kill(pDVar6,false,(void *)0x0);
      }
      pDVar6 = DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_vignette,0.0,0.5,(void *)0x0);
      self->_vignetteFadeTween = pDVar6;
      write_barrier(&self->_vignetteFadeTween,pDVar6);
      if (self->_pfx != (UnityEngine_ParticleSystem *)0x0) {
        ParticleSystem__Stop(self->_pfx,true,(void *)0x0);
        pDVar5 = self->_exitSequence;
        pDVar6 = DOTweenModuleUI__DOFade(self->_CollectathonBars,0.0,0.25,(void *)0x0);
        TweenSettingsExtensions__Join(pDVar5,pDVar6,(void *)0x0);
        pDVar5 = self->_exitSequence;
        pDVar6 = DOTweenModuleUI__DOFade(self->_TextContainer,0.0,0.25,(void *)0x0);
        TweenSettingsExtensions__Join(pDVar5,pDVar6,(void *)0x0);
        TweenSettingsExtensions__AppendInterval(self->_exitSequence,0.25,(void *)0x0);
        if ((self->_FinalResultsGroup != (UnityEngine_CanvasGroup *)0x0) &&
           (self_00 = Component__get_gameObject
                                ((UnityEngine_Component *)self->_FinalResultsGroup,(void *)0x0),
           self_00 != (UnityEngine_GameObject *)0x0)) {
          GameObject__SetActive(self_00,true,(void *)0x0);
          if (self->_FinalResultsGroup != (UnityEngine_CanvasGroup *)0x0) {
            CanvasGroup__set_alpha(self->_FinalResultsGroup,0.0,(void *)0x0);
            if (self->_FinalResultsGroup != (UnityEngine_CanvasGroup *)0x0) {
              pUVar7 = Component__get_transform
                                 ((UnityEngine_Component *)self->_FinalResultsGroup,(void *)0x0);
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                rt_class_init(RenderingExtensions_TypeInfo);
              }
              RenderingExtensions__SetScale_object_(pUVar7,0.0,_MI_SetScale_Transform___);
              if (self->_ResultsMultiplierText != (TMPro_TextMeshProUGUI *)0x0) {
                TMP_Text__set_alpha((TMPro_TMP_Text *)self->_ResultsMultiplierText,1.0,(void *)0x0);
                if (self->_collectathonController !=
                    (VampireSurvivors_WSCollectathonController *)0x0) {
                  pTVar12 = self->_ResultsMultiplierText;
                  fStack_6c = WSCollectathonController__GetFervourMultiplier
                                        (self->_collectathonController,(void *)0x0);
                  pvVar4 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_6c);
                  pSVar8 = String__Format(_STR__x__0__,pvVar4,(void *)0x0);
                  if (pTVar12 != (TMPro_TextMeshProUGUI *)0x0) {
                    (*pTVar12->klass->vt_set_text)(pTVar12,pSVar8,pTVar12->klass->mi_set_text);
                    pDVar5 = self->_exitSequence;
                    pDVar6 = DOTweenModuleUI__DOFade(self->_FinalResultsGroup,1.0,0.25,(void *)0x0);
                    TweenSettingsExtensions__Append(pDVar5,pDVar6,(void *)0x0);
                    if (self->_FinalResultsGroup != (UnityEngine_CanvasGroup *)0x0) {
                      pDVar5 = *ppDVar11;
                      pUVar7 = Component__get_transform
                                         ((UnityEngine_Component *)self->_FinalResultsGroup,
                                          (void *)0x0);
                      pDVar6 = ShortcutExtensions__DOScale(pUVar7,1.0,0.25,(void *)0x0);
                      TweenSettingsExtensions__Join(pDVar5,pDVar6,(void *)0x0);
                      pDVar5 = *ppDVar11;
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        rt_class_init();
                      }
                      puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      pDVar13 = (DG_Tweening_TweenCallback *)puVar10[2];
                      if (pDVar13 == (DG_Tweening_TweenCallback *)0x0) {
                        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                          rt_class_init();
                          puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                        }
                        pvVar4 = (void *)*puVar10;
                        pDVar13 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (pDVar13,pvVar4,(int)_MI___c__ExitTween_b__51_0__,(void *)0x0);
                        puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
                        *puVar10 = pDVar13;
                        write_barrier(puVar10,pDVar13);
                      }
                      TweenSettingsExtensions__AppendCallback(pDVar5,pDVar13,(void *)0x0);
                      TweenSettingsExtensions__AppendInterval(*ppDVar11,1.0,(void *)0x0);
                      pDVar5 = *ppDVar11;
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        rt_class_init();
                      }
                      puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      pDVar13 = (DG_Tweening_TweenCallback *)puVar10[3];
                      if (pDVar13 == (DG_Tweening_TweenCallback *)0x0) {
                        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                          rt_class_init();
                          puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                        }
                        pvVar4 = (void *)*puVar10;
                        pDVar13 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (pDVar13,pvVar4,(int)_MI___c__ExitTween_b__51_1__,(void *)0x0);
                        puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
                        *puVar10 = pDVar13;
                        write_barrier(puVar10,pDVar13);
                      }
                      TweenSettingsExtensions__AppendCallback(pDVar5,pDVar13,(void *)0x0);
                      pDVar5 = self->_exitSequence;
                      pDVar6 = DOTweenModuleUI__DOFade
                                         ((UnityEngine_UI_Graphic *)self->_ResultsMultiplierText,0.0
                                          ,0.25,(void *)0x0);
                      TweenSettingsExtensions__Append(pDVar5,pDVar6,(void *)0x0);
                      if (self->_collectathonController !=
                          (VampireSurvivors_WSCollectathonController *)0x0) {
                        iVar2 = WSCollectathonController__GetTotalCoins
                                          (self->_collectathonController,(void *)0x0);
                        pTVar12 = self->_ResultsTotalCoinsText;
                        *(int *)((long)pvVar3 + 0x10) = iVar2;
                        pSVar8 = Int32__ToString((int)(int *)((long)pvVar3 + 0x10),(void *)0x0);
                        if (pTVar12 != (TMPro_TextMeshProUGUI *)0x0) {
                          (*pTVar12->klass->vt_set_text)(pTVar12,pSVar8,pTVar12->klass->mi_set_text)
                          ;
                          pDVar5 = self->_exitSequence;
                          pvVar4 = (void *)object_new(_DOGetter_int__TypeInfo);
                          DOGetter_int____ctor
                                    (pvVar4,pvVar3,(int)_MI___c__DisplayClass51_0__ExitTween_b__2__,
                                     (void *)0x0);
                          pvVar9 = (void *)object_new(_DOSetter_int__TypeInfo);
                          DOSetter_int____ctor
                                    (pvVar9,pvVar3,(int)_MI___c__DisplayClass51_0__ExitTween_b__3__,
                                     (void *)0x0);
                          if (self->_collectathonController !=
                              (VampireSurvivors_WSCollectathonController *)0x0) {
                            iVar2 = WSCollectathonController__GetMultipliedTotalCoins
                                              (self->_collectathonController,(void *)0x0);
                            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                              rt_class_init(DOTween_TypeInfo);
                            }
                            pDVar6 = DOTween__To(pvVar4,pvVar9,iVar2,1.0,(void *)0x0);
                            TweenSettingsExtensions__Join(pDVar5,pDVar6,(void *)0x0);
                            TweenSettingsExtensions__AppendInterval
                                      (self->_exitSequence,1.0,(void *)0x0);
                            pDVar5 = self->_exitSequence;
                            pDVar13 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (pDVar13,pvVar3,
                                       (int)_MI___c__DisplayClass51_0__ExitTween_b__4__,(void *)0x0)
                            ;
                            TweenSettingsExtensions__AppendCallback(pDVar5,pDVar13,(void *)0x0);
                            pDVar5 = self->_exitSequence;
                            pvVar4 = (void *)object_new(_DOGetter_int__TypeInfo);
                            DOGetter_int____ctor
                                      (pvVar4,pvVar3,
                                       (int)_MI___c__DisplayClass51_0__ExitTween_b__5__,(void *)0x0)
                            ;
                            pvVar9 = (void *)object_new(_DOSetter_int__TypeInfo);
                            DOSetter_int____ctor
                                      (pvVar9,pvVar3,
                                       (int)_MI___c__DisplayClass51_0__ExitTween_b__6__,(void *)0x0)
                            ;
                            pDVar6 = DOTween__To(pvVar4,pvVar9,0,self->_totalCoinTransferDuration,
                                                 (void *)0x0);
                            TweenSettingsExtensions__Join(pDVar5,pDVar6,(void *)0x0);
                            pDVar5 = self->_exitSequence;
                            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                              rt_class_init();
                            }
                            puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                            pDVar13 = (DG_Tweening_TweenCallback *)puVar10[4];
                            if (pDVar13 == (DG_Tweening_TweenCallback *)0x0) {
                              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                                rt_class_init();
                                puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                              }
                              pvVar3 = (void *)*puVar10;
                              pDVar13 = (DG_Tweening_TweenCallback *)
                                        object_new(TweenCallback_TypeInfo);
                              TweenCallback___ctor
                                        (pDVar13,pvVar3,(int)_MI___c__ExitTween_b__51_7__,
                                         (void *)0x0);
                              puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
                              *puVar10 = pDVar13;
                              write_barrier(puVar10,pDVar13);
                            }
                            TweenSettingsExtensions__AppendCallback(pDVar5,pDVar13,(void *)0x0);
                            TweenSettingsExtensions__AppendInterval
                                      (self->_exitSequence,1.0,(void *)0x0);
                            pDVar5 = self->_exitSequence;
                            pDVar6 = DOTweenModuleUI__DOFade
                                               (self->_FinalResultsGroup,0.0,0.25,(void *)0x0);
                            TweenSettingsExtensions__Append(pDVar5,pDVar6,(void *)0x0);
                            pDVar5 = self->_exitSequence;
                            pDVar13 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (pDVar13,self,(int)_MI_ResetCollectathon__,(void *)0x0);
                            TweenSettingsExtensions__AppendCallback(pDVar5,pDVar13,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630950 VampireSurvivors.UI.WSCollectathonUIManager$$ToggleHUDVisibility

void WSCollectathonUIManager__ToggleHUDVisibility
               (VampireSurvivors_UI_WSCollectathonUIManager *self,int signal,void *a2)

{
  UnityEngine_GameObject *self_00;
  
  if (self->_isActive == false) {
    return;
  }
  if (((UnityEngine_Component *)self->_pfx != (UnityEngine_Component *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_pfx,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,(signal & 1U) == 0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07630994 VampireSurvivors.UI.WSCollectathonUIManager$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCollectathonUIManager___ctor(VampireSurvivors_UI_WSCollectathonUIManager *self,void *a1)

{
  undefined8 uVar1;
  List_UnityEngine_GameObject *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864f7f9 & 1) == 0) {
    init_metadata(&MI_List_GameObject___ctor__);
    init_metadata(&List_GameObject__TypeInfo);
    bRam000000000864f7f9 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_GameObject__TypeInfo;
  self->_totalCoinTransferDuration = 2.0;
  self->_coinTweenMoveDuration = 0.75;
  self->_coinTweenDelay = 0.13;
  self_00 = (List_UnityEngine_GameObject *)object_new(uVar1,a1);
  List_object____ctor(self_00,0xd,_MI_List_GameObject___ctor__);
  self->_coinsPool = self_00;
  write_barrier(&self->_coinsPool,self_00);
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 0794d868 VampireSurvivors.Objects.Items.Coin$$InjectGoldFever

void Coin__InjectGoldFever
               (VampireSurvivors_Objects_Items_Coin *self,
               VampireSurvivors_WSCollectathonController *collectathonController,void *a2)

{
  self->_collectathonController = collectathonController;
  write_barrier(&self->_collectathonController);
  return;
}


//@@ 0794e434 VampireSurvivors.Objects.Items.CoinBag1$$InjectGoldFever

void CoinBag1__InjectGoldFever
               (VampireSurvivors_Objects_Items_CoinBag1 *self,
               VampireSurvivors_WSCollectathonController *collectathonController,void *a2)

{
  self->_collectathonController = collectathonController;
  write_barrier(&self->_collectathonController);
  return;
}


//@@ 0794e7b4 VampireSurvivors.Objects.Items.CoinBagMax$$InjectGoldFever

void CoinBagMax__InjectGoldFever
               (VampireSurvivors_Objects_Items_CoinBagMax *self,
               VampireSurvivors_WSCollectathonController *collectathonController,void *a2)

{
  self->_collectathonController = collectathonController;
  write_barrier(&self->_collectathonController);
  return;
}


//@@ 0797c864 VampireSurvivors.Objects.Items.Pickup_GoldPile$$InjectGoldFever

void Pickup_GoldPile__InjectGoldFever
               (VampireSurvivors_Objects_Items_Pickup_GoldPile *self,
               VampireSurvivors_WSCollectathonController *collectathonController,void *a2)

{
  self->_collectathonController = collectathonController;
  write_barrier(&self->_collectathonController);
  return;
}


