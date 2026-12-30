//@@ 07662524 VampireSurvivors.Objects.PlayerOptions$$Initialize
void PlayerOptions__Initialize(PlayerOptions *self,void *a1)
{
  System_Action *self_00;
  void *pvVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864f983 & 1) == 0) {
    bRam000000000864f983 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_InitSession__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__Subscribe_GameplaySignals_GameSessionInitializedSignal_
              (pZVar2,self_00,_MI_Subscribe_GameplaySignals_GameSessionInitializedSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_UISignals_ConfirmCharacterSignal__TypeInfo);
    Action_UISignals_ConfirmCharacterSignal____ctor
              (pvVar1,self,(int)_MI_OnCharacterSelectionUpdated__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_UISignals_ConfirmCharacterSignal_
                (pZVar2,pvVar1,_MI_Subscribe_UISignals_ConfirmCharacterSignal___);
      pZVar2 = self->_signalBus;
      pvVar1 = (void *)object_new(_Action_UISignals_ConfirmStageSelectionSignal__TypeInfo);
      Action_UISignals_ConfirmStageSelectionSignal____ctor
                (pvVar1,self,(int)_MI_OnStageSelectionChanged__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_UISignals_ConfirmStageSelectionSignal_
                  (pZVar2,pvVar1,_MI_Subscribe_UISignals_ConfirmStageSelectionSignal___);
        pZVar2 = self->_signalBus;
        pvVar1 = (void *)object_new(_Action_UISignals_SetDamageNumbersSignal__TypeInfo);
        Action_UISignals_SetDamageNumbersSignal____ctor
                  (pvVar1,self,(int)_MI_ApplyDamageNumbers__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__Subscribe_UISignals_SetDamageNumbersSignal_
                    (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetDamageNumbersSignal___);
          pZVar2 = self->_signalBus;
          pvVar1 = (void *)object_new(_Action_UISignals_SetGrimdarkEffectSignal__TypeInfo);
          Action_UISignals_SetGrimdarkEffectSignal____ctor
                    (pvVar1,self,(int)_MI_ApplyGrimdarkEffect__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__Subscribe_UISignals_SetGrimdarkEffectSignal_
                      (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetGrimdarkEffectSignal___);
            pZVar2 = self->_signalBus;
            pvVar1 = (void *)object_new(_Action_UISignals_SetGlimmerCarouselSignal__TypeInfo);
            Action_UISignals_SetGlimmerCarouselSignal____ctor
                      (pvVar1,self,(int)_MI_ApplyGlimmerCarousel__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__Subscribe_UISignals_SetGlimmerCarouselSignal_
                        (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetGlimmerCarouselSignal___);
              pZVar2 = self->_signalBus;
              pvVar1 = (void *)object_new(_Action_UISignals_SetSFXVolumeSignal__TypeInfo);
              Action_UISignals_SetSFXVolumeSignal____ctor
                        (pvVar1,self,(int)_MI_ApplySoundsVolume__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__Subscribe_UISignals_SetSFXVolumeSignal_
                          (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetSFXVolumeSignal___);
                pZVar2 = self->_signalBus;
                pvVar1 = (void *)object_new(_Action_UISignals_SetMusicVolumeSignal__TypeInfo);
                Action_UISignals_SetMusicVolumeSignal____ctor
                          (pvVar1,self,(int)_MI_ApplyMusicVolume__,NULL);
                if (pZVar2 != NULL) {
                  SignalBus__Subscribe_UISignals_SetMusicVolumeSignal_
                            (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetMusicVolumeSignal___);
                  pZVar2 = self->_signalBus;
                  pvVar1 = (void *)object_new(_Action_UISignals_ToggleMusicSignal__TypeInfo);
                  Action_UISignals_ToggleMusicSignal____ctor
                            (pvVar1,self,(int)_MI_ToggleMusic__,NULL);
                  if (pZVar2 != NULL) {
                    SignalBus__Subscribe_UISignals_ToggleMusicSignal_
                              (pZVar2,pvVar1,_MI_Subscribe_UISignals_ToggleMusicSignal___);
                    pZVar2 = self->_signalBus;
                    pvVar1 = (void *)object_new(_Action_UISignals_ToggleSFXSignal__TypeInfo);
                    Action_UISignals_ToggleSFXSignal____ctor
                              (pvVar1,self,(int)_MI_ToggleSFX__,NULL);
                    if (pZVar2 != NULL) {
                      SignalBus__Subscribe_UISignals_ToggleSFXSignal_
                                (pZVar2,pvVar1,_MI_Subscribe_UISignals_ToggleSFXSignal___);
                      pZVar2 = self->_signalBus;
                      pvVar1 = (void *)object_new(_Action_UISignals_SetFlashingVFXSignal__TypeInfo);
                      Action_UISignals_SetFlashingVFXSignal____ctor
                                (pvVar1,self,(int)_MI_ApplyFlashingVFX__,NULL);
                      if (pZVar2 != NULL) {
                        SignalBus__Subscribe_UISignals_SetFlashingVFXSignal_
                                  (pZVar2,pvVar1,_MI_Subscribe_UISignals_SetFlashingVFXSignal___);
                        pZVar2 = self->_signalBus;
                        pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetStreamerSafeMusicSignal__TypeInfo
                                                  );
                        Action_UISignals_SetStreamerSafeMusicSignal____ctor
                                  (pvVar1,self,(int)_MI_ApplyStreamerSafeMusic__,NULL);
                        if (pZVar2 != NULL) {
                          SignalBus__Subscribe_UISignals_SetStreamerSafeMusicSignal_
                                    (pZVar2,pvVar1,
                                     _MI_Subscribe_UISignals_SetStreamerSafeMusicSignal___);
                          pZVar2 = self->_signalBus;
                          pvVar1 = (void *)object_new(
                                                  _Action_UISignals_UseCustomHardwareCursorSignal__TypeInfo
                                                  );
                          Action_UISignals_UseCustomHardwareCursorSignal____ctor
                                    (pvVar1,self,(int)_MI_ApplyUseCustomHardwareCursor__,NULL
                                    );
                          if (pZVar2 != NULL) {
                            SignalBus__Subscribe_UISignals_UseCustomHardwareCursorSignal_
                                      (pZVar2,pvVar1,
                                       _MI_Subscribe_UISignals_UseCustomHardwareCursorSignal___);
                            pZVar2 = self->_signalBus;
                            pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetVisibleJoysticksSignal__TypeInfo
                                                  );
                            Action_UISignals_SetVisibleJoysticksSignal____ctor
                                      (pvVar1,self,(int)_MI_ApplyVisibleJoysticks__,NULL);
                            if (pZVar2 != NULL) {
                              SignalBus__Subscribe_UISignals_SetVisibleJoysticksSignal_
                                        (pZVar2,pvVar1,
                                         _MI_Subscribe_UISignals_SetVisibleJoysticksSignal___);
                              pZVar2 = self->_signalBus;
                              pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetKeyboardTypeSignal__TypeInfo)
                              ;
                              Action_UISignals_SetKeyboardTypeSignal____ctor
                                        (pvVar1,self,(int)_MI_ApplyKeyboardType__,NULL);
                              if (pZVar2 != NULL) {
                                SignalBus__Subscribe_UISignals_SetKeyboardTypeSignal_
                                          (pZVar2,pvVar1,
                                           _MI_Subscribe_UISignals_SetKeyboardTypeSignal___);
                                pZVar2 = self->_signalBus;
                                pvVar1 = (void *)object_new(
                                                  _Action_UISignals_CharacterUnlockedSignal__TypeInfo
                                                  );
                                Action_UISignals_CharacterUnlockedSignal____ctor
                                          (pvVar1,self,(int)_MI_UnlockCharacter__,NULL);
                                if (pZVar2 != NULL) {
                                  SignalBus__Subscribe_UISignals_CharacterUnlockedSignal_
                                            (pZVar2,pvVar1,
                                             _MI_Subscribe_UISignals_CharacterUnlockedSignal___);
                                  pZVar2 = self->_signalBus;
                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_CharacterBoughtSignal__TypeInfo)
                                  ;
                                  Action_UISignals_CharacterBoughtSignal____ctor
                                            (pvVar1,self,(int)_MI_BuyCharacter__,NULL);
                                  if (pZVar2 != NULL) {
                                    SignalBus__Subscribe_UISignals_CharacterBoughtSignal_
                                              (pZVar2,pvVar1,
                                               _MI_Subscribe_UISignals_CharacterBoughtSignal___);
                                    pZVar2 = self->_signalBus;
                                    pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SkinBoughtSignal__TypeInfo);
                                    Action_UISignals_SkinBoughtSignal____ctor
                                              (pvVar1,self,(int)_MI_BuySkin__,NULL);
                                    if (pZVar2 != NULL) {
                                      SignalBus__Subscribe_UISignals_SkinBoughtSignal_
                                                (pZVar2,pvVar1,
                                                 _MI_Subscribe_UISignals_SkinBoughtSignal___);
                                      pZVar2 = self->_signalBus;
                                      pvVar1 = (void *)object_new(
                                                  _Action_UISignals_StageUnlockedSignal__TypeInfo);
                                      Action_UISignals_StageUnlockedSignal____ctor
                                                (pvVar1,self,(int)_MI_UnlockStage__,NULL);
                                      if (pZVar2 != NULL) {
                                        SignalBus__Subscribe_UISignals_StageUnlockedSignal_
                                                  (pZVar2,pvVar1,
                                                   _MI_Subscribe_UISignals_StageUnlockedSignal___);
                                        pZVar2 = self->_signalBus;
                                        pvVar1 = (void *)object_new(
                                                  _Action_UISignals_WeaponUnlockedSignal__TypeInfo);
                                        Action_UISignals_WeaponUnlockedSignal____ctor
                                                  (pvVar1,self,(int)_MI_UnlockWeapon__,NULL);
                                        if (pZVar2 != NULL) {
                                          SignalBus__Subscribe_UISignals_WeaponUnlockedSignal_
                                                    (pZVar2,pvVar1,
                                                     _MI_Subscribe_UISignals_WeaponUnlockedSignal___
                                                    );
                                          pZVar2 = self->_signalBus;
                                          pvVar1 = (void *)object_new(
                                                  _Action_UISignals_BuyPowerUpSignal__TypeInfo);
                                          Action_UISignals_BuyPowerUpSignal____ctor
                                                    (pvVar1,self,(int)_MI_BuyPowerUp__,NULL);
                                          if (pZVar2 != NULL) {
                                            SignalBus__Subscribe_UISignals_BuyPowerUpSignal_
                                                      (pZVar2,pvVar1,
                                                       _MI_Subscribe_UISignals_BuyPowerUpSignal___);
                                            pZVar2 = self->_signalBus;
                                            pvVar1 = (void *)object_new(
                                                  _Action_UISignals_RefundPowerUpsSignal__TypeInfo);
                                            Action_UISignals_RefundPowerUpsSignal____ctor
                                                      (pvVar1,self,(int)_MI_RefundPowerups__,
                                                       NULL);
                                            if (pZVar2 != NULL) {
                                              SignalBus__Subscribe_UISignals_RefundPowerUpsSignal_
                                                        (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_RefundPowerUpsSignal___);
                                              pZVar2 = self->_signalBus;
                                              pvVar1 = (void *)object_new(
                                                  _Action_UISignals_RefundSpecificPowerUpRankSignal__TypeInfo
                                                  );
                                              Action_UISignals_RefundSpecificPowerUpRankSignal____ctor
                                                        (pvVar1,self,
                                                         (int)_MI_RefundSpecificPowerupRank__,
                                                         NULL);
                                              if (pZVar2 != NULL) {
                                                SignalBus__Subscribe_UISignals_RefundSpecificPowerUpRankSignal_
                                                          (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_RefundSpecificPowerUpRankSignal___
                                                  );
                                                pZVar2 = self->_signalBus;
                                                pvVar1 = (void *)object_new(
                                                  _Action_UISignals_LanguageSelectedSignal__TypeInfo
                                                  );
                                                Action_UISignals_LanguageSelectedSignal____ctor
                                                          (pvVar1,self,(int)_MI_LanguageSelected__,
                                                           NULL);
                                                if (pZVar2 != NULL) {
                                                  SignalBus__Subscribe_UISignals_LanguageSelectedSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_LanguageSelectedSignal___)
                                                  ;
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetFullscreenSignal__TypeInfo);
                                                  Action_UISignals_SetFullscreenSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_FullScreenChanged__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__Subscribe_UISignals_SetFullscreenSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_SetFullscreenSignal___);
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_ToggleStageProgressionSignal__TypeInfo
                                                  );
                                                  Action_UISignals_ToggleStageProgressionSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_ApplyHideStageProgression__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ToggleStageProgressionSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_ToggleStageProgressionSignal___
                                                  );
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_ToggleMovingBackgroundSignal__TypeInfo
                                                  );
                                                  Action_UISignals_ToggleMovingBackgroundSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_ToggleMovingBackground__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__Subscribe_UISignals_ToggleMovingBackgroundSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_Subscribe_UISignals_ToggleMovingBackgroundSignal___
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
  throw_null();
}
//@@ 07663128 VampireSurvivors.Objects.PlayerOptions$$Dispose
void PlayerOptions__Dispose(PlayerOptions *self,void *a1)
{
  System_Action *self_00;
  void *pvVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam000000000864f984 & 1) == 0) {
    bRam000000000864f984 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_InitSession__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_GameSessionInitializedSignal_
              (pZVar2,self_00,_MI_TryUnsubscribe_GameplaySignals_GameSessionInitializedSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_UISignals_ConfirmCharacterSignal__TypeInfo);
    Action_UISignals_ConfirmCharacterSignal____ctor
              (pvVar1,self,(int)_MI_OnCharacterSelectionUpdated__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__TryUnsubscribe_UISignals_ConfirmCharacterSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_ConfirmCharacterSignal___);
      pZVar2 = self->_signalBus;
      pvVar1 = (void *)object_new(_Action_UISignals_ConfirmStageSelectionSignal__TypeInfo);
      Action_UISignals_ConfirmStageSelectionSignal____ctor
                (pvVar1,self,(int)_MI_OnStageSelectionChanged__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__TryUnsubscribe_UISignals_ConfirmStageSelectionSignal_
                  (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_ConfirmStageSelectionSignal___);
        pZVar2 = self->_signalBus;
        pvVar1 = (void *)object_new(_Action_UISignals_SetDamageNumbersSignal__TypeInfo);
        Action_UISignals_SetDamageNumbersSignal____ctor
                  (pvVar1,self,(int)_MI_ApplyDamageNumbers__,NULL);
        if (pZVar2 != NULL) {
          SignalBus__TryUnsubscribe_UISignals_SetDamageNumbersSignal_
                    (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_SetDamageNumbersSignal___);
          pZVar2 = self->_signalBus;
          pvVar1 = (void *)object_new(_Action_UISignals_SetGrimdarkEffectSignal__TypeInfo);
          Action_UISignals_SetGrimdarkEffectSignal____ctor
                    (pvVar1,self,(int)_MI_ApplyGrimdarkEffect__,NULL);
          if (pZVar2 != NULL) {
            SignalBus__TryUnsubscribe_UISignals_SetGrimdarkEffectSignal_
                      (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_SetGrimdarkEffectSignal___);
            pZVar2 = self->_signalBus;
            pvVar1 = (void *)object_new(_Action_UISignals_SetGlimmerCarouselSignal__TypeInfo);
            Action_UISignals_SetGlimmerCarouselSignal____ctor
                      (pvVar1,self,(int)_MI_ApplyGlimmerCarousel__,NULL);
            if (pZVar2 != NULL) {
              SignalBus__TryUnsubscribe_UISignals_SetGlimmerCarouselSignal_
                        (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_SetGlimmerCarouselSignal___);
              pZVar2 = self->_signalBus;
              pvVar1 = (void *)object_new(_Action_UISignals_SetSFXVolumeSignal__TypeInfo);
              Action_UISignals_SetSFXVolumeSignal____ctor
                        (pvVar1,self,(int)_MI_ApplySoundsVolume__,NULL);
              if (pZVar2 != NULL) {
                SignalBus__TryUnsubscribe_UISignals_SetSFXVolumeSignal_
                          (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_SetSFXVolumeSignal___);
                pZVar2 = self->_signalBus;
                pvVar1 = (void *)object_new(_Action_UISignals_SetMusicVolumeSignal__TypeInfo);
                Action_UISignals_SetMusicVolumeSignal____ctor
                          (pvVar1,self,(int)_MI_ApplyMusicVolume__,NULL);
                if (pZVar2 != NULL) {
                  SignalBus__TryUnsubscribe_UISignals_SetMusicVolumeSignal_
                            (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_SetMusicVolumeSignal___);
                  pZVar2 = self->_signalBus;
                  pvVar1 = (void *)object_new(_Action_UISignals_ToggleMusicSignal__TypeInfo);
                  Action_UISignals_ToggleMusicSignal____ctor
                            (pvVar1,self,(int)_MI_ToggleMusic__,NULL);
                  if (pZVar2 != NULL) {
                    SignalBus__TryUnsubscribe_UISignals_ToggleMusicSignal_
                              (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_ToggleMusicSignal___);
                    pZVar2 = self->_signalBus;
                    pvVar1 = (void *)object_new(_Action_UISignals_ToggleSFXSignal__TypeInfo);
                    Action_UISignals_ToggleSFXSignal____ctor
                              (pvVar1,self,(int)_MI_ToggleSFX__,NULL);
                    if (pZVar2 != NULL) {
                      SignalBus__TryUnsubscribe_UISignals_ToggleSFXSignal_
                                (pZVar2,pvVar1,_MI_TryUnsubscribe_UISignals_ToggleSFXSignal___);
                      pZVar2 = self->_signalBus;
                      pvVar1 = (void *)object_new(_Action_UISignals_SetFlashingVFXSignal__TypeInfo);
                      Action_UISignals_SetFlashingVFXSignal____ctor
                                (pvVar1,self,(int)_MI_ApplyFlashingVFX__,NULL);
                      if (pZVar2 != NULL) {
                        SignalBus__TryUnsubscribe_UISignals_SetFlashingVFXSignal_
                                  (pZVar2,pvVar1,
                                   _MI_TryUnsubscribe_UISignals_SetFlashingVFXSignal___);
                        pZVar2 = self->_signalBus;
                        pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetStreamerSafeMusicSignal__TypeInfo
                                                  );
                        Action_UISignals_SetStreamerSafeMusicSignal____ctor
                                  (pvVar1,self,(int)_MI_ApplyStreamerSafeMusic__,NULL);
                        if (pZVar2 != NULL) {
                          SignalBus__TryUnsubscribe_UISignals_SetStreamerSafeMusicSignal_
                                    (pZVar2,pvVar1,
                                     _MI_TryUnsubscribe_UISignals_SetStreamerSafeMusicSignal___);
                          pZVar2 = self->_signalBus;
                          pvVar1 = (void *)object_new(
                                                  _Action_UISignals_UseCustomHardwareCursorSignal__TypeInfo
                                                  );
                          Action_UISignals_UseCustomHardwareCursorSignal____ctor
                                    (pvVar1,self,(int)_MI_ApplyUseCustomHardwareCursor__,NULL
                                    );
                          if (pZVar2 != NULL) {
                            SignalBus__TryUnsubscribe_UISignals_UseCustomHardwareCursorSignal_
                                      (pZVar2,pvVar1,
                                       _MI_TryUnsubscribe_UISignals_UseCustomHardwareCursorSignal___
                                      );
                            pZVar2 = self->_signalBus;
                            pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetVisibleJoysticksSignal__TypeInfo
                                                  );
                            Action_UISignals_SetVisibleJoysticksSignal____ctor
                                      (pvVar1,self,(int)_MI_ApplyVisibleJoysticks__,NULL);
                            if (pZVar2 != NULL) {
                              SignalBus__TryUnsubscribe_UISignals_SetVisibleJoysticksSignal_
                                        (pZVar2,pvVar1,
                                         _MI_TryUnsubscribe_UISignals_SetVisibleJoysticksSignal___);
                              pZVar2 = self->_signalBus;
                              pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetKeyboardTypeSignal__TypeInfo)
                              ;
                              Action_UISignals_SetKeyboardTypeSignal____ctor
                                        (pvVar1,self,(int)_MI_ApplyKeyboardType__,NULL);
                              if (pZVar2 != NULL) {
                                SignalBus__TryUnsubscribe_UISignals_SetKeyboardTypeSignal_
                                          (pZVar2,pvVar1,
                                           _MI_TryUnsubscribe_UISignals_SetKeyboardTypeSignal___);
                                pZVar2 = self->_signalBus;
                                pvVar1 = (void *)object_new(
                                                  _Action_UISignals_CharacterUnlockedSignal__TypeInfo
                                                  );
                                Action_UISignals_CharacterUnlockedSignal____ctor
                                          (pvVar1,self,(int)_MI_UnlockCharacter__,NULL);
                                if (pZVar2 != NULL) {
                                  SignalBus__TryUnsubscribe_UISignals_CharacterUnlockedSignal_
                                            (pZVar2,pvVar1,
                                             _MI_TryUnsubscribe_UISignals_CharacterUnlockedSignal___
                                            );
                                  pZVar2 = self->_signalBus;
                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_CharacterBoughtSignal__TypeInfo)
                                  ;
                                  Action_UISignals_CharacterBoughtSignal____ctor
                                            (pvVar1,self,(int)_MI_BuyCharacter__,NULL);
                                  if (pZVar2 != NULL) {
                                    SignalBus__TryUnsubscribe_UISignals_CharacterBoughtSignal_
                                              (pZVar2,pvVar1,
                                               _MI_TryUnsubscribe_UISignals_CharacterBoughtSignal___
                                              );
                                    pZVar2 = self->_signalBus;
                                    pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SkinBoughtSignal__TypeInfo);
                                    Action_UISignals_SkinBoughtSignal____ctor
                                              (pvVar1,self,(int)_MI_BuySkin__,NULL);
                                    if (pZVar2 != NULL) {
                                      SignalBus__TryUnsubscribe_UISignals_SkinBoughtSignal_
                                                (pZVar2,pvVar1,
                                                 _MI_TryUnsubscribe_UISignals_SkinBoughtSignal___);
                                      pZVar2 = self->_signalBus;
                                      pvVar1 = (void *)object_new(
                                                  _Action_UISignals_StageUnlockedSignal__TypeInfo);
                                      Action_UISignals_StageUnlockedSignal____ctor
                                                (pvVar1,self,(int)_MI_UnlockStage__,NULL);
                                      if (pZVar2 != NULL) {
                                        SignalBus__TryUnsubscribe_UISignals_StageUnlockedSignal_
                                                  (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_StageUnlockedSignal___
                                                  );
                                        pZVar2 = self->_signalBus;
                                        pvVar1 = (void *)object_new(
                                                  _Action_UISignals_WeaponUnlockedSignal__TypeInfo);
                                        Action_UISignals_WeaponUnlockedSignal____ctor
                                                  (pvVar1,self,(int)_MI_UnlockWeapon__,NULL);
                                        if (pZVar2 != NULL) {
                                          SignalBus__TryUnsubscribe_UISignals_WeaponUnlockedSignal_
                                                    (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_WeaponUnlockedSignal___
                                                  );
                                          pZVar2 = self->_signalBus;
                                          pvVar1 = (void *)object_new(
                                                  _Action_UISignals_BuyPowerUpSignal__TypeInfo);
                                          Action_UISignals_BuyPowerUpSignal____ctor
                                                    (pvVar1,self,(int)_MI_BuyPowerUp__,NULL);
                                          if (pZVar2 != NULL) {
                                            SignalBus__TryUnsubscribe_UISignals_BuyPowerUpSignal_
                                                      (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_BuyPowerUpSignal___);
                                            pZVar2 = self->_signalBus;
                                            pvVar1 = (void *)object_new(
                                                  _Action_UISignals_RefundPowerUpsSignal__TypeInfo);
                                            Action_UISignals_RefundPowerUpsSignal____ctor
                                                      (pvVar1,self,(int)_MI_RefundPowerups__,
                                                       NULL);
                                            if (pZVar2 != NULL) {
                                              SignalBus__TryUnsubscribe_UISignals_RefundPowerUpsSignal_
                                                        (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_RefundPowerUpsSignal___
                                                  );
                                              pZVar2 = self->_signalBus;
                                              pvVar1 = (void *)object_new(
                                                  _Action_UISignals_RefundSpecificPowerUpRankSignal__TypeInfo
                                                  );
                                              Action_UISignals_RefundSpecificPowerUpRankSignal____ctor
                                                        (pvVar1,self,
                                                         (int)_MI_RefundSpecificPowerupRank__,
                                                         NULL);
                                              if (pZVar2 != NULL) {
                                                SignalBus__TryUnsubscribe_UISignals_RefundSpecificPowerUpRankSignal_
                                                          (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_RefundSpecificPowerUpRankSignal___
                                                  );
                                                pZVar2 = self->_signalBus;
                                                pvVar1 = (void *)object_new(
                                                  _Action_UISignals_LanguageSelectedSignal__TypeInfo
                                                  );
                                                Action_UISignals_LanguageSelectedSignal____ctor
                                                          (pvVar1,self,(int)_MI_LanguageSelected__,
                                                           NULL);
                                                if (pZVar2 != NULL) {
                                                  SignalBus__TryUnsubscribe_UISignals_LanguageSelectedSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_LanguageSelectedSignal___
                                                  );
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_SetFullscreenSignal__TypeInfo);
                                                  Action_UISignals_SetFullscreenSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_FullScreenChanged__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__TryUnsubscribe_UISignals_SetFullscreenSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_SetFullscreenSignal___
                                                  );
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_ToggleStageProgressionSignal__TypeInfo
                                                  );
                                                  Action_UISignals_ToggleStageProgressionSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_ApplyHideStageProgression__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__TryUnsubscribe_UISignals_ToggleStageProgressionSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_ToggleStageProgressionSignal___
                                                  );
                                                  pZVar2 = self->_signalBus;
                                                  pvVar1 = (void *)object_new(
                                                  _Action_UISignals_ToggleMovingBackgroundSignal__TypeInfo
                                                  );
                                                  Action_UISignals_ToggleMovingBackgroundSignal____ctor
                                                            (pvVar1,self,
                                                             (int)_MI_ToggleMovingBackground__,
                                                             NULL);
                                                  if (pZVar2 != NULL) {
                                                  SignalBus__TryUnsubscribe_UISignals_ToggleMovingBackgroundSignal_
                                                            (pZVar2,pvVar1,
                                                  _MI_TryUnsubscribe_UISignals_ToggleMovingBackgroundSignal___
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
  throw_null();
}
//@@ 07663d2c VampireSurvivors.Objects.PlayerOptions$$AutoSelectStage
void PlayerOptions__AutoSelectStage(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    if (pVVar1->NextAutoSelectStage == 0) {
      return;
    }
    pVVar1 = PlayerOptions__get_Config(self,a1_00);
    pVVar2 = PlayerOptions__get_Config(self,a1_01);
    if ((pVVar2 != NULL) &&
       (pVVar1 != NULL)) {
      pVVar1->SelectedStage = pVVar2->NextAutoSelectStage;
      pVVar1 = PlayerOptions__get_Config(self,a1_02);
      if (pVVar1 != NULL) {
        pVVar1->NextAutoSelectStage = 0;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07663d8c VampireSurvivors.Objects.PlayerOptions$$ClearSaveData
void PlayerOptions__ClearSaveData
               (PlayerOptions *self,bool deleteAdventureData,void *a2)
{
  int iVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar2;
  void *in_x3;
  void *pvVar3;
  if (self->_dataManager != NULL) {
    DataManager__ReloadAllData(self->_dataManager,NULL);
    pvVar3 = NULL;
    if (!deleteAdventureData) {
      if (self->_mainGameConfig == NULL)
      goto LAB_07663eb8;
      self_00 = self->_mainGameConfig->AdventuresSaveData;
      if ((self_00 == NULL) ||
         (iVar1 = Dictionary_Int32Enum__object___get_Count
                            (self_00,_MI_Dictionary_AdventureType__PlayerOptionsData__get_Count__),
         iVar1 < 1)) {
        pvVar3 = NULL;
      }
      else {
        if (self->_mainGameConfig == NULL)
        goto LAB_07663eb8;
        pvVar3 = self->_mainGameConfig->AdventuresSaveData;
      }
    }
    if (*(int *)&SaveSystem_TypeInfo->field_0xe4 == 0) {
    }
    SaveSystem__DeleteSave(NULL);
    pVVar2 = (PlayerOptionsData *)object_new(PlayerOptionsData_TypeInfo);
    PlayerOptionsData___ctor(pVVar2,true,NULL);
    PlayerOptions__ApplyConfig(self,pVVar2,false,in_x3);
    if (pvVar3 == NULL) {
      return;
    }
    pVVar2 = self->_mainGameConfig;
    if (pVVar2 != NULL) {
      pVVar2->AdventuresSaveData = pvVar3;
      PlayerOptions__Save(self,true,false,in_x3);
      return;
    }
  }
LAB_07663eb8:
  throw_null();
}
//@@ 0766479c VampireSurvivors.Objects.PlayerOptions$$TogglePlaceHolderContent
void PlayerOptions__TogglePlaceHolderContent(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = self->_mainGameConfig;
  if (pVVar1 != NULL) {
    pVVar1->IncludePlaceholderContent = (bool)(pVVar1->IncludePlaceholderContent ^ 1);
    return;
  }
  throw_null();
}
//@@ 076647bc VampireSurvivors.Objects.PlayerOptions$$ToggleAccessibilityTrypFilter
void PlayerOptions__ToggleAccessibilityTrypFilter
               (PlayerOptions *self,void *a1)
{
  System_String *name;
  undefined4 extraout_var;
  PlayerOptionsData *pVVar1;
  UnityEngine_Rendering_GlobalKeyword UVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864f986 & 1) == 0) {
    auVar3 = init_metadata(&STR___USE_ACCESSIBILITY_SILHOUETTE_);
    bRam000000000864f986 = 1;
  }
  name = _STR___USE_ACCESSIBILITY_SILHOUETTE_;
  pVVar1 = self->_mainGameConfig;
  auStack_30 = (undefined1  [8])0x0;
  uStack_28 = 0;
  if (pVVar1 != NULL) {
    pVVar1->TrypophobiaFilter = (bool)(pVVar1->TrypophobiaFilter ^ 1);
    UVar2 = GlobalKeyword__Create(name,NULL);
    uStack_28 = CONCAT44(extraout_var,UVar2.m_Index);
    auStack_30 = (undefined1  [8])UVar2.m_Name;
    auVar3._8_8_ = uStack_28;
    auVar3._0_8_ = auStack_30;
    if (self->_mainGameConfig != NULL) {
      Shader__SetKeyword((UnityEngine_Rendering_GlobalKeyword *)auStack_30,
                         self->_mainGameConfig->TrypophobiaFilter,NULL);
      return;
    }
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07664848 VampireSurvivors.Objects.PlayerOptions$$ValidateShowStageSelect
void PlayerOptions__ValidateShowStageSelect(PlayerOptions *self,void *a1)
{
  int item;
  int iVar1;
  int iVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  int iVar5;
  List_int *self_00;
  if ((bRam000000000864f987 & 1) == 0) {
    bRam000000000864f987 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if (pVVar4 != NULL) {
    if (pVVar4->ShowStageSelect != false) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar4 != NULL) &&
       (pVVar4->UnlockedStages != NULL)) {
      iVar1 = pVVar4->UnlockedStages->_size;
      pVVar4 = PlayerOptions__get_Config(self,a1_01);
      if (pVVar4 != NULL) {
        self_00 = pVVar4->CollectedItems;
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if (self_00 != NULL) {
          iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
          iVar5 = 0x145e;
          if (iVar2 != 2) {
            iVar5 = 0x18;
          }
          item = 0x13fa;
          if (iVar2 != 1) {
            item = iVar5;
          }
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)self_00,item,
                             _MI_List_ItemType__Contains__);
          if ((1 < iVar1) || (bVar3)) {
            pVVar4 = PlayerOptions__get_Config(self,a1_02);
            if (pVVar4 == NULL) goto LAB_07664958;
            pVVar4->ShowStageSelect = true;
          }
          return;
        }
      }
    }
  }
LAB_07664958:
  throw_null();
}
//@@ 07663ebc VampireSurvivors.Objects.PlayerOptions$$ApplyConfig
void PlayerOptions__ApplyConfig
               (PlayerOptions *self,
               PlayerOptionsData *config,bool adventureMode,void *a3)
{
  System_String *pSVar1;
  PlayerOptions_c *pVVar2;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar4;
  PlayerOptions_OnValueChanged *pPVar5;
  PlayerOptions_OnInitialized *pPVar6;
  PlayerOptionsData **ppVVar7;
  pvVar4 = (void *)(ulong)adventureMode;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogWarning(_STR_____ADVENTURES____If_you_are_in_adventur,NULL);
  ppVVar7 = &self->_mainGameConfig;
  if ((*ppVVar7 != NULL) && (!adventureMode)) {
    if (self->_dataManager == NULL) goto LAB_076640e0;
    DataManager__ReloadAllData(self->_dataManager,NULL);
  }
  pSVar1 = self->_saveDataOverride;
  if (adventureMode) {
    if (pSVar1 != NULL) {
      config = SaveParser__Parse(pSVar1,NULL);
    }
    PlayerOptions__set_CurrentAdventureSaveData(self,config,pvVar4);
    pvVar4 = extraout_x1;
  }
  else {
    if (pSVar1 != NULL) {
      config = SaveParser__Parse(pSVar1,NULL);
    }
    *ppVVar7 = config;
    pvVar4 = extraout_x1_00;
  }
  PlayerOptions__TouchPlatform(self,pvVar4);
  PlayerOptions__ApplyLoadedOptions(self,a1);
  PlayerOptions__FixPlayerOptionsData(self,a1_00);
  if (self->_dataManager != NULL) {
    DataManager__AddDefaultUnlocksToSaveData(self->_dataManager,NULL);
    PlayerOptions__ApplyUnlocksToData(self,a1_01);
    if (self->_playerStats != NULL) {
      PlayerStats__InitStats(self->_playerStats,NULL);
      PlayerOptions__ApplyPixelFontDefault(self,a1_02);
      pVVar2 = PlayerOptions_TypeInfo;
      self->IsInitialized = true;
      pvVar4 = extraout_x1_01;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
        pVVar2 = PlayerOptions_TypeInfo;
        pvVar4 = extraout_x1_02;
      }
      pPVar5 = pVVar2->statics->GoldUpdated;
      if (pPVar5 != NULL) {
        (*(pPVar5->invoke_impl).m_value)((pPVar5->method_code).m_value,(pPVar5->method).m_value);
        pvVar4 = extraout_x1_03;
      }
      pVVar3 = PlayerOptions__get_Config(self,pvVar4);
      if (*(int *)&BackendFacade_TypeInfo->field_0xe4 == 0) {
      }
      pSVar1 = BackendFacade__GetPlatformAsString(NULL);
      if (pVVar3 != NULL) {
        pVVar3->Platform = pSVar1;
        if (!adventureMode) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(_STR__Player_options_initialising_,NULL);
          pPVar6 = self->PlayerOptionsInitialized;
          if (pPVar6 != NULL) {
            (*(pPVar6->invoke_impl).m_value)((pPVar6->method_code).m_value,(pPVar6->method).m_value)
            ;
            return;
          }
        }
        return;
      }
    }
  }
LAB_076640e0:
  throw_null();
}
//@@ 076675ec VampireSurvivors.Objects.PlayerOptions$$FixCoinOverflow
void PlayerOptions__FixCoinOverflow(PlayerOptions *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  PlayerOptionsData *pVVar5;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  float fVar6;
  float fVar7;
  pVVar4 = PlayerOptions__get_Config(self,a1);
  pVVar5 = PlayerOptions__get_Config(self,a1_00);
  if (pVVar5 != NULL) {
    fVar6 = pVVar5->Coins;
    fVar7 = fVar6;
    if (fVar6 < 0.0) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      if ((uint)ABS(fVar6) < 0x7f800000) {
        bVar1 = false;
        bVar2 = false;
        bVar3 = true;
        if (!NAN(fVar6)) {
          bVar1 = fVar6 < 0.0;
          bVar2 = fVar6 == 0.0;
          bVar3 = false;
        }
      }
      fVar7 = 3.4028235e+38;
      if (bVar2 || bVar1 != bVar3) {
        fVar7 = -fVar6;
      }
    }
    if (pVVar4 != NULL) {
      bVar1 = true;
      if (((uint)ABS(fVar7) < 0x7f800000) && (bVar1 = false, !NAN(fVar7))) {
        bVar1 = fVar7 < 0.0;
      }
      fVar6 = 3.4028235e+38;
      if (!bVar1) {
        fVar6 = fVar7;
      }
      pVVar4->Coins = fVar6;
      pVVar4 = PlayerOptions__get_Config(self,a1_01);
      pVVar5 = PlayerOptions__get_Config(self,a1_02);
      if (pVVar5 != NULL) {
        fVar6 = pVVar5->LifetimeCoins;
        fVar7 = fVar6;
        if (fVar6 < 0.0) {
          bVar1 = false;
          bVar2 = false;
          bVar3 = false;
          if ((uint)ABS(fVar6) < 0x7f800000) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar6)) {
              bVar1 = fVar6 < 0.0;
              bVar2 = fVar6 == 0.0;
              bVar3 = false;
            }
          }
          fVar7 = 3.4028235e+38;
          if (bVar2 || bVar1 != bVar3) {
            fVar7 = -fVar6;
          }
        }
        if (pVVar4 != NULL) {
          bVar1 = true;
          if (((uint)ABS(fVar7) < 0x7f800000) && (bVar1 = false, !NAN(fVar7))) {
            bVar1 = fVar7 < 0.0;
          }
          fVar6 = 3.4028235e+38;
          if (!bVar1) {
            fVar6 = fVar7;
          }
          pVVar4->LifetimeCoins = fVar6;
          pVVar4 = PlayerOptions__get_Config(self,a1_03);
          pVVar5 = PlayerOptions__get_Config(self,a1_04);
          if (pVVar5 != NULL) {
            fVar6 = pVVar5->RunCoins;
            fVar7 = fVar6;
            if (fVar6 < 0.0) {
              bVar1 = false;
              bVar2 = false;
              bVar3 = false;
              if ((uint)ABS(fVar6) < 0x7f800000) {
                bVar1 = false;
                bVar2 = false;
                bVar3 = true;
                if (!NAN(fVar6)) {
                  bVar1 = fVar6 < 0.0;
                  bVar2 = fVar6 == 0.0;
                  bVar3 = false;
                }
              }
              fVar7 = 3.4028235e+38;
              if (bVar2 || bVar1 != bVar3) {
                fVar7 = -fVar6;
              }
            }
            if (pVVar4 != NULL) {
              bVar1 = true;
              if (((uint)ABS(fVar7) < 0x7f800000) && (bVar1 = false, !NAN(fVar7))) {
                bVar1 = fVar7 < 0.0;
              }
              fVar6 = 3.4028235e+38;
              if (!bVar1) {
                fVar6 = fVar7;
              }
              pVVar4->RunCoins = fVar6;
              pVVar4 = PlayerOptions__get_Config(self,a1_05);
              pVVar5 = PlayerOptions__get_Config(self,a1_06);
              if (pVVar5 != NULL) {
                fVar6 = pVVar5->TotalCoins;
                fVar7 = fVar6;
                if (fVar6 < 0.0) {
                  bVar1 = false;
                  bVar2 = false;
                  bVar3 = false;
                  if ((uint)ABS(fVar6) < 0x7f800000) {
                    bVar1 = false;
                    bVar2 = false;
                    bVar3 = true;
                    if (!NAN(fVar6)) {
                      bVar1 = fVar6 < 0.0;
                      bVar2 = fVar6 == 0.0;
                      bVar3 = false;
                    }
                  }
                  fVar7 = 3.4028235e+38;
                  if (bVar2 || bVar1 != bVar3) {
                    fVar7 = -fVar6;
                  }
                }
                if (pVVar4 != NULL) {
                  bVar1 = true;
                  if (((uint)ABS(fVar7) < 0x7f800000) && (bVar1 = false, !NAN(fVar7))) {
                    bVar1 = fVar7 < 0.0;
                  }
                  fVar6 = 3.4028235e+38;
                  if (!bVar1) {
                    fVar6 = fVar7;
                  }
                  pVVar4->TotalCoins = fVar6;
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
//@@ 07664d04 VampireSurvivors.Objects.PlayerOptions$$FixPlayerOptionsData
void PlayerOptions__FixPlayerOptionsData(PlayerOptions *self,void *a1)
{
  bool bVar1;
  int iVar2;
  uint id;
  int value;
  int iVar3;
  void *pvVar4;
  PlayerOptionsData *pVVar5;
  System_String *pSVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *pSVar8;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_08;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  void *extraout_x1_01;
  void *a1_13;
  void *a1_14;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_15;
  void *a1_16;
  void *a1_17;
  void *a1_18;
  void *in_x3;
  void *in_x4;
  undefined8 uStack_188;
  undefined8 *puStack_180;
  long lStack_178;
  void *pvStack_170;
  undefined8 uStack_168;
  undefined8 uStack_150;
  undefined8 *puStack_148;
  long lStack_140;
  undefined8 uStack_130;
  undefined8 *puStack_128;
  long lStack_120;
  void *pvStack_118;
  undefined8 uStack_110;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  void *pvStack_e8;
  System_Collections_Generic_List_T_ *pSStack_e0;
  int iStack_d4;
  long lStack_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_a0 = 0;
  lStack_d0 = 0;
  pvStack_c8 = NULL;
  puStack_f8 = NULL;
  uStack_100 = 0;
  pvStack_e8 = NULL;
  uStack_f0 = 0;
  puStack_b8 = NULL;
  uStack_c0 = 0;
  pvStack_a8 = NULL;
  lStack_b0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  lStack_80 = 0;
  iStack_d4 = 0;
  pSStack_e0 = NULL;
  uStack_110 = 0;
  puStack_128 = NULL;
  uStack_130 = 0;
  pvStack_118 = NULL;
  lStack_120 = 0;
  uStack_150 = 0;
  puStack_148 = NULL;
  lStack_140 = 0;
  pvVar4 = (void *)func_0x03688194(_string___TypeInfo,6);
  if (pvVar4 == NULL) goto LAB_076659e4;
  if (*(int *)((long)pvVar4 + 0x18) == 0) goto LAB_076659fc;
  *(undefined8 *)((long)pvVar4 + 0x20) = _STR___PlayerOptionsData__Save_version_was__;
  pVVar5 = PlayerOptions__get_Config(self,a1_00);
  if (pVVar5 == NULL) goto LAB_076659e4;
  if ((*(uint *)((long)pvVar4 + 0x18) & 0xfffffffe) == 0) {
LAB_076659fc:
    throw_range();
  }
  *(undefined8 *)((long)pvVar4 + 0x28) = pVVar5->SaveGameVersion;
  if (*(uint *)((long)pvVar4 + 0x18) < 3) goto LAB_076659fc;
  *(undefined8 *)((long)pvVar4 + 0x30) = _STR___current_version_is__;
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  pSVar6 = Application__get_version(NULL);
  if ((*(uint *)((long)pvVar4 + 0x18) & 0xfffffffc) == 0) goto LAB_076659fc;
  *(undefined8 *)((long)pvVar4 + 0x38) = pSVar6;
  if (*(uint *)((long)pvVar4 + 0x18) < 5) goto LAB_076659fc;
  *(undefined8 *)((long)pvVar4 + 0x40) = _STR____Date__;
  pVVar5 = PlayerOptions__get_Config(self,a1_01);
  if (pVVar5 == NULL) goto LAB_076659e4;
  if (*(uint *)((long)pvVar4 + 0x18) < 6) goto LAB_076659fc;
  *(void **)((long)pvVar4 + 0x48) = pVVar5->saveDate;
  pSVar6 = String__Concat(pvVar4,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(pSVar6,NULL);
  PlayerOptions__FixCoinOverflow(self,a1_02);
  if ((self->_dataManager == NULL) ||
     (pSVar7 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
     pSVar7 == NULL)) goto LAB_076659e4;
  Dictionary_Int32Enum__object___GetEnumerator
            (pSVar7,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
  uStack_88 = puStack_180;
  uStack_90 = uStack_188;
  pvStack_78 = pvStack_170;
  lStack_80 = lStack_178;
  uStack_70 = uStack_168;
  while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__)
        , bVar1) {
    if ((pvStack_78 != NULL) && (0 < *(int *)((long)pvStack_78 + 0x18))) {
      iVar2 = (int)lStack_80;
      pvVar4 = List_object___get_Item(pvStack_78,0,_MI_List_WeaponData__get_Item__);
      if (pvVar4 == NULL) {
        throw_null();
      }
      if (*(char *)((long)pvVar4 + 0x1fa) == '\0') {
        pVVar5 = PlayerOptions__get_Config(self,a1_03);
        if (pVVar5 == NULL) {
          throw_null();
        }
        if (pVVar5->SealedWeapons == NULL) {
          throw_null();
        }
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar5->SealedWeapons,iVar2,
                           _MI_List_WeaponType__Contains__);
        if (bVar1) {
          pVVar5 = PlayerOptions__get_Config(self,a1_04);
          if (pVVar5 == NULL) {
            throw_null();
          }
          if (pVVar5->SealedWeapons == NULL) {
            throw_null();
          }
          List_Int32Enum___Remove
                    ((System_Collections_Generic_List_T_ *)pVVar5->SealedWeapons,iVar2,
                     _MI_List_WeaponType__Remove__);
        }
      }
    }
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
  pVVar5 = PlayerOptions__get_Config(self,a1_05);
  if ((pVVar5 == NULL) ||
     (pVVar5->SelectedSkinsV2 == NULL))
  goto LAB_076659e4;
  bVar1 = Dictionary_Int32Enum__Int32Enum___ContainsKey
                    (pVVar5->SelectedSkinsV2,0x7a,
                     _MI_Dictionary_CharacterType__SkinType__ContainsKey__);
  pvVar4 = a1_06;
  if (bVar1) {
    pVVar5 = PlayerOptions__get_Config(self,a1_06);
    if ((pVVar5 == NULL) ||
       (pVVar5->SelectedSkinsV2 == NULL))
    goto LAB_076659e4;
    iVar2 = Dictionary_Int32Enum__Int32Enum___get_Item
                      (pVVar5->SelectedSkinsV2,0x7a,
                       _MI_Dictionary_CharacterType__SkinType__get_Item__);
    pvVar4 = a1_07;
    if (iVar2 == 1) {
      pVVar5 = PlayerOptions__get_Config(self,a1_07);
      if ((pVVar5 == NULL) ||
         (pVVar5->SelectedSkinsV2 == NULL))
      goto LAB_076659e4;
      in_x3 = _MI_Dictionary_CharacterType__SkinType__set_Item__;
      Dictionary_Int32Enum__Int32Enum___set_Item
                (pVVar5->SelectedSkinsV2,0x7a,0,_MI_Dictionary_CharacterType__SkinType__set_Item__);
      pvVar4 = extraout_x1;
    }
  }
  pVVar5 = PlayerOptions__get_Config(self,pvVar4);
  if (pVVar5 == NULL) goto LAB_076659e4;
  pvVar4 = extraout_x1_00;
  puStack_180 = &uStack_90;
  if (pVVar5->HasFixedSkinIds == false) {
    pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_CharacterType__List_SkinType___TypeInfo);
    Dictionary_Int32Enum__object____ctor
              (pSVar7,_MI_Dictionary_CharacterType__List_SkinType____ctor__);
    pVVar5 = PlayerOptions__get_Config(self,a1_08);
    if ((pVVar5 == NULL) ||
       (pVVar5->UnlockedSkins == NULL))
    goto LAB_076659e4;
    Dictionary_Int32Enum__object___GetEnumerator
              (pVVar5->UnlockedSkins,_MI_Dictionary_CharacterType__List_SkinType___GetEnumerator__);
    uStack_c0 = 0;
    pvStack_a8 = pvStack_170;
    lStack_b0 = lStack_178;
    uStack_a0 = uStack_168;
    puStack_b8 = &uStack_90;
    while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_c0,
                              _MI_Enumerator_CharacterType__List_SkinType___MoveNext__), bVar1) {
      pvStack_c8 = pvStack_a8;
      lStack_d0 = lStack_b0;
      pvVar4 = _MI_KeyValuePair_CharacterType__List_SkinType___Deconstruct__;
      KeyValuePair_Int32Enum__object___Deconstruct
                ((int)&lStack_d0,&iStack_d4,&pSStack_e0,
                 _MI_KeyValuePair_CharacterType__List_SkinType___Deconstruct__);
      iVar2 = iStack_d4;
      pSVar8 = pSStack_e0;
      if (pSStack_e0 == NULL) {
        throw_null();
      }
      if (0 < *(int *)&pSStack_e0[3]._syncRoot) {
        iVar3 = 0;
        do {
          id = List_Int32Enum___get_Item(pSVar8,iVar3,_MI_List_SkinType__get_Item__);
          value = PlayerOptions__FixSkinMapping
                            ((PlayerOptions *)(ulong)id,iVar2,id,pvVar4);
          pvVar4 = _MI_List_SkinType__set_Item__;
          List_Int32Enum___set_Item(pSVar8,iVar3,value,_MI_List_SkinType__set_Item__);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)&pSVar8[3]._syncRoot);
      }
      if (pSVar7 == NULL) {
        throw_null();
      }
      in_x3 = _MI_Dictionary_CharacterType__List_SkinType___Add__;
      Dictionary_Int32Enum__object___Add
                (pSVar7,iVar2,pSVar8,_MI_Dictionary_CharacterType__List_SkinType___Add__);
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_c0,_MI_Enumerator_CharacterType__List_SkinType___Dispose__);
    self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
              object_new(_Dictionary_CharacterType__SkinType__TypeInfo);
    Dictionary_Int32Enum__Int32Enum____ctor(self_00,_MI_Dictionary_CharacterType__SkinType___ctor__)
    ;
    pVVar5 = PlayerOptions__get_Config(self,a1_09);
    if ((pVVar5 == NULL) ||
       (pVVar5->SelectedSkins == NULL))
    goto LAB_076659e4;
    Dictionary_Int32Enum__int___GetEnumerator
              (pVVar5->SelectedSkins,_MI_Dictionary_CharacterType__int__GetEnumerator__);
    puStack_180 = &uStack_100;
    uStack_100 = 0;
    pvStack_e8 = pvStack_170;
    uStack_f0 = lStack_178;
    puStack_f8 = &uStack_c0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__int___MoveNext
                        ((int)&uStack_100,_MI_Enumerator_CharacterType__int__MoveNext__);
      if (!bVar1) break;
      if (self_00 == NULL) {
        throw_null();
      }
      iVar2 = (int)uStack_f0;
      iVar3 = PlayerOptions__FixSkinMapping
                        ((PlayerOptions *)(ulong)bVar1,(int)uStack_f0,
                         uStack_f0._4_4_,in_x3);
      in_x3 = _MI_Dictionary_CharacterType__SkinType__Add__;
      Dictionary_Int32Enum__Int32Enum___Add
                (self_00,iVar2,iVar3,_MI_Dictionary_CharacterType__SkinType__Add__);
    }
    Enumerator_Int32Enum__int___Dispose
              ((int)&uStack_100,_MI_Enumerator_CharacterType__int__Dispose__);
    pVVar5 = PlayerOptions__get_Config(self,a1_10);
    if (pVVar5 == NULL) goto LAB_076659e4;
    pVVar5->UnlockedSkinsV2 = pSVar7;
    pVVar5 = PlayerOptions__get_Config(self,a1_11);
    if (pVVar5 == NULL) goto LAB_076659e4;
    pVVar5->SelectedSkinsV2 = self_00;
    pVVar5 = PlayerOptions__get_Config(self,a1_12);
    if (pVVar5 == NULL) goto LAB_076659e4;
    pVVar5->HasFixedSkinIds = true;
    pvVar4 = extraout_x1_01;
  }
  pVVar5 = PlayerOptions__get_Config(self,pvVar4);
  if ((pVVar5 == NULL) ||
     (pVVar5->SelectedSkinsV2 == NULL))
  goto LAB_076659e4;
  bVar1 = Dictionary_Int32Enum__Int32Enum___ContainsKey
                    (pVVar5->SelectedSkinsV2,0x4b,
                     _MI_Dictionary_CharacterType__SkinType__ContainsKey__);
  if (bVar1) {
    pVVar5 = PlayerOptions__get_Config(self,a1_13);
    if ((pVVar5 == NULL) ||
       (pVVar5->UnlockedSkinsV2 == NULL))
    goto LAB_076659e4;
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pVVar5->UnlockedSkinsV2,0x4b,
                       _MI_Dictionary_CharacterType__List_SkinType___ContainsKey__);
    if (bVar1) {
      pVVar5 = PlayerOptions__get_Config(self,a1_14);
      if ((pVVar5 == NULL) ||
         (pVVar5->UnlockedSkinsV2 == NULL))
      goto LAB_076659e4;
      pSVar8 = Dictionary_Int32Enum__object___get_Item
                         (pVVar5->UnlockedSkinsV2,0x4b,
                          _MI_Dictionary_CharacterType__List_SkinType___get_Item__);
      pvVar4 = extraout_x1_02;
    }
    else {
      pSVar8 = (System_Collections_Generic_List_T_ *)object_new(_List_SkinType__TypeInfo);
      List_Int32Enum____ctor(pSVar8,_MI_List_SkinType___ctor__);
      pvVar4 = extraout_x1_03;
    }
    pVVar5 = PlayerOptions__get_Config(self,pvVar4);
    if ((pVVar5 == NULL) ||
       (pVVar5->SelectedSkinsV2 == NULL))
    goto LAB_076659e4;
    iVar2 = Dictionary_Int32Enum__Int32Enum___get_Item
                      (pVVar5->SelectedSkinsV2,0x4b,
                       _MI_Dictionary_CharacterType__SkinType__get_Item__);
    if (iVar2 == 100) {
      if (pSVar8 == NULL) goto LAB_076659e4;
      iVar2 = 100;
    }
    else {
      if (iVar2 != 99) goto LAB_07665834;
      if (pSVar8 == NULL) goto LAB_076659e4;
      iVar2 = 99;
    }
    bVar1 = List_Int32Enum___Contains(pSVar8,iVar2,_MI_List_SkinType__Contains__);
    if (!bVar1) {
      PlayerOptions__UnlockSkin(self,0x4b,99,NULL,in_x4);
      PlayerOptions__UnlockSkin(self,0x4b,100,NULL,in_x4);
    }
  }
LAB_07665834:
  if ((self->_dataManager != NULL) &&
     (pSVar7 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     pSVar7 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (pSVar7,_MI_Dictionary_CharacterType__List_CharacterData___GetEnumerator__);
    puStack_128 = puStack_180;
    uStack_130 = 0;
    pvStack_118 = pvStack_170;
    lStack_120 = lStack_178;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_130,
                         _MI_Enumerator_CharacterType__List_CharacterData___MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_130,_MI_Enumerator_CharacterType__List_CharacterData___Dispose__);
        PlayerOptions__CalculateBonusPowerUps(self,a1_15);
        if (self->_currentSiloSaveData != NULL) {
          PlayerOptions__VerifyItemSilos(self,a1_16);
          PlayerOptions__VerifyWeaponSilos(self,a1_17);
          PlayerOptions__VerifyCharacterSilos(self,a1_18);
        }
        return;
      }
      if (pvStack_118 == NULL) break;
      iVar2 = (int)lStack_120;
      pvVar4 = List_object___get_Item(pvStack_118,0,_MI_List_CharacterData__get_Item__);
      if (pvVar4 == NULL) {
        throw_null();
      }
      if (*(void **)((long)pvVar4 + 0xb0) != NULL) {
        List_object___GetEnumerator(*(void **)((long)pvVar4 + 0xb0),_MI_List_Skin__GetEnumerator__);
        puStack_148 = puStack_180;
        uStack_150 = 0;
        lStack_140 = lStack_178;
        while (bVar1 = Enumerator_object___MoveNext
                                 ((int)&uStack_150,_MI_Enumerator_Skin__MoveNext__), bVar1) {
          if (lStack_140 == 0) {
            throw_null();
          }
          if (*(char *)(lStack_140 + 0x78) != '\0') {
            PlayerOptions__UnlockSkin
                      (self,iVar2,*(int *)(lStack_140 + 0x18),
                       NULL,in_x4);
          }
        }
        Enumerator_object___Dispose((int)&uStack_150,_MI_Enumerator_Skin__Dispose__);
        puStack_180 = &uStack_150;
      }
    }
    throw_null();
  }
LAB_076659e4:
  throw_null();
}
//@@ 076677c8 VampireSurvivors.Objects.PlayerOptions$$FixSkinMapping
int PlayerOptions__FixSkinMapping
              (PlayerOptions *self,int characterType,int id,void *a3)
{
  if (characterType < 0x14) {
    if (characterType != 5) {
      if (characterType == 0xf) {
        if (id == 1) {
          return 1;
        }
        if (id != 2) {
          return id;
        }
        return 7;
      }
      if (characterType != 0x13) {
        return id;
      }
    }
  }
  else if (characterType != 0x15) {
    if (characterType == 0x74) {
      if (7 < id - 1U) {
        return id;
      }
      return id + 9;
    }
    if (characterType != 0x2e) {
      return id;
    }
    if (id == 1) {
      return 8;
    }
    if (id != 2) {
      return id;
    }
    return 9;
  }
  if (id == 0) {
    return 1;
  }
  if (id != 1) {
    return id;
  }
  return 0;
}
//@@ 07667cdc VampireSurvivors.Objects.PlayerOptions$$CalculateBonusPowerUps
void PlayerOptions__CalculateBonusPowerUps(PlayerOptions *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  void *pvVar6;
  PowerUp_PowerUpLevel *self_00;
  void *a1_00;
  void *a2;
  int iVar7;
  PlayerOptionsData *pVVar8;
  Array_VampireSurvivors_Data_PowerUp_PowerUpLevel *pAVar9;
  List_VampireSurvivors_Data_PowerUp_PowerUpLevel *pLVar10;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  long lStack_58;
  pVVar8 = self->_currentSiloSaveData;
  lStack_58 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (pVVar8 == NULL) {
    return;
  }
  pLVar10 = pVVar8->BonusPowerups;
  if (pLVar10 != NULL) {
    iVar7 = pLVar10->_size;
    pLVar10->_size = 0;
    pLVar10->_version = pLVar10->_version + 1;
    if (0 < iVar7) {
      Array__Clear((System_Array *)pLVar10->_items,0,iVar7,NULL);
      pVVar8 = self->_currentSiloSaveData;
      if (pVVar8 == NULL) goto LAB_07668038;
    }
    if (((ulong)pVVar8->SelectedSiloType & 0xff) == 0) {
      return;
    }
    iVar7 = (pVVar8->SelectedSiloType).value;
    if (iVar7 == 1) {
      iVar7 = 2;
    }
    else {
      if (iVar7 != 2) {
        return;
      }
      iVar7 = 1;
    }
    if ((self->_mainGameConfig != NULL) &&
       (pSVar5 = self->_mainGameConfig->SilosSaveData,
       pSVar5 != NULL)) {
      bVar3 = Dictionary_Int32Enum__object___TryGetValue
                        (pSVar5,iVar7,&lStack_58,
                         _MI_Dictionary_SiloType__PlayerOptionsData__TryGetValue__);
      if (!bVar3) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(_STR__No_Save_Data_exists_other_Silo__,NULL);
        return;
      }
      if (((self->_dataManager != NULL) &&
          (pSVar5 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
          lStack_58 != 0)) && (*(void **)(lStack_58 + 0x1a0) != NULL)) {
        List_object___GetEnumerator
                  (*(void **)(lStack_58 + 0x1a0),_MI_List_PowerUpLevel__GetEnumerator__);
        lStack_70 = lStack_88;
        while( true ) {
          do {
            bVar3 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_PowerUpLevel__MoveNext__);
            lVar2 = lStack_70;
            if (!bVar3) {
              Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_PowerUpLevel__Dispose__);
              return;
            }
            if (lStack_70 == 0) {
              throw_null();
            }
            if (pSVar5 == NULL) {
              throw_null();
            }
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (pSVar5,*(int *)(lStack_70 + 0x10),
                                _MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            a2 = _MI_List_PowerUpData__get_Item__;
            pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_PowerUpData__get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
          } while ((*(char *)((long)pvVar6 + 0x5e) == '\0') ||
                  (iVar7 = *(int *)(lVar2 + 0x14),
                  iVar4 = PlayerOptions__GetPowerUpMaxPossibleRank(self,*(int *)(lVar2 + 0x10),a2),
                  iVar7 != iVar4));
          self_00 = (PowerUp_PowerUpLevel *)object_new(PowerUpLevel_TypeInfo);
          PowerUpLevel___ctor(self_00,NULL);
          if (self_00 == NULL) {
            throw_null();
          }
          self_00->PowerUp = *(int *)(lVar2 + 0x10);
          self_00->Level = 1;
          pVVar8 = PlayerOptions__get_Config(self,a1_00);
          lVar2 = _MI_List_PowerUpLevel__Add__;
          if (pVVar8 == NULL) {
            throw_null();
          }
          pLVar10 = pVVar8->BonusPowerups;
          if (pLVar10 == NULL) break;
          pAVar9 = pLVar10->_items;
          pLVar10->_version = pLVar10->_version + 1;
          if (pAVar9 == NULL) break;
          uVar1 = pLVar10->_size;
          if (uVar1 < (uint)pAVar9->length) {
            pLVar10->_size = uVar1 + 1;
            pAVar9->items[(int)uVar1] = self_00;
          }
          else {
            List_object___AddWithResize
                      (pLVar10,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
            ;
          }
        }
        throw_null();
      }
    }
  }
LAB_07668038:
  throw_null();
}
//@@ 076680d0 VampireSurvivors.Objects.PlayerOptions$$VerifyItemSilos
void PlayerOptions__VerifyItemSilos(PlayerOptions *self,void *a1)
{
  long lVar1;
  int iVar2;
  bool bVar3;
  int item;
  System_Collections_Generic_List_T_ *self_00;
  List_int *pLVar4;
  void *pvVar5;
  System_String *message;
  void *extraout_x1;
  uint uVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_List_T_ *self_02;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  Nullable_int NStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  if ((bRam000000000864f98b & 1) == 0) {
    bRam000000000864f98b = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  NStack_88.hasValue = false;
  NStack_88._1_3_ = 0;
  NStack_88.value = 0;
  if (self->_dataManager != NULL) {
    self_01 = self->_dataManager->AllItems;
    self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_ItemType__TypeInfo,a1);
    List_Int32Enum____ctor(self_00,_MI_List_ItemType___ctor__);
    if ((self->_currentSiloSaveData != NULL) &&
       (pLVar4 = self->_currentSiloSaveData->CollectedItems, pLVar4 != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pLVar4,_MI_List_ItemType__GetEnumerator__);
      uStack_70 = uStack_90;
      puStack_78 = puStack_98;
      uStack_80 = uStack_a0;
      uStack_a0 = 0;
      puStack_98 = &uStack_80;
      while( true ) {
        bVar3 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__)
        ;
        if (!bVar3) break;
        if (self_01 == NULL) {
          throw_null();
        }
        iVar2 = (int)uStack_70;
        bVar3 = Dictionary_Int32Enum__object___ContainsKey
                          (self_01,(int)uStack_70,_MI_Dictionary_ItemType__ItemData__ContainsKey__);
        lVar1 = _MI_List_ItemType__Add__;
        if (bVar3) {
          if (self->_currentSiloSaveData == NULL) {
            throw_null();
          }
          NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
          if ((((ulong)NStack_88 & 0xff) != 0) &&
             (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_01,iVar2,_MI_Dictionary_ItemType__ItemData__get_Item__),
             pvVar5 != NULL)) {
            pvVar5 = Dictionary_Int32Enum__object___get_Item
                               (self_01,iVar2,_MI_Dictionary_ItemType__ItemData__get_Item__);
            if (pvVar5 == NULL) {
              throw_null();
            }
            if (*(long *)((long)pvVar5 + 0x18) != 0) {
              pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_01,iVar2,_MI_Dictionary_ItemType__ItemData__get_Item__);
              if (pvVar5 == NULL) {
                throw_null();
              }
              if (self->_currentSiloSaveData == NULL) {
                throw_null();
              }
              NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
              self_02 = *(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x18);
              item = Nullable_Int32Enum___get_Value
                               ((Nullable_int)&NStack_88,_MI_Nullable_SiloType__get_Value__);
              if (self_02 == NULL) {
                throw_null();
              }
              bVar3 = List_Int32Enum___Contains(self_02,item,_MI_List_SiloType__Contains__);
              lVar1 = _MI_List_ItemType__Add__;
              if (!bVar3) {
                if (self_00 == NULL) {
LAB_076684fc:
                  throw_null();
                }
                pvVar5 = self_00[2]._syncRoot;
                *(int *)((long)&self_00[3]._syncRoot + 4) =
                     *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
                if (pvVar5 == NULL) goto LAB_076684fc;
                uVar6 = *(uint *)&self_00[3]._syncRoot;
                if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) {
LAB_076683b0:
                  *(uint *)&self_00[3]._syncRoot = uVar6 + 1;
                  *(int *)((long)pvVar5 + (long)(int)uVar6 * 4 + 0x20) = iVar2;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_00,iVar2,
                             *(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          }
        }
        else {
          if (self_00 == NULL) {
LAB_076684d8:
            throw_null();
          }
          pvVar5 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar5 == NULL) goto LAB_076684d8;
          uVar6 = *(uint *)&self_00[3]._syncRoot;
          if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) goto LAB_076683b0;
          List_Int32Enum___AddWithResize
                    (self_00,iVar2,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
      if (self_00 != NULL) {
        List_Int32Enum___GetEnumerator(self_00,_MI_List_ItemType__GetEnumerator__);
        uStack_70 = uStack_90;
        puStack_78 = puStack_98;
        uStack_80 = uStack_a0;
        uStack_a0 = 0;
        puStack_98 = &uStack_80;
        while( true ) {
          bVar3 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
          if (!bVar3) {
            Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
            return;
          }
          iVar2 = (int)uStack_70;
          iStack_a4 = (int)uStack_70;
          pvVar5 = (void *)func_0x0368822c(_ItemType_TypeInfo,&iStack_a4);
          message = String__Format(_STR__Removed_item___0___,pvVar5,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          if (self->_currentSiloSaveData == NULL) break;
          pLVar4 = self->_currentSiloSaveData->CollectedItems;
          if (pLVar4 == NULL) {
            throw_null();
          }
          List_Int32Enum___Remove
                    ((System_Collections_Generic_List_T_ *)pLVar4,iVar2,_MI_List_ItemType__Remove__)
          ;
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07668614 VampireSurvivors.Objects.PlayerOptions$$VerifyWeaponSilos
void PlayerOptions__VerifyWeaponSilos(PlayerOptions *self,void *a1)
{
  long lVar1;
  int iVar2;
  bool bVar3;
  int item;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  List_int *pLVar4;
  void *pvVar5;
  System_String *message;
  uint uVar6;
  System_Collections_Generic_List_T_ *self_02;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  Nullable_int NStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  NStack_88.hasValue = false;
  NStack_88._1_3_ = 0;
  NStack_88.value = 0;
  if (self->_dataManager != NULL) {
    self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
    self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
    List_Int32Enum____ctor(self_01,_MI_List_WeaponType___ctor__);
    if ((self->_currentSiloSaveData != NULL) &&
       (pLVar4 = self->_currentSiloSaveData->CollectedWeapons, pLVar4 != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pLVar4,_MI_List_WeaponType__GetEnumerator__);
      uStack_70 = uStack_90;
      puStack_78 = puStack_98;
      uStack_80 = uStack_a0;
      uStack_a0 = 0;
      puStack_98 = &uStack_80;
      while( true ) {
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
        if (!bVar3) break;
        if (self_00 == NULL) {
          throw_null();
        }
        iVar2 = (int)uStack_70;
        bVar3 = Dictionary_Int32Enum__object___ContainsKey
                          (self_00,(int)uStack_70,
                           _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
        lVar1 = _MI_List_WeaponType__Add__;
        if (bVar3) {
          if (self->_currentSiloSaveData == NULL) {
            throw_null();
          }
          NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
          if ((((ulong)NStack_88 & 0xff) != 0) &&
             (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_00,iVar2,
                                  _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
             pvVar5 != NULL)) {
            pvVar5 = Dictionary_Int32Enum__object___get_Item
                               (self_00,iVar2,
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if (pvVar5 == NULL) {
              throw_null();
            }
            pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
            if (pvVar5 == NULL) {
              throw_null();
            }
            if (*(long *)((long)pvVar5 + 0x18) != 0) {
              pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_00,iVar2,
                                  _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
              if (pvVar5 == NULL) {
                throw_null();
              }
              pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
              if (pvVar5 == NULL) {
                throw_null();
              }
              if (self->_currentSiloSaveData == NULL) {
                throw_null();
              }
              NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
              self_02 = *(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x18);
              item = Nullable_Int32Enum___get_Value
                               ((Nullable_int)&NStack_88,_MI_Nullable_SiloType__get_Value__);
              if (self_02 == NULL) {
                throw_null();
              }
              bVar3 = List_Int32Enum___Contains(self_02,item,_MI_List_SiloType__Contains__);
              lVar1 = _MI_List_WeaponType__Add__;
              if (!bVar3) {
                if (self_01 == NULL) {
LAB_07668a84:
                  throw_null();
                }
                pvVar5 = self_01[2]._syncRoot;
                *(int *)((long)&self_01[3]._syncRoot + 4) =
                     *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
                if (pvVar5 == NULL) goto LAB_07668a84;
                uVar6 = *(uint *)&self_01[3]._syncRoot;
                if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) {
LAB_0766892c:
                  *(uint *)&self_01[3]._syncRoot = uVar6 + 1;
                  *(int *)((long)pvVar5 + (long)(int)uVar6 * 4 + 0x20) = iVar2;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_01,iVar2,
                             *(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          }
        }
        else {
          if (self_01 == NULL) {
LAB_07668a5c:
            throw_null();
          }
          pvVar5 = self_01[2]._syncRoot;
          *(int *)((long)&self_01[3]._syncRoot + 4) = *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          if (pvVar5 == NULL) goto LAB_07668a5c;
          uVar6 = *(uint *)&self_01[3]._syncRoot;
          if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) goto LAB_0766892c;
          List_Int32Enum___AddWithResize
                    (self_01,iVar2,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
      if (self_01 != NULL) {
        List_Int32Enum___GetEnumerator(self_01,_MI_List_WeaponType__GetEnumerator__);
        uStack_70 = uStack_90;
        puStack_78 = puStack_98;
        uStack_80 = uStack_a0;
        uStack_a0 = 0;
        puStack_98 = &uStack_80;
        while( true ) {
          bVar3 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
          if (!bVar3) {
            Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
            return;
          }
          iVar2 = (int)uStack_70;
          iStack_a4 = (int)uStack_70;
          pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_a4);
          message = String__Format(_STR__Removed_Weapon_Data___0___,pvVar5,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          if (self->_currentSiloSaveData == NULL) break;
          pLVar4 = self->_currentSiloSaveData->CollectedWeapons;
          if (pLVar4 == NULL) {
            throw_null();
          }
          List_Int32Enum___Remove
                    ((System_Collections_Generic_List_T_ *)pLVar4,iVar2,
                     _MI_List_WeaponType__Remove__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07668bb8 VampireSurvivors.Objects.PlayerOptions$$VerifyCharacterSilos
void PlayerOptions__VerifyCharacterSilos(PlayerOptions *self,void *a1)
{
  long lVar1;
  int iVar2;
  bool bVar3;
  int item;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  List_int *pLVar4;
  void *pvVar5;
  System_String *message;
  uint uVar6;
  System_Collections_Generic_List_T_ *self_02;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  Nullable_int NStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  NStack_88.hasValue = false;
  NStack_88._1_3_ = 0;
  NStack_88.value = 0;
  if (self->_dataManager != NULL) {
    self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
    self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
    List_Int32Enum____ctor(self_01,_MI_List_CharacterType___ctor__);
    if ((self->_currentSiloSaveData != NULL) &&
       (pLVar4 = self->_currentSiloSaveData->BoughtCharacters, pLVar4 != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pLVar4,
                 _MI_List_CharacterType__GetEnumerator__);
      uStack_70 = uStack_90;
      puStack_78 = puStack_98;
      uStack_80 = uStack_a0;
      uStack_a0 = 0;
      puStack_98 = &uStack_80;
      while( true ) {
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterType__MoveNext__);
        if (!bVar3) break;
        if (self_00 == NULL) {
          throw_null();
        }
        iVar2 = (int)uStack_70;
        bVar3 = Dictionary_Int32Enum__object___ContainsKey
                          (self_00,(int)uStack_70,
                           _MI_Dictionary_CharacterType__List_CharacterData___ContainsKey__);
        lVar1 = _MI_List_CharacterType__Add__;
        if (bVar3) {
          if (self->_currentSiloSaveData == NULL) {
            throw_null();
          }
          NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
          if ((((ulong)NStack_88 & 0xff) != 0) &&
             (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_00,iVar2,
                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
             pvVar5 != NULL)) {
            pvVar5 = Dictionary_Int32Enum__object___get_Item
                               (self_00,iVar2,
                                _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
            if (pvVar5 == NULL) {
              throw_null();
            }
            pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__);
            if (pvVar5 == NULL) {
              throw_null();
            }
            if (*(long *)((long)pvVar5 + 0x18) != 0) {
              pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_00,iVar2,
                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
              if (pvVar5 == NULL) {
                throw_null();
              }
              pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__);
              if (pvVar5 == NULL) {
                throw_null();
              }
              if (self->_currentSiloSaveData == NULL) {
                throw_null();
              }
              NStack_88 = self->_currentSiloSaveData->SelectedSiloType;
              self_02 = *(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x18);
              item = Nullable_Int32Enum___get_Value
                               ((Nullable_int)&NStack_88,_MI_Nullable_SiloType__get_Value__);
              if (self_02 == NULL) {
                throw_null();
              }
              bVar3 = List_Int32Enum___Contains(self_02,item,_MI_List_SiloType__Contains__);
              lVar1 = _MI_List_CharacterType__Add__;
              if (!bVar3) {
                if (self_01 == NULL) {
LAB_07669028:
                  throw_null();
                }
                pvVar5 = self_01[2]._syncRoot;
                *(int *)((long)&self_01[3]._syncRoot + 4) =
                     *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
                if (pvVar5 == NULL) goto LAB_07669028;
                uVar6 = *(uint *)&self_01[3]._syncRoot;
                if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) {
LAB_07668ed0:
                  *(uint *)&self_01[3]._syncRoot = uVar6 + 1;
                  *(int *)((long)pvVar5 + (long)(int)uVar6 * 4 + 0x20) = iVar2;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_01,iVar2,
                             *(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          }
        }
        else {
          if (self_01 == NULL) {
LAB_07669000:
            throw_null();
          }
          pvVar5 = self_01[2]._syncRoot;
          *(int *)((long)&self_01[3]._syncRoot + 4) = *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          if (pvVar5 == NULL) goto LAB_07669000;
          uVar6 = *(uint *)&self_01[3]._syncRoot;
          if (uVar6 < *(uint *)((long)pvVar5 + 0x18)) goto LAB_07668ed0;
          List_Int32Enum___AddWithResize
                    (self_01,iVar2,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_CharacterType__Dispose__);
      if (self_01 != NULL) {
        List_Int32Enum___GetEnumerator(self_01,_MI_List_CharacterType__GetEnumerator__);
        uStack_70 = uStack_90;
        puStack_78 = puStack_98;
        uStack_80 = uStack_a0;
        uStack_a0 = 0;
        puStack_98 = &uStack_80;
        while( true ) {
          bVar3 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_CharacterType__MoveNext__);
          if (!bVar3) {
            Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_CharacterType__Dispose__);
            return;
          }
          iVar2 = (int)uStack_70;
          iStack_a4 = (int)uStack_70;
          pvVar5 = (void *)func_0x0368822c(_CharacterType_TypeInfo,&iStack_a4);
          message = String__Format(_STR__Removed_Character_Data___0___,pvVar5,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          if (self->_currentSiloSaveData == NULL) break;
          pLVar4 = self->_currentSiloSaveData->BoughtCharacters;
          if (pLVar4 == NULL) {
            throw_null();
          }
          List_Int32Enum___Remove
                    ((System_Collections_Generic_List_T_ *)pLVar4,iVar2,
                     _MI_List_CharacterType__Remove__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 0766921c VampireSurvivors.Objects.PlayerOptions$$TryAwardCurrencyToOtherSilo
void PlayerOptions__TryAwardCurrencyToOtherSilo
               (PlayerOptions *self,int value,
               PlayerOptionsData *config,void *a3)
{
  PlayerOptionsData *config_00;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  void *arg1;
  System_String *message;
  void *extraout_x1;
  void *extraout_x1_00;
  int iVar3;
  Nullable_int NStack_40;
  int iStack_34;
  PlayerOptionsData *pVStack_28;
  pVStack_28 = NULL;
  if ((config != NULL) &&
     (((ulong)config->SelectedSiloType & 0xff) != 0)) {
    iVar3 = (config->SelectedSiloType).value;
    if (iVar3 == 1) {
      iVar3 = 2;
    }
    else {
      if (iVar3 != 2) {
        return;
      }
      iVar3 = 1;
    }
    if ((self->_mainGameConfig == NULL) ||
       (self_00 = self->_mainGameConfig->SilosSaveData,
       self_00 == NULL)) {
LAB_07669400:
      throw_null();
    }
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,iVar3,&pVStack_28,
                       _MI_Dictionary_SiloType__PlayerOptionsData__TryGetValue__);
    if (bVar1) {
      iStack_34 = value;
      pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_34);
      if (pVStack_28 == NULL) goto LAB_07669400;
      NStack_40 = pVStack_28->SelectedSiloType;
      arg1 = (void *)func_0x0368822c(_Nullable_SiloType__TypeInfo,&NStack_40);
      message = String__Format(_STR__Added__0__to__1__,pvVar2,arg1,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(message,NULL);
      config_00 = pVStack_28;
      pvVar2 = extraout_x1;
      if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
        pvVar2 = extraout_x1_00;
      }
      PlayerOptions__AddCoinsFlat((float)value,config_00,pvVar2);
    }
    else {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(_STR__No_Save_Data_exists_other_Silo__,NULL);
    }
  }
  return;
}
//@@ 0766495c VampireSurvivors.Objects.PlayerOptions$$TouchPlatform
void PlayerOptions__TouchPlatform(PlayerOptions *self,void *a1)
{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  void *a1_02;
  Array_int *pAVar5;
  Nullable_int NStack_28;
  if ((bRam000000000864f98f & 1) == 0) {
    bRam000000000864f98f = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if (pVVar4 != NULL) {
    a1_01 = a1_00;
    if ((pVVar4->SaveOriginalPlatform).hasValue == false) {
      pVVar4 = PlayerOptions__get_Config(self,a1_00);
      NStack_28.hasValue = false;
      NStack_28._1_3_ = 0;
      NStack_28.value = 0;
      Nullable_Int32Enum____ctor
                ((Nullable_int)&NStack_28,SystemPlatform_TypeInfo->statics->Platform,
                 _MI_Nullable_SystemPlatformTypes___ctor__);
      if (pVVar4 == NULL) goto LAB_07664acc;
      pVVar4->SaveOriginalPlatform = NStack_28;
      a1_01 = extraout_x1_00;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_01);
    if ((pVVar4 != NULL) &&
       (pVVar4->SaveTouchedPlatforms != NULL)) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->SaveTouchedPlatforms,
                         SystemPlatform_TypeInfo->statics->Platform,
                         _MI_List_SystemPlatformTypes__Contains__);
      if (bVar3) {
        return;
      }
      pVVar4 = PlayerOptions__get_Config(self,a1_02);
      lVar2 = _MI_List_SystemPlatformTypes__Add__;
      if ((pVVar4 != NULL) &&
         (self_00 = pVVar4->SaveTouchedPlatforms, self_00 != NULL)) {
        pAVar5 = self_00->_items;
        item = SystemPlatform_TypeInfo->statics->Platform;
        self_00->_version = self_00->_version + 1;
        if (pAVar5 != NULL) {
          uVar1 = self_00->_size;
          if (uVar1 < (uint)pAVar5->length) {
            self_00->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = item;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self_00,item,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
LAB_07664acc:
  throw_null();
}
//@@ 07665c10 VampireSurvivors.Objects.PlayerOptions$$ApplyUnlocksToData
void PlayerOptions__ApplyUnlocksToData(PlayerOptions *self,void *a1)
{
  int item;
  int iVar1;
  uint uVar2;
  long lVar3;
  VampireSurvivors_Achievements_AchievementData *self_00;
  bool bVar4;
  bool bVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  PlayerOptionsData *pVVar8;
  void *pvVar9;
  System_Collections_Generic_List_T_ *self_03;
  void *pvVar10;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *a1_08;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  DataManager *pVVar11;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_05;
  System_String *pSVar12;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_06;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_07;
  undefined8 uStack_198;
  undefined8 *puStack_190;
  VampireSurvivors_Achievements_AchievementData *pVStack_188;
  long lStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 *puStack_168;
  VampireSurvivors_Achievements_AchievementData *pVStack_160;
  undefined8 uStack_150;
  undefined8 *puStack_148;
  VampireSurvivors_Achievements_AchievementData *pVStack_140;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined8 *puStack_128;
  VampireSurvivors_Achievements_AchievementData *pVStack_120;
  long lStack_118;
  undefined8 uStack_110;
  void *pvStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  VampireSurvivors_Achievements_AchievementData *pVStack_f0;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  VampireSurvivors_Achievements_AchievementData *pVStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  VampireSurvivors_Achievements_AchievementData *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  VampireSurvivors_Achievements_AchievementData *pVStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  VampireSurvivors_Achievements_AchievementData *pVStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  pVStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pVStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pVStack_b0 = NULL;
  uStack_e0 = 0;
  puStack_d8 = NULL;
  pVStack_d0 = NULL;
  uStack_100 = 0;
  puStack_f8 = NULL;
  pVStack_f0 = NULL;
  uStack_110 = 0;
  pvStack_108 = NULL;
  lStack_118 = 0;
  pVStack_120 = NULL;
  puStack_128 = NULL;
  uStack_130 = 0;
  pVStack_140 = NULL;
  uStack_138 = 0;
  uStack_150 = 0;
  puStack_148 = NULL;
  uStack_170 = 0;
  puStack_168 = NULL;
  pVStack_160 = NULL;
  if (self->_dataManager != NULL) {
    pSVar7 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
    pVVar11 = self->_dataManager;
    if (pVVar11 != NULL) {
      self_07 = pVVar11->AllItems;
      self_06 = pVVar11->AllPaintPots;
      self_01 = DataManager__GetConvertedCharacterData(pVVar11,NULL);
      if (self->_dataManager != NULL) {
        self_02 = DataManager__GetConvertedStages(self->_dataManager,NULL);
        pVVar11 = self->_dataManager;
        if (pVVar11 != NULL) {
          self_05 = pVVar11->AllArcanas;
          self_04 = pVVar11->AllAchievements;
          pVVar8 = PlayerOptions__get_Config(self,a1_00);
          if ((pVVar8 != NULL) &&
             (pVVar8->CollectedWeapons != NULL)) {
            List_Int32Enum___GetEnumerator
                      ((System_Collections_Generic_List_T_ *)pVVar8->CollectedWeapons,
                       _MI_List_WeaponType__GetEnumerator__);
            pVStack_70 = pVStack_188;
            puStack_78 = puStack_190;
            uStack_80 = uStack_198;
            uStack_198 = 0;
            puStack_190 = &uStack_80;
            while (bVar4 = Enumerator_Int32Enum___MoveNext
                                     ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar4)
            {
              if (pSVar7 == NULL) {
                throw_null();
              }
              iVar6 = (int)pVStack_70;
              bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                (pSVar7,(int)pVStack_70,
                                 _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
              if (bVar4) {
                pvVar9 = Dictionary_Int32Enum__object___get_Item
                                   (pSVar7,iVar6,
                                    _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
                if (pvVar9 == NULL) {
                  throw_null();
                }
                pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__);
                if (pvVar9 == NULL) {
                  throw_null();
                }
                *(undefined1 *)((long)pvVar9 + 0x108) = 1;
                pvVar9 = Dictionary_Int32Enum__object___get_Item
                                   (pSVar7,iVar6,
                                    _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
                if (pvVar9 == NULL) {
                  throw_null();
                }
                pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__);
                if (pvVar9 == NULL) {
                  throw_null();
                }
                *(undefined1 *)((long)pvVar9 + 0x30) = 0;
              }
            }
            Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
            pVVar8 = PlayerOptions__get_Config(self,a1_01);
            if ((pVVar8 != NULL) &&
               (pVVar8->UnlockedWeapons != NULL)) {
              List_Int32Enum___GetEnumerator
                        ((System_Collections_Generic_List_T_ *)pVVar8->UnlockedWeapons,
                         _MI_List_WeaponType__GetEnumerator__);
              pVStack_70 = pVStack_188;
              puStack_78 = puStack_190;
              uStack_80 = uStack_198;
              uStack_198 = 0;
              puStack_190 = &uStack_80;
              while (bVar4 = Enumerator_Int32Enum___MoveNext
                                       ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__),
                    bVar4) {
                if (pSVar7 == NULL) {
                  throw_null();
                }
                iVar6 = (int)pVStack_70;
                bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                  (pSVar7,(int)pVStack_70,
                                   _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
                if (bVar4) {
                  pvVar9 = Dictionary_Int32Enum__object___get_Item
                                     (pSVar7,iVar6,
                                      _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
                  if (pvVar9 == NULL) {
                    throw_null();
                  }
                  pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__);
                  if (pvVar9 == NULL) {
                    throw_null();
                  }
                  *(undefined1 *)((long)pvVar9 + 0xb0) = 1;
                  pvVar9 = Dictionary_Int32Enum__object___get_Item
                                     (pSVar7,iVar6,
                                      _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
                  if (pvVar9 == NULL) {
                    throw_null();
                  }
                  pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__);
                  if (pvVar9 == NULL) {
                    throw_null();
                  }
                  *(undefined1 *)((long)pvVar9 + 0x30) = 0;
                }
              }
              Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
              pVVar8 = PlayerOptions__get_Config(self,a1_02);
              if ((pVVar8 != NULL) &&
                 (pVVar8->CollectedItems != NULL)) {
                List_Int32Enum___GetEnumerator
                          ((System_Collections_Generic_List_T_ *)pVVar8->CollectedItems,
                           _MI_List_ItemType__GetEnumerator__);
                pVStack_90 = pVStack_188;
                puStack_98 = puStack_190;
                uStack_a0 = uStack_198;
                uStack_198 = 0;
                puStack_190 = &uStack_a0;
                while (bVar4 = Enumerator_Int32Enum___MoveNext
                                         ((int)&uStack_a0,_MI_Enumerator_ItemType__MoveNext__),
                      bVar4) {
                  if (self_07 == NULL) {
                    throw_null();
                  }
                  iVar6 = (int)pVStack_90;
                  bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                    (self_07,(int)pVStack_90,
                                     _MI_Dictionary_ItemType__ItemData__ContainsKey__);
                  if (bVar4) {
                    pvVar9 = Dictionary_Int32Enum__object___get_Item
                                       (self_07,iVar6,_MI_Dictionary_ItemType__ItemData__get_Item__)
                    ;
                    if (pvVar9 == NULL) {
                      throw_null();
                    }
                    *(undefined1 *)((long)pvVar9 + 0x8d) = 1;
                  }
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_a0,_MI_Enumerator_ItemType__Dispose__);
                pVVar8 = PlayerOptions__get_Config(self,a1_03);
                if ((pVVar8 != NULL) &&
                   (pVVar8->UnlockedItems != NULL)) {
                  List_Int32Enum___GetEnumerator
                            ((System_Collections_Generic_List_T_ *)pVVar8->UnlockedItems,
                             _MI_List_ItemType__GetEnumerator__);
                  pVStack_90 = pVStack_188;
                  puStack_98 = puStack_190;
                  uStack_a0 = uStack_198;
                  uStack_198 = 0;
                  puStack_190 = &uStack_a0;
                  while (bVar4 = Enumerator_Int32Enum___MoveNext
                                           ((int)&uStack_a0,_MI_Enumerator_ItemType__MoveNext__),
                        bVar4) {
                    if (self_07 == NULL) {
                      throw_null();
                    }
                    iVar6 = (int)pVStack_90;
                    bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                      (self_07,(int)pVStack_90,
                                       _MI_Dictionary_ItemType__ItemData__ContainsKey__);
                    if (bVar4) {
                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                         (self_07,iVar6,
                                          _MI_Dictionary_ItemType__ItemData__get_Item__);
                      if (pvVar9 == NULL) {
                        throw_null();
                      }
                      *(undefined1 *)((long)pvVar9 + 0x91) = 1;
                    }
                  }
                  Enumerator_Int32Enum___Dispose((int)&uStack_a0,_MI_Enumerator_ItemType__Dispose__)
                  ;
                  pVVar8 = PlayerOptions__get_Config(self,a1_04);
                  if ((pVVar8 != NULL) &&
                     (pVVar8->CollectedPaintPots != NULL)) {
                    List_Int32Enum___GetEnumerator
                              ((System_Collections_Generic_List_T_ *)pVVar8->CollectedPaintPots,
                               _MI_List_PaintPotType__GetEnumerator__);
                    pVStack_b0 = pVStack_188;
                    puStack_b8 = puStack_190;
                    uStack_c0 = uStack_198;
                    uStack_198 = 0;
                    puStack_190 = &uStack_c0;
                    while (bVar4 = Enumerator_Int32Enum___MoveNext
                                             ((int)&uStack_c0,
                                              _MI_Enumerator_PaintPotType__MoveNext__), bVar4) {
                      if (self_06 == NULL) {
                        throw_null();
                      }
                      iVar6 = (int)pVStack_b0;
                      bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                        (self_06,(int)pVStack_b0,
                                         _MI_Dictionary_PaintPotType__PaintPotData__ContainsKey__);
                      if (bVar4) {
                        pvVar9 = Dictionary_Int32Enum__object___get_Item
                                           (self_06,iVar6,
                                            _MI_Dictionary_PaintPotType__PaintPotData__get_Item__);
                        if (pvVar9 == NULL) {
                          throw_null();
                        }
                        *(undefined1 *)((long)pvVar9 + 0x50) = 0;
                        pvVar9 = Dictionary_Int32Enum__object___get_Item
                                           (self_06,iVar6,
                                            _MI_Dictionary_PaintPotType__PaintPotData__get_Item__);
                        if (pvVar9 == NULL) {
                          throw_null();
                        }
                        *(undefined1 *)((long)pvVar9 + 0x51) = 1;
                      }
                    }
                    Enumerator_Int32Enum___Dispose
                              ((int)&uStack_c0,_MI_Enumerator_PaintPotType__Dispose__);
                    pVVar8 = PlayerOptions__get_Config(self,a1_05);
                    if ((pVVar8 != NULL) &&
                       (pVVar8->UnlockedArcanas != NULL)) {
                      List_Int32Enum___GetEnumerator
                                ((System_Collections_Generic_List_T_ *)pVVar8->UnlockedArcanas,
                                 _MI_List_ArcanaType__GetEnumerator__);
                      pVStack_d0 = pVStack_188;
                      puStack_d8 = puStack_190;
                      uStack_e0 = uStack_198;
                      uStack_198 = 0;
                      puStack_190 = &uStack_e0;
                      while (bVar4 = Enumerator_Int32Enum___MoveNext
                                               ((int)&uStack_e0,
                                                _MI_Enumerator_ArcanaType__MoveNext__), bVar4) {
                        if (self_05 == NULL) {
                          throw_null();
                        }
                        iVar6 = (int)pVStack_d0;
                        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                          (self_05,(int)pVStack_d0,
                                           _MI_Dictionary_ArcanaType__ArcanaData__ContainsKey__);
                        if (bVar4) {
                          pvVar9 = Dictionary_Int32Enum__object___get_Item
                                             (self_05,iVar6,
                                              _MI_Dictionary_ArcanaType__ArcanaData__get_Item__);
                          if (pvVar9 == NULL) {
                            throw_null();
                          }
                          *(undefined1 *)((long)pvVar9 + 0x59) = 1;
                        }
                      }
                      Enumerator_Int32Enum___Dispose
                                ((int)&uStack_e0,_MI_Enumerator_ArcanaType__Dispose__);
                      pVVar8 = PlayerOptions__get_Config(self,a1_06);
                      if ((pVVar8 != NULL) &&
                         (pVVar8->BoughtCharacters != NULL)) {
                        List_Int32Enum___GetEnumerator
                                  ((System_Collections_Generic_List_T_ *)pVVar8->BoughtCharacters,
                                   _MI_List_CharacterType__GetEnumerator__);
                        pVStack_f0 = pVStack_188;
                        puStack_f8 = puStack_190;
                        uStack_100 = uStack_198;
                        uStack_198 = 0;
                        puStack_190 = &uStack_100;
                        while (bVar4 = Enumerator_Int32Enum___MoveNext
                                                 ((int)&uStack_100,
                                                  _MI_Enumerator_CharacterType__MoveNext__), bVar4)
                        {
                          if (self_01 == NULL)
                          {
                            throw_null();
                          }
                          iVar6 = (int)pVStack_f0;
                          bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                            (self_01,(int)pVStack_f0,
                                             _MI_Dictionary_CharacterType__List_CharacterData___ContainsKey__
                                            );
                          if (bVar4) {
                            pvVar9 = Dictionary_Int32Enum__object___get_Item
                                               (self_01,iVar6,
                                                _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                               );
                            if (pvVar9 == NULL) {
                              throw_null();
                            }
                            pvVar9 = List_object___get_Item
                                               (pvVar9,0,_MI_List_CharacterData__get_Item__);
                            if (pvVar9 == NULL) {
                              throw_null();
                            }
                            *(undefined1 *)((long)pvVar9 + 0x31) = 0;
                          }
                        }
                        Enumerator_Int32Enum___Dispose
                                  ((int)&uStack_100,_MI_Enumerator_CharacterType__Dispose__);
                        pVVar8 = PlayerOptions__get_Config(self,a1_07);
                        if ((pVVar8 != NULL) &&
                           (pVVar8->UnlockedCharacters != NULL)) {
                          List_Int32Enum___GetEnumerator
                                    ((System_Collections_Generic_List_T_ *)
                                     pVVar8->UnlockedCharacters,
                                     _MI_List_CharacterType__GetEnumerator__);
                          pVStack_f0 = pVStack_188;
                          puStack_f8 = puStack_190;
                          uStack_100 = uStack_198;
                          uStack_198 = 0;
                          puStack_190 = &uStack_100;
                          while (bVar4 = Enumerator_Int32Enum___MoveNext
                                                   ((int)&uStack_100,
                                                    _MI_Enumerator_CharacterType__MoveNext__), bVar4
                                ) {
                            if (self_01 ==
                                NULL) {
                              throw_null();
                            }
                            iVar6 = (int)pVStack_f0;
                            bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                              (self_01,(int)pVStack_f0,
                                               _MI_Dictionary_CharacterType__List_CharacterData___ContainsKey__
                                              );
                            if (bVar4) {
                              pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                 (self_01,iVar6,
                                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                                 );
                              if (pvVar9 == NULL) {
                                throw_null();
                              }
                              pvVar9 = List_object___get_Item
                                                 (pvVar9,0,_MI_List_CharacterData__get_Item__);
                              if (pvVar9 == NULL) {
                                throw_null();
                              }
                              *(undefined1 *)((long)pvVar9 + 0x31) = 0;
                            }
                          }
                          Enumerator_Int32Enum___Dispose
                                    ((int)&uStack_100,_MI_Enumerator_CharacterType__Dispose__);
                          pVVar8 = PlayerOptions__get_Config(self,a1_08);
                          if ((pVVar8 != NULL) &&
                             (pVVar8->OpenedCoffins != NULL)) {
                            List_Int32Enum___GetEnumerator
                                      ((System_Collections_Generic_List_T_ *)pVVar8->OpenedCoffins,
                                       _MI_List_CharacterType__GetEnumerator__);
                            pVStack_f0 = pVStack_188;
                            puStack_f8 = puStack_190;
                            uStack_100 = uStack_198;
                            uStack_198 = 0;
                            puStack_190 = &uStack_100;
                            while (bVar4 = Enumerator_Int32Enum___MoveNext
                                                     ((int)&uStack_100,
                                                      _MI_Enumerator_CharacterType__MoveNext__),
                                  bVar4) {
                              if (self_01 ==
                                  NULL) {
                                throw_null();
                              }
                              bVar4 = Dictionary_Int32Enum__object___TryGetValue
                                                (self_01,(int)pVStack_f0,&pvStack_108,
                                                 _MI_Dictionary_CharacterType__List_CharacterData___TryGetValue__
                                                );
                              if (bVar4) {
                                if (pvStack_108 == NULL) {
                                  throw_null();
                                }
                                pvVar9 = List_object___get_Item
                                                   (pvStack_108,0,_MI_List_CharacterData__get_Item__
                                                   );
                                if (pvVar9 == NULL) {
                                  throw_null();
                                }
                                *(undefined1 *)((long)pvVar9 + 0x31) = 0;
                              }
                            }
                            Enumerator_Int32Enum___Dispose
                                      ((int)&uStack_100,_MI_Enumerator_CharacterType__Dispose__);
                            self_03 = (System_Collections_Generic_List_T_ *)
                                      object_new(_List_AchievementType__TypeInfo);
                            List_Int32Enum____ctor(self_03,_MI_List_AchievementType___ctor__);
                            if ((self->_dataManager != NULL) &&
                               (pSVar7 = self->_dataManager->AllSecrets,
                               pSVar7 != NULL)
                               ) {
                              Dictionary_Int32Enum__object___GetEnumerator
                                        (pSVar7,
                                         _MI_Dictionary_SecretType__SecretData__GetEnumerator__);
                              uStack_110 = uStack_178;
                              puStack_128 = puStack_190;
                              uStack_130 = uStack_198;
                              lStack_118 = lStack_180;
                              pVStack_120 = pVStack_188;
                              uStack_198 = 0;
                              puStack_190 = &uStack_130;
LAB_07666780:
                              bVar4 = Enumerator_Int32Enum__object___MoveNext
                                                ((int)&uStack_130,
                                                 _MI_Enumerator_SecretType__SecretData__MoveNext__);
                              if (bVar4) {
                                if (lStack_118 == 0) {
                                  throw_null();
                                }
                                uStack_138 = *(ulong *)(lStack_118 + 0x88);
                                if ((uStack_138 & 0xff) != 0) {
                                  iVar6 = Nullable_Int32Enum___get_Value
                                                    ((Nullable_int)&uStack_138,
                                                     _MI_Nullable_AchievementType__get_Value__);
                                  lVar3 = _MI_List_AchievementType__Add__;
                                  if (self_03 != NULL) {
                                    pvVar9 = self_03[2]._syncRoot;
                                    *(int *)((long)&self_03[3]._syncRoot + 4) =
                                         *(int *)((long)&self_03[3]._syncRoot + 4) + 1;
                                    if (pvVar9 != NULL) {
                                      uVar2 = *(uint *)&self_03[3]._syncRoot;
                                      if (uVar2 < *(uint *)((long)pvVar9 + 0x18)) {
                                        *(uint *)&self_03[3]._syncRoot = uVar2 + 1;
                                        *(int *)((long)pvVar9 + (long)(int)uVar2 * 4 + 0x20) = iVar6
                                        ;
                                      }
                                      else {
                                        List_Int32Enum___AddWithResize
                                                  (self_03,iVar6,
                                                   *(void **)(*(long *)(*(long *)(lVar3 + 0x20) +
                                                                       0xc0) + 0x70));
                                      }
                                      goto LAB_07666780;
                                    }
                                  }
                                  throw_null();
                                }
                                goto LAB_07666780;
                              }
                              Enumerator_Int32Enum__object___Dispose
                                        ((int)&uStack_130,
                                         _MI_Enumerator_SecretType__SecretData__Dispose__);
                              pvVar9 = extraout_x1;
                              if (cRam000000000864742d == '\0') {
                                cRam000000000864742d = '\x01';
                                pvVar9 = extraout_x1_00;
                              }
                              iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
                              iVar6 = 0x145e;
                              if (iVar1 != 2) {
                                iVar6 = 0x18;
                              }
                              item = 0x13fa;
                              if (iVar1 != 1) {
                                item = iVar6;
                              }
                              pVVar8 = PlayerOptions__get_Config(self,pvVar9);
                              if ((((pVVar8 != NULL) &&
                                   (pVVar8->CollectedItems != NULL)) &&
                                  (bVar4 = List_Int32Enum___Contains
                                                     ((System_Collections_Generic_List_T_ *)
                                                      pVVar8->CollectedItems,item,
                                                      _MI_List_ItemType__Contains__),
                                  self_04 !=
                                  NULL)) &&
                                 (pvVar9 = Dictionary_Int32Enum__object___get_Values
                                                     (self_04,
                                                  _MI_Dictionary_AchievementType__AchievementData__get_Values__
                                                  ), pvVar9 != NULL)) {
                                ValueCollection_Int32Enum__object___GetEnumerator
                                          (pvVar9,
                                           _MI_ValueCollection_AchievementType__AchievementData__GetEnumerator__
                                          );
                                puStack_148 = puStack_190;
                                uStack_150 = uStack_198;
                                pVStack_140 = pVStack_188;
                                while (bVar5 = Enumerator_Int32Enum__object___MoveNext
                                                         ((int)&uStack_150,
                                                  _MI_Enumerator_AchievementType__AchievementData__MoveNext__
                                                  ), self_00 = pVStack_140, bVar5) {
                                  if (pVStack_140 ==
                                      NULL) {
                                    throw_null();
                                  }
                                  bVar5 = String__IsNullOrEmpty
                                                    (pVStack_140->characterToUnlock,NULL);
                                  if (!bVar5) {
                                    pVVar8 = PlayerOptions__get_Config(self,a1_09);
                                    bVar5 = AchievementData__VisibilityRequirementsMet
                                                      (self_00,bVar4,pVVar8,NULL);
                                    if (bVar5) {
                                      pSVar12 = self_00->characterToUnlock;
                                      iVar6 = Enum__Parse_Int32Enum_
                                                        (pSVar12,_MI_Parse_CharacterType___);
                                      if (self_01 ==
                                          NULL
                                         ) {
                                        throw_null();
                                      }
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_01,iVar6,
                                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                                  );
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar9 = List_object___get_Item
                                                         (pvVar9,0,
                                                  _MI_List_CharacterData__get_Item__);
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      *(undefined1 *)((long)pvVar9 + 0x31) = 0;
                                    }
                                    if (self_03 == NULL) {
                                      throw_null();
                                    }
                                    bVar5 = List_Int32Enum___Contains
                                                      (self_03,self_00->Type,
                                                       _MI_List_AchievementType__Contains__);
                                    if (!bVar5) {
                                      pSVar12 = self_00->characterToUnlock;
                                      iVar6 = Enum__Parse_Int32Enum_
                                                        (pSVar12,_MI_Parse_CharacterType___);
                                      if (self_01 ==
                                          NULL
                                         ) {
                                        throw_null();
                                      }
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_01,iVar6,
                                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                                  );
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar9 = List_object___get_Item
                                                         (pvVar9,0,
                                                  _MI_List_CharacterData__get_Item__);
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      *(undefined1 *)((long)pvVar9 + 0x33) = 0;
                                    }
                                  }
                                  if (self_00->charactersToUnlock != NULL) {
                                    List_Int32Enum___GetEnumerator
                                              ((System_Collections_Generic_List_T_ *)
                                               self_00->charactersToUnlock,
                                               _MI_List_CharacterType__GetEnumerator__);
                                    uStack_100 = uStack_198;
                                    uStack_198 = 0;
                                    puStack_f8 = puStack_190;
                                    pVStack_f0 = pVStack_188;
                                    puStack_190 = &uStack_100;
                                    while (bVar5 = Enumerator_Int32Enum___MoveNext
                                                             ((int)&uStack_100,
                                                  _MI_Enumerator_CharacterType__MoveNext__), bVar5)
                                    {
                                      iVar6 = (int)pVStack_f0;
                                      pVVar8 = PlayerOptions__get_Config(self,a1_10);
                                      bVar5 = AchievementData__VisibilityRequirementsMet
                                                        (self_00,bVar4,pVVar8,NULL);
                                      if (bVar5) {
                                        if (self_01 ==
                                            (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) {
                                          throw_null();
                                        }
                                        pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                           (self_01,iVar6,
                                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                                  );
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        pvVar9 = List_object___get_Item
                                                           (pvVar9,0,
                                                  _MI_List_CharacterData__get_Item__);
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        *(undefined1 *)((long)pvVar9 + 0x31) = 0;
                                      }
                                      if (self_03 == NULL) {
                                        throw_null();
                                      }
                                      bVar5 = List_Int32Enum___Contains
                                                        (self_03,self_00->Type,
                                                         _MI_List_AchievementType__Contains__);
                                      if (!bVar5) {
                                        if (self_01 ==
                                            (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) {
                                          throw_null();
                                        }
                                        pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                           (self_01,iVar6,
                                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                                  );
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        pvVar9 = List_object___get_Item
                                                           (pvVar9,0,
                                                  _MI_List_CharacterData__get_Item__);
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        *(undefined1 *)((long)pvVar9 + 0x33) = 0;
                                      }
                                    }
                                    Enumerator_Int32Enum___Dispose
                                              ((int)&uStack_100,
                                               _MI_Enumerator_CharacterType__Dispose__);
                                  }
                                }
                                Enumerator_Int32Enum__object___Dispose
                                          ((int)&uStack_150,
                                           _MI_Enumerator_AchievementType__AchievementData__Dispose__
                                          );
                                pVVar8 = PlayerOptions__get_Config(self,a1_11);
                                if ((pVVar8 != NULL) &&
                                   (pVVar8->UnlockedStages != NULL)) {
                                  List_Int32Enum___GetEnumerator
                                            ((System_Collections_Generic_List_T_ *)
                                             pVVar8->UnlockedStages,
                                             _MI_List_StageType__GetEnumerator__);
                                  pVStack_160 = pVStack_188;
                                  puStack_168 = puStack_190;
                                  uStack_170 = uStack_198;
                                  uStack_198 = 0;
                                  puStack_190 = &uStack_170;
                                  while (bVar4 = Enumerator_Int32Enum___MoveNext
                                                           ((int)&uStack_170,
                                                            _MI_Enumerator_StageType__MoveNext__),
                                        bVar4) {
                                    if (self_02 ==
                                        NULL)
                                    {
                                      throw_null();
                                    }
                                    iVar6 = (int)pVStack_160;
                                    bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                                      (self_02,(int)pVStack_160,
                                                  _MI_Dictionary_StageType__List_StageData___ContainsKey__
                                                  );
                                    if (bVar4) {
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_02,iVar6,
                                                  _MI_Dictionary_StageType__List_StageData___get_Item__
                                                  );
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar10 = List_object___get_Item
                                                          (pvVar9,0,_MI_List_StageData__get_Item__);
                                      pvVar9 = _MI_Dictionary_StageType__List_StageData___get_Item__
                                      ;
                                      if (pvVar10 == NULL) {
                                        throw_null();
                                      }
                                      *(undefined1 *)((long)pvVar10 + 0x80) = 1;
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_02,iVar6,pvVar9);
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar10 = List_object___get_Item
                                                          (pvVar9,0,_MI_List_StageData__get_Item__);
                                      pvVar9 = _MI_Dictionary_StageType__List_StageData___get_Item__
                                      ;
                                      if (pvVar10 == NULL) {
                                        throw_null();
                                      }
                                      *(undefined1 *)((long)pvVar10 + 0xa9) = 0;
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_02,iVar6,pvVar9);
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar9 = List_object___get_Item
                                                         (pvVar9,0,_MI_List_StageData__get_Item__);
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      if (*(long *)((long)pvVar9 + 0xc0) != 0) {
                                        pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                           (self_02,iVar6,
                                                  _MI_Dictionary_StageType__List_StageData___get_Item__
                                                  );
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        pvVar9 = List_object___get_Item
                                                           (pvVar9,0,_MI_List_StageData__get_Item__)
                                        ;
                                        if (pvVar9 == NULL) {
                                          throw_null();
                                        }
                                        if (*(long *)((long)pvVar9 + 0xc0) == 0) {
                                          throw_null();
                                        }
                                        *(undefined1 *)(*(long *)((long)pvVar9 + 0xc0) + 0x70) = 1;
                                      }
                                    }
                                  }
                                  Enumerator_Int32Enum___Dispose
                                            ((int)&uStack_170,_MI_Enumerator_StageType__Dispose__);
                                  pVVar8 = PlayerOptions__get_Config(self,a1_12);
                                  if ((pVVar8 != NULL) &&
                                     (pVVar8->UnlockedHypers != NULL)) {
                                    List_Int32Enum___GetEnumerator
                                              ((System_Collections_Generic_List_T_ *)
                                               pVVar8->UnlockedHypers,
                                               _MI_List_StageType__GetEnumerator__);
                                    pVStack_160 = pVStack_188;
                                    puStack_168 = puStack_190;
                                    uStack_170 = uStack_198;
                                    uStack_198 = 0;
                                    puStack_190 = &uStack_170;
                                    while( true ) {
                                      do {
                                        bVar4 = Enumerator_Int32Enum___MoveNext
                                                          ((int)&uStack_170,
                                                           _MI_Enumerator_StageType__MoveNext__);
                                        if (!bVar4) {
                                          func_0x0367d560(&uStack_198);
                                          return;
                                        }
                                        if (self_02 ==
                                            (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) {
                                          throw_null();
                                        }
                                        iVar6 = (int)pVStack_160;
                                        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                                                          (self_02,(int)pVStack_160,
                                                  _MI_Dictionary_StageType__List_StageData___ContainsKey__
                                                  );
                                      } while (!bVar4);
                                      pvVar9 = Dictionary_Int32Enum__object___get_Item
                                                         (self_02,iVar6,
                                                  _MI_Dictionary_StageType__List_StageData___get_Item__
                                                  );
                                      if (pvVar9 == NULL) {
                                        throw_null();
                                      }
                                      pvVar9 = List_object___get_Item
                                                         (pvVar9,0,_MI_List_StageData__get_Item__);
                                      if (pvVar9 == NULL) break;
                                      if (*(long *)((long)pvVar9 + 0xb8) == 0) {
                                        throw_null();
                                      }
                                      *(undefined1 *)(*(long *)((long)pvVar9 + 0xb8) + 0x70) = 1;
                                    }
                                    throw_null();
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
//@@ 07664ad0 VampireSurvivors.Objects.PlayerOptions$$ApplyLoadedOptions
void PlayerOptions__ApplyLoadedOptions(PlayerOptions *self,void *a1)
{
  DarkTonic_MasterAudio_PlaylistController *self_00;
  PlayerOptionsData *pVVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  System_String *pSVar2;
  float value;
  undefined1 auStack_28 [4];
  int iStack_24;
  if ((bRam000000000864f991 & 1) == 0) {
    bRam000000000864f991 = 1;
    a1 = extraout_x1;
  }
  iStack_24 = 0;
  auStack_28[0] = 0;
  if (self->_mainGameConfig != NULL) {
    value = self->_mainGameConfig->SoundsVolume;
    if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
    }
    MasterAudio__set_MasterVolumeLevel(value,NULL);
    self_00 = MasterAudio__get_OnlyPlaylistController(NULL);
    if ((self->_mainGameConfig != NULL) &&
       (self_00 != NULL)) {
      PlaylistController__set_PlaylistVolume(self_00,self->_mainGameConfig->MusicVolume,NULL)
      ;
      if (self->_mainGameConfig != NULL) {
        pSVar2 = self->_mainGameConfig->Language;
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        LocalizationManager__set_CurrentLanguageCode(pSVar2,NULL);
        if (self->_mainGameConfig != NULL) {
          PlatformIntegration__PrioritiseFontAsset(self->_mainGameConfig->Language,NULL);
          PlayerOptions__RefreshKeyboardType(self,a1_00);
          pVVar1 = PlayerOptions__get_Config(self,a1_01);
          if (pVVar1 != NULL) {
            pSVar2 = String__Concat(_STR__LANGUAGE_FROM_PLAYER_OPTIONS____,pVVar1->Language,
                                    NULL);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__Log(pSVar2,NULL);
            pVVar1 = PlayerOptions__get_Config(self,a1_02);
            if ((pVVar1 != NULL) &&
               (pVVar1->UnlockedPowerUpRanks != NULL)) {
              iStack_24 = pVVar1->UnlockedPowerUpRanks->_size;
              pSVar2 = Int32__ToString((int)&iStack_24,NULL);
              pSVar2 = String__Concat(_STR__Unlocked_Power_Ups____,pSVar2,NULL);
              Debug__Log(pSVar2,NULL);
              pVVar1 = PlayerOptions__get_Config(self,a1_03);
              if (pVVar1 != NULL) {
                auStack_28[0] = pVVar1->JoystickVisible;
                pSVar2 = Boolean__ToString(SUB81(auStack_28,0),NULL);
                pSVar2 = String__Concat(_STR__Visible_joystick____,pSVar2,NULL);
                Debug__Log(pSVar2,NULL);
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
//@@ 076695ec VampireSurvivors.Objects.PlayerOptions$$ApplyLoadedUIScalingOption
void PlayerOptions__ApplyLoadedUIScalingOption
               (PlayerOptions *self,void *a1)
{
  return;
}
//@@ 076695f0 VampireSurvivors.Objects.PlayerOptions$$AddRunHunger
void PlayerOptions__AddRunHunger(PlayerOptions *self,int amount,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)amount);
  if (pVVar1 != NULL) {
    pVVar1->RunHunger = pVVar1->RunHunger + amount;
    return;
  }
  throw_null();
}
//@@ 07669618 VampireSurvivors.Objects.PlayerOptions$$SetShowGuides
void PlayerOptions__SetShowGuides(PlayerOptions *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  void *a1;
  void *extraout_x1;
  PlayerOptionsData *pVVar2;
  a1 = (void *)(ulong)b;
  if ((bRam000000000864f992 & 1) == 0) {
    bRam000000000864f992 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar2 = self->_mainGameConfig;
    pVVar1->ShowPickups = b;
    if (pVVar2 != NULL) {
      self_00 = self->_signalBus;
      pVVar2->ShowPickups = b;
      if (self_00 != NULL) {
        SignalBus__Fire_UISignals_ToggleGuidesSignal_
                  (self_00,(uint)b,_MI_Fire_UISignals_ToggleGuidesSignal___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07669690 VampireSurvivors.Objects.PlayerOptions$$SetShowPickups
void PlayerOptions__SetShowPickups(PlayerOptions *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  void *a1;
  void *extraout_x1;
  a1 = (void *)(ulong)b;
  if ((bRam000000000864f993 & 1) == 0) {
    bRam000000000864f993 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    self_00 = self->_signalBus;
    pVVar1->ShowSmallMapIcons = b;
    if (self_00 != NULL) {
      SignalBus__Fire_UISignals_TogglePickupsSignal_
                (self_00,(uint)b,_MI_Fire_UISignals_TogglePickupsSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07669700 VampireSurvivors.Objects.PlayerOptions$$GetMaxSeals
int PlayerOptions__GetMaxSeals(PlayerOptions *self,void *a1)
{
  int iVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *extraout_x1_00;
  void *a1_04;
  int iVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  if ((bRam000000000864f994 & 1) == 0) {
    bRam000000000864f994 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if (pVVar4 != NULL) {
    pVVar4->Seals = 0;
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar4 != NULL) &&
       (pVVar4->BoughtPowerups != NULL)) {
      List_object___GetEnumerator(pVVar4->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      while( true ) {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_PowerUpLevel__MoveNext__);
        lVar2 = lStack_70;
        if (!bVar3) break;
        if (lStack_70 == 0) {
          throw_null();
        }
        if (*(int *)(lStack_70 + 0x10) == 0x42) {
          pVVar4 = PlayerOptions__get_Config(self,a1_01);
          if (pVVar4 == NULL) {
            throw_null();
          }
          iVar1 = pVVar4->Seals;
          iVar5 = *(int *)(lVar2 + 0x14);
          if (iVar5 == 4) {
            iVar5 = 0x28;
          }
          else {
            iVar5 = *(int *)(lVar2 + 0x14) * 5;
          }
          pVVar4->Seals = iVar5 + iVar1;
        }
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_PowerUpLevel__Dispose__);
      pVVar4 = PlayerOptions__get_Config(self,a1_02);
      if (pVVar4 != NULL) {
        a1_04 = a1_03;
        if (99 < pVVar4->Seals) {
          pVVar4 = PlayerOptions__get_Config(self,a1_03);
          if (pVVar4 == NULL) goto LAB_076698d0;
          pVVar4->Seals = 0xffff;
          a1_04 = extraout_x1_00;
        }
        pVVar4 = PlayerOptions__get_Config(self,a1_04);
        if (pVVar4 != NULL) {
          return pVVar4->Seals;
        }
      }
    }
  }
LAB_076698d0:
  throw_null();
}
//@@ 07669934 VampireSurvivors.Objects.PlayerOptions$$GetUsedSeals
int PlayerOptions__GetUsedSeals(PlayerOptions *self,void *a1)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  void *extraout_x1;
  void *a1_00;
  if ((bRam000000000864f995 & 1) == 0) {
    bRam000000000864f995 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->SealedItems != NULL)) {
    iVar1 = pVVar2->SealedItems->_size;
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar2 != NULL) &&
       (pVVar2->SealedWeapons != NULL)) {
      return pVVar2->SealedWeapons->_size + iVar1;
    }
  }
  throw_null();
}
//@@ 076699b0 VampireSurvivors.Objects.PlayerOptions$$GetPowerUpMaxRank
int PlayerOptions__GetPowerUpMaxRank(PlayerOptions *self,int type,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  List_int *pLVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar6;
  int item;
  void *extraout_x1;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  PlayerOptionsData *pVVar10;
  pvVar6 = (void *)(ulong)(uint)type;
  if ((bRam000000000864f996 & 1) == 0) {
    bRam000000000864f996 = 1;
    pvVar6 = extraout_x1;
  }
  pVVar10 = self->_mainGameConfig;
  if (type < 0x1d) {
    if (0x17 < type) {
      if (type < 0x1a) {
        if (type != 0x18) {
          if (type == 0x19) {
            if ((pVVar10 == NULL) ||
               (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
            bVar4 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xa2,
                               _MI_List_AchievementType__Contains__);
            if (bVar4) {
              return 5;
            }
            pLVar5 = pVVar10->CollectedItems;
            if (pLVar5 == NULL) goto LAB_0766a2cc;
            iVar9 = 0x39;
            goto LAB_0766a198;
          }
          goto LAB_0766a13c;
        }
        if ((pVVar10 == NULL) ||
           (pLVar5 = pVVar10->Achievements, pLVar5 == NULL)) goto LAB_0766a2cc;
        iVar9 = 0x8c;
      }
      else if (type == 0x1a) {
        if ((pVVar10 == NULL) ||
           (pLVar5 = pVVar10->Achievements, pLVar5 == NULL)) goto LAB_0766a2cc;
        iVar9 = 0xa3;
      }
      else {
        if (type == 0x1b) {
          if ((pVVar10 == NULL) ||
             (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc3,
                             _MI_List_AchievementType__Contains__);
          if (bVar4) {
            return 5;
          }
          pLVar5 = pVVar10->CollectedItems;
          if (pLVar5 == NULL) goto LAB_0766a2cc;
          iVar9 = 0x45;
LAB_0766a198:
          puVar7 = (undefined8 *)&MI_List_ItemType__Contains__;
LAB_0766a19c:
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar5,iVar9,(void *)*puVar7);
          iVar9 = 5;
          goto LAB_0766a1a8;
        }
        if (type != 0x1c) goto LAB_0766a13c;
        if ((pVVar10 == NULL) ||
           (pLVar5 = pVVar10->Achievements, pLVar5 == NULL)) goto LAB_0766a2cc;
        iVar9 = 0xe1;
      }
LAB_0766a00c:
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar5,iVar9,
                         _MI_List_AchievementType__Contains__);
      iVar9 = 10;
LAB_0766a1a8:
      if (bVar4 == false) {
        iVar9 = 0;
      }
      return iVar9;
    }
    if (type < 0x16) {
      if (type == 0x14) {
        if ((pVVar10 != NULL) &&
           (pVVar10->Achievements != NULL)) {
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x2c,
                             _MI_List_AchievementType__Contains__);
          if (pVVar10->Achievements != NULL) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x31,
                               _MI_List_AchievementType__Contains__);
            if (pVVar10->Achievements != NULL) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x45,
                                 _MI_List_AchievementType__Contains__);
              if (pVVar10->Achievements != NULL) {
                bVar3 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x55,
                                   _MI_List_AchievementType__Contains__);
                pLVar5 = pVVar10->Achievements;
                if (pLVar5 != NULL) {
                  uVar8 = 1;
                  if (bVar4) {
                    uVar8 = 2;
                  }
                  if (!bVar1) {
                    uVar8 = (uint)bVar4;
                  }
                  iVar9 = (uint)bVar2 + (uint)bVar3;
                  item = 0x76;
LAB_07669eac:
                  bVar4 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pLVar5,item,
                                     _MI_List_AchievementType__Contains__);
                  return uVar8 + iVar9 + (uint)bVar4;
                }
              }
            }
          }
        }
        goto LAB_0766a2cc;
      }
      if (type == 0x15) {
        if ((pVVar10 != NULL) &&
           (pVVar10->Achievements != NULL)) {
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x3a,
                             _MI_List_AchievementType__Contains__);
          if (pVVar10->Achievements != NULL) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x61,
                               _MI_List_AchievementType__Contains__);
            if (pVVar10->Achievements != NULL) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x2d,
                                 _MI_List_AchievementType__Contains__);
              if (pVVar10->Achievements != NULL) {
                bVar3 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x54,
                                   _MI_List_AchievementType__Contains__);
                pLVar5 = pVVar10->Achievements;
                if (pLVar5 != NULL) {
                  uVar8 = 1;
                  if (bVar4) {
                    uVar8 = 2;
                  }
                  if (!bVar1) {
                    uVar8 = (uint)bVar4;
                  }
                  iVar9 = (uint)bVar2 + (uint)bVar3;
                  item = 0x7c;
                  goto LAB_07669eac;
                }
              }
            }
          }
        }
        goto LAB_0766a2cc;
      }
    }
    else {
      if (type == 0x16) {
        if ((pVVar10 != NULL) &&
           (pVVar10->Achievements != NULL)) {
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x44,
                             _MI_List_AchievementType__Contains__);
          if (pVVar10->Achievements != NULL) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x48,
                               _MI_List_AchievementType__Contains__);
            if (pVVar10->Achievements != NULL) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x5e,
                                 _MI_List_AchievementType__Contains__);
              if (pVVar10->Achievements != NULL) {
                bVar3 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x65,
                                   _MI_List_AchievementType__Contains__);
                pLVar5 = pVVar10->Achievements;
                if (pLVar5 != NULL) {
                  uVar8 = 1;
                  if (bVar4) {
                    uVar8 = 2;
                  }
                  if (!bVar1) {
                    uVar8 = (uint)bVar4;
                  }
                  iVar9 = (uint)bVar2 + (uint)bVar3;
                  item = 0x75;
                  goto LAB_07669eac;
                }
              }
            }
          }
        }
        goto LAB_0766a2cc;
      }
      if (type == 0x17) {
        if ((pVVar10 == NULL) ||
           (pLVar5 = pVVar10->Achievements, pLVar5 == NULL)) goto LAB_0766a2cc;
        iVar9 = 0x6c;
        puVar7 = (undefined8 *)&MI_List_AchievementType__Contains__;
        goto LAB_0766a19c;
      }
    }
LAB_0766a13c:
    if ((self->_dataManager == NULL) ||
       (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
       self_00 == NULL)) goto LAB_0766a2cc;
LAB_0766a158:
    pvVar6 = Dictionary_Int32Enum__object___get_Item
                       (self_00,type,_MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__);
    if ((pvVar6 != NULL) &&
       (pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_PowerUpData__get_Item__),
       pvVar6 != NULL)) {
      return *(int *)((long)pvVar6 + 0x58);
    }
LAB_0766a2cc:
    throw_null();
  }
  if (type < 0x45) {
    if (0x42 < type) {
      if (type == 0x43) {
        pVVar10 = PlayerOptions__get_Config(self,pvVar6);
        if ((pVVar10 == NULL) ||
           (pVVar10->CollectedItems == NULL)) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->CollectedItems,0x1399,
                           _MI_List_ItemType__Contains__);
        if (!bVar4) {
          return 0;
        }
        if ((self->_dataManager == NULL) ||
           (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
           self_00 == NULL))
        goto LAB_0766a2cc;
        type = 0x43;
      }
      else {
        if (type != 0x44) goto LAB_0766a13c;
        pVVar10 = PlayerOptions__get_Config(self,pvVar6);
        if ((pVVar10 == NULL) ||
           (pVVar10->CollectedItems == NULL)) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->CollectedItems,0x139a,
                           _MI_List_ItemType__Contains__);
        if (!bVar4) {
          return 0;
        }
        if ((self->_dataManager == NULL) ||
           (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
           self_00 == NULL))
        goto LAB_0766a2cc;
        type = 0x44;
      }
      goto LAB_0766a158;
    }
    if (type == 0x1d) {
      if ((pVVar10 == NULL) ||
         (pLVar5 = pVVar10->Achievements, pLVar5 == NULL)) goto LAB_0766a2cc;
      iVar9 = 0x191;
      goto LAB_0766a00c;
    }
    if (type != 0x42) goto LAB_0766a13c;
    if ((pVVar10 == NULL) ||
       (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc2c,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) {
LAB_07669bd8:
      uVar8 = 1;
    }
    else {
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x17e0,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_07669bd8;
      uVar8 = 0;
    }
    if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc2d,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) {
LAB_0766a1e8:
      uVar8 = uVar8 + 1;
    }
    else {
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x17e1,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_0766a1e8;
    }
    if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc2e,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) {
LAB_0766a21c:
      uVar8 = uVar8 + 1;
    }
    else {
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x17e2,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_0766a21c;
    }
    if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc2f,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) goto LAB_0766a2b4;
    pLVar5 = pVVar10->Achievements;
    if (pLVar5 == NULL) goto LAB_0766a2cc;
    iVar9 = 0x17e3;
  }
  else if (type < 0x47) {
    if (type == 0x45) {
      if ((pVVar10 == NULL) ||
         (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x83a,
                         _MI_List_AchievementType__Contains__);
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x16b2,
                         _MI_List_AchievementType__Contains__);
      uVar8 = 1;
      if (bVar4) {
        uVar8 = 2;
      }
      if (!bVar1) {
        uVar8 = (uint)bVar4;
      }
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb03,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) {
LAB_0766a0a4:
        uVar8 = uVar8 + 1;
      }
      else {
        if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x16ac,
                           _MI_List_AchievementType__Contains__);
        if (bVar4) goto LAB_0766a0a4;
      }
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb04,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) {
LAB_0766a0d8:
        uVar8 = uVar8 + 1;
      }
      else {
        if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x16b0,
                           _MI_List_AchievementType__Contains__);
        if (bVar4) goto LAB_0766a0d8;
      }
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb05,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) {
LAB_0766a10c:
        uVar8 = uVar8 + 1;
      }
      else {
        if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x16b3,
                           _MI_List_AchievementType__Contains__);
        if (bVar4) goto LAB_0766a10c;
      }
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb06,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_0766a2b4;
      pLVar5 = pVVar10->Achievements;
      if (pLVar5 == NULL) goto LAB_0766a2cc;
      iVar9 = 0x16a9;
    }
    else {
      if (type != 0x46) goto LAB_0766a13c;
      if ((pVVar10 == NULL) ||
         (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x17d7,
                         _MI_List_AchievementType__Contains__);
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x83b,
                         _MI_List_AchievementType__Contains__);
      uVar8 = 1;
      if (bVar4) {
        uVar8 = 2;
      }
      if (!bVar1) {
        uVar8 = (uint)bVar4;
      }
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xc31,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_0766a2b4;
      pLVar5 = pVVar10->Achievements;
      if (pLVar5 == NULL) goto LAB_0766a2cc;
      iVar9 = 0x17db;
    }
  }
  else {
    if (type != 0x47) {
      if (type == 0x48) {
        if ((pVVar10 == NULL) ||
           (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb5a,
                           _MI_List_AchievementType__Contains__);
        if (!bVar4) {
          if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
          bVar4 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0xb5a,
                             _MI_List_AchievementType__Contains__);
          if (!bVar4) {
            return 0;
          }
        }
        if ((self->_dataManager == NULL) ||
           (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
           self_00 == NULL))
        goto LAB_0766a2cc;
        type = 0x48;
      }
      else {
        if (type != 0x49) goto LAB_0766a13c;
        if ((pVVar10 == NULL) ||
           (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x2392,
                           _MI_List_AchievementType__Contains__);
        if (!bVar4) {
          return 0;
        }
        if ((self->_dataManager == NULL) ||
           (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
           self_00 == NULL))
        goto LAB_0766a2cc;
        type = 0x49;
      }
      goto LAB_0766a158;
    }
    if ((pVVar10 == NULL) ||
       (pVVar10->Achievements == NULL)) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x835,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) {
LAB_07669ff0:
      uVar8 = 1;
    }
    else {
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x1524,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_07669ff0;
      uVar8 = 0;
    }
    if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x912,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) {
LAB_0766a280:
      uVar8 = uVar8 + 1;
    }
    else {
      if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
      bVar4 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x151d,
                         _MI_List_AchievementType__Contains__);
      if (bVar4) goto LAB_0766a280;
    }
    if (pVVar10->Achievements == NULL) goto LAB_0766a2cc;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar10->Achievements,0x913,
                       _MI_List_AchievementType__Contains__);
    if (bVar4) goto LAB_0766a2b4;
    pLVar5 = pVVar10->Achievements;
    if (pLVar5 == NULL) goto LAB_0766a2cc;
    iVar9 = 0x1518;
  }
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar5,iVar9,
                     _MI_List_AchievementType__Contains__);
  if (!bVar4) {
    return uVar8;
  }
LAB_0766a2b4:
  return uVar8 + 1;
}
//@@ 0766915c VampireSurvivors.Objects.PlayerOptions$$GetPowerUpMaxPossibleRank
int PlayerOptions__GetPowerUpMaxPossibleRank
              (PlayerOptions *self,int type,void *a2)
{
  uint uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  int *piVar3;
  uVar1 = type - 0x42;
  if ((uVar1 < 6) && ((0x39U >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    piVar3 = (int *)(&UNK_01822720 + (ulong)uVar1 * 4);
  }
  else {
    if ((((self->_dataManager == NULL) ||
         (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
         self_00 == NULL)) ||
        (pvVar2 = Dictionary_Int32Enum__object___get_Item
                            (self_00,type,_MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__)
        , pvVar2 == NULL)) ||
       (pvVar2 = List_object___get_Item(pvVar2,0,_MI_List_PowerUpData__get_Item__),
       pvVar2 == NULL)) {
      throw_null();
    }
    piVar3 = (int *)((long)pvVar2 + 0x58);
  }
  return *piVar3;
}
//@@ 0766a2d0 VampireSurvivors.Objects.PlayerOptions$$AddHeal
void PlayerOptions__AddHeal(PlayerOptions *self,float value,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  void *a1_00;
  pVVar1 = PlayerOptions__get_Config(self,a2);
  if (pVVar1 != NULL) {
    pVVar1->LifetimeHeal = pVVar1->LifetimeHeal + value;
    pVVar1 = PlayerOptions__get_Config(self,a1);
    if (pVVar1 != NULL) {
      if (pVVar1->SelectedHyper != false) {
        pVVar1 = PlayerOptions__get_Config(self,a1_00);
        if (pVVar1 == NULL) goto LAB_0766a32c;
        pVVar1->LifetimeHealHyper = pVVar1->LifetimeHealHyper + value;
      }
      return;
    }
  }
LAB_0766a32c:
  throw_null();
}
//@@ 0766a330 VampireSurvivors.Objects.PlayerOptions$$AddOverheal
void PlayerOptions__AddOverheal(PlayerOptions *self,float value,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a2);
  if (pVVar1 != NULL) {
    pVVar1->LifetimeOverheal = pVVar1->LifetimeOverheal + value;
    return;
  }
  throw_null();
}
//@@ 0766a360 VampireSurvivors.Objects.PlayerOptions$$AddDamage
void PlayerOptions__AddDamage(PlayerOptions *self,float value,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a2);
  if (pVVar1 != NULL) {
    pVVar1->LifetimeDamage = pVVar1->LifetimeDamage + value;
    return;
  }
  throw_null();
}
//@@ 0766a390 VampireSurvivors.Objects.PlayerOptions$$AddNegatedDamage
void PlayerOptions__AddNegatedDamage
               (PlayerOptions *self,float value,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a2);
  if (pVVar1 != NULL) {
    pVVar1->LifetimeNegatedDamage = pVVar1->LifetimeNegatedDamage + value;
    return;
  }
  throw_null();
}
//@@ 0766a3c0 VampireSurvivors.Objects.PlayerOptions$$AddDeath
void PlayerOptions__AddDeath(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->LifetimeDeaths = pVVar1->LifetimeDeaths + 1;
    return;
  }
  throw_null();
}
//@@ 0766a3e4 VampireSurvivors.Objects.PlayerOptions$$AddStatPurchase
void PlayerOptions__AddStatPurchase(PlayerOptions *self,int item,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar5;
  a1 = (void *)(ulong)(uint)item;
  if ((bRam000000000864f998 & 1) == 0) {
    bRam000000000864f998 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->StatPurchasesThisRun != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->StatPurchasesThisRun,item,
                       _MI_List_ItemType__Contains__);
    if (bVar3) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_ItemType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->StatPurchasesThisRun, self_00 != NULL)) {
      pAVar5 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_00->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
          return;
        }
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,item,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766a4cc VampireSurvivors.Objects.PlayerOptions$$TrackEnemyKill
void PlayerOptions__TrackEnemyKill
               (PlayerOptions *self,int enemyType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)enemyType;
  if ((bRam000000000864f999 & 1) == 0) {
    bRam000000000864f999 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->KillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->KillCount,enemyType,_MI_Dictionary_EnemyType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->KillCount,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,enemyType,_MI_Dictionary_EnemyType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (self_00,enemyType,iVar2 + 1,_MI_Dictionary_EnemyType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->KillCount != NULL)) {
      Dictionary_Int32Enum__int___Add
                (pVVar3->KillCount,enemyType,1,_MI_Dictionary_EnemyType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766a5d0 VampireSurvivors.Objects.PlayerOptions$$TrackRunEnemyKill
void PlayerOptions__TrackRunEnemyKill
               (PlayerOptions *self,int enemyType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)enemyType;
  if ((bRam000000000864f99a & 1) == 0) {
    bRam000000000864f99a = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->RunKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->RunKillCount,enemyType,_MI_Dictionary_EnemyType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->RunKillCount,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,enemyType,_MI_Dictionary_EnemyType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (self_00,enemyType,iVar2 + 1,_MI_Dictionary_EnemyType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->RunKillCount != NULL)) {
      Dictionary_Int32Enum__int___Add
                (pVVar3->RunKillCount,enemyType,1,_MI_Dictionary_EnemyType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766a6d4 VampireSurvivors.Objects.PlayerOptions$$TrackStageKill
void PlayerOptions__TrackStageKill(PlayerOptions *self,int stage,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)stage;
  if ((bRam000000000864f99b & 1) == 0) {
    bRam000000000864f99b = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->StagesKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->StagesKillCount,stage,_MI_Dictionary_StageType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->StagesKillCount,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,stage,_MI_Dictionary_StageType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (self_00,stage,iVar2 + 1,_MI_Dictionary_StageType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->StagesKillCount != NULL))
    {
      Dictionary_Int32Enum__int___Add
                (pVVar3->StagesKillCount,stage,1,_MI_Dictionary_StageType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766a7d8 VampireSurvivors.Objects.PlayerOptions$$TrackWeaponKill
void PlayerOptions__TrackWeaponKill
               (PlayerOptions *self,int weaponType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)weaponType;
  if ((bRam000000000864f99c & 1) == 0) {
    bRam000000000864f99c = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->WeaponsKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->WeaponsKillCount,weaponType,
                       _MI_Dictionary_WeaponType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->WeaponsKillCount,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,weaponType,_MI_Dictionary_WeaponType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (self_00,weaponType,iVar2 + 1,_MI_Dictionary_WeaponType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->WeaponsKillCount != NULL)
            ) {
      Dictionary_Int32Enum__int___Add
                (pVVar3->WeaponsKillCount,weaponType,1,_MI_Dictionary_WeaponType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766a8dc VampireSurvivors.Objects.PlayerOptions$$TrackDamageWithCharacter
void PlayerOptions__TrackDamageWithCharacter
               (PlayerOptions *self,
               Equipment *equipment,float value,void *a3)
{
  int key;
  bool bVar1;
  CharacterController *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar4;
  if (equipment != NULL) {
    bVar1 = Equipment__get_ShouldTrackDamage(equipment,NULL);
    if (!bVar1) {
      return;
    }
    pVVar2 = Equipment__get_OwnerPlayer(equipment,NULL);
    if (pVVar2 != NULL) {
      key = pVVar2->_characterType;
      pVVar3 = PlayerOptions__get_Config(self,a1);
      if ((pVVar3 != NULL) &&
         (pVVar3->LifetimeDamageWithCharacter !=
          NULL)) {
        bVar1 = Dictionary_Int32Enum__float___ContainsKey
                          (pVVar3->LifetimeDamageWithCharacter,key,
                           _MI_Dictionary_CharacterType__float__ContainsKey__);
        pVVar3 = PlayerOptions__get_Config(self,a1_00);
        if (bVar1) {
          if ((pVVar3 != NULL) &&
             (self_00 = pVVar3->LifetimeDamageWithCharacter,
             self_00 != NULL)) {
            fVar4 = Dictionary_Int32Enum__float___get_Item
                              (self_00,key,_MI_Dictionary_CharacterType__float__get_Item__);
            Dictionary_Int32Enum__float___set_Item
                      (self_00,key,fVar4 + value,_MI_Dictionary_CharacterType__float__set_Item__);
            return;
          }
        }
        else if ((pVVar3 != NULL) &&
                (pVVar3->LifetimeDamageWithCharacter !=
                 NULL)) {
          Dictionary_Int32Enum__float___Add
                    (pVVar3->LifetimeDamageWithCharacter,key,value,
                     _MI_Dictionary_CharacterType__float__Add__);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0766aa28 VampireSurvivors.Objects.PlayerOptions$$TrackRetaliatoryDamageWithCharacter
void PlayerOptions__TrackRetaliatoryDamageWithCharacter
               (PlayerOptions *self,
               Equipment *equipment,float value,void *a3)
{
  int key;
  bool bVar1;
  CharacterController *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar4;
  if (equipment != NULL) {
    bVar1 = Equipment__get_ShouldTrackDamage(equipment,NULL);
    if (!bVar1) {
      return;
    }
    pVVar2 = Equipment__get_OwnerPlayer(equipment,NULL);
    if (pVVar2 != NULL) {
      key = pVVar2->_characterType;
      pVVar3 = PlayerOptions__get_Config(self,a1);
      if ((pVVar3 != NULL) &&
         (pVVar3->LifetimeRetaliatoryDamageWithCharacter !=
          NULL)) {
        bVar1 = Dictionary_Int32Enum__float___ContainsKey
                          (pVVar3->LifetimeRetaliatoryDamageWithCharacter,key,
                           _MI_Dictionary_CharacterType__float__ContainsKey__);
        pVVar3 = PlayerOptions__get_Config(self,a1_00);
        if (bVar1) {
          if ((pVVar3 != NULL) &&
             (self_00 = pVVar3->LifetimeRetaliatoryDamageWithCharacter,
             self_00 != NULL)) {
            fVar4 = Dictionary_Int32Enum__float___get_Item
                              (self_00,key,_MI_Dictionary_CharacterType__float__get_Item__);
            Dictionary_Int32Enum__float___set_Item
                      (self_00,key,fVar4 + value,_MI_Dictionary_CharacterType__float__set_Item__);
            return;
          }
        }
        else if ((pVVar3 != NULL) &&
                (pVVar3->LifetimeRetaliatoryDamageWithCharacter !=
                 NULL)) {
          Dictionary_Int32Enum__float___Add
                    (pVVar3->LifetimeRetaliatoryDamageWithCharacter,key,value,
                     _MI_Dictionary_CharacterType__float__Add__);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0766ab74 VampireSurvivors.Objects.PlayerOptions$$TrackDamageWithWeapon
void PlayerOptions__TrackDamageWithWeapon
               (PlayerOptions *self,int weapon,float value,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar3;
  a1 = (void *)(ulong)(uint)weapon;
  if ((bRam000000000864f99f & 1) == 0) {
    bRam000000000864f99f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->LifetimeDamageWithWeapon != NULL
     )) {
    bVar1 = Dictionary_Int32Enum__float___ContainsKey
                      (pVVar2->LifetimeDamageWithWeapon,weapon,
                       _MI_Dictionary_WeaponType__float__ContainsKey__);
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar2 != NULL) &&
         (self_00 = pVVar2->LifetimeDamageWithWeapon,
         self_00 != NULL)) {
        fVar3 = Dictionary_Int32Enum__float___get_Item
                          (self_00,weapon,_MI_Dictionary_WeaponType__float__get_Item__);
        Dictionary_Int32Enum__float___set_Item
                  (self_00,weapon,fVar3 + value,_MI_Dictionary_WeaponType__float__set_Item__);
        return;
      }
    }
    else if ((pVVar2 != NULL) &&
            (pVVar2->LifetimeDamageWithWeapon !=
             NULL)) {
      Dictionary_Int32Enum__float___Add
                (pVVar2->LifetimeDamageWithWeapon,weapon,value,
                 _MI_Dictionary_WeaponType__float__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766ac88 VampireSurvivors.Objects.PlayerOptions$$TrackDamageWithDamageType
void PlayerOptions__TrackDamageWithDamageType
               (PlayerOptions *self,int damageType,float value,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar3;
  a1 = (void *)(ulong)(uint)damageType;
  if ((bRam000000000864f9a0 & 1) == 0) {
    bRam000000000864f9a0 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->LifetimeDamageWithType != NULL))
  {
    bVar1 = Dictionary_Int32Enum__float___ContainsKey
                      (pVVar2->LifetimeDamageWithType,damageType,
                       _MI_Dictionary_DamageType__float__ContainsKey__);
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar2 != NULL) &&
         (self_00 = pVVar2->LifetimeDamageWithType,
         self_00 != NULL)) {
        fVar3 = Dictionary_Int32Enum__float___get_Item
                          (self_00,damageType,_MI_Dictionary_DamageType__float__get_Item__);
        Dictionary_Int32Enum__float___set_Item
                  (self_00,damageType,fVar3 + value,_MI_Dictionary_DamageType__float__set_Item__);
        return;
      }
    }
    else if ((pVVar2 != NULL) &&
            (pVVar2->LifetimeDamageWithType !=
             NULL)) {
      Dictionary_Int32Enum__float___Add
                (pVVar2->LifetimeDamageWithType,damageType,value,
                 _MI_Dictionary_DamageType__float__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766ad9c VampireSurvivors.Objects.PlayerOptions$$TrackItemPickup
void PlayerOptions__TrackItemPickup
               (PlayerOptions *self,int itemType,
               PlayerOptionsData *config,bool trackRunPickup,void *a4)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  if ((bRam000000000864f9a1 & 1) == 0) {
    self = (PlayerOptions *)
    bRam000000000864f9a1 = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->PickupCount != NULL) {
      bVar1 = Dictionary_Int32Enum__int___ContainsKey
                        (config->PickupCount,itemType,_MI_Dictionary_ItemType__int__ContainsKey__);
      self = (PlayerOptions *)(ulong)bVar1;
      pSVar3 = config->PickupCount;
      if (bVar1) {
        if (pSVar3 == NULL) goto LAB_0766af1c;
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (pSVar3,itemType,_MI_Dictionary_ItemType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (pSVar3,itemType,iVar2 + 1,_MI_Dictionary_ItemType__int__set_Item__);
      }
      else {
        if (pSVar3 == NULL) goto LAB_0766af1c;
        Dictionary_Int32Enum__int___Add(pSVar3,itemType,1,_MI_Dictionary_ItemType__int__Add__);
      }
      if (!trackRunPickup) {
        return;
      }
      self = NULL;
      if (config->RunItemsPickupCount != NULL)
      {
        bVar1 = Dictionary_Int32Enum__int___ContainsKey
                          (config->RunItemsPickupCount,itemType,
                           _MI_Dictionary_ItemType__int__ContainsKey__);
        self = (PlayerOptions *)(ulong)bVar1;
        pSVar3 = config->RunItemsPickupCount;
        if (bVar1) {
          if (pSVar3 != NULL) {
            iVar2 = Dictionary_Int32Enum__int___get_Item
                              (pSVar3,itemType,_MI_Dictionary_ItemType__int__get_Item__);
            Dictionary_Int32Enum__int___set_Item
                      (pSVar3,itemType,iVar2 + 1,_MI_Dictionary_ItemType__int__set_Item__);
            return;
          }
        }
        else if (pSVar3 != NULL) {
          Dictionary_Int32Enum__int___Add(pSVar3,itemType,1,_MI_Dictionary_ItemType__int__Add__);
          return;
        }
      }
    }
  }
LAB_0766af1c:
  throw_null(self);
}
//@@ 0766af20 VampireSurvivors.Objects.PlayerOptions$$TrackItemPickup
void PlayerOptions__TrackItemPickup
               (PlayerOptions *self,int itemType,bool trackRunPickup,
               void *a3)
{
  PlayerOptionsData *config;
  void *in_x4;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)itemType);
  PlayerOptions__TrackItemPickup
            ((PlayerOptions *)config,itemType,config,trackRunPickup,in_x4);
  return;
}
//@@ 0766af4c VampireSurvivors.Objects.PlayerOptions$$TrackRerollUsed
void PlayerOptions__TrackRerollUsed(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->RunRerollsUsed = pVVar1->RunRerollsUsed + 1;
    return;
  }
  throw_null();
}
//@@ 0766af70 VampireSurvivors.Objects.PlayerOptions$$TrackSkipUsed
void PlayerOptions__TrackSkipUsed(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->RunSkipsUsed = pVVar1->RunSkipsUsed + 1;
    return;
  }
  throw_null();
}
//@@ 0766af94 VampireSurvivors.Objects.PlayerOptions$$TrackBanishUsed
void PlayerOptions__TrackBanishUsed(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->RunBanishesUsed = pVVar1->RunBanishesUsed + 1;
    return;
  }
  throw_null();
}
//@@ 0766afb8 VampireSurvivors.Objects.PlayerOptions$$IncreaseDestroyedPropCount
void PlayerOptions__IncreaseDestroyedPropCount
               (PlayerOptions *self,int propType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *pvVar4;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  pvVar4 = (void *)(ulong)(uint)propType;
  if ((bRam000000000864f9a2 & 1) == 0) {
    bRam000000000864f9a2 = 1;
    pvVar4 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,pvVar4);
  if ((pVVar3 != NULL) &&
     (pVVar3->DestroyedCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->DestroyedCount,propType,_MI_Dictionary_PropType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1);
    if (bVar1) {
      if ((pVVar3 == NULL) ||
         (pSVar5 = pVVar3->DestroyedCount,
         pSVar5 == NULL)) goto LAB_0766b15c;
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pSVar5,propType,_MI_Dictionary_PropType__int__get_Item__);
      Dictionary_Int32Enum__int___set_Item
                (pSVar5,propType,iVar2 + 1,_MI_Dictionary_PropType__int__set_Item__);
      pvVar4 = extraout_x1_00;
    }
    else {
      if ((pVVar3 == NULL) ||
         (pVVar3->DestroyedCount == NULL))
      goto LAB_0766b15c;
      Dictionary_Int32Enum__int___Add
                (pVVar3->DestroyedCount,propType,1,_MI_Dictionary_PropType__int__Add__);
      pvVar4 = extraout_x1_01;
    }
    pVVar3 = PlayerOptions__get_Config(self,pvVar4);
    if ((pVVar3 != NULL) &&
       (pVVar3->RunDestroyedProps != NULL)) {
      bVar1 = Dictionary_Int32Enum__int___ContainsKey
                        (pVVar3->RunDestroyedProps,propType,
                         _MI_Dictionary_PropType__int__ContainsKey__);
      pVVar3 = PlayerOptions__get_Config(self,a1_00);
      if (bVar1) {
        if ((pVVar3 != NULL) &&
           (pSVar5 = pVVar3->RunDestroyedProps,
           pSVar5 != NULL)) {
          iVar2 = Dictionary_Int32Enum__int___get_Item
                            (pSVar5,propType,_MI_Dictionary_PropType__int__get_Item__);
          Dictionary_Int32Enum__int___set_Item
                    (pSVar5,propType,iVar2 + 1,_MI_Dictionary_PropType__int__set_Item__);
          return;
        }
      }
      else if ((pVVar3 != NULL) &&
              (pVVar3->RunDestroyedProps !=
               NULL)) {
        Dictionary_Int32Enum__int___Add
                  (pVVar3->RunDestroyedProps,propType,1,_MI_Dictionary_PropType__int__Add__);
        return;
      }
    }
  }
LAB_0766b15c:
  throw_null();
}
//@@ 0766b160 VampireSurvivors.Objects.PlayerOptions$$ResetDestroyedPropCount
void PlayerOptions__ResetDestroyedPropCount
               (PlayerOptions *self,int propType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *pvVar3;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *a1_00;
  pvVar3 = (void *)(ulong)(uint)propType;
  if ((bRam000000000864f9a3 & 1) == 0) {
    bRam000000000864f9a3 = 1;
    pvVar3 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,pvVar3);
  if ((pVVar2 != NULL) &&
     (pVVar2->DestroyedCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar2->DestroyedCount,propType,_MI_Dictionary_PropType__int__ContainsKey__);
    pvVar3 = a1;
    if (bVar1) {
      pVVar2 = PlayerOptions__get_Config(self,a1);
      if ((pVVar2 == NULL) ||
         (pVVar2->DestroyedCount == NULL))
      goto LAB_0766b250;
      Dictionary_Int32Enum__int___Remove
                (pVVar2->DestroyedCount,propType,_MI_Dictionary_PropType__int__Remove__);
      pvVar3 = extraout_x1_00;
    }
    pVVar2 = PlayerOptions__get_Config(self,pvVar3);
    if ((pVVar2 != NULL) &&
       (pVVar2->RunDestroyedProps != NULL)) {
      bVar1 = Dictionary_Int32Enum__int___ContainsKey
                        (pVVar2->RunDestroyedProps,propType,
                         _MI_Dictionary_PropType__int__ContainsKey__);
      if (!bVar1) {
        return;
      }
      pVVar2 = PlayerOptions__get_Config(self,a1_00);
      if ((pVVar2 != NULL) &&
         (pVVar2->RunDestroyedProps != NULL))
      {
        Dictionary_Int32Enum__int___Remove
                  (pVVar2->RunDestroyedProps,propType,_MI_Dictionary_PropType__int__Remove__);
        return;
      }
    }
  }
LAB_0766b250:
  throw_null();
}
//@@ 0766b254 VampireSurvivors.Objects.PlayerOptions$$TrackStatusEffect
void PlayerOptions__TrackStatusEffect
               (PlayerOptions *self,int statusEffectType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)statusEffectType;
  if ((bRam000000000864f9a4 & 1) == 0) {
    bRam000000000864f9a4 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->StatusEffectCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->StatusEffectCount,statusEffectType,
                       _MI_Dictionary_StatusEffectType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->StatusEffectCount,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,statusEffectType,_MI_Dictionary_StatusEffectType__int__get_Item__
                          );
        Dictionary_Int32Enum__int___set_Item
                  (self_00,statusEffectType,iVar2 + 1,
                   _MI_Dictionary_StatusEffectType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->StatusEffectCount != NULL
            )) {
      Dictionary_Int32Enum__int___Add
                (pVVar3->StatusEffectCount,statusEffectType,1,
                 _MI_Dictionary_StatusEffectType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766b358 VampireSurvivors.Objects.PlayerOptions$$TrackPoisonedEnemiesWithMaleneth
void PlayerOptions__TrackPoisonedEnemiesWithMaleneth
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->PoisonedEnemiesWithMalenethCount = pVVar1->PoisonedEnemiesWithMalenethCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b37c VampireSurvivors.Objects.PlayerOptions$$TrackBattleShockedEnemiesWithYndrasta
void PlayerOptions__TrackBattleShockedEnemiesWithYndrasta
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->BattleShockedEnemiesWithYndrastaCount =
         pVVar1->BattleShockedEnemiesWithYndrastaCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b3a0 VampireSurvivors.Objects.PlayerOptions$$TrackEnemiesDraggedOffScreenWithLyssa
void PlayerOptions__TrackEnemiesDraggedOffScreenWithLyssa
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->EnemiesDraggedOffScreenWithLyssaCount =
         pVVar1->EnemiesDraggedOffScreenWithLyssaCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b3c4 VampireSurvivors.Objects.PlayerOptions$$TrackDefeatedSkavenAsStormcastEternals
void PlayerOptions__TrackDefeatedSkavenAsStormcastEternals
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  CharacterController *pVVar2;
  if ((self->_gameSessionData != NULL) &&
     (pVVar2 = self->_gameSessionData->ActiveCharacter,
     pVVar2 != NULL)) {
    if (pVVar2->IsStormcastEternal != false) {
      pVVar1 = PlayerOptions__get_Config(self,a1);
      if (pVVar1 == NULL) goto LAB_0766b3fc;
      pVVar1->DefeatedSkavenAsStormcastEternalsCount =
           pVVar1->DefeatedSkavenAsStormcastEternalsCount + 1;
    }
    return;
  }
LAB_0766b3fc:
  throw_null();
}
//@@ 0766b400 VampireSurvivors.Objects.PlayerOptions$$TrackDefeatedDaemon
void PlayerOptions__TrackDefeatedDaemon(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->DefeatedDaemonCount = pVVar1->DefeatedDaemonCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b424 VampireSurvivors.Objects.PlayerOptions$$TrackDefeatedTyranidsAsUltramarine
void PlayerOptions__TrackDefeatedTyranidsAsUltramarine
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  CharacterController *pVVar2;
  if ((self->_gameSessionData != NULL) &&
     (pVVar2 = self->_gameSessionData->ActiveCharacter,
     pVVar2 != NULL)) {
    if (pVVar2->IsUltramarine != false) {
      pVVar1 = PlayerOptions__get_Config(self,a1);
      if (pVVar1 == NULL) goto LAB_0766b45c;
      pVVar1->DefeatedTyranidsAsUltramarineCount = pVVar1->DefeatedTyranidsAsUltramarineCount + 1;
    }
    return;
  }
LAB_0766b45c:
  throw_null();
}
//@@ 0766b460 VampireSurvivors.Objects.PlayerOptions$$TrackVulnerableEnemiesKilledWithSaintCelestine
void PlayerOptions__TrackVulnerableEnemiesKilledWithSaintCelestine
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->VulnerableEnemiesKilledWithSaintCelestineCount =
         pVVar1->VulnerableEnemiesKilledWithSaintCelestineCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b484 VampireSurvivors.Objects.PlayerOptions$$TrackBurningStatusEffectToDeathGuardEnemies
void PlayerOptions__TrackBurningStatusEffectToDeathGuardEnemies
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->BurningStatusEffectToDeathGuardEnemiesCount =
         pVVar1->BurningStatusEffectToDeathGuardEnemiesCount + 1;
    return;
  }
  throw_null();
}
//@@ 0766b4a8 VampireSurvivors.Objects.PlayerOptions$$TrackHealthRestoredWithNarthecium
void PlayerOptions__TrackHealthRestoredWithNarthecium
               (PlayerOptions *self,int HealthAdded,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)HealthAdded);
  if (pVVar1 != NULL) {
    pVVar1->HealthRestoredWithNartheciumCount =
         pVVar1->HealthRestoredWithNartheciumCount + HealthAdded;
    return;
  }
  throw_null();
}
//@@ 0766b4d0 VampireSurvivors.Objects.PlayerOptions$$TrackChargedAttacksWithHeartseekerBow
void PlayerOptions__TrackChargedAttacksWithHeartseekerBow
               (PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->ChargedAttacksWithHeartseekerBow = pVVar1->ChargedAttacksWithHeartseekerBow + 1;
    return;
  }
  throw_null();
}
//@@ 0766b4f4 VampireSurvivors.Objects.PlayerOptions$$UnlockArcana
void PlayerOptions__UnlockArcana
               (PlayerOptions *self,int arcanaType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9a5 & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_ArcanaType__Contains__);
    bRam000000000864f9a5 = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedArcanas != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedArcanas,arcanaType,
                         _MI_List_ArcanaType__Contains__);
      lVar2 = _MI_List_ArcanaType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedArcanas;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = arcanaType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,arcanaType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766b5c8 VampireSurvivors.Objects.PlayerOptions$$UnlockArcana
void PlayerOptions__UnlockArcana
               (PlayerOptions *self,int arcanaType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)arcanaType);
  PlayerOptions__UnlockArcana
            ((PlayerOptions *)config,arcanaType,config,in_x3);
  return;
}
//@@ 0766786c VampireSurvivors.Objects.PlayerOptions$$UnlockSkin
void PlayerOptions__UnlockSkin
               (PlayerOptions *self,int c,int t,
               PlayerOptionsData *config,void *a4)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  List_int *self_01;
  void *extraout_x1;
  void *pvVar5;
  Array_int *pAVar6;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  pvVar5 = (void *)(ulong)(uint)c;
  if ((bRam000000000864f9a6 & 1) == 0) {
    bRam000000000864f9a6 = 1;
    pvVar5 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (((config == NULL) &&
      (config = PlayerOptions__get_Config(self,pvVar5),
      config == NULL)) ||
     (config->UnlockedSkinsV2 == NULL))
  goto LAB_07667c64;
  bVar3 = Dictionary_Int32Enum__object___ContainsKey
                    (config->UnlockedSkinsV2,c,
                     _MI_Dictionary_CharacterType__List_SkinType___ContainsKey__);
  if (bVar3) {
    if ((config->UnlockedSkinsV2 == NULL) ||
       (pSVar4 = Dictionary_Int32Enum__object___get_Item
                           (config->UnlockedSkinsV2,c,
                            _MI_Dictionary_CharacterType__List_SkinType___get_Item__),
       pSVar4 == NULL)) goto LAB_07667c64;
    bVar3 = List_Int32Enum___Contains(pSVar4,t,_MI_List_SkinType__Contains__);
    if (!bVar3) {
      if ((config->UnlockedSkinsV2 == NULL) ||
         (pSVar4 = Dictionary_Int32Enum__object___get_Item
                             (config->UnlockedSkinsV2,c,
                              _MI_Dictionary_CharacterType__List_SkinType___get_Item__),
         lVar2 = _MI_List_SkinType__Add__, pSVar4 == NULL))
      goto LAB_07667c64;
      pvVar5 = pSVar4[2]._syncRoot;
      *(int *)((long)&pSVar4[3]._syncRoot + 4) = *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
      if (pvVar5 == NULL) goto LAB_07667c64;
      uVar1 = *(uint *)&pSVar4[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = t;
      }
      else {
        List_Int32Enum___AddWithResize
                  (pSVar4,t,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  else {
    pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_SkinType__TypeInfo);
    List_Int32Enum____ctor(pSVar4,_MI_List_SkinType___ctor__);
    lVar2 = _MI_List_SkinType__Add__;
    if (pSVar4 == NULL) goto LAB_07667c64;
    pvVar5 = pSVar4[2]._syncRoot;
    *(int *)((long)&pSVar4[3]._syncRoot + 4) = *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
    if (pvVar5 == NULL) goto LAB_07667c64;
    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
      *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = t;
    }
    else {
      List_Int32Enum___AddWithResize
                (pSVar4,t,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    if (config->UnlockedSkinsV2 == NULL)
    goto LAB_07667c64;
    Dictionary_Int32Enum__object___Add
              (config->UnlockedSkinsV2,c,pSVar4,_MI_Dictionary_CharacterType__List_SkinType___Add__)
    ;
  }
  if ((self->_dataManager != NULL) &&
     (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     self_00 != NULL)) {
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (self_00,c,_MI_Dictionary_CharacterType__List_CharacterData___ContainsKey__);
    if (bVar3) {
      pvVar5 = Dictionary_Int32Enum__object___get_Item
                         (self_00,c,_MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
      if ((pvVar5 == NULL) ||
         (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
         pvVar5 == NULL)) goto LAB_07667c64;
      if (*(void **)((long)pvVar5 + 0xb0) != NULL) {
        List_object___GetEnumerator(*(void **)((long)pvVar5 + 0xb0),_MI_List_Skin__GetEnumerator__);
        lStack_50 = lStack_68;
LAB_07667b74:
        bVar3 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Skin__MoveNext__);
        if (bVar3) {
          if (lStack_50 == 0) {
            throw_null();
          }
          if ((*(int *)(lStack_50 + 0x18) == t) &&
             (*(undefined1 *)(lStack_50 + 0x78) = 1, *(float *)(lStack_50 + 0xb0) == 0.0)) {
            if (config->BoughtSkins == NULL) {
              throw_null();
            }
            bVar3 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)config->BoughtSkins,t,
                               _MI_List_SkinType__Contains__);
            lVar2 = _MI_List_SkinType__Add__;
            if (!bVar3) {
              self_01 = config->BoughtSkins;
              if (self_01 != NULL) {
                pAVar6 = self_01->_items;
                self_01->_version = self_01->_version + 1;
                if (pAVar6 != NULL) {
                  uVar1 = self_01->_size;
                  if (uVar1 < (uint)pAVar6->length) {
                    self_01->_size = uVar1 + 1;
                    pAVar6->items[(int)uVar1] = t;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              ((System_Collections_Generic_List_T_ *)self_01,t,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_07667b74;
                }
              }
              throw_null();
            }
          }
          goto LAB_07667b74;
        }
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Skin__Dispose__);
      }
    }
    return;
  }
LAB_07667c64:
  throw_null();
}
//@@ 0766b5e4 VampireSurvivors.Objects.PlayerOptions$$ClearRunData
void PlayerOptions__ClearRunData(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  void *extraout_x1;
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
  void *a1_14;
  void *a1_15;
  void *a1_16;
  void *a1_17;
  void *a1_18;
  void *a1_19;
  void *a1_20;
  void *a1_21;
  void *a1_22;
  List_int *pLVar2;
  if ((bRam000000000864f9a7 & 1) == 0) {
    bRam000000000864f9a7 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if ((pVVar1 != NULL) &&
     (pVVar1->RunDestroyedProps != NULL)) {
    Dictionary_Int32Enum__int___Clear
              (pVVar1->RunDestroyedProps,_MI_Dictionary_PropType__int__Clear__);
    pVVar1 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar1 != NULL) &&
       (pVVar1->RunItemsPickupCount != NULL))
    {
      Dictionary_Int32Enum__int___Clear
                (pVVar1->RunItemsPickupCount,_MI_Dictionary_ItemType__int__Clear__);
      pVVar1 = PlayerOptions__get_Config(self,a1_01);
      if ((pVVar1 != NULL) &&
         (pLVar2 = pVVar1->RunBossesTypes, pLVar2 != NULL)) {
        pLVar2->_size = 0;
        pLVar2->_version = pLVar2->_version + 1;
        pVVar1 = PlayerOptions__get_Config(self,a1_02);
        if ((pVVar1 != NULL) &&
           (pVVar1->RunBossDefeatedByLevel !=
            NULL)) {
          Dictionary_Int32Enum__object___Clear
                    (pVVar1->RunBossDefeatedByLevel,
                     _MI_Dictionary_EnemyType__SortedSet_int___Clear__);
          pVVar1 = PlayerOptions__get_Config(self,a1_03);
          if ((pVVar1 != NULL) &&
             (pVVar1->RunKillCount != NULL)) {
            Dictionary_Int32Enum__int___Clear
                      (pVVar1->RunKillCount,_MI_Dictionary_EnemyType__int__Clear__);
            pVVar1 = PlayerOptions__get_Config(self,a1_04);
            if ((pVVar1 != NULL) &&
               (pLVar2 = pVVar1->RunPickups, pLVar2 != NULL)) {
              pLVar2->_size = 0;
              pLVar2->_version = pLVar2->_version + 1;
              pVVar1 = PlayerOptions__get_Config(self,a1_05);
              if ((pVVar1 != NULL) &&
                 (pLVar2 = pVVar1->StatPurchasesThisRun, pLVar2 != NULL)) {
                pLVar2->_size = 0;
                pLVar2->_version = pLVar2->_version + 1;
                pVVar1 = PlayerOptions__get_Config(self,a1_06);
                if (pVVar1 != NULL) {
                  pVVar1->RunCoins = 0.0;
                  pVVar1 = PlayerOptions__get_Config(self,a1_07);
                  if (pVVar1 != NULL) {
                    pVVar1->RunPickups_Coins = 0;
                    pVVar1 = PlayerOptions__get_Config(self,a1_08);
                    if (pVVar1 != NULL) {
                      pVVar1->RunPickups_UrGold = 0;
                      pVVar1 = PlayerOptions__get_Config(self,a1_09);
                      if (pVVar1 != NULL) {
                        pVVar1->RunRerollsUsed = 0;
                        pVVar1 = PlayerOptions__get_Config(self,a1_10);
                        if (pVVar1 != NULL) {
                          pVVar1->RunSkipsUsed = 0;
                          pVVar1 = PlayerOptions__get_Config(self,a1_11);
                          if (pVVar1 != NULL) {
                            pVVar1->RunBanishesUsed = 0;
                            pVVar1 = PlayerOptions__get_Config(self,a1_12);
                            if (pVVar1 != NULL) {
                              pVVar1->RunEnemies = 0;
                              pVVar1 = PlayerOptions__get_Config(self,a1_13);
                              if (pVVar1 != NULL) {
                                pVVar1->RunBossesCount = 0;
                                pVVar1 = PlayerOptions__get_Config(self,a1_14);
                                if (pVVar1 != NULL) {
                                  pVVar1->RunFever = 0.0;
                                  pVVar1 = PlayerOptions__get_Config(self,a1_15);
                                  if (pVVar1 != NULL) {
                                    pVVar1->RunHunger = 0;
                                    pVVar1 = PlayerOptions__get_Config(self,a1_16);
                                    if (pVVar1 != NULL) {
                                      pVVar1->RawRunHeal = 0.0;
                                      pVVar1 = PlayerOptions__get_Config(self,a1_17);
                                      if ((pVVar1 != NULL)
                                         && (pVVar1->RunPurchasedItems !=
                                             (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                             0x0)) {
                                        Dictionary_Int32Enum__int___Clear
                                                  (pVVar1->RunPurchasedItems,
                                                   _MI_Dictionary_ItemType__int__Clear__);
                                        pVVar1 = PlayerOptions__get_Config(self,a1_18);
                                        if ((pVVar1 != (PlayerOptionsData *)
                                                       0x0) &&
                                           (pVVar1->RunSelectedLevelUpPickups !=
                                            NULL)) {
                                          HashSet_Int32Enum___Clear
                                                    (pVVar1->RunSelectedLevelUpPickups,
                                                     _MI_HashSet_ItemType__Clear__);
                                          pVVar1 = PlayerOptions__get_Config(self,a1_19);
                                          if (pVVar1 != (PlayerOptionsData *)
                                                        0x0) {
                                            pVVar1->TreasureFivePityTracker = 0;
                                            pVVar1 = PlayerOptions__get_Config(self,a1_20);
                                            if (pVVar1 != (PlayerOptionsData *
                                                          )0x0) {
                                              pVVar1->TreasureThreePityTracker = 0;
                                              pVVar1 = PlayerOptions__get_Config(self,a1_21);
                                              if (pVVar1 != (PlayerOptionsData
                                                             *)0x0) {
                                                pVVar1->RunStarryHeavnes = 0;
                                                pVVar1 = PlayerOptions__get_Config(self,a1_22);
                                                if (pVVar1 != (
                                                  PlayerOptionsData *)0x0) {
                                                  pVVar1->RunWeirdSoulsPurifier = 0;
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
  throw_null();
}
//@@ 0766b888 VampireSurvivors.Objects.PlayerOptions$$GetUnlockedAchievements
void * PlayerOptions__GetUnlockedAchievements(PlayerOptions *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_HashSet_T_ *self_00;
  List_int *self_01;
  void *extraout_x1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  if ((bRam000000000864f9a8 & 1) == 0) {
    bRam000000000864f9a8 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  self_00 = (System_Collections_Generic_HashSet_T_ *)
            object_new(_HashSet_AchievementType__TypeInfo,a1);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_AchievementType___ctor__);
  if ((self->_mainGameConfig != NULL) &&
     (self_01 = self->_mainGameConfig->Achievements, self_01 != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)self_01,
               _MI_List_AchievementType__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_AchievementType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_AchievementType__Dispose__);
        return self_00;
      }
      if (self_00 == NULL) break;
      HashSet_Int32Enum___Add(self_00,(int)uStack_38,_MI_HashSet_AchievementType__Add__);
    }
    throw_null();
  }
  throw_null();
}
//@@ 0766ba20 VampireSurvivors.Objects.PlayerOptions$$GetBoughtPowerUps
void * PlayerOptions__GetBoughtPowerUps(PlayerOptions *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar2;
  void *extraout_x1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  if ((bRam000000000864f9a9 & 1) == 0) {
    bRam000000000864f9a9 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = NULL;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__PowerUpLevel__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_PowerUpType__PowerUpLevel___ctor__);
  pVVar2 = PlayerOptions__get_Config(self,a1_00);
  if ((pVVar2 != NULL) &&
     (pVVar2->BoughtPowerups != NULL)) {
    List_object___GetEnumerator(pVVar2->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_PowerUpLevel__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpLevel__Dispose__);
        return self_00;
      }
      if (pvStack_38 == NULL) break;
      if (self_00 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__object___Add
                (self_00,*(int *)((long)pvStack_38 + 0x10),pvStack_38,
                 _MI_Dictionary_PowerUpType__PowerUpLevel__Add__);
    }
    throw_null();
  }
  throw_null();
}
//@@ 0766bbcc VampireSurvivors.Objects.PlayerOptions$$GetBonusPowerUps
void * PlayerOptions__GetBonusPowerUps(PlayerOptions *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar2;
  void *extraout_x1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  if ((bRam000000000864f9aa & 1) == 0) {
    bRam000000000864f9aa = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = NULL;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__PowerUpLevel__TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_PowerUpType__PowerUpLevel___ctor__);
  pVVar2 = PlayerOptions__get_Config(self,a1_00);
  if ((pVVar2 != NULL) &&
     (pVVar2->BonusPowerups != NULL)) {
    List_object___GetEnumerator(pVVar2->BonusPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_PowerUpLevel__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PowerUpLevel__Dispose__);
        return self_00;
      }
      if (pvStack_38 == NULL) break;
      if (self_00 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__object___Add
                (self_00,*(int *)((long)pvStack_38 + 0x10),pvStack_38,
                 _MI_Dictionary_PowerUpType__PowerUpLevel__Add__);
    }
    throw_null();
  }
  throw_null();
}
//@@ 076640e4 VampireSurvivors.Objects.PlayerOptions$$Save
void PlayerOptions__Save(PlayerOptions *self,bool commitImmediately,
                        bool createBackup,void *a3)
{
  bool bVar1;
  int iVar2;
  System_DateTime d1;
  System_TimeSpan SVar3;
  System_String *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  void *pvVar6;
  PlayerOptionsData *pVVar7;
  void **ppvVar8;
  Nullable_int NStack_78;
  long lStack_70;
  System_IntPtr *pSStack_68;
  Nullable_int NStack_60;
  Nullable_int NStack_58;
  longlong lStack_50;
  System_IntPtr SStack_48;
  lStack_50 = 0;
  SStack_48.m_value = NULL;
  NStack_60.hasValue = false;
  NStack_60._1_3_ = 0;
  NStack_60.value = 0;
  NStack_58.hasValue = false;
  NStack_58._1_3_ = 0;
  NStack_58.value = 0;
  if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
  }
  pvVar6 = (PlayerOptions_TypeInfo->statics->MarkerSave).m_Ptr.m_value;
  if (pvVar6 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar6,NULL);
  }
  pSStack_68 = &SStack_48;
  lStack_70 = 0;
  SStack_48.m_value = pvVar6;
  d1 = DateTime__get_UtcNow(NULL);
  SVar3 = DateTime__op_Subtraction
                    (d1,(System_DateTime)*(ulonglong *)(*(long *)(_DateTime_TypeInfo + 0xb8) + 0x20)
                     ,NULL);
  pVVar7 = self->_mainGameConfig;
  lStack_50 = SVar3._ticks;
  pSVar4 = Int64__ToString((longlong)&lStack_50,NULL);
  if (pVVar7 == NULL) {
    throw_null();
  }
  ppvVar8 = &pVVar7->saveDate;
  *ppvVar8 = pSVar4;
  pVVar7 = self->_mainGameConfig;
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  pSVar4 = Application__get_version(NULL);
  if (pVVar7 == NULL) {
    throw_null();
  }
  ppvVar8 = &pVVar7->SaveGameVersion;
  *ppvVar8 = pSVar4;
  pVVar7 = self->_currentSiloSaveData;
  if (pVVar7 != NULL) {
    if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = Application__get_version(NULL);
    ppvVar8 = &pVVar7->SaveGameVersion;
    *ppvVar8 = pSVar4;
    if (self->_currentSiloSaveData == NULL) {
      throw_null();
    }
    NStack_58 = self->_currentSiloSaveData->SelectedSiloType;
    if (((ulong)NStack_58 & 0xff) != 0) {
      pVVar7 = self->_mainGameConfig;
      if (pVVar7 == NULL) {
        throw_null();
      }
      if (pVVar7->SilosSaveData == NULL) {
        pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                 object_new(_Dictionary_SiloType__PlayerOptionsData__TypeInfo);
        Dictionary_Int32Enum__object____ctor
                  (pSVar5,_MI_Dictionary_SiloType__PlayerOptionsData___ctor__);
        pVVar7->SilosSaveData = pSVar5;
        pVVar7 = self->_mainGameConfig;
        if (pVVar7 == NULL) {
          throw_null();
        }
      }
      pSVar5 = pVVar7->SilosSaveData;
      if (pSVar5 == NULL) {
LAB_0766440c:
        pSVar5 = pVVar7->SilosSaveData;
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_58,_MI_Nullable_SiloType__get_Value__);
        if (pSVar5 == NULL) {
          throw_null();
        }
        Dictionary_Int32Enum__object___Add
                  (pSVar5,iVar2,self->_currentSiloSaveData,
                   _MI_Dictionary_SiloType__PlayerOptionsData__Add__);
      }
      else {
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_58,_MI_Nullable_SiloType__get_Value__);
        bVar1 = Dictionary_Int32Enum__object___ContainsKey
                          (pSVar5,iVar2,_MI_Dictionary_SiloType__PlayerOptionsData__ContainsKey__);
        pVVar7 = self->_mainGameConfig;
        if (!bVar1) {
          if (pVVar7 == NULL) {
            throw_null();
          }
          goto LAB_0766440c;
        }
        if (pVVar7 == NULL) {
          throw_null();
        }
        pSVar5 = pVVar7->SilosSaveData;
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_58,_MI_Nullable_SiloType__get_Value__);
        if (pSVar5 == NULL) {
          throw_null();
        }
        Dictionary_Int32Enum__object___set_Item
                  (pSVar5,iVar2,self->_currentSiloSaveData,
                   _MI_Dictionary_SiloType__PlayerOptionsData__set_Item__);
      }
      pVVar7 = self->_mainGameConfig;
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_58,_MI_Nullable_SiloType__get_Value__);
      NStack_78.hasValue = false;
      NStack_78._1_3_ = 0;
      NStack_78.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_78,iVar2,_MI_Nullable_SiloType___ctor__);
      if (pVVar7 == NULL) {
        throw_null();
      }
      pVVar7->SelectedSiloType = NStack_78;
      if (self->_siloManager == NULL) {
        throw_null();
      }
      SiloManager__CopyCoreSettingsFromSiloToBaseGame
                (self->_siloManager,self->_currentSiloSaveData,NULL);
      if (self->_siloManager == NULL) {
        throw_null();
      }
      SiloManager__CopyCrossSiloUnlocksToBaseGame
                (self->_siloManager,self->_currentSiloSaveData,NULL);
    }
  }
  pVVar7 = self->_currentAdventureSaveData;
  if (pVVar7 == NULL) goto LAB_07664608;
  NStack_60 = pVVar7->SelectedAdventureType;
  if (((ulong)NStack_60 & 0xff) != 0) {
    pVVar7 = self->_mainGameConfig;
    if (pVVar7 == NULL) {
      throw_null();
    }
    if (pVVar7->AdventuresSaveData == NULL) {
      pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
               object_new(_Dictionary_AdventureType__PlayerOptionsData__TypeInfo);
      Dictionary_Int32Enum__object____ctor
                (pSVar5,_MI_Dictionary_AdventureType__PlayerOptionsData___ctor__);
      pVVar7->AdventuresSaveData = pSVar5;
      pVVar7 = self->_mainGameConfig;
      if (pVVar7 == NULL) {
        throw_null();
      }
    }
    pSVar5 = pVVar7->AdventuresSaveData;
    if (pSVar5 == NULL) {
LAB_0766458c:
      pSVar5 = pVVar7->AdventuresSaveData;
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_AdventureType__get_Value__);
      if (pSVar5 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__object___Add
                (pSVar5,iVar2,self->_currentAdventureSaveData,
                 _MI_Dictionary_AdventureType__PlayerOptionsData__Add__);
    }
    else {
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_AdventureType__get_Value__);
      bVar1 = Dictionary_Int32Enum__object___ContainsKey
                        (pSVar5,iVar2,_MI_Dictionary_AdventureType__PlayerOptionsData__ContainsKey__
                        );
      pVVar7 = self->_mainGameConfig;
      if (!bVar1) {
        if (pVVar7 == NULL) {
          throw_null();
        }
        goto LAB_0766458c;
      }
      if (pVVar7 == NULL) {
        throw_null();
      }
      pSVar5 = pVVar7->AdventuresSaveData;
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_AdventureType__get_Value__);
      if (pSVar5 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__object___set_Item
                (pSVar5,iVar2,self->_currentAdventureSaveData,
                 _MI_Dictionary_AdventureType__PlayerOptionsData__set_Item__);
    }
    if (self->_adventureManager ==
        NULL) {
      throw_null();
    }
    AdventureManager__CopyCoreSettingsFromAdventureToBaseGame
              (self->_adventureManager,self->_currentAdventureSaveData,NULL);
    pVVar7 = self->_currentAdventureSaveData;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  pSVar4 = Application__get_version(NULL);
  if (pVVar7 == NULL) {
    throw_null();
  }
  pVVar7->SaveGameVersion = pSVar4;
LAB_07664608:
  pVVar7 = self->_mainGameConfig;
  if (*(int *)&SaveSystem_TypeInfo->field_0xe4 == 0) {
  }
  SaveSystem__Save(pVVar7,commitImmediately,createBackup,0,NULL);
  if (pSStack_68->m_value != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pSStack_68->m_value,NULL);
  }
  if (lStack_70 == 0) {
    return;
  }
  throw_div0();
}
//@@ 0766bd78 VampireSurvivors.Objects.PlayerOptions$$IsBought
bool PlayerOptions__IsBought
               (PlayerOptions *self,int characterType,bool ignoreSkins,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar3;
  CharacterData *self_01;
  Skin *pVVar4;
  void *extraout_x1;
  void *a1;
  pvVar3 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9ac & 1) == 0) {
    bRam000000000864f9ac = 1;
    pvVar3 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,pvVar3);
  if ((pVVar2 == NULL) ||
     (pVVar2->BoughtCharacters == NULL)) goto LAB_0766bed8;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->BoughtCharacters,characterType,
                     _MI_List_CharacterType__Contains__);
  if ((bVar1) && (!ignoreSkins)) {
    if ((self->_dataManager == NULL) ||
       (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
       self_00 == NULL)) goto LAB_0766bed8;
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (self_00,characterType,
                        _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
    if ((pvVar3 != NULL) &&
       (pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_CharacterData__get_Item__),
       pvVar3 != NULL)) {
      pvVar3 = Dictionary_Int32Enum__object___get_Item
                         (self_00,characterType,
                          _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
      if ((pvVar3 == NULL) ||
         (self_01 = List_object___get_Item(pvVar3,0,_MI_List_CharacterData__get_Item__),
         self_01 == NULL)) {
LAB_0766bed8:
        throw_null();
      }
      pVVar4 = CharacterData__GetCurrentSkinData(self_01,NULL);
      if ((pVVar4 != NULL) && (0.0 < pVVar4->price)) {
        pVVar2 = PlayerOptions__get_Config(self,a1);
        if ((pVVar2 != NULL) &&
           (pVVar2->BoughtSkins != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar2->BoughtSkins,
                             pVVar4->skinType,_MI_List_SkinType__Contains__);
          return bVar1;
        }
        goto LAB_0766bed8;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}
//@@ 0766bedc VampireSurvivors.Objects.PlayerOptions$$IsUnlocked
bool PlayerOptions__IsUnlocked
               (PlayerOptions *self,int characterType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1;
  void *extraout_x1;
  a1 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9ad & 1) == 0) {
    bRam000000000864f9ad = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->UnlockedCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,
                       characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 0766bf40 VampireSurvivors.Objects.PlayerOptions$$UnlockCharacter
void PlayerOptions__UnlockCharacter
               (PlayerOptions *self,int characterType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9ae & 1) == 0) {
    self = (PlayerOptions *)
    bRam000000000864f9ae = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedCharacters != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedCharacters,
                         characterType,_MI_List_CharacterType__Contains__);
      lVar2 = _MI_List_CharacterType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedCharacters;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = characterType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,characterType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766c014 VampireSurvivors.Objects.PlayerOptions$$UnlockCharacter
void PlayerOptions__UnlockCharacter
               (PlayerOptions *self,int characterType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)characterType);
  PlayerOptions__UnlockCharacter
            ((PlayerOptions *)config,characterType,config,in_x3);
  return;
}
//@@ 0766c030 VampireSurvivors.Objects.PlayerOptions$$RegisterCoffinOpen
void PlayerOptions__RegisterCoffinOpen
               (PlayerOptions *self,int characterType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar5;
  a1 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9af & 1) == 0) {
    bRam000000000864f9af = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->OpenedCoffins != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->OpenedCoffins,characterType,
                       _MI_List_CharacterType__Contains__);
    if (bVar3) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_CharacterType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->OpenedCoffins, self_00 != NULL)) {
      pAVar5 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_00->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = characterType;
          return;
        }
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,characterType,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766c118 VampireSurvivors.Objects.PlayerOptions$$BuyCharacter
void PlayerOptions__BuyCharacter
               (PlayerOptions *self,int characterType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar5;
  a1 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9b0 & 1) == 0) {
    bRam000000000864f9b0 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->BoughtCharacters != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->BoughtCharacters,characterType,
                       _MI_List_CharacterType__Contains__);
    if (bVar3) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_CharacterType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->BoughtCharacters, self_00 != NULL)) {
      pAVar5 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_00->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = characterType;
          return;
        }
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,characterType,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766c200 VampireSurvivors.Objects.PlayerOptions$$BuySkin
void PlayerOptions__BuySkin(PlayerOptions *self,int skinType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  System_String *pSVar5;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar6;
  System_Enum SStack_38;
  undefined8 uStack_30;
  int iStack_28;
  a1 = (void *)(ulong)(uint)skinType;
  if ((bRam000000000864f9b1 & 1) == 0) {
    bRam000000000864f9b1 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->BoughtSkins != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->BoughtSkins,skinType,
                       _MI_List_SkinType__Contains__);
    if (bVar3) {
      return;
    }
    SStack_38.klass = _SkinType_TypeInfo;
    uStack_30 = 0xffffffffffffffff;
    iStack_28 = skinType;
    pSVar5 = Enum__ToString(&SStack_38,NULL);
    pSVar5 = String__Concat(_STR__Skin_Bought__adding_to_BoughtSkins___,pSVar5,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(pSVar5,NULL);
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_SkinType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->BoughtSkins, self_00 != NULL)) {
      pAVar6 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_00->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = skinType;
          return;
        }
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,skinType,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766c37c VampireSurvivors.Objects.PlayerOptions$$RevealCharacter
void PlayerOptions__RevealCharacter
               (PlayerOptions *self,int characterType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar5;
  a1 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9b2 & 1) == 0) {
    bRam000000000864f9b2 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->UnlockedCharacters != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedCharacters,
                       characterType,_MI_List_CharacterType__Contains__);
    if (bVar3) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_CharacterType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->UnlockedCharacters, self_00 != NULL)) {
      pAVar5 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_00->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = characterType;
          return;
        }
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,characterType,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766c464 VampireSurvivors.Objects.PlayerOptions$$AddGoldenEggToCharacter
void PlayerOptions__AddGoldenEggToCharacter
               (PlayerOptions *self,int character,System_String *attribute,
               float value,void *a4)
{
  return;
}
//@@ 0766c468 VampireSurvivors.Objects.PlayerOptions$$GetSkinTypeForCharacter
int PlayerOptions__GetSkinTypeForCharacter
              (PlayerOptions *self,int characterType,void *a2)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar3;
  void *pvVar4;
  PlayerOptionsData *pVVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  if ((self->_dataManager == NULL) ||
     (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     self_00 == NULL)) goto LAB_0766c5e0;
  pvVar3 = Dictionary_Int32Enum__object___get_Item
                     (self_00,characterType,
                      _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
  pvVar4 = extraout_x1;
  if (pvVar3 == NULL) {
LAB_0766c540:
    iVar2 = 0;
  }
  else {
    pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_CharacterData__get_Item__);
    pvVar4 = extraout_x1_00;
    if (pvVar3 == NULL) goto LAB_0766c540;
    pvVar4 = Dictionary_Int32Enum__object___get_Item
                       (self_00,characterType,
                        _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
    if ((pvVar4 == NULL) ||
       (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_CharacterData__get_Item__),
       pvVar4 == NULL)) goto LAB_0766c5e0;
    iVar2 = *(int *)((long)pvVar4 + 0x1fc);
    pvVar4 = extraout_x1_01;
  }
  pVVar5 = PlayerOptions__get_Config(self,pvVar4);
  if ((pVVar5 != NULL) &&
     (pVVar5->SelectedSkinsV2 != NULL)) {
    bVar1 = Dictionary_Int32Enum__Int32Enum___ContainsKey
                      (pVVar5->SelectedSkinsV2,characterType,
                       _MI_Dictionary_CharacterType__SkinType__ContainsKey__);
    pVVar5 = PlayerOptions__get_Config(self,a1);
    if (bVar1) {
      if ((pVVar5 != NULL) &&
         (pVVar5->SelectedSkinsV2 != NULL)) {
        iVar2 = Dictionary_Int32Enum__Int32Enum___get_Item
                          (pVVar5->SelectedSkinsV2,characterType,
                           _MI_Dictionary_CharacterType__SkinType__get_Item__);
        return iVar2;
      }
    }
    else if ((pVVar5 != NULL) &&
            (pVVar5->SelectedSkinsV2 != NULL))
    {
      Dictionary_Int32Enum__Int32Enum___Add
                (pVVar5->SelectedSkinsV2,characterType,iVar2,
                 _MI_Dictionary_CharacterType__SkinType__Add__);
      return iVar2;
    }
  }
LAB_0766c5e0:
  throw_null();
}
//@@ 0766c5e4 VampireSurvivors.Objects.PlayerOptions$$GetSkinForCharacter
Skin *
PlayerOptions__GetSkinForCharacter
          (PlayerOptions *self,int characterType,bool ignoreSkinChoice,
          void *a3)
{
  Skin *pVVar1;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  void *pvVar5;
  Skin *pVVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Skin *pVStack_48;
  pvVar5 = (void *)(ulong)ignoreSkinChoice;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (ignoreSkinChoice) {
    iVar3 = 0;
  }
  else {
    iVar3 = PlayerOptions__GetSkinTypeForCharacter(self,characterType,pvVar5);
  }
  if ((((self->_dataManager != NULL) &&
       (pSVar4 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
       pSVar4 != NULL)) &&
      (pvVar5 = Dictionary_Int32Enum__object___get_Item
                          (pSVar4,characterType,
                           _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
      pvVar5 != NULL)) &&
     (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
     pvVar5 != NULL)) {
    if (*(long *)((long)pvVar5 + 0xb0) == 0) {
      pVVar6 = (Skin *)object_new(Skin_TypeInfo);
      Skin___ctor(pVVar6,NULL);
      pvVar5 = _MI_Dictionary_CharacterType__List_CharacterData___get_Item__;
      if (pVVar6 != NULL) {
        pVVar6->skinType = 0;
        pvVar5 = Dictionary_Int32Enum__object___get_Item(pSVar4,characterType,pvVar5);
        if ((pvVar5 != NULL) &&
           (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
           pvVar5 != NULL)) {
          pVVar6->spriteName = *(void **)((long)pvVar5 + 0x78);
          pvVar5 = Dictionary_Int32Enum__object___get_Item
                             (pSVar4,characterType,
                              _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
          if ((pvVar5 != NULL) &&
             (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
             pvVar5 != NULL)) {
            pVVar6->textureName = *(void **)((long)pvVar5 + 0x70);
            return pVVar6;
          }
        }
      }
    }
    else if (((self->_dataManager != NULL) &&
             (pSVar4 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
             pSVar4 != NULL)) &&
            ((pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar4,characterType,
                                  _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
             pvVar5 != NULL &&
             ((pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
              pvVar5 != NULL && (*(void **)((long)pvVar5 + 0xb0) != NULL)))))) {
      pVVar6 = List_object___get_Item(*(void **)((long)pvVar5 + 0xb0),0,_MI_List_Skin__get_Item__);
      if ((self->_dataManager != NULL) &&
         ((((pSVar4 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
            pSVar4 != NULL &&
            (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                (pSVar4,characterType,
                                 _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
            pvVar5 != NULL)) &&
           (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
           pvVar5 != NULL)) && (*(void **)((long)pvVar5 + 0xb0) != NULL)))) {
        List_object___GetEnumerator(*(void **)((long)pvVar5 + 0xb0),_MI_List_Skin__GetEnumerator__);
        while( true ) {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Skin__MoveNext__);
          pVVar1 = pVStack_48;
          if (!bVar2) {
            Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Skin__Dispose__);
            return pVVar6;
          }
          if (pVStack_48 == NULL) break;
          if (iVar3 == pVStack_48->skinType) {
            Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Skin__Dispose__);
            return pVVar1;
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 0766c908 VampireSurvivors.Objects.PlayerOptions$$HasUnlockedSkin
bool PlayerOptions__HasUnlockedSkin
               (PlayerOptions *self,int characterType,int skinType,void *a3
               )
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  a1 = (void *)(ulong)(uint)characterType;
  if ((bRam000000000864f9b5 & 1) == 0) {
    bRam000000000864f9b5 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->UnlockedSkinsV2 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pVVar2->UnlockedSkinsV2,characterType,
                       _MI_Dictionary_CharacterType__List_SkinType___ContainsKey__);
    if (!bVar1) {
      return false;
    }
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if (((pVVar2 != NULL) &&
        (pVVar2->UnlockedSkinsV2 != NULL)) &&
       (self_00 = Dictionary_Int32Enum__object___get_Item
                            (pVVar2->UnlockedSkinsV2,characterType,
                             _MI_Dictionary_CharacterType__List_SkinType___get_Item__),
       self_00 != NULL)) {
      bVar1 = List_Int32Enum___Contains(self_00,skinType,_MI_List_SkinType__Contains__);
      return bVar1;
    }
  }
  throw_null();
}
//@@ 0766c9e8 VampireSurvivors.Objects.PlayerOptions$$ClearEggsOnSigma
void PlayerOptions__ClearEggsOnSigma(PlayerOptions *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *extraout_x1_00;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  if ((bRam000000000864f9b6 & 1) == 0) {
    bRam000000000864f9b6 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if (pVVar2 != NULL) {
    a1_02 = a1_00;
    if (pVVar2->CharacterEggInfo != NULL) {
      pVVar2 = PlayerOptions__get_Config(self,a1_00);
      if ((pVVar2 == NULL) ||
         (pVVar2->CharacterEggInfo == NULL))
      goto LAB_0766cb1c;
      bVar1 = Dictionary_Int32Enum__object___ContainsKey
                        (pVVar2->CharacterEggInfo,0x30,
                         _MI_Dictionary_CharacterType__Dictionary_string__float___ContainsKey__);
      a1_02 = a1_01;
      if (bVar1) {
        pVVar2 = PlayerOptions__get_Config(self,a1_01);
        if ((pVVar2 == NULL) ||
           (pVVar2->CharacterEggInfo == NULL))
        goto LAB_0766cb1c;
        Dictionary_Int32Enum__object___Remove
                  (pVVar2->CharacterEggInfo,0x30,
                   _MI_Dictionary_CharacterType__Dictionary_string__float___Remove__);
        a1_02 = extraout_x1_00;
      }
    }
    pVVar2 = PlayerOptions__get_Config(self,a1_02);
    if (pVVar2 != NULL) {
      if (pVVar2->CharacterEggCount == NULL) {
        return;
      }
      pVVar2 = PlayerOptions__get_Config(self,a1_03);
      if ((pVVar2 != NULL) &&
         (pVVar2->CharacterEggCount != NULL))
      {
        bVar1 = Dictionary_Int32Enum__float___ContainsKey
                          (pVVar2->CharacterEggCount,0x30,
                           _MI_Dictionary_CharacterType__float__ContainsKey__);
        if (!bVar1) {
          return;
        }
        pVVar2 = PlayerOptions__get_Config(self,a1_04);
        if ((pVVar2 != NULL) &&
           (pVVar2->CharacterEggCount != NULL)
           ) {
          Dictionary_Int32Enum__float___Remove
                    (pVVar2->CharacterEggCount,0x30,_MI_Dictionary_CharacterType__float__Remove__);
          return;
        }
      }
    }
  }
LAB_0766cb1c:
  throw_null();
}
//@@ 0766cb20 VampireSurvivors.Objects.PlayerOptions$$GetCustomMerchantCharacters
void * PlayerOptions__GetCustomMerchantCharacters
                 (PlayerOptions *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  PlayerOptionsData *pVVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  GameManager *pVVar6;
  Stage *pVVar7;
  void *pvVar8;
  if ((bRam000000000864f9b7 & 1) == 0) {
    bRam000000000864f9b7 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_CharacterType___ctor__);
  pVVar4 = PlayerOptions__get_Config(self,a1_00);
  if ((pVVar4 == NULL) ||
     (pVVar4->CollectedItems == NULL)) goto LAB_0766cd6c;
  bVar3 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0xd3,
                     _MI_List_ItemType__Contains__);
  if (bVar3) {
LAB_0766cc10:
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 == NULL) ||
       (pVVar7 = pVVar6->_stage, pVVar7 == NULL))
    goto LAB_0766cd6c;
    if (*(int *)(pVVar7 + 0x48) != 1000) {
      pSVar5 = DlcSystem__get_LoadedDlc(NULL);
      if (pSVar5 == NULL) goto LAB_0766cd6c;
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (pSVar5,5,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
      lVar2 = _MI_List_CharacterType__Add__;
      if (bVar3) {
        if (self_00 == NULL) goto LAB_0766cd6c;
        pvVar8 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar8 == NULL) goto LAB_0766cd6c;
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(undefined4 *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x100;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,0x100,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
  }
  else {
    pVVar4 = PlayerOptions__get_Config(self,a1_01);
    if ((pVVar4 == NULL) ||
       (pVVar4->CollectedItems == NULL)) goto LAB_0766cd6c;
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0xe2,
                       _MI_List_ItemType__Contains__);
    if (bVar3) goto LAB_0766cc10;
  }
  pSVar5 = DlcSystem__get_LoadedDlc(NULL);
  if (pSVar5 != NULL) {
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar5,4,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
    lVar2 = _MI_List_CharacterType__Add__;
    if (!bVar3) {
      return self_00;
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != NULL) &&
       (pVVar7 = pVVar6->_stage, pVVar7 != NULL)) {
      if (*(int *)(pVVar7 + 0x48) != 1) {
        return self_00;
      }
      if (self_00 != NULL) {
        pvVar8 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar8 != NULL) {
          uVar1 = *(uint *)&self_00[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
            *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
            *(undefined4 *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x2a;
            return self_00;
          }
          List_Int32Enum___AddWithResize
                    (self_00,0x2a,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return self_00;
        }
      }
    }
  }
LAB_0766cd6c:
  throw_null();
}
//@@ 0766cd70 VampireSurvivors.Objects.PlayerOptions$$UnlockWeapon
void PlayerOptions__UnlockWeapon
               (PlayerOptions *self,int weaponType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9b8 & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_WeaponType__Contains__);
    bRam000000000864f9b8 = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedWeapons != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedWeapons,weaponType,
                         _MI_List_WeaponType__Contains__);
      lVar2 = _MI_List_WeaponType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedWeapons;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = weaponType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,weaponType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766ce44 VampireSurvivors.Objects.PlayerOptions$$UnlockWeapon
void PlayerOptions__UnlockWeapon
               (PlayerOptions *self,int weaponType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)weaponType);
  PlayerOptions__UnlockWeapon
            ((PlayerOptions *)config,weaponType,config,in_x3);
  return;
}
//@@ 0766ce60 VampireSurvivors.Objects.PlayerOptions$$UnlockStage
void PlayerOptions__UnlockStage
               (PlayerOptions *self,int stageType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9b9 & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_StageType__Contains__);
    bRam000000000864f9b9 = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedStages != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedStages,stageType,
                         _MI_List_StageType__Contains__);
      lVar2 = _MI_List_StageType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedStages;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = stageType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,stageType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766cf34 VampireSurvivors.Objects.PlayerOptions$$UnlockStage
void PlayerOptions__UnlockStage(PlayerOptions *self,int stageType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)stageType);
  PlayerOptions__UnlockStage
            ((PlayerOptions *)config,stageType,config,in_x3);
  return;
}
//@@ 0766cf50 VampireSurvivors.Objects.PlayerOptions$$ShouldSkipStageSelection
bool PlayerOptions__ShouldSkipStageSelection(PlayerOptions *self,void *a1)
{
  int item;
  int iVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_00;
  int iVar4;
  List_int *self_00;
  if ((bRam000000000864f9ba & 1) == 0) {
    bRam000000000864f9ba = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 == NULL) ||
     (pVVar3->UnlockedStages == NULL)) {
LAB_0766d0a0:
    throw_null();
  }
  if (pVVar3->UnlockedStages->_size == 1) {
    a1_00 = extraout_x1_00;
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    if (cRam0000000008647804 == '\0') {
      cRam0000000008647804 = '\x01';
      a1_00 = extraout_x1_02;
    }
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_03;
    }
    if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
      pVVar3 = PlayerOptions__get_Config(self,a1_00);
      if (pVVar3 != NULL) {
        self_00 = pVVar3->CollectedItems;
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if (self_00 != NULL) {
          iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
          iVar4 = 0x145e;
          if (iVar1 != 2) {
            iVar4 = 0x18;
          }
          item = 0x13fa;
          if (iVar1 != 1) {
            item = iVar4;
          }
          bVar2 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)self_00,item,
                             _MI_List_ItemType__Contains__);
          return !bVar2;
        }
      }
      goto LAB_0766d0a0;
    }
  }
  return false;
}
//@@ 0766d0a4 VampireSurvivors.Objects.PlayerOptions$$UnlockHyper
void PlayerOptions__UnlockHyper
               (PlayerOptions *self,int stageType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9bb & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_StageType__Contains__);
    bRam000000000864f9bb = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedHypers != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedHypers,stageType,
                         _MI_List_StageType__Contains__);
      lVar2 = _MI_List_StageType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedHypers;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = stageType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,stageType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766d178 VampireSurvivors.Objects.PlayerOptions$$UnlockHyper
void PlayerOptions__UnlockHyper(PlayerOptions *self,int stageType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)stageType);
  PlayerOptions__UnlockHyper
            ((PlayerOptions *)config,stageType,config,in_x3);
  return;
}
//@@ 0766d194 VampireSurvivors.Objects.PlayerOptions$$UnlockItem
void PlayerOptions__UnlockItem
               (PlayerOptions *self,int itemType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9bc & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_ItemType__Contains__);
    bRam000000000864f9bc = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->CollectedItems != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->CollectedItems,itemType,
                         _MI_List_ItemType__Contains__);
      lVar2 = _MI_List_ItemType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->CollectedItems;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = itemType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,itemType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766d268 VampireSurvivors.Objects.PlayerOptions$$UnlockItem
void PlayerOptions__UnlockItem(PlayerOptions *self,int itemType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)itemType);
  PlayerOptions__UnlockItem((PlayerOptions *)config,itemType,config,in_x3);
  return;
}
//@@ 0766d284 VampireSurvivors.Objects.PlayerOptions$$PurchasedItem
void PlayerOptions__PurchasedItem
               (PlayerOptions *self,int itemType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  a1 = (void *)(ulong)(uint)itemType;
  if ((bRam000000000864f9bd & 1) == 0) {
    bRam000000000864f9bd = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar3->RunPurchasedItems != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->RunPurchasedItems,itemType,
                       _MI_Dictionary_ItemType__int__ContainsKey__);
    pVVar3 = PlayerOptions__get_Config(self,a1_00);
    if (bVar1) {
      if ((pVVar3 != NULL) &&
         (self_00 = pVVar3->RunPurchasedItems,
         self_00 != NULL)) {
        iVar2 = Dictionary_Int32Enum__int___get_Item
                          (self_00,itemType,_MI_Dictionary_ItemType__int__get_Item__);
        Dictionary_Int32Enum__int___set_Item
                  (self_00,itemType,iVar2 + 1,_MI_Dictionary_ItemType__int__set_Item__);
        return;
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->RunPurchasedItems != NULL
            )) {
      Dictionary_Int32Enum__int___Add
                (pVVar3->RunPurchasedItems,itemType,1,_MI_Dictionary_ItemType__int__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 0766d388 VampireSurvivors.Objects.PlayerOptions$$HasArmouryRelicForCurrentSilo
bool PlayerOptions__HasArmouryRelicForCurrentSilo
               (PlayerOptions *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  bVar1 = SiloManager__get_HasSiloChoice(NULL);
  if (!bVar1) {
    return false;
  }
  a1_00 = extraout_x1;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
    a1_00 = extraout_x1_00;
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar2 == NULL) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_0766d464;
    iVar3 = 0x1469;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar2 == NULL) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_0766d464:
      throw_null();
    }
    iVar3 = 0x1404;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  return bVar1;
}
//@@ 0766d468 VampireSurvivors.Objects.PlayerOptions$$UnlockPaintPot
void PlayerOptions__UnlockPaintPot
               (PlayerOptions *self,int paintPotType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9bf & 1) == 0) {
    self = (PlayerOptions *)
    bRam000000000864f9bf = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->CollectedPaintPots != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->CollectedPaintPots,
                         paintPotType,_MI_List_PaintPotType__Contains__);
      lVar2 = _MI_List_PaintPotType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->CollectedPaintPots;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = paintPotType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,paintPotType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766d53c VampireSurvivors.Objects.PlayerOptions$$UnlockPaintPot
void PlayerOptions__UnlockPaintPot
               (PlayerOptions *self,int paintPotType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)paintPotType);
  PlayerOptions__UnlockPaintPot
            ((PlayerOptions *)config,paintPotType,config,in_x3);
  return;
}
//@@ 0766d558 VampireSurvivors.Objects.PlayerOptions$$SetActiveTradeAgreement
void PlayerOptions__SetActiveTradeAgreement
               (PlayerOptions *self,int stage,int tradeAgreementType,
               void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *pvVar5;
  System_Collections_Generic_List_T_ *pSStack_28;
  pvVar5 = (void *)(ulong)(uint)stage;
  if ((bRam000000000864f9c0 & 1) == 0) {
    bRam000000000864f9c0 = 1;
    pvVar5 = extraout_x1;
  }
  pSStack_28 = NULL;
  pVVar4 = PlayerOptions__get_Config(self,pvVar5);
  if ((pVVar4 != NULL) &&
     (pVVar4->AOS_ActiveTradeAgreements !=
      NULL)) {
    Dictionary_Int32Enum__Int32Enum___set_Item
              (pVVar4->AOS_ActiveTradeAgreements,stage,tradeAgreementType,
               _MI_Dictionary_StageType__ItemType__set_Item__);
    pVVar4 = PlayerOptions__get_Config(self,a1);
    if ((pVVar4 != NULL) &&
       (pVVar4->AOS_AllCollectedAgreements !=
        NULL)) {
      bVar3 = Dictionary_Int32Enum__object___TryGetValue
                        (pVVar4->AOS_AllCollectedAgreements,tradeAgreementType,&pSStack_28,
                         _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
      if (!bVar3) {
        self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_StageType__TypeInfo);
        List_Int32Enum____ctor(self_00,_MI_List_StageType___ctor__);
        pSStack_28 = self_00;
        pVVar4 = PlayerOptions__get_Config(self,a1_00);
        if ((pVVar4 == NULL) ||
           (pVVar4->AOS_AllCollectedAgreements ==
            NULL)) goto LAB_0766d71c;
        Dictionary_Int32Enum__object___set_Item
                  (pVVar4->AOS_AllCollectedAgreements,tradeAgreementType,pSStack_28,
                   _MI_Dictionary_ItemType__List_StageType___set_Item__);
      }
      if (pSStack_28 != NULL) {
        bVar3 = List_Int32Enum___Contains(pSStack_28,stage,_MI_List_StageType__Contains__);
        lVar2 = _MI_List_StageType__Add__;
        if (bVar3) {
          return;
        }
        if (pSStack_28 != NULL) {
          pvVar5 = pSStack_28[2]._syncRoot;
          *(int *)((long)&pSStack_28[3]._syncRoot + 4) =
               *(int *)((long)&pSStack_28[3]._syncRoot + 4) + 1;
          if (pvVar5 != NULL) {
            uVar1 = *(uint *)&pSStack_28[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
              *(uint *)&pSStack_28[3]._syncRoot = uVar1 + 1;
              *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = stage;
              return;
            }
            List_Int32Enum___AddWithResize
                      (pSStack_28,stage,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                      );
            return;
          }
        }
      }
    }
  }
LAB_0766d71c:
  throw_null();
}
//@@ 0766d720 VampireSurvivors.Objects.PlayerOptions$$HasCollectedAllTradeAgreements
bool PlayerOptions__HasCollectedAllTradeAgreements
               (PlayerOptions *self,int agreementType,void *a2)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a1;
  void *pvVar5;
  long lVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  System_Collections_Generic_List_T_ *pSStack_38;
  uStack_40 = 0;
  pSStack_38 = NULL;
  uStack_50 = 0;
  uStack_48 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_StageType___ctor__);
  lVar6 = _MI_List_StageType__Add__;
  if (self_00 != NULL) {
    pvVar5 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar5 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13ed;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13ed,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_00;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13f3;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13f3,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_01;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13f0;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13f0,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_02;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13ee;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13ee,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_03;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13ef;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13ef,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_04;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13f1;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13f1,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_StageType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        a1 = extraout_x1_05;
        if (pvVar5 == NULL) goto LAB_0766db68;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x13f2;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13f2,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        a1 = extraout_x1_06;
      }
      pVVar4 = PlayerOptions__get_Config(self,a1);
      if ((pVVar4 != NULL) &&
         (pVVar4->AOS_AllCollectedAgreements !=
          NULL)) {
        bVar2 = Dictionary_Int32Enum__object___TryGetValue
                          (pVVar4->AOS_AllCollectedAgreements,agreementType,&pSStack_38,
                           _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
        if (bVar2) {
          List_Int32Enum___GetEnumerator(self_00,_MI_List_StageType__GetEnumerator__);
          do {
            bVar2 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_50,_MI_Enumerator_StageType__MoveNext__);
            if (!bVar2) break;
            if (pSStack_38 == NULL) {
              throw_null();
            }
            bVar3 = List_Int32Enum___Contains
                              (pSStack_38,(int)uStack_40,_MI_List_StageType__Contains__);
          } while (bVar3);
          bVar2 = !bVar2;
          Enumerator_Int32Enum___Dispose((int)&uStack_50,_MI_Enumerator_StageType__Dispose__);
        }
        else {
          bVar2 = false;
        }
        return bVar2;
      }
    }
  }
LAB_0766db68:
  throw_null();
}
//@@ 0766dbd4 VampireSurvivors.Objects.PlayerOptions$$UnlockPowerUp
void PlayerOptions__UnlockPowerUp
               (PlayerOptions *self,int powerUpType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9c2 & 1) == 0) {
    self = (PlayerOptions *)init_metadata(&MI_List_PowerUpType__Contains__)
    ;
    bRam000000000864f9c2 = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->UnlockedPowerUpRanks != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->UnlockedPowerUpRanks,
                         powerUpType,_MI_List_PowerUpType__Contains__);
      lVar2 = _MI_List_PowerUpType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->UnlockedPowerUpRanks;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)&(pPVar4->invoke_impl).m_value) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)((long)&pPVar4->m_target + (long)(int)uVar1 * 4) = powerUpType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,powerUpType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766dca8 VampireSurvivors.Objects.PlayerOptions$$UnlockPowerUp
void PlayerOptions__UnlockPowerUp
               (PlayerOptions *self,int powerUpType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)powerUpType);
  PlayerOptions__UnlockPowerUp
            ((PlayerOptions *)config,powerUpType,config,in_x3);
  return;
}
//@@ 0766dcc4 VampireSurvivors.Objects.PlayerOptions$$AddDisabledPowerUp
void PlayerOptions__AddDisabledPowerUp
               (PlayerOptions *self,int type,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_00;
  System_String *pSVar5;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  Array_int *pAVar6;
  System_Enum SStack_38;
  undefined8 uStack_30;
  int iStack_28;
  a1 = (void *)(ulong)(uint)type;
  if ((bRam000000000864f9c3 & 1) == 0) {
    bRam000000000864f9c3 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = PlayerOptions__get_Config(self,a1);
  if ((pVVar4 != NULL) &&
     (pVVar4->DisabledPowerups != NULL)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->DisabledPowerups,type,
                       _MI_List_PowerUpType__Contains__);
    if (bVar3) {
      return;
    }
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    lVar2 = _MI_List_PowerUpType__Add__;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->DisabledPowerups, self_00 != NULL)) {
      pAVar6 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_00->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = type;
        }
        else {
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self_00,type,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        SStack_38.klass = _PowerUpType_TypeInfo;
        uStack_30 = 0xffffffffffffffff;
        iStack_28 = type;
        pSVar5 = Enum__ToString(&SStack_38,NULL);
        pSVar5 = String__Concat(_STR__Disabling__,pSVar5,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(pSVar5,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766de40 VampireSurvivors.Objects.PlayerOptions$$RemoveDisabledPowerup
void PlayerOptions__RemoveDisabledPowerup
               (PlayerOptions *self,int type,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_String *pSVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  System_Enum SStack_38;
  undefined8 uStack_30;
  int iStack_28;
  a1 = (void *)(ulong)(uint)type;
  if ((bRam000000000864f9c4 & 1) == 0) {
    bRam000000000864f9c4 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if ((pVVar2 != NULL) &&
     (pVVar2->DisabledPowerups != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->DisabledPowerups,type,
                       _MI_List_PowerUpType__Contains__);
    if (bVar1) {
      pVVar2 = PlayerOptions__get_Config(self,a1_00);
      if ((pVVar2 == NULL) ||
         (pVVar2->DisabledPowerups == NULL)) goto LAB_0766df74;
      List_Int32Enum___Remove
                ((System_Collections_Generic_List_T_ *)pVVar2->DisabledPowerups,type,
                 _MI_List_PowerUpType__Remove__);
      SStack_38.klass = _PowerUpType_TypeInfo;
      uStack_30 = 0xffffffffffffffff;
      iStack_28 = type;
      pSVar3 = Enum__ToString(&SStack_38,NULL);
      pSVar3 = String__Concat(_STR__Enabling__,pSVar3,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(pSVar3,NULL);
    }
    return;
  }
LAB_0766df74:
  throw_null();
}
//@@ 0766df78 VampireSurvivors.Objects.PlayerOptions$$RestoreUnlockablePowerups
void PlayerOptions__RestoreUnlockablePowerups(PlayerOptions *self,void *a1)
{
  return;
}
//@@ 0766df7c VampireSurvivors.Objects.PlayerOptions$$UnlockSecret
bool PlayerOptions__UnlockSecret
               (PlayerOptions *self,int secretType,
               PlayerOptionsData *config,void *a3)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar6;
  void *self_01;
  PlayerOptionsData *pVVar7;
  List_int *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *extraout_x1_08;
  void *extraout_x1_09;
  void *extraout_x1_10;
  void *extraout_x1_11;
  void *pvVar8;
  void *extraout_x1_12;
  void *a1;
  void *in_x4;
  Array_int *pAVar9;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_80 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  if ((((self->_dataManager == NULL) ||
       (self_00 = self->_dataManager->AllSecrets,
       self_00 == NULL)) ||
      (pvVar6 = Dictionary_Int32Enum__object___get_Item
                          (self_00,secretType,_MI_Dictionary_SecretType__SecretData__get_Item__),
      config == NULL)) ||
     (config->Secrets == NULL)) goto LAB_0766e4c8;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)config->Secrets,secretType,
                     _MI_List_SecretType__Contains__);
  if (!bVar2) {
    if (pvVar6 != NULL) {
      uStack_48 = *(ulong *)((long)pvVar6 + 0x38);
      pvVar8 = extraout_x1;
      if ((uStack_48 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_48,_MI_Nullable_WeaponType__get_Value__);
        PlayerOptions__UnlockWeapon
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_00;
      }
      uStack_50 = *(ulong *)((long)pvVar6 + 0x30);
      if ((uStack_50 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_50,_MI_Nullable_CharacterType__get_Value__);
        PlayerOptions__UnlockCharacter
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_01;
      }
      uStack_58 = *(ulong *)((long)pvVar6 + 0x40);
      if ((uStack_58 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_58,_MI_Nullable_StageType__get_Value__);
        PlayerOptions__UnlockStage
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_02;
      }
      uStack_58 = *(ulong *)((long)pvVar6 + 0x48);
      if ((uStack_58 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_58,_MI_Nullable_StageType__get_Value__);
        PlayerOptions__UnlockHyper
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_03;
      }
      uStack_60 = *(ulong *)((long)pvVar6 + 0x50);
      if ((uStack_60 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_60,_MI_Nullable_ItemType__get_Value__);
        PlayerOptions__UnlockItem
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_04;
      }
      uStack_60 = *(ulong *)((long)pvVar6 + 0x58);
      if ((uStack_60 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_60,_MI_Nullable_ItemType__get_Value__);
        PlayerOptions__UnlockItem
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_05;
      }
      uStack_68 = *(ulong *)((long)pvVar6 + 0x90);
      if ((uStack_68 & 0xff) != 0) {
        iVar5 = Nullable_int___get_Value((Nullable_int)&uStack_68,_MI_Nullable_int__get_Value__);
        pvVar8 = extraout_x1_06;
        if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
          pvVar8 = extraout_x1_07;
        }
        PlayerOptions__AddCoinsFlat((float)iVar5,config,pvVar8);
        pvVar8 = extraout_x1_08;
      }
      uStack_70 = *(ulong *)((long)pvVar6 + 0x68);
      if ((uStack_70 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_70,_MI_Nullable_PowerUpType__get_Value__);
        PlayerOptions__UnlockPowerUp
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_09;
      }
      uStack_78 = *(ulong *)((long)pvVar6 + 0x60);
      if ((-1 < (long)uStack_78) && ((uStack_78 & 0xff) != 0)) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_78,_MI_Nullable_ArcanaType__get_Value__);
        PlayerOptions__UnlockArcana
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_10;
      }
      self_01 = *(void **)((long)pvVar6 + 0x78);
      if ((self_01 != NULL) && (0 < *(int *)((long)self_01 + 0x18))) {
        List_object___GetEnumerator(self_01,_MI_List_SkinToUnlock__GetEnumerator__);
        uStack_88 = uStack_a8;
        uStack_90 = uStack_b0;
        lStack_80 = lStack_a0;
        while( true ) {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_90,_MI_Enumerator_SkinToUnlock__MoveNext__);
          if (!bVar3) break;
          if (lStack_80 == 0) {
            throw_null();
          }
          a3 = config;
          PlayerOptions__UnlockSkin
                    (self,*(int *)(lStack_80 + 0x10),*(int *)(lStack_80 + 0x14),config,in_x4);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_SkinToUnlock__Dispose__);
        pvVar8 = extraout_x1_11;
      }
      uStack_98 = *(ulong *)((long)pvVar6 + 0x70);
      if ((uStack_98 & 0xff) != 0) {
        uVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_98,_MI_Nullable_PaintPotType__get_Value__);
        PlayerOptions__UnlockPaintPot
                  ((PlayerOptions *)(ulong)uVar4,uVar4,config,a3);
        pvVar8 = extraout_x1_12;
      }
      pVVar7 = PlayerOptions__get_Config(self,pvVar8);
      if ((pVVar7 != NULL) &&
         (pVVar7->Secrets != NULL)) {
        bVar3 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar7->Secrets,secretType,
                           _MI_List_SecretType__Contains__);
        if (!bVar3) {
          pVVar7 = PlayerOptions__get_Config(self,a1);
          lVar1 = _MI_List_SecretType__Add__;
          if ((pVVar7 == NULL) ||
             (self_02 = pVVar7->Secrets, self_02 == NULL)) goto LAB_0766e4c8;
          pAVar9 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar9 == NULL) goto LAB_0766e4c8;
          uVar4 = self_02->_size;
          if (uVar4 < (uint)pAVar9->length) {
            self_02->_size = uVar4 + 1;
            pAVar9->items[(int)uVar4] = secretType;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_02,secretType,
                       *(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
          }
        }
        PlayerOptions__Save(self,true,false,a3);
        goto LAB_0766e4a8;
      }
    }
LAB_0766e4c8:
    throw_null();
  }
LAB_0766e4a8:
  return (bool)((bVar2 ^ 0xffU) & 1);
}
//@@ 0766e530 VampireSurvivors.Objects.PlayerOptions$$UnlockSecret
bool PlayerOptions__UnlockSecret
               (PlayerOptions *self,int secretType,void *a2)
{
  bool bVar1;
  bool bVar2;
  PlayerOptionsData *config;
  void *a1;
  void *in_x3;
  bVar1 = SiloManager__get_HasSiloChoice(NULL);
  config = PlayerOptions__get_Config(self,a1);
  bVar2 = PlayerOptions__UnlockSecret(self,secretType,config,in_x3);
  if (bVar1) {
    bVar1 = PlayerOptions__UnlockSecret(self,secretType,self->_mainGameConfig,in_x3);
    bVar2 = bVar2 || bVar1;
  }
  return bVar2;
}
//@@ 0766e598 VampireSurvivors.Objects.PlayerOptions$$UnlockSecretInBaseGame
bool PlayerOptions__UnlockSecretInBaseGame
               (PlayerOptions *self,int secretType,void *a2)
{
  bool bVar1;
  void *in_x3;
  bVar1 = PlayerOptions__UnlockSecret(self,secretType,self->_mainGameConfig,in_x3);
  return bVar1;
}
//@@ 07669404 VampireSurvivors.Objects.PlayerOptions$$AddCoinsFlat
void PlayerOptions__AddCoinsFlat
               (float value,PlayerOptionsData *config,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  PlayerOptions_c *pVVar6;
  PlayerOptions_OnValueChanged *pPVar7;
  ulong uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  auVar16._8_8_ = a2;
  auVar16._0_8_ = config;
  if ((bRam000000000864f9c6 & 1) == 0) {
    auVar16 = init_metadata(&PlayerOptions_TypeInfo);
    bRam000000000864f9c6 = 1;
  }
  pVVar6 = PlayerOptions_TypeInfo;
  if (config == NULL) {
    throw_null(auVar16._0_8_,auVar16._8_8_);
  }
  uVar9 = config->LifetimeCoins;
  uVar11 = config->TotalCoins;
  fVar14 = (float)uVar9 + value;
  fVar15 = (float)uVar11 + value;
  fVar10 = config->Coins + value;
  iVar12 = -(uint)(fVar14 < 0.0);
  iVar13 = -(uint)(fVar15 < 0.0);
  iVar2 = -(uint)(0x7f7fffff < (uint)ABS(fVar14));
  iVar3 = -(uint)(0x7f7fffff < (uint)ABS(fVar15));
  bVar5 = true;
  if ((((uint)fVar10 >> 0x17 & 0xff) < 0xff) && (bVar5 = false, !NAN(fVar10))) {
    bVar5 = fVar10 < 0.0;
  }
  iVar1 = *(int *)&PlayerOptions_TypeInfo->field_0xe4;
  fVar4 = 3.4028235e+38;
  if (!bVar5) {
    fVar4 = fVar10;
  }
  uVar8 = CONCAT44(fVar15,fVar14) ^
          (CONCAT44(fVar15,fVar14) ^ 0x7f7fffff7f7fffff) &
          CONCAT17((byte)((uint)iVar13 >> 0x18) | (byte)((uint)iVar3 >> 0x18),
                   CONCAT16((byte)((uint)iVar13 >> 0x10) | (byte)((uint)iVar3 >> 0x10),
                            CONCAT15((byte)((uint)iVar13 >> 8) | (byte)((uint)iVar3 >> 8),
                                     CONCAT14((byte)iVar13 | (byte)iVar3,
                                              CONCAT13((byte)((uint)iVar12 >> 0x18) |
                                                       (byte)((uint)iVar2 >> 0x18),
                                                       CONCAT12((byte)((uint)iVar12 >> 0x10) |
                                                                (byte)((uint)iVar2 >> 0x10),
                                                                CONCAT11((byte)((uint)iVar12 >> 8) |
                                                                         (byte)((uint)iVar2 >> 8),
                                                                         (byte)iVar12 | (byte)iVar2)
                                                               ))))));
  config->Coins = fVar4;
  config->LifetimeCoins = (float)(int)uVar8;
  config->TotalCoins = (float)(int)(uVar8 >> 0x20);
  if (iVar1 == 0) {
    pVVar6 = PlayerOptions_TypeInfo;
  }
  pPVar7 = pVVar6->statics->GoldUpdated;
  if (pPVar7 != NULL) {
    (*(pPVar7->invoke_impl).m_value)((pPVar7->method_code).m_value,(pPVar7->method).m_value);
    return;
  }
  return;
}
//@@ 0766e5a0 VampireSurvivors.Objects.PlayerOptions$$AddCoinsFlat
void PlayerOptions__AddCoinsFlat(PlayerOptions *self,float value,void *a2)
{
  PlayerOptionsData *config;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a2_00;
  if ((bRam000000000864f9c7 & 1) == 0) {
    bRam000000000864f9c7 = 1;
    a2 = extraout_x1;
  }
  config = PlayerOptions__get_Config(self,a2);
  a2_00 = extraout_x1_00;
  if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
    a2_00 = extraout_x1_01;
  }
  PlayerOptions__AddCoinsFlat(value,config,a2_00);
  return;
}
//@@ 0766e614 VampireSurvivors.Objects.PlayerOptions$$AddCoinsRunFlat
void PlayerOptions__AddCoinsRunFlat
               (PlayerOptions *self,float value,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *in_x2;
  PlayerOptions_OnValueChanged *pPVar4;
  float fVar5;
  float fVar6;
  if ((bRam000000000864f9c8 & 1) == 0) {
    bRam000000000864f9c8 = 1;
    a2 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a2);
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (pVVar2 != NULL)) {
    fVar5 = pVVar3->Coins + value;
    bVar1 = true;
    if ((((uint)fVar5 >> 0x17 & 0xff) < 0xff) && (bVar1 = false, !NAN(fVar5))) {
      bVar1 = fVar5 < 0.0;
    }
    fVar6 = 3.4028235e+38;
    if (!bVar1) {
      fVar6 = fVar5;
    }
    pVVar2->Coins = fVar6;
    pVVar2 = PlayerOptions__get_Config(self,a1_00);
    pVVar3 = PlayerOptions__get_Config(self,a1_01);
    if ((pVVar3 != NULL) &&
       (pVVar2 != NULL)) {
      fVar5 = pVVar3->RunCoins + value;
      bVar1 = true;
      if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
        bVar1 = fVar5 < 0.0;
      }
      fVar6 = 3.4028235e+38;
      if (!bVar1) {
        fVar6 = fVar5;
      }
      pVVar2->RunCoins = fVar6;
      pVVar2 = PlayerOptions__get_Config(self,a1_02);
      pVVar3 = PlayerOptions__get_Config(self,a1_03);
      if ((pVVar3 != NULL) &&
         (pVVar2 != NULL)) {
        fVar5 = pVVar3->LifetimeCoins + value;
        bVar1 = true;
        if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
          bVar1 = fVar5 < 0.0;
        }
        fVar6 = 3.4028235e+38;
        if (!bVar1) {
          fVar6 = fVar5;
        }
        pVVar2->LifetimeCoins = fVar6;
        pVVar2 = PlayerOptions__get_Config(self,a1_04);
        pVVar3 = PlayerOptions__get_Config(self,a1_05);
        if ((pVVar3 != NULL) &&
           (pVVar2 != NULL)) {
          fVar5 = pVVar3->TotalCoins + value;
          bVar1 = true;
          if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
            bVar1 = fVar5 < 0.0;
          }
          pPVar4 = self->RunGoldUpdated;
          fVar6 = 3.4028235e+38;
          if (!bVar1) {
            fVar6 = fVar5;
          }
          pVVar2->TotalCoins = fVar6;
          if (pPVar4 != NULL) {
            (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value)
            ;
          }
          if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
          }
          pPVar4 = PlayerOptions_TypeInfo->statics->GoldUpdated;
          if (pPVar4 != NULL) {
            (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value)
            ;
          }
          if (self->_signalBus != NULL) {
            SignalBus__Fire_GameplaySignals_OnAfterCoinsAddedSignal_
                      (self->_signalBus,(int)_MI_Fire_GameplaySignals_OnAfterCoinsAddedSignal___,
                       in_x2);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0766e7f0 VampireSurvivors.Objects.PlayerOptions$$MultiplyCoins
float PlayerOptions__MultiplyCoins
                (PlayerOptions *self,float value,
                CharacterController *player,void *a3)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = GameManager_TypeInfo->statics->GoldMultiplier;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)player,NULL,NULL);
  if (bVar1) {
    if (self->_gameSessionData == NULL)
    goto LAB_0766e8f4;
    player = self->_gameSessionData->ActiveCharacter;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = fVar3 * value;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)player,NULL,NULL);
  if (bVar1) {
    if (player == NULL) {
LAB_0766e8f4:
      throw_null();
    }
    fVar2 = (float)(*player->klass->vt_PGreed)(player,player->klass->mi_PGreed);
    fVar3 = fVar3 * fVar2;
  }
  return fVar3;
}
//@@ 0766e8f8 VampireSurvivors.Objects.PlayerOptions$$AddCoinsNoRun
void PlayerOptions__AddCoinsNoRun
               (PlayerOptions *self,float value,
               CharacterController *player,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  float fVar4;
  float fVar5;
  float fVar6;
  fVar4 = PlayerOptions__MultiplyCoins(self,value,player,a3);
  pVVar2 = PlayerOptions__get_Config(self,a1);
  pVVar3 = PlayerOptions__get_Config(self,a1_00);
  if ((pVVar3 != NULL) &&
     (pVVar2 != NULL)) {
    fVar5 = fVar4 + pVVar3->Coins;
    bVar1 = true;
    if ((((uint)fVar5 >> 0x17 & 0xff) < 0xff) && (bVar1 = false, !NAN(fVar5))) {
      bVar1 = fVar5 < 0.0;
    }
    fVar6 = 3.4028235e+38;
    if (!bVar1) {
      fVar6 = fVar5;
    }
    pVVar2->Coins = fVar6;
    pVVar2 = PlayerOptions__get_Config(self,a1_01);
    pVVar3 = PlayerOptions__get_Config(self,a1_02);
    if ((pVVar3 != NULL) &&
       (pVVar2 != NULL)) {
      fVar5 = fVar4 + pVVar3->LifetimeCoins;
      bVar1 = true;
      if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
        bVar1 = fVar5 < 0.0;
      }
      fVar6 = 3.4028235e+38;
      if (!bVar1) {
        fVar6 = fVar5;
      }
      pVVar2->LifetimeCoins = fVar6;
      pVVar2 = PlayerOptions__get_Config(self,a1_03);
      pVVar3 = PlayerOptions__get_Config(self,a1_04);
      if ((pVVar3 != NULL) &&
         (pVVar2 != NULL)) {
        fVar4 = fVar4 + pVVar3->TotalCoins;
        bVar1 = true;
        if (((uint)ABS(fVar4) < 0x7f800000) && (bVar1 = false, !NAN(fVar4))) {
          bVar1 = fVar4 < 0.0;
        }
        fVar5 = 3.4028235e+38;
        if (!bVar1) {
          fVar5 = fVar4;
        }
        pVVar2->TotalCoins = fVar5;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0766e9fc VampireSurvivors.Objects.PlayerOptions$$AddCoins
float PlayerOptions__AddCoins
                (PlayerOptions *self,float value,
                CharacterController *player,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  PlayerOptions_OnValueChanged *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  fVar5 = PlayerOptions__MultiplyCoins(self,value,player,a3);
  pVVar2 = PlayerOptions__get_Config(self,a1);
  pVVar3 = PlayerOptions__get_Config(self,a1_00);
  if ((pVVar3 != NULL) &&
     (pVVar2 != NULL)) {
    fVar6 = fVar5 + pVVar3->Coins;
    bVar1 = true;
    if ((((uint)fVar6 >> 0x17 & 0xff) < 0xff) && (bVar1 = false, !NAN(fVar6))) {
      bVar1 = fVar6 < 0.0;
    }
    fVar7 = 3.4028235e+38;
    if (!bVar1) {
      fVar7 = fVar6;
    }
    pVVar2->Coins = fVar7;
    pVVar2 = PlayerOptions__get_Config(self,a1_01);
    pVVar3 = PlayerOptions__get_Config(self,a1_02);
    if ((pVVar3 != NULL) &&
       (pVVar2 != NULL)) {
      fVar6 = fVar5 + pVVar3->RunCoins;
      bVar1 = true;
      if (((uint)ABS(fVar6) < 0x7f800000) && (bVar1 = false, !NAN(fVar6))) {
        bVar1 = fVar6 < 0.0;
      }
      fVar7 = 3.4028235e+38;
      if (!bVar1) {
        fVar7 = fVar6;
      }
      pVVar2->RunCoins = fVar7;
      pVVar2 = PlayerOptions__get_Config(self,a1_03);
      pVVar3 = PlayerOptions__get_Config(self,a1_04);
      if ((pVVar3 != NULL) &&
         (pVVar2 != NULL)) {
        fVar6 = fVar5 + pVVar3->LifetimeCoins;
        bVar1 = true;
        if (((uint)ABS(fVar6) < 0x7f800000) && (bVar1 = false, !NAN(fVar6))) {
          bVar1 = fVar6 < 0.0;
        }
        fVar7 = 3.4028235e+38;
        if (!bVar1) {
          fVar7 = fVar6;
        }
        pVVar2->LifetimeCoins = fVar7;
        pVVar2 = PlayerOptions__get_Config(self,a1_05);
        pVVar3 = PlayerOptions__get_Config(self,a1_06);
        if ((pVVar3 != NULL) &&
           (pVVar2 != NULL)) {
          fVar6 = fVar5 + pVVar3->TotalCoins;
          bVar1 = true;
          if (((uint)ABS(fVar6) < 0x7f800000) && (bVar1 = false, !NAN(fVar6))) {
            bVar1 = fVar6 < 0.0;
          }
          pPVar4 = self->RunGoldUpdated;
          fVar7 = 3.4028235e+38;
          if (!bVar1) {
            fVar7 = fVar6;
          }
          pVVar2->TotalCoins = fVar7;
          if (pPVar4 != NULL) {
            (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value)
            ;
          }
          if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
          }
          pPVar4 = PlayerOptions_TypeInfo->statics->GoldUpdated;
          if (pPVar4 != NULL) {
            (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value)
            ;
          }
          if (self->_signalBus != NULL) {
            SignalBus__Fire_GameplaySignals_OnAfterCoinsAddedSignal_
                      (self->_signalBus,(int)_MI_Fire_GameplaySignals_OnAfterCoinsAddedSignal___,a3)
            ;
            return fVar5;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0766ebf8 VampireSurvivors.Objects.PlayerOptions$$RemoveCoins
void PlayerOptions__RemoveCoins
               (PlayerOptions *self,int value,bool removeFromLifetime,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  PlayerOptions_OnValueChanged *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  a1 = (void *)(ulong)(uint)value;
  if ((bRam000000000864f9cb & 1) == 0) {
    bRam000000000864f9cb = 1;
    a1 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,a1);
  pVVar3 = PlayerOptions__get_Config(self,a1_00);
  if (pVVar3 != NULL) {
    fVar7 = 3.4028235e+38;
    if (((uint)(float)value >> 0x17 & 0xff) < 0xff && -1 < value) {
      fVar7 = (float)value;
    }
    if (pVVar2 != NULL) {
      fVar5 = pVVar3->Coins;
      bVar1 = true;
      if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
        bVar1 = fVar5 < 0.0;
      }
      fVar6 = 3.4028235e+38;
      if (!bVar1) {
        fVar6 = fVar5;
      }
      fVar5 = 0.0;
      if (0.0 <= fVar6 - fVar7) {
        fVar5 = fVar6 - fVar7;
      }
      pVVar2->Coins = fVar5;
      if (removeFromLifetime) {
        pVVar2 = PlayerOptions__get_Config(self,a1_01);
        pVVar3 = PlayerOptions__get_Config(self,a1_02);
        if ((pVVar3 == NULL) ||
           (pVVar2 == NULL)) goto LAB_0766ed50;
        fVar5 = pVVar3->LifetimeCoins;
        bVar1 = true;
        if (((uint)ABS(fVar5) < 0x7f800000) && (bVar1 = false, !NAN(fVar5))) {
          bVar1 = fVar5 < 0.0;
        }
        fVar6 = 3.4028235e+38;
        if (!bVar1) {
          fVar6 = fVar5;
        }
        fVar5 = 0.0;
        if (0.0 <= fVar6 - fVar7) {
          fVar5 = fVar6 - fVar7;
        }
        pVVar2->LifetimeCoins = fVar5;
      }
      if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
      }
      pPVar4 = PlayerOptions_TypeInfo->statics->GoldUpdated;
      if (pPVar4 != NULL) {
        (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value);
      }
      PlayerOptions__Save(self,true,false,a3);
      return;
    }
  }
LAB_0766ed50:
  throw_null();
}
//@@ 0766ed54 VampireSurvivors.Objects.PlayerOptions$$AwardAdventureStar
void PlayerOptions__AwardAdventureStar(PlayerOptions *self,void *a1)
{
  int iVar1;
  PlayerOptions_c *pVVar2;
  void *in_x3;
  PlayerOptionsData *pVVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864f9cc & 1) == 0) {
    auVar5 = init_metadata(&PlayerOptions_TypeInfo);
    bRam000000000864f9cc = 1;
  }
  pVVar2 = PlayerOptions_TypeInfo;
  pVVar3 = self->_mainGameConfig;
  if (pVVar3 != NULL) {
    iVar1 = *(int *)&PlayerOptions_TypeInfo->field_0xe4;
    pVVar3->AdventureStars = pVVar3->AdventureStars + 1.0;
    if (iVar1 == 0) {
      pVVar2 = PlayerOptions_TypeInfo;
    }
    pPVar4 = pVVar2->statics->AdventureStarsUpdated;
    if (pPVar4 != NULL) {
      (*(pPVar4->invoke_impl).m_value)((pPVar4->method_code).m_value,(pPVar4->method).m_value);
    }
    PlayerOptions__Save(self,true,false,in_x3);
    return;
  }
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 0766edec VampireSurvivors.Objects.PlayerOptions$$InitSession
void PlayerOptions__InitSession(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->RunCoins = 0.0;
    return;
  }
  throw_null();
}
//@@ 0766ee08 VampireSurvivors.Objects.PlayerOptions$$UnlockCharacter
void PlayerOptions__UnlockCharacter(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  PlayerOptions__UnlockCharacter((PlayerOptions *)config,sig,config,in_x3);
  return;
}
//@@ 0766ee24 VampireSurvivors.Objects.PlayerOptions$$BuyCharacter
void PlayerOptions__BuyCharacter(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptions__BuyCharacter(self,sig,a2);
  return;
}
//@@ 0766ee28 VampireSurvivors.Objects.PlayerOptions$$BuySkin
void PlayerOptions__BuySkin(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptions__BuySkin(self,sig,a2);
  return;
}
//@@ 0766ee2c VampireSurvivors.Objects.PlayerOptions$$UnlockStage
void PlayerOptions__UnlockStage(PlayerOptions *self,int sig,void *a2)
{
  uint uVar1;
  long lVar2;
  PlayerOptionsData *pVVar3;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  Array_int *pAVar4;
  a1 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9cd & 1) == 0) {
    bRam000000000864f9cd = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  lVar2 = _MI_List_StageType__Add__;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->UnlockedStages, self_00 != NULL)) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = sig;
        return;
      }
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,sig,
                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 0766eedc VampireSurvivors.Objects.PlayerOptions$$UnlockWeapon
void PlayerOptions__UnlockWeapon(PlayerOptions *self,int sig,void *a2)
{
  uint uVar1;
  long lVar2;
  PlayerOptionsData *pVVar3;
  List_int *self_00;
  void *a1;
  void *extraout_x1;
  Array_int *pAVar4;
  a1 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9ce & 1) == 0) {
    bRam000000000864f9ce = 1;
    a1 = extraout_x1;
  }
  pVVar3 = PlayerOptions__get_Config(self,a1);
  lVar2 = _MI_List_WeaponType__Add__;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->UnlockedWeapons, self_00 != NULL)) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = sig;
        return;
      }
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,sig,
                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 0766ef8c VampireSurvivors.Objects.PlayerOptions$$LanguageSelected
void PlayerOptions__LanguageSelected(PlayerOptions *self,int sig,void *a2)
{
  System_String *message;
  PlayerOptionsData *pVVar1;
  System_String *str1;
  void *a1;
  str1 = (System_String *)(ulong)(uint)sig;
  message = String__Concat(_STR__Setting_language____,str1,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(message,NULL);
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar1->Language = str1;
    pVVar1 = self->_mainGameConfig;
    if (pVVar1 != NULL) {
      pVVar1->Language = str1;
      return;
    }
  }
  throw_null();
}
//@@ 0766f054 VampireSurvivors.Objects.PlayerOptions$$FullScreenChanged
void PlayerOptions__FullScreenChanged(PlayerOptions *self,int sig,void *a2)
{
  bool value;
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    value = (bool)((byte)sig & 1);
    pVVar1->Fullscreen = value;
    Screen__set_fullScreen(value,NULL);
    return;
  }
  throw_null();
}
//@@ 0766f080 VampireSurvivors.Objects.PlayerOptions$$BuyPowerUp
void PlayerOptions__BuyPowerUp(PlayerOptions *self,int sig,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  PowerUp_PowerUpLevel *self_00;
  List_VampireSurvivors_Data_PowerUp_PowerUpLevel *self_01;
  void *pvVar5;
  void *extraout_x1;
  void *a1;
  Array_VampireSurvivors_Data_PowerUp_PowerUpLevel *pAVar6;
  PlayerOptions_OnValueChanged *pPVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  pvVar5 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9d0 & 1) == 0) {
    bRam000000000864f9d0 = 1;
    pvVar5 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar4 = PlayerOptions__get_Config(self,pvVar5);
  if ((pVVar4 == NULL) ||
     (pVVar4->BoughtPowerups == NULL)) {
LAB_0766f270:
    throw_null();
  }
  List_object___GetEnumerator(pVVar4->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
  lStack_50 = lStack_68;
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  do {
    bVar3 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_PowerUpLevel__MoveNext__);
    pvVar5 = _MI_Enumerator_PowerUpLevel__Dispose__;
    if (!bVar3) {
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_PowerUpLevel__Dispose__);
      self_00 = (PowerUp_PowerUpLevel *)object_new(PowerUpLevel_TypeInfo);
      PowerUpLevel___ctor(self_00,NULL);
      if (self_00 == NULL) goto LAB_0766f270;
      self_00->PowerUp = sig;
      self_00->Level = 1;
      pVVar4 = PlayerOptions__get_Config(self,a1);
      lVar2 = _MI_List_PowerUpLevel__Add__;
      if ((pVVar4 == NULL) ||
         (self_01 = pVVar4->BoughtPowerups,
         self_01 == NULL)) goto LAB_0766f270;
      pAVar6 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar6 == NULL) goto LAB_0766f270;
      uVar1 = self_01->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_01->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = self_00;
      }
      else {
        List_object___AddWithResize
                  (self_01,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      goto LAB_0766f23c;
    }
    if (lStack_50 == 0) {
      throw_null();
    }
  } while (*(int *)(lStack_50 + 0x10) != sig);
  *(int *)(lStack_50 + 0x14) = *(int *)(lStack_50 + 0x14) + 1;
  Enumerator_object___Dispose((int)&uStack_60,pvVar5);
LAB_0766f23c:
  pPVar7 = self->PowerUpPurchased;
  if (pPVar7 != NULL) {
    (*(pPVar7->invoke_impl).m_value)((pPVar7->method_code).m_value,(pPVar7->method).m_value);
  }
  return;
}
//@@ 0766f2c8 VampireSurvivors.Objects.PlayerOptions$$OnCharacterSelectionUpdated
void PlayerOptions__OnCharacterSelectionUpdated
               (PlayerOptions *self,int signal,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)signal);
  if (pVVar1 != NULL) {
    pVVar1->SelectedCharacter = signal;
    return;
  }
  throw_null();
}
//@@ 0766f2e8 VampireSurvivors.Objects.PlayerOptions$$OnStageSelectionChanged
void PlayerOptions__OnStageSelectionChanged
               (PlayerOptions *self,int signal,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)signal);
  if (pVVar1 != NULL) {
    pVVar1->SelectedStage = signal;
    return;
  }
  throw_null();
}
//@@ 0766f308 VampireSurvivors.Objects.PlayerOptions$$ApplySoundsVolume
void PlayerOptions__ApplySoundsVolume(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  void *extraout_x1;
  PlayerOptionsData *pVVar2;
  float in_s0;
  a1 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9d1 & 1) == 0) {
    bRam000000000864f9d1 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar2 = self->_mainGameConfig;
    pVVar1->SoundsVolume = in_s0;
    if (pVVar2 != NULL) {
      pVVar2->SoundsVolume = in_s0;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__UpdateSfxVolume(in_s0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0766f38c VampireSurvivors.Objects.PlayerOptions$$ApplyMusicVolume
void PlayerOptions__ApplyMusicVolume(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  void *extraout_x1;
  PlayerOptionsData *pVVar2;
  float in_s0;
  a1 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9d2 & 1) == 0) {
    bRam000000000864f9d2 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != NULL) {
    pVVar2 = self->_mainGameConfig;
    pVVar1->MusicVolume = in_s0;
    if (pVVar2 != NULL) {
      pVVar2->MusicVolume = in_s0;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__UpdateMusicVolume(in_s0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0766f410 VampireSurvivors.Objects.PlayerOptions$$ToggleSFX
void PlayerOptions__ToggleSFX(PlayerOptions *self,int sig,void *a2)
{
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__ToggleMuteSfx(NULL);
  return;
}
//@@ 0766f460 VampireSurvivors.Objects.PlayerOptions$$ToggleMusic
void PlayerOptions__ToggleMusic(PlayerOptions *self,int sig,void *a2)
{
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__ToggleMuteMusic(NULL);
  return;
}
//@@ 0766f4b0 VampireSurvivors.Objects.PlayerOptions$$ApplyDamageNumbers
void PlayerOptions__ApplyDamageNumbers
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->DamageNumbersEnabled = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766f4d4 VampireSurvivors.Objects.PlayerOptions$$ApplyGrimdarkEffect
void PlayerOptions__ApplyGrimdarkEffect
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->GrimdarkEffectEnabled = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766f4f8 VampireSurvivors.Objects.PlayerOptions$$ApplyGlimmerCarousel
void PlayerOptions__ApplyGlimmerCarousel
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->GlimmerCarouselEnabled = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766f51c VampireSurvivors.Objects.PlayerOptions$$ApplyUseCustomHardwareCursor
void PlayerOptions__ApplyUseCustomHardwareCursor
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->UseCustomHardwareCursor = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766f540 VampireSurvivors.Objects.PlayerOptions$$ApplyVisibleJoysticks
void PlayerOptions__ApplyVisibleJoysticks
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->JoystickVisible = (bool)((byte)sig & 1);
    pVVar1 = PlayerOptions__get_Config(self,a1);
    if (pVVar1 != NULL) {
      pVVar1->SelectedJoystickType = 0;
      return;
    }
  }
  throw_null();
}
//@@ 0766f584 VampireSurvivors.Objects.PlayerOptions$$ApplyKeyboardType
void PlayerOptions__ApplyKeyboardType(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *a1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->SelectedKeyboardType = sig;
    PlayerOptions__RefreshKeyboardType(self,a1);
    return;
  }
  throw_null();
}
//@@ 076694f0 VampireSurvivors.Objects.PlayerOptions$$RefreshKeyboardType
void PlayerOptions__RefreshKeyboardType(PlayerOptions *self,void *a1)
{
  void *self_00;
  Rewired_Player *pRVar1;
  Player_ControllerHelper_MapHelper *pPVar2;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *a1_00;
  int layoutId;
  Player_ControllerHelper *pPVar4;
  if ((bRam000000000864f9d5 & 1) == 0) {
    bRam000000000864f9d5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&ReInput_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = ReInput__get_players(NULL);
  if (self_00 != NULL) {
    pRVar1 = PlayerHelper__GetPlayer(self_00,0,NULL);
    if (pRVar1 == NULL) {
      return;
    }
    if ((pRVar1->controllers != NULL) &&
       (pPVar2 = pRVar1->controllers->maps, pPVar2 != NULL)) {
      MapHelper__SetAllMapsEnabled(pPVar2,false,0,NULL);
      pVVar3 = PlayerOptions__get_Config(self,a1_00);
      if (pVVar3 != NULL) {
        pPVar4 = pRVar1->controllers;
        if (pVVar3->SelectedKeyboardType == 1) {
          if ((pPVar4 == NULL) ||
             (pPVar2 = pPVar4->maps, pPVar2 == NULL))
          goto LAB_076695e8;
          layoutId = 2;
        }
        else {
          if ((pPVar4 == NULL) ||
             (pPVar2 = pPVar4->maps, pPVar2 == NULL))
          goto LAB_076695e8;
          layoutId = 1;
        }
        MapHelper__SetMapsEnabled(pPVar2,true,0,0,layoutId,NULL);
        return;
      }
    }
  }
LAB_076695e8:
  throw_null();
}
//@@ 0766f5b8 VampireSurvivors.Objects.PlayerOptions$$RefundPowerups
void PlayerOptions__RefundPowerups(PlayerOptions *self,int sig,void *a2)
{
  int length;
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptionsData *pVVar3;
  PlayerOptions_c *pVVar4;
  void *pvVar5;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_01;
  List_VampireSurvivors_Data_PowerUp_PowerUpLevel *pLVar6;
  List_int *pLVar7;
  PlayerOptions_OnValueChanged *pPVar8;
  float fVar9;
  float fVar10;
  pvVar5 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9d6 & 1) == 0) {
    bRam000000000864f9d6 = 1;
    pvVar5 = extraout_x1;
  }
  pVVar2 = PlayerOptions__get_Config(self,pvVar5);
  pVVar3 = PlayerOptions__get_Config(self,a1);
  if ((pVVar3 != NULL) &&
     (self->_playerStats != NULL)) {
    fVar10 = pVVar3->Coins;
    fVar9 = PlayerStats__GetRefundAmount(self->_playerStats,NULL);
    if (pVVar2 != NULL) {
      fVar10 = fVar10 + fVar9;
      bVar1 = true;
      if ((((uint)fVar10 >> 0x17 & 0xff) < 0xff) && (bVar1 = false, !NAN(fVar10))) {
        bVar1 = fVar10 < 0.0;
      }
      fVar9 = 3.4028235e+38;
      if (!bVar1) {
        fVar9 = fVar10;
      }
      pVVar2->Coins = fVar9;
      pVVar2 = PlayerOptions__get_Config(self,a1_00);
      if ((pVVar2 != NULL) &&
         (pLVar6 = pVVar2->BoughtPowerups,
         pLVar6 != NULL)) {
        length = pLVar6->_size;
        pLVar6->_size = 0;
        pLVar6->_version = pLVar6->_version + 1;
        pvVar5 = extraout_x1_00;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
          pvVar5 = extraout_x1_01;
        }
        pVVar2 = PlayerOptions__get_Config(self,pvVar5);
        if ((pVVar2 != NULL) &&
           (pLVar7 = pVVar2->SealedItems, pLVar7 != NULL)) {
          pLVar7->_size = 0;
          pLVar7->_version = pLVar7->_version + 1;
          pVVar2 = PlayerOptions__get_Config(self,a1_01);
          pVVar4 = PlayerOptions_TypeInfo;
          if ((pVVar2 != NULL) &&
             (pLVar7 = pVVar2->SealedWeapons, pLVar7 != NULL)) {
            pLVar7->_size = 0;
            pLVar7->_version = pLVar7->_version + 1;
            if (*(int *)&pVVar4->field_0xe4 == 0) {
              pVVar4 = PlayerOptions_TypeInfo;
            }
            pPVar8 = pVVar4->statics->GoldUpdated;
            if (pPVar8 != NULL) {
              (*(pPVar8->invoke_impl).m_value)
                        ((pPVar8->method_code).m_value,(pPVar8->method).m_value);
            }
            pPVar8 = self->PowerUpsRefunded;
            if (pPVar8 != NULL) {
              (*(pPVar8->invoke_impl).m_value)
                        ((pPVar8->method_code).m_value,(pPVar8->method).m_value);
              return;
            }
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0766f750 VampireSurvivors.Objects.PlayerOptions$$RefundSpecificPowerupRank
void PlayerOptions__RefundSpecificPowerupRank
               (PlayerOptions *self,int sig,void *a2)
{
  int iVar1;
  void *item;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  List_int *pLVar5;
  PlayerOptions_OnValueChanged *pPVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  void *pvStack_50;
  pvVar7 = (void *)(ulong)(uint)sig;
  if ((bRam000000000864f9d7 & 1) == 0) {
    bRam000000000864f9d7 = 1;
    pvVar7 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pvStack_50 = NULL;
  pVVar3 = PlayerOptions__get_Config(self,pvVar7);
  if ((pVVar3 != NULL) &&
     (pVVar3->BoughtPowerups != NULL)) {
    List_object___GetEnumerator(pVVar3->BoughtPowerups,_MI_List_PowerUpLevel__GetEnumerator__);
    pvStack_50 = pvStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_PowerUpLevel__MoveNext__);
      item = pvStack_50;
      pvVar7 = _MI_Enumerator_PowerUpLevel__Dispose__;
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_PowerUpLevel__Dispose__);
        return;
      }
      if (pvStack_50 == NULL) {
        throw_null();
      }
    } while (*(int *)((long)pvStack_50 + 0x10) != sig);
    iVar1 = *(int *)((long)pvStack_50 + 0x14) + -1;
    *(int *)((long)pvStack_50 + 0x14) = iVar1;
    Enumerator_object___Dispose((int)&uStack_60,pvVar7);
    pvVar7 = a1;
    if (iVar1 < 1) {
      pVVar3 = PlayerOptions__get_Config(self,a1);
      if ((pVVar3 == NULL) ||
         (pVVar3->BoughtPowerups == NULL))
      goto LAB_0766f9ec;
      List_object___Remove(pVVar3->BoughtPowerups,item,_MI_List_PowerUpLevel__Remove__);
      pvVar7 = extraout_x1_00;
    }
    pVVar3 = PlayerOptions__get_Config(self,pvVar7);
    pVVar4 = PlayerOptions__get_Config(self,a1_00);
    if ((pVVar4 != NULL) &&
       (self->_playerStats != NULL)) {
      fVar9 = pVVar4->Coins;
      fVar8 = PlayerStats__GetRefundAmountForCurrentPowerupLevel(self->_playerStats,sig,NULL)
      ;
      if (pVVar3 != NULL) {
        fVar9 = fVar9 + fVar8;
        bVar2 = true;
        if ((((uint)fVar9 >> 0x17 & 0xff) < 0xff) && (bVar2 = false, !NAN(fVar9))) {
          bVar2 = fVar9 < 0.0;
        }
        fVar8 = 3.4028235e+38;
        if (!bVar2) {
          fVar8 = fVar9;
        }
        pVVar3->Coins = fVar8;
        if ((0x2a < sig - 0x18U) || ((1L << ((ulong)(sig - 0x18U) & 0x3f) & 0x40000000035U) == 0)) {
LAB_0766f96c:
          if (*(int *)&PlayerOptions_TypeInfo->field_0xe4 == 0) {
          }
          pPVar6 = PlayerOptions_TypeInfo->statics->GoldUpdated;
          if (pPVar6 != NULL) {
            (*(pPVar6->invoke_impl).m_value)((pPVar6->method_code).m_value,(pPVar6->method).m_value)
            ;
          }
          pvVar7 = self->SpecificPowerUpLevelRefunded;
          if (pvVar7 != NULL) {
            (**(code **)((long)pvVar7 + 0x18))
                      (*(undefined8 *)((long)pvVar7 + 0x40),sig,*(undefined8 *)((long)pvVar7 + 0x28)
                      );
          }
          return;
        }
        pVVar3 = PlayerOptions__get_Config(self,a1_01);
        if ((pVVar3 != NULL) &&
           (pLVar5 = pVVar3->SealedItems, pLVar5 != NULL)) {
          pLVar5->_size = 0;
          pLVar5->_version = pLVar5->_version + 1;
          pVVar3 = PlayerOptions__get_Config(self,a1_02);
          if ((pVVar3 != NULL) &&
             (pLVar5 = pVVar3->SealedWeapons, pLVar5 != NULL)) {
            pLVar5->_size = 0;
            pLVar5->_version = pLVar5->_version + 1;
            goto LAB_0766f96c;
          }
        }
      }
    }
  }
LAB_0766f9ec:
  throw_null();
}
//@@ 0766fa44 VampireSurvivors.Objects.PlayerOptions$$ApplyFlashingVFX
void PlayerOptions__ApplyFlashingVFX(PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->FlashingVFXEnabled = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766fa68 VampireSurvivors.Objects.PlayerOptions$$ApplyHideStageProgression
void PlayerOptions__ApplyHideStageProgression
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->HideProgress = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766fa8c VampireSurvivors.Objects.PlayerOptions$$ToggleMovingBackground
void PlayerOptions__ToggleMovingBackground
               (PlayerOptions *self,int sig,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)sig);
  if (pVVar1 != NULL) {
    pVVar1->DisableMovingBackground = (bool)((byte)sig & 1);
    return;
  }
  throw_null();
}
//@@ 0766fab0 VampireSurvivors.Objects.PlayerOptions$$ApplyHideXpBar
void PlayerOptions__ApplyHideXpBar(PlayerOptions *self,int sig,void *a2)
{
  return;
}
//@@ 0766fab4 VampireSurvivors.Objects.PlayerOptions$$ApplyStreamerSafeMusic
void PlayerOptions__ApplyStreamerSafeMusic
               (PlayerOptions *self,int signal,void *a2)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = PlayerOptions__get_Config(self,(void *)(ulong)(uint)signal);
  if (pVVar1 != NULL) {
    pVVar1->StreamSafeEnabled = (bool)((byte)signal & 1);
    return;
  }
  throw_null();
}
//@@ 076675a0 VampireSurvivors.Objects.PlayerOptions$$ApplyPixelFontDefault
void PlayerOptions__ApplyPixelFontDefault(PlayerOptions *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  pVVar2 = PlayerOptions__get_Config(self,a1);
  if (pVVar2 != NULL) {
    bVar1 = String__IsNullOrEmpty(pVVar2->saveDate,NULL);
    a1_01 = a1_00;
    if (bVar1) {
      pVVar2 = PlayerOptions__get_Config(self,a1_00);
      if (pVVar2 == NULL) goto LAB_076675e8;
      pVVar2->PixelFont = false;
      a1_01 = extraout_x1;
    }
    pVVar2 = PlayerOptions__get_Config(self,a1_01);
    if (pVVar2 != NULL) {
      pVVar2->PixelFont = false;
      return;
    }
  }
LAB_076675e8:
  throw_null();
}
//@@ 0766fad8 VampireSurvivors.Objects.PlayerOptions$$GetLifetimeDamageWithWeaponCrossSilo
float PlayerOptions__GetLifetimeDamageWithWeaponCrossSilo
                (PlayerOptions *self,int weaponType,void *a2)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar2;
  float fVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  if ((self->_mainGameConfig != NULL) &&
     (self_00 = self->_mainGameConfig->SilosSaveData,
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_SiloType__PlayerOptionsData__GetEnumerator__);
    fVar3 = 0.0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_SiloType__PlayerOptionsData__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_70,_MI_Enumerator_SiloType__PlayerOptionsData__Dispose__);
        return fVar3;
      }
      if (lStack_58 == 0) break;
      fVar2 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                        (*(void **)(lStack_58 + 600),weaponType,0.0,
                         _MI_GetValueOrDefault_WeaponType__float___);
      fVar3 = fVar3 + fVar2;
    }
    throw_null();
  }
  throw_null();
}
//@@ 0766fc60 VampireSurvivors.Objects.PlayerOptions$$GetLifetimeDamageOfTypeCrossSilo
float PlayerOptions__GetLifetimeDamageOfTypeCrossSilo
                (PlayerOptions *self,int damageType,void *a2)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar2;
  float fVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  if ((self->_mainGameConfig != NULL) &&
     (self_00 = self->_mainGameConfig->SilosSaveData,
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_SiloType__PlayerOptionsData__GetEnumerator__);
    fVar3 = 0.0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_SiloType__PlayerOptionsData__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_70,_MI_Enumerator_SiloType__PlayerOptionsData__Dispose__);
        return fVar3;
      }
      if (lStack_58 == 0) break;
      fVar2 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                        (*(void **)(lStack_58 + 0x260),damageType,0.0,
                         _MI_GetValueOrDefault_DamageType__float___);
      fVar3 = fVar3 + fVar2;
    }
    throw_null();
  }
  throw_null();
}
//@@ 0766fde8 VampireSurvivors.Objects.PlayerOptions$$GetLifetimeWeaponKillCountCrossSilo
int PlayerOptions__GetLifetimeWeaponKillCountCrossSilo
              (PlayerOptions *self,void *weaponTypes,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar3;
  int iVar4;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  puStack_a8 = NULL;
  uStack_b0 = 0;
  lStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lStack_78 = 0;
  uStack_80 = 0;
  if ((self->_mainGameConfig != NULL) &&
     (self_00 = self->_mainGameConfig->SilosSaveData,
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_SiloType__PlayerOptionsData__GetEnumerator__);
    iVar4 = 0;
    lStack_78 = lStack_c0;
    while( true ) {
      uVar1 = uStack_d8;
      bVar2 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_SiloType__PlayerOptionsData__MoveNext__);
      if (!bVar2) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_90,_MI_Enumerator_SiloType__PlayerOptionsData__Dispose__);
        return iVar4;
      }
      if (lStack_78 == 0) break;
      if (*(System_Collections_Generic_Dictionary_TKey__TValue_ **)(lStack_78 + 0x238) ==
          NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__int___GetEnumerator
                (*(System_Collections_Generic_Dictionary_TKey__TValue_ **)(lStack_78 + 0x238),
                 _MI_Dictionary_WeaponType__int__GetEnumerator__);
      uStack_d8 = 0;
      puStack_a8 = puStack_d0;
      uStack_b0 = uVar1;
      lStack_98 = lStack_c0;
      uStack_a0 = uStack_c8;
      while (bVar2 = Enumerator_Int32Enum__int___MoveNext
                               ((int)&uStack_b0,_MI_Enumerator_WeaponType__int__MoveNext__),
            uVar1 = uStack_a0, bVar2) {
        if (weaponTypes == NULL) {
          throw_null();
        }
        bVar2 = List_Int32Enum___Contains
                          (weaponTypes,(int)uStack_a0,_MI_List_WeaponType__Contains__);
        iVar3 = (int)((ulong)uVar1 >> 0x20);
        if (!bVar2) {
          iVar3 = 0;
        }
        iVar4 = iVar3 + iVar4;
      }
      Enumerator_Int32Enum__int___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponType__int__Dispose__)
      ;
      puStack_d0 = &uStack_b0;
    }
    throw_null();
  }
  throw_null();
}
//@@ 076700e0 VampireSurvivors.Objects.PlayerOptions$$GetLifetimeDefeatedDaemonCountCrossSilo
int PlayerOptions__GetLifetimeDefeatedDaemonCountCrossSilo
              (PlayerOptions *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864f9db & 1) == 0) {
    auVar4 = init_metadata(&MI_KeyValuePair_SiloType__PlayerOptionsData__get_Value__);
    bRam000000000864f9db = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if ((self->_mainGameConfig != NULL) &&
     (self_00 = self->_mainGameConfig->SilosSaveData, uVar2 = 0,
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_SiloType__PlayerOptionsData__GetEnumerator__);
    iVar3 = 0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_SiloType__PlayerOptionsData__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_60,_MI_Enumerator_SiloType__PlayerOptionsData__Dispose__);
        return iVar3;
      }
      if (lStack_48 == 0) break;
      iVar3 = *(int *)(lStack_48 + 0x2a8) + iVar3;
    }
    throw_null();
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 0767023c VampireSurvivors.Objects.PlayerOptions$$.cctor
void PlayerOptions___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__PlayerOptions_Save_,1,0,0,NULL);
  (PlayerOptions_TypeInfo->statics->MarkerSave).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
