//@@ 07a7d294 VampireSurvivors.Objects.Characters.CharacterController$$get_CharacterBars
VampireSurvivors_UI_Player_CharacterBarsManager *
CharacterController__get_CharacterBars
          (CharacterController *self,void *a1)
{
  return self->_characterBars;
}
//@@ 07a7d29c VampireSurvivors.Objects.Characters.CharacterController$$get_IsIgnoringWalls
bool CharacterController__get_IsIgnoringWalls
               (CharacterController *self,void *a1)
{
  return self->_tempIgnoreWalls;
}
//@@ 07a7d2a4 VampireSurvivors.Objects.Characters.CharacterController$$get_TrackedByCamera
bool CharacterController__get_TrackedByCamera
               (CharacterController *self,void *a1)
{
  return self->TrackedByCamera;
}
//@@ 07a7d2ac VampireSurvivors.Objects.Characters.CharacterController$$set_TrackedByCamera
void CharacterController__set_TrackedByCamera
               (CharacterController *self,bool value,void *a2)
{
  self->TrackedByCamera = value;
  return;
}
//@@ 07a7d2b4 VampireSurvivors.Objects.Characters.CharacterController$$get_IsInWSFinalStage
bool CharacterController__get_IsInWSFinalStage
               (CharacterController *self,void *a1)
{
  return self->IsInWSFinalStage;
}
//@@ 07a7d2bc VampireSurvivors.Objects.Characters.CharacterController$$set_IsInWSFinalStage
void CharacterController__set_IsInWSFinalStage
               (CharacterController *self,bool value,void *a2)
{
  self->IsInWSFinalStage = value;
  return;
}
//@@ 07a7d2c4 VampireSurvivors.Objects.Characters.CharacterController$$get_IsFyreSlayer
bool CharacterController__get_IsFyreSlayer
               (CharacterController *self,void *a1)
{
  return self->IsFyreSlayer;
}
//@@ 07a7d2cc VampireSurvivors.Objects.Characters.CharacterController$$set_IsFyreSlayer
void CharacterController__set_IsFyreSlayer
               (CharacterController *self,bool value,void *a2)
{
  self->IsFyreSlayer = value;
  return;
}
//@@ 07a7d2d4 VampireSurvivors.Objects.Characters.CharacterController$$get_Level
int CharacterController__get_Level
              (CharacterController *self,void *a1)
{
  return self->_level;
}
//@@ 07a7d2dc VampireSurvivors.Objects.Characters.CharacterController$$set_Level
void CharacterController__set_Level
               (CharacterController *self,int value,void *a2)
{
  self->_level = value;
  return;
}
//@@ 07a7d2e4 VampireSurvivors.Objects.Characters.CharacterController$$get_MaxWeaponCount
int CharacterController__get_MaxWeaponCount
              (CharacterController *self,void *a1)
{
  return self->_maxWeaponBonus + self->_maxWeaponCount;
}
//@@ 07a7d2f4 VampireSurvivors.Objects.Characters.CharacterController$$set_MaxWeaponCount
void CharacterController__set_MaxWeaponCount
               (CharacterController *self,int value,void *a2)
{
  self->_maxWeaponCount = value;
  return;
}
//@@ 07a7d2fc VampireSurvivors.Objects.Characters.CharacterController$$get_MaxAccessoryCount
int CharacterController__get_MaxAccessoryCount
              (CharacterController *self,void *a1)
{
  return self->_maxAccessoryBonus + self->_maxAccessoryCount;
}
//@@ 07a7d30c VampireSurvivors.Objects.Characters.CharacterController$$get_MaxWeaponBonus
int CharacterController__get_MaxWeaponBonus
              (CharacterController *self,void *a1)
{
  return self->_maxWeaponBonus;
}
//@@ 07a7d314 VampireSurvivors.Objects.Characters.CharacterController$$set_MaxWeaponBonus
void CharacterController__set_MaxWeaponBonus
               (CharacterController *self,int value,void *a2)
{
  self->_maxWeaponBonus = value;
  return;
}
//@@ 07a7d31c VampireSurvivors.Objects.Characters.CharacterController$$get_MaxAccessoryBonus
int CharacterController__get_MaxAccessoryBonus
              (CharacterController *self,void *a1)
{
  return self->_maxAccessoryBonus;
}
//@@ 07a7d324 VampireSurvivors.Objects.Characters.CharacterController$$set_MaxAccessoryBonus
void CharacterController__set_MaxAccessoryBonus
               (CharacterController *self,int value,void *a2)
{
  self->_maxAccessoryBonus = value;
  return;
}
//@@ 07a7d32c VampireSurvivors.Objects.Characters.CharacterController$$get_DefaultSpriteWidth
float CharacterController__get_DefaultSpriteWidth
                (CharacterController *self,void *a1)
{
  return self->_defaultSpriteWidth;
}
//@@ 07a7d334 VampireSurvivors.Objects.Characters.CharacterController$$get_PlayerStats
PlayerModifierStats *
CharacterController__get_PlayerStats
          (CharacterController *self,void *a1)
{
  return self->_playerStats;
}
//@@ 07a7d33c VampireSurvivors.Objects.Characters.CharacterController$$get_PetManager
PetManager *
CharacterController__get_PetManager
          (CharacterController *self,void *a1)
{
  PetManager **ppVVar1;
  bool bVar2;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  PetManager *pVVar3;
  if ((bRam000000000865154a & 1) == 0) {
    bRam000000000865154a = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_petManager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  ppVVar1 = &self->_petManager;
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar2) {
    self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      pVVar3 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_PetManager___);
      *ppVVar1 = pVVar3;
      if (*ppVVar1 != NULL) {
        PetManager__Init(*ppVVar1,self,NULL);
        goto LAB_07a7d3ec;
      }
    }
    throw_null();
  }
LAB_07a7d3ec:
  return *ppVVar1;
}
//@@ 07a7d400 VampireSurvivors.Objects.Characters.CharacterController$$get_DeficiencyControl
Algorithm_CharacterADControl *
CharacterController__get_DeficiencyControl
          (CharacterController *self,void *a1)
{
  return self->_deficiencyControl;
}
//@@ 07a7d408 VampireSurvivors.Objects.Characters.CharacterController$$get_PickupMode
int CharacterController__get_PickupMode
              (CharacterController *self,void *a1)
{
  return self->_pickupMode;
}
//@@ 07a7d410 VampireSurvivors.Objects.Characters.CharacterController$$set_PickupMode
void CharacterController__set_PickupMode
               (CharacterController *self,int value,void *a2)
{
  self->_pickupMode = value;
  return;
}
//@@ 07a7d418 VampireSurvivors.Objects.Characters.CharacterController$$get_AlwaysCoinBag
bool CharacterController__get_AlwaysCoinBag
               (CharacterController *self,void *a1)
{
  return self->AlwaysCoinBag;
}
//@@ 07a7d420 VampireSurvivors.Objects.Characters.CharacterController$$set_AlwaysCoinBag
void CharacterController__set_AlwaysCoinBag
               (CharacterController *self,bool value,void *a2)
{
  self->AlwaysCoinBag = value;
  return;
}
//@@ 07a7d428 VampireSurvivors.Objects.Characters.CharacterController$$get_AlwaysRoast
bool CharacterController__get_AlwaysRoast
               (CharacterController *self,void *a1)
{
  return self->AlwaysRoast;
}
//@@ 07a7d430 VampireSurvivors.Objects.Characters.CharacterController$$set_AlwaysRoast
void CharacterController__set_AlwaysRoast
               (CharacterController *self,bool value,void *a2)
{
  self->AlwaysRoast = value;
  return;
}
//@@ 07a7d438 VampireSurvivors.Objects.Characters.CharacterController$$get_AlwaysRandomLimitBreak
bool CharacterController__get_AlwaysRandomLimitBreak
               (CharacterController *self,void *a1)
{
  return self->AlwaysRandomLimitBreak;
}
//@@ 07a7d440 VampireSurvivors.Objects.Characters.CharacterController$$set_AlwaysRandomLimitBreak
void CharacterController__set_AlwaysRandomLimitBreak
               (CharacterController *self,bool value,void *a2)
{
  self->AlwaysRandomLimitBreak = value;
  return;
}
//@@ 07a7d448 VampireSurvivors.Objects.Characters.CharacterController$$get_IsCharacterMorphed
bool CharacterController__get_IsCharacterMorphed
               (CharacterController *self,void *a1)
{
  return self->_isCharacterMorphed;
}
//@@ 07a7d450 VampireSurvivors.Objects.Characters.CharacterController$$get_OnEveryLevelUp
ModifierStats *
CharacterController__get_OnEveryLevelUp
          (CharacterController *self,void *a1)
{
  return self->_onEveryLevelUp;
}
//@@ 07a7d458 VampireSurvivors.Objects.Characters.CharacterController$$get_OnEveryFollowerAdded
OnEveryFollowerAdded *
CharacterController__get_OnEveryFollowerAdded
          (CharacterController *self,void *a1)
{
  return self->_onEveryFollowerAdded;
}
//@@ 07a7d460 VampireSurvivors.Objects.Characters.CharacterController$$get_OnEveryWeapon
ModifierStats *
CharacterController__get_OnEveryWeapon
          (CharacterController *self,void *a1)
{
  return self->_onEveryWeapon;
}
//@@ 07a7d468 VampireSurvivors.Objects.Characters.CharacterController$$get_OnEveryAccessory
ModifierStats *
CharacterController__get_OnEveryAccessory
          (CharacterController *self,void *a1)
{
  return self->_onEveryAccessory;
}
//@@ 07a7d470 VampireSurvivors.Objects.Characters.CharacterController$$get_OnEveryEquipment
ModifierStats *
CharacterController__get_OnEveryEquipment
          (CharacterController *self,void *a1)
{
  return self->_onEveryEquipment;
}
//@@ 07a7d478 VampireSurvivors.Objects.Characters.CharacterController$$get_CachedTransform
UnityEngine_Transform *
CharacterController__get_CachedTransform
          (CharacterController *self,void *a1)
{
  return self->_cachedTransform;
}
//@@ 07a7d480 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentPos
UnityEngine_Vector2
CharacterController__get_CurrentPos
          (CharacterController *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  if (self->_cachedTransform != NULL) {
    UVar1 = Transform__get_position(self->_cachedTransform,NULL);
    return UVar1._0_8_;
  }
  throw_null();
}
//@@ 07a7d498 VampireSurvivors.Objects.Characters.CharacterController$$get_Velocity
UnityEngine_Vector2
CharacterController__get_Velocity
          (CharacterController *self,void *a1)
{
  float fVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  if (self->_inBounds == false) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    UVar2 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  }
  else {
    UVar3 = self->_currentDirection;
    fVar1 = CharacterController__get_Speed(self,a1);
    UVar2.x = UVar3.x * fVar1;
    UVar2.y = UVar3.y * fVar1;
  }
  return UVar2;
}
//@@ 07a7d588 VampireSurvivors.Objects.Characters.CharacterController$$get_ScaledVelocity
UnityEngine_Vector2
CharacterController__get_ScaledVelocity
          (CharacterController *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  if ((bRam000000000865154b & 1) == 0) {
    bRam000000000865154b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar1 = GameManager__get_PlayerPxSpeed(NULL);
  fVar2 = (float)(*self->klass->vt_PMoveSpeed)(self,self->klass->mi_PMoveSpeed);
  fVar2 = fVar1 * fVar2 * self->_slowMultiplier;
  fVar1 = 2.1474836e+09;
  if (fVar2 <= 2.1474836e+09) {
    fVar1 = fVar2;
  }
  fVar3 = -2.1474836e+09;
  if (-2.1474836e+09 <= fVar2) {
    fVar3 = fVar1;
  }
  UVar4.x = (self->_currentDirection).x * fVar3;
  UVar4.y = (self->_currentDirection).y * fVar3;
  return UVar4;
}
//@@ 07a7d634 VampireSurvivors.Objects.Characters.CharacterController$$get_ExternalVelocity
Unity_Mathematics_float2
CharacterController__get_ExternalVelocity
          (CharacterController *self,void *a1)
{
  return self->ExternalVelocity;
}
//@@ 07a7d640 VampireSurvivors.Objects.Characters.CharacterController$$set_ExternalVelocity
void CharacterController__set_ExternalVelocity
               (CharacterController *self,
               Unity_Mathematics_float2 value,void *a2)
{
  (self->ExternalVelocity).x = value.x;
  (self->ExternalVelocity).y = value.y;
  return;
}
//@@ 07a7d64c VampireSurvivors.Objects.Characters.CharacterController$$get_FrameWalk
float CharacterController__get_FrameWalk
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  float fVar5;
  fVar1 = (float)(*self->klass->vt_PMoveSpeed)(self,self->klass->mi_PMoveSpeed);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_PlayerPxSpeed(NULL);
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  UVar4 = self->_currentDirection;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = UVar4.x;
  fVar5 = UVar4.y;
  return fVar1 * fVar2 * SQRT(fVar3 * fVar3 + fVar5 * fVar5);
}
//@@ 07a7d720 VampireSurvivors.Objects.Characters.CharacterController$$get_Walked
float CharacterController__get_Walked
                (CharacterController *self,void *a1)
{
  return self->_walked;
}
//@@ 07a7d728 VampireSurvivors.Objects.Characters.CharacterController$$set_Walked
void CharacterController__set_Walked
               (CharacterController *self,float value,void *a2)
{
  self->_walked = value;
  return;
}
//@@ 07a7d4fc VampireSurvivors.Objects.Characters.CharacterController$$get_Speed
float CharacterController__get_Speed
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = (float)(*self->klass->vt_PMoveSpeed)(self,self->klass->mi_PMoveSpeed);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_PlayerPxSpeed(NULL);
  fVar3 = PauseSystem__get_DeltaTime(NULL);
  return fVar1 * fVar2 * fVar3;
}
//@@ 07a7d730 VampireSurvivors.Objects.Characters.CharacterController$$get_LastFacingDirection
UnityEngine_Vector2
CharacterController__get_LastFacingDirection
          (CharacterController *self,void *a1)
{
  return self->_lastFacingDirection;
}
//@@ 07a7d73c VampireSurvivors.Objects.Characters.CharacterController$$set_LastFacingDirection
void CharacterController__set_LastFacingDirection
               (CharacterController *self,
               UnityEngine_Vector2 value,void *a2)
{
  (self->_lastFacingDirection).x = value.x;
  (self->_lastFacingDirection).y = value.y;
  return;
}
//@@ 07a7d748 VampireSurvivors.Objects.Characters.CharacterController$$get_ActionButtonPressed
bool CharacterController__get_ActionButtonPressed
               (CharacterController *self,void *a1)
{
  return self->_actionButtonPressed;
}
//@@ 07a7d750 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentDirection
UnityEngine_Vector2
CharacterController__get_CurrentDirection
          (CharacterController *self,void *a1)
{
  return self->_currentDirection;
}
//@@ 07a7d75c VampireSurvivors.Objects.Characters.CharacterController$$set_CurrentDirection
void CharacterController__set_CurrentDirection
               (CharacterController *self,
               UnityEngine_Vector2 value,void *a2)
{
  (self->_currentDirection).x = value.x;
  (self->_currentDirection).y = value.y;
  return;
}
//@@ 07a7d768 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentDirectionRaw
UnityEngine_Vector2
CharacterController__get_CurrentDirectionRaw
          (CharacterController *self,void *a1)
{
  return self->_currentDirectionRaw;
}
//@@ 07a7d774 VampireSurvivors.Objects.Characters.CharacterController$$get_LastMovementDirection
UnityEngine_Vector2
CharacterController__get_LastMovementDirection
          (CharacterController *self,void *a1)
{
  return self->_lastMovementDirection;
}
//@@ 07a7d780 VampireSurvivors.Objects.Characters.CharacterController$$get_rtGhosts
SpriteTrail *
CharacterController__get_rtGhosts
          (CharacterController *self,void *a1)
{
  return self->_spriteTrail;
}
//@@ 07a7d788 VampireSurvivors.Objects.Characters.CharacterController$$get_Xp
float CharacterController__get_Xp
                (CharacterController *self,void *a1)
{
  return self->_xp;
}
//@@ 07a7d790 VampireSurvivors.Objects.Characters.CharacterController$$set_Xp
void CharacterController__set_Xp
               (CharacterController *self,float value,void *a2)
{
  self->_xp = value;
  return;
}
//@@ 07a7d798 VampireSurvivors.Objects.Characters.CharacterController$$get_IsAnimForced
bool CharacterController__get_IsAnimForced
               (CharacterController *self,void *a1)
{
  return self->_isAnimForced;
}
//@@ 07a7d7a0 VampireSurvivors.Objects.Characters.CharacterController$$set_IsAnimForced
void CharacterController__set_IsAnimForced
               (CharacterController *self,bool value,void *a2)
{
  self->_isAnimForced = value;
  return;
}
//@@ 07a7d7a8 VampireSurvivors.Objects.Characters.CharacterController$$get_CanFlip
bool CharacterController__get_CanFlip
               (CharacterController *self,void *a1)
{
  return self->_canFlip;
}
//@@ 07a7d7b0 VampireSurvivors.Objects.Characters.CharacterController$$set_CanFlip
void CharacterController__set_CanFlip
               (CharacterController *self,bool value,void *a2)
{
  self->_canFlip = value;
  return;
}
//@@ 07a7d7b8 VampireSurvivors.Objects.Characters.CharacterController$$get_PlayerInput
Rewired_Player *
CharacterController__get_PlayerInput
          (CharacterController *self,void *a1)
{
  return (Rewired_Player *)self->_player;
}
//@@ 07a7d7c0 VampireSurvivors.Objects.Characters.CharacterController$$get_weaponSelection
void * CharacterController__get_weaponSelection
                 (CharacterController *self,void *a1)
{
  return self->_weaponSelection;
}
//@@ 07a7d7c8 VampireSurvivors.Objects.Characters.CharacterController$$set_weaponSelection
void CharacterController__set_weaponSelection
               (CharacterController *self,void *value,void *a2)
{
  self->_weaponSelection = value;
  return;
}
//@@ 07a7d7d8 VampireSurvivors.Objects.Characters.CharacterController$$get_StartingWeaponType
int CharacterController__get_StartingWeaponType
              (CharacterController *self,void *a1)
{
  return self->_startingWeaponType;
}
//@@ 07a7d7e0 VampireSurvivors.Objects.Characters.CharacterController$$get_WeaponsManager
CharacterWeaponsManager *
CharacterController__get_WeaponsManager
          (CharacterController *self,void *a1)
{
  return self->_weaponsManager;
}
//@@ 07a7d7e8 VampireSurvivors.Objects.Characters.CharacterController$$get_AccessoriesManager
CharacterAccessoriesManager *
CharacterController__get_AccessoriesManager
          (CharacterController *self,void *a1)
{
  return self->_accessoriesManager;
}
//@@ 07a7d7f0 VampireSurvivors.Objects.Characters.CharacterController$$SetStartingWeaponFromWeaponSelector
void CharacterController__SetStartingWeaponFromWeaponSelector
               (CharacterController *self,int weaponType,
               void *a2)
{
  self->_startingWeaponType = weaponType;
  return;
}
//@@ 07a7d7f8 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentCharacterData
CharacterData *
CharacterController__get_CurrentCharacterData
          (CharacterController *self,void *a1)
{
  return self->_currentCharacterData;
}
//@@ 07a7d800 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentSkinData
CharacterData *
CharacterController__get_CurrentSkinData
          (CharacterController *self,void *a1)
{
  return self->_currentSkinData;
}
//@@ 07a7d808 VampireSurvivors.Objects.Characters.CharacterController$$get_CharacterType
int CharacterController__get_CharacterType
              (CharacterController *self,void *a1)
{
  return self->_characterType;
}
//@@ 07a7d810 VampireSurvivors.Objects.Characters.CharacterController$$get_MorphedCharacterType
int CharacterController__get_MorphedCharacterType
              (CharacterController *self,void *a1)
{
  return self->_morphedCharacterType;
}
//@@ 07a7d818 VampireSurvivors.Objects.Characters.CharacterController$$get_MultiplayerRevivalProportion
float CharacterController__get_MultiplayerRevivalProportion
                (CharacterController *self,void *a1)
{
  return self->_multiplayerRevivalProportion;
}
//@@ 07a7d820 VampireSurvivors.Objects.Characters.CharacterController$$get_MultiplayerRevivalAllowed
bool CharacterController__get_MultiplayerRevivalAllowed
               (CharacterController *self,void *a1)
{
  return self->_multiplayerRevivalAllowed;
}
//@@ 07a7d828 VampireSurvivors.Objects.Characters.CharacterController$$get_CountsAsMainCharacterForRevivals
bool CharacterController__get_CountsAsMainCharacterForRevivals
               (CharacterController *self,void *a1)
{
  return self->CountsAsMainCharacterForRevivals;
}
//@@ 07a7d830 VampireSurvivors.Objects.Characters.CharacterController$$set_CountsAsMainCharacterForRevivals
void CharacterController__set_CountsAsMainCharacterForRevivals
               (CharacterController *self,bool value,void *a2)
{
  self->CountsAsMainCharacterForRevivals = value;
  return;
}
//@@ 07a7d838 VampireSurvivors.Objects.Characters.CharacterController$$get_CameraTarget
UnityEngine_Transform *
CharacterController__get_CameraTarget
          (CharacterController *self,void *a1)
{
  UnityEngine_Transform **ppUVar1;
  undefined1 auVar2 [12];
  bool bVar3;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  GameManager *pVVar4;
  CoopConfig *pVVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *self_01;
  float fVar7;
  if ((bRam000000000865154e & 1) == 0) {
    bRam000000000865154e = 1;
    a1 = extraout_x1;
  }
  bVar3 = CharacterController__ShouldStopAtScreenEdge(self,a1);
  if (!bVar3) {
    pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
    return pUVar6;
  }
  pUVar6 = self->_multiplayerCameraTargetTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  ppUVar1 = &self->_multiplayerCameraTargetTransform;
  bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar6,NULL,NULL);
  if (bVar3) {
    self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_00,NULL);
    if (self_00 == NULL) goto LAB_07a7d9a0;
    pUVar6 = GameObject__get_transform(self_00,NULL);
    self->_multiplayerCameraTargetTransform = pUVar6;
    self_01 = self->_multiplayerCameraTargetTransform;
    pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_01 == NULL) goto LAB_07a7d9a0;
    Transform__SetParent(self_01,pUVar6,NULL);
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL)) &&
     (*ppUVar1 != NULL)) {
    fVar7 = pVVar5->_fixedCameraOffsetPixels;
    pUVar6 = Component__get_transform((UnityEngine_Component *)*ppUVar1,NULL);
    if (pUVar6 != NULL) {
      auVar2._4_8_ = 0;
      auVar2._0_4_ = fVar7 * 0.01;
      Transform__set_localPosition(pUVar6,(UnityEngine_Vector3)(auVar2 << 0x20),NULL);
      return *ppUVar1;
    }
  }
LAB_07a7d9a0:
  throw_null();
}
//@@ 07a7db90 VampireSurvivors.Objects.Characters.CharacterController$$get_IsFlipped
bool CharacterController__get_IsFlipped
               (CharacterController *self,void *a1)
{
  return self->_isFlipped;
}
//@@ 07a7db98 VampireSurvivors.Objects.Characters.CharacterController$$set_IsFlipped
void CharacterController__set_IsFlipped
               (CharacterController *self,bool value,void *a2)
{
  self->_isFlipped = value;
  return;
}
//@@ 07a7dba0 VampireSurvivors.Objects.Characters.CharacterController$$get_IsLastBreathEnabled
bool CharacterController__get_IsLastBreathEnabled
               (CharacterController *self,void *a1)
{
  return self->_isLastBreathEnabled;
}
//@@ 07a7dba8 VampireSurvivors.Objects.Characters.CharacterController$$set_IsLastBreathEnabled
void CharacterController__set_IsLastBreathEnabled
               (CharacterController *self,bool value,void *a2)
{
  self->_isLastBreathEnabled = value;
  return;
}
//@@ 07a7dbb0 VampireSurvivors.Objects.Characters.CharacterController$$get_OnLastBreath
System_Action *
CharacterController__get_OnLastBreath
          (CharacterController *self,void *a1)
{
  return self->_onLastBreath;
}
//@@ 07a7dbb8 VampireSurvivors.Objects.Characters.CharacterController$$set_OnLastBreath
void CharacterController__set_OnLastBreath
               (CharacterController *self,System_Action *value,
               void *a2)
{
  self->_onLastBreath = value;
  return;
}
//@@ 07a7dbc8 VampireSurvivors.Objects.Characters.CharacterController$$get_HasAnyCriticalHPSkill
bool CharacterController__get_HasAnyCriticalHPSkill
               (CharacterController *self,void *a1)
{
  return self->_hasAnyCriticalHPSkill;
}
//@@ 07a7dbd0 VampireSurvivors.Objects.Characters.CharacterController$$set_HasAnyCriticalHPSkill
void CharacterController__set_HasAnyCriticalHPSkill
               (CharacterController *self,bool value,void *a2)
{
  self->_hasAnyCriticalHPSkill = value;
  return;
}
//@@ 07a7dbd8 VampireSurvivors.Objects.Characters.CharacterController$$get_IsCriticalHPEnabled
bool CharacterController__get_IsCriticalHPEnabled
               (CharacterController *self,void *a1)
{
  return self->_isCriticalHPEnabled;
}
//@@ 07a7dbe0 VampireSurvivors.Objects.Characters.CharacterController$$set_IsCriticalHPEnabled
void CharacterController__set_IsCriticalHPEnabled
               (CharacterController *self,bool value,void *a2)
{
  self->_isCriticalHPEnabled = value;
  return;
}
//@@ 07a7dbe8 VampireSurvivors.Objects.Characters.CharacterController$$get_OnCriticalHP
System_Action *
CharacterController__get_OnCriticalHP
          (CharacterController *self,void *a1)
{
  return self->_onCriticalHP;
}
//@@ 07a7dbf0 VampireSurvivors.Objects.Characters.CharacterController$$set_OnCriticalHP
void CharacterController__set_OnCriticalHP
               (CharacterController *self,System_Action *value,
               void *a2)
{
  self->_onCriticalHP = value;
  return;
}
//@@ 07a7dc00 VampireSurvivors.Objects.Characters.CharacterController$$get_ShieldInvulTime
float CharacterController__get_ShieldInvulTime
                (CharacterController *self,void *a1)
{
  return self->_shieldInvulTime;
}
//@@ 07a7dc08 VampireSurvivors.Objects.Characters.CharacterController$$set_ShieldInvulTime
void CharacterController__set_ShieldInvulTime
               (CharacterController *self,float value,void *a2)
{
  self->_shieldInvulTime = value;
  return;
}
//@@ 07a7dc10 VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentInvincibilityTimer
float CharacterController__get_CurrentInvincibilityTimer
                (CharacterController *self,void *a1)
{
  return self->_invincibilityTimer;
}
//@@ 07a7dc18 VampireSurvivors.Objects.Characters.CharacterController$$get_Magnet
MagnetZone *
CharacterController__get_Magnet
          (CharacterController *self,void *a1)
{
  return self->_magnet;
}
//@@ 07a7dc20 VampireSurvivors.Objects.Characters.CharacterController$$set_Magnet
void CharacterController__set_Magnet
               (CharacterController *self,
               MagnetZone *value,void *a2)
{
  self->_magnet = value;
  return;
}
//@@ 07a7dc30 VampireSurvivors.Objects.Characters.CharacterController$$get_SineSpeed
SineBonus *
CharacterController__get_SineSpeed
          (CharacterController *self,void *a1)
{
  return self->_sineSpeed;
}
//@@ 07a7dc38 VampireSurvivors.Objects.Characters.CharacterController$$set_SineSpeed
void CharacterController__set_SineSpeed
               (CharacterController *self,
               SineBonus *value,void *a2)
{
  self->_sineSpeed = value;
  return;
}
//@@ 07a7dc48 VampireSurvivors.Objects.Characters.CharacterController$$get_SineCooldown
SineBonus *
CharacterController__get_SineCooldown
          (CharacterController *self,void *a1)
{
  return self->_sineCooldown;
}
//@@ 07a7dc50 VampireSurvivors.Objects.Characters.CharacterController$$set_SineCooldown
void CharacterController__set_SineCooldown
               (CharacterController *self,
               SineBonus *value,void *a2)
{
  self->_sineCooldown = value;
  return;
}
//@@ 07a7dc60 VampireSurvivors.Objects.Characters.CharacterController$$get_SineArea
SineBonus *
CharacterController__get_SineArea
          (CharacterController *self,void *a1)
{
  return self->_sineArea;
}
//@@ 07a7dc68 VampireSurvivors.Objects.Characters.CharacterController$$set_SineArea
void CharacterController__set_SineArea
               (CharacterController *self,
               SineBonus *value,void *a2)
{
  self->_sineArea = value;
  return;
}
//@@ 07a7dc78 VampireSurvivors.Objects.Characters.CharacterController$$get_SineDuration
SineBonus *
CharacterController__get_SineDuration
          (CharacterController *self,void *a1)
{
  return self->_sineDuration;
}
//@@ 07a7dc80 VampireSurvivors.Objects.Characters.CharacterController$$set_SineDuration
void CharacterController__set_SineDuration
               (CharacterController *self,
               SineBonus *value,void *a2)
{
  self->_sineDuration = value;
  return;
}
//@@ 07a7dc90 VampireSurvivors.Objects.Characters.CharacterController$$get_SineMight
SineBonus *
CharacterController__get_SineMight
          (CharacterController *self,void *a1)
{
  return self->_sineMight;
}
//@@ 07a7dc98 VampireSurvivors.Objects.Characters.CharacterController$$set_SineMight
void CharacterController__set_SineMight
               (CharacterController *self,
               SineBonus *value,void *a2)
{
  self->_sineMight = value;
  return;
}
//@@ 07a7dca8 VampireSurvivors.Objects.Characters.CharacterController$$get_SlowTime
float CharacterController__get_SlowTime
                (CharacterController *self,void *a1)
{
  return self->_slowTime;
}
//@@ 07a7dcb0 VampireSurvivors.Objects.Characters.CharacterController$$set_SlowTime
void CharacterController__set_SlowTime
               (CharacterController *self,float value,void *a2)
{
  self->_slowTime = value;
  return;
}
//@@ 07a7dcb8 VampireSurvivors.Objects.Characters.CharacterController$$get_gFeverMul
float CharacterController__get_gFeverMul
                (CharacterController *self,void *a1)
{
  return self->_gFeverMul;
}
//@@ 07a7dcc0 VampireSurvivors.Objects.Characters.CharacterController$$set_gFeverMul
void CharacterController__set_gFeverMul
               (CharacterController *self,float value,void *a2)
{
  self->_gFeverMul = value;
  return;
}
//@@ 07a7dcc8 VampireSurvivors.Objects.Characters.CharacterController$$get_SilentCooldown
float CharacterController__get_SilentCooldown
                (CharacterController *self,void *a1)
{
  return self->SilentCooldown;
}
//@@ 07a7dcd0 VampireSurvivors.Objects.Characters.CharacterController$$set_SilentCooldown
void CharacterController__set_SilentCooldown
               (CharacterController *self,float value,void *a2)
{
  self->SilentCooldown = value;
  return;
}
//@@ 07a7dcd8 VampireSurvivors.Objects.Characters.CharacterController$$get_SilentMight
float CharacterController__get_SilentMight
                (CharacterController *self,void *a1)
{
  return self->SilentMight;
}
//@@ 07a7dce0 VampireSurvivors.Objects.Characters.CharacterController$$set_SilentMight
void CharacterController__set_SilentMight
               (CharacterController *self,float value,void *a2)
{
  self->SilentMight = value;
  return;
}
//@@ 07a7dce8 VampireSurvivors.Objects.Characters.CharacterController$$get_SpriteAnimation
SpriteAnimation *
CharacterController__get_SpriteAnimation
          (CharacterController *self,void *a1)
{
  return self->_spriteAnimation;
}
//@@ 07a7dcf0 VampireSurvivors.Objects.Characters.CharacterController$$get_Anims
SpriteAnimation *
CharacterController__get_Anims
          (CharacterController *self,void *a1)
{
  return self->_spriteAnimation;
}
//@@ 07a7dcf8 VampireSurvivors.Objects.Characters.CharacterController$$get_OcclusionBounds
void CharacterController__get_OcclusionBounds
               (UnityEngine_Bounds *__return_storage_ptr__,
               CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar1 = (self->OcclusionBounds).m_Center.x;
  fVar2 = (self->OcclusionBounds).m_Center.y;
  fVar3 = (self->OcclusionBounds).m_Extents.y;
  fVar4 = (self->OcclusionBounds).m_Extents.z;
  *(undefined8 *)&(__return_storage_ptr__->m_Center).z =
       *(undefined8 *)&(self->OcclusionBounds).m_Center.z;
  (__return_storage_ptr__->m_Center).x = fVar1;
  (__return_storage_ptr__->m_Center).y = fVar2;
  (__return_storage_ptr__->m_Extents).y = fVar3;
  (__return_storage_ptr__->m_Extents).z = fVar4;
  return;
}
//@@ 07a7dd10 VampireSurvivors.Objects.Characters.CharacterController$$set_OcclusionBounds
void CharacterController__set_OcclusionBounds
               (CharacterController *self,
               UnityEngine_Bounds *value,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  fVar1 = (value->m_Extents).z;
  uVar4 = *(undefined8 *)&(value->m_Center).z;
  fVar2 = (value->m_Center).x;
  fVar3 = (value->m_Center).y;
  (self->OcclusionBounds).m_Extents.y = (value->m_Extents).y;
  (self->OcclusionBounds).m_Extents.z = fVar1;
  *(undefined8 *)&(self->OcclusionBounds).m_Center.z = uVar4;
  (self->OcclusionBounds).m_Center.x = fVar2;
  (self->OcclusionBounds).m_Center.y = fVar3;
  return;
}
//@@ 07a7dd28 VampireSurvivors.Objects.Characters.CharacterController$$get_IsOccludingFollowedCharacter
bool CharacterController__get_IsOccludingFollowedCharacter
               (CharacterController *self,void *a1)
{
  return self->IsOccludingFollowedCharacter;
}
//@@ 07a7dd30 VampireSurvivors.Objects.Characters.CharacterController$$set_IsOccludingFollowedCharacter
void CharacterController__set_IsOccludingFollowedCharacter
               (CharacterController *self,bool value,void *a2)
{
  self->IsOccludingFollowedCharacter = value;
  return;
}
//@@ 07a7dd38 VampireSurvivors.Objects.Characters.CharacterController$$get_PlayerOptions
PlayerOptions *
CharacterController__get_PlayerOptions
          (CharacterController *self,void *a1)
{
  return self->_playerOptions;
}
//@@ 07a7dd40 VampireSurvivors.Objects.Characters.CharacterController$$get_OnHpRecoveryCallback
void * CharacterController__get_OnHpRecoveryCallback
                 (CharacterController *self,void *a1)
{
  return self->_onHpRecoveryCallback;
}
//@@ 07a7dd48 VampireSurvivors.Objects.Characters.CharacterController$$set_OnHpRecoveryCallback
void CharacterController__set_OnHpRecoveryCallback
               (CharacterController *self,void *value,void *a2)
{
  self->_onHpRecoveryCallback = value;
  return;
}
//@@ 07a7dd58 VampireSurvivors.Objects.Characters.CharacterController$$get_WorldBoxCollider
ArcadeBodyBounds *
CharacterController__get_WorldBoxCollider
          (CharacterController *self,void *a1)
{
  return self->_worldBoxCollider;
}
//@@ 07a7dd60 VampireSurvivors.Objects.Characters.CharacterController$$get_Depth
int CharacterController__get_Depth
              (CharacterController *self,void *a1)
{
  int iVar1;
  if (self->_CharacterRenderer != NULL) {
    iVar1 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_CharacterRenderer,NULL)
    ;
    return iVar1;
  }
  throw_null();
}
//@@ 07a7dd78 VampireSurvivors.Objects.Characters.CharacterController$$get_HealthBar
VampireSurvivors_UI_Player_HealthBar *
CharacterController__get_HealthBar
          (CharacterController *self,void *a1)
{
  return self->_healthBar;
}
//@@ 07a7dd80 VampireSurvivors.Objects.Characters.CharacterController$$get_IsInFinalStage
bool CharacterController__get_IsInFinalStage
               (CharacterController *self,void *a1)
{
  return self->_isInFinalStage;
}
//@@ 07a7dd88 VampireSurvivors.Objects.Characters.CharacterController$$set_IsInFinalStage
void CharacterController__set_IsInFinalStage
               (CharacterController *self,bool value,void *a2)
{
  self->_isInFinalStage = value;
  return;
}
//@@ 07a7dd90 VampireSurvivors.Objects.Characters.CharacterController$$get_IsPlatformMovementActive
bool CharacterController__get_IsPlatformMovementActive
               (CharacterController *self,void *a1)
{
  return self->IsPlatformMovementActive;
}
//@@ 07a7dd98 VampireSurvivors.Objects.Characters.CharacterController$$set_IsPlatformMovementActive
void CharacterController__set_IsPlatformMovementActive
               (CharacterController *self,bool value,void *a2)
{
  self->IsPlatformMovementActive = value;
  return;
}
//@@ 07a7dda0 VampireSurvivors.Objects.Characters.CharacterController$$get_DamageBloodVfx
UnityEngine_ParticleSystem *
CharacterController__get_DamageBloodVfx
          (CharacterController *self,void *a1)
{
  return self->_damageVfx;
}
//@@ 07a7dda8 VampireSurvivors.Objects.Characters.CharacterController$$get_DrainWeaponsImmunity
bool CharacterController__get_DrainWeaponsImmunity
               (CharacterController *self,void *a1)
{
  return false;
}
//@@ 07a7ddb0 VampireSurvivors.Objects.Characters.CharacterController$$GetFourthLevelUpOption
int CharacterController__GetFourthLevelUpOption
              (CharacterController *self,void *a1)
{
  return 0;
}
//@@ 07a7ddb8 VampireSurvivors.Objects.Characters.CharacterController$$HasSeraphicCry
bool CharacterController__HasSeraphicCry
               (CharacterController *self,
               SantaJavelin2Weapon *seraphicCry,void *a2)
{
  bool bVar1;
  SantaJavelin2Weapon_c *pVVar2;
  SantaJavelin2Weapon_c *pVVar3;
  if (self->_weaponsManager == NULL) {
LAB_07a7df98:
    throw_null();
  }
  pVVar2 = (SantaJavelin2Weapon_c *)
           CharacterWeaponsManager__GetWeaponByType(self->_weaponsManager,0xd2,false,NULL);
  if (pVVar2 == NULL) {
    pVVar2 = NULL;
    seraphicCry->klass = NULL;
  }
  else {
    if ((byte)(*(Weapon_c **)&pVVar2->field_0x0)->field_0x130 <
        (byte)SantaJavelin2Weapon_TypeInfo->field_0x130) {
      pVVar3 = NULL;
    }
    else {
      pVVar3 = pVVar2;
      if (*(SantaJavelin2Weapon_c **)
           (*(long *)&(*(Weapon_c **)&pVVar2->field_0x0)->
                      field_0xc8 + (ulong)(byte)SantaJavelin2Weapon_TypeInfo->field_0x130 * 8 + -8)
          != SantaJavelin2Weapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    seraphicCry->klass = pVVar3;
    if ((byte)(*(Weapon_c **)&pVVar2->field_0x0)->field_0x130 <
        (byte)SantaJavelin2Weapon_TypeInfo->field_0x130) {
      pVVar2 = NULL;
    }
    else if (*(SantaJavelin2Weapon_c **)
              (*(long *)&(*(Weapon_c **)&pVVar2->field_0x0)->
                         field_0xc8 + (ulong)(byte)SantaJavelin2Weapon_TypeInfo->field_0x130 * 8 +
              -8) != SantaJavelin2Weapon_TypeInfo) {
      pVVar2 = NULL;
    }
  }
  pVVar2 = seraphicCry->klass;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    if (self->_weaponsManager == NULL)
    goto LAB_07a7df98;
    pVVar2 = (SantaJavelin2Weapon_c *)
             CharacterWeaponsManager__GetWeaponByType(self->_weaponsManager,0xd2,true,NULL);
    if (pVVar2 == NULL) {
      pVVar2 = NULL;
      seraphicCry->klass = NULL;
    }
    else {
      if ((byte)(*(Weapon_c **)&pVVar2->field_0x0)->field_0x130 <
          (byte)SantaJavelin2Weapon_TypeInfo->field_0x130) {
        pVVar3 = NULL;
      }
      else {
        pVVar3 = pVVar2;
        if (*(SantaJavelin2Weapon_c **)
             (*(long *)&(*(Weapon_c **)&pVVar2->field_0x0)->
                        field_0xc8 + (ulong)(byte)SantaJavelin2Weapon_TypeInfo->field_0x130 * 8 + -8
             ) != SantaJavelin2Weapon_TypeInfo) {
          pVVar3 = NULL;
        }
      }
      seraphicCry->klass = pVVar3;
      if ((byte)(*(Weapon_c **)&pVVar2->field_0x0)->field_0x130 <
          (byte)SantaJavelin2Weapon_TypeInfo->field_0x130) {
        pVVar2 = NULL;
      }
      else if (*(SantaJavelin2Weapon_c **)
                (*(long *)&(*(Weapon_c **)&pVVar2->field_0x0)->
                           field_0xc8 + (ulong)(byte)SantaJavelin2Weapon_TypeInfo->field_0x130 * 8 +
                -8) != SantaJavelin2Weapon_TypeInfo) {
        pVVar2 = NULL;
      }
    }
  }
  pVVar2 = seraphicCry->klass;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  return bVar1;
}
//@@ 07a7df9c VampireSurvivors.Objects.Characters.CharacterController$$get_GlimmerComboModifier
int CharacterController__get_GlimmerComboModifier
              (CharacterController *self,void *a1)
{
  return 0;
}
//@@ 07a7dfa4 VampireSurvivors.Objects.Characters.CharacterController$$get_NeedsCart
bool CharacterController__get_NeedsCart
               (CharacterController *self,void *a1)
{
  return true;
}
//@@ 07a7dfac VampireSurvivors.Objects.Characters.CharacterController$$get_CannotDealDamage
bool CharacterController__get_CannotDealDamage
               (CharacterController *self,void *a1)
{
  Algorithm_CharacterADControl *pVVar1;
  while( true ) {
    if (((self->AttackDamageDisabled != false) || (self->IsFrozen != false)) ||
       (self->IsDisarmed != false)) {
      return true;
    }
    if (((-1 < self->_PlayerIndex) ||
        (pVVar1 = self->_deficiencyControl,
        pVVar1 == NULL)) ||
       (pVVar1->FollowerType != 1)) break;
    self = pVVar1->_followedCharacter;
    if (self == NULL) {
      throw_null();
    }
  }
  return false;
}
//@@ 07a7e02c VampireSurvivors.Objects.Characters.CharacterController$$get_AttackDamageDisabled
bool CharacterController__get_AttackDamageDisabled
               (CharacterController *self,void *a1)
{
  return self->AttackDamageDisabled;
}
//@@ 07a7e034 VampireSurvivors.Objects.Characters.CharacterController$$set_AttackDamageDisabled
void CharacterController__set_AttackDamageDisabled
               (CharacterController *self,bool value,void *a2)
{
  self->AttackDamageDisabled = value;
  return;
}
//@@ 07a7e03c VampireSurvivors.Objects.Characters.CharacterController$$get_DamageBlockChance
float CharacterController__get_DamageBlockChance
                (CharacterController *self,void *a1)
{
  return self->DamageBlockChance;
}
//@@ 07a7e044 VampireSurvivors.Objects.Characters.CharacterController$$set_DamageBlockChance
void CharacterController__set_DamageBlockChance
               (CharacterController *self,float value,void *a2)
{
  self->DamageBlockChance = value;
  return;
}
//@@ 07a7e04c VampireSurvivors.Objects.Characters.CharacterController$$get_DamageTypeResistances
void * CharacterController__get_DamageTypeResistances
                 (CharacterController *self,void *a1)
{
  return self->DamageTypeResistances;
}
//@@ 07a7e054 VampireSurvivors.Objects.Characters.CharacterController$$get_ReceivingDamage
bool CharacterController__get_ReceivingDamage
               (CharacterController *self,void *a1)
{
  return self->_receivingDamage;
}
//@@ 07a7e05c VampireSurvivors.Objects.Characters.CharacterController$$get_HasVivispectrum
bool CharacterController__get_HasVivispectrum
               (CharacterController *self,void *a1)
{
  return self->HasVivispectrum;
}
//@@ 07a7e064 VampireSurvivors.Objects.Characters.CharacterController$$set_HasVivispectrum
void CharacterController__set_HasVivispectrum
               (CharacterController *self,bool value,void *a2)
{
  self->HasVivispectrum = value;
  return;
}
//@@ 07a7e06c VampireSurvivors.Objects.Characters.CharacterController$$get_VivispectrumDamageReduction
float CharacterController__get_VivispectrumDamageReduction
                (CharacterController *self,void *a1)
{
  return self->VivispectrumDamageReduction;
}
//@@ 07a7e074 VampireSurvivors.Objects.Characters.CharacterController$$set_VivispectrumDamageReduction
void CharacterController__set_VivispectrumDamageReduction
               (CharacterController *self,float value,void *a2)
{
  self->VivispectrumDamageReduction = value;
  return;
}
//@@ 07a7e07c VampireSurvivors.Objects.Characters.CharacterController$$get_VivispectrumBaseStrengthGain
float CharacterController__get_VivispectrumBaseStrengthGain
                (CharacterController *self,void *a1)
{
  return self->VivispectrumBaseStrengthGain;
}
//@@ 07a7e084 VampireSurvivors.Objects.Characters.CharacterController$$set_VivispectrumBaseStrengthGain
void CharacterController__set_VivispectrumBaseStrengthGain
               (CharacterController *self,float value,void *a2)
{
  self->VivispectrumBaseStrengthGain = value;
  return;
}
//@@ 07a7e08c VampireSurvivors.Objects.Characters.CharacterController$$get_HasFoolCriticalHP
bool CharacterController__get_HasFoolCriticalHP
               (CharacterController *self,void *a1)
{
  return self->HasFoolCriticalHP;
}
//@@ 07a7e094 VampireSurvivors.Objects.Characters.CharacterController$$set_HasFoolCriticalHP
void CharacterController__set_HasFoolCriticalHP
               (CharacterController *self,bool value,void *a2)
{
  self->HasFoolCriticalHP = value;
  return;
}
//@@ 07a7e09c VampireSurvivors.Objects.Characters.CharacterController$$get_IsDaughtersOfKhaine
bool CharacterController__get_IsDaughtersOfKhaine
               (CharacterController *self,void *a1)
{
  return self->IsDaughtersOfKhaine;
}
//@@ 07a7e0a4 VampireSurvivors.Objects.Characters.CharacterController$$set_IsDaughtersOfKhaine
void CharacterController__set_IsDaughtersOfKhaine
               (CharacterController *self,bool value,void *a2)
{
  self->IsDaughtersOfKhaine = value;
  return;
}
//@@ 07a7e0ac VampireSurvivors.Objects.Characters.CharacterController$$get_IsStormcastEternal
bool CharacterController__get_IsStormcastEternal
               (CharacterController *self,void *a1)
{
  return self->IsStormcastEternal;
}
//@@ 07a7e0b4 VampireSurvivors.Objects.Characters.CharacterController$$set_IsStormcastEternal
void CharacterController__set_IsStormcastEternal
               (CharacterController *self,bool value,void *a2)
{
  self->IsStormcastEternal = value;
  return;
}
//@@ 07a7e0bc VampireSurvivors.Objects.Characters.CharacterController$$get_IsUltramarine
bool CharacterController__get_IsUltramarine
               (CharacterController *self,void *a1)
{
  return self->IsUltramarine;
}
//@@ 07a7e0c4 VampireSurvivors.Objects.Characters.CharacterController$$set_IsUltramarine
void CharacterController__set_IsUltramarine
               (CharacterController *self,bool value,void *a2)
{
  self->IsUltramarine = value;
  return;
}
//@@ 07a7e0cc VampireSurvivors.Objects.Characters.CharacterController$$get_AlwaysCrit
bool CharacterController__get_AlwaysCrit
               (CharacterController *self,void *a1)
{
  return self->AlwaysCrit;
}
//@@ 07a7e0d4 VampireSurvivors.Objects.Characters.CharacterController$$set_AlwaysCrit
void CharacterController__set_AlwaysCrit
               (CharacterController *self,bool value,void *a2)
{
  self->AlwaysCrit = value;
  return;
}
//@@ 07a7e0dc VampireSurvivors.Objects.Characters.CharacterController$$get_CurrentHp
float CharacterController__get_CurrentHp
                (CharacterController *self,void *a1)
{
  return self->_currentHp;
}
//@@ 07a7e0e4 VampireSurvivors.Objects.Characters.CharacterController$$set_CurrentHp
void CharacterController__set_CurrentHp
               (CharacterController *self,float value,void *a2)
{
  self->_currentHp = value;
  return;
}
//@@ 07a7e0ec VampireSurvivors.Objects.Characters.CharacterController$$get_IsDead
bool CharacterController__get_IsDead
               (CharacterController *self,void *a1)
{
  return self->_isDead;
}
//@@ 07a7e0f4 VampireSurvivors.Objects.Characters.CharacterController$$set_IsDead
void CharacterController__set_IsDead
               (CharacterController *self,bool value,void *a2)
{
  self->_isDead = value;
  return;
}
//@@ 07a7e0fc VampireSurvivors.Objects.Characters.CharacterController$$IsInvulnerabilityWindowActive
bool CharacterController__IsInvulnerabilityWindowActive
               (CharacterController *self,void *a1)
{
  if (self->_isInvul != false) {
    return true;
  }
  return self->_receivingDamage != false;
}
//@@ 07a7e11c VampireSurvivors.Objects.Characters.CharacterController$$get_IsInvul
bool CharacterController__get_IsInvul
               (CharacterController *self,void *a1)
{
  return self->_isInvul;
}
//@@ 07a7e124 VampireSurvivors.Objects.Characters.CharacterController$$set_IsInvul
void CharacterController__set_IsInvul
               (CharacterController *self,bool value,void *a2)
{
  long lVar1;
  UnityEngine_Color tintColor;
  bool bVar2;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *self_00;
  UnityEngine_MaterialPropertyBlock *pUVar3;
  UnityEngine_Color tintColor_00;
  UnityEngine_Color UStack_50;
  UStack_50.r = 0.0;
  UStack_50.g = 0.0;
  UStack_50.b = 0.0;
  UStack_50.a = 0.0;
  if (self->_isInvul != value) {
    x = self->_customDamageOverlayRenderer;
    self->_isInvul = value;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    lVar1 = 0x270;
    if (!bVar2) {
      lVar1 = 0x68;
    }
    self_00 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
    if (self_00 == NULL) {
      throw_null();
    }
    Renderer__GetPropertyBlock(self_00,self->_propBlock,NULL);
    if (self->_isInvul == false) {
      pUVar3 = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillEnabled(pUVar3,false,NULL);
      tintColor_00.b = 1.0;
      tintColor_00.a = 1.0;
      tintColor_00.r = 1.0;
      tintColor_00.g = 1.0;
      RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor_00,NULL);
    }
    else {
      ColorUtility__TryParseHtmlString(_STR___adfcff_,&UStack_50,NULL);
      tintColor.b = UStack_50.b;
      tintColor.a = UStack_50.a;
      tintColor.r = UStack_50.r;
      tintColor.g = UStack_50.g;
      pUVar3 = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillColor(pUVar3,tintColor,NULL);
      RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
    }
    Renderer__SetPropertyBlock(self_00,self->_propBlock,NULL);
  }
  return;
}
//@@ 07a7e2c8 VampireSurvivors.Objects.Characters.CharacterController$$get_NormalizedHp
float CharacterController__get_NormalizedHp
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  fVar2 = 0.0;
  if (fVar1 != 0.0) {
    fVar2 = self->_currentHp;
    fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
    fVar2 = fVar2 / fVar1;
  }
  return fVar2;
}
//@@ 07a7e31c VampireSurvivors.Objects.Characters.CharacterController$$get_MaxHPModifier
float CharacterController__get_MaxHPModifier
                (CharacterController *self,void *a1)
{
  return self->_maxHPModifier;
}
//@@ 07a7e324 VampireSurvivors.Objects.Characters.CharacterController$$set_MaxHPModifier
void CharacterController__set_MaxHPModifier
               (CharacterController *self,float value,void *a2)
{
  void *in_x2;
  CharacterController__SetMaxHpModifier(self,value,true,in_x2);
  return;
}
//@@ 07a7e32c VampireSurvivors.Objects.Characters.CharacterController$$SetMaxHpModifier
void CharacterController__SetMaxHpModifier
               (CharacterController *self,float value,
               bool healOnChange,void *a3)
{
  NumberTypes_EggFloat *pVVar1;
  void *pvVar2;
  code *pcVar3;
  NumberTypes_EggFloat **ppVVar4;
  float fVar5;
  float fVar6;
  fVar5 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  fVar6 = self->_maxHPModifier;
  self->_maxHPModifier = value;
  if (self->_playerStats != NULL) {
    ppVVar4 = &self->_playerStats->MaxHp;
    pVVar1 = EggFloat__op_Addition(*ppVVar4,(fVar5 / fVar6) * value - fVar5,NULL);
    *ppVVar4 = pVVar1;
    if ((0.0 < self->_currentHp) && (healOnChange)) {
      fVar6 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      pcVar3 = self->klass->vt_MaxHp;
      pvVar2 = self->klass->mi_MaxHp;
      fVar5 = (fVar6 + self->_currentHp) - fVar5;
      fVar6 = 1.0;
      if (1.0 <= fVar5) {
        fVar6 = fVar5;
      }
      self->_currentHp = fVar6;
      fVar5 = (float)(*pcVar3)(self,pvVar2);
      if (fVar5 < fVar6) {
        fVar6 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        self->_currentHp = fVar6;
      }
    }
    return;
  }
  throw_null();
}
//@@ 07a7e468 VampireSurvivors.Objects.Characters.CharacterController$$get_IsFollower
bool CharacterController__get_IsFollower
               (CharacterController *self,void *a1)
{
  return SUB41((uint)self->_PlayerIndex >> 0x1f,0);
}
//@@ 07a7e474 VampireSurvivors.Objects.Characters.CharacterController$$get_IsMainCharacterFollower
bool CharacterController__get_IsMainCharacterFollower
               (CharacterController *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  bVar2 = false;
  if (self->_deficiencyControl != NULL) {
    bVar2 = self->_deficiencyControl->LevelupType == 3;
  }
  bVar1 = false;
  if (self->_PlayerIndex < 0) {
    bVar1 = bVar2;
  }
  return bVar1;
}
//@@ 07a7e498 VampireSurvivors.Objects.Characters.CharacterController$$get_IsMinorFollower
bool CharacterController__get_IsMinorFollower
               (CharacterController *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  if (self->_deficiencyControl == NULL) {
    bVar2 = true;
  }
  else {
    bVar2 = self->_deficiencyControl->LevelupType != 3;
  }
  bVar1 = false;
  if (self->_PlayerIndex < 0) {
    bVar1 = bVar2;
  }
  return bVar1;
}
//@@ 07a7e004 VampireSurvivors.Objects.Characters.CharacterController$$get_IsProxyFollower
bool CharacterController__get_IsProxyFollower
               (CharacterController *self,void *a1)
{
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != NULL)) {
    return self->_deficiencyControl->FollowerType == 1;
  }
  return false;
}
//@@ 07a7e4c4 VampireSurvivors.Objects.Characters.CharacterController$$get_IsWeaponFollower
bool CharacterController__get_IsWeaponFollower
               (CharacterController *self,void *a1)
{
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != NULL)) {
    return self->_deficiencyControl->FollowerType == 2;
  }
  return false;
}
//@@ 07a7e4ec VampireSurvivors.Objects.Characters.CharacterController$$get_IsRescueFollower
bool CharacterController__get_IsRescueFollower
               (CharacterController *self,void *a1)
{
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != NULL)) {
    return self->_deficiencyControl->FollowerType == 3;
  }
  return false;
}
//@@ 07a7e514 VampireSurvivors.Objects.Characters.CharacterController$$get_IsCinematicFollower
bool CharacterController__get_IsCinematicFollower
               (CharacterController *self,void *a1)
{
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != NULL)) {
    return self->_deficiencyControl->FollowerType == 4;
  }
  return false;
}
//@@ 07a7e53c VampireSurvivors.Objects.Characters.CharacterController$$get_SkipsArcanaEffects
bool CharacterController__get_SkipsArcanaEffects
               (CharacterController *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  if (self->_deficiencyControl == NULL) {
    bVar2 = true;
  }
  else {
    bVar2 = self->_deficiencyControl->LevelupType != 3;
  }
  bVar1 = false;
  if (self->_PlayerIndex < 0) {
    bVar1 = bVar2;
  }
  return bVar1;
}
//@@ 07a7e568 VampireSurvivors.Objects.Characters.CharacterController$$get_RespectAnimationXPivots
bool CharacterController__get_RespectAnimationXPivots
               (CharacterController *self,void *a1)
{
  return false;
}
//@@ 07a7e570 VampireSurvivors.Objects.Characters.CharacterController$$Construct
void CharacterController__Construct
               (CharacterController *self,
               Zenject_SignalBus *signalBus,DataManager *dataManager,
               PlayerOptions *playerOptions,
               GameManager *gameManager,void *a5)
{
  self->_signalBus = signalBus;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  self->_gameManager = gameManager;
  return;
}
//@@ 07a7e5d0 VampireSurvivors.Objects.Characters.CharacterController$$Awake
void CharacterController__Awake
               (CharacterController *self,void *a1)
{
  int iVar1;
  GM_c *pVVar2;
  PhaserTweens_Tweens_c *pVVar3;
  CharacterController_Support *self_00;
  UnityEngine_MaterialPropertyBlock *self_01;
  UnityEngine_Transform *pUVar4;
  SpriteAnimation *pVVar5;
  CharacterWeaponsManager *pVVar6;
  CharacterAccessoriesManager *pVVar7;
  SpriteTrail *pVVar8;
  VampireSurvivors_UI_Player_CharacterBarsManager *pVVar9;
  UnityEngine_Component *self_02;
  UnityEngine_SpriteRenderer *pUVar10;
  SpriteOutlinerControl *pVVar11;
  CharacterLightManager *pCVar12;
  PhaserTweens_TweenConfig *self_03;
  Array_void *pAVar13;
  long lVar14;
  PhaserTweens_MultiTargetTween *pVVar15;
  undefined8 uVar16;
  void *extraout_x1;
  void *a1_00;
  GameManager *pVVar17;
  CoopConfig *pVVar18;
  VampireSurvivors_UI_Player_MultiplayerRevivalUI *pVVar19;
  VampireSurvivors_UI_PlayerIndicator *original;
  UnityEngine_Vector3 UVar20;
  Nullable_float NStack_48;
  if ((bRam0000000008651551 & 1) == 0) {
    bRam0000000008651551 = 1;
    a1 = extraout_x1;
  }
  self_00 = (CharacterController_Support *)
            object_new(CharacterController_Support_TypeInfo,a1);
  CharacterController_Support___ctor(self_00,self,NULL);
  self->_classSupport = self_00;
  self->_onHpRecoveryCallback = NULL;
  self_01 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo);
  MaterialPropertyBlock___ctor(self_01,NULL);
  self->_propBlock = self_01;
  pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar4;
  pVVar5 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteAnimation___);
  self->_spriteAnimation = pVVar5;
  pVVar6 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CharacterWeaponsManager___);
  self->_weaponsManager = pVVar6;
  pVVar7 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CharacterAccessoriesManager___)
  ;
  self->_accessoriesManager = pVVar7;
  if (self->_CharacterRenderer != NULL) {
    pVVar8 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self->_CharacterRenderer,
                        _MI_GetComponent_SpriteTrail___);
    self->_spriteTrail = pVVar8;
    if (self->_CharacterRenderer != NULL) {
      pVVar9 = Component__GetComponentInChildren_object_
                         ((UnityEngine_Component *)self->_CharacterRenderer,
                          _MI_GetComponentInChildren_CharacterBarsManager___);
      self->_characterBars = pVVar9;
      if (self->_characterBars != NULL) {
        CharacterBarsManager__Initialise(self->_characterBars,NULL);
        pVVar9 = self->_characterBars;
        if (pVVar9 != NULL) {
          self->_healthBar = pVVar9->_healthBar;
          if ((self->_characterBars != NULL) &&
             (pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)self->_characterBars,NULL),
             pUVar4 != NULL)) {
            UVar20 = Transform__get_localPosition(pUVar4,NULL);
            pVVar2 = GM_TypeInfo;
            (self->_healthBarDefaultPosition).x = UVar20.x;
            (self->_healthBarDefaultPosition).y = UVar20.y;
            pVVar17 = pVVar2->statics->Core;
            if ((pVVar17 != NULL) &&
               (pVVar18 = pVVar17->CoopConfig,
               pVVar18 != NULL)) {
              pVVar19 = pVVar18->_multiplayerRevivalUIPrefab;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              pVVar19 = Object__Instantiate_object_
                                  (pVVar19,pUVar4,false,_MI_Instantiate_MultiplayerRevivalUI___);
              self->_multiplayerRevivalUI = pVVar19;
              pVVar17 = GM_TypeInfo->statics->Core;
              if ((pVVar17 != NULL) &&
                 (pVVar18 = pVVar17->CoopConfig,
                 pVVar18 != NULL)) {
                original = pVVar18->_playerIndicatorUIPrefab;
                pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                self_02 = Object__Instantiate_object_
                                    (original,pUVar4,false,_MI_Instantiate_PlayerIndicator___);
                if (self_02 != NULL) {
                  pUVar10 = Component__GetComponent_object_
                                      (self_02,_MI_GetComponent_SpriteRenderer___);
                  self->_multiplayerIndicator = pUVar10;
                  pVVar11 = Component__GetComponentInChildren_object_
                                      ((UnityEngine_Component *)self,true,
                                       _MI_GetComponentInChildren_SpriteOutlinerControl___);
                  self->_multiplayerOutliner = pVVar11;
                  pCVar12 = Component__GetComponentInChildren_object_
                                      ((UnityEngine_Component *)self,true,
                                       _MI_GetComponentInChildren_CharacterLightManager___);
                  self->_characterLightManager = pCVar12;
                  CharacterController__SetupDamageVfx(self,a1_00);
                  ArcadeSprite__set_angle((ArcadeSprite *)self,-5.0,NULL);
                  self_03 = (PhaserTweens_TweenConfig *)
                            object_new(TweenConfig_TypeInfo);
                  TweenConfig___ctor(self_03,NULL);
                  pAVar13 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                  if (pAVar13 != NULL) {
                    pUVar4 = self->_cachedTransform;
                    if ((pUVar4 != NULL) &&
                       (lVar14 = func_0x03688228(pUVar4,*(undefined8 *)(*(long *)pAVar13 + 0x40)),
                       lVar14 == 0)) {
                      uVar16 = func_0x03688374();
                      throw_exc(uVar16,0);
                    }
                    if (pAVar13->length == 0) {
                      throw_range();
                    }
                    pAVar13->items[0] = pUVar4;
                    if (self_03 != NULL) {
                      self_03->targets = pAVar13;
                      NStack_48.hasValue = false;
                      NStack_48._1_3_ = 0;
                      NStack_48.value = 0.0;
                      Nullable_float____ctor
                                ((Nullable_float)&NStack_48,5.0,_MI_Nullable_float___ctor__);
                      pVVar3 = Tweens_TypeInfo;
                      self_03->angle = NStack_48;
                      self_03->ease = 1;
                      self_03->repeat = -1;
                      iVar1 = *(int *)&pVVar3->field_0xe4;
                      self_03->duration = 250.0;
                      self_03->yoyo = true;
                      if (iVar1 == 0) {
                      }
                      pVVar15 = Tweens__Add(self_03,NULL);
                      self->_wiggleTween = pVVar15;
                      if (self->_wiggleTween !=
                          NULL) {
                        MultiTargetTween__Pause(self->_wiggleTween,NULL);
                        ArcadeSprite__set_angle((ArcadeSprite *)self,0.0,NULL);
                        self->_hasDeathAnimation = false;
                        self->_isBolt = false;
                        if (self->_CharacterRenderer != NULL) {
                          Renderer__set_enabled
                                    ((UnityEngine_Renderer *)self->_CharacterRenderer,true,
                                     NULL);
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
//@@ 07a7d9a4 VampireSurvivors.Objects.Characters.CharacterController$$ShouldStopAtScreenEdge
bool CharacterController__ShouldStopAtScreenEdge
               (CharacterController *self,void *a1)
{
  UnityEngine_Object *x;
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  GameManager *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Object *pUStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651552 & 1) == 0) {
    auVar5 = init_metadata(&Object_TypeInfo);
    bRam0000000008651552 = 1;
  }
  uVar3 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if (((self->_PlayerIndex < 0) &&
      (self->_deficiencyControl != NULL)) &&
     (self->_deficiencyControl->FollowerType == 3)) {
    bVar1 = false;
  }
  else {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) {
LAB_07a7db28:
      throw_null(uVar3,auVar5._8_8_);
    }
    if (pVVar4->_isMultiplayer == false) {
      if (self->_PlayerIndex < 0) {
        bVar1 = self->ForceAllowFollowerOffscreen == false;
      }
      else {
        uVar3 = 0;
        if (pVVar4->_characters ==
            NULL) goto LAB_07a7db28;
        List_object___GetEnumerator
                  (pVVar4->_characters,_MI_List_CharacterController__GetEnumerator__);
        do {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
            x = pUStack_38;
            if (!bVar1) goto LAB_07a7dae8;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Inequality(x,(UnityEngine_Object *)self,NULL);
          } while (!bVar2);
          if (x == NULL) {
            throw_null();
          }
        } while (*(char *)((long)&x[0x2b].klass + 4) == '\0');
LAB_07a7dae8:
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
      }
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}
//@@ 07a7f050 VampireSurvivors.Objects.Characters.CharacterController$$DoKnockback
void CharacterController__DoKnockback
               (CharacterController *self,
               UnityEngine_Vector2 direction,float duration,float speed,void *a4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector2 UVar6;
  self->_knockbackTimeRemaining = duration;
  self->_knockbackSpeed = speed / 100.0;
  UVar5 = float2__op_Implicit(direction,NULL);
  fVar4 = UVar5.y;
  fVar1 = UVar5.x;
  if (cRam00000000086360fd == '\0') {
    cRam00000000086360fd = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = fVar1 * fVar1 + fVar4 * fVar4;
  fVar3 = 1.0 / SQRT(fVar2);
  fVar4 = fVar4 * fVar3;
  fVar1 = fVar1 * fVar3;
  if (fVar2 <= 1.1754944e-38) {
    fVar4 = 0.0;
    fVar1 = 0.0;
  }
  UVar5.y = fVar4;
  UVar5.x = fVar1;
  UVar6 = float2__op_Implicit(UVar5,NULL);
  self->_knockbackDirection = UVar6;
  return;
}
//@@ 07a7f114 VampireSurvivors.Objects.Characters.CharacterController$$OnUpdate
void CharacterController__OnUpdate
               (CharacterController *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PhaserScene *pPVar3;
  UnityEngine_Transform *self_00;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a1_03;
  void *extraout_x1_07;
  void *extraout_x1_08;
  void *extraout_x1_09;
  void *extraout_x1_10;
  void *extraout_x1_11;
  void *extraout_x1_12;
  void *pvVar4;
  void *extraout_x1_13;
  void *extraout_x1_14;
  void *in_x2;
  ArcadeTransform *pAVar5;
  UnityEngine_Vector2 *pUVar6;
  ArcadeBodyBounds *pAVar7;
  GameManager *pVVar8;
  CoopConfig *pVVar9;
  ArcadeBodyBounds *pAVar10;
  UnityEngine_SpriteRenderer *x;
  ArcadeBodyBounds *pAVar11;
  float fVar12;
  float fVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector2 UVar23;
  Unity_Mathematics_float2 UVar24;
  UnityEngine_Vector3 UVar25;
  undefined1 auVar26 [16];
  UnityEngine_Vector2 UStack_68;
  UStack_68.x = 0.0;
  UStack_68.y = 0.0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  CharacterController__HandlePlayerInput(self,a1_00);
  if (-1 < self->_PlayerIndex) {
    if (self->_levelZeroCharacterData == NULL)
    goto LAB_07a7f6fc;
    pvVar4 = extraout_x1;
    if (self->_levelZeroCharacterData->passThroughWalls == false) {
      auVar26 = (*self->klass->vt_ShouldCollideWithWalls)
                          (self,self->klass->mi_ShouldCollideWithWalls);
      pvVar4 = auVar26._8_8_;
      if ((auVar26._0_8_ & 1) == 0) goto LAB_07a7f1b4;
      bVar1 = CharacterController__HandleWalkableArea(self,pvVar4);
      pvVar4 = extraout_x1_00;
    }
    else {
LAB_07a7f1b4:
      bVar1 = CharacterController__HandleFlyableArea(self,pvVar4);
      pvVar4 = extraout_x1_01;
    }
    self->_inBounds = bVar1;
    CharacterController__TrySkipDeathSequenceInput(self,pvVar4);
  }
  (*self->klass->vt_InternalUpdate)(self,self->klass->mi_InternalUpdate);
  if (self->_classSupport == NULL)
  goto LAB_07a7f6fc;
  CharacterController_Support__InternalUpdate(self->_classSupport,NULL);
  if (self->_cachedTransform == NULL) goto LAB_07a7f6fc;
  Transform__get_position(self->_cachedTransform,NULL);
  pAVar11 = self->_worldBoxCollider;
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if (((pPVar3 == NULL) || (pPVar3->_renderer == NULL)) ||
     (pAVar11 == NULL)) goto LAB_07a7f6fc;
  pAVar10 = self->_worldBoxCollider;
  pAVar11->width = *(float *)(pPVar3->_renderer + 0x10);
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if (((pPVar3 == NULL) || (pPVar3->_renderer == NULL)) ||
     (pAVar10 == NULL)) goto LAB_07a7f6fc;
  pAVar11 = self->_worldBoxCollider;
  pAVar10->height = *(float *)(pPVar3->_renderer + 0x14);
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if (((pPVar3 == NULL) || (pPVar3->_renderer == NULL)) ||
     ((pAVar10 = self->_worldBoxCollider, pAVar10 == NULL ||
      (pAVar11 == NULL)))) goto LAB_07a7f6fc;
  pAVar11->x = *(float *)(pPVar3->_renderer + 0x34) + pAVar10->width * -0.5;
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if (((pPVar3 == NULL) || (pPVar3->_renderer == NULL)) ||
     (pAVar11 = self->_worldBoxCollider, pAVar11 == NULL)) goto LAB_07a7f6fc;
  fVar12 = pAVar11->height;
  pAVar7 = self->_coopMovementBoxCollider;
  pAVar10->y = *(float *)(pPVar3->_renderer + 0x38) + fVar12 * -0.5;
  if (pAVar7 == NULL) goto LAB_07a7f6fc;
  pVVar8 = self->_gameManager;
  pAVar7->width = pAVar11->width;
  if ((pVVar8 == NULL) ||
     (pVVar9 = pVVar8->CoopConfig, pVVar9 == NULL))
  goto LAB_07a7f6fc;
  fVar15 = pVVar9->_physicalScreenBoundsTopOffsetPixels * 0.01;
  fVar17 = pAVar11->x;
  fVar18 = pAVar11->y;
  pAVar7->height = fVar12 - fVar15;
  pAVar7->x = fVar17;
  pAVar7->y = fVar18 - fVar15;
  CharacterController__get_CameraTarget(self,a1_01);
  UVar22 = CharacterController__get_ScaledVelocity(self,a1_02);
  fVar17 = (self->ExternalVelocity).y;
  UVar23 = VectorUtils__ToVector2(self->ExternalVelocity,NULL);
  fVar16 = UVar23.y;
  fVar19 = self->_knockbackTimeRemaining;
  fVar12 = UVar22.x + UVar23.x;
  fVar15 = UVar22.y + fVar16;
  UStack_68.y = fVar15;
  UStack_68.x = fVar12;
  pvVar4 = extraout_x1_02;
  if (0.0 < fVar19) {
    fVar13 = PauseSystem__get_DeltaTimeMillis(NULL);
    fVar18 = (self->_knockbackDirection).y;
    fVar16 = (self->_knockbackDirection).x * self->_knockbackSpeed;
    fVar17 = fVar18 * self->_knockbackSpeed;
    self->_knockbackTimeRemaining = fVar19 - fVar13;
    fVar12 = fVar12 + fVar16;
    fVar15 = fVar15 + fVar17;
    UStack_68.y = fVar15;
    UStack_68.x = fVar12;
    pvVar4 = extraout_x1_03;
  }
  pVVar8 = self->_gameManager;
  if (self->_isDead == false) {
LAB_07a7f3b8:
    if (pVVar8 == NULL) goto LAB_07a7f6fc;
  }
  else {
    if (pVVar8 == NULL) goto LAB_07a7f6fc;
    if (pVVar8->_isMultiplayer == false) {
      UStack_68 = float2__op_Implicit(self->ExternalVelocity,NULL);
      fVar16 = UStack_68.y;
      fVar12 = UStack_68.x;
      pVVar8 = self->_gameManager;
      pvVar4 = extraout_x1_04;
      fVar15 = fVar16;
      goto LAB_07a7f3b8;
    }
  }
  if ((pVVar8->_isMultiplayer != false) && (self->_isDead != false)) {
    if (self->_multiplayerRevivalUI == NULL)
    goto LAB_07a7f6fc;
    bVar1 = MultiplayerRevivalUI__IsGhost(self->_multiplayerRevivalUI,NULL);
    pvVar4 = extraout_x1_05;
    if (!bVar1) {
      UStack_68 = float2__op_Implicit(self->ExternalVelocity,NULL);
      fVar16 = UStack_68.y;
      fVar12 = UStack_68.x;
      pvVar4 = extraout_x1_06;
      fVar15 = fVar16;
    }
  }
  bVar1 = CharacterController__ShouldStopAtScreenEdge(self,pvVar4);
  if (bVar1) {
    CharacterController__GetDistancesToScreenEdges(self,a1_03);
    fVar19 = 0.0;
    if (0.0 <= extraout_s0) {
      fVar19 = extraout_s0;
    }
    fVar13 = 0.0;
    if (fVar16 <= 0.0) {
      fVar13 = fVar16;
    }
    fVar20 = 0.0;
    if (0.0 <= fVar17) {
      fVar20 = fVar17;
    }
    fVar21 = 0.0;
    if (fVar18 <= 0.0) {
      fVar21 = fVar18;
    }
    fVar14 = Time__get_deltaTime(NULL);
    if (0.0 < fVar14) {
      fVar14 = Time__get_deltaTime(NULL);
      fVar19 = fVar19 / fVar14;
      fVar14 = Time__get_deltaTime(NULL);
      fVar13 = fVar13 / fVar14;
      fVar14 = Time__get_deltaTime(NULL);
      fVar20 = fVar20 / fVar14;
      fVar14 = Time__get_deltaTime(NULL);
      fVar21 = fVar21 / fVar14;
    }
    if (fVar12 <= fVar19) {
      fVar19 = fVar12;
    }
    if (fVar13 <= fVar12) {
      fVar13 = fVar19;
    }
    if (fVar15 <= fVar20) {
      fVar20 = fVar15;
    }
    if (fVar21 <= fVar15) {
      fVar21 = fVar20;
    }
    UStack_68.y = fVar21;
    UStack_68.x = fVar13;
    if (self->TrackedByCamera == false) {
      fVar12 = **(float **)(_float2_TypeInfo + 0xb8);
      if (0.0 <= extraout_s0) {
        if (0.0 < fVar16) {
          fVar12 = fVar16 + fVar12;
        }
      }
      else {
        fVar12 = extraout_s0 + fVar12;
      }
      fVar15 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
      if ((fVar17 < 0.0) || (fVar17 = fVar18, 0.0 < fVar18)) {
        fVar15 = fVar17 + fVar15;
      }
      if ((fVar12 != 0.0) || (fVar15 != 0.0)) {
        self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (self_00 == NULL) goto LAB_07a7f6fc;
        UVar25 = Transform__get_position(self_00,NULL);
        UVar24 = float2__op_Implicit(UVar25._0_8_,NULL);
        if (self->body != NULL) {
          pAVar5 = self->body->_transform;
          if (pAVar5 == NULL) goto LAB_07a7f6fc;
          *(float *)(pAVar5 + 0x48) = UVar24.x;
          *(float *)(pAVar5 + 0x4c) = UVar24.y;
        }
        func_0x06ec0df0(fVar12 + UVar24.x,fVar15 + UVar24.y,self,0);
      }
    }
  }
  if ((self->_useWorldSpaceMovementLimits != false) &&
     (((-1 < self->_PlayerIndex ||
       (self->_deficiencyControl == NULL))
      || (self->_deficiencyControl->FollowerType != 3)))) {
    CharacterController__LimitMovementInsideWorldSpaceLimits(self,&UStack_68,in_x2);
  }
  if (self->ForceCinematicMovementDisabled == false) {
    fVar12 = UStack_68.y;
    fVar15 = UStack_68.x;
  }
  else {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pUVar6 = *(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    UStack_68 = *pUVar6;
    fVar12 = pUVar6->y;
    fVar15 = pUVar6->x;
  }
  UVar22.y = fVar12;
  UVar22.x = fVar15;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar22,NULL);
  pvVar4 = extraout_x1_07;
  if ((self->ForceCinematicMovementDisabled == false) &&
     (self->_deficiencyControl != NULL)) {
    CharacterADControl__Update(self->_deficiencyControl,NULL);
    pvVar4 = extraout_x1_08;
  }
  if (self->_isDead == false) {
    if (self->ForceCinematicMovementDisabled == false) {
      fVar15 = self->_walked;
      fVar12 = CharacterController__get_FrameWalk(self,pvVar4);
      self->_walked = fVar15 + fVar12;
      pvVar4 = extraout_x1_14;
      if (self->_isDead != false) goto LAB_07a7f5e8;
    }
  }
  else {
LAB_07a7f5e8:
    if (self->_hasDeathAnimation != false) {
      x = self->_screenFillRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      pvVar4 = extraout_x1_09;
      if ((bVar1) &&
         ((fVar12 = self->cachedScreenWidth, iVar2 = Screen__get_width(NULL),
          pvVar4 = extraout_x1_10, fVar12 != (float)iVar2 ||
          (fVar12 = self->cachedScreenHeight, iVar2 = Screen__get_height(NULL),
          pvVar4 = extraout_x1_11, fVar12 != (float)iVar2)))) {
        CharacterController__ScaleBlackBgToScreenSize(self,pvVar4);
        pvVar4 = extraout_x1_12;
      }
    }
  }
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != NULL)) {
    auVar26 = (*self->klass->vt_ShouldCollideWithWalls)(self,self->klass->mi_ShouldCollideWithWalls)
    ;
    pvVar4 = auVar26._8_8_;
    if ((auVar26._0_8_ & 1) != 0) {
      if (self->_deficiencyControl == NULL)
      {
LAB_07a7f6fc:
        throw_null();
      }
      CharacterADControl__DisableCollisionIfTooFar(self->_deficiencyControl,NULL);
      pvVar4 = extraout_x1_13;
    }
  }
  CharacterController__UpdateOcclusionBounds(self,pvVar4);
  return;
}
//@@ 07a7fc8c VampireSurvivors.Objects.Characters.CharacterController$$HandleWalkableArea
bool CharacterController__HandleWalkableArea
               (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  TilingTileset *self_00;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 UVar8;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self->_cachedTransform != NULL)) {
    self_00 = pVVar4->_tilingTileset;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_cachedTransform,NULL);
    if ((pUVar2 != NULL) &&
       (UVar8 = Transform__get_position(pUVar2,NULL),
       self_00 != NULL)) {
      bVar1 = TilingTileset__IsPointWithinWalkableArea(self_00,UVar8._0_8_,NULL);
      if (bVar1) {
        if ((self->_cachedTransform == NULL) ||
           (pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)self->_cachedTransform,NULL),
           pUVar2 == NULL)) goto LAB_07a7fdd4;
        UVar8 = Transform__get_position(pUVar2,NULL);
        bVar1 = true;
        (self->_lastWalkablePosition).x = UVar8.x;
        (self->_lastWalkablePosition).y = UVar8.y;
      }
      else {
        UVar7 = self->_lastWalkablePosition;
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar5 = UVar7.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = UVar7.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
        if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
          bVar1 = true;
        }
        else {
          if ((self->_cachedTransform == NULL) ||
             (pUVar2 = Component__get_transform
                                 ((UnityEngine_Component *)self->_cachedTransform,NULL),
             pUVar2 == NULL)) goto LAB_07a7fdd4;
          UVar8.z = 0.0;
          UVar8.x = (self->_lastWalkablePosition).x;
          UVar8.y = (self->_lastWalkablePosition).y;
          Transform__set_position(pUVar2,UVar8,NULL);
          bVar1 = false;
        }
      }
      return bVar1;
    }
  }
LAB_07a7fdd4:
  throw_null();
}
//@@ 07a7fab4 VampireSurvivors.Objects.Characters.CharacterController$$HandleFlyableArea
bool CharacterController__HandleFlyableArea
               (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  GameManager *pVVar3;
  Stage *pVVar4;
  TilingTileset *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 value;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self->_cachedTransform != NULL)) {
    self_01 = pVVar4->_tilingTileset;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_cachedTransform,NULL);
    if ((pUVar2 != NULL) &&
       (UVar11 = Transform__get_position(pUVar2,NULL),
       self_01 != NULL)) {
      bVar1 = TilingTileset__IsPointWithinFlyableArea(self_01,UVar11._0_8_,NULL);
      if (bVar1) {
        if ((self->_cachedTransform != NULL) &&
           (pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)self->_cachedTransform,NULL),
           pUVar2 != NULL)) {
          UVar11 = Transform__get_position(pUVar2,NULL);
          (self->_lastFlyablePosition).x = UVar11.x;
          (self->_lastFlyablePosition).y = UVar11.y;
          return true;
        }
      }
      else {
        UVar9 = self->_lastFlyablePosition;
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar5 = UVar9.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = UVar9.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
        if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
          return true;
        }
        if (self->_cachedTransform != NULL) {
          pUVar2 = Component__get_transform
                             ((UnityEngine_Component *)self->_cachedTransform,NULL);
          if ((self->_cachedTransform != NULL) &&
             (self_00 = Component__get_transform
                                  ((UnityEngine_Component *)self->_cachedTransform,NULL),
             self_00 != NULL)) {
            UVar11 = Transform__get_position(self_00,NULL);
            fVar6 = (self->_lastFlyablePosition).x;
            fVar10 = (self->_lastFlyablePosition).y;
            fVar5 = Time__get_deltaTime(NULL);
            if (pUVar2 != NULL) {
              fVar5 = fVar5 * 20.0;
              fVar7 = 1.0;
              if (fVar5 <= 1.0) {
                fVar7 = fVar5;
              }
              fVar8 = 0.0;
              if (0.0 <= fVar5) {
                fVar8 = fVar7;
              }
              value.z = UVar11.z + (0.0 - UVar11.z) * fVar8;
              value.y = UVar11.y + (fVar10 - UVar11.y) * fVar8;
              value.x = UVar11.x + (fVar6 - UVar11.x) * fVar8;
              Transform__set_position(pUVar2,value,NULL);
              return false;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a7ffec VampireSurvivors.Objects.Characters.CharacterController$$GetDistancesToScreenEdges
int CharacterController__GetDistancesToScreenEdges
              (CharacterController *self,void *a1)
{
  int extraout_w0;
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  Unity_Mathematics_float2 UVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Bounds UStack_68;
  if (self->_CharacterRenderer != NULL) {
    Renderer__get_bounds(&UStack_68,(UnityEngine_Renderer *)self->_CharacterRenderer,NULL);
    if (self->_CharacterRenderer != NULL) {
      Renderer__get_bounds(&UStack_68,(UnityEngine_Renderer *)self->_CharacterRenderer,NULL);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 != NULL) {
        UVar4 = Transform__get_position(pUVar1,NULL);
        UVar3 = float2__op_Implicit(UVar4._0_8_,NULL);
        if (self->body != NULL) {
          pAVar2 = self->body->_transform;
          if (pAVar2 == NULL) goto LAB_07a80164;
          *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar3;
        }
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 != NULL) {
          UVar4 = Transform__get_position(pUVar1,NULL);
          UVar3 = float2__op_Implicit(UVar4._0_8_,NULL);
          if (self->body != NULL) {
            pAVar2 = self->body->_transform;
            if (pAVar2 == NULL) goto LAB_07a80164;
            *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar3;
          }
          if (self->_worldBoxCollider != NULL) {
            ArcadeBodyBounds__get_maxX(self->_worldBoxCollider,NULL);
            if (self->_worldBoxCollider != NULL) {
              ArcadeBodyBounds__get_maxY(self->_worldBoxCollider,NULL);
              if (((self->_gameManager != NULL) &&
                  (self->_gameManager->CoopConfig != NULL))
                 && (self->_worldBoxCollider != NULL)) {
                return extraout_w0;
              }
            }
          }
        }
      }
    }
  }
LAB_07a80164:
  throw_null();
}
//@@ 07a80744 VampireSurvivors.Objects.Characters.CharacterController$$SetWorldSpaceMovementLimitsActive
void CharacterController__SetWorldSpaceMovementLimitsActive
               (CharacterController *self,bool limitsActive,
               void *a2)
{
  self->_useWorldSpaceMovementLimits = limitsActive;
  return;
}
//@@ 07a8074c VampireSurvivors.Objects.Characters.CharacterController$$SetWorldSpaceMovementLimits
void CharacterController__SetWorldSpaceMovementLimits
               (CharacterController *self,Nullable_float left,
               Nullable_float right,Nullable_float top,Nullable_float bottom,void *a5)
{
  (self->_worldSpaceMovementLimits).Left = left;
  (self->_worldSpaceMovementLimits).Right = right;
  (self->_worldSpaceMovementLimits).Top = top;
  (self->_worldSpaceMovementLimits).Bottom = bottom;
  return;
}
//@@ 07a8075c VampireSurvivors.Objects.Characters.CharacterController$$ClearWorldSpaceMovementLimits
void CharacterController__ClearWorldSpaceMovementLimits
               (CharacterController *self,void *a1)
{
  (self->_worldSpaceMovementLimits).Right.hasValue = false;
  *(undefined3 *)&(self->_worldSpaceMovementLimits).Right.field_0x1 = 0;
  (self->_worldSpaceMovementLimits).Right.value = 0.0;
  (self->_worldSpaceMovementLimits).Left.hasValue = false;
  *(undefined3 *)&(self->_worldSpaceMovementLimits).Left.field_0x1 = 0;
  (self->_worldSpaceMovementLimits).Left.value = 0.0;
  (self->_worldSpaceMovementLimits).Bottom.hasValue = false;
  *(undefined3 *)&(self->_worldSpaceMovementLimits).Bottom.field_0x1 = 0;
  (self->_worldSpaceMovementLimits).Bottom.value = 0.0;
  (self->_worldSpaceMovementLimits).Top.hasValue = false;
  *(undefined3 *)&(self->_worldSpaceMovementLimits).Top.field_0x1 = 0;
  (self->_worldSpaceMovementLimits).Top.value = 0.0;
  return;
}
//@@ 07a80168 VampireSurvivors.Objects.Characters.CharacterController$$LimitMovementInsideWorldSpaceLimits
void CharacterController__LimitMovementInsideWorldSpaceLimits
               (CharacterController *self,
               UnityEngine_Vector2 *movement,void *a2)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector3 UVar6;
  if ((self->_worldSpaceMovementLimits).Left.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 == NULL) goto LAB_07a804f4;
    UVar6 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07a804f4;
      *(float *)(pAVar2 + 0x48) = UVar5.x;
      *(float *)(pAVar2 + 0x4c) = UVar5.y;
    }
    fVar4 = movement->x;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    if ((UVar5.x + fVar4 * fVar3 < (self->_worldSpaceMovementLimits).Left.value) &&
       ((self->_worldSpaceMovementLimits).Left.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&self->_worldSpaceMovementLimits,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 == NULL) goto LAB_07a804f4;
      UVar6 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07a804f4;
        *(float *)(pAVar2 + 0x48) = UVar5.x;
        *(float *)(pAVar2 + 0x4c) = UVar5.y;
      }
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      movement->x = (fVar3 - UVar5.x) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Right.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 == NULL) goto LAB_07a804f4;
    UVar6 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07a804f4;
      *(float *)(pAVar2 + 0x48) = UVar5.x;
      *(float *)(pAVar2 + 0x4c) = UVar5.y;
    }
    fVar4 = movement->x;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    if (((self->_worldSpaceMovementLimits).Right.value < UVar5.x + fVar4 * fVar3) &&
       ((self->_worldSpaceMovementLimits).Right.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Right,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 == NULL) goto LAB_07a804f4;
      UVar6 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07a804f4;
        *(float *)(pAVar2 + 0x48) = UVar5.x;
        *(float *)(pAVar2 + 0x4c) = UVar5.y;
      }
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      movement->x = (fVar3 - UVar5.x) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Bottom.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 == NULL) goto LAB_07a804f4;
    UVar6 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07a804f4;
      *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar5;
    }
    fVar4 = movement->y;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    if ((UVar5.y + fVar4 * fVar3 < (self->_worldSpaceMovementLimits).Bottom.value) &&
       ((self->_worldSpaceMovementLimits).Bottom.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Bottom,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 == NULL) goto LAB_07a804f4;
      UVar6 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07a804f4;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar5;
      }
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      movement->y = (fVar3 - UVar5.y) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Top.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 == NULL) {
LAB_07a804f4:
      throw_null();
    }
    UVar6 = Transform__get_position(pUVar1,NULL);
    UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_07a804f4;
      *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar5;
    }
    fVar4 = movement->y;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    if (((self->_worldSpaceMovementLimits).Top.value < UVar5.y + fVar4 * fVar3) &&
       ((self->_worldSpaceMovementLimits).Top.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Top,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 == NULL) goto LAB_07a804f4;
      UVar6 = Transform__get_position(pUVar1,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07a804f4;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar5;
      }
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      movement->y = (fVar3 - UVar5.y) / fVar4;
    }
  }
  return;
}
//@@ 07a8076c VampireSurvivors.Objects.Characters.CharacterController$$DoMultiplayerRevival
void CharacterController__DoMultiplayerRevival
               (CharacterController *self,bool instantRevival,
               void *a2)
{
  bool bVar1;
  NumberTypes_EggDouble *pVVar2;
  Accessory *exists;
  AccessoriesFacade *self_00;
  GizmoManager *self_01;
  ArcanaManager *self_02;
  GameManager *pVVar3;
  NumberTypes_EggDouble **ppVVar4;
  double dVar5;
  pVVar2 = (NumberTypes_EggDouble *)
           (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
  dVar5 = EggDouble__op_Implicit(pVVar2,NULL);
  if (1.0 <= dVar5) {
    if (self->_playerStats == NULL)
    goto LAB_07a8098c;
    ppVVar4 = &self->_playerStats->Revivals;
    pVVar2 = EggDouble__op_Subtraction(*ppVVar4,1.0,NULL);
    *ppVVar4 = pVVar2;
    pVVar2 = (NumberTypes_EggDouble *)
             (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
    dVar5 = EggDouble__op_Implicit(pVVar2,NULL);
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (((float)(int)dVar5 == INFINITY) || ((int)dVar5 < 1)) {
      if (self->_accessoriesManager == NULL)
      goto LAB_07a8098c;
      exists = CharacterAccessoriesManager__GetAccessoryByType
                         (self->_accessoriesManager,0x3f,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
      if (bVar1) {
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 == NULL) ||
           (self_00 = pVVar3->_accessoriesFacade,
           self_00 == NULL)) goto LAB_07a8098c;
        AccessoriesFacade__RemoveAccessory(self_00,0x3f,self,true,NULL);
      }
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (self_01 = pVVar3->_gizmoManager, self_01 == NULL))
    goto LAB_07a8098c;
    GizmoManager__DisplayMultiplayerRevive(self_01,self,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (self_02 = pVVar3->_arcanaManager, self_02 == NULL
       )) goto LAB_07a8098c;
    ArcanaManager__OnCharacterRevive(self_02,self,NULL);
  }
  (*self->klass->vt_Revive)(0x3f000000,self,instantRevival,self->klass->mi_Revive);
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    GameManager__RunAllPostRevivialActions(pVVar3,self,instantRevival,NULL);
    return;
  }
LAB_07a8098c:
  throw_null();
}
//@@ 07a80990 VampireSurvivors.Objects.Characters.CharacterController$$DoPostRevivalActions
void CharacterController__DoPostRevivalActions
               (CharacterController *self,
               CharacterController *revived,bool instantRevival,
               void *a3)
{
  if (-1 < self->_PlayerIndex) {
    CharacterController__ClearNegativeStatusEffects(self,true,(void *)(ulong)instantRevival);
    return;
  }
  return;
}
//@@ 07a80ac0 VampireSurvivors.Objects.Characters.CharacterController$$TurnIntoMultiplayerGhost
void CharacterController__TurnIntoMultiplayerGhost
               (CharacterController *self,void *a1)
{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar1;
  UnityEngine_Transform *pUVar2;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *pCVar3;
  void *extraout_x1;
  void *a1_00;
  GameManager *pVVar4;
  CoopConfig *pVVar5;
  if ((bRam0000000008651558 & 1) == 0) {
    bRam0000000008651558 = 1;
    a1 = extraout_x1;
  }
  CharacterController__EnsureOnScreen(self,a1);
  if (self->_multiplayerRevivalUI != NULL) {
    MultiplayerRevivalUI__SetGhost(self->_multiplayerRevivalUI,true,NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL)) {
      if (pVVar5->_removeDeadPlayersFromCamera == false) {
        return;
      }
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      }
      pCVar1 = ProCamera2D__get_Instance(NULL);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pCVar1 != NULL) {
        pCVar3 = ProCamera2D__GetCameraTarget(pCVar1,pUVar2,NULL);
        if (pCVar3 != NULL) {
          return;
        }
        if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
        }
        pCVar1 = ProCamera2D__get_Instance(NULL);
        pUVar2 = CharacterController__get_CameraTarget(self,a1_00);
        pVVar4 = GM_TypeInfo->statics->Core;
        if (((pVVar4 != NULL) &&
            (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL))
           && (pCVar1 != NULL)) {
          ProCamera2D__AddCameraTarget
                    (pCVar1,pUVar2,1.0,1.0,pVVar5->_removeDeadPlayerFromCameraDuration,
                     (UnityEngine_Vector2)0x0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a80cf0 VampireSurvivors.Objects.Characters.CharacterController$$ForceHideOutline
void CharacterController__ForceHideOutline
               (CharacterController *self,void *a1)
{
  if (self->_multiplayerOutliner != NULL
     ) {
    SpriteOutlinerControl__HideOutline(self->_multiplayerOutliner,NULL);
    return;
  }
  throw_null();
}
//@@ 07a80c0c VampireSurvivors.Objects.Characters.CharacterController$$EnsureOnScreen
void CharacterController__EnsureOnScreen
               (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  GameManager *pVVar2;
  CoopConfig *pVVar3;
  ArcadeTransform *pAVar4;
  ArcadeBodyBounds *self_01;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar6;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->CoopConfig, pVVar3 != NULL)) {
    if (pVVar3->_removeDeadPlayersFromCamera == false) {
      return;
    }
    self_01 = self->_coopMovementBoxCollider;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar6 = Transform__get_position(self_00,NULL);
      UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07a80cec;
        *(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = UVar5;
      }
      if (self_01 != NULL) {
        bVar1 = ArcadeBodyBounds__contains(self_01,UVar5,NULL);
        if (bVar1) {
          return;
        }
        if (self->_coopMovementBoxCollider != NULL) {
          UVar5 = ArcadeBodyBounds__randomPoint(self->_coopMovementBoxCollider,NULL);
          v = float2__op_Implicit(UVar5,NULL);
          UVar5 = float2__op_Implicit(v,NULL);
          func_0x06ec0df0(UVar5.x,UVar5.y,self,0);
          return;
        }
      }
    }
  }
LAB_07a80cec:
  throw_null();
}
//@@ 07a80d28 VampireSurvivors.Objects.Characters.CharacterController$$HandleLateUpdate
void CharacterController__HandleLateUpdate
               (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_00;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar3;
  void *in_x2;
  CoopConfig *pVVar4;
  GameManager *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  UnityEngine_Vector2 UVar13;
  Unity_Mathematics_float2 UVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Rect UVar16;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  double dStack_48;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (self->_cachedTransform == NULL) goto LAB_07a81214;
  UVar15 = Transform__get_position(self->_cachedTransform,NULL);
  fVar12 = UVar15.y;
  fVar7 = UVar15.x;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 == NULL) goto LAB_07a81214;
  uStack_68 = *(undefined8 *)((long)&(pVVar5->HardBounds).value.m_YMin + 3);
  uStack_70 = *(undefined8 *)&pVVar5->HardBounds;
  uStack_60 = *(undefined4 *)((long)&(pVVar5->HardBounds).value.m_Height + 3);
  if ((char)uStack_70 != '\0') {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 == NULL) goto LAB_07a81214;
    uStack_60 = *(undefined4 *)((long)&(pVVar5->HardBounds).value.m_Height + 3);
    uStack_68 = *(undefined8 *)((long)&(pVVar5->HardBounds).value.m_YMin + 3);
    uStack_70 = *(undefined8 *)&pVVar5->HardBounds;
    UVar16 = Nullable_Rect___get_Value((Nullable_int)&uStack_70,_MI_Nullable_Rect__get_Value__);
    fVar10 = UVar16.m_YMin;
    fVar8 = UVar16.m_XMin;
    if ((fVar8 <= fVar7) && (fVar6 = UVar16.m_Width + fVar8, fVar8 = fVar7, fVar6 < fVar7)) {
      fVar8 = fVar6;
    }
    if ((fVar10 <= fVar12) && (fVar7 = UVar16.m_Height + fVar10, fVar10 = fVar12, fVar7 < fVar12)) {
      fVar10 = fVar7;
    }
    fVar12 = fVar10;
    UVar15.y = fVar12;
    UVar15.x = fVar8;
    uVar11 = 0;
    UVar13 = VectorUtils__ToVector2(UVar15,NULL);
    UVar14 = float2__op_Implicit(UVar13,NULL);
    func_0x06ec0df0((ulong)UVar14 & 0xffffffff,CONCAT44(uVar11,UVar14.y),self,0);
    fVar7 = fVar8;
  }
  fVar8 = (self->_spriteOffset).y;
  bVar1 = self->_isFlipped;
  if (bVar1 != false) {
    fVar8 = -fVar8;
  }
  fVar12 = (fVar12 + fVar8) * 100.0;
  dVar9 = (double)func_0x07bc5ce0((double)fVar12,&dStack_48);
  if (0.0 <= fVar12) {
    if (dVar9 == 0.5) {
      fVar12 = 1.0;
      goto LAB_07a80edc;
    }
    fVar8 = (float)(int)(fVar12 + 0.5);
  }
  else if (dVar9 == -0.5) {
    fVar12 = -1.0;
LAB_07a80edc:
    fVar8 = (float)dStack_48;
    if (((long)dStack_48 & 1U) != 0) {
      fVar8 = (float)dStack_48 + fVar12;
    }
  }
  else {
    fVar8 = (float)(int)(fVar12 + -0.5);
  }
  fVar12 = (self->_spriteOffset).x;
  if (bVar1 != false) {
    fVar12 = -fVar12;
  }
  fVar7 = (fVar7 + fVar12) * 100.0;
  dVar9 = (double)func_0x07bc5ce0((double)fVar7,&dStack_48);
  if (0.0 <= fVar7) {
    if (dVar9 == 0.5) {
      fVar7 = 1.0;
      goto LAB_07a80f70;
    }
    fVar12 = (float)(int)(fVar7 + 0.5);
  }
  else if (dVar9 == -0.5) {
    fVar7 = -1.0;
LAB_07a80f70:
    fVar12 = (float)dStack_48;
    if (((long)dStack_48 & 1U) != 0) {
      fVar12 = (float)dStack_48 + fVar7;
    }
  }
  else {
    fVar12 = (float)(int)(fVar7 + -0.5);
  }
  if ((self->_CharacterRenderer == NULL) ||
     (pUVar2 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL),
     pUVar2 == NULL)) goto LAB_07a81214;
  value.y = fVar8 / 100.0;
  value.x = fVar12 / 100.0;
  value.z = UVar15.z;
  Transform__set_position(pUVar2,value,NULL);
  UVar13 = self->_spriteOffset;
  pvVar3 = extraout_x1;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
    pvVar3 = extraout_x1_00;
  }
  fVar7 = UVar13.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar12 = UVar13.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
  if (9.9999994e-11 <= fVar7 * fVar7 + fVar12 * fVar12) {
    if (self->_characterBars == NULL)
    goto LAB_07a81214;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_characterBars,NULL);
    fVar8 = (self->_spriteOffset).x;
    fVar10 = (self->_spriteOffset).y;
    fVar12 = -fVar10;
    fVar7 = -fVar8;
    if (self->_isFlipped != false) {
      fVar12 = fVar10;
      fVar7 = fVar8;
    }
    if (self->_characterBars == NULL)
    goto LAB_07a81214;
    fVar10 = (self->_healthBarDefaultPosition).x;
    fVar8 = (self->_healthBarDefaultPosition).y;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_characterBars,NULL);
    if (self_00 == NULL) goto LAB_07a81214;
    UVar15 = Transform__get_localPosition(self_00,NULL);
    value_00.z = UVar15.z;
    if (pUVar2 == NULL) goto LAB_07a81214;
    value_00.x = fVar10 + fVar7;
    value_00.y = fVar12 + fVar8;
    Transform__set_localPosition(pUVar2,value_00,NULL);
    pvVar3 = extraout_x1_01;
  }
  CharacterController__RefreshMultiplayerOutline(self,pvVar3);
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    if ((pVVar5->_isMultiplayer != false) || (pvVar3 = extraout_x1_02, self->_PlayerIndex < 0)) {
      if (self->_multiplayerRevivalUI == NULL)
      goto LAB_07a81214;
      bVar1 = MultiplayerRevivalUI__IsVisible(self->_multiplayerRevivalUI,NULL);
      pvVar3 = extraout_x1_03;
      if ((bVar1) && (self->_isDead != false)) {
        pVVar5 = GM_TypeInfo->statics->Core;
        if ((pVVar5 == NULL) ||
           (pVVar4 = pVVar5->CoopConfig, pVVar4 == NULL))
        goto LAB_07a81214;
        if (0.0 <= pVVar4->_revivalLossSpeed) {
          if (self->_revivalJuiceThisFrame == 0) {
            fVar12 = self->_multiplayerRevivalProportion;
            fVar7 = PauseSystem__get_DeltaTime(NULL);
            pVVar5 = GM_TypeInfo->statics->Core;
            if ((pVVar5 == NULL) ||
               (pVVar4 = pVVar5->CoopConfig, pVVar4 == NULL)
               ) goto LAB_07a81214;
            fVar8 = pVVar4->_revivalLossSpeed;
            fVar10 = fVar7 * fVar8;
            fVar7 = -(fVar7 * fVar8);
            if (0.0 <= 0.0 - fVar12) {
              fVar7 = fVar10;
            }
            fVar7 = fVar12 + fVar7;
            if (ABS(0.0 - fVar12) <= fVar10) {
              fVar7 = 0.0;
            }
            self->_multiplayerRevivalProportion = fVar7;
            pvVar3 = extraout_x1_05;
          }
        }
        else {
          fVar12 = self->_multiplayerRevivalProportion;
          fVar7 = PauseSystem__get_DeltaTime(NULL);
          pVVar5 = GM_TypeInfo->statics->Core;
          if ((pVVar5 == NULL) ||
             (pVVar4 = pVVar5->CoopConfig, pVVar4 == NULL))
          goto LAB_07a81214;
          fVar8 = 0.0;
          if (self->_multiplayerRevivalAllowed != false) {
            fVar8 = 1.0;
          }
          fVar12 = fVar12 - fVar7 * pVVar4->_revivalLossSpeed * fVar8;
          self->_multiplayerRevivalProportion = fVar12;
          pvVar3 = a1_00;
          if (1.0 < fVar12) {
            self->_multiplayerRevivalProportion = 1.0;
            CharacterController__EnsureOnScreen(self,a1_00);
            if (self->_multiplayerRevivalUI ==
                NULL) goto LAB_07a81214;
            MultiplayerRevivalUI__OpenLidAnimation(self->_multiplayerRevivalUI,NULL);
            CharacterController__DoMultiplayerRevival(self,false,in_x2);
            pvVar3 = extraout_x1_04;
          }
        }
      }
      self->_revivalJuiceThisFrame = 0;
    }
    CharacterController__ProcessFollowerOcclusion(self,pvVar3);
    return;
  }
LAB_07a81214:
  throw_null();
}
//@@ 07a81218 VampireSurvivors.Objects.Characters.CharacterController$$RefreshMultiplayerOutline
void CharacterController__RefreshMultiplayerOutline
               (CharacterController *self,void *a1)
{
  undefined8 uVar1;
  GameManager *pVVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000865155b & 1) == 0) {
    auVar3 = init_metadata(&GM_TypeInfo);
    bRam000000000865155b = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->_isMultiplayer == false) {
      return;
    }
    uVar1 = 0;
    if (self->_multiplayerOutliner !=
        NULL) {
      SpriteOutlinerControl__UpdateSprite
                (self->_multiplayerOutliner,self->_outlineReferenceRenderer,
                 self->_usingCustomRendererForOutline,NULL);
      return;
    }
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 07a814ec VampireSurvivors.Objects.Characters.CharacterController$$OnDestroy
void CharacterController__OnDestroy
               (CharacterController *self,void *a1)
{
  if (self->_deathSequenceSkipDelayTimer != NULL) {
    Timer__Cancel(self->_deathSequenceSkipDelayTimer,NULL);
  }
  self->_deathSequenceSkipDelayTimer = NULL;
  PhaserGameObject__OnDestroy((PhaserGameObject *)self,NULL);
  return;
}
//@@ 07a81294 VampireSurvivors.Objects.Characters.CharacterController$$ProcessFollowerOcclusion
void CharacterController__ProcessFollowerOcclusion
               (CharacterController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  CharacterController *pVVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  if (-1 < self->_PlayerIndex) {
    return;
  }
  if (self->_deficiencyControl == NULL) {
    return;
  }
  if (self->_CharacterRenderer == NULL) goto LAB_07a814e8;
  bVar3 = Renderer__get_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,NULL);
  if (!bVar3) {
    return;
  }
  if ((self->_deficiencyControl == NULL) ||
     (pVVar4 = self->_deficiencyControl->_followedCharacter,
     pVVar4 == NULL)) goto LAB_07a814e8;
  fVar5 = (self->OcclusionBounds).m_Center.x;
  fVar6 = (self->OcclusionBounds).m_Extents.x;
  fVar7 = (pVVar4->OcclusionBounds).m_Center.x;
  fVar8 = (pVVar4->OcclusionBounds).m_Extents.x;
  if ((fVar7 + fVar8 < fVar5 - fVar6) || (fVar5 + fVar6 < fVar7 - fVar8)) {
LAB_07a81328:
    self->IsOccludingFollowedCharacter = false;
  }
  else {
    fVar6 = (self->OcclusionBounds).m_Center.y;
    fVar8 = (self->OcclusionBounds).m_Extents.y;
    fVar9 = (pVVar4->OcclusionBounds).m_Extents.y;
    fVar7 = (pVVar4->OcclusionBounds).m_Center.y;
    fVar5 = fVar6 - fVar8;
    if ((fVar7 + fVar9 < fVar5) || (fVar7 = fVar7 - fVar9, fVar6 + fVar8 < fVar7))
    goto LAB_07a81328;
    fVar6 = (self->OcclusionBounds).m_Center.z;
    fVar9 = (self->OcclusionBounds).m_Extents.z;
    fVar11 = (pVVar4->OcclusionBounds).m_Center.z;
    fVar12 = (pVVar4->OcclusionBounds).m_Extents.z;
    fVar8 = fVar6 - fVar9;
    fVar10 = fVar11 + fVar12;
    bVar3 = false;
    bVar2 = true;
    if (fVar11 - fVar12 <= fVar6 + fVar9) {
      bVar3 = false;
      bVar2 = true;
      if (!NAN(fVar8) && !NAN(fVar10)) {
        bVar3 = fVar8 == fVar10;
        bVar2 = fVar10 <= fVar8;
      }
    }
    self->IsOccludingFollowedCharacter = fVar5 < fVar7 && (!bVar2 || bVar3);
    if (fVar5 < fVar7 && (!bVar2 || bVar3)) {
      fVar5 = self->_timeSpentOccluding;
      if (fVar5 == 0.0) {
        if (self->_spriteTrail == NULL) goto LAB_07a814e8;
        SpriteTrail__setVisible(self->_spriteTrail,false,NULL);
        fVar5 = self->_timeSpentOccluding;
      }
      if (0.3 <= fVar5) {
        return;
      }
      fVar7 = PauseSystem__get_DeltaTime(NULL);
      spriteRenderer = self->_CharacterRenderer;
      iVar1 = *(int *)&RenderingExtensions_TypeInfo->field_0xe4;
      fVar6 = 0.3;
      if (fVar5 + fVar7 <= 0.3) {
        fVar6 = fVar5 + fVar7;
      }
      fVar7 = fVar6 / 0.3;
      self->_timeSpentOccluding = fVar6;
      fVar5 = 1.0;
      if (fVar7 <= 1.0) {
        fVar5 = fVar7;
      }
      fVar6 = 1.0;
      if (0.0 <= fVar7) {
        fVar6 = fVar5 * -0.5 + 1.0;
      }
      if (iVar1 == 0) {
      }
      goto LAB_07a813b8;
    }
  }
  fVar5 = self->_timeSpentOccluding;
  if (fVar5 <= 0.0) {
    return;
  }
  fVar6 = PauseSystem__get_DeltaTime(NULL);
  fVar5 = fVar5 - fVar6;
  self->_timeSpentOccluding = fVar5;
  if (fVar5 <= 0.0) {
    self->_timeSpentOccluding = 0.0;
    if (self->_spriteTrail == NULL) {
LAB_07a814e8:
      throw_null();
    }
    SpriteTrail__setVisible(self->_spriteTrail,true,NULL);
    fVar5 = self->_timeSpentOccluding;
  }
  spriteRenderer = self->_CharacterRenderer;
  fVar5 = fVar5 / 0.3;
  fVar7 = 1.0;
  if (fVar5 <= 1.0) {
    fVar7 = fVar5;
  }
  fVar6 = 1.0;
  if (0.0 <= fVar5) {
    fVar6 = fVar7 * -0.5 + 1.0;
  }
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
LAB_07a813b8:
  RenderingExtensions__SetAlpha(spriteRenderer,fVar6,NULL);
  return;
}
//@@ 07a81524 VampireSurvivors.Objects.Characters.CharacterController$$InitCharacter
void CharacterController__InitCharacter
               (CharacterController *self,int characterType,
               int playerIndex,bool dontGetCharacterDataForCurrentLevel,void *a4)
{
  Phaser_PhaserSprite **ppVVar1;
  undefined8 uVar2;
  GM_c *pVVar3;
  bool bVar4;
  int iVar5;
  List_VampireSurvivors_Objects_Weapons_Weapon *self_00;
  List_int *self_01;
  PlayerOptionsData *pVVar6;
  GameManager *pVVar7;
  System_Action *self_02;
  TimerSystem_Timer *pVVar8;
  UnityEngine_Camera *camera;
  ArcadeBodyBounds *pAVar9;
  BaseBody *pBVar10;
  UnityEngine_Sprite *pUVar11;
  Phaser_PhaserWorld *self_03;
  UnityEngine_Transform *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar12;
  void *a1;
  void *a1_00;
  CoopConfig *pVVar13;
  long lVar14;
  SpriteOutlinerControl *self_05;
  Phaser_PhaserSprite *pVVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_Vector3 value;
  UnityEngine_Color colour;
  UnityEngine_Rect UVar19;
  UnityEngine_Rect UVar20;
  Nullable_float NStack_88;
  float fStack_7c;
  float fStack_78;
  Nullable_float NStack_68;
  uVar2 = _List_Weapon__TypeInfo;
  self->_canPlayLevelVfx = true;
  self_00 = (List_VampireSurvivors_Objects_Weapons_Weapon *)object_new(uVar2);
  List_object____ctor(self_00,_MI_List_Weapon___ctor__);
  self->HeldShieldSlots = self_00;
  self_01 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_01,_MI_List_WeaponType___ctor__)
  ;
  self->GlimmeredTechniques = self_01;
  self->_characterType = characterType;
  self->_maxWeaponBonus = 0;
  self->_maxAccessoryBonus = 0;
  pvVar12 = extraout_x1;
  if (-1 < playerIndex) {
    if ((self->_playerOptions == NULL) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar6 == NULL)) goto LAB_07a81bfc;
    pVVar7 = self->_gameManager;
    self->_maxWeaponCount = pVVar6->SelectedMaxWeapons;
    if (pVVar7 == NULL) goto LAB_07a81bfc;
    pvVar12 = extraout_x1_00;
    if (pVVar7->_isMultiplayer == false) goto LAB_07a8176c;
    iVar5 = GameManager__get_PlayerCount(pVVar7,NULL);
    pvVar12 = extraout_x1_01;
    if (iVar5 < 3) {
      if (iVar5 == 1) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(_STR__We_re_in_multiplayer_with_only_1_player,NULL);
        pvVar12 = extraout_x1_02;
      }
      else if (iVar5 == 2) {
        iVar5 = 4;
        goto LAB_07a81748;
      }
    }
    else {
      if (iVar5 == 3) {
        iVar5 = 3;
      }
      else {
        if (iVar5 != 4) goto LAB_07a8174c;
        iVar5 = 2;
      }
LAB_07a81748:
      self->_maxWeaponCount = iVar5;
    }
LAB_07a8174c:
    if ((self->_gameManager == NULL) ||
       (pVVar13 = self->_gameManager->CoopConfig,
       pVVar13 == NULL)) goto LAB_07a81bfc;
    if (pVVar13->_limitAccessoriesLikeWeapons != false) {
      self->_maxAccessoryCount = self->_maxWeaponCount;
    }
  }
LAB_07a8176c:
  self->_PlayerIndex = playerIndex;
  CharacterController__SetupInput(self,pvVar12);
  self_02 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_02,self,(int)_MI_Regenerate__,NULL);
  pVVar8 = TimerHelper__RegisterMillis
                     (1000.0,self_02,NULL,true,false,NULL,0,
                      NULL);
  self->_regenTimer = pVVar8;
  CharacterController__InitDeathNoHurtRenderer(self,a1);
  (*self->klass->vt_MakeLevelOne)
            (self,dontGetCharacterDataForCurrentLevel,self->klass->mi_MakeLevelOne);
  (*self->klass->vt_SetupAnimation)(self,self->klass->mi_SetupAnimation);
  camera = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)&NStack_88,camera,NULL);
  pAVar9 = (ArcadeBodyBounds *)object_new(ArcadeBodyBounds_TypeInfo);
  ArcadeBodyBounds___ctor(pAVar9,0.0,0.0,fStack_7c + fStack_7c,fStack_78 + fStack_78,NULL);
  self->_worldBoxCollider = pAVar9;
  if ((self->_gameManager != NULL) &&
     (pVVar13 = self->_gameManager->CoopConfig,
     pVVar13 != NULL)) {
    fVar18 = pVVar13->_physicalScreenBoundsTopOffsetPixels;
    pAVar9 = (ArcadeBodyBounds *)object_new(ArcadeBodyBounds_TypeInfo);
    uVar17 = 0;
    ArcadeBodyBounds___ctor
              (pAVar9,0.0,0.0,fStack_7c + fStack_7c,fStack_78 + fStack_78 + fVar18 * -0.01,
               NULL);
    self->_coopMovementBoxCollider = pAVar9;
    pVVar3 = GM_TypeInfo;
    self->DisableFollowerWhenNaked = false;
    self->_hasLastBreath = true;
    pVVar7 = pVVar3->statics->Core;
    if (pVVar7 != NULL) {
      if (pVVar7->_isMultiplayer != false) {
        self->_outlineReferenceRenderer = self->_CharacterRenderer;
        if ((self->_playerOptions == NULL) ||
           (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar6 == NULL)) goto LAB_07a81bfc;
        if (pVVar6->PermanentCoopOutlines != false) {
          if (self->_currentCharacterData == NULL)
          goto LAB_07a81bfc;
          if (self->_currentCharacterData->allowCoopOutline != false) {
            self_05 = self->_multiplayerOutliner;
            pUVar16 = self->_outlineReferenceRenderer;
            colour = CharacterController__GetCoopColour(self,a1_00);
            if (self_05 == NULL)
            goto LAB_07a81bfc;
            SpriteOutlinerControl__ShowOutline(self_05,pUVar16,colour,false,NULL);
          }
        }
        if ((self->_gameManager == NULL) ||
           (pVVar13 = self->_gameManager->CoopConfig,
           pVVar13 == NULL)) goto LAB_07a81bfc;
        if (pVVar13->_usePhysicalCameraBounds != false) {
          NStack_88.hasValue = false;
          NStack_88._1_3_ = 0;
          NStack_88.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_88,0.0,_MI_Nullable_float___ctor__);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,0.0,_MI_Nullable_float___ctor__);
          ArcadeSprite__setCollideWorldBounds
                    ((ArcadeSprite *)self,true,NStack_88,NStack_68,NULL);
          pBVar10 = self->body;
          if (pBVar10 == NULL) goto LAB_07a81bfc;
          (*pBVar10->klass->vt_setBoundsRectangle)
                    (pBVar10,self->_coopMovementBoxCollider,pBVar10->klass->mi_setBoundsRectangle);
        }
      }
      pVVar15 = self->BarrierSprite;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Equality((UnityEngine_Object *)pVVar15,NULL,
                                  NULL);
      if (!bVar4) {
        return;
      }
      pUVar16 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if ((pUVar16 != NULL) &&
         (pUVar11 = SpriteRenderer__get_sprite(pUVar16,NULL),
         pUVar11 != NULL)) {
        UVar19 = Sprite__get_rect(pUVar11,NULL);
        pUVar16 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if ((pUVar16 != NULL) &&
           (pUVar11 = SpriteRenderer__get_sprite(pUVar16,NULL),
           pUVar11 != NULL)) {
          UVar20 = Sprite__get_rect(pUVar11,NULL);
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init(UVar20.m_XMin,CONCAT44(uVar17,UVar20.m_YMin),UVar20.m_Width,
                          UVar20.m_Height);
          }
          fVar18 = Math__Max(UVar19.m_Height,UVar20.m_Width,NULL);
          self_03 = PhaserWorld__get_Instance(NULL);
          if (self_03 != NULL) {
            ppVVar1 = &self->BarrierSprite;
            pVVar15 = PhaserWorld__AddPhaserSprite
                                (self_03,(UnityEngine_Vector2)0x0,_STR__vfx_,_STR__round_,
                                 NULL);
            *ppVVar1 = pVVar15;
            if (*ppVVar1 != NULL) {
              self_04 = Component__get_transform((UnityEngine_Component *)*ppVVar1,NULL);
              if (cRam000000000862eddc == '\0') {
                cRam000000000862eddc = '\x01';
              }
              if (self_04 != NULL) {
                fVar18 = fVar18 / 42.0;
                lVar14 = *(long *)(_Vector3_TypeInfo + 0xb8);
                value.z = fVar18 * *(float *)(lVar14 + 0x14);
                value.y = fVar18 * *(float *)(lVar14 + 0x10);
                value.x = fVar18 * *(float *)(lVar14 + 0xc);
                Transform__set_localScale(self_04,value,NULL);
                if (*ppVVar1 != NULL) {
                  PhaserSprite__setAlpha(*ppVVar1,0.95,NULL);
                  pVVar15 = *ppVVar1;
                  NStack_88.hasValue = false;
                  NStack_88._1_3_ = 0;
                  NStack_88.value = 0.0;
                  Nullable_float____ctor((Nullable_float)&NStack_88,0.8,_MI_Nullable_float___ctor__)
                  ;
                  if (pVVar15 != NULL) {
                    PhaserSprite__setOrigin(pVVar15,0.5,NStack_88,NULL);
                    if (*ppVVar1 != NULL) {
                      PhaserSprite__setVisible(*ppVVar1,false,NULL);
                      if (*ppVVar1 != NULL) {
                        PhaserSprite__setTint(*ppVVar1,0x80b0f0,NULL);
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
LAB_07a81bfc:
  throw_null();
}
//@@ 07a81dfc VampireSurvivors.Objects.Characters.CharacterController$$AfterFullInitialization
void CharacterController__AfterFullInitialization
               (CharacterController *self,void *a1)
{
  long lVar1;
  char cVar2;
  bool bVar3;
  GameManager *pVVar4;
  Loot_LootManager *pVVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  StageData *pVVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar4->_stage != NULL)) &&
     (pVVar6 = pVVar4->_stage->_stageData, pVVar6 != NULL))
  {
    if ((pVVar6[0x200] != (StageData)0x0) &&
       (bVar3 = GameManager__IsStageVisuallyInverted(pVVar4,NULL),
       cVar2 = cRam00000000086460f2, bVar3)) {
      self->_isFlipped = true;
      if (cVar2 == '\0') {
        cRam00000000086460f2 = '\x01';
      }
      lVar1 = _Vector2_TypeInfo;
      self->_lastFacingDirection =
           *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
      self->_lastMovementDirection = *(UnityEngine_Vector2 *)(*(long *)(lVar1 + 0xb8) + 0x20);
    }
    if (self->_currentCharacterData != NULL) {
      if ((self->_currentCharacterData->silos != NULL) &&
         (((-1 < self->_PlayerIndex ||
           (self->_deficiencyControl == NULL
           )) || (self->_deficiencyControl->FollowerType != 3)))) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 == NULL) ||
           (pVVar5 = pVVar4->_lootManager,
           pVVar5 == NULL)) goto LAB_07a81ffc;
        LootManager__RecalculateLoot(pVVar5,NULL);
      }
      if (-1 < self->_PlayerIndex) {
        if ((self->_currentCharacterData == NULL)
           || (self_00 = self->_currentCharacterData->itemWeightMultipliers,
              self_00 == NULL))
        goto LAB_07a81ffc;
        Dictionary_Int32Enum__int___GetEnumerator
                  (self_00,_MI_Dictionary_ItemType__int__GetEnumerator__);
        while (bVar3 = Enumerator_Int32Enum__int___MoveNext
                                 ((int)&uStack_50,_MI_Enumerator_ItemType__int__MoveNext__), bVar3)
        {
          pVVar4 = GM_TypeInfo->statics->Core;
          if (pVVar4 == NULL) {
            throw_null();
          }
          pVVar5 = pVVar4->_lootManager;
          if (pVVar5 == NULL) {
            throw_null();
          }
          LootManager__ModifyExistingItemWeight(pVVar5,(int)uStack_40,uStack_40._4_4_,NULL);
        }
        Enumerator_Int32Enum__int___Dispose((int)&uStack_50,_MI_Enumerator_ItemType__int__Dispose__)
        ;
      }
      return;
    }
  }
LAB_07a81ffc:
  throw_null();
}
//@@ 07a8205c VampireSurvivors.Objects.Characters.CharacterController$$SyncPlayerStatsWithFollowedCharacter
void CharacterController__SyncPlayerStatsWithFollowedCharacter
               (CharacterController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  CharacterController *pVVar2;
  if ((bRam000000000865155f & 1) == 0) {
    bRam000000000865155f = 1;
    a1 = extraout_x1;
  }
  if (self->_deficiencyControl != NULL) {
    pVVar2 = self->_deficiencyControl->_followedCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
    if (!bVar1) {
      if ((self->_deficiencyControl != NULL)
         && (pVVar2 = self->_deficiencyControl->_followedCharacter,
            pVVar2 != NULL)) {
        self->_playerStats = pVVar2->_playerStats;
        self->PlayerStatsSharedWithFollowedCharacter = true;
        return;
      }
      throw_null();
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogError(_STR__Tried_to_forcibly_match_PlayerStats__bu,NULL);
  return;
}
//@@ 07a82144 VampireSurvivors.Objects.Characters.CharacterController$$OnWeaponMadeLevelOne
void CharacterController__OnWeaponMadeLevelOne
               (CharacterController *self,int type,void *a2)
{
  return;
}
//@@ 07a82148 VampireSurvivors.Objects.Characters.CharacterController$$OnQuit
void CharacterController__OnQuit
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a8214c VampireSurvivors.Objects.Characters.CharacterController$$OnGlimmeredTechniqueFired
void CharacterController__OnGlimmeredTechniqueFired
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a82150 VampireSurvivors.Objects.Characters.CharacterController$$OnGlimmeredTechniqueLearned
void CharacterController__OnGlimmeredTechniqueLearned
               (CharacterController *self,int glimmerType,
               void *a2)
{
  uint uVar1;
  long lVar2;
  List_int *self_00;
  Array_int *pAVar3;
  lVar2 = _MI_List_WeaponType__Add__;
  self_00 = self->GlimmeredTechniques;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = glimmerType;
        return;
      }
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,glimmerType,
                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 07a80d08 VampireSurvivors.Objects.Characters.CharacterController$$ForceSetPosition
void CharacterController__ForceSetPosition
               (CharacterController *self,
               UnityEngine_Vector2 newPosition,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  UVar1 = float2__op_Implicit(newPosition,NULL);
  func_0x06ec0df0(UVar1.x,UVar1.y,self,0);
  return;
}
//@@ 07a821f4 VampireSurvivors.Objects.Characters.CharacterController$$GetMultipliedHPRecoveryValue
float CharacterController__GetMultipliedHPRecoveryValue
                (CharacterController *self,float value,void *a2)
{
  bool bVar1;
  List_int *pLVar2;
  ArcanaManager *pVVar3;
  float fVar4;
  fVar4 = (float)(*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
  if (((self->_gameManager != NULL) &&
      (pVVar3 = self->_gameManager->_arcanaManager,
      pVVar3 != NULL)) &&
     (pLVar2 = pVVar3->ActiveArcanas, pLVar2 != NULL)) {
    fVar4 = (fVar4 + 1.0) * value;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pLVar2,6,
                       _MI_List_ArcanaType__Contains__);
    if (!bVar1) {
      if (((self->_gameManager == NULL) ||
          (pVVar3 = self->_gameManager->_arcanaManager,
          pVVar3 == NULL)) ||
         (pLVar2 = pVVar3->ActiveArcanas, pLVar2 == NULL)) goto LAB_07a822e0;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar2,0x138d,
                         _MI_List_ArcanaType__Contains__);
      if (!bVar1) {
        if (((self->_gameManager == NULL) ||
            (pVVar3 = self->_gameManager->_arcanaManager,
            pVVar3 == NULL)) ||
           (pLVar2 = pVVar3->ActiveArcanas, pLVar2 == NULL)) goto LAB_07a822e0;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x1777,
                           _MI_List_ArcanaType__Contains__);
        if (!bVar1) {
          return fVar4;
        }
      }
    }
    return fVar4 + fVar4;
  }
LAB_07a822e0:
  throw_null();
}
//@@ 07a822e4 VampireSurvivors.Objects.Characters.CharacterController$$RecoverHp
void CharacterController__RecoverHp
               (CharacterController *self,float value,
               bool showRecovery,bool mulByRegen,bool fromRevive,void *a5)
{
  bool bVar1;
  List_int *self_00;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  ArcanaManager *pVVar4;
  GameManager *pVVar5;
  void *pvVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float value_00;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  if (self->_isDead != false) {
    return;
  }
  fVar8 = 1.0;
  if (mulByRegen) {
    fVar8 = (float)(*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
    fVar8 = fVar8 + 1.0;
  }
  if (((self->_gameManager == NULL) ||
      (pVVar4 = self->_gameManager->_arcanaManager,
      pVVar4 == NULL)) ||
     (self_00 = pVVar4->ActiveArcanas, self_00 == NULL)) goto LAB_07a825d0;
  fVar8 = fVar8 * value;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,6,_MI_List_ArcanaType__Contains__
                    );
  pVVar5 = self->_gameManager;
  if (bVar1) {
    if (pVVar5 == NULL) goto LAB_07a825d0;
LAB_07a823d8:
    fVar8 = fVar8 + fVar8;
  }
  else {
    if ((pVVar5 == NULL) ||
       (pVVar4 = pVVar5->_arcanaManager, pVVar4 == NULL))
    goto LAB_07a825d0;
    if ((pVVar4->_hasTreeOfLife != false) || (pVVar4->_hasRealmOfGhyran != false))
    goto LAB_07a823d8;
  }
  if (pVVar5->_arcanaManager != NULL) {
    ArcanaManager__OnPlayerHPRecovery(pVVar5->_arcanaManager,self,fVar8,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (pVVar2 = pVVar5->_playerOptions, pVVar2 != NULL))
       && (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
          pVVar3 != NULL)) {
      pVVar3->RawRunHeal = fVar8 + pVVar3->RawRunHeal;
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      fVar10 = self->_currentHp;
      value_00 = fVar8;
      if (fVar10 <= fVar9) {
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        fVar10 = self->_currentHp;
        value_00 = fVar9 - fVar10;
        if (fVar8 <= fVar9 - fVar10) {
          value_00 = fVar8;
        }
      }
      pvVar6 = self->_onHpRecoveryCallback;
      if (pvVar6 != NULL) {
        (**(code **)((long)pvVar6 + 0x18))
                  (value_00,fVar8,*(undefined8 *)((long)pvVar6 + 0x40),
                   *(undefined8 *)((long)pvVar6 + 0x28));
        fVar10 = self->_currentHp;
      }
      pcVar7 = self->klass->vt_MaxHp;
      pvVar6 = self->klass->mi_MaxHp;
      self->_currentHp = value_00 + fVar10;
      fVar9 = (float)(*pcVar7)(self,pvVar6);
      fVar11 = self->_currentHp;
      if (fVar9 < value_00 + fVar10) {
        pVVar2 = self->_playerOptions;
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        if (pVVar2 == NULL) goto LAB_07a825d0;
        PlayerOptions__AddOverheal(pVVar2,fVar11 - fVar9,NULL);
        fVar11 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        self->_currentHp = fVar11;
      }
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      if (fVar11 == fVar9) {
        (*self->klass->vt__hpFullyRecovered)
                  (value_00,self,fromRevive,self->klass->mi__hpFullyRecovered);
      }
      if (value_00 < 9000.0) {
        if (self->_playerOptions == NULL)
        goto LAB_07a825d0;
        PlayerOptions__AddHeal(self->_playerOptions,value_00,NULL);
      }
      if (showRecovery) {
        if (self->_cachedTransform == NULL) goto LAB_07a825d0;
        pVVar5 = self->_gameManager;
        UVar12 = Transform__get_position(self->_cachedTransform,NULL);
        if (pVVar5 == NULL) goto LAB_07a825d0;
        GameManager__ShowRecoveryAt(pVVar5,UVar12._0_8_,fVar8,NULL);
      }
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (pVVar4 = pVVar5->_arcanaManager, pVVar4 != NULL
         )) {
        ArcanaManager__OnPlayerHPRecovery(pVVar4,self,fVar8,value_00,NULL);
        return;
      }
    }
  }
LAB_07a825d0:
  throw_null();
}
//@@ 07a825d4 VampireSurvivors.Objects.Characters.CharacterController$$SetBloodColor
void CharacterController__SetBloodColor
               (CharacterController *self,uint colorValue,
               void *a2)
{
  bool bVar1;
  UnityEngine_ParticleSystem *pUVar2;
  pUVar2 = self->_damageVfx;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->_damageVfx;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetTint(pUVar2,colorValue,NULL);
    return;
  }
  return;
}
//@@ 07a8268c VampireSurvivors.Objects.Characters.CharacterController$$_hpFullyRecovered
void CharacterController___hpFullyRecovered
               (CharacterController *self,float recovered,
               bool fromRevive,void *a3)
{
  if ((0.0 < recovered) && ((!fromRevive || (self->_reviveResetsCriticalHPSkill != false)))) {
    self->_isCriticalHPEnabled = true;
  }
  return;
}
//@@ 07a826ac VampireSurvivors.Objects.Characters.CharacterController$$LevelUp
void CharacterController__LevelUp
               (CharacterController *self,void *a1)
{
  uint level;
  int iVar1;
  ArcanaManager *self_00;
  ModifierStats *other;
  void *in_x2;
  void *in_x3;
  GameManager *pVVar2;
  level = self->_level + 1;
  self->_level = level;
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    CharacterController__SyncPlayerStatsWithFollowedCharacter(self,(void *)(ulong)level);
    return;
  }
  if (self->_currentCharacterData != NULL) {
    iVar1 = self->_currentCharacterData->currentSkin;
    CharacterController__GetCharacterDataForCurrentLevel(self,level,in_x2);
    if (self->_currentCharacterData != NULL) {
      other = self->_onEveryLevelUp;
      self->_currentCharacterData->currentSkin = iVar1;
      if (other != NULL) {
        CharacterController__PlayerStatsUpgrade(self,other,false,in_x3);
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (self_00 = pVVar2->_arcanaManager,
         self_00 != NULL)) {
        ArcanaManager__OnPlayerLevelUp(self_00,self,NULL);
        if (-1 < self->_PlayerIndex) {
          (*self->klass->vt_OnLevelUpFollowers)(self,self->klass->mi_OnLevelUpFollowers);
          return;
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a82a38 VampireSurvivors.Objects.Characters.CharacterController$$PlayLevelUpVfx
void CharacterController__PlayLevelUpVfx
               (CharacterController *self,void *a1)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_GameObject *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar2;
  float duration;
  LevelUpVfx *pWStack_28;
  pWStack_28 = NULL;
  self_00 = HeroVfxManager__GetPool(0x1454,NULL);
  if ((self_00 != NULL) &&
     (self_01 = ObjectPool__GetObject(self_00,NULL), self_01 != NULL
     )) {
    bVar1 = GameObject__TryGetComponent_object_
                      (self_01,&pWStack_28,_MI_TryGetComponent_LevelUpVfx___);
    if ((!bVar1) || (self->_canPlayLevelVfx == false)) {
      return;
    }
    self->_canPlayLevelVfx = false;
    if (pWStack_28 != NULL) {
      duration = pWStack_28->DurationSec;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI__PlayLevelUpVfx_b__527_0__,NULL);
      pVVar2 = TimerHelper__RegisterSecs
                         (duration,self_02,NULL,false,false,NULL,
                          0,NULL);
      self->_levelUpVfxTimer = pVVar2;
      if (pWStack_28 != NULL) {
        LevelUpVfx__Play(pWStack_28,self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a82b60 VampireSurvivors.Objects.Characters.CharacterController$$OnLevelUpFollowers
void CharacterController__OnLevelUpFollowers
               (CharacterController *self,void *a1)
{
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar1;
  int length;
  long *plVar2;
  bool bVar3;
  GameManager *pVVar4;
  void *collection;
  CharacterController *y;
  void *extraout_x1;
  long lVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  if ((bRam0000000008651566 & 1) == 0) {
    bRam0000000008651566 = 1;
    a1 = extraout_x1;
  }
  pLVar6 = self->_currentFollowerCache;
  ppLVar1 = &self->_currentFollowerCache;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = NULL;
  if (pLVar6 == NULL) {
    pLVar6 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
             object_new(_List_CharacterController__TypeInfo,a1);
    List_object____ctor(pLVar6,_MI_List_CharacterController___ctor__);
    *ppLVar1 = pLVar6;
    pLVar6 = *ppLVar1;
    if (pLVar6 == NULL)
    goto LAB_07a82df0;
  }
  length = pLVar6->_size;
  pLVar6->_size = 0;
  pLVar6->_version = pLVar6->_version + 1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
    pLVar6 = *ppLVar1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (collection = GameManager__GetFollowers(pVVar4,self,NULL),
     pLVar6 != NULL)) {
    List_object___AddRange(pLVar6,collection,_MI_List_CharacterController__AddRange__);
    if (*ppLVar1 != NULL) {
      List_object___GetEnumerator(*ppLVar1,_MI_List_CharacterController__GetEnumerator__);
      plStack_50 = plStack_68;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
          plVar2 = plStack_50;
          if (!bVar3) {
            Enumerator_object___Dispose
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (plStack_50 == NULL) {
            throw_null();
          }
        } while (*(char *)((long)plStack_50 + 0x341) != '\0');
        lVar5 = plStack_50[0x80];
        if (-1 < (int)plStack_50[0xc]) break;
        if (lVar5 == 0) {
LAB_07a82de8:
          throw_null();
        }
        if (*(int *)(lVar5 + 0x70) != 4) {
LAB_07a82d4c:
          if (*(int *)(lVar5 + 0x28) != 3) {
            pVVar4 = GM_TypeInfo->statics->Core;
            if (pVVar4 == NULL) {
              throw_null();
            }
            y = GameManager__get_Player(pVVar4,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Equality((UnityEngine_Object *)self,(UnityEngine_Object *)y,
                                        NULL);
            if (bVar3) {
              if ((Algorithm_CharacterADControl *)plVar2[0x80] ==
                  NULL) {
                throw_null();
              }
              CharacterADControl__HandleWeaponLevelling
                        ((Algorithm_CharacterADControl *)plVar2[0x80],
                         NULL);
            }
            (**(code **)(*plVar2 + 0x578))(plVar2,*(undefined8 *)(*plVar2 + 0x580));
          }
        }
      }
      if (lVar5 == 0) goto LAB_07a82de8;
      goto LAB_07a82d4c;
    }
  }
LAB_07a82df0:
  throw_null();
}
//@@ 07a82e68 VampireSurvivors.Objects.Characters.CharacterController$$OnLevelUpCompleted
void CharacterController__OnLevelUpCompleted
               (CharacterController *self,void *a1)
{
  if (-1 < self->_PlayerIndex) {
    CharacterController__PlayLevelUpVfx(self,a1);
    return;
  }
  if (self->_deficiencyControl != NULL) {
    CharacterADControl__HandleOnLevelUpCompleted(self->_deficiencyControl,NULL);
    return;
  }
  return;
}
//@@ 07a82e88 VampireSurvivors.Objects.Characters.CharacterController$$OnLevelUpSkipped
void CharacterController__OnLevelUpSkipped
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a82e8c VampireSurvivors.Objects.Characters.CharacterController$$OverrideMaxWeaponCount
void CharacterController__OverrideMaxWeaponCount
               (CharacterController *self,int amount,void *a2)
{
  self->_maxWeaponCount = amount;
  return;
}
//@@ 07a82e94 VampireSurvivors.Objects.Characters.CharacterController$$get_HasPolymorphed
bool CharacterController__get_HasPolymorphed
               (CharacterController *self,void *a1)
{
  return self->_hasPolymorphed;
}
//@@ 07a82e9c VampireSurvivors.Objects.Characters.CharacterController$$Polymorph
void CharacterController__Polymorph
               (CharacterController *self,int enemyType,
               bool removeEquipment,bool disableXpGain,void *a4)
{
  int index;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar1;
  System_String *pSVar2;
  UnityEngine_Sprite *sprite;
  void *pvVar3;
  GameManager *pVVar4;
  ArcanaManager *pVVar5;
  System_String *textureName;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((((pVVar4 != NULL) &&
        (self_00 = pVVar4->_dataManager, self_00 != NULL)) &&
       (self_01 = DataManager__GetSiloEnemyData(self_00,NULL),
       self_01 != NULL)) &&
      ((pvVar1 = Dictionary_Int32Enum__object___get_Item
                           (self_01,enemyType,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__)
       , pvVar1 != NULL &&
       (pvVar1 = List_object___get_Item(pvVar1,0,_MI_List_EnemyData__get_Item__),
       pvVar1 != NULL)))) && (*(long *)((long)pvVar1 + 0xf8) != 0)) {
    index = Random__Range(0,*(int *)(*(long *)((long)pvVar1 + 0xf8) + 0x18),NULL);
    if (*(void **)((long)pvVar1 + 0xf8) != NULL) {
      pSVar2 = List_object___get_Item
                         (*(void **)((long)pvVar1 + 0xf8),index,_MI_List_string__get_Item__);
      textureName = *(System_String **)((long)pvVar1 + 0x108);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b0 == '\0') {
        cRam00000000086474b0 = '\x01';
      }
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      sprite = SpriteManager__GetSprite(pSVar2,textureName,false,NULL);
      ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__CleanAnimations
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   NULL);
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__set_IsPaused
                    ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                     NULL);
          if (*(long *)((long)pvVar1 + 0xf8) != 0) {
            if (*(int *)(*(long *)((long)pvVar1 + 0xf8) + 0x18) != 0) {
              if (0 < *(int *)((long)pvVar1 + 0x100)) {
                if (*(void **)((long)pvVar1 + 0x210) == NULL) goto LAB_07a83188;
                pvVar3 = List_object___get_Item
                                   (*(void **)((long)pvVar1 + 0x210),index,
                                    _MI_List_List_string___get_Item__);
                pSVar2 = *(System_String **)((long)pvVar1 + 0x108);
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                }
                pvVar3 = SpriteManager__GetAnimationFramesFast(pvVar3,pSVar2,false,NULL);
                if (self->_spriteAnimation == NULL)
                goto LAB_07a83188;
                BaseSpriteAnimation__AddAnimation
                          ((BaseSpriteAnimation *)self->_spriteAnimation,
                           _STR__idle_,pvVar3,*(int *)((long)pvVar1 + 0x104),true,true,
                           NULL,true,0.0,NULL);
              }
              if (removeEquipment) {
                pVVar4 = GM_TypeInfo->statics->Core;
                if (pVVar4 == NULL) goto LAB_07a83188;
                GameManager__RemoveAllEquipmentFromPlayer(pVVar4,self,false,true,NULL);
              }
              if (disableXpGain) {
                pVVar4 = GM_TypeInfo->statics->Core;
                if ((pVVar4 == NULL) ||
                   (pVVar5 = pVVar4->_arcanaManager,
                   pVVar5 == NULL)) goto LAB_07a83188;
                pVVar5->XpMultiplier = 0.0;
              }
              self->_hasPolymorphed = true;
            }
            return;
          }
        }
      }
    }
  }
LAB_07a83188:
  throw_null();
}
//@@ 07a8318c VampireSurvivors.Objects.Characters.CharacterController$$Revive
void CharacterController__Revive
               (CharacterController *self,float percentage,
               bool instantRevival,void *a3)
{
  UnityEngine_Object_c *pUVar1;
  long lVar2;
  bool bVar3;
  DG_Tweening_Tween *t;
  UnityEngine_Transform *pUVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar6;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *pCVar7;
  PlayerOptionsData *pVVar8;
  GameSessionData *pVVar9;
  CharacterController **ppVVar10;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a2;
  GameManager *pVVar11;
  CoopConfig *pVVar12;
  SpriteTrail *x;
  UnityEngine_SpriteRenderer *pUVar13;
  UnityEngine_Object *x_00;
  float fVar14;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (self->_levelUpVfxTimer != NULL) {
    Timer__Cancel(self->_levelUpVfxTimer,NULL);
  }
  self->_receivingDamage = false;
  self->_canPlayLevelVfx = true;
  self->_isDead = false;
  if (self->body != NULL) {
    self->body->_enable = true;
    t = self->_boltFadeCharacterTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    if (self->_CharacterRenderer != NULL) {
      pUVar4 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      DOTween__Kill(pUVar4,false,NULL);
      if (self->_DeathNoHurtRenderer != NULL) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_DeathNoHurtRenderer,NULL);
        DOTween__Kill(pUVar4,false,NULL);
        if (self->_CharacterRenderer != NULL) {
          pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
          if (cRam000000000862eddc == '\0') {
            cRam000000000862eddc = '\x01';
          }
          if (pUVar4 != NULL) {
            Transform__set_localScale
                      (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                       NULL);
            CharacterController__InitDeathNoHurtRenderer(self,a1);
            pUVar1 = Object_TypeInfo;
            self->_hasForcedSortingOrder = false;
            x = self->_spriteTrail;
            self->_forcedSortingOrder = 0;
            if (*(int *)&pUVar1->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar3) {
              if (self->_spriteTrail == NULL)
              goto LAB_07a8388c;
              Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,NULL);
            }
            fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
            a2 = NULL;
            (*self->klass->vt_RecoverHp)(fVar14 * percentage,self,0,0,1,self->klass->mi_RecoverHp);
            CharacterController__set_IsInvul(self,true,a2);
            self->_hasLastBreath = true;
            self->_invincibilityTimer = self->_invincibilityTimer + 2.0;
            if (self->_reviveResetsCriticalHPSkill != false) {
              self->_isCriticalHPEnabled = true;
            }
            if (self->_regenTimer != NULL) {
              Timer__Cancel(self->_regenTimer,NULL);
            }
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)_MI_Regenerate__,NULL);
            pVVar5 = TimerHelper__RegisterMillis
                               (1000.0,self_00,NULL,true,false,
                                NULL,0,NULL);
            self->_regenTimer = pVVar5;
            if (self->_weaponsManager != NULL) {
              CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,true,NULL);
              if (self->_gameManager != NULL) {
                if ((self->_gameManager->_isMultiplayer != false) || (self->_PlayerIndex < 0)) {
                  if (self->_multiplayerDecompositionTimer !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerDecompositionTimer,NULL);
                  }
                  if (self->_multiplayerReviveShake1 !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerReviveShake1,NULL);
                  }
                  if (self->_multiplayerReviveShake2 !=
                      NULL) {
                    Timer__Cancel(self->_multiplayerReviveShake2,NULL);
                  }
                  if (self->_deathConsequenceTimer !=
                      NULL) {
                    Timer__Cancel(self->_deathConsequenceTimer,NULL);
                  }
                  if (self->_multiplayerRevivalUI ==
                      NULL) goto LAB_07a8388c;
                  MultiplayerRevivalUI__ToggleVisible(self->_multiplayerRevivalUI,false,NULL)
                  ;
                  if (self->_multiplayerRevivalUI ==
                      NULL) goto LAB_07a8388c;
                  MultiplayerRevivalUI__SetGhost(self->_multiplayerRevivalUI,false,NULL);
                  pVVar11 = GM_TypeInfo->statics->Core;
                  if ((pVVar11 == NULL) ||
                     (pVVar12 = pVVar11->CoopConfig,
                     pVVar12 == NULL)) goto LAB_07a8388c;
                  if (pVVar12->_removeDeadPlayersFromCamera != false) {
                    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                    }
                    pCVar6 = ProCamera2D__get_Instance(NULL);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pCVar6 == NULL)
                    goto LAB_07a8388c;
                    pCVar7 = ProCamera2D__GetCameraTarget(pCVar6,pUVar4,NULL);
                    if (pCVar7 == NULL) {
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                      }
                      pCVar6 = ProCamera2D__get_Instance(NULL);
                      pUVar4 = CharacterController__get_CameraTarget(self,a1_00);
                      pVVar11 = GM_TypeInfo->statics->Core;
                      if (((pVVar11 == NULL) ||
                          (pVVar12 = pVVar11->CoopConfig,
                          pVVar12 == NULL)) ||
                         (pCVar6 == NULL))
                      goto LAB_07a8388c;
                      ProCamera2D__AddCameraTarget
                                (pCVar6,pUVar4,1.0,1.0,pVVar12->_removeDeadPlayerFromCameraDuration,
                                 (UnityEngine_Vector2)0x0,NULL);
                    }
                  }
                  if (self->_gameManager == NULL)
                  goto LAB_07a8388c;
                  if (self->_gameManager->_isMultiplayer != false) {
                    if ((self->_playerOptions == NULL) ||
                       (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar8 == NULL)) goto LAB_07a8388c;
                    if (pVVar8->ShowPlayerIndicators != false) {
                      CharacterController__ShowMultiplayerIndicator(self,a1_01);
                    }
                  }
                  if ((self->_gameManager == NULL) ||
                     (pVVar9 = self->_gameManager->_gameSessionData,
                     pVVar9 == NULL))
                  goto LAB_07a8388c;
                  ppVVar10 = &pVVar9->ActiveCharacter;
                  if (*ppVVar10 == NULL)
                  goto LAB_07a8388c;
                  if (((*ppVVar10)->_isDead != false) && (-1 < self->_PlayerIndex)) {
                    *ppVVar10 = self;
                  }
                }
                if (self->_hasDeathAnimation == false) {
                  return;
                }
                if (self->_CharacterRenderer != NULL) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_CharacterRenderer,true,NULL);
                  if (self->_spriteAnimation != NULL) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->_spriteAnimation,_STR__walk_,NULL);
                    self->_currentAnimation = 10;
                    if (self->_characterBars !=
                        NULL) {
                      CharacterBarsManager__ToggleVisible(self->_characterBars,true,NULL);
                      pUVar13 = self->_screenFillRenderer;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar3 = Object__op_Inequality
                                        ((UnityEngine_Object *)pUVar13,NULL,
                                         NULL);
                      if (bVar3) {
                        pUVar13 = self->_screenFillRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        RenderingExtensions__SetAlpha(pUVar13,0.0,NULL);
                        if (self->_screenFillRenderer == NULL)
                        goto LAB_07a8388c;
                        Renderer__set_enabled
                                  ((UnityEngine_Renderer *)self->_screenFillRenderer,false,
                                   NULL);
                      }
                      if (self->_isBolt != false) {
                        pUVar13 = self->_CharacterRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        }
                        RenderingExtensions__SetAlpha(pUVar13,1.0,NULL);
                      }
                      if ((self->_previousCamTargets == NULL)
                         || (self->_previousCamTargets->_size < 1)) {
LAB_07a8386c:
                        self->_hasPlayedDeathSequence = false;
                        return;
                      }
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                      }
                      pCVar6 = ProCamera2D__get_Instance(NULL);
                      if (pCVar6 != NULL) {
                        ProCamera2D__RemoveAllCameraTargets(pCVar6,0.0,NULL);
                        if (self->_previousCamTargets != NULL)
                        {
                          List_object___GetEnumerator
                                    (self->_previousCamTargets,
                                     _MI_List_CameraTarget__GetEnumerator__);
                          lStack_50 = lStack_68;
                          while (bVar3 = Enumerator_object___MoveNext
                                                   ((int)&uStack_60,
                                                    _MI_Enumerator_CameraTarget__MoveNext__),
                                lVar2 = lStack_50, bVar3) {
                            if (lStack_50 == 0) {
                              throw_null();
                            }
                            x_00 = *(UnityEngine_Object **)(lStack_50 + 0x10);
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            bVar3 = Object__op_Equality(x_00,NULL,NULL);
                            if (!bVar3) {
                              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                              }
                              pCVar6 = ProCamera2D__get_Instance(NULL);
                              if (pCVar6 == NULL) {
                                throw_null();
                              }
                              ProCamera2D__AddCameraTarget
                                        (pCVar6,*(UnityEngine_Transform **)(lVar2 + 0x10),1.0,1.0,
                                         0.0,(UnityEngine_Vector2)0x0,NULL);
                            }
                          }
                          Enumerator_object___Dispose
                                    ((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
                          goto LAB_07a8386c;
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
LAB_07a8388c:
  throw_null();
}
//@@ 07a83bac VampireSurvivors.Objects.Characters.CharacterController$$AddXp
void CharacterController__AddXp
               (CharacterController *self,float value,
               int multiplierMode,void *a3)
{
  ArcanaManager *pVVar1;
  float fVar2;
  float fVar3;
  if (multiplierMode == 2) {
    fVar3 = self->_xp + value;
  }
  else {
    if (multiplierMode == 1) {
      fVar3 = self->_xp;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa7d == '\0') {
        cRam000000000864fa7d = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar2 = GameManager_TypeInfo->statics->_experienceMultiplier * value;
    }
    else {
      if (multiplierMode != 0) {
        return;
      }
      fVar3 = self->_xp;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa7d == '\0') {
        cRam000000000864fa7d = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if ((self->_gameManager == NULL) ||
         (pVVar1 = self->_gameManager->_arcanaManager,
         pVVar1 == NULL)) {
        throw_null();
      }
      fVar2 = GameManager_TypeInfo->statics->_experienceMultiplier * value * pVVar1->XpMultiplier;
    }
    fVar3 = fVar3 + fVar2;
  }
  self->_xp = fVar3;
  return;
}
//@@ 07a83cf4 VampireSurvivors.Objects.Characters.CharacterController$$IsUnitDead
bool CharacterController__IsUnitDead
               (CharacterController *self,void *a1)
{
  return self->_isDead;
}
//@@ 07a83cfc VampireSurvivors.Objects.Characters.CharacterController$$CurrentHealth
float CharacterController__CurrentHealth
                (CharacterController *self,void *a1)
{
  return self->_currentHp;
}
//@@ 07a83d04 VampireSurvivors.Objects.Characters.CharacterController$$GetGameObject
UnityEngine_GameObject *
CharacterController__GetGameObject
          (CharacterController *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  return pUVar1;
}
//@@ 07a83d0c VampireSurvivors.Objects.Characters.CharacterController$$SetMaxHistory
void CharacterController__SetMaxHistory
               (CharacterController *self,int max,void *a2)
{
  if (self->_spriteTrail != NULL) {
    SpriteTrail__Reset(self->_spriteTrail,NULL);
    if (self->_spriteTrail != NULL) {
      SpriteTrail__SetMaxHistory(self->_spriteTrail,max,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a83d4c VampireSurvivors.Objects.Characters.CharacterController$$DisableMultiplayerRevival
void CharacterController__DisableMultiplayerRevival
               (CharacterController *self,void *a1)
{
  self->_multiplayerRevivalAllowed = false;
  if (self->_multiplayerReviveShake1 != NULL) {
    Timer__Cancel(self->_multiplayerReviveShake1,NULL);
  }
  if (self->_multiplayerReviveShake2 != NULL) {
    Timer__Cancel(self->_multiplayerReviveShake2,NULL);
  }
  if (self->_multiplayerDecompositionTimer != NULL) {
    Timer__Cancel(self->_multiplayerDecompositionTimer,NULL);
    return;
  }
  return;
}
//@@ 07a83d94 VampireSurvivors.Objects.Characters.CharacterController$$WouldWeaponSynergise
bool CharacterController__WouldWeaponSynergise
               (CharacterController *self,int type,void *a2)
{
  int weaponType;
  bool bVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar3;
  Weapon *exists;
  Accessory *exists_00;
  List_VampireSurvivors_Objects_Equipment *pLVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  if ((((self->_dataManager != NULL) &&
       (self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
       self_00 != NULL)) &&
      (pvVar3 = Dictionary_Int32Enum__object___get_Item
                          (self_00,type,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
      pvVar3 != NULL)) &&
     (pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__),
     pvVar3 != NULL)) {
    lVar6 = *(long *)((long)pvVar3 + 0x80);
    if (lVar6 == 0) {
      return false;
    }
    if (0 < (int)*(ulong *)(lVar6 + 0x18)) {
      uVar7 = 0;
      uVar5 = *(ulong *)(lVar6 + 0x18) & 0xffffffff;
      do {
        if (uVar5 <= uVar7) {
          throw_range();
        }
        if (self->_weaponsManager == NULL)
        goto LAB_07a840c8;
        weaponType = *(int *)(lVar6 + 0x20 + uVar7 * 4);
        exists = CharacterWeaponsManager__GetWeaponByType
                           (self->_weaponsManager,weaponType,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
        if (bVar1) {
LAB_07a83f50:
          bVar1 = true;
          goto LAB_07a83f54;
        }
        if (self->_accessoriesManager == NULL
           ) goto LAB_07a840c8;
        exists_00 = CharacterAccessoriesManager__GetAccessoryByType
                              (self->_accessoriesManager,weaponType,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)exists_00,NULL);
        if (bVar1) goto LAB_07a83f50;
        uVar5 = (ulong)*(uint *)(lVar6 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)(lVar6 + 0x18));
    }
    bVar1 = false;
LAB_07a83f54:
    if ((self->_weaponsManager != NULL) &&
       (pLVar4 = self->_weaponsManager->ActiveEquipment,
       pLVar4 != NULL)) {
      List_object___GetEnumerator(pLVar4,_MI_List_Equipment__GetEnumerator__);
      lStack_70 = lStack_88;
      puStack_78 = (undefined8 *)uStack_90;
      uStack_80 = uStack_98;
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__);
        if (!bVar2) goto LAB_07a84000;
        if (lStack_70 == 0) {
          throw_null();
        }
        pvVar3 = Dictionary_Int32Enum__object___get_Item
                           (self_00,*(int *)(lStack_70 + 0x48),
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar3 == NULL) {
          throw_null();
        }
        pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        if (pvVar3 == NULL) {
          throw_null();
        }
      } while ((*(void **)((long)pvVar3 + 0x80) == NULL) ||
              (bVar2 = Enumerable__Contains_Int32Enum_
                                 (*(void **)((long)pvVar3 + 0x80),type,_MI_Contains_WeaponType___),
              !bVar2));
      bVar1 = true;
LAB_07a84000:
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
      if ((self->_accessoriesManager != NULL)
         && (pLVar4 = self->_accessoriesManager->ActiveEquipment,
            pLVar4 != NULL)) {
        List_object___GetEnumerator(pLVar4,_MI_List_Equipment__GetEnumerator__);
        lStack_70 = lStack_88;
        uStack_80 = 0;
        puStack_78 = &uStack_80;
        do {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__)
          ;
          if (!bVar2) goto LAB_07a84098;
          if (lStack_70 == 0) {
            throw_null();
          }
          pvVar3 = Dictionary_Int32Enum__object___get_Item
                             (self_00,*(int *)(lStack_70 + 0x48),
                              _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
          if (pvVar3 == NULL) {
            throw_null();
          }
          pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
          if (pvVar3 == NULL) {
            throw_null();
          }
        } while ((*(void **)((long)pvVar3 + 0x80) == NULL) ||
                (bVar2 = Enumerable__Contains_Int32Enum_
                                   (*(void **)((long)pvVar3 + 0x80),type,_MI_Contains_WeaponType___)
                , !bVar2));
        bVar1 = true;
LAB_07a84098:
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
        return bVar1;
      }
    }
  }
LAB_07a840c8:
  throw_null();
}
//@@ 07a841b0 VampireSurvivors.Objects.Characters.CharacterController$$GiveMaxedWeaponToPlayer
void CharacterController__GiveMaxedWeaponToPlayer
               (CharacterController *self,int weaponType,
               void *a2)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar1;
  GameManager *pVVar2;
  int iVar3;
  if ((self->_dataManager != NULL) &&
     (self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
     self_00 != NULL)) {
    pvVar1 = Dictionary_Int32Enum__object___get_Item
                       (self_00,weaponType,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar1 != NULL) {
      iVar3 = -1;
      do {
        iVar3 = iVar3 + 1;
        if (*(int *)((long)pvVar1 + 0x18) <= iVar3) {
          return;
        }
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) break;
        GameManager__LevelWeaponUp(pVVar2,weaponType,true,self,NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) break;
        GameManager__HandleLevelUp(pVVar2,NULL);
        pvVar1 = Dictionary_Int32Enum__object___get_Item
                           (self_00,weaponType,
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      } while (pvVar1 != NULL);
    }
  }
  throw_null();
}
//@@ 07a842b4 VampireSurvivors.Objects.Characters.CharacterController$$InitCharacterSpotlight
void CharacterController__InitCharacterSpotlight
               (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  Stage *self_01;
  void *extraout_x1;
  GameManager *pVVar2;
  CharacterLightManager *x;
  if ((bRam000000000865156c & 1) == 0) {
    bRam000000000865156c = 1;
    a1 = extraout_x1;
  }
  x = self->_characterLightManager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_characterLightManager != NULL) {
      self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_characterLightManager,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (self_01 = pVVar2->_stage, self_01 != NULL)) {
        bVar1 = Stage__get_HasCharacterSpotlight(self_01,NULL);
        if (self_00 != NULL) {
          GameObject__SetActive(self_00,bVar1,NULL);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a84384 VampireSurvivors.Objects.Characters.CharacterController$$ApplyRacingOffset
Unity_Mathematics_float2
CharacterController__ApplyRacingOffset
          (CharacterController *self,int characterVehicleType,
          void *a2)
{
  bool bVar1;
  RacingOffsetData *pVVar2;
  UnityEngine_SpriteRenderer *component;
  float angle;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar5;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  if (self->_currentCharacterData != NULL) {
    fVar4 = **(float **)(_float2_TypeInfo + 0xb8);
    fVar3 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
    pVVar2 = CharacterData__GetRacingOffsetData
                       (self->_currentCharacterData,characterVehicleType,NULL);
    if (pVVar2 != NULL) {
      if ((*(ulong *)&pVVar2->racingOffset & 0xff) == 0) {
        v = float2__op_Implicit(**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),NULL
                               );
      }
      else {
        v.y = *(float *)((long)&(pVVar2->racingOffset).value.y + 3);
        v.x = (float)(*(ulong *)&pVVar2->racingOffset >> 0x20);
      }
      UVar5 = float2__op_Implicit(v,NULL);
      fVar3 = UVar5.y;
      fVar4 = UVar5.x;
      NStack_38 = pVVar2->racingAngle;
      if (((ulong)NStack_38 & 0xff) != 0) {
        component = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
        NStack_38 = pVVar2->racingAngle;
        angle = Nullable_float___get_Value
                          ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        if (!bVar1) {
          angle = -angle;
        }
        RenderingExtensions__SetAngle_object_(component,angle,true,_MI_SetAngle_SpriteRenderer___);
      }
    }
    UVar5.y = fVar3;
    UVar5.x = fVar4;
    return UVar5;
  }
  throw_null();
}
//@@ 07a84524 VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerAdded
void CharacterController__OnFollowerAdded
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *self_00;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 != NULL) &&
     (pVVar3->modifierStats != NULL)) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 == NULL) goto LAB_07a84628;
    iVar2 = GameManager__GetFollowerCount
                      (self_00,false,true,false,pVVar3->keywords,pVVar3->factionKeywords,NULL
                      );
    pVVar3 = self->_onEveryFollowerAdded;
    if (((pVVar3 == NULL) ||
        (follower == NULL)) ||
       (self->_keywordManager == NULL)) goto LAB_07a84628;
    a3 = (void *)(ulong)(uint)follower->_characterType;
    bVar1 = KeywordManager__DoesCharacterMatchKeywords
                      (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                       follower->_characterType,NULL);
    pVVar3 = self->_onEveryFollowerAdded;
    if (pVVar3 == NULL) goto LAB_07a84628;
    if (iVar2 <= pVVar3->maxFollowers && ((bVar1 ^ 0xffU) & 1) == 0) {
      CharacterController__PlayerStatsUpgrade(self,pVVar3->modifierStats,false,a3);
    }
  }
  if (self->_weaponsManager != NULL) {
    bVar1 = CharacterWeaponsManager__get_ShouldSkipWeaponUpdates(self->_weaponsManager,NULL);
    if (!bVar1) {
      return;
    }
    if ((follower != NULL) &&
       (follower->_weaponsManager != NULL)) {
      CharacterWeaponsManager__SetWeaponsActive(follower->_weaponsManager,false,NULL);
      return;
    }
  }
LAB_07a84628:
  throw_null();
}
//@@ 07a8462c VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerEnabled
void CharacterController__OnFollowerEnabled
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *self_00;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 != NULL) &&
     (pVVar3->modifierStats != NULL)) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      iVar2 = GameManager__GetFollowerCount
                        (self_00,false,true,false,pVVar3->keywords,pVVar3->factionKeywords,
                         NULL);
      pVVar3 = self->_onEveryFollowerAdded;
      if (((pVVar3 != NULL) &&
          (follower != NULL)) &&
         (self->_keywordManager != NULL)) {
        a3 = (void *)(ulong)(uint)follower->_characterType;
        bVar1 = KeywordManager__DoesCharacterMatchKeywords
                          (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                           follower->_characterType,NULL);
        pVVar3 = self->_onEveryFollowerAdded;
        if (pVVar3 != NULL) {
          if (pVVar3->maxFollowers < iVar2 || ((bVar1 ^ 0xffU) & 1) != 0) {
            return;
          }
          CharacterController__PlayerStatsUpgrade(self,pVVar3->modifierStats,false,a3);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a84708 VampireSurvivors.Objects.Characters.CharacterController$$OnFollowerDisabled
void CharacterController__OnFollowerDisabled
               (CharacterController *self,
               CharacterController *follower,void *a2)
{
  bool bVar1;
  ModifierStats *pVVar2;
  void *a3;
  OnEveryFollowerAdded *pVVar3;
  pVVar3 = self->_onEveryFollowerAdded;
  if ((pVVar3 == NULL) ||
     (pVVar3->modifierStats == NULL)) {
    return;
  }
  if ((follower != NULL) &&
     (self->_keywordManager != NULL)) {
    a3 = (void *)(ulong)(uint)follower->_characterType;
    bVar1 = KeywordManager__DoesCharacterMatchKeywords
                      (self->_keywordManager,pVVar3->factionKeywords,pVVar3->keywords,
                       follower->_characterType,NULL);
    if (!bVar1) {
      return;
    }
    if ((self->_onEveryFollowerAdded != NULL
        ) && (pVVar2 = self->_onEveryFollowerAdded->modifierStats,
             pVVar2 != NULL)) {
      pVVar2 = ModifierStats__GetInverted(pVVar2,NULL);
      CharacterController__PlayerStatsUpgrade(self,pVVar2,false,a3);
      return;
    }
  }
  throw_null();
}
//@@ 07a8477c VampireSurvivors.Objects.Characters.CharacterController$$PInvulTime
float CharacterController__PInvulTime
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar1 = self->_playerStats->InvulTimeBonus;
    fVar2 = 1000.0;
    if (fVar1 <= 1000.0) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  throw_null();
}
//@@ 07a847a4 VampireSurvivors.Objects.Characters.CharacterController$$PShieldTime
float CharacterController__PShieldTime
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar1 = self->_shieldInvulTime + self->_playerStats->InvulTimeBonus;
    fVar2 = 1000.0;
    if (fVar1 <= 1000.0) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  throw_null();
}
//@@ 07a847d4 VampireSurvivors.Objects.Characters.CharacterController$$get_BloodlineDamage
float CharacterController__get_BloodlineDamage
                (CharacterController *self,void *a1)
{
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651570 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651570 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != NULL)) {
    if (pVVar2->HasDivineBloodline == false) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      fVar3 = (fVar3 - self->_currentHp) / 100.0;
    }
    return fVar3;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07a84868 VampireSurvivors.Objects.Characters.CharacterController$$get_BloodlineArmorValue
float CharacterController__get_BloodlineArmorValue
                (CharacterController *self,void *a1)
{
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651571 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651571 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != NULL)) {
    if (pVVar2->HasDivineBloodline == false) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)(*self->klass->vt_PArmor)(self,self->klass->mi_PArmor);
      fVar3 = fVar3 * 0.5;
    }
    return fVar3;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07a848f0 VampireSurvivors.Objects.Characters.CharacterController$$get_AstartesAreaModifier
float CharacterController__get_AstartesAreaModifier
                (CharacterController *self,void *a1)
{
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651572 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651572 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != NULL)) {
    fVar3 = 1.0;
    if (pVVar2->_hasAstartes != false) {
      fVar3 = 1.15;
    }
    return fVar3;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07a84960 VampireSurvivors.Objects.Characters.CharacterController$$get_AstartesKnockbackModifier
float CharacterController__get_AstartesKnockbackModifier
                (CharacterController *self,void *a1)
{
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651573 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651573 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != NULL)) {
    fVar3 = 1.0;
    if (pVVar2->_hasAstartes != false) {
      fVar3 = 1.2;
    }
    return fVar3;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07a849d0 VampireSurvivors.Objects.Characters.CharacterController$$get_AstartesBaseDamageModifier
float CharacterController__get_AstartesBaseDamageModifier
                (CharacterController *self,void *a1)
{
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651574 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651574 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != NULL)) {
    fVar3 = 1.0;
    if (pVVar2->_hasAstartes != false) {
      fVar3 = 1.25;
    }
    return fVar3;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07a84a3c VampireSurvivors.Objects.Characters.CharacterController$$PArmor
float CharacterController__PArmor
                (CharacterController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
    fVar2 = 50.0;
    if (fVar1 <= 50.0) {
      fVar2 = fVar1;
    }
    return self->ArmorManualIncrease + fVar2;
  }
  throw_null();
}
//@@ 07a84a7c VampireSurvivors.Objects.Characters.CharacterController$$PCurse
float CharacterController__PCurse
                (CharacterController *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  WickedSeason *pVVar3;
  float fVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651575 & 1) == 0) {
    auVar5 = init_metadata(&GM_TypeInfo);
    bRam0000000008651575 = 1;
  }
  if ((((self->_playerStats != NULL) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) && (pVVar2 = pVVar1->_arcanaManager,
             pVVar2 != NULL)) &&
     (pVVar3 = pVVar2->_wickedSeason, pVVar3 != NULL)) {
    eggFloat = EggFloat__op_Multiply(self->_playerStats->Curse,pVVar3->_curse,NULL);
    fVar4 = EggFloat__op_Implicit(eggFloat,NULL);
    return fVar4;
  }
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 07a84afc VampireSurvivors.Objects.Characters.CharacterController$$PGrowth
float CharacterController__PGrowth
                (CharacterController *self,void *a1)
{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  NumberTypes_EggFloat *pVVar3;
  undefined8 extraout_x1;
  GameManager *pVVar4;
  ArcanaManager *pVVar5;
  WickedSeason *pVVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam0000000008651576 & 1) == 0) {
    auVar9 = init_metadata(&GM_TypeInfo);
    bRam0000000008651576 = 1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (pVVar5 = pVVar4->_arcanaManager, pVVar5 != NULL)) {
    fVar7 = 1.0;
    if (pVVar5->HasTwinTailedComet != false) {
      fVar8 = self->_currentHp;
      uVar2 = (*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      auVar1._8_8_ = extraout_x1;
      auVar1._0_8_ = uVar2;
      auVar9._8_8_ = extraout_x1;
      auVar9._0_8_ = uVar2;
      fVar7 = 1.0;
      if (fVar8 <= extraout_s0 * 0.5) {
        fVar7 = 2.0;
        auVar9 = auVar1;
      }
    }
    if ((((self->_playerStats != NULL) &&
         (pVVar4 = GM_TypeInfo->statics->Core,
         pVVar4 != NULL)) &&
        (pVVar5 = pVVar4->_arcanaManager, pVVar5 != NULL)
        ) && (pVVar6 = pVVar5->_wickedSeason,
             pVVar6 != NULL)) {
      pVVar3 = EggFloat__op_Multiply(self->_playerStats->Growth,pVVar6->_growth,NULL);
      pVVar3 = EggFloat__op_Multiply(pVVar3,fVar7,NULL);
      fVar7 = EggFloat__op_Implicit(pVVar3,NULL);
      return fVar7;
    }
  }
  throw_null(auVar9._0_8_,auVar9._8_8_);
}
//@@ 07a84be0 VampireSurvivors.Objects.Characters.CharacterController$$PLuck
float CharacterController__PLuck
                (CharacterController *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  GameManager *pVVar1;
  ArcanaManager *pVVar2;
  WickedSeason *pVVar3;
  float fVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651577 & 1) == 0) {
    auVar5 = init_metadata(&GM_TypeInfo);
    bRam0000000008651577 = 1;
  }
  if ((((self->_playerStats != NULL) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) && (pVVar2 = pVVar1->_arcanaManager,
             pVVar2 != NULL)) &&
     (pVVar3 = pVVar2->_wickedSeason, pVVar3 != NULL)) {
    eggFloat = EggFloat__op_Multiply(self->_playerStats->Luck,pVVar3->_luck,NULL);
    fVar4 = EggFloat__op_Implicit(eggFloat,NULL);
    return fVar4;
  }
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 07a84c60 VampireSurvivors.Objects.Characters.CharacterController$$PGreed
float CharacterController__PGreed
                (CharacterController *self,void *a1)
{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  NumberTypes_EggFloat *pVVar3;
  undefined8 extraout_x1;
  GameManager *pVVar4;
  ArcanaManager *pVVar5;
  WickedSeason *pVVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam0000000008651578 & 1) == 0) {
    auVar9 = init_metadata(&GM_TypeInfo);
    bRam0000000008651578 = 1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (pVVar5 = pVVar4->_arcanaManager, pVVar5 != NULL)) {
    fVar7 = 1.0;
    if (pVVar5->HasTwinTailedComet != false) {
      fVar8 = self->_currentHp;
      uVar2 = (*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      auVar1._8_8_ = extraout_x1;
      auVar1._0_8_ = uVar2;
      auVar9._8_8_ = extraout_x1;
      auVar9._0_8_ = uVar2;
      fVar7 = 1.0;
      if (extraout_s0 * 0.5 < fVar8) {
        fVar7 = 2.0;
        auVar9 = auVar1;
      }
    }
    if ((((self->_playerStats != NULL) &&
         (pVVar4 = GM_TypeInfo->statics->Core,
         pVVar4 != NULL)) &&
        (pVVar5 = pVVar4->_arcanaManager, pVVar5 != NULL)
        ) && (pVVar6 = pVVar5->_wickedSeason,
             pVVar6 != NULL)) {
      pVVar3 = EggFloat__op_Multiply(self->_playerStats->Greed,pVVar6->_greed,NULL);
      pVVar3 = EggFloat__op_Multiply(pVVar3,fVar7,NULL);
      fVar7 = EggFloat__op_Implicit(pVVar3,NULL);
      return fVar7;
    }
  }
  throw_null(auVar9._0_8_,auVar9._8_8_);
}
//@@ 07a84d44 VampireSurvivors.Objects.Characters.CharacterController$$PSpeed
float CharacterController__PSpeed
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Speed,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84d60 VampireSurvivors.Objects.Characters.CharacterController$$PDuration
float CharacterController__PDuration
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Duration,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84d7c VampireSurvivors.Objects.Characters.CharacterController$$PAreaFinal
float CharacterController__PAreaFinal
                (CharacterController *self,
                float preClampMultiplier,void *a2)
{
  SineBonus *pVVar1;
  float fVar2;
  float fVar3;
  pVVar1 = self->_sineArea;
  fVar2 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  if (pVVar1 != NULL) {
    if (self->_sineArea == NULL) {
      throw_null();
    }
    fVar3 = SineBonus__get_Value(self->_sineArea,NULL);
    fVar2 = fVar2 * fVar3;
  }
  fVar3 = 10.0;
  if (fVar2 * preClampMultiplier <= 10.0) {
    fVar3 = fVar2 * preClampMultiplier;
  }
  return fVar3;
}
//@@ 07a84de4 VampireSurvivors.Objects.Characters.CharacterController$$PArea
float CharacterController__PArea
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Area,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84e00 VampireSurvivors.Objects.Characters.CharacterController$$PRegen
float CharacterController__PRegen
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Regen,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84e1c VampireSurvivors.Objects.Characters.CharacterController$$MaxHp
float CharacterController__MaxHp
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->MaxHp,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84e38 VampireSurvivors.Objects.Characters.CharacterController$$PMoveSpeed
float CharacterController__PMoveSpeed
                (CharacterController *self,void *a1)
{
  NumberTypes_EggFloat *eggFloat;
  float fVar1;
  float fVar2;
  if (self->_playerStats != NULL) {
    eggFloat = EggFloat__op_Multiply
                         (self->_playerStats->MoveSpeed,self->MoveSpeedMultiplier,NULL);
    fVar1 = EggFloat__op_Implicit(eggFloat,NULL);
    fVar2 = 0.0;
    if (0.0 <= fVar1) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  throw_null();
}
//@@ 07a84e78 VampireSurvivors.Objects.Characters.CharacterController$$PCooldownFinal
float CharacterController__PCooldownFinal
                (CharacterController *self,float cap,void *a2)
{
  SineBonus *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  pVVar1 = self->_sineCooldown;
  fVar4 = self->SilentCooldown;
  fVar2 = (float)(*self->klass->vt_PCooldown)(self,self->klass->mi_PCooldown);
  if (pVVar1 == NULL) {
    fVar3 = fVar4 + fVar2;
  }
  else {
    if (self->_sineCooldown == NULL) {
      throw_null();
    }
    fVar3 = SineBonus__get_Value(self->_sineCooldown,NULL);
    fVar3 = (fVar4 + fVar2) * fVar3;
  }
  if (cap <= fVar3) {
    cap = fVar3;
  }
  return cap;
}
//@@ 07a84ef0 VampireSurvivors.Objects.Characters.CharacterController$$PCooldown
float CharacterController__PCooldown
                (CharacterController *self,void *a1)
{
  NumberTypes_EggFloat *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651579 & 1) == 0) {
    auVar3 = init_metadata(&GameManager_TypeInfo);
    bRam0000000008651579 = 1;
  }
  if (self->_playerStats != NULL) {
    pVVar1 = self->_playerStats->Cooldown;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar2 = GameManager__get_GameIntensityCooldownFactor(NULL);
    pVVar1 = EggFloat__op_Multiply(pVVar1,fVar2,NULL);
    fVar2 = EggFloat__op_Implicit(pVVar1,NULL);
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07a84f68 VampireSurvivors.Objects.Characters.CharacterController$$PAmount
float CharacterController__PAmount
                (CharacterController *self,void *a1)
{
  float fVar1;
  if (self->_playerStats != NULL) {
    fVar1 = EggFloat__op_Implicit(self->_playerStats->Amount,NULL);
    return fVar1;
  }
  throw_null();
}
//@@ 07a84f84 VampireSurvivors.Objects.Characters.CharacterController$$PRevivals
NumberTypes_EggDouble *
CharacterController__PRevivals
          (CharacterController *self,void *a1)
{
  if (self->_playerStats != NULL) {
    return self->_playerStats->Revivals;
  }
  throw_null();
}
//@@ 07a84f9c VampireSurvivors.Objects.Characters.CharacterController$$PPowerFinal
float CharacterController__PPowerFinal
                (CharacterController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  SineBonus *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  pVVar2 = self->_sineMight;
  fVar5 = self->SilentMight;
  fVar3 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  if (pVVar2 == NULL) {
    fVar4 = fVar5 + fVar3;
    a1_00 = extraout_x1;
  }
  else {
    if (self->_sineMight == NULL) {
      throw_null();
    }
    fVar4 = SineBonus__get_Value(self->_sineMight,NULL);
    fVar4 = (fVar5 + fVar3) * fVar4;
    a1_00 = extraout_x1_00;
  }
  bVar1 = CharacterController__get_CannotDealDamage(self,a1_00);
  fVar3 = 0.0;
  if (!bVar1) {
    fVar3 = 10.0;
    if (fVar4 <= 10.0) {
      fVar3 = fVar4;
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar5 = GameManager__get_GameIntensityCooldownFactor(NULL);
    fVar3 = fVar3 * fVar5;
  }
  return fVar3;
}
//@@ 07a85064 VampireSurvivors.Objects.Characters.CharacterController$$PPowerWithoutSilentMight
float CharacterController__PPowerWithoutSilentMight
                (CharacterController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  SineBonus *pVVar2;
  float fVar3;
  float fVar4;
  pVVar2 = self->_sineMight;
  fVar3 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  a1_00 = extraout_x1;
  if (pVVar2 != NULL) {
    if (self->_sineMight == NULL) {
      throw_null();
    }
    fVar4 = SineBonus__get_Value(self->_sineMight,NULL);
    fVar3 = fVar3 * fVar4;
    a1_00 = extraout_x1_00;
  }
  bVar1 = CharacterController__get_CannotDealDamage(self,a1_00);
  fVar4 = 0.0;
  if (!bVar1) {
    fVar4 = 10.0;
    if (fVar3 <= 10.0) {
      fVar4 = fVar3;
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar3 = GameManager__get_GameIntensityCooldownFactor(NULL);
    fVar4 = fVar4 * fVar3;
  }
  return fVar4;
}
//@@ 07a8511c VampireSurvivors.Objects.Characters.CharacterController$$PPower
float CharacterController__PPower
                (CharacterController *self,void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = CharacterController__get_CannotDealDamage(self,a1);
  if (bVar1) {
    return 0.0;
  }
  if (self->_playerStats != NULL) {
    fVar2 = EggFloat__op_Implicit(self->_playerStats->Power,NULL);
    return fVar2;
  }
  throw_null();
}
//@@ 07a85154 VampireSurvivors.Objects.Characters.CharacterController$$AddTemporaryBonus
void CharacterController__AddTemporaryBonus
               (CharacterController *self,System_Action *start,
               System_Action *end,float duration,void *a4)
{
  if (start != NULL) {
    (*(start->invoke_impl).m_value)((start->method_code).m_value,(start->method).m_value);
    TimerHelper__RegisterMillis
              (duration,end,NULL,false,false,NULL,0,NULL);
    return;
  }
  throw_null();
}
//@@ 07a851a8 VampireSurvivors.Objects.Characters.CharacterController$$Pushback
void CharacterController__Pushback
               (CharacterController *self,
               UnityEngine_GameObject *value,float duration,void *a3)
{
  return;
}
//@@ 07a7e418 VampireSurvivors.Objects.Characters.CharacterController$$SetHealth
void CharacterController__SetHealth
               (CharacterController *self,float health,void *a2)
{
  float fVar1;
  self->_currentHp = health;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  if (fVar1 < health) {
    fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
    self->_currentHp = fVar1;
  }
  return;
}
//@@ 07a851ac VampireSurvivors.Objects.Characters.CharacterController$$Kill
void CharacterController__Kill
               (CharacterController *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float fVar1;
  self->_currentHp = 0.0;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  a1_00 = extraout_x1;
  if (fVar1 < 0.0) {
    fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
    self->_currentHp = fVar1;
    a1_00 = extraout_x1_00;
  }
  CharacterController__Die(self,a1_00);
  return;
}
//@@ 07a85328 VampireSurvivors.Objects.Characters.CharacterController$$Resurrect
void CharacterController__Resurrect
               (CharacterController *self,void *a1)
{
  self->_multiplayerRevivalProportion = 1.0;
  return;
}
//@@ 07a851f4 VampireSurvivors.Objects.Characters.CharacterController$$Die
void CharacterController__Die
               (CharacterController *self,void *a1)
{
  GameManager *self_00;
  if ((-1 < self->_PlayerIndex) && (self->_isDead == false)) {
    if (self->_playerOptions == NULL) goto LAB_07a85324;
    PlayerOptions__AddDeath(self->_playerOptions,NULL);
  }
  self->_isDead = true;
  if (self->_gameManager != NULL) {
    if (self->_gameManager->_isMultiplayer == false) {
      if (self->_PlayerIndex < 0) {
        if ((self->_deficiencyControl !=
             NULL) &&
           (self->_deficiencyControl->FollowerType == 4)) {
          self_00 = GM_TypeInfo->statics->Core;
          if (self_00 == NULL) goto LAB_07a85324;
          GameManager__RemoveAllEquipmentFromPlayer(self_00,self,false,true,NULL);
        }
        if (self->_weaponsManager == NULL)
        goto LAB_07a85324;
        CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,false,NULL);
      }
      if (self->body != NULL) {
        self->body->_enable = false;
LAB_07a85308:
        (*self->klass->vt_OnDeath)(self,self->klass->mi_OnDeath);
        return;
      }
    }
    else {
      self->_multiplayerRevivalProportion = 0.0;
      if (self->_weaponsManager != NULL) {
        CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,false,NULL);
        if (self->body != NULL) {
          self->body->_velocity = **(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
          goto LAB_07a85308;
        }
      }
    }
  }
LAB_07a85324:
  throw_null();
}
//@@ 07a85334 VampireSurvivors.Objects.Characters.CharacterController$$DisableIfFollower
void CharacterController__DisableIfFollower
               (CharacterController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  CharacterController *pVVar1;
  if (-1 < self->_PlayerIndex) {
    return;
  }
  if (self->_weaponsManager != NULL) {
    CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,false,NULL);
    if (self->body != NULL) {
      self->body->_velocity = **(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
      if (self->body != NULL) {
        self_00 = self->_CharacterRenderer;
        self->body->_enable = false;
        if (self_00 != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
          if (self->_spriteTrail != NULL) {
            Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,NULL);
            if ((self->_deficiencyControl !=
                 NULL) &&
               (pVVar1 = self->_deficiencyControl->_followedCharacter,
               pVVar1 != NULL)) {
              (*pVVar1->klass->vt_OnFollowerDisabled)
                        (pVVar1,self,pVVar1->klass->mi_OnFollowerDisabled);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a8540c VampireSurvivors.Objects.Characters.CharacterController$$EnableIfFollower
void CharacterController__EnableIfFollower
               (CharacterController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  CharacterController *pVVar1;
  if (-1 < self->_PlayerIndex) {
    return;
  }
  if (self->_weaponsManager != NULL) {
    CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,true,NULL);
    if (self->body != NULL) {
      self_00 = self->_CharacterRenderer;
      self->body->_enable = true;
      if (self_00 != NULL) {
        Renderer__set_enabled((UnityEngine_Renderer *)self_00,true,NULL);
        if (self->_spriteTrail != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,NULL);
          if ((self->_deficiencyControl !=
               NULL) &&
             (pVVar1 = self->_deficiencyControl->_followedCharacter,
             pVVar1 != NULL)) {
            (*pVVar1->klass->vt_OnFollowerEnabled)(pVVar1,self,pVVar1->klass->mi_OnFollowerEnabled);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a854a8 VampireSurvivors.Objects.Characters.CharacterController$$ForceSetTrailEnabled
void CharacterController__ForceSetTrailEnabled
               (CharacterController *self,bool enable,void *a2)
{
  if (self->_spriteTrail != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,enable,NULL);
    return;
  }
  throw_null();
}
//@@ 07a854c4 VampireSurvivors.Objects.Characters.CharacterController$$Debug_ToggleInvulnerability
void CharacterController__Debug_ToggleInvulnerability
               (CharacterController *self,void *a1)
{
  System_Action *self_00;
  void *pvVar1;
  void *in_x2;
  code *pcVar2;
  if (self->_isInvul != false) {
    CharacterController__set_IsInvul(self,false,in_x2);
    self->_invincibilityTimer = 0.0;
    return;
  }
  CharacterController__set_IsInvul(self,true,in_x2);
  pcVar2 = self->klass->vt_RestoreTint;
  pvVar1 = self->klass->mi_RestoreTint;
  self->_invincibilityTimer = self->_invincibilityTimer + 3.4028234e+35;
  (*pcVar2)(self,pvVar1);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__Debug_ToggleInvulnerability_b__591_0__,NULL);
  TimerHelper__RegisterMillis
            (100.0,self_00,NULL,false,false,NULL,0,NULL);
  return;
}
//@@ 07a855b0 VampireSurvivors.Objects.Characters.CharacterController$$SetPermanentInvulnerability
void CharacterController__SetPermanentInvulnerability
               (CharacterController *self,bool on,void *a2)
{
  System_Action *self_00;
  void *pvVar1;
  code *pcVar2;
  if (on) {
    CharacterController__set_IsInvul(self,true,a2);
    pcVar2 = self->klass->vt_RestoreTint;
    pvVar1 = self->klass->mi_RestoreTint;
    self->_invincibilityTimer = self->_invincibilityTimer + 3.4028234e+35;
    (*pcVar2)(self,pvVar1);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__SetPermanentInvulnerability_b__592_0__,NULL);
    TimerHelper__RegisterMillis
              (100.0,self_00,NULL,false,false,NULL,0,NULL)
    ;
    return;
  }
  CharacterController__set_IsInvul(self,false,a2);
  self->_invincibilityTimer = 0.0;
  return;
}
//@@ 07a83968 VampireSurvivors.Objects.Characters.CharacterController$$SetInvulForMilliSeconds
void CharacterController__SetInvulForMilliSeconds
               (CharacterController *self,float duration,
               void *a2)
{
  void *in_x2;
  CharacterController__set_IsInvul(self,true,in_x2);
  self->_invincibilityTimer = duration * 0.001 + self->_invincibilityTimer;
  return;
}
//@@ 07a8569c VampireSurvivors.Objects.Characters.CharacterController$$SetInvulForMilliSecondsNonCumulative
void CharacterController__SetInvulForMilliSecondsNonCumulative
               (CharacterController *self,float duration,
               void *a2)
{
  void *in_x2;
  CharacterController__set_IsInvul(self,true,in_x2);
  if (self->_invincibilityTimer < duration * 0.001) {
    self->_invincibilityTimer = duration * 0.001;
  }
  return;
}
//@@ 07a856dc VampireSurvivors.Objects.Characters.CharacterController$$SetInvulForMilliSecondsNonCumulativeIncludeParma
void CharacterController__SetInvulForMilliSecondsNonCumulativeIncludeParma
               (CharacterController *self,float duration,
               void *a2)
{
  void *in_x2;
  float fVar1;
  CharacterController__set_IsInvul(self,true,in_x2);
  if (self->_playerStats != NULL) {
    fVar1 = (self->_playerStats->InvulTimeBonus + duration) * 0.001;
    if (self->_invincibilityTimer < fVar1) {
      self->_invincibilityTimer = fVar1;
    }
    return;
  }
  throw_null();
}
//@@ 07a85730 VampireSurvivors.Objects.Characters.CharacterController$$get_GetVectorWhipOffset
Unity_Mathematics_float2
CharacterController__get_GetVectorWhipOffset
          (CharacterController *self,void *a1)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  Unity_Mathematics_float2 UVar6;
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    UVar4 = SpriteRenderer__get_size(pUVar2,NULL);
    bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
    pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (pUVar2 != NULL) {
      UVar5 = SpriteRenderer__get_size(pUVar2,NULL);
      UVar6.y = UVar5.y * 0.5;
      fVar3 = -(UVar4.x * -0.1);
      if (!bVar1) {
        fVar3 = UVar4.x * -0.1;
      }
      UVar6.x = fVar3;
      return UVar6;
    }
  }
  throw_null();
}
//@@ 07a857bc VampireSurvivors.Objects.Characters.CharacterController$$get_GetSpriteWhipOffset
float CharacterController__get_GetSpriteWhipOffset
                (CharacterController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Rect UVar1;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar1 = Sprite__get_rect(self_01,NULL);
    return UVar1.m_Height * 0.0035;
  }
  throw_null();
}
//@@ 07a857f8 VampireSurvivors.Objects.Characters.CharacterController$$TryGettingChomped
bool CharacterController__TryGettingChomped
               (CharacterController *self,void *a1)
{
  bool bVar1;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  if ((bRam0000000008651580 & 1) == 0) {
    bRam0000000008651580 = 1;
    a1 = extraout_x1;
  }
  bVar1 = self->_receivingDamage;
  if (bVar1 == false) {
    self->_receivingDamage = true;
    CharacterController__PlayDamageParticleFX(self,a1);
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI__TryGettingChomped_b__600_0__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (60.0,pSVar2,NULL,false,false,NULL,0,
                        NULL);
    self->_multiplayerChompTimer = pVVar3;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI__TryGettingChomped_b__600_1__,NULL);
    pVVar3 = TimerHelper__RegisterMillis
                       (240.0,pSVar2,NULL,false,false,NULL,0,
                        NULL);
    self->_blinkTimeoutTimer = pVVar3;
  }
  return bVar1 == false;
}
//@@ 07a859d8 VampireSurvivors.Objects.Characters.CharacterController$$RemoveInvul
void CharacterController__RemoveInvul
               (CharacterController *self,void *a1)
{
  self->_invincibilityTimer = 0.0;
  return;
}
//@@ 07a859e0 VampireSurvivors.Objects.Characters.CharacterController$$GetDamagedByOwnWeapon
bool CharacterController__GetDamagedByOwnWeapon
               (CharacterController *self,float damageAmount,
               void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ArcanaManager *pVVar4;
  void *pvVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  PlayerModifierStats *pVVar6;
  System_Action *pSVar7;
  code *pcVar8;
  GameManager *pVVar9;
  Stage *pVVar10;
  Objects_StageModifiers *pVVar11;
  Zenject_SignalBus *pZVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CharacterController *pVStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVStack_50 = NULL;
  uStack_48 = 0;
  if ((((self->_receivingDamage == false) && (self->_isInvul == false)) && (self->_isDead == false))
     && (0.0 < self->_currentHp)) {
    if (self->Barrier_Number <= 0.0) {
      pVVar6 = self->_playerStats;
      if (pVVar6 == NULL) goto LAB_07a85d64;
      if (pVVar6->Shields <= 0.0) {
        pVVar9 = GM_TypeInfo->statics->Core;
        if (((pVVar9 != NULL) &&
            (pVVar10 = pVVar9->_stage, pVVar10 != NULL)) &&
           (pVVar11 = pVVar10->StageMods,
           pVVar11 != NULL)) {
          uStack_48 = *(undefined8 *)(pVVar11 + 0x60);
          fVar14 = pVVar6->Shroud;
          fVar13 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          fVar14 = fVar14 - fVar13;
          bVar1 = false;
          bVar2 = true;
          bVar3 = false;
          if (fVar14 < damageAmount) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar14)) {
              bVar1 = fVar14 < 0.0;
              bVar2 = fVar14 == 0.0;
              bVar3 = false;
            }
          }
          if (bVar2 || bVar1 != bVar3) {
            fVar14 = damageAmount;
          }
          if (self->_playerStats != NULL) {
            fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
            pvVar5 = extraout_x1;
            if (0.0 < fVar13) {
              if (self->_playerStats == NULL)
              goto LAB_07a85d64;
              fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
              fVar14 = fVar14 - fVar13;
              pvVar5 = extraout_x1_00;
              if (fVar14 < 1.0) {
                fVar14 = 1.0;
              }
            }
            fVar13 = self->_currentHp - fVar14;
            self->_currentHp = fVar13;
            if (fVar13 <= 0.0) {
              if ((self->_isLastBreathEnabled != false) && (self->_hasLastBreath != false)) {
                pSVar7 = self->_onLastBreath;
                self->_currentHp = 0.0;
                if (pSVar7 == NULL) {
                  return true;
                }
                (*(pSVar7->invoke_impl).m_value)
                          ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                self->_hasLastBreath = false;
                return true;
              }
              self->_currentHp = 0.0;
              CharacterController__Die(self,pvVar5);
              return true;
            }
            (*self->klass->vt_OnGetDamaged)
                      (0x42f00000,self,_STR___ff0000_,1,1,self->klass->mi_OnGetDamaged);
            pZVar12 = self->_signalBus;
            pVStack_50 = self;
            if (pZVar12 != NULL) {
              SignalBus__Fire_GameplaySignals_CharacterReceivedDamageSignal_
                        (pZVar12,(int)fVar14,pVStack_50);
              pVVar9 = GM_TypeInfo->statics->Core;
              if ((pVVar9 != NULL) &&
                 (pVVar4 = pVVar9->_arcanaManager,
                 pVVar4 != NULL)) {
                ArcanaManager__OnPlayerHPDamage(pVVar4,self,fVar14,NULL);
                if ((self->_hasAnyCriticalHPSkill != false) &&
                   ((self->_isCriticalHPEnabled != false &&
                    (fVar15 = self->_currentHp,
                    fVar13 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp),
                    fVar15 / fVar13 <= self->_criticalHPTreshold)))) {
                  pSVar7 = self->_onCriticalHP;
                  if (pSVar7 != NULL) {
                    (*(pSVar7->invoke_impl).m_value)
                              ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                    self->_isCriticalHPEnabled = false;
                  }
                  pVVar9 = GM_TypeInfo->statics->Core;
                  if ((pVVar9 == NULL) ||
                     (pVVar4 = pVVar9->_arcanaManager,
                     pVVar4 == NULL)) goto LAB_07a85d64;
                  ArcanaManager__OnPlayerCriticalHPTreshold(pVVar4,self,fVar14,NULL);
                }
                return true;
              }
            }
          }
        }
        goto LAB_07a85d64;
      }
      pVVar6->Shields = pVVar6->Shields + -1.0;
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
    }
    else {
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
      self->Barrier_Number = self->Barrier_Number + -1.0;
    }
    (*pcVar8)(self,pvVar5);
    (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
    pZVar12 = self->_signalBus;
    uStack_40 = 0;
    pVStack_38 = self;
    uStack_40 = CONCAT44(uStack_40._4_4_,damageAmount);
    if (pZVar12 == NULL) {
LAB_07a85d64:
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_CharacterLostShieldSignal_(pZVar12,(int)damageAmount,pVStack_38)
    ;
  }
  return false;
}
//@@ 07a85d68 VampireSurvivors.Objects.Characters.CharacterController$$GetDamaged
void CharacterController__GetDamaged
               (CharacterController *self,float value,
               int showHitVfx,float damageKnockBack,int weaponType,bool hasKb,int damageType,
               void *a7)
{
  (*self->klass->vt_GetDamaged_Internal)(self,damageType,self->klass->mi_GetDamaged_Internal);
  return;
}
//@@ 07a85d7c VampireSurvivors.Objects.Characters.CharacterController$$GetDamaged_Internal
void CharacterController__GetDamaged_Internal
               (CharacterController *self,float damageAmount,
               int damageType,void *a3)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  CharacterController *self_00;
  List_CharacterController_DamageBlocker *self_01;
  ulong uVar4;
  ArcanaManager *pVVar5;
  void *a1;
  void *pvVar6;
  void *a1_00;
  void *a1_01;
  PlayerModifierStats *pVVar7;
  System_Action *pSVar8;
  code *pcVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  Objects_StageModifiers *pVVar12;
  Zenject_SignalBus *pZVar13;
  PlayerOptions *self_02;
  int index;
  float fVar14;
  float fVar15;
  float fVar16;
  CharacterController *pVStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  CharacterController *pVStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  float fStack_24;
  fStack_24 = 0.0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  uStack_60 = 0;
  pVStack_58 = NULL;
  pVStack_70 = NULL;
  uStack_68 = 0;
  if (self->_receivingDamage != false) {
    return;
  }
  if (self->_isInvul != false) {
    return;
  }
  if (self->_isDead != false) {
    return;
  }
  if (self->_currentHp <= 0.0) {
    return;
  }
  if ((0.0 < self->DamageBlockChance) &&
     (fVar14 = Random__get_value(NULL), fVar14 < self->DamageBlockChance)) {
    CharacterController__OnDamageBlocked(self_00,a1);
    return;
  }
  if (self->Barrier_Number <= 0.0) {
    self_01 = self->DamageBlockers;
    if (self_01 == NULL) goto LAB_07a85f58;
    if (0 < self_01->_size) {
      index = 0;
      do {
        if (self_01->_size <= index) goto LAB_07a85f5c;
        pvVar6 = List_object___get_Item
                           (self_01,index,_MI_List_CharacterController_DamageBlocker__get_Item__);
        if (pvVar6 != NULL) {
          if ((self->DamageBlockers == NULL) ||
             (pvVar6 = List_object___get_Item
                                 (self->DamageBlockers,index,
                                  _MI_List_CharacterController_DamageBlocker__get_Item__),
             pvVar6 == NULL)) break;
          uVar4 = (**(code **)((long)pvVar6 + 0x18))
                            (damageAmount,*(undefined8 *)((long)pvVar6 + 0x40),damageType,
                             *(undefined8 *)((long)pvVar6 + 0x28));
          if ((uVar4 & 1) != 0) {
            (*self->klass->vt_PShieldTime)(self,self->klass->mi_PShieldTime);
            (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
            pZVar13 = self->_signalBus;
            uStack_60 = 0;
            pVStack_58 = self;
            uStack_60 = CONCAT44(uStack_60._4_4_,damageAmount);
            if (pZVar13 != NULL) {
              SignalBus__Fire_GameplaySignals_CharacterDamageBlockedSignal_
                        (pZVar13,(int)damageAmount,pVStack_58);
              return;
            }
            break;
          }
        }
        self_01 = self->DamageBlockers;
        index = index + 1;
      } while (self_01 != NULL);
      goto LAB_07a85f58;
    }
LAB_07a85f5c:
    pVVar7 = self->_playerStats;
    if (pVVar7 == NULL) goto LAB_07a85f58;
    if (pVVar7->Shields <= 0.0) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != NULL) &&
          (pVVar11 = pVVar10->_stage, pVVar11 != NULL)) &&
         (pVVar12 = pVVar11->StageMods,
         pVVar12 != NULL)) {
        uStack_68 = *(ulong *)(pVVar12 + 0x60);
        if (0.0 < (float)(uStack_68 >> 0x20) && (uStack_68 & 0xff) != 0) {
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 == NULL) ||
              (pVVar11 = pVVar10->_stage, pVVar11 == NULL)) ||
             (pVVar12 = pVVar11->StageMods,
             pVVar12 == NULL)) goto LAB_07a85f58;
          uStack_68 = *(ulong *)(pVVar12 + 0x60);
          fVar14 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_68,_MI_Nullable_float__get_Value__);
          damageAmount = (fVar14 * 0.25 + fVar14 * (fVar14 + 1.0) * 0.5 + 1.0) * damageAmount;
          fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
          if (fVar14 < damageAmount) {
            fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
            damageAmount = 10.0;
            if (10.0 <= fVar14 + -1.0) {
              damageAmount = fVar14 + -1.0;
            }
          }
        }
        if (((self->_playerStats != NULL) &&
            (pVVar10 = GM_TypeInfo->statics->Core,
            pVVar10 != NULL)) &&
           ((pVVar11 = pVVar10->_stage, pVVar11 != NULL &&
            (pVVar12 = pVVar11->StageMods,
            pVVar12 != NULL)))) {
          uStack_68 = *(ulong *)(pVVar12 + 0x60);
          fVar14 = self->_playerStats->Shroud;
          fVar15 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_68,_MI_Nullable_float__get_Value__);
          fVar14 = fVar14 - fVar15;
          bVar1 = false;
          bVar2 = true;
          bVar3 = false;
          if (fVar14 < damageAmount) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar14)) {
              bVar1 = fVar14 < 0.0;
              bVar2 = fVar14 == 0.0;
              bVar3 = false;
            }
          }
          if (bVar2 || bVar1 != bVar3) {
            fVar14 = damageAmount;
          }
          if (self->DamageTypeResistances !=
              NULL) {
            bVar1 = Dictionary_Int32Enum__float___TryGetValue
                              (self->DamageTypeResistances,damageType,&fStack_24,
                               _MI_Dictionary_DamageType__float__TryGetValue__);
            if (bVar1) {
              if (1.0 <= fStack_24) {
                CharacterController__OnDamageBlocked
                          ((CharacterController *)&UNK_00000001,
                           a1_00);
                return;
              }
              fVar14 = fVar14 * (1.0 - fStack_24);
            }
            if (self->_playerStats != NULL) {
              fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
              if (0.0 < fVar15) {
                if (self->_playerStats == NULL)
                goto LAB_07a85f58;
                self_02 = self->_playerOptions;
                fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                if (1.0 <= fVar14 - fVar15) {
                  if (self->_playerStats == NULL)
                  goto LAB_07a85f58;
                  fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                }
                else {
                  fVar15 = fVar14 + -1.0;
                }
                if (self_02 == NULL) goto LAB_07a85f58;
                PlayerOptions__AddNegatedDamage(self_02,fVar15,NULL);
                if (self->_playerStats == NULL)
                goto LAB_07a85f58;
                fVar15 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
                fVar14 = fVar14 - fVar15;
                if (fVar14 < 1.0) {
                  fVar14 = 1.0;
                }
              }
              self->_currentHp = self->_currentHp - fVar14;
              if (self->_playerOptions != NULL) {
                PlayerOptions__AddDamage(self->_playerOptions,fVar14,NULL);
                (*self->klass->vt_OnGetDamaged)
                          (0x42f00000,self,_STR___ff0000_,1,0,self->klass->mi_OnGetDamaged);
                if (self->_currentHp <= 0.0) {
                  if ((self->_isLastBreathEnabled != false) && (self->_hasLastBreath != false)) {
                    pSVar8 = self->_onLastBreath;
                    self->_currentHp = 0.0;
                    if (pSVar8 == NULL) {
                      return;
                    }
                    (*(pSVar8->invoke_impl).m_value)
                              ((pSVar8->method_code).m_value,(pSVar8->method).m_value);
                    self->_hasLastBreath = false;
                    return;
                  }
                  self->_currentHp = 0.0;
                  CharacterController__Die(self,a1_01);
                  return;
                }
                pZVar13 = self->_signalBus;
                pVStack_70 = self;
                if (pZVar13 != NULL) {
                  SignalBus__Fire_GameplaySignals_CharacterReceivedDamageSignal_
                            (pZVar13,(int)fVar14,pVStack_70);
                  pVVar10 = GM_TypeInfo->statics->Core;
                  if ((pVVar10 != NULL) &&
                     (pVVar5 = pVVar10->_arcanaManager,
                     pVVar5 != NULL)) {
                    ArcanaManager__OnPlayerHPDamage(pVVar5,self,fVar14,NULL);
                    if (self->_hasAnyCriticalHPSkill == false) {
                      return;
                    }
                    if (self->_isCriticalHPEnabled == false) {
                      return;
                    }
                    fVar16 = self->_currentHp;
                    fVar15 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
                    if (self->_criticalHPTreshold < fVar16 / fVar15) {
                      return;
                    }
                    pSVar8 = self->_onCriticalHP;
                    if (pSVar8 != NULL) {
                      (*(pSVar8->invoke_impl).m_value)
                                ((pSVar8->method_code).m_value,(pSVar8->method).m_value);
                      self->_isCriticalHPEnabled = false;
                    }
                    pVVar10 = GM_TypeInfo->statics->Core;
                    if ((pVVar10 != NULL) &&
                       (pVVar5 = pVVar10->_arcanaManager,
                       pVVar5 != NULL)) {
                      ArcanaManager__OnPlayerCriticalHPTreshold(pVVar5,self,fVar14,NULL);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_07a85f58;
    }
    pVVar7->Shields = pVVar7->Shields + -1.0;
    pcVar9 = self->klass->vt_PShieldTime;
    pvVar6 = self->klass->mi_PShieldTime;
  }
  else {
    pcVar9 = self->klass->vt_PShieldTime;
    pvVar6 = self->klass->mi_PShieldTime;
    self->Barrier_Number = self->Barrier_Number + -1.0;
  }
  (*pcVar9)(self,pvVar6);
  (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
  pZVar13 = self->_signalBus;
  uStack_50 = 0;
  pVStack_48 = self;
  uStack_50 = CONCAT44(uStack_50._4_4_,damageAmount);
  if (pZVar13 != NULL) {
    SignalBus__Fire_GameplaySignals_CharacterLostShieldSignal_(pZVar13,(int)damageAmount,pVStack_48)
    ;
    return;
  }
LAB_07a85f58:
  throw_null();
}
//@@ 07a864f8 VampireSurvivors.Objects.Characters.CharacterController$$OnPlayerOverlapsDestructible
bool CharacterController__OnPlayerOverlapsDestructible
               (CharacterController *self,
               CallbackContext *context,void *second,void *first,void *a4)
{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined8 *puVar3;
  UnityEngine_Object *x;
  undefined8 uVar4;
  undefined8 extraout_x1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  auVar8._8_8_ = context;
  auVar8._0_8_ = self;
  if ((bRam0000000008651583 & 1) == 0) {
    auVar8 = init_metadata(&Object_TypeInfo);
    bRam0000000008651583 = 1;
  }
  if (first == NULL) goto LAB_07a8668c;
  lVar5 = *(long *)first;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_07a865a8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a865a8:
  auVar9 = (*(code *)*puVar3)(first,puVar3[1]);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar9._8_8_;
  auVar8 = auVar1 << 0x40;
  if (auVar9._0_8_ == NULL) goto LAB_07a8668c;
  x = GameObject__GetComponent_object_(auVar9._0_8_,_MI_GetComponent_IDamageable___);
  if (x == NULL) {
LAB_07a865f4:
    x = NULL;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)Destructible_TypeInfo->field_0x130) goto LAB_07a865f4;
    if (*(Destructible_c **)
         (*(long *)&x->klass->field_0xc8 + (ulong)(byte)Destructible_TypeInfo->field_0x130 * 8 + -8)
        != Destructible_TypeInfo) {
      x = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality(x,NULL,NULL);
  if (!bVar2) {
    uVar4 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
    auVar8._8_8_ = extraout_x1;
    auVar8._0_8_ = uVar4;
    if (x == NULL) {
LAB_07a8668c:
      throw_null(auVar8._0_8_,auVar8._8_8_);
    }
    (**(code **)&x->klass[2].field_0xa8)
              (extraout_q0,0x3f800000,x,1,0,1,0,*(undefined8 *)&x->klass[2].field_0xb0);
  }
  return (bool)((bVar2 ^ 0xffU) & 1);
}
//@@ 07a86690 VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,int hitVfxType,
               bool hasKb,void *a3)
{
  (*self->klass->vt_OnGetDamaged)(0x42f00000,self,_STR___ff0000_,1,0,self->klass->mi_OnGetDamaged);
  return;
}
//@@ 07a866f4 VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,
               System_String *hexColor,float vulnerabilityDelay,bool playDamageFx,
               bool playWeaponDamageFx,void *a5)
{
  void *in_x5;
  CharacterController__OnGetDamaged
            (self,hexColor,vulnerabilityDelay,playDamageFx,playWeaponDamageFx,false,in_x5);
  return;
}
//@@ 07a866fc VampireSurvivors.Objects.Characters.CharacterController$$OnGetDamaged
void CharacterController__OnGetDamaged
               (CharacterController *self,
               System_String *hexColor,float vulnerabilityDelay,bool playDamageFx,
               bool playWeaponDamageFx,bool ignoreInvulnerabilityForRestoringTint,void *a6)
{
  long lVar1;
  int sfxType;
  UnityEngine_Color tintColor;
  SoundManager_c *pVVar2;
  bool bVar3;
  void *pvVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  void *a1;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *self_01;
  float fVar6;
  UnityEngine_Color UStack_80;
  undefined8 uStack_68;
  UStack_80.r = 0.0;
  UStack_80.g = 0.0;
  UStack_80.b = 0.0;
  UStack_80.a = 0.0;
  pvVar4 = (void *)object_new(___c__DisplayClass608_0_TypeInfo);
  __c__DisplayClass608_0___ctor(pvVar4,NULL);
  if (pvVar4 != NULL) {
    *(undefined8 *)((long)pvVar4 + 0x10) = self;
    *(bool *)((long)pvVar4 + 0x18) = ignoreInvulnerabilityForRestoringTint;
    if (self->_receivingDamage == false) {
      fVar6 = (float)(*self->klass->vt_PInvulTime)(self,self->klass->mi_PInvulTime);
      x = self->_customDamageOverlayRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      lVar1 = 0x270;
      if (!bVar3) {
        lVar1 = 0x68;
      }
      self_01 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
      if (self_01 == NULL) goto LAB_07a86ab0;
      Renderer__GetPropertyBlock(self_01,self->_propBlock,NULL);
      ColorUtility__TryParseHtmlString(hexColor,&UStack_80,NULL);
      tintColor.b = UStack_80.b;
      tintColor.a = UStack_80.a;
      tintColor.r = UStack_80.r;
      tintColor.g = UStack_80.g;
      propBlock = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillColor(propBlock,tintColor,NULL);
      RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
      Renderer__SetPropertyBlock(self_01,self->_propBlock,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,pvVar4,(int)_MI___c__DisplayClass608_0__OnGetDamaged_b__0__,NULL)
      ;
      pVVar5 = TimerHelper__RegisterMillis
                         (fVar6 + vulnerabilityDelay,self_00,NULL,false,false,
                          NULL,0,NULL);
      self->_blinkTimeoutTimer = pVVar5;
      if (playDamageFx) {
        CharacterController__PlayDamageParticleFX(self,a1);
        if (self->_playDamageSFX != false) {
          pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar4,NULL);
          uStack_68 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
          if (pvVar4 == NULL) goto LAB_07a86ab0;
          *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
          fVar6 = Random__get_value(NULL);
          pVVar2 = SoundManager_TypeInfo;
          *(float *)((long)pvVar4 + 0x20) = fVar6 * 500.0 + 1000.0;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x1b59,pvVar4,150.0,3,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          if (!playWeaponDamageFx) {
            sfxType = self->DamageSound;
            pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar4,NULL);
            uStack_68 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_68,self->DamageVolume,_MI_Nullable_float___ctor__);
            if (pvVar4 == NULL) goto LAB_07a86ab0;
            *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
            fVar6 = Random__get_value(NULL);
            pVVar2 = SoundManager_TypeInfo;
            *(float *)((long)pvVar4 + 0x20) = fVar6 * -50.0 + -50.0;
            if (*(int *)&pVVar2->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (sfxType,pvVar4,450.0,1,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
        }
      }
      self->_receivingDamage = true;
    }
    return;
  }
LAB_07a86ab0:
  throw_null();
}
//@@ 07a86424 VampireSurvivors.Objects.Characters.CharacterController$$OnDamageBlocked
void CharacterController__OnDamageBlocked
               (CharacterController *self,void *a1)
{
  float fVar1;
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value(NULL);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5b,150.0,2,0.0,NStack_28,1.0,(fVar1 + -0.5) * 500.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  return;
}
//@@ 07a86ab4 VampireSurvivors.Objects.Characters.CharacterController$$RestoreTint
void CharacterController__RestoreTint
               (CharacterController *self,void *a1)
{
  long lVar1;
  bool bVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *self_00;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_Color tintColor;
  if ((bRam0000000008651587 & 1) == 0) {
    bRam0000000008651587 = 1;
    a1 = extraout_x1;
  }
  x = self->_customDamageOverlayRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  lVar1 = 0x270;
  if (!bVar2) {
    lVar1 = 0x68;
  }
  self_00 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
  if (self_00 != NULL) {
    Renderer__GetPropertyBlock(self_00,self->_propBlock,NULL);
    propBlock = self->_propBlock;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetTintFillEnabled(propBlock,false,NULL);
    tintColor.b = 1.0;
    tintColor.a = 1.0;
    tintColor.r = 1.0;
    tintColor.g = 1.0;
    RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor,NULL);
    Renderer__SetPropertyBlock(self_00,self->_propBlock,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86ba4 VampireSurvivors.Objects.Characters.CharacterController$$ActivateSineSpeedBonus
void CharacterController__ActivateSineSpeedBonus
               (CharacterController *self,
               SineBonusData *data,void *a2)
{
  SineBonus *self_00;
  self_00 = (SineBonus *)object_new(SineBonus_TypeInfo);
  SineBonus___ctor(self_00,NULL);
  self->_sineSpeed = self_00;
  if (self->_sineSpeed != NULL) {
    SineBonus__Start(self->_sineSpeed,data,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86c28 VampireSurvivors.Objects.Characters.CharacterController$$ActivateSineDurationBonus
void CharacterController__ActivateSineDurationBonus
               (CharacterController *self,
               SineBonusData *data,void *a2)
{
  SineBonus *self_00;
  self_00 = (SineBonus *)object_new(SineBonus_TypeInfo);
  SineBonus___ctor(self_00,NULL);
  self->_sineDuration = self_00;
  if (self->_sineDuration != NULL) {
    SineBonus__Start(self->_sineDuration,data,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86cac VampireSurvivors.Objects.Characters.CharacterController$$ActivateSineMightBonus
void CharacterController__ActivateSineMightBonus
               (CharacterController *self,
               SineBonusData *data,void *a2)
{
  SineBonus *self_00;
  self_00 = (SineBonus *)object_new(SineBonus_TypeInfo);
  SineBonus___ctor(self_00,NULL);
  self->_sineMight = self_00;
  if (self->_sineMight != NULL) {
    SineBonus__Start(self->_sineMight,data,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86d30 VampireSurvivors.Objects.Characters.CharacterController$$ActivateSineAreaBonus
void CharacterController__ActivateSineAreaBonus
               (CharacterController *self,
               SineBonusData *data,void *a2)
{
  SineBonus *self_00;
  self_00 = (SineBonus *)object_new(SineBonus_TypeInfo);
  SineBonus___ctor(self_00,NULL);
  self->_sineArea = self_00;
  if (self->_sineArea != NULL) {
    SineBonus__Start(self->_sineArea,data,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86db4 VampireSurvivors.Objects.Characters.CharacterController$$ActivateSineCooldownBonus
void CharacterController__ActivateSineCooldownBonus
               (CharacterController *self,
               SineBonusData *data,void *a2)
{
  SineBonus *self_00;
  self_00 = (SineBonus *)object_new(SineBonus_TypeInfo);
  SineBonus___ctor(self_00,NULL);
  self->_sineCooldown = self_00;
  if (self->_sineCooldown != NULL) {
    SineBonus__Start(self->_sineCooldown,data,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86e38 VampireSurvivors.Objects.Characters.CharacterController$$GetTreasureModifier
void CharacterController__GetTreasureModifier
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a81c00 VampireSurvivors.Objects.Characters.CharacterController$$SetupInput
void CharacterController__SetupInput
               (CharacterController *self,void *a1)
{
  MultiplayerManager *self_00;
  Rewired_Player *pRVar1;
  void *extraout_x1;
  if (self->_PlayerIndex < 0) {
    return;
  }
  if (cRam00000000086471e3 == '\0') {
    cRam00000000086471e3 = '\x01';
    a1 = extraout_x1;
  }
  self_00 = MultiplayerManager_TypeInfo->statics->s_instance;
  if (self_00 != NULL) {
    pRVar1 = MultiplayerManager__GetPlayerFromIndex(self_00,self->_PlayerIndex,NULL);
    self->_player = (RewiredConsts_Player *)pRVar1;
    return;
  }
  throw_null(0,a1);
}
//@@ 07a86e3c VampireSurvivors.Objects.Characters.CharacterController$$OnStop
void CharacterController__OnStop
               (CharacterController *self,void *a1)
{
  if (self->_wiggleTween != NULL) {
    MultiTargetTween__Pause(self->_wiggleTween,NULL);
  }
  ArcadeSprite__set_angle((ArcadeSprite *)self,0.0,NULL);
  if (self->_hasIdleAnimation != false) {
    if (self->_currentAnimation != 0x14) {
      self->_isAnimForced = false;
      if (self->_spriteAnimation == NULL)
      goto LAB_07a86eec;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,NULL);
      self->_currentAnimation = 0x14;
    }
    return;
  }
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__set_IsPaused
              ((BaseSpriteAnimation *)self->_spriteAnimation,true,
               NULL);
    return;
  }
LAB_07a86eec:
  throw_null();
}
//@@ 07a86ef0 VampireSurvivors.Objects.Characters.CharacterController$$OnWeaponFired
void CharacterController__OnWeaponFired
               (CharacterController *self,
               Weapon *weapon,void *a2)
{
  ArcanaManager *self_00;
  GameManager *pVVar1;
  if ((bRam000000000865158e & 1) == 0) {
    self = (CharacterController *)
    bRam000000000865158e = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (self_00 = pVVar1->_arcanaManager,
     self = NULL,
     self_00 != NULL)) {
    if ((self_00->ActiveArcanas != NULL) && (0 < self_00->ActiveArcanas->_size)) {
      ArcanaManager__OnWeaponFired(self_00,weapon,NULL);
      return;
    }
    return;
  }
  throw_null(self);
}
//@@ 07a7eb1c VampireSurvivors.Objects.Characters.CharacterController$$SetupDamageVfx
void CharacterController__SetupDamageVfx
               (CharacterController *self,void *a1)
{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  Particles_ParticleSystemConfig *self_00;
  List_void *self_01;
  UnityEngine_ParticleSystem *pUVar4;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  Array_void *pAVar5;
  UnityEngine_ParticleSystem **ppUVar6;
  UnityEngine_Rect value;
  Nullable_bool NStack_230;
  Nullable_bool NStack_22c;
  Nullable_bool NStack_228;
  Nullable_bool NStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  ulong uStack_1e8;
  undefined8 uStack_1e0;
  Nullable_uint NStack_1d8;
  undefined8 uStack_1d0;
  UnityEngine_AnimationCurve *pUStack_1c8;
  UnityEngine_AnimationCurve *pUStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  UnityEngine_AnimationCurve *pUStack_108;
  UnityEngine_AnimationCurve *pUStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  UnityEngine_AnimationCurve *pUStack_98;
  UnityEngine_AnimationCurve *pUStack_90;
  undefined8 uStack_88;
  Nullable_int NStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  if ((bRam000000000865158f & 1) == 0) {
    bRam000000000865158f = 1;
    a1 = extraout_x1;
  }
  uStack_78 = 0;
  self_00 = (Particles_ParticleSystemConfig *)
            object_new(ParticleSystemConfig_TypeInfo,a1);
  ParticleSystemConfig___ctor(self_00,_STR__vfx_,NULL);
  self_01 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_01,_MI_List_string___ctor__);
  pvVar2 = _STR__WhiteDot_;
  lVar1 = _MI_List_string__Add__;
  if (self_01 != NULL) {
    pAVar5 = self_01->_items;
    self_01->_version = self_01->_version + 1;
    if (pAVar5 != NULL) {
      uVar3 = self_01->_size;
      if (uVar3 < (uint)pAVar5->length) {
        self_01->_size = uVar3 + 1;
        pAVar5->items[(int)uVar3] = pvVar2;
      }
      else {
        List_object___AddWithResize
                  (self_01,pvVar2,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
      }
      if (self_00 != NULL) {
        self_00->_frame = self_01;
        NStack_80.hasValue = false;
        NStack_80._1_3_ = 0;
        NStack_80.value = 0;
        Nullable_int____ctor((Nullable_int)&NStack_80,10,_MI_Nullable_int___ctor__);
        self_00->_quantity = NStack_80;
        MinMaxCurve__op_Implicit(2000.0,NULL);
        (self_00->_lifespan).m_CurveMin = pUStack_98;
        (self_00->_lifespan).m_Mode = (undefined4)uStack_a0;
        (self_00->_lifespan).m_CurveMultiplier = (float)uStack_a0._4_4_;
        (self_00->_lifespan).m_ConstantMin = (float)(undefined4)uStack_88;
        (self_00->_lifespan).m_ConstantMax = (float)uStack_88._4_4_;
        (self_00->_lifespan).m_CurveMax = pUStack_90;
        uStack_b8 = 0;
        uStack_c0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        MinMaxCurve___ctor((int)&uStack_c0,1.0,0.0,NULL);
        uStack_d0 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_158 = uStack_b8;
        uStack_160 = uStack_c0;
        uStack_148 = uStack_a8;
        uStack_150 = uStack_b0;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_f0,(int)&uStack_160,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMultiplier + 3) = uStack_e8;
        *(undefined8 *)&self_00->_alpha = uStack_f0;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMax + 7) = uStack_d8;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMin + 7) = uStack_e0;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_ConstantMax + 3) = uStack_d0;
        pUStack_108 = NULL;
        uStack_110 = 0;
        uStack_f8 = 0;
        pUStack_100 = NULL;
        MinMaxCurve___ctor((int)&uStack_110,225.0,315.0,NULL);
        (self_00->_angle).m_CurveMin = pUStack_108;
        (self_00->_angle).m_Mode = (undefined4)uStack_110;
        (self_00->_angle).m_CurveMultiplier = (float)uStack_110._4_4_;
        (self_00->_angle).m_ConstantMin = (float)(undefined4)uStack_f8;
        (self_00->_angle).m_ConstantMax = (float)uStack_f8._4_4_;
        (self_00->_angle).m_CurveMax = pUStack_100;
        uStack_128 = 0;
        uStack_130 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        MinMaxCurve___ctor((int)&uStack_130,75.0,125.0,NULL);
        uStack_140 = 0;
        uStack_158 = 0;
        uStack_160 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_1a8 = uStack_128;
        uStack_1b0 = uStack_130;
        uStack_198 = uStack_118;
        uStack_1a0 = uStack_120;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_160,(int)&uStack_1b0,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMultiplier + 3) = uStack_158;
        *(undefined8 *)&self_00->_speed = uStack_160;
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMax + 7) = uStack_148;
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMin + 7) = uStack_150;
        *(undefined8 *)((long)&(self_00->_speed).value.m_ConstantMax + 3) = uStack_140;
        uStack_178 = 0;
        uStack_180 = 0;
        uStack_168 = 0;
        uStack_170 = 0;
        MinMaxCurve___ctor((int)&uStack_180,2.0,0.0,NULL);
        uStack_190 = 0;
        uStack_1a8 = 0;
        uStack_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        uStack_218 = uStack_178;
        uStack_220 = uStack_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_1b0,(int)&uStack_220,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMultiplier + 3) = uStack_1a8;
        *(undefined8 *)&self_00->_scale = uStack_1b0;
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMax + 7) = uStack_198;
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMin + 7) = uStack_1a0;
        *(undefined8 *)((long)&(self_00->_scale).value.m_ConstantMax + 3) = uStack_190;
        MinMaxCurve__op_Implicit(300.0,NULL);
        (self_00->_gravity).m_CurveMin = pUStack_1c8;
        (self_00->_gravity).m_Mode = (undefined4)uStack_1d0;
        (self_00->_gravity).m_CurveMultiplier = (float)uStack_1d0._4_4_;
        (self_00->_gravity).m_ConstantMin = (float)(undefined4)uStack_1b8;
        (self_00->_gravity).m_ConstantMax = (float)uStack_1b8._4_4_;
        (self_00->_gravity).m_CurveMax = pUStack_1c0;
        NStack_1d8.hasValue = false;
        NStack_1d8._1_3_ = 0;
        NStack_1d8.value = 0;
        Nullable_uint____ctor((Nullable_int)&NStack_1d8,0xff0000,_MI_Nullable_uint___ctor__);
        self_00->_tint = NStack_1d8;
        MinMaxCurve__op_Implicit(0.1,NULL);
        uStack_200 = 0;
        uStack_218 = 0;
        uStack_220 = 0;
        uStack_208 = 0;
        uStack_210 = 0;
        uStack_68 = uStack_1f0;
        uStack_70 = uStack_1f8;
        uStack_58 = uStack_1e0;
        uStack_60 = uStack_1e8;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_220,(int)&uStack_70,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMultiplier + 3) = uStack_218;
        *(undefined8 *)&self_00->_bounce = uStack_220;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMax + 7) = uStack_208;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMin + 7) = uStack_210;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_ConstantMax + 3) = uStack_200;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = uStack_60 & 0xffffffff00000000;
        value.m_Width = 0.0;
        value.m_Height = 1.0;
        value.m_XMin = 0.0;
        value.m_YMin = -10.0;
        Nullable_Rect____ctor((Nullable_int)&uStack_70,value,_MI_Nullable_Rect___ctor__);
        pvVar2 = _MI_Nullable_bool___ctor__;
        *(undefined8 *)((long)&(self_00->_bounds).value.m_YMin + 3) = uStack_68;
        *(undefined8 *)&self_00->_bounds = uStack_70;
        *(undefined4 *)((long)&(self_00->_bounds).value.m_Height + 3) = (undefined4)uStack_60;
        NStack_224.hasValue = false;
        NStack_224.value = false;
        Nullable_bool____ctor((Nullable_int)&NStack_224,false,pvVar2);
        pvVar2 = _MI_Nullable_bool___ctor__;
        NStack_228.hasValue = false;
        NStack_228.value = false;
        self_00->_collideTop = NStack_224;
        Nullable_bool____ctor((Nullable_int)&NStack_228,true,pvVar2);
        pvVar2 = _MI_Nullable_bool___ctor__;
        NStack_22c.hasValue = false;
        NStack_22c.value = false;
        self_00->_collideBottom = NStack_228;
        Nullable_bool____ctor((Nullable_int)&NStack_22c,false,pvVar2);
        pvVar2 = _MI_Nullable_bool___ctor__;
        NStack_230.hasValue = false;
        NStack_230.value = false;
        self_00->_collideLeft = NStack_22c;
        Nullable_bool____ctor((Nullable_int)&NStack_230,false,pvVar2);
        self_00->_on = false;
        self_00->_collideRight = NStack_230;
        pUVar4 = ParticleSystemGenerator__GenerateParticleSystem
                           (self_00,self->_cachedTransform,NULL,true,NULL);
        ppUVar6 = &self->_damageVfx;
        *ppUVar6 = pUVar4;
        if (*ppUVar6 != NULL) {
          uVar3 = ParticleSystem__get_collision(*ppUVar6,NULL);
          uStack_78 = (ulong)uVar3;
          CollisionModule__set_enabled((int)&uStack_78,false,NULL);
          if (((UnityEngine_Component *)*ppUVar6 != NULL) &&
             (self_02 = Component__get_transform((UnityEngine_Component *)*ppUVar6,NULL),
             self_02 != NULL)) {
            Transform__set_localPosition
                      (self_02,(UnityEngine_Vector3)(ZEXT412(0x3da3d70a) << 0x20),NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07a7f700 VampireSurvivors.Objects.Characters.CharacterController$$HandlePlayerInput
void CharacterController__HandlePlayerInput
               (CharacterController *self,void *a1)
{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  void *self_00;
  System_String *str1;
  System_String *pSVar6;
  void *extraout_x1;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  if ((bRam0000000008651590 & 1) == 0) {
    bRam0000000008651590 = 1;
    a1 = extraout_x1;
  }
  if (self->_deficiencyControl == NULL) {
    if ((Rewired_Player *)self->_player != NULL) {
      fVar8 = Player__GetAxis((Rewired_Player *)self->_player,_STR__Move_Horizontal_,NULL);
      if ((Rewired_Player *)self->_player != NULL) {
        fVar7 = Player__GetAxis((Rewired_Player *)self->_player,_STR__Move_Vertical_,NULL);
        if (*(int *)&ReInput_TypeInfo->field_0xe4 == 0) {
        }
        self_00 = ReInput__get_controllers(NULL);
        if (self_00 != NULL) {
          iVar5 = ControllerHelper__GetLastActiveControllerType(self_00,NULL);
          if (iVar5 == 2) {
            fVar9 = (self->_lastPlayerInput).x;
            if (((0.0 <= fVar9) || (fVar8 <= 0.0)) || (fVar1 = 0.0, 0.5 <= fVar8)) {
              bVar2 = false;
              bVar3 = true;
              bVar4 = false;
              if (-0.5 < fVar8) {
                bVar2 = false;
                bVar3 = false;
                bVar4 = true;
                if (!NAN(fVar9)) {
                  bVar2 = fVar9 < 0.0;
                  bVar3 = fVar9 == 0.0;
                  bVar4 = false;
                }
              }
              fVar1 = 0.0;
              if ((bVar3 || bVar2 != bVar4) || 0.0 <= fVar8) {
                fVar1 = fVar8;
              }
            }
            fVar8 = fVar1;
            (self->_lastPlayerInput).x = fVar8;
            (self->_lastPlayerInput).y = fVar7;
          }
          else {
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            self->_lastPlayerInput = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
          }
          goto LAB_07a7f798;
        }
      }
      throw_null();
    }
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pSVar6 = _STR__Character__;
    fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    str1 = (System_String *)(*self->klass->vt_ToString)(self,self->klass->mi_ToString);
    pSVar6 = String__Concat(pSVar6,str1,_STR___has_no_input_or_MovementAI_set_,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(pSVar6,NULL);
  }
  else {
    UVar10 = CharacterADControl__CalculateMovement(self->_deficiencyControl,NULL);
    fVar7 = UVar10.y;
    fVar8 = UVar10.x;
  }
LAB_07a7f798:
  if (self->ForceCinematicMovementDisabled != false) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  (self->_currentDirectionRaw).x = fVar8;
  (self->_currentDirectionRaw).y = fVar7;
  if ((fVar8 == 0.0) && (fVar7 == 0.0)) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    UVar10 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    self->_walked = 0.0;
    self->_currentDirection = UVar10;
  }
  else {
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar9 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
    if ((1.0 < fVar9) && (self->IsPlatformMovementActive == false)) {
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if (fVar9 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar8 = fVar8 / fVar9;
        fVar7 = fVar7 / fVar9;
      }
    }
    (self->_currentDirection).x = fVar8;
    (self->_currentDirection).y = fVar7;
    UVar10 = self->_currentDirection;
    self->_lastMovementDirection = UVar10;
    (self->_lastFacingDirection).x = UVar10.x;
    (self->_lastFacingDirection).y = UVar10.y;
  }
  return;
}
//@@ 07a86f80 VampireSurvivors.Objects.Characters.CharacterController$$ForceLastMovementDirection
void CharacterController__ForceLastMovementDirection
               (CharacterController *self,
               UnityEngine_Vector2 dir,bool recalculateFlipped,void *a3)
{
  bool value;
  float fVar1;
  fVar1 = dir.x;
  (self->_lastMovementDirection).x = fVar1;
  (self->_lastMovementDirection).y = dir.y;
  (self->_lastFacingDirection).x = fVar1;
  (self->_lastFacingDirection).y = dir.y;
  if (!recalculateFlipped) {
    return;
  }
  value = fVar1 < 0.0;
  if (fVar1 == 0.0) {
    value = self->_isFlipped != false;
  }
  self->_isFlipped = value;
  if (self->_CharacterRenderer != NULL) {
    SpriteRenderer__set_flipX(self->_CharacterRenderer,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a86fd4 VampireSurvivors.Objects.Characters.CharacterController$$Regenerate
void CharacterController__Regenerate
               (CharacterController *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
  if (0.0 < fVar1) {
    (*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
    (*self->klass->vt_RecoverHp)(self,0,0,0,self->klass->mi_RecoverHp);
    return;
  }
  return;
}
//@@ 07a87034 VampireSurvivors.Objects.Characters.CharacterController$$SetDamageFxColor
void CharacterController__SetDamageFxColor
               (CharacterController *self,void *a1)
{
  uint uVar1;
  undefined4 uVar2;
  UnityEngine_Color color;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  ulong uStack_18;
  uStack_18 = 0;
  if (self->_damageVfx != NULL) {
    uVar1 = ParticleSystem__get_main(self->_damageVfx,NULL);
    uStack_18 = (ulong)uVar1;
    if (self->_currentCharacterData != NULL) {
      uVar2 = 0;
      if (self->_currentCharacterData->noHurt != false) {
        uVar2 = 0x3f800000;
      }
      color.g = (float)uVar2;
      color.r = 1.0;
      color.a = 1.0;
      color.b = (float)uVar2;
      MinMaxGradient__op_Implicit(color,NULL);
      uStack_88 = uStack_48;
      uStack_90 = uStack_50;
      uStack_78 = uStack_38;
      uStack_80 = uStack_40;
      uStack_68 = uStack_28;
      uStack_70 = uStack_30;
      uStack_60 = uStack_20;
      MainModule__set_startColor((int)&uStack_18,(int)&uStack_90,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a81c80 VampireSurvivors.Objects.Characters.CharacterController$$InitDeathNoHurtRenderer
void CharacterController__InitDeathNoHurtRenderer
               (CharacterController *self,void *a1)
{
  UnityEngine_Transform *self_00;
  if (self->_DeathNoHurtRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,false,NULL);
    if (self->_DeathNoHurtRenderer != NULL) {
      self_00 = Component__get_transform
                          ((UnityEngine_Component *)self->_DeathNoHurtRenderer,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (self_00 != NULL) {
        Transform__set_localScale
                  (self_00,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        Transform__set_localPosition
                  (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a870c4 VampireSurvivors.Objects.Characters.CharacterController$$MakeLevelOne
void CharacterController__MakeLevelOne
               (CharacterController *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  bool bVar1;
  ModifierStats *modifierStats;
  UnityEngine_Sprite *pUVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  PhysicsGroup *object2;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  UnityEngine_SpriteRenderer *self_02;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  int iVar5;
  Nullable_int NVar6;
  CharacterData *pVVar7;
  BaseBody *pBVar8;
  Factory *self_03;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Rect UVar11;
  ulong uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_38;
  uStack_48 = 0;
  self->_level = 1;
  uStack_50 = 0;
  self->_shieldInvulTime = 240.0;
  if (!dontGetCharacterDataForCurrentLevel) {
    CharacterController__GetCharacterDataForCurrentLevel(self,1,a2);
  }
  if (self->_currentCharacterData == NULL)
  goto LAB_07a875f4;
  self->_level = self->_currentCharacterData->level;
  (*self->klass->vt_SetCharacterSprite)(self,self->klass->mi_SetCharacterSprite);
  if (!dontGetCharacterDataForCurrentLevel) {
    if (self->_currentJsonData == NULL) goto LAB_07a875f4;
    modifierStats =
         JToken__ToObject_object_
                   ((Newtonsoft_Json_Linq_JToken *)self->_currentJsonData,
                    _MI_ToObject_ModifierStats___);
    if (self->_playerStats == NULL)
    goto LAB_07a875f4;
    a2 = NULL;
    PlayerModifierStats__Set(self->_playerStats,modifierStats,NULL);
  }
  fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  self->_currentHp = fVar9;
  if (self->_currentCharacterData == NULL)
  goto LAB_07a875f4;
  NVar6 = self->_currentCharacterData->startingWeapon;
  iVar5 = 3;
  if (((ulong)NVar6 & 0xff) != 0) {
    iVar5 = NVar6.value;
  }
  self->_startingWeaponType = iVar5;
  if (self->_magnet == NULL) goto LAB_07a875f4;
  MagnetZone__RefreshSize(self->_magnet,NULL);
  pVVar7 = self->_currentCharacterData;
  if (pVVar7 == NULL) goto LAB_07a875f4;
  if (pVVar7->sineSpeed != NULL) {
    CharacterController__ActivateSineSpeedBonus(self,pVVar7->sineSpeed,a2);
    pVVar7 = self->_currentCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->sineCooldown != NULL) {
    CharacterController__ActivateSineCooldownBonus(self,pVVar7->sineCooldown,a2);
    pVVar7 = self->_currentCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->sineArea != NULL) {
    CharacterController__ActivateSineAreaBonus(self,pVVar7->sineArea,a2);
    pVVar7 = self->_currentCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->sineDuration != NULL) {
    CharacterController__ActivateSineDurationBonus(self,pVVar7->sineDuration,a2);
    pVVar7 = self->_currentCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  a1 = NULL;
  if (pVVar7->sineMight != NULL) {
    CharacterController__ActivateSineMightBonus(self,pVVar7->sineMight,a2);
    a1 = extraout_x1;
  }
  CharacterController__SetDamageFxColor(self,a1);
  if (self->_currentCharacterData == NULL)
  goto LAB_07a875f4;
  if (self->_currentCharacterData->silos != NULL) {
    if (self->_CharacterRenderer == NULL) goto LAB_07a875f4;
    pUVar2 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      if ((self->_CharacterRenderer == NULL) ||
         (pUVar2 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL),
         pUVar2 == NULL)) goto LAB_07a875f4;
      UVar11 = Sprite__get_rect(pUVar2,NULL);
      pBVar8 = self->body;
      uStack_38 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_38,UVar11.m_Height + -18.0,_MI_Nullable_float___ctor__);
      if (pBVar8 == NULL) goto LAB_07a875f4;
      (*pBVar8->klass->vt_setOffset)
                (UVar11.m_Width * 0.5 + -9.0,pBVar8,uStack_38,pBVar8->klass->mi_setOffset);
    }
  }
  pVVar7 = self->_currentSkinData;
  if (pVVar7 == NULL) {
LAB_07a87398:
    pVVar7 = self->_currentCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
    uStack_50 = *(ulong *)&pVVar7->bodyOffset;
    uStack_48 = *(undefined4 *)((long)&(pVVar7->bodyOffset).value.y + 3);
    if ((uStack_50 & 0xff) != 0) goto LAB_07a873b8;
  }
  else {
    uStack_50 = *(ulong *)&pVVar7->bodyOffset;
    uStack_48 = *(undefined4 *)((long)&(pVVar7->bodyOffset).value.y + 3);
    if ((uStack_50 & 0xff) == 0) goto LAB_07a87398;
LAB_07a873b8:
    UVar10 = Nullable_Vector2___get_Value
                       ((Nullable_int)&uStack_50,_MI_Nullable_Vector2__get_Value__);
    pBVar8 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,UVar10.y,_MI_Nullable_float___ctor__);
    if (pBVar8 == NULL) goto LAB_07a875f4;
    (*pBVar8->klass->vt_setOffset)(UVar10.x,pBVar8,uStack_38,pBVar8->klass->mi_setOffset);
  }
  pVVar7 = self->_levelZeroCharacterData;
  if (pVVar7 == NULL) goto LAB_07a875f4;
  if (pVVar7->onEveryLevelUp != NULL) {
    self->_onEveryLevelUp = pVVar7->onEveryLevelUp;
    pVVar7 = self->_levelZeroCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->onEveryEquipment != NULL) {
    self->_onEveryEquipment = pVVar7->onEveryEquipment;
    pVVar7 = self->_levelZeroCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->onEveryAccessory != NULL) {
    self->_onEveryAccessory = pVVar7->onEveryAccessory;
    pVVar7 = self->_levelZeroCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->onEveryWeapon != NULL) {
    self->_onEveryWeapon = pVVar7->onEveryWeapon;
    pVVar7 = self->_levelZeroCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  if (pVVar7->onEveryFollowerAdded != NULL)
  {
    self->_onEveryFollowerAdded = pVVar7->onEveryFollowerAdded;
    pVVar7 = self->_levelZeroCharacterData;
    if (pVVar7 == NULL) goto LAB_07a875f4;
  }
  bVar1 = pVVar7->canBreakLights;
  self->_canBreakLights = bVar1;
  if (bVar1 != false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((((pVVar3 == NULL) ||
         (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
        (pPVar4->physics == NULL)) ||
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 == NULL
       )) goto LAB_07a875f4;
    self_03 = *(Factory **)(pPVar4->physics + 0x30);
    object2 = GameManager__get_Destructibles(pVVar3,NULL);
    self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor
              (self_00,self,(int)self->klass->mi_OnPlayerOverlapsDestructible,NULL);
    if ((self_03 == NULL) ||
       (self_01 = Factory__overlap(self_03,self,object2,self_00,NULL,
                                   NULL,NULL), self_01 == NULL))
    goto LAB_07a875f4;
    Collider__setName(self_01,_STR__PlayerLightBreak_Destructibles_,NULL);
  }
  (*self->klass->vt_AddAttackAnimations)(self,self->klass->mi_AddAttackAnimations);
  CharacterController__SetupAutoGeneratedIdleAnimIfRequired(self,a1_00);
  self_02 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_02 != NULL) &&
     (pUVar2 = SpriteRenderer__get_sprite(self_02,NULL), pUVar2 != NULL)
     ) {
    UVar11 = Sprite__get_rect(pUVar2,NULL);
    self->_defaultSpriteWidth = UVar11.m_Width;
    CharacterController__SetKeywordFlags(self,a1_01);
    if (!dontGetCharacterDataForCurrentLevel) {
      CharacterController__ResetStatusEffectResistances(self,a1_02);
      CharacterController__ApplyDefaultStatusEffectResistances(self,a1_03);
      CharacterController__ResetDamageTypeResistancesToDefaults(self,a1_04);
      CharacterController__ResetCachedStatusEffectStatModifiers(self,a1_05);
    }
    return;
  }
LAB_07a875f4:
  throw_null();
}
//@@ 07a8761c VampireSurvivors.Objects.Characters.CharacterController$$UpdateMagnet
void CharacterController__UpdateMagnet
               (CharacterController *self,void *a1)
{
  if (self->_magnet != NULL) {
    MagnetZone__RefreshSize(self->_magnet,NULL);
    return;
  }
  throw_null();
}
//@@ 07a87f48 VampireSurvivors.Objects.Characters.CharacterController$$AddAttackAnimations
void CharacterController__AddAttackAnimations
               (CharacterController *self,void *a1)
{
  int iVar1;
  byte bVar2;
  Skin *pVVar3;
  System_String *pSVar4;
  void *pvVar5;
  System_Action *pSVar6;
  MeleeAttack *pVVar7;
  System_String *pSVar8;
  SpriteAnimation *pVVar9;
  if (self->_currentCharacterData == NULL)
  goto LAB_07a886cc;
  pVVar3 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,NULL);
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->meleeAttack;
  }
  self->_meleeAnim = pVVar7;
  if (self->_meleeAnim != NULL) {
    pSVar4 = self->_meleeAnim->spriteName;
    if (pSVar4 == NULL) goto LAB_07a886cc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_meleeAnim;
    if (pVVar7 == NULL) goto LAB_07a886cc;
    iVar1 = pVVar7->framesNumber;
    pSVar8 = pVVar7->textureName;
    bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                        NULL);
    if (self->_meleeAnim == NULL) goto LAB_07a886cc;
    pVVar9 = self->_spriteAnimation;
    iVar1 = self->_meleeAnim->frameRate;
    pSVar6 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar6,self,(int)_MI_OnMeleeAComplete__,NULL);
    if (pVVar9 == NULL) goto LAB_07a886cc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar9,_STR__meleeA_,pvVar5,iVar1,
               false,false,pSVar6,true,0.0,NULL);
  }
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->meleeAttack2;
  }
  self->_meleeAnim2 = pVVar7;
  if (self->_meleeAnim2 != NULL) {
    pSVar4 = self->_meleeAnim2->spriteName;
    if (pSVar4 == NULL) goto LAB_07a886cc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_meleeAnim2;
    if (pVVar7 == NULL) goto LAB_07a886cc;
    iVar1 = pVVar7->framesNumber;
    pSVar8 = pVVar7->textureName;
    bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                        NULL);
    if (self->_meleeAnim2 == NULL) goto LAB_07a886cc;
    pVVar9 = self->_spriteAnimation;
    iVar1 = self->_meleeAnim2->frameRate;
    pSVar6 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar6,self,(int)_MI_OnMeleeAComplete__,NULL);
    if (pVVar9 == NULL) goto LAB_07a886cc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar9,_STR__meleeB_,pvVar5,iVar1,
               false,false,pSVar6,true,0.0,NULL);
  }
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->rangedAttack;
  }
  self->_rangedAnim = pVVar7;
  if (self->_rangedAnim != NULL) {
    pSVar4 = self->_rangedAnim->spriteName;
    if (pSVar4 == NULL) goto LAB_07a886cc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_rangedAnim;
    if (pVVar7 == NULL) goto LAB_07a886cc;
    iVar1 = pVVar7->framesNumber;
    pSVar8 = pVVar7->textureName;
    bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                        NULL);
    if (self->_rangedAnim == NULL) goto LAB_07a886cc;
    pVVar9 = self->_spriteAnimation;
    iVar1 = self->_rangedAnim->frameRate;
    pSVar6 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar6,self,(int)_MI_OnRangedAComplete__,NULL);
    if (pVVar9 == NULL) goto LAB_07a886cc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar9,_STR__rangedA_,pvVar5,iVar1,
               false,false,pSVar6,true,0.0,NULL);
  }
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->magicAttack;
  }
  self->_magicAnim = pVVar7;
  if (self->_magicAnim != NULL) {
    pSVar4 = self->_magicAnim->spriteName;
    if (pSVar4 == NULL) goto LAB_07a886cc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_magicAnim;
    if (pVVar7 == NULL) goto LAB_07a886cc;
    iVar1 = pVVar7->framesNumber;
    pSVar8 = pVVar7->textureName;
    bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                        NULL);
    if (self->_magicAnim == NULL) goto LAB_07a886cc;
    pVVar9 = self->_spriteAnimation;
    iVar1 = self->_magicAnim->frameRate;
    pSVar6 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar6,self,(int)_MI_OnMagicAComplete__,NULL);
    if (pVVar9 == NULL) goto LAB_07a886cc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar9,_STR__magicA_,pvVar5,iVar1,
               false,false,pSVar6,true,0.0,NULL);
  }
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->specialAnimation;
  }
  self->_specialAnim = pVVar7;
  if (self->_specialAnim != NULL) {
    pSVar4 = self->_specialAnim->spriteName;
    if (pSVar4 == NULL) goto LAB_07a886cc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_specialAnim;
    if (pVVar7 == NULL) goto LAB_07a886cc;
    iVar1 = pVVar7->framesNumber;
    pSVar8 = pVVar7->textureName;
    bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                        NULL);
    if ((self->_specialAnim == NULL) ||
       (self->_spriteAnimation == NULL))
    goto LAB_07a886cc;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)self->_spriteAnimation,
               _STR__special_,pvVar5,self->_specialAnim->frameRate,true,false,NULL,
               true,0.0,NULL);
  }
  if ((pVVar3 == NULL) ||
     (pVVar3->spriteAnims == NULL)) {
    pVVar7 = NULL;
  }
  else {
    pVVar7 = pVVar3->spriteAnims->idleAnimation;
  }
  self->_idleAnim = pVVar7;
  if (self->_idleAnim == NULL) {
    return;
  }
  pSVar4 = self->_idleAnim->spriteName;
  if (pSVar4 != NULL) {
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    pVVar7 = self->_idleAnim;
    if (pVVar7 != NULL) {
      iVar1 = pVVar7->framesNumber;
      pSVar8 = pVVar7->textureName;
      bVar2 = (*self->klass->vt_get_RespectAnimationXPivots)
                        (self,self->klass->mi_get_RespectAnimationXPivots);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pvVar5 = SpriteManager__GetAnimationFrames
                         (pSVar4,1,iVar1,(UnityEngine_Vector2)0x3f000000,pSVar8,2,(bool)(bVar2 & 1),
                          NULL);
      if ((self->_idleAnim != NULL) &&
         (self->_spriteAnimation != NULL)) {
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,pvVar5,self->_idleAnim->frameRate,true,false,NULL,
                   true,0.0,NULL);
        self->_hasIdleAnimation = true;
        return;
      }
    }
  }
LAB_07a886cc:
  throw_null();
}
//@@ 07a87634 VampireSurvivors.Objects.Characters.CharacterController$$SetupAutoGeneratedIdleAnimIfRequired
void CharacterController__SetupAutoGeneratedIdleAnimIfRequired
               (CharacterController *self,void *a1)
{
  byte bVar1;
  System_String *animName;
  void *frames;
  int iVar2;
  CharacterData *pVVar3;
  Nullable_int NVar4;
  System_String *textureName;
  if ((((self->_hasIdleAnimation != false) ||
       (pVVar3 = self->_currentSkinData,
       pVVar3 == NULL)) ||
      (pVVar3->autoGenIdleAnim == false)) ||
     (iVar2 = pVVar3->autoGenIdleFrameIndex, pVVar3->walkingFrames <= iVar2)) {
    return;
  }
  if (pVVar3->spriteName != NULL) {
    animName = String__Replace(pVVar3->spriteName,_STR__01_png_,_STR___,NULL);
    if (self->_currentSkinData != NULL) {
      textureName = self->_currentSkinData->textureName;
      bVar1 = (*self->klass->vt_get_RespectAnimationXPivots)
                        (self,self->klass->mi_get_RespectAnimationXPivots);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      frames = SpriteManager__GetAnimationFrames
                         (animName,iVar2,iVar2,(UnityEngine_Vector2)0x3f000000,textureName,2,
                          (bool)(bVar1 & 1),NULL);
      if ((self->_currentSkinData != NULL) &&
         (self->_spriteAnimation != NULL)) {
        NVar4 = self->_currentSkinData->walkFrameRate;
        iVar2 = 8;
        if (((ulong)NVar4 & 0xff) != 0) {
          iVar2 = NVar4.value;
        }
        BaseSpriteAnimation__AddOrUpdateAnimationData
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,frames,iVar2,true,false,NULL,true,0.0,NULL);
        self->_hasIdleAnimation = true;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a886d0 VampireSurvivors.Objects.Characters.CharacterController$$OnMeleeAComplete
void CharacterController__OnMeleeAComplete
               (CharacterController *self,void *a1)
{
  SpriteAnimation *self_00;
  void *extraout_x1;
  undefined8 *puVar1;
  int iVar2;
  if ((bRam0000000008651594 & 1) == 0) {
    bRam0000000008651594 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_spriteAnimation;
  self->_isAnimForced = false;
  self->_canFlip = true;
  if (self->_hasIdleAnimation == false) {
    if (self_00 == NULL) goto LAB_07a8875c;
    iVar2 = 10;
    puVar1 = (undefined8 *)&STR__walk_;
  }
  else {
    if (self_00 == NULL) {
LAB_07a8875c:
      throw_null(self_00,a1);
    }
    iVar2 = 0x14;
    puVar1 = (undefined8 *)&STR__idle_;
  }
  BaseSpriteAnimation__Play
            ((BaseSpriteAnimation *)self_00,(System_String *)*puVar1,
             NULL);
  self->_currentAnimation = iVar2;
  return;
}
//@@ 07a88760 VampireSurvivors.Objects.Characters.CharacterController$$OnMeleeAttackAnim
void CharacterController__OnMeleeAttackAnim
               (CharacterController *self,void *a1)
{
  if ((self->_meleeAnim != NULL) &&
     (self->_isAnimForced == false)) {
    self->_isAnimForced = true;
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                 NULL);
      self->_canFlip = true;
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__meleeA_,NULL);
        self->_currentAnimation = 0x1e;
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a887f0 VampireSurvivors.Objects.Characters.CharacterController$$OnRangedAComplete
void CharacterController__OnRangedAComplete
               (CharacterController *self,void *a1)
{
  SpriteAnimation *self_00;
  void *extraout_x1;
  undefined8 *puVar1;
  int iVar2;
  if ((bRam0000000008651596 & 1) == 0) {
    bRam0000000008651596 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_spriteAnimation;
  self->_isAnimForced = false;
  if (self->_hasIdleAnimation == false) {
    if (self_00 == NULL) goto LAB_07a88878;
    iVar2 = 10;
    puVar1 = (undefined8 *)&STR__walk_;
  }
  else {
    if (self_00 == NULL) {
LAB_07a88878:
      throw_null(self_00,a1);
    }
    iVar2 = 0x14;
    puVar1 = (undefined8 *)&STR__idle_;
  }
  BaseSpriteAnimation__Play
            ((BaseSpriteAnimation *)self_00,(System_String *)*puVar1,
             NULL);
  self->_currentAnimation = iVar2;
  return;
}
//@@ 07a8887c VampireSurvivors.Objects.Characters.CharacterController$$OnRangedAttackAnim
void CharacterController__OnRangedAttackAnim
               (CharacterController *self,void *a1)
{
  if ((self->_rangedAnim != NULL) &&
     (self->_isAnimForced == false)) {
    self->_isAnimForced = true;
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                 NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__rangedA_,NULL);
        self->_currentAnimation = 0x32;
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a88908 VampireSurvivors.Objects.Characters.CharacterController$$OnMagicAComplete
void CharacterController__OnMagicAComplete
               (CharacterController *self,void *a1)
{
  SpriteAnimation *self_00;
  void *extraout_x1;
  undefined8 *puVar1;
  int iVar2;
  if ((bRam0000000008651598 & 1) == 0) {
    bRam0000000008651598 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_spriteAnimation;
  self->_isAnimForced = false;
  if (self->_hasIdleAnimation == false) {
    if (self_00 == NULL) goto LAB_07a88990;
    iVar2 = 10;
    puVar1 = (undefined8 *)&STR__walk_;
  }
  else {
    if (self_00 == NULL) {
LAB_07a88990:
      throw_null(self_00,a1);
    }
    iVar2 = 0x14;
    puVar1 = (undefined8 *)&STR__idle_;
  }
  BaseSpriteAnimation__Play
            ((BaseSpriteAnimation *)self_00,(System_String *)*puVar1,
             NULL);
  self->_currentAnimation = iVar2;
  return;
}
//@@ 07a88994 VampireSurvivors.Objects.Characters.CharacterController$$OnMagicAttackAnim
void CharacterController__OnMagicAttackAnim
               (CharacterController *self,void *a1)
{
  if ((self->_magicAnim != NULL) &&
     (self->_isAnimForced == false)) {
    self->_isAnimForced = true;
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                 NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__magicA_,NULL);
        self->_currentAnimation = 0x3c;
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07a88a20 VampireSurvivors.Objects.Characters.CharacterController$$ClearFromSpecialAnims
void CharacterController__ClearFromSpecialAnims
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a88a24 VampireSurvivors.Objects.Characters.CharacterController$$OnAttackAnim
void CharacterController__OnAttackAnim
               (CharacterController *self,int firingAnimation,
               void *a2)
{
  return;
}
//@@ 07a82790 VampireSurvivors.Objects.Characters.CharacterController$$GetCharacterDataForCurrentLevel
void CharacterController__GetCharacterDataForCurrentLevel
               (CharacterController *self,int level,void *a2)
{
  long lVar1;
  Newtonsoft_Json_Linq_JObject *newData;
  ulong uVar2;
  Newtonsoft_Json_Linq_JObject *pNVar3;
  CharacterData *pVVar4;
  ModifierStats *other;
  void *in_x3;
  UnityEngine_Vector2 UVar5;
  ulong uStack_40;
  undefined4 uStack_38;
  uStack_38 = 0;
  uStack_40 = 0;
  lVar1 = 300;
  if (self->_isCharacterMorphed != false) {
    lVar1 = 0x2cc;
  }
  newData = CharacterController__GetCharacterJsonDataAtLevel
                      (self,*(int *)((long)&self->klass + lVar1),level,in_x3);
  if (newData == NULL) {
    return;
  }
  uVar2 = (*newData->klass->vt_get_HasValues)(newData,newData->klass->mi_get_HasValues);
  if ((uVar2 & 1) == 0) {
    return;
  }
  pNVar3 = self->_currentJsonData;
  if ((pNVar3 == NULL) ||
     (uVar2 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues),
     (uVar2 & 1) == 0)) {
    self->_currentJsonData = newData;
    pNVar3 = newData;
  }
  else {
    pNVar3 = DataHelper__UpgradeJsonData(self->_currentJsonData,newData,NULL);
    self->_currentJsonData = pNVar3;
  }
  if (self->_currentJsonData != NULL) {
    pVVar4 = JToken__ToObject_object_
                       ((Newtonsoft_Json_Linq_JToken *)self->_currentJsonData,
                        _MI_ToObject_CharacterData___);
    self->_currentCharacterData = pVVar4;
    pVVar4 = self->_currentCharacterData;
    if (pVVar4 != NULL) {
      uStack_38 = *(undefined4 *)((long)&(pVVar4->spriteOffset).value.y + 3);
      uStack_40 = *(ulong *)&pVVar4->spriteOffset;
      if ((uStack_40 & 0xff) == 0) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar5 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar5 = Nullable_Vector2___get_Value
                          ((Nullable_int)&uStack_40,_MI_Nullable_Vector2__get_Value__);
      }
      (self->_spriteOffset).x = UVar5.x * 0.01;
      (self->_spriteOffset).y = UVar5.y * 0.01;
      if (level == 1) {
        if (self->_currentJsonData == NULL) goto LAB_07a82998;
        pVVar4 = JToken__ToObject_object_
                           ((Newtonsoft_Json_Linq_JToken *)self->_currentJsonData,
                            _MI_ToObject_CharacterData___);
        self->_levelZeroCharacterData = pVVar4;
      }
      other = JToken__ToObject_object_
                        ((Newtonsoft_Json_Linq_JToken *)newData,_MI_ToObject_ModifierStats___);
      CharacterController__PlayerStatsUpgrade(self,other,false,in_x3);
      return;
    }
  }
LAB_07a82998:
  throw_null();
}
//@@ 07a88a28 VampireSurvivors.Objects.Characters.CharacterController$$GetCharacterJsonDataAtLevel
Newtonsoft_Json_Linq_JObject *
CharacterController__GetCharacterJsonDataAtLevel
          (CharacterController *self,int characterType,int level
          ,void *a3)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  Newtonsoft_Json_Linq_JArray *self_00;
  long *plVar4;
  undefined8 *puVar5;
  void *value;
  Newtonsoft_Json_Linq_JObject *pNVar6;
  Newtonsoft_Json_Linq_JToken *pNVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  if ((self->_dataManager != NULL) &&
     (pSVar3 = self->_dataManager->AllCharacters,
     pSVar3 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar3,characterType,_MI_Dictionary_CharacterType__JArray__ContainsKey__);
    if (bVar1) {
      if (((self->_dataManager == NULL) ||
          (pSVar3 = self->_dataManager->AllCharacters,
          pSVar3 == NULL)) ||
         (self_00 = Dictionary_Int32Enum__object___get_Item
                              (pSVar3,characterType,_MI_Dictionary_CharacterType__JArray__get_Item__
                              ), self_00 == NULL)) goto LAB_07a88d70;
      plVar4 = JArray__GetEnumerator(self_00,NULL);
      do {
        do {
          if (plVar4 == NULL) {
            throw_null();
          }
          lVar8 = *plVar4;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
                puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07a88ba0;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_TypeInfo,0);
LAB_07a88ba0:
          uVar9 = (*(code *)*puVar5)(plVar4,puVar5[1]);
          if ((uVar9 & 1) == 0) {
            pNVar6 = NULL;
            goto LAB_07a88c70;
          }
          if (plVar4 == NULL) {
            throw_null();
          }
          lVar8 = *plVar4;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IEnumerator_JToken__TypeInfo) {
                puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07a88c04;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x036c1bd8(plVar4,_IEnumerator_JToken__TypeInfo,0);
LAB_07a88c04:
          value = (void *)(*(code *)*puVar5)(plVar4,puVar5[1]);
          pNVar6 = Extensions__Value_object_(value,_MI_Value_JObject___);
          if (pNVar6 == NULL) {
            throw_null();
          }
          bVar1 = JObject__ContainsKey(pNVar6,_STR__level_,NULL);
        } while (!bVar1);
        pNVar7 = JObject__get_Item(pNVar6,_STR__level_,NULL);
        iVar2 = Extensions__Value_int_(pNVar7,_MI_Value_int___);
      } while (iVar2 != level);
LAB_07a88c70:
      if (plVar4 != NULL) {
        lVar8 = *plVar4;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_07a88cd4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)func_0x036c1bd8(plVar4,_IDisposable_TypeInfo,0);
LAB_07a88cd4:
        (*(code *)*puVar5)(plVar4,puVar5[1]);
      }
      if ((pNVar6 != NULL) &&
         (uVar9 = (*pNVar6->klass->vt_get_HasValues)(pNVar6,pNVar6->klass->mi_get_HasValues),
         (uVar9 & 1) != 0)) {
        pNVar7 = JToken__DeepClone((Newtonsoft_Json_Linq_JToken *)pNVar6,NULL);
        pNVar6 = Extensions__Value_object_(pNVar7,_MI_Value_JObject___);
        if (pNVar6 == NULL) {
          return NULL;
        }
        uVar9 = (*pNVar6->klass->vt_get_HasValues)(pNVar6,pNVar6->klass->mi_get_HasValues);
        if ((uVar9 & 1) != 0) {
          return pNVar6;
        }
        return NULL;
      }
    }
    return NULL;
  }
LAB_07a88d70:
  throw_null();
}
//@@ 07a87bcc VampireSurvivors.Objects.Characters.CharacterController$$ResetDamageTypeResistancesToDefaults
void CharacterController__ResetDamageTypeResistancesToDefaults
               (CharacterController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if (self->DamageTypeResistances != NULL) {
    Dictionary_Int32Enum__float___Clear
              (self->DamageTypeResistances,_MI_Dictionary_DamageType__float__Clear__);
    if ((self->_currentCharacterData != NULL) &&
       (self_00 = self->_currentCharacterData->damageTypeResistances,
       self_00 != NULL)) {
      Dictionary_Int32Enum__float___GetEnumerator
                (self_00,_MI_Dictionary_DamageType__float__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_Int32Enum__float___MoveNext
                          ((int)&uStack_50,_MI_Enumerator_DamageType__float__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum__float___Dispose
                    ((int)&uStack_50,_MI_Enumerator_DamageType__float__Dispose__);
          return;
        }
        if (self->DamageTypeResistances ==
            NULL) break;
        Dictionary_Int32Enum__float___set_Item
                  (self->DamageTypeResistances,(int)uStack_40,uStack_40._4_4_,
                   _MI_Dictionary_DamageType__float__set_Item__);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 07a877d4 VampireSurvivors.Objects.Characters.CharacterController$$SetKeywordFlags
void CharacterController__SetKeywordFlags
               (CharacterController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_HashSet_T_ *pSVar2;
  if ((self->_currentCharacterData != NULL) &&
     (pSVar2 = self->_currentCharacterData->factionKeywords,
     pSVar2 != NULL)) {
    bVar1 = HashSet_Int32Enum___Contains(pSVar2,0x20,_MI_HashSet_FactionKeywordType__Contains__);
    self->IsUltramarine = bVar1;
    if ((self->_currentCharacterData != NULL) &&
       (pSVar2 = self->_currentCharacterData->factionKeywords,
       pSVar2 != NULL)) {
      bVar1 = HashSet_Int32Enum___Contains(pSVar2,0x16,_MI_HashSet_FactionKeywordType__Contains__);
      self->IsDaughtersOfKhaine = bVar1;
      if ((self->_currentCharacterData != NULL) &&
         (pSVar2 = self->_currentCharacterData->factionKeywords,
         pSVar2 != NULL)) {
        bVar1 = HashSet_Int32Enum___Contains(pSVar2,0x11,_MI_HashSet_FactionKeywordType__Contains__)
        ;
        self->IsStormcastEternal = bVar1;
        if ((self->_currentCharacterData != NULL)
           && (pSVar2 = self->_currentCharacterData->factionKeywords,
              pSVar2 != NULL)) {
          bVar1 = HashSet_Int32Enum___Contains
                            (pSVar2,0x14,_MI_HashSet_FactionKeywordType__Contains__);
          self->IsFyreSlayer = bVar1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a839a4 VampireSurvivors.Objects.Characters.CharacterController$$ShowMultiplayerIndicator
void CharacterController__ShowMultiplayerIndicator
               (CharacterController *self,void *a1)
{
  TimerSystem_Timer **ppVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar2;
  void *a1_00;
  GameManager *pVVar3;
  CoopConfig *pVVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  SpriteOutlinerControl *self_04;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 value;
  UnityEngine_Color UVar8;
  ppVVar1 = &self->_multiplayerIndicatorTimer;
  if (self->_multiplayerIndicatorTimer != NULL) {
    Timer__Cancel(self->_multiplayerIndicatorTimer,NULL);
    *ppVVar1 = NULL;
  }
  if (self->_multiplayerIndicator != NULL) {
    self_00 = Component__get_transform
                        ((UnityEngine_Component *)self->_multiplayerIndicator,NULL);
    if ((self->_CharacterRenderer != NULL) &&
       (self_01 = Component__get_transform
                            ((UnityEngine_Component *)self->_CharacterRenderer,NULL),
       self_01 != NULL)) {
      UVar7 = Transform__get_position(self_01,NULL);
      if (self_00 != NULL) {
        value.y = UVar7.y + 0.5;
        value.z = UVar7.z + 0.0;
        value.x = UVar7.x + 0.0;
        Transform__set_position(self_00,value,NULL);
        if ((self->_multiplayerIndicator != NULL) &&
           (self_02 = Component__get_gameObject
                                ((UnityEngine_Component *)self->_multiplayerIndicator,NULL),
           self_02 != NULL)) {
          GameObject__SetActive(self_02,true,NULL);
          pUVar5 = self->_multiplayerIndicator;
          UVar8 = CharacterController__GetCoopColour(self,a1_00);
          if (pUVar5 != NULL) {
            SpriteRenderer__set_color(pUVar5,UVar8,NULL);
            if (self->_gameManager != NULL) {
              if (self->_gameManager->_isMultiplayer == false) {
                return;
              }
              if (self->_currentCharacterData !=
                  NULL) {
                if (self->_currentCharacterData->allowCoopOutline != false) {
                  if (self->_multiplayerIndicator == NULL)
                  goto LAB_07a83ba8;
                  self_04 = self->_multiplayerOutliner;
                  pUVar5 = self->_outlineReferenceRenderer;
                  UVar8 = SpriteRenderer__get_color(self->_multiplayerIndicator,NULL);
                  if (self_04 == NULL)
                  goto LAB_07a83ba8;
                  SpriteOutlinerControl__ShowOutline(self_04,pUVar5,UVar8,false,NULL);
                }
                pVVar3 = GM_TypeInfo->statics->Core;
                if ((pVVar3 != NULL) &&
                   (pVVar4 = pVVar3->CoopConfig,
                   pVVar4 != NULL)) {
                  fVar6 = pVVar4->_multiplayerIndicatorDuration;
                  self_03 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_03,self,(int)_MI__ShowMultiplayerIndicator_b__646_0__,
                                NULL);
                  pVVar2 = TimerHelper__RegisterMillis
                                     (fVar6 * 1000.0,self_03,NULL,false,false,
                                      NULL,0,NULL);
                  self->_multiplayerIndicatorTimer = pVVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07a83ba8:
  throw_null();
}
//@@ 07a88de4 VampireSurvivors.Objects.Characters.CharacterController$$SetCustomOutlineReferenceRenderer
void CharacterController__SetCustomOutlineReferenceRenderer
               (CharacterController *self,
               UnityEngine_SpriteRenderer *referenceRenderer,void *a2)
{
  void *a1;
  GameManager *pVVar1;
  SpriteOutlinerControl *self_00;
  UnityEngine_Color colour;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    if (pVVar1->_isMultiplayer == false) {
      return;
    }
    self->_outlineReferenceRenderer = referenceRenderer;
    self->_usingCustomRendererForOutline = true;
    if (self->_currentCharacterData != NULL) {
      if (self->_currentCharacterData->allowCoopOutline == false) {
        return;
      }
      self_00 = self->_multiplayerOutliner;
      colour = CharacterController__GetCoopColour(self,a1);
      if (self_00 != NULL) {
        SpriteOutlinerControl__ShowOutline
                  (self_00,referenceRenderer,colour,self->_usingCustomRendererForOutline,NULL
                  );
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a88ea4 VampireSurvivors.Objects.Characters.CharacterController$$SetOutlineOffsetNegative
void CharacterController__SetOutlineOffsetNegative
               (CharacterController *self,void *a1)
{
  if (self->_multiplayerOutliner != NULL
     ) {
    SpriteOutlinerControl__SetOutlineOffsetNegative(self->_multiplayerOutliner,NULL);
    return;
  }
  throw_null();
}
//@@ 07a88ebc VampireSurvivors.Objects.Characters.CharacterController$$SetCharacterSprite
void CharacterController__SetCharacterSprite
               (CharacterController *self,void *a1)
{
  long lVar1;
  System_String *spriteName;
  int characterType;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  Newtonsoft_Json_JsonSerializerSettings *self_00;
  System_String *pSVar6;
  UnityEngine_Sprite *value;
  CharacterData *pVVar7;
  void *a1_00;
  UnityEngine_SpriteRenderer *self_01;
  List_VampireSurvivors_Data_Characters_Skin *source;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  System_String *pSStack_48;
  pVVar7 = self->_currentCharacterData;
  uStack_58 = 0;
  uStack_50 = 0;
  pSStack_48 = NULL;
  lVar1 = 300;
  if (self->_isCharacterMorphed != false) {
    lVar1 = 0x2cc;
  }
  if (pVVar7 == NULL) goto LAB_07a892b0;
  characterType = *(int *)((long)&self->klass + lVar1);
  if ((pVVar7->skins != NULL) &&
     (0 < pVVar7->skins->_size)) {
    pvVar4 = (void *)object_new(___c__DisplayClass649_0_TypeInfo);
    __c__DisplayClass649_0___ctor(pvVar4,NULL);
    if ((self->_PlayerIndex < 0) || (self->_isCharacterMorphed != false)) {
      iVar3 = 0;
    }
    else {
      if (self->_playerOptions == NULL) goto LAB_07a892b0;
      iVar3 = PlayerOptions__GetSkinTypeForCharacter(self->_playerOptions,characterType,NULL)
      ;
    }
    if (pvVar4 == NULL) goto LAB_07a892b0;
    *(int *)((long)pvVar4 + 0x10) = iVar3;
    if (self->_currentCharacterData == NULL)
    goto LAB_07a892b0;
    source = self->_currentCharacterData->skins;
    pvVar5 = (void *)object_new(_Func_Skin__bool__TypeInfo);
    Func_object__bool____ctor
              (pvVar5,pvVar4,(int)_MI___c__DisplayClass649_0__SetCharacterSprite_b__0__,NULL)
    ;
    pvVar5 = Enumerable__First_object_(source,pvVar5,_MI_First_Skin___);
    self_00 = (Newtonsoft_Json_JsonSerializerSettings *)object_new(JsonSerializerSettings_TypeInfo);
    JsonSerializerSettings___ctor(self_00,NULL);
    if (self_00 == NULL) goto LAB_07a892b0;
    JsonSerializerSettings__set_ReferenceLoopHandling(self_00,1,NULL);
    if (*(int *)&JsonConvert_TypeInfo->field_0xe4 == 0) {
    }
    pSVar6 = JsonConvert__SerializeObject(pvVar5,self_00,NULL);
    pVVar7 = JsonConvert__DeserializeObject_object_(pSVar6,_MI_DeserializeObject_CharacterData___);
    if (self->_currentCharacterData == NULL)
    goto LAB_07a892b0;
    self->_currentCharacterData->currentSkin = *(int *)((long)pvVar4 + 0x10);
  }
  self->_currentSkinData = pVVar7;
  if (self->_currentSkinData != NULL) {
    pSVar6 = self->_currentSkinData->textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = SpriteManager__TextureExists(pSVar6,false,NULL);
    if (!bVar2) {
      uStack_68 = CONCAT44(uStack_68._4_4_,characterType);
      pvVar4 = (void *)func_0x0368822c(_CharacterType_TypeInfo,&uStack_68);
      pSVar6 = String__Format(_STR__Textures_for__0__missing_during_SetChar,pvVar4,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(pSVar6,NULL);
      pvVar4 = CharacterLoader__GetTexturesForCharacterType
                         (characterType,self->_playerOptions,self->_dataManager,NULL);
      if (pvVar4 == NULL) goto LAB_07a892b0;
      List_object___GetEnumerator(pvVar4,_MI_List_string__GetEnumerator__);
      uStack_68 = 0;
      puStack_60 = &uStack_58;
      while (bVar2 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_string__MoveNext__)
            , bVar2) {
        CharacterLoader__LoadCharacterTexture
                  (pSStack_48,characterType,self->_dataManager,_STR__Gameplay_,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_string__Dispose__);
    }
    pVVar7 = self->_currentSkinData;
    if (pVVar7 != NULL) {
      pSVar6 = pVVar7->textureName;
      spriteName = pVVar7->spriteName;
      self_01 = self->_CharacterRenderer;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      value = SpriteManager__GetSprite
                        (spriteName,(UnityEngine_Vector2)0x3f0000003f000000,pSVar6,false,NULL
                        );
      if (self_01 != NULL) {
        SpriteRenderer__set_sprite(self_01,value,NULL);
        CharacterController__SetOcclusionBounds(self,a1_00);
        return;
      }
    }
  }
LAB_07a892b0:
  throw_null();
}
//@@ 07a89464 VampireSurvivors.Objects.Characters.CharacterController$$SetupAnimation
void CharacterController__SetupAnimation
               (CharacterController *self,void *a1)
{
  byte bVar1;
  bool bVar2;
  int iVar3;
  System_String *pSVar4;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Sprite *pUVar8;
  void *extraout_x1;
  DeathAnim *pVVar9;
  ArcadeTransform *pAVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  SpriteAnimation *pVVar12;
  System_String *pSVar13;
  CharacterData *pVVar14;
  float fVar15;
  Unity_Mathematics_float2 UVar16;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion value;
  UnityEngine_Rect UVar19;
  UnityEngine_Rect UVar20;
  int iStack_54;
  if ((bRam00000000086515a1 & 1) == 0) {
    bRam00000000086515a1 = 1;
    a1 = extraout_x1;
  }
  if (self->_spriteAnimation == NULL) goto LAB_07a89dfc;
  pVVar14 = self->_currentSkinData;
  self->_spriteAnimation->AnimationSpeedModifier = 1.0;
  if (pVVar14 == NULL) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Uh_oh__skin_data_is_invalid_,NULL);
    return;
  }
  if (0 < pVVar14->walkingFrames) {
    pSVar4 = pVVar14->spriteName;
    self->_hasWalkingAnimation = true;
    if (pSVar4 == NULL) goto LAB_07a89dfc;
    pSVar4 = String__Replace(pSVar4,_STR__01_png_,_STR___,NULL);
    iVar3 = pVVar14->walkingFrames;
    pSVar13 = pVVar14->textureName;
    bVar1 = (*self->klass->vt_get_RespectAnimationXPivots)
                      (self,self->klass->mi_get_RespectAnimationXPivots);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (pSVar4,1,iVar3,(UnityEngine_Vector2)0x3f000000,pSVar13,2,(bool)(bVar1 & 1),
                        NULL);
    if (self->_spriteAnimation == NULL)
    goto LAB_07a89dfc;
    iVar3 = 8;
    if (((ulong)pVVar14->walkFrameRate & 0xff) != 0) {
      iVar3 = (pVVar14->walkFrameRate).value;
    }
    BaseSpriteAnimation__AddOrUpdateAnimationData
              ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_,
               pvVar5,iVar3,true,false,NULL,true,0.0,NULL);
    if (self->_spriteAnimation == NULL)
    goto LAB_07a89dfc;
    BaseSpriteAnimation__SetAnimation
              ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__walk_,
               NULL);
    self->_currentAnimation = 10;
    (*self->klass->vt_OnStop)(self,self->klass->mi_OnStop);
  }
  if ((pVVar14->deathAnim == NULL) ||
     (bVar2 = String__IsNullOrEmpty(pVVar14->deathAnim->textureName,NULL), bVar2))
  goto LAB_07a89ddc;
  pVVar9 = pVVar14->deathAnim;
  self->_hasDeathAnimation = true;
  if (pVVar9 != NULL) {
    pSVar4 = pVVar9->textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = SpriteManager__TextureExists(pSVar4,false,NULL);
    if (!bVar2) {
      iStack_54 = self->_characterType;
      pvVar5 = (void *)func_0x0368822c(_CharacterType_TypeInfo,&iStack_54);
      pSVar13 = String__Format(_STR__Death_Anim_Texture_for__0__missing_duri,pvVar5,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(pSVar13,NULL);
      CharacterLoader__LoadCharacterTexture
                (pSVar4,self->_characterType,self->_dataManager,_STR__Gameplay_,NULL);
    }
    pVVar9 = pVVar14->deathAnim;
    if (pVVar9 != NULL) {
      if (pVVar9->isBolt == false) {
        if (pVVar9->spriteName != NULL) {
          pSVar4 = String__Replace(pVVar9->spriteName,_STR__1_png_,_STR___,NULL);
          pSVar13 = pVVar14->spriteName;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pUVar8 = SpriteManager__GetSprite(pSVar13,true,NULL);
          if (pUVar8 != NULL) {
            UVar19 = Sprite__get_textureRect(pUVar8,NULL);
            pVVar9 = pVVar14->deathAnim;
            if ((pVVar9 != NULL) &&
               (pUVar8 = SpriteManager__GetSprite
                                   (pVVar9->spriteName,pVVar9->textureName,true,NULL),
               pUVar8 != NULL)) {
              UVar20 = Sprite__get_textureRect(pUVar8,NULL);
              pVVar9 = pVVar14->deathAnim;
              if (pVVar9 != NULL) {
                iVar3 = pVVar9->framesNumber;
                pSVar13 = pVVar9->textureName;
                fVar15 = UVar20.m_Height * 0.5 - UVar19.m_Height * 0.5;
                bVar1 = (*self->klass->vt_get_RespectAnimationXPivots)
                                  (fVar15,0x3c23d70a,UVar20.m_Width,self,
                                   self->klass->mi_get_RespectAnimationXPivots);
                UVar17.y = fVar15 * 0.01;
                UVar17.x = 0.5;
                pvVar5 = SpriteManager__GetAnimationFrames
                                   (pSVar4,1,iVar3,UVar17,pSVar13,0,(bool)(bVar1 & 1),NULL);
                if ((pVVar14->deathAnim != NULL) &&
                   (self->_spriteAnimation != NULL)) {
                  BaseSpriteAnimation__AddOrUpdateAnimationData
                            ((BaseSpriteAnimation *)self->_spriteAnimation
                             ,_STR__die_,pvVar5,pVVar14->deathAnim->frameRate,false,false,
                             NULL,false,0.0,NULL);
                  goto LAB_07a89ddc;
                }
              }
            }
          }
        }
      }
      else {
        pUVar11 = self->_boltRenderer;
        self->_isBolt = true;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar11,NULL,
                                    NULL);
        if (bVar2) {
          pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
          if (pUVar6 == NULL) goto LAB_07a89dfc;
          UVar18 = Transform__get_position(pUVar6,NULL);
          UVar16 = float2__op_Implicit(UVar18._0_8_,NULL);
          if (self->body != NULL) {
            pAVar10 = self->body->_transform;
            if (pAVar10 == NULL) goto LAB_07a89dfc;
            *(float *)(pAVar10 + 0x48) = UVar16.x;
            *(float *)(pAVar10 + 0x4c) = UVar16.y;
          }
          UVar17 = float2__op_Implicit(UVar16,NULL);
          pVVar9 = pVVar14->deathAnim;
          if (pVVar9 == NULL) goto LAB_07a89dfc;
          pSVar4 = pVVar9->textureName;
          pSVar13 = pVVar9->spriteName;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          pUVar11 = RenderingExtensions__AddSprite
                              ((UnityEngine_MonoBehaviour *)self,UVar17,
                               (UnityEngine_Vector2)0x3f0000003f000000,pSVar4,pSVar13,NULL);
          pUVar11 = RenderingExtensions__SetName(pUVar11,_STR__BoltRenderer_,NULL);
          iVar3 = ArcadeSprite__get_depth((ArcadeSprite *)self,NULL);
          pUVar11 = RenderingExtensions__SetDepth(pUVar11,iVar3 + -1,NULL);
          self->_boltRenderer = pUVar11;
        }
        if (self->_boltRenderer != NULL) {
          Renderer__set_enabled((UnityEngine_Renderer *)self->_boltRenderer,false,NULL);
          if (pVVar14->deathAnim != NULL) {
            if (pVVar14->deathAnim->isLandscape != false) {
              if (self->_boltRenderer == NULL) goto LAB_07a89dfc;
              pUVar6 = Component__get_transform
                                 ((UnityEngine_Component *)self->_boltRenderer,NULL);
              value = Quaternion__Internal_FromEulerRad
                                ((UnityEngine_Vector3)(ZEXT412(0x3fc90fdb) << 0x40),NULL);
              if (pUVar6 == NULL) goto LAB_07a89dfc;
              Transform__set_localRotation(pUVar6,value,NULL);
            }
            if (self->_boltRenderer != NULL) {
              SpriteRenderer__set_drawMode(self->_boltRenderer,2,NULL);
              pVVar12 = self->_boltAnim;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar12,NULL,
                                          NULL);
              if (bVar2) {
                if ((pVVar14->deathAnim == NULL) ||
                   (pSVar4 = pVVar14->deathAnim->spriteName, pSVar4 == NULL))
                goto LAB_07a89dfc;
                pSVar4 = String__Replace(pSVar4,_STR__1_png_,_STR___,NULL);
                pVVar9 = pVVar14->deathAnim;
                if (pVVar9 == NULL) goto LAB_07a89dfc;
                iVar3 = pVVar9->framesNumber;
                pSVar13 = pVVar9->textureName;
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                }
                pvVar5 = SpriteManager__GetAnimation(pSVar4,1,iVar3,pSVar13,false,NULL);
                if (self->_boltRenderer == NULL) goto LAB_07a89dfc;
                pUVar7 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_boltRenderer,NULL);
                pVVar12 = Extensions__GetOrAddComponent_object_
                                    (pUVar7,_MI_GetOrAddComponent_SpriteAnimation___);
                self->_boltAnim = pVVar12;
                if ((pVVar14->deathAnim == NULL) ||
                   (self->_boltAnim == NULL))
                goto LAB_07a89dfc;
                BaseSpriteAnimation__AddAnimation
                          ((BaseSpriteAnimation *)self->_boltAnim,
                           _STR__idle_,pvVar5,pVVar14->deathAnim->frameRate,false,false,
                           NULL,true,0.0,NULL);
              }
              if (pVVar14->deathAnim != NULL) {
                bVar2 = String__IsNullOrEmpty(pVVar14->deathAnim->sparksSpriteName,NULL);
                if (bVar2) goto LAB_07a89ddc;
                pUVar11 = self->_sparksRenderer;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar11,NULL,
                                            NULL);
                if (bVar2) {
                  pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                  if (pUVar6 == NULL) goto LAB_07a89dfc;
                  UVar18 = Transform__get_position(pUVar6,NULL);
                  UVar16 = float2__op_Implicit(UVar18._0_8_,NULL);
                  if (self->body != NULL) {
                    pAVar10 = self->body->_transform;
                    if (pAVar10 == NULL) goto LAB_07a89dfc;
                    *(float *)(pAVar10 + 0x48) = UVar16.x;
                    *(float *)(pAVar10 + 0x4c) = UVar16.y;
                  }
                  UVar17 = float2__op_Implicit(UVar16,NULL);
                  pVVar9 = pVVar14->deathAnim;
                  if (pVVar9 == NULL)
                  goto LAB_07a89dfc;
                  pSVar4 = pVVar9->textureName;
                  pSVar13 = pVVar9->sparksSpriteName;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  pUVar11 = RenderingExtensions__AddSprite
                                      ((UnityEngine_MonoBehaviour *)self,UVar17,
                                       (UnityEngine_Vector2)0x3f0000003f000000,pSVar4,pSVar13,
                                       NULL);
                  pUVar11 = RenderingExtensions__SetName(pUVar11,_STR__SparksRenderer_,NULL);
                  iVar3 = ArcadeSprite__get_depth((ArcadeSprite *)self,NULL);
                  pUVar11 = RenderingExtensions__SetDepth(pUVar11,iVar3 + 1,NULL);
                  self->_sparksRenderer = pUVar11;
                }
                if (self->_sparksRenderer != NULL) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_sparksRenderer,false,NULL);
                  pVVar12 = self->_sparksAnim;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar12,
                                              NULL,NULL);
                  if (!bVar2) {
LAB_07a89ddc:
                    self->_hasPlayedDeathSequence = false;
                    return;
                  }
                  if ((pVVar14->deathAnim != NULL) &&
                     (pSVar4 = pVVar14->deathAnim->sparksSpriteName, pSVar4 != NULL)
                     ) {
                    pSVar4 = String__Replace(pSVar4,_STR__1_png_,_STR___,NULL);
                    pVVar9 = pVVar14->deathAnim;
                    if (pVVar9 != NULL) {
                      iVar3 = pVVar9->sparksFramesNumber;
                      pSVar13 = pVVar9->textureName;
                      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                      }
                      pvVar5 = SpriteManager__GetAnimation(pSVar4,1,iVar3,pSVar13,false,NULL)
                      ;
                      if (self->_sparksRenderer != NULL) {
                        pUVar7 = Component__get_gameObject
                                           ((UnityEngine_Component *)self->_sparksRenderer,
                                            NULL);
                        pVVar12 = Extensions__GetOrAddComponent_object_
                                            (pUVar7,_MI_GetOrAddComponent_SpriteAnimation___);
                        self->_sparksAnim = pVVar12;
                        if ((pVVar14->deathAnim != NULL
                            ) && (self->_sparksAnim !=
                                  NULL)) {
                          BaseSpriteAnimation__AddAnimation
                                    ((BaseSpriteAnimation *)
                                     self->_sparksAnim,_STR__idle_,pvVar5,
                                     pVVar14->deathAnim->sparksFrameRate,false,false,
                                     NULL,true,0.0,NULL);
                          goto LAB_07a89ddc;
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
LAB_07a89dfc:
  throw_null();
}
//@@ 07a89310 VampireSurvivors.Objects.Characters.CharacterController$$SetOcclusionBounds
void CharacterController__SetOcclusionBounds
               (CharacterController *self,void *a1)
{
  CharacterData *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Bounds UStack_58;
  ulong uStack_40;
  undefined4 uStack_38;
  pVVar1 = self->_currentSkinData;
  uStack_38 = 0;
  uStack_40 = 0;
  if (pVVar1 == NULL) {
LAB_07a89378:
    pVVar1 = self->_currentCharacterData;
    if (pVVar1 == NULL) goto LAB_07a89460;
    uStack_40 = *(ulong *)&pVVar1->occlusionSize;
    uStack_38 = *(undefined4 *)((long)&(pVVar1->occlusionSize).value.y + 3);
    if ((uStack_40 & 0xff) != 0) goto LAB_07a89398;
    if (self->_CharacterRenderer == NULL) goto LAB_07a89460;
    Renderer__get_bounds(&UStack_58,(UnityEngine_Renderer *)self->_CharacterRenderer,NULL);
    fVar3 = (UStack_58.m_Extents.x + UStack_58.m_Extents.x) * 0.8;
    fVar4 = (UStack_58.m_Extents.y + UStack_58.m_Extents.y) * 0.8;
    fVar2 = (UStack_58.m_Extents.z + UStack_58.m_Extents.z) * 0.8 * 0.5;
  }
  else {
    uStack_40 = *(ulong *)&pVVar1->occlusionSize;
    uStack_38 = *(undefined4 *)((long)&(pVVar1->occlusionSize).value.y + 3);
    if ((uStack_40 & 0xff) == 0) goto LAB_07a89378;
LAB_07a89398:
    UVar5 = Nullable_Vector2___get_Value((Nullable_int)&uStack_40,_MI_Nullable_Vector2__get_Value__)
    ;
    fVar2 = 0.0;
    fVar3 = UVar5.x * 0.01;
    fVar4 = UVar5.y * 0.01;
  }
  if (self->_cachedTransform != NULL) {
    UVar6 = Transform__get_position(self->_cachedTransform,NULL);
    (self->OcclusionBounds).m_Center.x = UVar6.x;
    (self->OcclusionBounds).m_Center.z = UVar6.z;
    (self->OcclusionBounds).m_Extents.z = fVar2;
    (self->OcclusionBounds).m_Extents.x = fVar3 * 0.5;
    (self->OcclusionBounds).m_Extents.y = fVar4 * 0.5;
    (self->OcclusionBounds).m_Center.y = fVar4 * 0.5 + UVar6.y;
    return;
  }
LAB_07a89460:
  throw_null();
}
//@@ 07a80620 VampireSurvivors.Objects.Characters.CharacterController$$UpdateOcclusionBounds
void CharacterController__UpdateOcclusionBounds
               (CharacterController *self,void *a1)
{
  VSDebug_c *pVVar1;
  void *extraout_x1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Color colour;
  if ((bRam00000000086515a3 & 1) == 0) {
    bRam00000000086515a3 = 1;
    a1 = extraout_x1;
  }
  if (self->_cachedTransform == NULL) {
    throw_null(0,a1);
  }
  fVar2 = (self->OcclusionBounds).m_Extents.z;
  uVar3 = (self->OcclusionBounds).m_Extents.x;
  uVar5 = (self->OcclusionBounds).m_Extents.y;
  UVar8 = Transform__get_position(self->_cachedTransform,NULL);
  pVVar1 = VSDebug_TypeInfo;
  fVar7 = (self->OcclusionBounds).m_Extents.y;
  (self->OcclusionBounds).m_Center.x = UVar8.x;
  (self->OcclusionBounds).m_Center.z = UVar8.z;
  (self->OcclusionBounds).m_Extents.z = (fVar2 + fVar2) * 0.5;
  (self->OcclusionBounds).m_Center.y = UVar8.y + fVar7;
  (self->OcclusionBounds).m_Extents.x = ((float)uVar3 + (float)uVar3) * 0.5;
  (self->OcclusionBounds).m_Extents.y = ((float)uVar5 + (float)uVar5) * 0.5;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    pVVar1 = VSDebug_TypeInfo;
  }
  if (pVVar1->statics->s_drawDebug != false) {
    fVar2 = (self->OcclusionBounds).m_Center.x;
    fVar7 = (self->OcclusionBounds).m_Extents.x;
    fVar4 = (self->OcclusionBounds).m_Center.y;
    fVar6 = (self->OcclusionBounds).m_Extents.y;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    colour.b = 1.0;
    colour.a = 1.0;
    colour.r = 0.0;
    colour.g = 1.0;
    VSDebug__DrawDebugRect
              ((double)(fVar2 - fVar7),(double)(fVar4 - fVar6),(double)(fVar7 + fVar7),
               (double)(fVar6 + fVar6),colour,NULL);
    return;
  }
  return;
}
//@@ 07a81d44 VampireSurvivors.Objects.Characters.CharacterController$$GetCoopColour
UnityEngine_Color
CharacterController__GetCoopColour
          (CharacterController *self,void *a1)
{
  bool bVar1;
  MultiplayerManager *pVVar2;
  UnityEngine_Color UVar3;
  if (cRam00000000086471e3 == '\0') {
    cRam00000000086471e3 = '\x01';
  }
  pVVar2 = MultiplayerManager_TypeInfo->statics->s_instance;
  if (pVVar2 != NULL) {
    bVar1 = MultiplayerManager__get_IsMultiplayer(pVVar2,NULL);
    if ((!bVar1) || (self->_PlayerIndex < 0)) {
      UVar3.g = 1.0;
      UVar3.r = 1.0;
      UVar3.a = 1.0;
      UVar3.b = 1.0;
      return UVar3;
    }
    if (cRam00000000086471e3 == '\0') {
      cRam00000000086471e3 = '\x01';
    }
    pVVar2 = MultiplayerManager_TypeInfo->statics->s_instance;
    if (pVVar2 != NULL) {
      UVar3 = MultiplayerManager__GetSlotColor(pVVar2,self->_PlayerIndex,NULL);
      return UVar3;
    }
  }
  throw_null();
}
//@@ 07a89e00 VampireSurvivors.Objects.Characters.CharacterController$$InternalUpdate
void CharacterController__InternalUpdate
               (CharacterController *self,void *a1)
{
  bool bVar1;
  int iVar2;
  Phaser_PhaserSprite *pVVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *self_00;
  void *a1_00;
  void *a2;
  bool bVar5;
  ArcadeTransform *pAVar6;
  UnityEngine_SpriteRenderer *self_01;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  if (self->_isDead != false) {
    return;
  }
  pVVar3 = self->BarrierSprite;
  if (self->Barrier_Number <= 0.0) {
    if (pVVar3 == NULL) goto LAB_07a8a018;
    a2 = NULL;
    PhaserSprite__setVisible(pVVar3,false,NULL);
  }
  else {
    if (pVVar3 == NULL) goto LAB_07a8a018;
    PhaserSprite__setVisible(pVVar3,true,NULL);
    pVVar3 = self->BarrierSprite;
    iVar2 = ArcadeSprite__get_depth((ArcadeSprite *)self,NULL);
    if (pVVar3 == NULL) goto LAB_07a8a018;
    a2 = NULL;
    PhaserSprite__setDepth(pVVar3,iVar2 + 1,NULL);
    pVVar3 = self->BarrierSprite;
    pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar4 == NULL) goto LAB_07a8a018;
    UVar9 = Transform__get_position(pUVar4,NULL);
    UVar9._0_8_ = float2__op_Implicit(UVar9._0_8_,NULL);
    if (self->body != NULL) {
      pAVar6 = self->body->_transform;
      if (pAVar6 == NULL) goto LAB_07a8a018;
      *(float *)(pAVar6 + 0x48) = UVar9.x;
      *(float *)(pAVar6 + 0x4c) = UVar9.y;
    }
    if (pVVar3 == NULL) goto LAB_07a8a018;
    pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL);
    if (self_00 == NULL) goto LAB_07a8a018;
    UVar10 = Transform__get_position(self_00,NULL);
    UVar9.z = UVar10.z;
    if (pUVar4 == NULL) goto LAB_07a8a018;
    Transform__set_position(pUVar4,UVar9,NULL);
  }
  fVar8 = self->_invincibilityTimer;
  fVar7 = PauseSystem__get_DeltaTime(NULL);
  fVar8 = fVar8 - fVar7;
  fVar7 = 0.0;
  if (0.0 <= fVar8) {
    fVar7 = fVar8;
  }
  self->_invincibilityTimer = fVar7;
  CharacterController__set_IsInvul(self,0.0 < fVar7,a2);
  fVar8 = self->_slowTime;
  fVar7 = PauseSystem__get_DeltaTime(NULL);
  fVar8 = fVar8 - fVar7;
  self_01 = self->_CharacterRenderer;
  fVar7 = 0.0;
  if (0.0 <= fVar8) {
    fVar7 = fVar8;
  }
  self->_slowTime = fVar7;
  fVar8 = 0.5;
  if (fVar7 <= 0.0) {
    fVar8 = 1.0;
  }
  self->_isSlow = 0.0 < fVar7;
  self->_slowMultiplier = fVar8;
  iVar2 = CharacterController__GetExpectedDepth(self,a1_00);
  if (self_01 == NULL) goto LAB_07a8a018;
  Renderer__set_sortingOrder((UnityEngine_Renderer *)self_01,iVar2,NULL);
  if (self->_spriteTrail == NULL) goto LAB_07a8a018;
  SpriteTrail__UpdateDepth(self->_spriteTrail,NULL);
  if ((self->_canFlip == false) || (self->ForceCinematicMovementDisabled != false))
  goto LAB_07a89ff8;
  fVar7 = (self->_currentDirection).x;
  if (0.0 <= fVar7) {
    if (0.0 < fVar7) {
      bVar5 = false;
      goto LAB_07a89fc8;
    }
  }
  else {
    bVar5 = true;
LAB_07a89fc8:
    self->_isFlipped = bVar5;
  }
  if (self->_CharacterRenderer != NULL) {
    bVar1 = self->_isFlipped == false;
    bVar5 = !bVar1;
    if (self->_hasPolymorphed != false) {
      bVar5 = bVar1;
    }
    SpriteRenderer__set_flipX(self->_CharacterRenderer,bVar5,NULL);
LAB_07a89ff8:
    (*self->klass->vt_PlayWalkingAnimations)(self,self->klass->mi_PlayWalkingAnimations);
    return;
  }
LAB_07a8a018:
  throw_null();
}
//@@ 07a8a01c VampireSurvivors.Objects.Characters.CharacterController$$GetExpectedDepth
int CharacterController__GetExpectedDepth
              (CharacterController *self,void *a1)
{
  int iVar1;
  iVar1 = CharacterController__GetDynamicOverlayDepthOffset(self,a1);
  if (iVar1 == 0) {
    if (self->_hasForcedSortingOrder == false) {
      iVar1 = func_0x06ec0e78(0,self,0,0);
      return iVar1;
    }
  }
  else if (self->_hasForcedSortingOrder == false) {
    return iVar1;
  }
  return self->_forcedSortingOrder;
}
//@@ 07a8a060 VampireSurvivors.Objects.Characters.CharacterController$$GetDynamicOverlayDepthOffset
int CharacterController__GetDynamicOverlayDepthOffset
              (CharacterController *self,void *a1)
{
  int iVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Sprite *self_01;
  GameManager *pVVar2;
  Stage *pVVar3;
  TilingTileset *self_02;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Rect spriteRect;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    worldPosition = Transform__get_position(self_00,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 != NULL) &&
        (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
       (self->_CharacterRenderer != NULL)) {
      self_02 = pVVar3->_tilingTileset;
      self_01 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL);
      if ((self_01 != NULL) &&
         (spriteRect = Sprite__get_rect(self_01,NULL),
         self_02 != NULL)) {
        iVar1 = TilingTileset__DrawInFrontOfOverlay(self_02,worldPosition,spriteRect,-1,NULL)
        ;
        return iVar1;
      }
    }
  }
  throw_null();
}
//@@ 07a8a14c VampireSurvivors.Objects.Characters.CharacterController$$ForceSetIsFlipped
void CharacterController__ForceSetIsFlipped
               (CharacterController *self,bool isFlipped,
               void *a2)
{
  self->_isFlipped = isFlipped;
  if (self->_CharacterRenderer != NULL) {
    SpriteRenderer__set_flipX(self->_CharacterRenderer,isFlipped,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8390c VampireSurvivors.Objects.Characters.CharacterController$$SetForcedSortingOrder
void CharacterController__SetForcedSortingOrder
               (CharacterController *self,bool value,int order,
               bool immediate,void *a4)
{
  int value_00;
  UnityEngine_SpriteRenderer *self_00;
  self->_hasForcedSortingOrder = value;
  self->_forcedSortingOrder = order;
  if (!immediate) {
    return;
  }
  self_00 = self->_CharacterRenderer;
  value_00 = CharacterController__GetExpectedDepth(self,(void *)(ulong)value);
  if (self_00 != NULL) {
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self_00,value_00,NULL);
    if (self->_spriteTrail != NULL) {
      SpriteTrail__UpdateDepth(self->_spriteTrail,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a8a170 VampireSurvivors.Objects.Characters.CharacterController$$PlayWalkingAnimations
void CharacterController__PlayWalkingAnimations
               (CharacterController *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  void *extraout_x1;
  float fVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  if ((bRam00000000086515a5 & 1) == 0) {
    bRam00000000086515a5 = 1;
    a1 = extraout_x1;
  }
  UVar3 = self->_currentDirection;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar1 = UVar3.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar2 = UVar3.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
  if (9.9999994e-11 <= fVar1 * fVar1 + fVar2 * fVar2) {
    if (self->_hasWalkingAnimation != false) {
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        if (self->_hasIdleAnimation == false) {
          return;
        }
        if (self->_isAnimForced != false) {
          return;
        }
        if (self->_currentAnimation == 10) {
          return;
        }
        self->_isAnimForced = false;
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__walk_,NULL);
          self->_currentAnimation = 10;
          if (self->_PlayerIndex < 0) {
            return;
          }
          if (self->_spriteAnimation != NULL) {
            BaseSpriteAnimation__SkipToNextFrame
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       NULL);
            return;
          }
        }
      }
      throw_null();
    }
    self_00 = self->_wiggleTween;
    if ((self_00 != NULL) &&
       (self_00->_isPaused != false)) {
      MultiTargetTween__Play(self_00,NULL);
      return;
    }
  }
  else if (self->_isAnimForced == false) {
    (*self->klass->vt_OnStop)(self,self->klass->mi_OnStop);
    return;
  }
  return;
}
//@@ 07a875f8 VampireSurvivors.Objects.Characters.CharacterController$$SetHealthToMax
void CharacterController__SetHealthToMax
               (CharacterController *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  self->_currentHp = fVar1;
  return;
}
//@@ 07a8a2d8 VampireSurvivors.Objects.Characters.CharacterController$$OnDeath
void CharacterController__OnDeath
               (CharacterController *self,void *a1)
{
  long lVar1;
  UnityEngine_Color tintColor;
  SoundManager_c *pVVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  UnityEngine_Sprite *value;
  System_Action *self_00;
  Stages_BackgroundManager *pVVar9;
  void *a1_00;
  GameManager *pVVar10;
  CoopConfig *pVVar11;
  Stage *pVVar12;
  bool bVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Renderer *self_01;
  UnityEngine_MaterialPropertyBlock *pUVar15;
  UnityEngine_Color tintColor_00;
  undefined8 uStack_60;
  UnityEngine_Color UStack_58;
  ulong uStack_48;
  UStack_58.b = 0.0;
  UStack_58.a = 0.0;
  uStack_48 = 0;
  UStack_58.r = 0.0;
  UStack_58.g = 0.0;
  if (self->_levelUpVfxTimer != NULL) {
    Timer__Cancel(self->_levelUpVfxTimer,NULL);
  }
  self->_canPlayLevelVfx = true;
  if (self->_wiggleTween != NULL) {
    MultiTargetTween__Pause(self->_wiggleTween,NULL);
  }
  pDVar6 = self->_boltFadeCharacterTween;
  if ((pDVar6 != NULL) && (pDVar6->active != false)) {
    TweenExtensions__Kill(pDVar6,false,NULL);
  }
  if (self->_regenTimer != NULL) {
    Timer__Cancel(self->_regenTimer,NULL);
  }
  if (self->_blinkTimeoutTimer != NULL) {
    Timer__Cancel(self->_blinkTimeoutTimer,NULL);
  }
  pVVar10 = GM_TypeInfo->statics->Core;
  if (((pVVar10 == NULL) ||
      (pVVar11 = pVVar10->CoopConfig, pVVar11 == NULL)) ||
     (self->_gameManager == NULL)) goto LAB_07a8a8ec;
  iVar4 = GameManager__GetAlivePlayerCount
                    (self->_gameManager,pVVar11->_immediateRevivalUsage,true,NULL);
  pVVar10 = GM_TypeInfo->statics->Core;
  if (pVVar10 == NULL) goto LAB_07a8a8ec;
  if (self->_PlayerIndex < 0) {
    bVar13 = false;
  }
  else {
    bVar13 = iVar4 == 0 || pVVar10->HasDiedInExtremisPhaseOne != false;
  }
  if (self->_isBolt == false) {
    pUVar14 = self->_customDamageOverlayRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar14,NULL,NULL);
    lVar1 = 0x270;
    if (!bVar3) {
      lVar1 = 0x68;
    }
    self_01 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
    if (self_01 == NULL) goto LAB_07a8a8ec;
    Renderer__GetPropertyBlock(self_01,self->_propBlock,NULL);
    pUVar15 = self->_propBlock;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    tintColor_00.b = 0.0;
    tintColor_00.a = 1.0;
    tintColor_00.r = 1.0;
    tintColor_00.g = 0.0;
    RenderingExtensions__SetTintFillColor(pUVar15,tintColor_00,NULL);
    RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
    Renderer__SetPropertyBlock(self_01,self->_propBlock,NULL);
  }
  if (self->_currentCharacterData == NULL)
  goto LAB_07a8a8ec;
  if (self->_currentCharacterData->noHurt == false) {
    if ((self->_hasDeathAnimation == false) || (self->_hasPlayedDeathSequence != false)) {
      if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      pvVar8 = ShortcutExtensions__DOScaleX(pUVar7,2.0,1.0,NULL);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenExtensions__SetGameId(pDVar6,NULL);
      if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,NULL);
      pvVar8 = ShortcutExtensions__DOScaleY(pUVar7,0.0,1.0,NULL);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      goto LAB_07a8a724;
    }
    (*self->klass->vt_PlayDeathSequence)(self,bVar13,self->klass->mi_PlayDeathSequence);
  }
  else {
    if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self->_CharacterRenderer,NULL)
    ;
    pvVar8 = ShortcutExtensions__DOScale(pUVar7,0.0,1.0,NULL);
    TweenSettingsExtensions__SetEase_object_
              (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,true,NULL);
    if (self->_CharacterRenderer == NULL) goto LAB_07a8a8ec;
    pUVar14 = self->_DeathNoHurtRenderer;
    value = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL);
    if (pUVar14 == NULL) goto LAB_07a8a8ec;
    SpriteRenderer__set_sprite(pUVar14,value,NULL);
    bVar3 = ColorUtility__TryParseHtmlString(_STR___ddddff_,&UStack_58,NULL);
    if (bVar3) {
      if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
      Renderer__GetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,NULL);
      pUVar15 = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillEnabled(pUVar15,true,NULL);
      tintColor.b = UStack_58.b;
      tintColor.a = UStack_58.a;
      tintColor.r = UStack_58.r;
      tintColor.g = UStack_58.g;
      RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor,NULL);
      if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
      Renderer__SetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,NULL);
    }
    if (self->_DeathNoHurtRenderer == NULL) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform
                       ((UnityEngine_Component *)self->_DeathNoHurtRenderer,NULL);
    pDVar6 = ShortcutExtensions__DOScale(pUVar7,0.0,1.5000001,NULL);
    TweenExtensions__SetGameId(pDVar6,NULL);
    pDVar6 = ShortcutExtensions__DOLocalMoveY(pUVar7,0.96,1.5000001,false,NULL);
    TweenExtensions__SetGameId(pDVar6,NULL);
    pvVar8 = ShortcutExtensions__DOLocalMoveX(pUVar7,0.24,0.25,false,NULL);
    pvVar8 = TweenSettingsExtensions__SetEase_object_
                       (pvVar8,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar6 = TweenSettingsExtensions__SetLoops_object_
                       (pvVar8,3,1,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
LAB_07a8a724:
    TweenExtensions__SetGameId(pDVar6,NULL);
  }
  if (self->_damageVfx != NULL) {
    uVar5 = ParticleSystem__get_collision(self->_damageVfx,NULL);
    uStack_48 = (ulong)uVar5;
    CollisionModule__set_enabled((int)&uStack_48,true,NULL);
    if (self->_hasDeathAnimation == false) {
      CharacterController__PlayDamageParticleFX(self,a1_00);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__OnDeath_b__661_0__,NULL);
      TimerHelper__RegisterMillis
                (250.0,self_00,NULL,false,false,NULL,0,
                 NULL);
      (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
      pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar8,NULL);
      uStack_60 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
      pVVar2 = SoundManager_TypeInfo;
      if (pvVar8 == NULL) goto LAB_07a8a8ec;
      *(undefined8 *)((long)pvVar8 + 0x14) = uStack_60;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1c2c,pvVar8,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
    }
    else {
      if (self->_damageVfx == NULL) goto LAB_07a8a8ec;
      ParticleSystem__Stop(self->_damageVfx,NULL);
      if (bVar13 == false) {
        (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences)
        ;
      }
    }
    if (self->_PlayerIndex < 0) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 == NULL) ||
          (pVVar12 = pVVar10->_stage, pVVar12 == NULL)) ||
         (pVVar9 = pVVar12->_fancyBg,
         pVVar9 == NULL)) goto LAB_07a8a8ec;
      (**(code **)(*(long *)pVVar9 + 0x388))(pVVar9,self,*(undefined8 *)(*(long *)pVVar9 + 0x390));
    }
    return;
  }
LAB_07a8a8ec:
  throw_null();
}
//@@ 07a8a908 VampireSurvivors.Objects.Characters.CharacterController$$PlayDeathSequence
void CharacterController__PlayDeathSequence
               (CharacterController *self,bool fadeToBlack,
               void *a2)
{
  int length;
  GM_c *pVVar1;
  bool bVar2;
  GameManager *pVVar3;
  CharacterController *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *a1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_01;
  void *in_x3;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = NULL;
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  (*self->klass->vt_OnStop)(self,self->klass->mi_OnStop);
  a1_00 = extraout_x1;
  if (fadeToBlack) {
    if (self->ActiveStatusEffects == NULL)
    goto LAB_07a8ac44;
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    uStack_48 = uStack_78;
    uStack_50 = uStack_80;
    plStack_40 = plStack_70;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
      if (plStack_40 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_40 + 0x1c8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x1d0));
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
    pLVar4 = self->ActiveStatusEffects;
    if (pLVar4 == NULL) goto LAB_07a8ac44;
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      in_x3 = NULL;
      Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
    }
    if (self->ActiveStatusEffectsByTypeSourceHash == NULL) goto LAB_07a8ac44;
    Dictionary_int__object___Clear
              (self->ActiveStatusEffectsByTypeSourceHash,_MI_Dictionary_int__StatusEffect__Clear__);
    CharacterController__RemovePersistentTintFromStatus(self,a1);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == NULL) goto LAB_07a8ac44;
    a2 = NULL;
    GameManager__SetAllPlayersWeaponsActive(pVVar3,false,NULL);
    a1_00 = extraout_x1_00;
  }
  pVVar1 = GM_TypeInfo;
  self->_isPlayingDeathSequence = true;
  pVVar3 = pVVar1->statics->Core;
  if (pVVar3 == NULL) goto LAB_07a8ac44;
  if ((pVVar3->HasDiedToStageEndEvent == false) ||
     (bVar2 = SiloManager__get_HasSiloChoice(NULL), a1_00 = extraout_x1_01, !bVar2)) {
LAB_07a8ab48:
    if (fadeToBlack) {
      CharacterController__FadeGameplayToBlack(self,a1_00);
      CharacterController__MuteAudio(self_00,a1_01);
      if (self->_gameManager == NULL) goto LAB_07a8ac44;
      self->_gameManager->ShowMiniBossHpBars = false;
    }
    else {
      if (self->_isBolt == false) {
        bVar2 = false;
        goto LAB_07a8ab98;
      }
      bVar2 = false;
LAB_07a8ab7c:
      CharacterController__PlayBoltAnimation1(self,false,bVar2,in_x3);
    }
  }
  else {
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
      a1_00 = extraout_x1_02;
    }
    if (SiloManager_TypeInfo->statics->CurrentSilo != 1) goto LAB_07a8ab48;
    if (self->_isBolt != false) {
      bVar2 = true;
      goto LAB_07a8ab7c;
    }
    bVar2 = true;
LAB_07a8ab98:
    CharacterController__PlayDeathAnimation(self,bVar2,a2);
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_characters,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_68,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_CharacterController__Dispose__);
        self->_hasPlayedDeathSequence = true;
        return;
      }
      if (lStack_58 == 0) break;
      if (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_58 + 0x2c0) ==
          NULL) {
        throw_null();
      }
      CharacterBarsManager__ToggleVisible
                (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_58 + 0x2c0),false,
                 NULL);
    }
    throw_null();
  }
LAB_07a8ac44:
  throw_null();
}
//@@ 07a8bb84 VampireSurvivors.Objects.Characters.CharacterController$$MuteAudio
void CharacterController__MuteAudio
               (CharacterController *self,void *a1)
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
    bRam00000000086515a8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,300.0,NULL);
  if (cRam000000000864f563 == '\0') {
    cRam000000000864f563 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->_sfxMuted != false) {
    return;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar2 == 2) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__MuteSfxRange(0x17d4,0x1837,NULL,NULL);
    SoundManager__MuteSfxRange(0x1838,0x189b,NULL,NULL);
    pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
    List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
    lVar5 = _MI_List_SfxType__Add__;
    if (pSVar3 == NULL) goto LAB_07a8c06c;
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 == NULL) goto LAB_07a8c06c;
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
      if (pvVar4 == NULL) goto LAB_07a8c06c;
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
    SoundManager__MuteSfxRange(0x189c,0x18ff,pSVar3,NULL);
    SoundManager__MuteSfxRange(0x1964,0x19c7,NULL,NULL);
    iVar2 = 0x19c8;
    end = 0x1a2b;
    pSVar3 = NULL;
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__MuteSfxRange(5000,0x13b9,NULL,NULL);
    SoundManager__MuteSfxRange(0x13ba,0x13eb,NULL,NULL);
    SoundManager__MuteSfxRange(0x1450,0x14b3,NULL,NULL);
    SoundManager__MuteSfxRange(0x14b4,0x1517,NULL,NULL);
    SoundManager__MuteSfxRange(0x1518,0x157b,NULL,NULL);
    pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
    List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
    lVar5 = _MI_List_SfxType__Add__;
    if (pSVar3 == NULL) goto LAB_07a8c06c;
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 == NULL) goto LAB_07a8c06c;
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
  SoundManager__MuteSfxRange(iVar2,end,pSVar3,NULL);
  pSVar3 = (System_Collections_Generic_List_T_ *)object_new(_List_SfxType__TypeInfo);
  List_Int32Enum____ctor(pSVar3,_MI_List_SfxType___ctor__);
  lVar5 = _MI_List_SfxType__Add__;
  if (pSVar3 != NULL) {
    pvVar4 = pSVar3[2]._syncRoot;
    *(int *)((long)&pSVar3[3]._syncRoot + 4) = *(int *)((long)&pSVar3[3]._syncRoot + 4) + 1;
    if (pvVar4 != NULL) {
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
        if (pvVar4 == NULL) goto LAB_07a8c06c;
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
      SoundManager__MuteSfxRange(7000,0x1bbb,pSVar3,NULL);
      SoundManager__MuteSfxRange(0x1bbc,0x1c1f,NULL,NULL);
      SoundManager__MuteSfxRange(0x1db0,0x1e13,NULL,NULL);
      SoundManager__MuteSfxRange(0x1e14,0x1e77,NULL,NULL);
      return;
    }
  }
LAB_07a8c06c:
  throw_null();
}
//@@ 07a8b3e0 VampireSurvivors.Objects.Characters.CharacterController$$FadeGameplayToBlack
void CharacterController__FadeGameplayToBlack
               (CharacterController *self,void *a1)
{
  int length;
  ulong uVar1;
  SoundManager_c *pVVar2;
  System_String *spriteName;
  System_String *textureName;
  bool bVar3;
  UnityEngine_Camera *self_00;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  UnityEngine_Sprite *value_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar5;
  System_Action *self_02;
  TimerSystem_Timer *pVVar6;
  DG_Tweening_Sequence *pDVar7;
  DG_Tweening_Tween *pDVar8;
  void *self_03;
  DG_Tweening_TweenCallback *self_04;
  void *a1_00;
  void *in_x4;
  GameManager *pVVar9;
  List_VampireSurvivors_CameraTarget *self_05;
  UnityEngine_SpriteRenderer *pUVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 UVar16;
  undefined8 uStack_38;
  self_00 = Camera__get_main(NULL);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 == NULL) goto LAB_07a8bb80;
  pVVar9->CanInterrupt = false;
  pVVar9->CanPause = false;
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar10,NULL,NULL);
  if (bVar3) {
    self_01 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_01,_STR__ScreenFill_,NULL);
    if (self_01 == NULL) goto LAB_07a8bb80;
    pUVar10 = GameObject__AddComponent_object_(self_01,_MI_AddComponent_SpriteRenderer___);
    self->_screenFillRenderer = pUVar10;
    if (((self->_screenFillRenderer == NULL) ||
        (pUVar4 = Component__get_transform
                            ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
        self_00 == NULL)) ||
       (value = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       pUVar4 == NULL)) goto LAB_07a8bb80;
    Transform__set_parent(pUVar4,value,NULL);
    pUVar10 = self->_screenFillRenderer;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    textureName = _STR__WS_VFX_;
    spriteName = _STR__VFX_Square_;
    if (cRam00000000086474b0 == '\0') {
      cRam00000000086474b0 = '\x01';
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value_00 = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
    if (pUVar10 == NULL) goto LAB_07a8bb80;
    SpriteRenderer__set_sprite(pUVar10,value_00,NULL);
  }
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(pUVar10,0x7c17,NULL);
  if (self->_screenFillRenderer != NULL) {
    SpriteRenderer__set_color(self->_screenFillRenderer,(UnityEngine_Color)ZEXT816(0),NULL);
    if (self->_screenFillRenderer != NULL) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_screenFillRenderer,true,NULL);
      CharacterController__ScaleBlackBgToScreenSize(self,a1_00);
      if (self->_screenFillRenderer != NULL) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_screenFillRenderer,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar4 != NULL) {
          Transform__set_localPosition
                    (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
          if ((self->_screenFillRenderer != NULL) &&
             (pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
             pUVar4 != NULL)) {
            UVar15 = Transform__get_position(pUVar4,NULL);
            if ((self->_screenFillRenderer != NULL) &&
               (pUVar4 = Component__get_transform
                                   ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
               pUVar4 != NULL)) {
              uVar1 = UVar15._0_8_;
              UVar16.z = 0.0;
              UVar16.x = (float)(int)uVar1;
              UVar16.y = (float)(int)(uVar1 >> 0x20);
              Transform__set_position(pUVar4,UVar16,NULL);
              CharacterController__SetForcedSortingOrder(self,true,0x7c19,true,in_x4);
              self_05 = self->_previousCamTargets;
              if (self_05 != NULL) {
                length = self_05->_size;
                self_05->_size = 0;
                self_05->_version = self_05->_version + 1;
                if (0 < length) {
                  Array__Clear((System_Array *)self_05->_items,0,length,NULL);
                  self_05 = self->_previousCamTargets;
                }
                if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                }
                pCVar5 = ProCamera2D__get_Instance(NULL);
                if ((pCVar5 != NULL) &&
                   (self_05 != NULL)) {
                  List_object___AddRange
                            (self_05,pCVar5->CameraTargets,_MI_List_CameraTarget__AddRange__);
                  pCVar5 = ProCamera2D__get_Instance(NULL);
                  if (pCVar5 != NULL) {
                    ProCamera2D__RemoveAllCameraTargets(pCVar5,0.5,NULL);
                    pCVar5 = ProCamera2D__get_Instance(NULL);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pCVar5 != NULL) {
                      uVar14 = 0;
                      ProCamera2D__AddCameraTarget
                                (pCVar5,pUVar4,1.0,1.0,0.5,(UnityEngine_Vector2)0x0,NULL);
                      if (self->_blinkTimeoutTimer !=
                          NULL) {
                        Timer__Cancel(self->_blinkTimeoutTimer,NULL);
                      }
                      if (self->_damageVfx != NULL) {
                        ParticleSystem__Stop(self->_damageVfx,NULL);
                        if (self->_isBolt != false) {
                          self_02 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_02,self,(int)_MI__FadeGameplayToBlack_b__664_0__,
                                        NULL);
                          pVVar6 = TimerHelper__RegisterMillis
                                             (150.0,self_02,NULL,false,false,
                                              NULL,0,NULL);
                          self->_blinkTimeoutTimer = pVVar6;
                        }
                        pDVar7 = self->_deathSequence;
                        if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                          TweenExtensions__Kill((DG_Tweening_Tween *)pDVar7,false,NULL);
                        }
                        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                        }
                        pDVar7 = DOTween__Sequence(NULL);
                        self->_deathSequence = pDVar7;
                        pDVar7 = self->_deathSequence;
                        pDVar8 = DOTweenModuleSprite__DOFade
                                           (self->_screenFillRenderer,1.0,0.5,NULL);
                        TweenSettingsExtensions__Append(pDVar7,pDVar8,NULL);
                        self_03 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_03,NULL);
                        uStack_38 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
                        pVVar2 = SoundManager_TypeInfo;
                        if (self_03 != NULL) {
                          *(undefined8 *)((long)self_03 + 0x14) = uStack_38;
                          if (*(int *)&pVVar2->field_0xe4 == 0) {
                          }
                          uVar13 = 0;
                          SoundManager__PlaySound
                                    (0x1c2e,self_03,0.0,10,0.0,(Nullable_int)0x0,
                                     NULL,NULL);
                          pUVar4 = Component__get_transform
                                             ((UnityEngine_Component *)self,NULL);
                          if (pUVar4 != NULL) {
                            UVar16 = Transform__get_position(pUVar4,NULL);
                            if (cRam000000000862f2a4 == '\0') {
                              init_metadata(UVar16.x,CONCAT44(uVar13,UVar16.y),
                                            CONCAT44(uVar14,UVar16.z),&Math_TypeInfo);
                              cRam000000000862f2a4 = '\x01';
                            }
                            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                            }
                            fVar11 = UVar16.y - UVar15.y;
                            fVar12 = UVar16.x - UVar15.x;
                            pDVar7 = self->_deathSequence;
                            pUVar4 = Component__get_transform
                                               ((UnityEngine_Component *)self,NULL);
                            UVar15.z = 0.0;
                            UVar15.x = (float)(int)uVar1;
                            UVar15.y = (float)(int)(uVar1 >> 0x20);
                            pDVar8 = ShortcutExtensions__DOMove
                                               (pUVar4,UVar15,
                                                SQRT(fVar12 * fVar12 + fVar11 * fVar11) * 0.25,false
                                                ,NULL);
                            TweenSettingsExtensions__Append(pDVar7,pDVar8,NULL);
                            TweenSettingsExtensions__AppendInterval
                                      (self->_deathSequence,1.0,NULL);
                            pDVar7 = self->_deathSequence;
                            self_04 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_04,self,(int)_MI__FadeGameplayToBlack_b__664_1__,
                                       NULL);
                            TweenSettingsExtensions__OnComplete_object_
                                      (pDVar7,self_04,_MI_OnComplete_Sequence___);
                            TweenExtensions__SetGameId(self->_deathSequence,NULL);
                            TweenExtensions__Play_object_(self->_deathSequence,_MI_Play_Sequence___)
                            ;
                            if ((self->_skipDeathSequence != false) &&
                               (self->_deathSequence != NULL)) {
                              TweenExtensions__Complete
                                        ((DG_Tweening_Tween *)self->_deathSequence,NULL);
                            }
                            if (self->_signalBus != NULL) {
                              SignalBus__Fire_UISignals_ToggleHUDSignal_
                                        (self->_signalBus,1,_MI_Fire_UISignals_ToggleHUDSignal___);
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
LAB_07a8bb80:
  throw_null();
}
//@@ 07a804f8 VampireSurvivors.Objects.Characters.CharacterController$$ScaleBlackBgToScreenSize
void CharacterController__ScaleBlackBgToScreenSize
               (CharacterController *self,void *a1)
{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *self_02;
  float fVar3;
  UnityEngine_Vector3 value;
  UnityEngine_Bounds UStack_58;
  self_00 = Camera__get_main(NULL);
  if (self_00 != NULL) {
    fVar3 = Camera__get_orthographicSize(self_00,NULL);
    iVar1 = Screen__get_height(NULL);
    iVar2 = Screen__get_width(NULL);
    if (self->_screenFillRenderer != NULL) {
      self_01 = SpriteRenderer__get_sprite(self->_screenFillRenderer,NULL);
      if ((self->_screenFillRenderer != NULL) &&
         (self_02 = Component__get_transform
                              ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
         self_01 != NULL)) {
        Sprite__get_bounds(&UStack_58,self_01,NULL);
        Sprite__get_bounds(&UStack_58,self_01,NULL);
        if (self_02 != NULL) {
          fVar3 = (fVar3 + fVar3) * 1.1;
          value.y = fVar3 / (UStack_58.m_Extents.y + UStack_58.m_Extents.y);
          value.x = ((fVar3 / (float)iVar1) * (float)iVar2 * 1.1) /
                    (UStack_58.m_Extents.x + UStack_58.m_Extents.x);
          value.z = 1.0;
          Transform__set_localScale(self_02,value,NULL);
          iVar1 = Screen__get_width(NULL);
          self->cachedScreenWidth = (float)iVar1;
          iVar1 = Screen__get_height(NULL);
          self->cachedScreenHeight = (float)iVar1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a8b148 VampireSurvivors.Objects.Characters.CharacterController$$PlayDeathAnimation
void CharacterController__PlayDeathAnimation
               (CharacterController *self,
               bool scheduleDeathConsequences,void *a2)
{
  System_String *pSVar1;
  bool bVar2;
  System_Action *pSVar3;
  TimerSystem_Timer *pVVar4;
  undefined8 *puVar5;
  SpriteAnimation *pVVar6;
  FrameAnimationData *pVStack_48;
  pSVar1 = _STR__die_;
  pVVar6 = self->_spriteAnimation;
  if (scheduleDeathConsequences) {
    if (pVVar6 == NULL) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations == NULL) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == NULL) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_0__;
  }
  else {
    if (pVVar6 == NULL) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations == NULL) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == NULL) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_1__;
  }
  Action___ctor(pSVar3,self,(int)*puVar5,NULL);
  pSVar1 = _STR__die_;
  if (pVVar6 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pVVar6->_animations,pSVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == NULL) goto LAB_07a8b3dc;
        FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar3,NULL);
      }
      if (self->_blinkTimeoutTimer != NULL) {
        Timer__Cancel(self->_blinkTimeoutTimer,NULL);
      }
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI__PlayDeathAnimation_b__666_2__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (150.0,pSVar3,NULL,false,false,NULL,0,
                          NULL);
      self->_blinkTimeoutTimer = pVVar4;
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__SetAnimation
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__die_,NULL);
          self->_currentAnimation = 0x50;
          return;
        }
      }
    }
  }
LAB_07a8b3dc:
  throw_null();
}
//@@ 07a8ad6c VampireSurvivors.Objects.Characters.CharacterController$$PlayBoltAnimation1
void CharacterController__PlayBoltAnimation1
               (CharacterController *self,bool fadeToBlack,
               bool scheduleDeathConsequences,void *a3)
{
  Unity_Mathematics_float2 v;
  System_String *pSVar1;
  bool bVar2;
  void *pvVar3;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Sprite *self_00;
  void *self_01;
  ArcadeTransform *pAVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  SpriteAnimation *pVVar9;
  Unity_Mathematics_float2 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Rect UVar12;
  FrameAnimationData *pVStack_58;
  pvVar3 = (void *)object_new(___c__DisplayClass667_0_TypeInfo);
  __c__DisplayClass667_0___ctor(pvVar3,NULL);
  if (pvVar3 == NULL) goto LAB_07a8b144;
  *(undefined8 *)((long)pvVar3 + 0x10) = self;
  *(bool *)((long)pvVar3 + 0x18) = fadeToBlack;
  *(bool *)((long)pvVar3 + 0x19) = scheduleDeathConsequences;
  if (((-1 < self->_PlayerIndex) ||
      (self->_deficiencyControl == NULL)) ||
     (self->_deficiencyControl->FollowerType != 1)) {
    if (self->_blinkTimeoutTimer != NULL) {
      Timer__Cancel(self->_blinkTimeoutTimer,NULL);
    }
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,pvVar3,(int)_MI___c__DisplayClass667_0__PlayBoltAnimation1_b__0__,
                  NULL);
    a3 = NULL;
    pVVar5 = TimerHelper__RegisterMillis
                       (150.0,pSVar4,NULL,false,false,NULL,0,
                        NULL);
    self->_blinkTimeoutTimer = pVVar5;
    if (self->_skipDeathSequence == false) {
      pUVar8 = self->_sparksRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar8,NULL,NULL);
      if (bVar2) {
        pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar6 != NULL) {
          UVar11 = Transform__get_position(pUVar6,NULL);
          UVar10 = float2__op_Implicit(UVar11._0_8_,NULL);
          if (self->body != NULL) {
            pAVar7 = self->body->_transform;
            if (pAVar7 == NULL) goto LAB_07a8b144;
            *(float *)(pAVar7 + 0x48) = UVar10.x;
            *(float *)(pAVar7 + 0x4c) = UVar10.y;
          }
          if ((self->_CharacterRenderer != NULL) &&
             (self_00 = SpriteRenderer__get_sprite(self->_CharacterRenderer,NULL),
             self_00 != NULL)) {
            UVar12 = Sprite__get_textureRect(self_00,NULL);
            if (self->_sparksRenderer != NULL) {
              pUVar6 = Component__get_transform
                                 ((UnityEngine_Component *)self->_sparksRenderer,NULL);
              v.y = UVar10.y + UVar12.m_Height * 0.01 * 0.5;
              v.x = UVar10.x;
              UVar11 = VectorUtils__ToVector3(v,NULL);
              if (pUVar6 != NULL) {
                Transform__set_position(pUVar6,UVar11,NULL);
                if (*(char *)((long)pvVar3 + 0x18) != '\0') {
                  pUVar8 = self->_sparksRenderer;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetDepth(pUVar8,0x7c1a,NULL);
                }
                if (self->_sparksRenderer != NULL) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_sparksRenderer,true,NULL);
                  pSVar1 = _STR__idle_;
                  pVVar9 = self->_sparksAnim;
                  if (pVVar9 != NULL) {
                    if (cRam000000000864768b == '\0') {
                      cRam000000000864768b = '\x01';
                    }
                    self_01 = pVVar9->_animations;
                    pVStack_58 = NULL;
                    if (self_01 != NULL) {
                      bVar2 = Dictionary_object__object___TryGetValue
                                        (self_01,pSVar1,&pVStack_58,
                                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                      if (bVar2) {
                        if (pVStack_58 == NULL)
                        goto LAB_07a8b144;
                        FrameAnimationData__ClearCallbacks(pVStack_58,NULL);
                      }
                      pVVar9 = self->_sparksAnim;
                      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(pSVar4,pvVar3,
                                    (int)_MI___c__DisplayClass667_0__PlayBoltAnimation1_b__1__,
                                    NULL);
                      pSVar1 = _STR__idle_;
                      if (pVVar9 != NULL) {
                        if (cRam0000000008647432 == '\0') {
                          cRam0000000008647432 = '\x01';
                        }
                        pvVar3 = pVVar9->_animations;
                        pVStack_58 = NULL;
                        if (pvVar3 != NULL) {
                          bVar2 = Dictionary_object__object___TryGetValue
                                            (pvVar3,pSVar1,&pVStack_58,
                                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                            );
                          if (bVar2) {
                            if (pVStack_58 == NULL)
                            goto LAB_07a8b144;
                            FrameAnimationData__AddCompletionCallback(pVStack_58,pSVar4,NULL)
                            ;
                          }
                          if (self->_sparksAnim != NULL)
                          {
                            BaseSpriteAnimation__SetAnimation
                                      ((BaseSpriteAnimation *)
                                       self->_sparksAnim,_STR__idle_,NULL);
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
LAB_07a8b144:
        throw_null();
      }
    }
    fadeToBlack = *(bool *)((long)pvVar3 + 0x18);
    scheduleDeathConsequences = *(bool *)((long)pvVar3 + 0x19);
  }
  CharacterController__PlayBoltAnimation2(self,fadeToBlack,scheduleDeathConsequences,a3);
  return;
}
//@@ 07a8c070 VampireSurvivors.Objects.Characters.CharacterController$$PlayBoltAnimation2
void CharacterController__PlayBoltAnimation2
               (CharacterController *self,bool fadeToBlack,
               bool scheduleDeathConsequences,void *a3)
{
  UnityEngine_Color tintColor;
  undefined8 uVar1;
  SoundManager_c *pVVar2;
  System_String *pSVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *pUVar7;
  System_Action *self_00;
  System_Delegate *pSVar8;
  long lVar9;
  DG_Tweening_Tween *pDVar10;
  System_String *spriteName;
  void *pvVar11;
  ArcadeTransform *pAVar12;
  Nullable_int NVar13;
  void **ppvVar14;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_SpriteRenderer *pUVar15;
  SpriteAnimation *pVVar16;
  undefined8 uVar17;
  CharacterData *pVVar18;
  float fVar19;
  Unity_Mathematics_float2 UVar20;
  Unity_Mathematics_float2 UVar21;
  Unity_Mathematics_float2 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 value;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Color UStack_80;
  UStack_80.r = 0.0;
  UStack_80.g = 0.0;
  UStack_80.b = 0.0;
  UStack_80.a = 0.0;
  pvVar6 = (void *)object_new(___c__DisplayClass668_0_TypeInfo);
  __c__DisplayClass668_0___ctor(pvVar6,NULL);
  if (pvVar6 == NULL) goto LAB_07a8c7cc;
  *(undefined8 *)((long)pvVar6 + 0x10) = self;
  *(bool *)((long)pvVar6 + 0x18) = scheduleDeathConsequences;
  if (self->_skipDeathSequence != false) {
    if (scheduleDeathConsequences) {
      (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    }
    (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
    return;
  }
  pUVar15 = self->_boltRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar15,NULL,NULL)
  ;
  if (bVar4) {
    camera = Camera__get_main(NULL);
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_98,camera,NULL);
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar7 == NULL) goto LAB_07a8c7cc;
    UVar23 = Transform__get_position(pUVar7,NULL);
    UVar20 = float2__op_Implicit(UVar23._0_8_,NULL);
    if (self->body != NULL) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == NULL) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar20.x;
      *(float *)(pAVar12 + 0x4c) = UVar20.y;
    }
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar7 == NULL) goto LAB_07a8c7cc;
    UVar23 = Transform__get_position(pUVar7,NULL);
    UVar21 = float2__op_Implicit(UVar23._0_8_,NULL);
    if (self->body != NULL) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == NULL) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar21.x;
      *(float *)(pAVar12 + 0x4c) = UVar21.y;
    }
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar7 == NULL) goto LAB_07a8c7cc;
    UVar23 = Transform__get_position(pUVar7,NULL);
    UVar22 = float2__op_Implicit(UVar23._0_8_,NULL);
    if (self->body != NULL) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == NULL) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar22.x;
      *(float *)(pAVar12 + 0x4c) = UVar22.y;
    }
    fVar19 = (UStack_98.m_Extents.y + UStack_98.m_Extents.y) * 0.6 + UVar21.y;
    self->_boltHeight = fVar19 - UVar22.y;
    if ((self->_boltRenderer == NULL) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,NULL),
       pUVar7 == NULL)) goto LAB_07a8c7cc;
    UVar23.y = fVar19;
    UVar23.x = UVar20.x;
    UVar23.z = 0.0;
    Transform__set_position(pUVar7,UVar23,NULL);
    if ((self->_boltRenderer == NULL) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,NULL),
       pUVar7 == NULL)) goto LAB_07a8c7cc;
    UVar23 = Transform__get_localPosition(pUVar7,NULL);
    value.z = UVar23.z;
    value.x = UVar23.x;
    if ((self->_boltRenderer == NULL) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,NULL),
       pUVar7 == NULL)) goto LAB_07a8c7cc;
    value.y = UVar23.y * 0.5;
    Transform__set_localPosition(pUVar7,value,NULL);
    pUVar15 = self->_boltRenderer;
    if (fadeToBlack) {
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      iVar5 = 0x7c18;
    }
    else {
      iVar5 = ArcadeSprite__get_depth((ArcadeSprite *)self,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      iVar5 = iVar5 + -1;
    }
    RenderingExtensions__SetDepth(pUVar15,iVar5,NULL);
    if (self->_boltRenderer == NULL) goto LAB_07a8c7cc;
    pvVar11 = NULL;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_boltRenderer,true,NULL);
    CharacterController__UpdateBoltSize(self,spriteName,pvVar11);
    pSVar3 = _STR__idle_;
    pVVar16 = self->_boltAnim;
    if (pVVar16 == NULL) goto LAB_07a8c7cc;
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    pvVar11 = pVVar16->_animations;
    UStack_98.m_Center._0_8_ = NULL;
    if (pvVar11 == NULL) goto LAB_07a8c7cc;
    bVar4 = Dictionary_object__object___TryGetValue
                      (pvVar11,pSVar3,&UStack_98,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar4) {
      if ((FrameAnimationData *)UStack_98.m_Center._0_8_ ==
          NULL) goto LAB_07a8c7cc;
      FrameAnimationData__ClearCallbacks
                ((FrameAnimationData *)UStack_98.m_Center._0_8_,
                 NULL);
    }
    pVVar16 = self->_boltAnim;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,pvVar6,(int)_MI___c__DisplayClass668_0__PlayBoltAnimation2_b__0__,
                  NULL);
    pSVar3 = _STR__idle_;
    if (pVVar16 == NULL) goto LAB_07a8c7cc;
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    pvVar6 = pVVar16->_animations;
    UStack_98.m_Center._0_8_ = NULL;
    if (pvVar6 == NULL) goto LAB_07a8c7cc;
    bVar4 = Dictionary_object__object___TryGetValue
                      (pvVar6,pSVar3,&UStack_98,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar4) {
      if ((FrameAnimationData *)UStack_98.m_Center._0_8_ ==
          NULL) goto LAB_07a8c7cc;
      FrameAnimationData__AddCompletionCallback
                ((FrameAnimationData *)UStack_98.m_Center._0_8_,self_00,
                 NULL);
    }
    pVVar16 = self->_boltAnim;
    pSVar8 = (System_Delegate *)object_new(_Action_string__TypeInfo);
    Action_object____ctor(pSVar8,self,(int)_MI_UpdateBoltSize__,NULL);
    if (pVVar16 == NULL) goto LAB_07a8c7cc;
    if (cRam000000000864e916 == '\0') {
      cRam000000000864e916 = '\x01';
    }
    ppvVar14 = &pVVar16->_onUpdate;
    pSVar8 = Delegate__Combine(*ppvVar14,pSVar8,NULL);
    uVar17 = _Action_string__TypeInfo;
    if (pSVar8 == NULL) {
      lVar9 = 0;
      *ppvVar14 = NULL;
    }
    else {
      pvVar6 = (void *)func_0x03688228(pSVar8,_Action_string__TypeInfo);
      uVar1 = _Action_string__TypeInfo;
      if (pvVar6 == NULL) {
LAB_07a8c5b0:
        throw_cast(pSVar8,uVar17);
      }
      *ppvVar14 = pvVar6;
      lVar9 = func_0x03688228(pSVar8,uVar1);
      uVar17 = uVar1;
      if (lVar9 == 0) goto LAB_07a8c5b0;
    }
    if (self->_boltAnim == NULL) goto LAB_07a8c7cc;
    BaseSpriteAnimation__SetAnimation
              ((BaseSpriteAnimation *)self->_boltAnim,_STR__idle_,
               NULL);
  }
  pVVar18 = self->_currentSkinData;
  pUVar15 = self->_customDamageOverlayRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar15,NULL,NULL)
  ;
  lVar9 = 0x270;
  if (!bVar4) {
    lVar9 = 0x68;
  }
  if ((pVVar18 != NULL) &&
     (pVVar18->deathAnim != NULL)) {
    pUVar15 = *(UnityEngine_SpriteRenderer **)((long)&self->klass + lVar9);
    bVar4 = ColorUtility__TryParseHtmlString(pVVar18->deathAnim->tintColour,&UStack_80,NULL);
    if (bVar4) {
      if (pUVar15 == NULL) goto LAB_07a8c7cc;
      Renderer__GetPropertyBlock((UnityEngine_Renderer *)pUVar15,self->_propBlock,NULL);
      tintColor.b = UStack_80.b;
      tintColor.a = UStack_80.a;
      tintColor.r = UStack_80.r;
      tintColor.g = UStack_80.g;
      propBlock = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetTintFillColor(propBlock,tintColor,NULL);
      RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,NULL);
      Renderer__SetPropertyBlock((UnityEngine_Renderer *)pUVar15,self->_propBlock,NULL);
    }
    pvVar6 = DOTweenModuleSprite__DOFade(pUVar15,0.0,0.1,NULL);
    pDVar10 = TweenSettingsExtensions__SetEase_object_
                        (pvVar6,6,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    pDVar10 = TweenExtensions__SetGameId(pDVar10,NULL);
    self->_boltFadeCharacterTween = pDVar10;
    if (self->_spriteTrail != NULL) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,NULL);
      if (pVVar18->deathAnim != NULL) {
        NVar13 = pVVar18->deathAnim->boltSfx;
        iVar5 = 0x1c2c;
        if (((ulong)NVar13 & 0xff) != 0) {
          iVar5 = NVar13.value;
        }
        pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar6,NULL);
        UStack_98.m_Center._0_8_ = NULL;
        Nullable_float____ctor((Nullable_float)&UStack_98,1.0,_MI_Nullable_float___ctor__);
        pVVar2 = SoundManager_TypeInfo;
        if (pvVar6 != NULL) {
          *(undefined8 *)((long)pvVar6 + 0x14) = UStack_98.m_Center._0_8_;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (iVar5,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
LAB_07a8c7cc:
  throw_null();
}
//@@ 07a8c7d0 VampireSurvivors.Objects.Characters.CharacterController$$UpdateBoltSize
void CharacterController__UpdateBoltSize
               (CharacterController *self,
               System_String *spriteName,void *a2)
{
  UnityEngine_Sprite *pUVar1;
  DeathAnim *pVVar2;
  UnityEngine_SpriteRenderer *self_00;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 value;
  UnityEngine_Rect UVar5;
  if ((self->_currentSkinData != NULL) &&
     (pVVar2 = self->_currentSkinData->deathAnim,
     pVVar2 != NULL)) {
    self_00 = self->_boltRenderer;
    if (pVVar2->isLandscape == false) {
      if ((self_00 != NULL) &&
         (pUVar1 = SpriteRenderer__get_sprite(self_00,NULL),
         pUVar1 != NULL)) {
        UVar5 = Sprite__get_textureRect(pUVar1,NULL);
        fVar3 = self->_boltHeight;
        fVar4 = UVar5.m_Width * 0.01;
LAB_07a8c858:
        value.y = fVar3;
        value.x = fVar4;
        SpriteRenderer__set_size(self_00,value,NULL);
        return;
      }
    }
    else if (self_00 != NULL) {
      fVar4 = self->_boltHeight;
      pUVar1 = SpriteRenderer__get_sprite(self_00,NULL);
      if (pUVar1 != NULL) {
        UVar5 = Sprite__get_textureRect(pUVar1,NULL);
        fVar3 = UVar5.m_Height * 0.01;
        goto LAB_07a8c858;
      }
    }
  }
  throw_null();
}
//@@ 07a8c878 VampireSurvivors.Objects.Characters.CharacterController$$ScheduleDeathConsequences
void CharacterController__ScheduleDeathConsequences
               (CharacterController *self,void *a1)
{
  bool bVar1;
  NumberTypes_EggDouble *eggDouble;
  System_Action *pSVar2;
  CharacterController *x;
  TimerSystem_Timer *pVVar3;
  void *extraout_x1;
  GameManager *pVVar4;
  CoopConfig *pVVar5;
  undefined8 *puVar6;
  double dVar7;
  float duration;
  if ((bRam00000000086515ad & 1) == 0) {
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
  if (self->_gameManager != NULL) {
    if (self->_gameManager->_isMultiplayer == false) {
      pSVar2 = (System_Action *)object_new(Action_TypeInfo,a1);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_0__,NULL);
      TimerHelper__RegisterMillis
                (duration,pSVar2,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = pVVar4->CoopConfig, pVVar5 == NULL))
    goto LAB_07a8cad4;
    if (pVVar5->_immediateRevivalUsage != false) {
      eggDouble = (NumberTypes_EggDouble *)
                  (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
      dVar7 = EggDouble__op_Implicit(eggDouble,NULL);
      if ((1.0 <= dVar7) && (self->_multiplayerRevivalAllowed != false)) {
        if (self->_deathConsequenceTimer != NULL) {
          Timer__Cancel(self->_deathConsequenceTimer,NULL);
        }
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        puVar6 = (undefined8 *)&MI__ScheduleDeathConsequences_b__670_1__;
        goto LAB_07a8ca24;
      }
    }
    if (self->_gameManager != NULL) {
      x = GameManager__get_Player(self->_gameManager,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)self,NULL);
      if (bVar1) {
        if (self->_gameManager == NULL) goto LAB_07a8cad4;
        GameManager__CycleActivePlayer(self->_gameManager,NULL);
      }
      if (self->_deathConsequenceTimer != NULL) {
        Timer__Cancel(self->_deathConsequenceTimer,NULL);
      }
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      puVar6 = (undefined8 *)&MI__ScheduleDeathConsequences_b__670_2__;
LAB_07a8ca24:
      Action___ctor(pSVar2,self,(int)*puVar6,NULL);
      pVVar3 = TimerHelper__RegisterMillis
                         (duration,pSVar2,NULL,false,false,NULL,0
                          ,NULL);
      self->_deathConsequenceTimer = pVVar3;
      return;
    }
  }
LAB_07a8cad4:
  throw_null();
}
//@@ 07a7fdd8 VampireSurvivors.Objects.Characters.CharacterController$$TrySkipDeathSequenceInput
void CharacterController__TrySkipDeathSequenceInput
               (CharacterController *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  FrameAnimationData *self_01;
  void *extraout_x1;
  SpriteAnimation *pVVar3;
  if ((bRam00000000086515ae & 1) == 0) {
    bRam00000000086515ae = 1;
    a1 = extraout_x1;
  }
  if ((self->IsInWSFinalStage != false) && (self->_showFullDeathInFinalStage != false)) {
    return;
  }
  if (self->_isPlayingDeathSequence == false) {
    return;
  }
  if (self->_skipDeathSequence != false) {
    return;
  }
  if (self->_deathSequenceSkipDelayElapsed == false) {
    if (self->_deathSequenceSkipDelayTimer != NULL) {
      return;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI__TrySkipDeathSequenceInput_b__671_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillisUI
                       (500.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_deathSequenceSkipDelayTimer = pVVar2;
    if (self->_deathSequenceSkipDelayElapsed == false) {
      return;
    }
  }
  if ((Rewired_Player *)self->_player == NULL) goto LAB_07a7ffe8;
  bVar1 = Player__GetAnyButtonDown((Rewired_Player *)self->_player,NULL);
  if (!bVar1) {
    return;
  }
  self->_skipDeathSequence = true;
  if (self->_deathSequence != NULL) {
    TweenExtensions__CompleteIfAlive((DG_Tweening_Tween *)self->_deathSequence,NULL);
    self->_deathSequence = NULL;
  }
  if (self->_currentAnimation == 0x50) {
    if (self->_CharacterRenderer == NULL) goto LAB_07a7ffe8;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,NULL);
    pVVar3 = self->_spriteAnimation;
  }
  else {
    pVVar3 = self->_boltAnim;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar1) {
      if (self->_boltRenderer == NULL) goto LAB_07a7ffe8;
      Renderer__set_enabled((UnityEngine_Renderer *)self->_boltRenderer,false,NULL);
      if ((self->_boltAnim == NULL) ||
         (self_01 = self->_boltAnim->_currentAnimation,
         self_01 == NULL)) goto LAB_07a7ffe8;
      FrameAnimationData__CompleteAnimation(self_01,NULL);
    }
    pVVar3 = self->_sparksAnim;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_sparksRenderer == NULL) goto LAB_07a7ffe8;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_sparksRenderer,false,NULL);
    pVVar3 = self->_sparksAnim;
  }
  if ((pVVar3 != NULL) &&
     (pVVar3->_currentAnimation != NULL)) {
    FrameAnimationData__CompleteAnimation(pVVar3->_currentAnimation,NULL);
    return;
  }
LAB_07a7ffe8:
  throw_null();
}
//@@ 07a8cad8 VampireSurvivors.Objects.Characters.CharacterController$$Despawn
void CharacterController__Despawn
               (CharacterController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar4;
  List_CharacterController_DamageBlocker *pLVar5;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long *plStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long *plStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  plStack_90 = NULL;
  uStack_b8 = 0;
  uStack_b0 = 0;
  pvStack_a8 = NULL;
  if (self->ActiveStatusEffects != NULL) {
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    plStack_70 = plStack_c0;
    uStack_78 = uStack_c8;
    uStack_80 = uStack_d0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
      if (plStack_70 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_70 + 0x1c8))(plStack_70,*(undefined8 *)(*plStack_70 + 0x1d0));
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_StatusEffect__Dispose__);
    pLVar4 = self->ActiveStatusEffects;
    if (pLVar4 != NULL) {
      iVar1 = pLVar4->_size;
      pLVar4->_size = 0;
      pLVar4->_version = pLVar4->_version + 1;
      if (0 < iVar1) {
        Array__Clear((System_Array *)pLVar4->_items,0,iVar1,NULL);
      }
      if (self->ActiveStatusEffectsByTypeSourceHash != NULL) {
        Dictionary_int__object___Clear
                  (self->ActiveStatusEffectsByTypeSourceHash,
                   _MI_Dictionary_int__StatusEffect__Clear__);
        if ((self->ActiveStatusEffectsEffectTypeLookup !=
             NULL) &&
           (pvVar3 = Dictionary_Int32Enum__object___get_Values
                               (self->ActiveStatusEffectsEffectTypeLookup,
                                _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__
                               ), pvVar3 != NULL)) {
          ValueCollection_Int32Enum__object___GetEnumerator
                    (pvVar3,
                     _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
          plStack_90 = plStack_c0;
          uStack_a0 = 0;
          puStack_98 = &uStack_80;
          while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                   ((int)&uStack_a0,
                                    _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                   ), bVar2) {
            if (plStack_90 == NULL) {
              throw_null();
            }
            HashSet_object___Clear(plStack_90,_MI_HashSet_StatusEffect__Clear__);
          }
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_a0,
                     _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
          if ((self->ActiveStatusEffectsEffectSourceLookup != NULL) &&
             (pvVar3 = Dictionary_object__object___get_Values
                                 (self->ActiveStatusEffectsEffectSourceLookup,
                                  _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                                 ), pvVar3 != NULL)) {
            ValueCollection_object__object___GetEnumerator
                      (pvVar3,
                       _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                      );
            while (bVar2 = Enumerator_object__object___MoveNext
                                     ((int)&uStack_b8,
                                      _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                     ), bVar2) {
              if (pvStack_a8 == NULL) {
                throw_null();
              }
              HashSet_object___Clear(pvStack_a8,_MI_HashSet_StatusEffect__Clear__);
            }
            Enumerator_object__object___Dispose
                      ((int)&uStack_b8,
                       _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
            if (self->AppliedStatusEffectStatModifications != NULL) {
              HashSet_object___Clear
                        (self->AppliedStatusEffectStatModifications,
                         _MI_HashSet_StatusEffectStatModification__Clear__);
              pLVar5 = self->DamageBlockers;
              if (pLVar5 != NULL) {
                iVar1 = pLVar5->_size;
                pLVar5->_size = 0;
                pLVar5->_version = pLVar5->_version + 1;
                if (0 < iVar1) {
                  Array__Clear((System_Array *)pLVar5->_items,0,iVar1,NULL);
                }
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
//@@ 07a8cf3c VampireSurvivors.Objects.Characters.CharacterController$$GiveReward
void CharacterController__GiveReward
               (CharacterController *self,void *onRewardGiven,
               void *a2)
{
  return;
}
//@@ 07a8a8f0 VampireSurvivors.Objects.Characters.CharacterController$$StopParticleFX
void CharacterController__StopParticleFX
               (CharacterController *self,void *a1)
{
  if (self->_damageVfx != NULL) {
    ParticleSystem__Stop(self->_damageVfx,NULL);
    return;
  }
  throw_null();
}
//@@ 07a85930 VampireSurvivors.Objects.Characters.CharacterController$$PlayDamageParticleFX
void CharacterController__PlayDamageParticleFX
               (CharacterController *self,void *a1)
{
  uint uVar1;
  PlayerOptionsData *pVVar2;
  UnityEngine_ParticleSystem *pfx;
  ulong uStack_18;
  uStack_18 = 0;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    if (pVVar2->DisableBlood == false) {
      if (self->_damageVfx == NULL) goto LAB_07a859d4;
      uVar1 = ParticleSystem__get_collision(self->_damageVfx,NULL);
      uStack_18 = (ulong)uVar1;
      CollisionModule__set_enabled((int)&uStack_18,false,NULL);
      pfx = self->_damageVfx;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__Start(pfx,NULL);
    }
    return;
  }
LAB_07a859d4:
  throw_null();
}
//@@ 07a8cf40 VampireSurvivors.Objects.Characters.CharacterController$$ShouldCollideWithWalls
bool CharacterController__ShouldCollideWithWalls
               (CharacterController *self,void *a1)
{
  bool bVar1;
  Skin *pVVar2;
  GameManager *pVVar3;
  ArcanaManager *pVVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam00000000086515b1 & 1) == 0) {
    auVar5 = init_metadata(&GM_TypeInfo);
    bRam00000000086515b1 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == NULL) ||
     (pVVar4 = pVVar3->_arcanaManager, pVVar4 == NULL)) {
    throw_null(auVar5._0_8_,auVar5._8_8_);
  }
  if (pVVar4->HasCursedSkies == false) {
    if (self->_currentCharacterData != NULL) {
      pVVar2 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,NULL);
      if ((pVVar2 != NULL) &&
         (pVVar2->passThroughWalls != false)) goto LAB_07a8cf94;
      if (self->_currentCharacterData != NULL) {
        return self->_currentCharacterData->passThroughWalls == false;
      }
    }
    bVar1 = true;
  }
  else {
LAB_07a8cf94:
    bVar1 = false;
  }
  return bVar1;
}
//@@ 07a8cfe4 VampireSurvivors.Objects.Characters.CharacterController$$ShouldCollideWithEnemies
bool CharacterController__ShouldCollideWithEnemies
               (CharacterController *self,void *a1)
{
  return self->_hasEnemyCollision;
}
//@@ 07a8cfec VampireSurvivors.Objects.Characters.CharacterController$$SetEnemyCollision
void CharacterController__SetEnemyCollision
               (CharacterController *self,bool shouldCollide,
               void *a2)
{
  GM_c *pVVar1;
  GameManager *self_00;
  Group *pGVar2;
  pVVar1 = GM_TypeInfo;
  self->_hasEnemyCollision = shouldCollide;
  self_00 = pVVar1->statics->Core;
  if (shouldCollide) {
    if ((self_00 != NULL) &&
       (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,NULL),
       pGVar2 != NULL)) {
      Group__add(pGVar2,(PhaserGameObject *)self,NULL);
      return;
    }
  }
  else if ((self_00 != NULL) &&
          (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,NULL),
          pGVar2 != NULL)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8d094 VampireSurvivors.Objects.Characters.CharacterController$$SetIgnoreWallCollision
void CharacterController__SetIgnoreWallCollision
               (CharacterController *self,bool ignore,void *a2)
{
  Group *pGVar1;
  GameManager *pVVar2;
  if (self->_tempIgnoreWalls == ignore) {
    return;
  }
  self->_tempIgnoreWalls = ignore;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (ignore) {
    if (((pVVar2 != NULL) &&
        (pVVar2->_physicsManager != NULL)) &&
       (pGVar1 = *(Group **)(pVVar2->_physicsManager + 0x18), pGVar1 != NULL)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,NULL);
      return;
    }
  }
  else if (((pVVar2 != NULL) &&
           (pVVar2->_physicsManager != NULL)) &&
          (pGVar1 = *(Group **)(pVVar2->_physicsManager + 0x18), pGVar1 != NULL)) {
    Group__add(pGVar1,(PhaserGameObject *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8d160 VampireSurvivors.Objects.Characters.CharacterController$$EditorLogPlayerStats
void CharacterController__EditorLogPlayerStats
               (CharacterController *self,void *a1)
{
  return;
}
//@@ 07a8d164 VampireSurvivors.Objects.Characters.CharacterController$$OnCharacterMorph
void CharacterController__OnCharacterMorph
               (CharacterController *self,void *a1)
{
  int iVar1;
  Newtonsoft_Json_Linq_JObject *pNVar2;
  void *pvVar3;
  SpriteAnimation *self_00;
  ModifierStats *self_01;
  System_String *pSVar4;
  void *extraout_x1;
  void *a1_00;
  void *in_x3;
  undefined8 *puVar5;
  GameManager *pVVar6;
  LevelUpFactory *self_02;
  Nullable_int NVar7;
  float fVar8;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  Nullable_int NStack_40;
  Nullable_int NStack_38;
  if ((bRam00000000086515b4 & 1) == 0) {
    bRam00000000086515b4 = 1;
    a1 = extraout_x1;
  }
  NStack_40.hasValue = false;
  NStack_40._1_3_ = 0;
  NStack_40.value = 0;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0;
  if (self->_characterCanMorph == false) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    puVar5 = (undefined8 *)&STR__CharacterController__OnCharacterMorph__;
  }
  else if (self->_isCharacterMorphed == false) {
    if (self->_morphedCharacterType != 0) {
      pNVar2 = CharacterController__GetCharacterJsonDataAtLevel
                         (self,self->_morphedCharacterType,1,in_x3);
      if (pNVar2 != NULL) {
        pvVar3 = JToken__ToObject_object_
                           ((Newtonsoft_Json_Linq_JToken *)pNVar2,_MI_ToObject_CharacterData___);
        if (pvVar3 == NULL) {
          iStack_48 = self->_morphedCharacterType;
          SStack_58.klass = _CharacterType_TypeInfo;
          uStack_50 = 0xffffffffffffffff;
          pSVar4 = Enum__ToString(&SStack_58,NULL);
          pSVar4 = String__Concat(_STR__CharacterController__OnCharacterMorph__,pSVar4,
                                  _STR___for_Morphing_,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogError(pSVar4,NULL);
          return;
        }
        self_00 = self->_spriteAnimation;
        if (self_00 != NULL) {
          fVar8 = self_00->AnimationSpeedModifier;
          BaseSpriteAnimation__CleanAnimations
                    ((BaseSpriteAnimation *)self_00,NULL);
          iVar1 = self->_level;
          self->_isCharacterMorphed = true;
          if (self->_currentCharacterData != NULL)
          {
            NVar7 = self->_currentCharacterData->startingWeapon;
            NStack_38 = NVar7;
            pNVar2 = CharacterController__GetCharacterJsonDataAtLevel
                               (self,self->_characterType,1,in_x3);
            if ((pNVar2 != NULL) &&
               (self_01 = JToken__ToObject_object_
                                    ((Newtonsoft_Json_Linq_JToken *)pNVar2,
                                     _MI_ToObject_ModifierStats___),
               self_01 != NULL)) {
              ModifierStats__Invert(self_01,NULL);
              pvVar3 = NULL;
              CharacterController__PlayerStatsUpgrade(self,self_01,false,in_x3);
              self->_currentJsonData = NULL;
              CharacterController__GetCharacterDataForCurrentLevel(self,1,pvVar3);
              (*self->klass->vt_MakeLevelOne)(self,1,self->klass->mi_MakeLevelOne);
              self->_hasWalkingAnimation = false;
              self->_hasIdleAnimation = false;
              self->_level = iVar1;
              (*self->klass->vt_SetupAnimation)(self,self->klass->mi_SetupAnimation);
              if (self->_spriteAnimation != NULL) {
                self->_spriteAnimation->AnimationSpeedModifier = fVar8;
                CharacterController__SetupAutoGeneratedIdleAnimIfRequired(self,a1_00);
                if (self->_currentCharacterData !=
                    NULL) {
                  NStack_40 = self->_currentCharacterData->startingWeapon;
                  if (((ulong)NStack_40 & 0xff) != 0) {
                    pVVar6 = GM_TypeInfo->statics->Core;
                    iVar1 = Nullable_Int32Enum___get_Value
                                      ((Nullable_int)&NStack_40,_MI_Nullable_WeaponType__get_Value__
                                      );
                    if (pVVar6 == NULL) goto LAB_07a8d544;
                    GameManager__AddWeapon(pVVar6,iVar1,self,NULL);
                  }
                  if (((ulong)NVar7 & 0xff) == 0) {
LAB_07a8d474:
                    (*self->klass->vt_AfterFullInitialization)
                              (self,self->klass->mi_AfterFullInitialization);
                    return;
                  }
                  pVVar6 = GM_TypeInfo->statics->Core;
                  iVar1 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&NStack_38,_MI_Nullable_WeaponType__get_Value__);
                  if (pVVar6 != NULL) {
                    GameManager__RemoveWeaponFromPlayer(pVVar6,iVar1,self,NULL);
                    pVVar6 = GM_TypeInfo->statics->Core;
                    if (pVVar6 != NULL) {
                      self_02 = pVVar6->_levelUpFactory;
                      iVar1 = Nullable_Int32Enum___get_Value
                                        ((Nullable_int)&NStack_38,
                                         _MI_Nullable_WeaponType__get_Value__);
                      if (self_02 != NULL) {
                        LevelUpFactory__ForceExclude(self_02,iVar1,NULL);
                        goto LAB_07a8d474;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_07a8d544:
      throw_null();
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    puVar5 = (undefined8 *)&STR__CharacterController__OnCharacterMorph__;
  }
  else {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    puVar5 = (undefined8 *)&STR__CharacterController__OnCharacterMorph__;
  }
  Debug__LogWarning((void *)*puVar5,NULL);
  return;
}
//@@ 07a8d548 VampireSurvivors.Objects.Characters.CharacterController$$GetHeadOffsets
void * CharacterController__GetHeadOffsets
                 (CharacterController *self,void *a1)
{
  CharacterData *self_00;
  DataManager *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *self_03;
  Skin *pVVar1;
  GameManager *pVVar2;
  List_UnityEngine_Vector2 **ppLVar3;
  self_00 = self->_currentCharacterData;
  if ((self_00 == NULL) &&
     ((((pVVar2 = GM_TypeInfo->statics->Core,
        pVVar2 == NULL ||
        (self_01 = pVVar2->_dataManager, self_01 == NULL)) ||
       (self_02 = DataManager__GetConvertedCharacterData(self_01,NULL),
       self_02 == NULL)) ||
      ((self_03 = Dictionary_Int32Enum__object___get_Item
                            (self_02,1,_MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                            ), self_03 == NULL ||
       (self_00 = List_object___get_Item(self_03,0,_MI_List_CharacterData__get_Item__),
       self_00 == NULL)))))) {
LAB_07a8d620:
    throw_null();
  }
  if (self_00->skins == NULL) {
    ppLVar3 = &self_00->headOffsets;
  }
  else {
    pVVar1 = CharacterData__GetCurrentSkinData(self_00,NULL);
    if (pVVar1 == NULL) goto LAB_07a8d620;
    ppLVar3 = &pVVar1->headOffsets;
  }
  return *ppLVar3;
}
//@@ 07a8d624 VampireSurvivors.Objects.Characters.CharacterController$$ApplySkinModifiers
void CharacterController__ApplySkinModifiers
               (CharacterController *self,void *a1)
{
  Skin *pVVar1;
  NumberTypes_EggFloat *pVVar2;
  NumberTypes_EggDouble *pVVar3;
  int iVar4;
  NumberTypes_EggFloat **ppVVar5;
  PlayerModifierStats *pVVar6;
  NumberTypes_EggDouble **ppVVar7;
  NumberTypes_EggFloat *a;
  float fVar8;
  if ((self->_currentCharacterData != NULL) &&
     (pVVar1 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,NULL),
     pVVar1 != NULL)) {
    if (self->_playerStats != NULL) {
      ppVVar5 = &self->_playerStats->Power;
      pVVar2 = EggFloat__op_Addition(*ppVVar5,(float)pVVar1->power,NULL);
      *ppVVar5 = pVVar2;
      if (self->_playerStats != NULL) {
        ppVVar5 = &self->_playerStats->Regen;
        pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->regen,NULL);
        *ppVVar5 = pVVar2;
        if (self->_playerStats != NULL) {
          ppVVar5 = &self->_playerStats->MaxHp;
          pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->maxHp,NULL);
          *ppVVar5 = pVVar2;
          if (self->_playerStats != NULL) {
            ppVVar5 = &self->_playerStats->Armor;
            pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->armor,NULL);
            *ppVVar5 = pVVar2;
            if (self->_playerStats != NULL) {
              ppVVar5 = &self->_playerStats->Area;
              pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->area,NULL);
              *ppVVar5 = pVVar2;
              if (self->_playerStats != NULL) {
                ppVVar5 = &self->_playerStats->Speed;
                pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->speed,NULL);
                *ppVVar5 = pVVar2;
                if (self->_playerStats != NULL) {
                  ppVVar5 = &self->_playerStats->Cooldown;
                  pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->cooldown,NULL);
                  *ppVVar5 = pVVar2;
                  if (self->_playerStats != NULL) {
                    ppVVar5 = &self->_playerStats->Duration;
                    pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->duration,NULL);
                    *ppVVar5 = pVVar2;
                    if (self->_playerStats != NULL) {
                      ppVVar5 = &self->_playerStats->Amount;
                      pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->amount,NULL);
                      *ppVVar5 = pVVar2;
                      if (self->_playerStats != NULL)
                      {
                        ppVVar5 = &self->_playerStats->MoveSpeed;
                        pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->moveSpeed,NULL);
                        *ppVVar5 = pVVar2;
                        if (self->_magnet != NULL) {
                          ppVVar5 = &self->_magnet->Radius;
                          a = *ppVVar5;
                          pVVar2 = EggFloat__op_Multiply(a,pVVar1->magnet,NULL);
                          pVVar2 = EggFloat__op_Addition(a,pVVar2,NULL);
                          *ppVVar5 = pVVar2;
                          if (self->_magnet != NULL) {
                            MagnetZone__RefreshSize(self->_magnet,NULL);
                            if (self->_playerStats !=
                                NULL) {
                              ppVVar5 = &self->_playerStats->Luck;
                              pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->luck,NULL);
                              *ppVVar5 = pVVar2;
                              if (self->_playerStats !=
                                  NULL) {
                                ppVVar5 = &self->_playerStats->Growth;
                                pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->growth,NULL);
                                *ppVVar5 = pVVar2;
                                if (self->_playerStats !=
                                    NULL) {
                                  ppVVar5 = &self->_playerStats->Greed;
                                  pVVar2 = EggFloat__op_Addition(*ppVVar5,pVVar1->greed,NULL)
                                  ;
                                  *ppVVar5 = pVVar2;
                                  if (self->_playerStats !=
                                      NULL) {
                                    ppVVar5 = &self->_playerStats->Curse;
                                    pVVar2 = EggFloat__op_Addition
                                                       (*ppVVar5,pVVar1->curse,NULL);
                                    *ppVVar5 = pVVar2;
                                    pVVar6 = self->_playerStats;
                                    if (pVVar6 != (PlayerModifierStats *)
                                                  0x0) {
                                      ppVVar7 = &pVVar6->Revivals;
                                      fVar8 = pVVar1->revivals;
                                      pVVar6->Shields = pVVar6->Shields + pVVar1->shields;
                                      pVVar3 = EggDouble__op_Addition
                                                         (*ppVVar7,(double)fVar8,NULL);
                                      *ppVVar7 = pVVar3;
                                      if (self->_playerStats !=
                                          NULL) {
                                        ppVVar5 = &self->_playerStats->ReRolls;
                                        pVVar2 = EggFloat__op_Addition
                                                           (*ppVVar5,pVVar1->reRolls,NULL);
                                        *ppVVar5 = pVVar2;
                                        if (self->_playerStats !=
                                            NULL) {
                                          ppVVar5 = &self->_playerStats->Skips;
                                          pVVar2 = EggFloat__op_Addition
                                                             (*ppVVar5,pVVar1->skips,NULL);
                                          *ppVVar5 = pVVar2;
                                          if (self->_playerStats !=
                                              NULL) {
                                            ppVVar5 = &self->_playerStats->Banish;
                                            pVVar2 = EggFloat__op_Addition
                                                               (*ppVVar5,pVVar1->banish,NULL)
                                            ;
                                            *ppVVar5 = pVVar2;
                                            if (((ulong)pVVar1->startingWeapon & 0xff) == 0) {
                                              iVar4 = self->_startingWeaponType;
                                            }
                                            else {
                                              iVar4 = (pVVar1->startingWeapon).value;
                                            }
                                            self->_startingWeaponType = iVar4;
                                            if ((self->_onEveryLevelUp !=
                                                 NULL) &&
                                               (pVVar1->onEveryLevelUp !=
                                                NULL)) {
                                              ModifierStats__Upgrade
                                                        (self->_onEveryLevelUp,
                                                         pVVar1->onEveryLevelUp,false,NULL);
                                            }
                                            fVar8 = (float)(*self->klass->vt_MaxHp)
                                                                     (self,self->klass->mi_MaxHp);
                                            self->_currentHp = fVar8;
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
    throw_null();
  }
  return;
}
//@@ 07a8da10 VampireSurvivors.Objects.Characters.CharacterController$$AddSkinWeapons
void CharacterController__AddSkinWeapons
               (CharacterController *self,void *a1)
{
  System_String *pSVar1;
  bool bVar2;
  int iVar3;
  Skin *pVVar4;
  GameManager *pVVar5;
  WeaponsFacade *pVVar6;
  AccessoriesFacade *self_00;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  System_String *pSStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  System_String *pSStack_60;
  uStack_70 = 0;
  puStack_68 = NULL;
  pSStack_60 = NULL;
  if ((self->_currentCharacterData == NULL) ||
     (pVVar4 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,NULL),
     pVVar4 == NULL)) {
    return;
  }
  if (pVVar4->exWeapons != NULL) {
    List_object___GetEnumerator(pVVar4->exWeapons,_MI_List_string__GetEnumerator__);
    puStack_68 = puStack_80;
    uStack_70 = uStack_88;
    pSStack_60 = pSStack_78;
    while (bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_string__MoveNext__),
          pSVar1 = pSStack_60, bVar2) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 == NULL) {
        throw_null();
      }
      pVVar6 = pVVar5->_weaponsFacade;
      iVar3 = Enum__Parse_Int32Enum_(pSVar1,_MI_Parse_WeaponType___);
      if (pVVar6 == NULL) {
        throw_null();
      }
      WeaponsFacade__AddWeapon(pVVar6,iVar3,self,true,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_string__Dispose__);
    if (pVVar4->exAccessories != NULL) {
      List_object___GetEnumerator(pVVar4->exAccessories,_MI_List_string__GetEnumerator__);
      pSStack_60 = pSStack_78;
      uStack_70 = 0;
      puStack_68 = &uStack_70;
      while (bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_string__MoveNext__)
            , pSVar1 = pSStack_60, bVar2) {
        pVVar5 = GM_TypeInfo->statics->Core;
        if (pVVar5 == NULL) {
          throw_null();
        }
        self_00 = pVVar5->_accessoriesFacade;
        iVar3 = Enum__Parse_Int32Enum_(pSVar1,_MI_Parse_WeaponType___);
        if (self_00 == NULL) {
          throw_null();
        }
        AccessoriesFacade__AddAccessory(self_00,iVar3,self,true,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_string__Dispose__);
      if (pVVar4->hiddenWeapons != NULL) {
        List_object___GetEnumerator(pVVar4->hiddenWeapons,_MI_List_string__GetEnumerator__);
        pSStack_60 = pSStack_78;
        uStack_70 = 0;
        puStack_68 = &uStack_70;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_string__MoveNext__);
          pSVar1 = pSStack_60;
          if (!bVar2) {
            Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_string__Dispose__);
            return;
          }
          pVVar5 = GM_TypeInfo->statics->Core;
          if (pVVar5 == NULL) break;
          pVVar6 = pVVar5->_weaponsFacade;
          iVar3 = Enum__Parse_Int32Enum_(pSVar1,_MI_Parse_WeaponType___);
          if (pVVar6 == NULL) {
            throw_null();
          }
          WeaponsFacade__AddHiddenWeapon(pVVar6,iVar3,self,true,false,NULL);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07a8299c VampireSurvivors.Objects.Characters.CharacterController$$PlayerStatsUpgrade
void CharacterController__PlayerStatsUpgrade
               (CharacterController *self,
               ModifierStats *other,bool multiplicativeMaxHp,void *a3)
{
  NumberTypes_EggFloat *pVVar1;
  NumberTypes_EggFloat **ppVVar2;
  NumberTypes_EggFloat *a;
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    return;
  }
  if ((self->_playerStats != NULL) &&
     (PlayerModifierStats__Upgrade(self->_playerStats,other,multiplicativeMaxHp,NULL),
     other != NULL)) {
    if (other->Magnet <= 0.0) {
      return;
    }
    if (self->_magnet != NULL) {
      ppVVar2 = &self->_magnet->Radius;
      a = *ppVVar2;
      pVVar1 = EggFloat__op_Multiply(a,other->Magnet,NULL);
      pVVar1 = EggFloat__op_Addition(a,pVVar1,NULL);
      *ppVVar2 = pVVar1;
      if (self->_magnet != NULL) {
        MagnetZone__RefreshSize(self->_magnet,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a8de24 VampireSurvivors.Objects.Characters.CharacterController$$AddValueToAttribute
void CharacterController__AddValueToAttribute
               (CharacterController *self,int weaponType,
               float value,void *a3)
{
  int statType;
  void *arg0;
  System_String *message;
  int iStack_34;
  Nullable_int NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0;
  if (self->PlayerStatsSharedWithFollowedCharacter == false) {
    NStack_28 = PowerUpData__GetPowerUpTypeFromWeaponType(weaponType,NULL);
    if (((ulong)NStack_28 & 0xff) == 0) {
      iStack_34 = weaponType;
      arg0 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_34);
      message = String__Format(_STR__Unable_to_find_an_attribute_for_weapon_,arg0,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(message,NULL);
    }
    else {
      statType = Nullable_Int32Enum___get_Value
                           ((Nullable_int)&NStack_28,_MI_Nullable_PowerUpType__get_Value__);
      CharacterController__AddValueToAttribute(self,statType,value,a3);
    }
  }
  return;
}
//@@ 07a8df50 VampireSurvivors.Objects.Characters.CharacterController$$AddValueToAttribute
void CharacterController__AddValueToAttribute
               (CharacterController *self,int statType,
               float value,void *a3)
{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  MagnetZone *pVVar4;
  NumberTypes_EggFloat *pVVar5;
  NumberTypes_EggDouble *pVVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  long lVar8;
  PlayerModifierStats *pVVar9;
  ulong uVar10;
  int *piVar11;
  BaseBody *pBVar12;
  NumberTypes_EggDouble **ppVVar13;
  UnityEngine_ILogger *pUVar14;
  NumberTypes_EggFloat **ppVVar15;
  float fVar16;
  float fVar17;
code_r0x07a8df90:
  if (self->PlayerStatsSharedWithFollowedCharacter != false) {
    return;
  }
  switch(statType) {
  case 0:
  case 0x33:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Power;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 1:
  case 0x37:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Regen;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 2:
  case 0x36:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->MaxHp;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 3:
  case 0x34:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Armor;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 4:
  case 0x38:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Area;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 5:
  case 0x3b:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Speed;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 6:
  case 0x35:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Cooldown;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 7:
  case 0x39:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Duration;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 8:
  case 0x3a:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Amount;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 9:
  case 0x3c:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->MoveSpeed;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 10:
  case 0x3d:
    if (self->_magnet != NULL) {
      ppVVar15 = &self->_magnet->Radius;
      pVVar5 = EggFloat__op_Addition(*ppVVar15,value,NULL);
      *ppVVar15 = pVVar5;
      pVVar4 = self->_magnet;
      if (pVVar4 != NULL) {
        pBVar12 = pVVar4->body;
        fVar17 = EggFloat__op_Implicit(pVVar4->Radius,NULL);
        fVar16 = EggFloat__op_Implicit(pVVar4->Radius,NULL);
        Nullable_float____ctor
                  ((Nullable_float)&stack0xffffffffffffffd8,-fVar16,_MI_Nullable_float___ctor__);
        fVar16 = EggFloat__op_Implicit(pVVar4->Radius,NULL);
        Nullable_float____ctor
                  ((Nullable_float)&stack0xffffffffffffffc8,-fVar16,_MI_Nullable_float___ctor__);
        if (pBVar12 == NULL) {
          throw_null();
        }
        (*pBVar12->klass->vt_setCircle)(fVar17,pBVar12,0,0,0,pBVar12->klass->mi_setCircle);
        return;
      }
    }
    goto code_r0x07a8e280;
  case 0xb:
  case 0x3e:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Luck;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0xc:
  case 0x32:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Growth;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0xd:
  case 0x3f:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Greed;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0xe:
  case 0x40:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Curse;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  default:
    goto LAB_07a8e1fc;
  case 0x11:
  case 0x41:
    if (self->_playerStats != NULL) {
      ppVVar13 = &self->_playerStats->Revivals;
      pVVar6 = EggDouble__op_Addition(*ppVVar13,(double)value,NULL);
      goto code_r0x03688054;
    }
    goto code_r0x07a8e280;
  case 0x42:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    uVar2 = _STR__Cannot_adjust_max_seals_from_here__;
    uVar7 = 0;
    if ((bRam000000000863efed & 1) == 0) {
      bRam000000000863efed = 1;
      uVar7 = extraout_x1;
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      uVar7 = extraout_x1_00;
    }
    if (cRam0000000008637cbd == '\0') {
      cRam0000000008637cbd = '\x01';
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    pUVar14 = Debug_TypeInfo->statics->s_Logger;
    if (pUVar14 == NULL) {
      throw_null();
    }
    lVar8 = *(long *)pUVar14;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 == 0) goto code_r0x06a78de4;
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    goto code_r0x06a78dcc;
  case 0x43:
    pVVar9 = self->_playerStats;
    if (pVVar9 != NULL) {
      pVVar9->Defang = value + pVVar9->Defang;
      return;
    }
    goto code_r0x07a8e280;
  case 0x44:
    pVVar9 = self->_playerStats;
    if (pVVar9 != NULL) {
      iVar1 = -0x80000000;
      if (value != INFINITY) {
        iVar1 = (int)value;
      }
      pVVar9->Charm = pVVar9->Charm + iVar1;
      return;
    }
    goto code_r0x07a8e280;
  case 0x45:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->ReRolls;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0x46:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Skips;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0x47:
    if (self->_playerStats == NULL)
    goto code_r0x07a8e280;
    ppVVar13 = (NumberTypes_EggDouble **)&self->_playerStats->Banish;
    pVVar5 = (NumberTypes_EggFloat *)*ppVVar13;
    break;
  case 0x48:
    CharacterController__AddValueToAttribute(self,0x33,value,a3);
    CharacterController__AddValueToAttribute(self,0x3b,value,a3);
    CharacterController__AddValueToAttribute(self,0x39,value,a3);
    if (self->_magnet != NULL) goto code_r0x07a8e008;
    goto code_r0x07a8e280;
  case 0x49:
    pVVar9 = self->_playerStats;
    if (pVVar9 != NULL) {
      pVVar9->Fever = value + pVVar9->Fever;
      return;
    }
    goto code_r0x07a8e280;
  case 0x4a:
    pVVar9 = self->_playerStats;
    if (pVVar9 != NULL) {
      pVVar9->InvulTimeBonus = value + pVVar9->InvulTimeBonus;
LAB_07a8e1fc:
      return;
    }
code_r0x07a8e280:
    throw_null();
  }
  pVVar6 = (NumberTypes_EggDouble *)
           EggFloat__op_Addition(pVVar5,value,NULL);
code_r0x03688054:
  *ppVVar13 = pVVar6;
  if (iRam0000000008865f40 != 0) {
    func_0x037770a0(1L << ((ulong)ppVVar13 >> 0xc & 0x3f),
                    ((ulong)ppVVar13 >> 0x12 & 0x7fff) * 8 + 0x8699f18);
  }
  return;
code_r0x07a8e008:
  fVar17 = EggFloat__op_Implicit(self->_magnet->Radius,NULL);
  value = value * fVar17;
  statType = 0x3d;
  goto code_r0x07a8df90;
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
code_r0x06a78dcc:
    if (*(long *)(piVar11 + -2) == lRam000000000821ae40) {
      puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 5) * 0x10 + 0x138);
      goto code_r0x06a78e04;
    }
  }
code_r0x06a78de4:
  puVar3 = (undefined8 *)func_0x036c1bd8(pUVar14,lRam000000000821ae40,5);
code_r0x06a78e04:
  (*(code *)*puVar3)(pUVar14,0,uVar2,puVar3[1]);
  return;
}
//@@ 07a8e284 VampireSurvivors.Objects.Characters.CharacterController$$GetAttributeValue
float CharacterController__GetAttributeValue
                (CharacterController *self,int statType,void *a2
                )
{
  int iVar1;
  NumberTypes_EggFloat *pVVar2;
  void *arg0;
  System_String *message;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  int iStack_24;
  switch(statType) {
  case 0:
  case 0x33:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Power;
code_r0x07a8e470:
      if (pVVar2 != NULL) {
        fVar5 = pVVar2->_val + pVVar2->_eggVal;
        if (((uint)fVar5 >> 0x17 & 0xff) < 0xff) {
          if (fVar5 == -INFINITY) {
            fVar5 = -3.4028235e+38;
          }
        }
        else {
          fVar5 = 3.4028235e+38;
        }
        return fVar5;
      }
      throw_null(0,0);
    }
    break;
  case 1:
  case 0x37:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Regen;
      goto code_r0x07a8e470;
    }
    break;
  case 2:
  case 0x36:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->MaxHp;
      goto code_r0x07a8e470;
    }
    break;
  case 3:
  case 0x34:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Armor;
      goto code_r0x07a8e470;
    }
    break;
  case 4:
  case 0x38:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Area;
      goto code_r0x07a8e470;
    }
    break;
  case 5:
  case 0x3b:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Speed;
      goto code_r0x07a8e470;
    }
    break;
  case 6:
  case 0x35:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Cooldown;
      goto code_r0x07a8e470;
    }
    break;
  case 7:
  case 0x39:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Duration;
      goto code_r0x07a8e470;
    }
    break;
  case 8:
  case 0x3a:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Amount;
      goto code_r0x07a8e470;
    }
    break;
  case 9:
  case 0x3c:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->MoveSpeed;
      goto code_r0x07a8e470;
    }
    break;
  case 10:
  case 0x3d:
    if (self->_magnet != NULL) {
      pVVar2 = self->_magnet->Radius;
      goto code_r0x07a8e470;
    }
    break;
  case 0xb:
  case 0x3e:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Luck;
      goto code_r0x07a8e470;
    }
    break;
  case 0xc:
  case 0x32:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Growth;
      goto code_r0x07a8e470;
    }
    break;
  case 0xd:
  case 0x3f:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Greed;
      goto code_r0x07a8e470;
    }
    break;
  case 0xe:
  case 0x40:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Curse;
      goto code_r0x07a8e470;
    }
    break;
  default:
    iStack_24 = statType;
    arg0 = (void *)func_0x0368822c(_PowerUpType_TypeInfo,&iStack_24);
    message = String__Format(_STR__Unknown_attribute_type__0__,arg0,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(message,NULL);
    return 0.0;
  case 0x11:
  case 0x41:
    if (self->_playerStats != NULL) {
      dVar6 = EggDouble__op_Implicit(self->_playerStats->Revivals,NULL);
      return (float)dVar6;
    }
    break;
  case 0x42:
    if (self->_playerOptions != NULL) {
      iVar1 = func_0x07669700(self->_playerOptions,0);
      return (float)iVar1;
    }
    break;
  case 0x43:
    if (self->_playerStats != NULL) {
      return self->_playerStats->Defang;
    }
    break;
  case 0x44:
    if (self->_playerStats != NULL) {
      return (float)self->_playerStats->Charm;
    }
    break;
  case 0x45:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->ReRolls;
      goto code_r0x07a8e470;
    }
    break;
  case 0x46:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Skips;
      goto code_r0x07a8e470;
    }
    break;
  case 0x47:
    if (self->_playerStats != NULL) {
      pVVar2 = self->_playerStats->Banish;
      goto code_r0x07a8e470;
    }
    break;
  case 0x48:
    init_method_metadata(0x821d4c8);
    uVar3 = object_new();
    uVar4 = init_method_metadata(0x82b2d50);
    func_0x05b3c240(uVar3,uVar4,0);
    uVar4 = init_method_metadata(0x8257350);
    throw_exc(uVar3,uVar4);
  case 0x49:
    if (self->_playerStats != NULL) {
      return self->_playerStats->Fever;
    }
    break;
  case 0x4a:
    if (self->_playerStats != NULL) {
      return self->_playerStats->InvulTimeBonus;
    }
  }
  throw_null();
}
//@@ 07a8e55c VampireSurvivors.Objects.Characters.CharacterController$$ApplyStatIncreaseWithIcon
void CharacterController__ApplyStatIncreaseWithIcon
               (CharacterController *self,int weaponType,
               float value,float uiDelay,void *a4)
{
  void *in_x3;
  CharacterController__AddValueToAttribute(self,weaponType,value,a4);
  CharacterController__DisplayStatChangeIcon(self,weaponType,value,uiDelay,(Nullable_int)0x0,in_x3);
  return;
}
//@@ 07a8e5a0 VampireSurvivors.Objects.Characters.CharacterController$$DisplayStatChangeIcon
void CharacterController__DisplayStatChangeIcon
               (CharacterController *self,int weaponType,
               float value,float uiDelay,Nullable_int sfxType,void *a5)
{
  int weaponType_00;
  SoundManager_c *pVVar1;
  void *self_00;
  System_Action *self_01;
  void *self_02;
  System_String *value_00;
  GameManager *pVVar2;
  GizmoManager *self_03;
  float self_04;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  self_00 = (void *)object_new(___c__DisplayClass690_0_TypeInfo);
  __c__DisplayClass690_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(float *)((long)self_00 + 0x14) = value;
    *(int *)((long)self_00 + 0x10) = weaponType;
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if (0.0 < uiDelay) {
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass690_0__DisplayStatChangeIcon_b__0__,
                    NULL);
      TimerHelper__RegisterMillisUI
                (uiDelay,self_01,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_02,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (self_02 != NULL) {
      *(undefined4 *)((long)self_02 + 0x20) = 0;
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_02 + 0x14) = uStack_48;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (sfxType.value,self_02,0.0,3,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        self_03 = pVVar2->_gizmoManager;
        weaponType_00 = *(int *)((long)self_00 + 0x10);
        value_00 = Single__ToString(self_04,(float *)((long)self_00 + 0x14));
        if (self_03 != NULL) {
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          GizmoManager__DisplayWeaponIconOverhead
                    (self_03,weaponType_00,value_00,(Nullable_int)&uStack_60,self,1.0,
                     (UnityEngine_Vector2)0x0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a8e7ec VampireSurvivors.Objects.Characters.CharacterController$$ApplyStatIncreaseWithIcon
void CharacterController__ApplyStatIncreaseWithIcon
               (CharacterController *self,int statType,
               float value,float uiDelay,void *a4)
{
  void *in_x3;
  CharacterController__AddValueToAttribute(self,statType,value,a4);
  CharacterController__DisplayStatChangeIcon(self,statType,value,uiDelay,(Nullable_int)0x0,in_x3);
  return;
}
//@@ 07a8e830 VampireSurvivors.Objects.Characters.CharacterController$$DisplayStatChangeIcon
void CharacterController__DisplayStatChangeIcon
               (CharacterController *self,int powerUpType,
               float value,float uiDelay,Nullable_int sfxType,void *a5)
{
  int statType;
  SoundManager_c *pVVar1;
  void *self_00;
  System_Action *self_01;
  void *self_02;
  System_String *value_00;
  GameManager *pVVar2;
  GizmoManager *self_03;
  float self_04;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  self_00 = (void *)object_new(___c__DisplayClass692_0_TypeInfo);
  __c__DisplayClass692_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(float *)((long)self_00 + 0x14) = value;
    *(int *)((long)self_00 + 0x10) = powerUpType;
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if (0.0 < uiDelay) {
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass692_0__DisplayStatChangeIcon_b__0__,
                    NULL);
      TimerHelper__RegisterMillisUI
                (uiDelay,self_01,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
    self_02 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_02,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (self_02 != NULL) {
      *(undefined4 *)((long)self_02 + 0x20) = 0;
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_02 + 0x14) = uStack_48;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (sfxType.value,self_02,0.0,3,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        self_03 = pVVar2->_gizmoManager;
        statType = *(int *)((long)self_00 + 0x10);
        value_00 = Single__ToString(self_04,(float *)((long)self_00 + 0x14));
        if (self_03 != NULL) {
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          GizmoManager__DisplayPowerUpIconOverhead
                    (self_03,statType,value_00,(Nullable_int)&uStack_60,self,1.0,
                     (UnityEngine_Vector2)0x0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a8ea7c VampireSurvivors.Objects.Characters.CharacterController$$ApplyEquipmentBuff
void CharacterController__ApplyEquipmentBuff
               (CharacterController *self,bool isWeaponBuff,
               bool isAccessoryBuff,bool isRemoved,void *a4)
{
  ModifierStats *self_00;
  void *a3;
  a3 = (void *)(ulong)isRemoved;
  if (self->_PlayerIndex < 0) {
    return;
  }
  self_00 = (ModifierStats *)object_new(ModifierStats_TypeInfo);
  ModifierStats___ctor(self_00,NULL);
  if (self->_onEveryEquipment != NULL) {
    if (self_00 == NULL) goto LAB_07a8eb78;
    a3 = NULL;
    ModifierStats__Upgrade(self_00,self->_onEveryEquipment,false,NULL);
  }
  if ((isWeaponBuff) && (self->_onEveryWeapon != NULL)) {
    if (self_00 == NULL) goto LAB_07a8eb78;
    a3 = NULL;
    ModifierStats__Upgrade(self_00,self->_onEveryWeapon,false,NULL);
  }
  if ((isAccessoryBuff) &&
     (self->_onEveryAccessory != NULL)) {
    if (self_00 == NULL) goto LAB_07a8eb78;
    a3 = NULL;
    ModifierStats__Upgrade(self_00,self->_onEveryAccessory,false,NULL);
  }
  if (isRemoved) {
    if (self_00 == NULL) {
LAB_07a8eb78:
      throw_null();
    }
    ModifierStats__Invert(self_00,NULL);
  }
  CharacterController__PlayerStatsUpgrade(self,self_00,false,a3);
  return;
}
//@@ 07a8eb7c VampireSurvivors.Objects.Characters.CharacterController$$AddActiveRapidFire
void CharacterController__AddActiveRapidFire
               (CharacterController *self,float cooldownChange,
               float speedChange,float duration,void *a4)
{
  if (self->_classSupport != NULL)
  {
    CharacterController_Support__AddActiveRapidFire
              (self->_classSupport,cooldownChange,speedChange,duration,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8eb94 VampireSurvivors.Objects.Characters.CharacterController$$AddActiveHeartRefresh
void CharacterController__AddActiveHeartRefresh
               (CharacterController *self,float statChange1,
               float statChange2,float duration,void *a4)
{
  if (self->_classSupport != NULL)
  {
    CharacterController_Support__AddActiveHeartRefresh
              (self->_classSupport,statChange1,statChange2,duration,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8ebac VampireSurvivors.Objects.Characters.CharacterController$$AddActiveKarmaCoin
void CharacterController__AddActiveKarmaCoin
               (CharacterController *self,void *a1)
{
  if (self->_classSupport != NULL)
  {
    CharacterController_Support__AddKarmaCoin(self->_classSupport,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8ebc4 VampireSurvivors.Objects.Characters.CharacterController$$AddActiveMirrorOfTruth
void CharacterController__AddActiveMirrorOfTruth
               (CharacterController *self,float statChange1,
               float statChange2,float duration,void *a4)
{
  if (self->_classSupport != NULL)
  {
    CharacterController_Support__AddActiveMirrorOfTruth
              (self->_classSupport,statChange1,statChange2,duration,NULL);
    return;
  }
  throw_null();
}
//@@ 07a8ebdc VampireSurvivors.Objects.Characters.CharacterController$$SetExtraVisualsVisible
void CharacterController__SetExtraVisualsVisible
               (CharacterController *self,bool show,void *a2)
{
  return;
}
//@@ 07a8ebe0 VampireSurvivors.Objects.Characters.CharacterController$$SetMovementAI
void CharacterController__SetMovementAI
               (CharacterController *self,int aiType,
               CharacterController *followedCharacter,void *a3)
{
  Algorithm_CharacterADControl **ppVVar1;
  bool bVar2;
  Algorithm_CharacterADControl *pVVar3;
  CharacterData *pVVar4;
  float fVar5;
  Nullable_float NStack_38;
  ppVVar1 = &self->_deficiencyControl;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  if (aiType == 0) {
    *ppVVar1 = NULL;
    return;
  }
  pVVar3 = *ppVVar1;
  if (pVVar3 == NULL) {
    pVVar3 = (Algorithm_CharacterADControl *)
             object_new(CharacterADControl_TypeInfo);
    CharacterADControl___ctor(pVVar3,NULL);
    *ppVVar1 = pVVar3;
    pVVar3 = *ppVVar1;
    if (pVVar3 == NULL) goto LAB_07a8eda0;
  }
  CharacterADControl__SetAIType(pVVar3,aiType,self,followedCharacter,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality
                    ((UnityEngine_Object *)followedCharacter,NULL,NULL);
  if (bVar2) {
    if (followedCharacter == NULL)
    goto LAB_07a8eda0;
    self->_player = followedCharacter->_player;
    if (followedCharacter->_currentCharacterData ==
        NULL) goto LAB_07a8eda0;
    pVVar3 = self->_deficiencyControl;
    NStack_38 = followedCharacter->_currentCharacterData->extraFollowerDistance;
    if (pVVar3 == NULL) goto LAB_07a8eda0;
    pVVar3->TargetPatrolOffset = NStack_38.value;
  }
  else {
    self->_player = NULL;
    pVVar3 = self->_deficiencyControl;
    if (pVVar3 == NULL) goto LAB_07a8eda0;
    pVVar3->TargetPatrolOffset = 0.0;
  }
  pVVar4 = self->_currentCharacterData;
  if (pVVar4 != NULL) {
    pVVar3->PatrolOffset = (pVVar4->extraFollowerDistance).value;
    NStack_38 = pVVar4->cinematicFollowerDistance;
    if (((ulong)NStack_38 & 0xff) != 0) {
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__)
      ;
      pVVar3->CinematicPatrolOffset = fVar5;
    }
    return;
  }
LAB_07a8eda0:
  throw_null();
}
//@@ 07a8eda4 VampireSurvivors.Objects.Characters.CharacterController$$DoesWantPickup
bool CharacterController__DoesWantPickup
               (CharacterController *self,
               Pickup *pickup,void *a2)
{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  if (pickup == NULL) {
    throw_null();
  }
  uVar3 = (*pickup->klass->vt_CanCharacterCollectPickup)
                    (pickup,self->_characterType,pickup->klass->mi_CanCharacterCollectPickup);
  if ((uVar3 & 1) == 0) {
LAB_07a8eea0:
    bVar2 = false;
  }
  else {
    iVar1 = self->_pickupMode;
    if (iVar1 < 3) {
      if (iVar1 == 1) {
        iVar1 = pickup->PickupType;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = ItemTypeExtensions__IsXpGem(iVar1,NULL);
        if (!bVar2) {
          iVar1 = pickup->PickupType;
          if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = ItemTypeExtensions__IsAnyCoinAward(iVar1,NULL);
          return bVar2;
        }
      }
      else if (iVar1 == 2) {
        iVar1 = pickup->PickupType;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = ItemTypeExtensions__IsXpGem(iVar1,NULL);
        if (!bVar2) {
          iVar1 = pickup->PickupType;
          if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = ItemTypeExtensions__IsAnyCoinAward(iVar1,NULL);
          if (!bVar2) {
            iVar1 = pickup->PickupType;
            if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = ItemTypeExtensions__IsDefaultHealthPickup(iVar1,NULL);
            return bVar2;
          }
        }
      }
    }
    else if (iVar1 == 3) {
      iVar1 = pickup->PickupType;
      if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = ItemTypeExtensions__IsXpGem(iVar1,NULL);
      if (!bVar2) {
        iVar1 = pickup->PickupType;
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = ItemTypeExtensions__IsAnyCoinAward(iVar1,NULL);
        if (!bVar2) {
          iVar1 = pickup->PickupType;
          if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = ItemTypeExtensions__IsDefaultHealthPickup(iVar1,NULL);
          if ((!bVar2) && (pickup->PickupType != 0xd2)) {
            if (pickup->PickupType == 0x12) {
              bVar2 = false;
              if (self->_deficiencyControl !=
                  NULL) {
                bVar2 = self->_deficiencyControl->LevelupType == 3;
              }
              if (-1 < self->_PlayerIndex) {
                return false;
              }
              return bVar2;
            }
            goto LAB_07a8eea0;
          }
        }
      }
    }
    else if (iVar1 == 4) goto LAB_07a8eea0;
    bVar2 = true;
  }
  return bVar2;
}
//@@ 07a8efc4 VampireSurvivors.Objects.Characters.CharacterController$$SetCustomDamageOverlayRenderer
void CharacterController__SetCustomDamageOverlayRenderer
               (CharacterController *self,
               UnityEngine_SpriteRenderer *renderer,void *a2)
{
  self->_customDamageOverlayRenderer = renderer;
  return;
}
//@@ 07a8efd4 VampireSurvivors.Objects.Characters.CharacterController$$get_ActiveStatusEffects
void * CharacterController__get_ActiveStatusEffects
                 (CharacterController *self,void *a1)
{
  return self->ActiveStatusEffects;
}
//@@ 07a8efdc VampireSurvivors.Objects.Characters.CharacterController$$get_ActiveStatusEffectsEffectTypeLookup
void * CharacterController__get_ActiveStatusEffectsEffectTypeLookup
                 (CharacterController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectTypeLookup;
}
//@@ 07a8efe4 VampireSurvivors.Objects.Characters.CharacterController$$get_ActiveStatusEffectsEffectSourceLookup
void * CharacterController__get_ActiveStatusEffectsEffectSourceLookup
                 (CharacterController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectSourceLookup;
}
//@@ 07a8efec VampireSurvivors.Objects.Characters.CharacterController$$get_ActiveStatusEffectsByTypeSourceHash
void * CharacterController__get_ActiveStatusEffectsByTypeSourceHash
                 (CharacterController *self,void *a1)
{
  return self->ActiveStatusEffectsByTypeSourceHash;
}
//@@ 07a8eff4 VampireSurvivors.Objects.Characters.CharacterController$$get_AppliedStatusEffectStatModifications
void * CharacterController__get_AppliedStatusEffectStatModifications
                 (CharacterController *self,void *a1)
{
  return self->AppliedStatusEffectStatModifications;
}
//@@ 07a8effc VampireSurvivors.Objects.Characters.CharacterController$$get_StatusEffectVfxTarget
UnityEngine_Transform *
CharacterController__get_StatusEffectVfxTarget
          (CharacterController *self,void *a1)
{
  return self->_cachedTransform;
}
//@@ 07a8f004 VampireSurvivors.Objects.Characters.CharacterController$$get_MainRenderer
UnityEngine_SpriteRenderer *
CharacterController__get_MainRenderer
          (CharacterController *self,void *a1)
{
  return self->_CharacterRenderer;
}
//@@ 07a8f00c VampireSurvivors.Objects.Characters.CharacterController$$get_MainAnimation
SpriteAnimation *
CharacterController__get_MainAnimation
          (CharacterController *self,void *a1)
{
  return self->_spriteAnimation;
}
//@@ 07a8f014 VampireSurvivors.Objects.Characters.CharacterController$$get_Damageable
void * CharacterController__get_Damageable
                 (CharacterController *self,void *a1)
{
  return self;
}
//@@ 07a8f018 VampireSurvivors.Objects.Characters.CharacterController$$get_IsCharacter
bool CharacterController__get_IsCharacter
               (CharacterController *self,void *a1)
{
  return true;
}
//@@ 07a8f020 VampireSurvivors.Objects.Characters.CharacterController$$get_StatusEffectResistances
void * CharacterController__get_StatusEffectResistances
                 (CharacterController *self,void *a1)
{
  return self->StatusEffectResistances;
}
//@@ 07a8f028 VampireSurvivors.Objects.Characters.CharacterController$$TestStatusEffectResistance
bool CharacterController__TestStatusEffectResistance
               (CharacterController *self,
               StatusEffect *statusEffect,void *a2)
{
  bool bVar1;
  int key;
  ArcanaManager *self_00;
  GameManager *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  float fVar3;
  float fStack_24;
  fStack_24 = 0.0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (self_00 = pVVar2->_arcanaManager, self_00 == NULL))
  goto LAB_07a8f134;
  bVar1 = ArcanaManager__HasArcanaImmunityToEffect(self_00,statusEffect,NULL);
  if (bVar1) {
LAB_07a8f09c:
    bVar1 = true;
  }
  else {
    if (statusEffect == NULL) {
LAB_07a8f134:
      throw_null();
    }
    self_01 = self->StatusEffectResistances;
    key = (*statusEffect->klass->vt_get_EffectType)
                    (statusEffect,statusEffect->klass->mi_get_EffectType);
    if (self_01 == NULL) goto LAB_07a8f134;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self_01,key,&fStack_24,_MI_Dictionary_StatusEffectType__float__TryGetValue__)
    ;
    if (bVar1) {
      if (1.0 <= fStack_24) goto LAB_07a8f09c;
      if (fStack_24 != 0.0) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 != NULL) {
          fVar3 = GameManager__GetChanceFromArray(pVVar2,NULL);
          return fVar3 < fStack_24;
        }
        goto LAB_07a8f134;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 07a8f138 VampireSurvivors.Objects.Characters.CharacterController$$TestStatusEffectResistance
bool CharacterController__TestStatusEffectResistance
               (CharacterController *self,int effectType,
               void *a2)
{
  bool bVar1;
  ArcanaManager *self_00;
  void *a2_00;
  GameManager *pVVar2;
  float fVar3;
  float fStack_24;
  fStack_24 = 0.0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (self_00 = pVVar2->_arcanaManager, self_00 == NULL))
  {
LAB_07a8f244:
    throw_null();
  }
  a2_00 = NULL;
  bVar1 = ArcanaManager__HasArcanaImmunityToEffect(self_00,effectType,NULL);
  if ((bVar1) ||
     ((self->_ignoreNegativeStatusEffects != false &&
      (bVar1 = CharacterController__IsStatusEffectNegative(self,effectType,a2_00), bVar1)))) {
LAB_07a8f228:
    bVar1 = true;
  }
  else {
    if (self->StatusEffectResistances == NULL)
    goto LAB_07a8f244;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->StatusEffectResistances,effectType,&fStack_24,
                       _MI_Dictionary_StatusEffectType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) goto LAB_07a8f228;
      if (fStack_24 != 0.0) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 != NULL) {
          fVar3 = GameManager__GetChanceFromArray(pVVar2,NULL);
          return fVar3 < fStack_24;
        }
        goto LAB_07a8f244;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 07a8f2a0 VampireSurvivors.Objects.Characters.CharacterController$$ApplyPersistentTintFromStatus
void CharacterController__ApplyPersistentTintFromStatus
               (CharacterController *self,uint persistentTint,
               int priority,void *a3)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  if (priority < self->_persistentTintPriority) {
    return;
  }
  spriteRenderer = self->_CharacterRenderer;
  self->_persistentTint = persistentTint;
  self->_persistentTintPriority = priority;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,persistentTint,NULL);
  return;
}
//@@ 07a8acfc VampireSurvivors.Objects.Characters.CharacterController$$RemovePersistentTintFromStatus
void CharacterController__RemovePersistentTintFromStatus
               (CharacterController *self,void *a1)
{
  uint tint;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  if ((bRam00000000086515c3 & 1) == 0) {
    bRam00000000086515c3 = 1;
    a1 = extraout_x1;
  }
  self->_persistentTintPriority = 0;
  CharacterController__RecalculateDefaultTint(self,a1);
  spriteRenderer = self->_CharacterRenderer;
  tint = self->_persistentTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tint,NULL);
  return;
}
//@@ 07a8f334 VampireSurvivors.Objects.Characters.CharacterController$$RecalculateDefaultTint
void CharacterController__RecalculateDefaultTint
               (CharacterController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  if ((bRam00000000086515c4 & 1) == 0) {
    bRam00000000086515c4 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->ActiveStatusEffects != NULL) {
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_StatusEffect__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_StatusEffect__Dispose__);
        if (self->_persistentTintPriority < 1) {
          self->_persistentTint = 0xffffff;
        }
        return;
      }
      if (lStack_38 == 0) break;
      if (((*(byte *)(lStack_38 + 0x2c) & 1) != 0) &&
         (self->_persistentTintPriority < *(int *)(lStack_38 + 0x28))) {
        self->_persistentTint = *(uint *)(lStack_38 + 0x30);
        self->_persistentTintPriority = *(int *)(lStack_38 + 0x28);
      }
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07a8f49c VampireSurvivors.Objects.Characters.CharacterController$$ApplyStatModificationsFromStatuses
void CharacterController__ApplyStatModificationsFromStatuses
               (CharacterController *self,void *statMods,
               void *a2)
{
  uint key;
  void *item;
  bool bVar1;
  int iVar2;
  void *a1;
  void *a1_00;
  void *in_x3;
  float fVar3;
  float fVar4;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  void *pvStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pvStack_70 = NULL;
  if (statMods == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
  pvStack_70 = pvStack_88;
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_80,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
    item = pvStack_70;
    if (!bVar1) {
      Enumerator_object___Dispose
                ((int)&uStack_80,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      return;
    }
    if (pvStack_70 == NULL) {
      throw_null();
    }
    key = *(uint *)((long)pvStack_70 + 0x10);
    if ((int)key < 10) {
      if (key < 8) {
LAB_07a8f624:
        if (self->_maxPositiveStatModifierFromStatusEffects ==
            NULL) {
          throw_null();
        }
        fVar4 = *(float *)((long)pvStack_70 + 0x14);
        fVar3 = Dictionary_Int32Enum__float___get_Item
                          (self->_maxPositiveStatModifierFromStatusEffects,key,
                           _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        if (fVar4 <= fVar3) {
          if (self->_maxNegativeStatModifierFromStatusEffects ==
              NULL) {
            throw_null();
          }
          fVar4 = *(float *)((long)item + 0x14);
          fVar3 = Dictionary_Int32Enum__float___get_Item
                            (self->_maxNegativeStatModifierFromStatusEffects,
                             *(int *)((long)item + 0x10),
                             _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
          if (fVar4 < fVar3) {
            CharacterController__ApplyStrongestStatModification
                      (self,*(int *)((long)item + 0x10),false,*(float *)((long)item + 0x14),in_x3);
          }
        }
        else {
          CharacterController__ApplyStrongestStatModification
                    (self,*(int *)((long)item + 0x10),true,*(float *)((long)item + 0x14),in_x3);
        }
      }
      else if (key == 8) {
        iVar2 = CharacterController__GetAppliedStatModificationCount(self,8,a2);
        if (iVar2 == 0) {
          CharacterController__ApplyStasis(self,a1_00);
        }
      }
      else if (key == 9) {
        iVar2 = CharacterController__GetAppliedStatModificationCount(self,9,a2);
        if (iVar2 == 0) {
          CharacterController__ApplyStun(self,a1);
        }
      }
      else {
LAB_07a8f6a0:
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
      }
    }
    else if (1 < key - 0xb) {
      if (key - 0xd < 2) goto LAB_07a8f624;
      if (key != 10) goto LAB_07a8f6a0;
      self->IsDisarmed = true;
    }
    if (self->AppliedStatusEffectStatModifications == NULL) {
      throw_null();
    }
    a2 = _MI_HashSet_StatusEffectStatModification__Add__;
    bVar1 = HashSet_object___Add
                      (self->AppliedStatusEffectStatModifications,item,
                       _MI_HashSet_StatusEffectStatModification__Add__);
    if (!bVar1) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__Failed_to_add_StatMod_to_AppliedStatusE,NULL);
    }
  } while( true );
}
//@@ 07a8ffcc VampireSurvivors.Objects.Characters.CharacterController$$RemoveStatModificationsFromStatuses
void CharacterController__RemoveStatModificationsFromStatuses
               (CharacterController *self,void *statMods,
               void *a2)
{
  uint key;
  bool bVar1;
  undefined8 uVar2;
  void *item;
  bool bVar3;
  int iVar4;
  StatusEffect *pWVar5;
  void *a1;
  void *a1_00;
  void *a2_00;
  void *in_x3;
  float fVar6;
  float fVar7;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  void *pvStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  pvStack_80 = NULL;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pvStack_a0 = NULL;
  if (statMods == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
  pvStack_80 = pvStack_b8;
  do {
    while( true ) {
      uVar2 = uStack_c8;
      bVar3 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
      item = pvStack_80;
      if (!bVar3) {
        Enumerator_object___Dispose
                  ((int)&uStack_90,_MI_Enumerator_StatusEffectStatModification__Dispose__);
        return;
      }
      if (self->AppliedStatusEffectStatModifications == NULL) {
        throw_null();
      }
      a2_00 = _MI_HashSet_StatusEffectStatModification__Contains__;
      bVar3 = HashSet_object___Contains
                        (self->AppliedStatusEffectStatModifications,pvStack_80,
                         _MI_HashSet_StatusEffectStatModification__Contains__);
      if (bVar3) break;
LAB_07a902a4:
      bVar1 = false;
      bVar3 = false;
LAB_07a902ac:
      if (self->AppliedStatusEffectStatModifications == NULL) {
        throw_null();
      }
      HashSet_object___Remove
                (self->AppliedStatusEffectStatModifications,item,
                 _MI_HashSet_StatusEffectStatModification__Remove__);
      if (bVar3) {
        if (self->AppliedStatusEffectStatModifications == NULL) {
          throw_null();
        }
        HashSet_object___GetEnumerator
                  (self->AppliedStatusEffectStatModifications,
                   _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
        uStack_c8 = 0;
        puStack_a8 = puStack_c0;
        uStack_b0 = uVar2;
        pvStack_a0 = pvStack_b8;
        fVar6 = 0.0;
        while (bVar3 = Enumerator_object___MoveNext
                                 ((int)&uStack_b0,
                                  _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar3) {
          if (pvStack_a0 == NULL) {
            throw_null();
          }
          if (item == NULL) {
            throw_null();
          }
          if ((*(int *)((long)pvStack_a0 + 0x10) == *(int *)((long)item + 0x10)) &&
             (fVar6 < *(float *)((long)pvStack_a0 + 0x14))) {
            fVar6 = *(float *)((long)pvStack_a0 + 0x14);
          }
        }
        Enumerator_object___Dispose
                  ((int)&uStack_b0,_MI_Enumerator_StatusEffectStatModification__Dispose__);
        if (item == NULL) {
          throw_null();
        }
        CharacterController__ApplyStrongestStatModification
                  (self,*(int *)((long)item + 0x10),true,fVar6,in_x3);
        puStack_c0 = &uStack_b0;
      }
      else if (bVar1) {
        if (self->AppliedStatusEffectStatModifications == NULL) {
          throw_null();
        }
        HashSet_object___GetEnumerator
                  (self->AppliedStatusEffectStatModifications,
                   _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
        uStack_c8 = 0;
        puStack_a8 = puStack_c0;
        uStack_b0 = uVar2;
        pvStack_a0 = pvStack_b8;
        fVar6 = 0.0;
        while (bVar3 = Enumerator_object___MoveNext
                                 ((int)&uStack_b0,
                                  _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar3) {
          if (pvStack_a0 == NULL) {
            throw_null();
          }
          if (item == NULL) {
            throw_null();
          }
          if ((*(int *)((long)pvStack_a0 + 0x10) == *(int *)((long)item + 0x10)) &&
             (*(float *)((long)pvStack_a0 + 0x14) < fVar6)) {
            fVar6 = *(float *)((long)pvStack_a0 + 0x14);
          }
        }
        Enumerator_object___Dispose
                  ((int)&uStack_b0,_MI_Enumerator_StatusEffectStatModification__Dispose__);
        if (item == NULL) {
          throw_null();
        }
        CharacterController__ApplyStrongestStatModification
                  (self,*(int *)((long)item + 0x10),false,fVar6,in_x3);
        puStack_c0 = &uStack_b0;
      }
    }
    if (item == NULL) {
      throw_null();
    }
    key = *(uint *)((long)item + 0x10);
    if ((int)key < 10) {
      if (7 < key) {
        if (key == 8) {
          iVar4 = CharacterController__GetAppliedStatModificationCount(self,8,a2_00);
          if (iVar4 == 1) {
            CharacterController__RemoveStasis(self,a1_00);
          }
        }
        else {
          if (key != 9) goto LAB_07a90258;
          iVar4 = CharacterController__GetAppliedStatModificationCount(self,9,a2_00);
          if (iVar4 == 1) {
            CharacterController__RemoveStun(self,a1);
          }
        }
        goto LAB_07a902a4;
      }
LAB_07a901ac:
      if (self->_maxPositiveStatModifierFromStatusEffects ==
          NULL) {
        throw_null();
      }
      fVar7 = *(float *)((long)item + 0x14);
      fVar6 = Dictionary_Int32Enum__float___get_Item
                        (self->_maxPositiveStatModifierFromStatusEffects,key,
                         _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
      if (fVar6 <= fVar7) {
        bVar1 = false;
        bVar3 = true;
      }
      else {
        if (self->_maxNegativeStatModifierFromStatusEffects ==
            NULL) {
          throw_null();
        }
        fVar7 = *(float *)((long)item + 0x14);
        fVar6 = Dictionary_Int32Enum__float___get_Item
                          (self->_maxNegativeStatModifierFromStatusEffects,
                           *(int *)((long)item + 0x10),
                           _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        if (fVar6 < fVar7) goto LAB_07a902a4;
        bVar3 = false;
        bVar1 = true;
      }
      goto LAB_07a902ac;
    }
    if (key - 0xb < 2) goto LAB_07a902a4;
    if (key - 0xd < 2) goto LAB_07a901ac;
    if (key == 10) {
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      in_x3 = NULL;
      pWVar5 = StatusEffectHelper__GetExistingStatusEffect(self,0xe,NULL,NULL);
      if (pWVar5 != NULL) goto LAB_07a902a4;
      bVar1 = false;
      bVar3 = false;
      self->IsDisarmed = false;
      goto LAB_07a902ac;
    }
LAB_07a90258:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
  } while( true );
}
//@@ 07a8f7d4 VampireSurvivors.Objects.Characters.CharacterController$$ApplyStrongestStatModification
void CharacterController__ApplyStrongestStatModification
               (CharacterController *self,int parameterType,
               bool positive,float value,void *a4)
{
  long lVar1;
  bool bVar2;
  void *pvVar3;
  NumberTypes_EggFloat **ppVVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  NumberTypes_EggFloat *pVVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_44;
  uStack_44 = 0;
  if (((self->_PlayerIndex < 0) &&
      (self->_deficiencyControl != NULL)) &&
     (self->_deficiencyControl->FollowerType == 1)) {
    return;
  }
  lVar1 = 0x530;
  if (!positive) {
    lVar1 = 0x528;
  }
  pSVar5 = *(System_Collections_Generic_Dictionary_TKey__TValue_ **)((long)&self->klass + lVar1);
  if (parameterType < 4) {
    if (parameterType < 2) {
      if (parameterType == 0) {
        if ((self->_playerStats != NULL) &&
           (pSVar5 != NULL)) {
          ppVVar4 = &self->_playerStats->Luck;
          pVVar6 = *ppVVar4;
          fVar7 = Dictionary_Int32Enum__float___get_Item
                            (pSVar5,0,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
          pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
          *ppVVar4 = pVVar6;
          Dictionary_Int32Enum__float___set_Item
                    (pSVar5,0,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
          if (self->_playerStats != NULL) {
            ppVVar4 = &self->_playerStats->Luck;
            pVVar6 = *ppVVar4;
            goto LAB_07a8fc58;
          }
        }
      }
      else {
        if (parameterType != 1) {
LAB_07a8fde0:
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(_STR__Invalid_StatusEffectParameterType_,NULL);
          return;
        }
        if ((self->_playerStats != NULL) &&
           (pSVar5 != NULL)) {
          ppVVar4 = &self->_playerStats->Power;
          pVVar6 = *ppVVar4;
          fVar7 = Dictionary_Int32Enum__float___get_Item
                            (pSVar5,1,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
          pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
          *ppVVar4 = pVVar6;
          Dictionary_Int32Enum__float___set_Item
                    (pSVar5,1,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
          if (self->_playerStats != NULL) {
            ppVVar4 = &self->_playerStats->Power;
            pVVar6 = *ppVVar4;
            goto LAB_07a8fc58;
          }
        }
      }
    }
    else if (parameterType == 2) {
      if (pSVar5 != NULL) {
        fVar9 = self->_maxHPModifier;
        pvVar3 = _MI_Dictionary_StatusEffectParameterType__float__get_Item__;
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (pSVar5,2,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        CharacterController__SetMaxHpModifier(self,fVar9 - fVar7,true,pvVar3);
        pvVar3 = _MI_Dictionary_StatusEffectParameterType__float__set_Item__;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar5,2,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
        CharacterController__SetMaxHpModifier(self,self->_maxHPModifier + value,true,pvVar3);
        return;
      }
    }
    else {
      if (parameterType != 3) goto LAB_07a8fde0;
      if ((self->_playerStats != NULL) &&
         (pSVar5 != NULL)) {
        ppVVar4 = &self->_playerStats->MoveSpeed;
        pVVar6 = *ppVVar4;
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (pSVar5,3,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
        *ppVVar4 = pVVar6;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar5,3,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
        if (self->_playerStats != NULL) {
          ppVVar4 = &self->_playerStats->MoveSpeed;
          pVVar6 = *ppVVar4;
          goto LAB_07a8fc58;
        }
      }
    }
  }
  else if (parameterType < 7) {
    if (parameterType == 4) {
      if ((self->_playerStats != NULL) &&
         (pSVar5 != NULL)) {
        ppVVar4 = &self->_playerStats->Speed;
        pVVar6 = *ppVVar4;
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (pSVar5,4,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
        *ppVVar4 = pVVar6;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar5,4,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
        if (self->_playerStats != NULL) {
          ppVVar4 = &self->_playerStats->Speed;
          pVVar6 = *ppVVar4;
LAB_07a8fc58:
          pVVar6 = EggFloat__op_Addition(pVVar6,value,NULL);
          *ppVVar4 = pVVar6;
          return;
        }
      }
    }
    else {
      if (parameterType != 5) goto LAB_07a8fde0;
      if ((self->_playerStats != NULL) &&
         (pSVar5 != NULL)) {
        ppVVar4 = &self->_playerStats->Cooldown;
        pVVar6 = *ppVVar4;
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (pSVar5,5,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
        pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
        *ppVVar4 = pVVar6;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar5,5,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
        if (self->_playerStats != NULL) {
          ppVVar4 = &self->_playerStats->Cooldown;
          pVVar6 = *ppVVar4;
          goto LAB_07a8fc58;
        }
      }
    }
  }
  else if (parameterType == 7) {
    if ((self->_playerStats != NULL) &&
       (pSVar5 != NULL)) {
      ppVVar4 = &self->_playerStats->Curse;
      pVVar6 = *ppVVar4;
      fVar7 = Dictionary_Int32Enum__float___get_Item
                        (pSVar5,7,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
      pVVar6 = EggFloat__op_Subtraction(pVVar6,fVar7,NULL);
      *ppVVar4 = pVVar6;
      Dictionary_Int32Enum__float___set_Item
                (pSVar5,7,value,_MI_Dictionary_StatusEffectParameterType__float__set_Item__);
      if (self->_playerStats != NULL) {
        ppVVar4 = &self->_playerStats->Curse;
        pVVar6 = *ppVVar4;
        goto LAB_07a8fc58;
      }
    }
  }
  else if (parameterType == 0xd) {
    if (self->DamageTypeResistances != NULL) {
      bVar2 = Dictionary_Int32Enum__float___TryGetValue
                        (self->DamageTypeResistances,1,&uStack_44,
                         _MI_Dictionary_DamageType__float__TryGetValue__);
      if (!bVar2) {
        if (self->DamageTypeResistances ==
            NULL) goto LAB_07a8fe20;
        Dictionary_Int32Enum__float___set_Item
                  (self->DamageTypeResistances,1,0.0,_MI_Dictionary_DamageType__float__set_Item__);
      }
      if (self->DamageTypeResistances != NULL)
      {
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (self->DamageTypeResistances,1,
                           _MI_Dictionary_DamageType__float__get_Item__);
        if (self->_maxNegativeStatModifierFromStatusEffects !=
            NULL) {
          fVar9 = Dictionary_Int32Enum__float___get_Item
                            (self->_maxNegativeStatModifierFromStatusEffects,0xd,
                             _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
          if (self->_maxPositiveStatModifierFromStatusEffects !=
              NULL) {
            fVar8 = Dictionary_Int32Enum__float___get_Item
                              (self->_maxPositiveStatModifierFromStatusEffects,0xd,
                               _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
            if (1.0 <= (fVar7 + fVar9) - fVar8) {
              return;
            }
            self_00 = self->DamageTypeResistances;
            if ((self_00 != NULL) &&
               (fVar7 = Dictionary_Int32Enum__float___get_Item
                                  (self_00,1,_MI_Dictionary_DamageType__float__get_Item__),
               pSVar5 != NULL)) {
              fVar9 = Dictionary_Int32Enum__float___get_Item
                                (pSVar5,0xd,
                                 _MI_Dictionary_StatusEffectParameterType__float__get_Item__);
              Dictionary_Int32Enum__float___set_Item
                        (self_00,1,fVar7 - fVar9,_MI_Dictionary_DamageType__float__set_Item__);
              Dictionary_Int32Enum__float___set_Item
                        (pSVar5,0xd,value,
                         _MI_Dictionary_StatusEffectParameterType__float__set_Item__);
              pSVar5 = self->DamageTypeResistances;
              if (pSVar5 != NULL) {
                fVar7 = Dictionary_Int32Enum__float___get_Item
                                  (pSVar5,1,_MI_Dictionary_DamageType__float__get_Item__);
                Dictionary_Int32Enum__float___set_Item
                          (pSVar5,1,fVar7 + value,_MI_Dictionary_DamageType__float__set_Item__);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (parameterType != 0xe) goto LAB_07a8fde0;
    if (pSVar5 != NULL) {
      fVar9 = self->DamageBlockChance;
      fVar7 = Dictionary_Int32Enum__float___get_Item
                        (pSVar5,0xe,_MI_Dictionary_StatusEffectParameterType__float__get_Item__);
      pvVar3 = _MI_Dictionary_StatusEffectParameterType__float__set_Item__;
      self->DamageBlockChance = fVar9 - fVar7;
      Dictionary_Int32Enum__float___set_Item(pSVar5,0xe,value,pvVar3);
      self->DamageBlockChance = self->DamageBlockChance + value;
      return;
    }
  }
LAB_07a8fe20:
  throw_null();
}
//@@ 07a8fe24 VampireSurvivors.Objects.Characters.CharacterController$$GetAppliedStatModificationCount
int CharacterController__GetAppliedStatModificationCount
              (CharacterController *self,int type,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->AppliedStatusEffectStatModifications == NULL) {
    throw_null();
  }
  HashSet_object___GetEnumerator
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
  iVar2 = 0;
  while( true ) {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      return iVar2;
    }
    if (lStack_38 == 0) break;
    if (*(int *)(lStack_38 + 0x10) == type) {
      iVar2 = iVar2 + 1;
    }
  }
  throw_null();
}
//@@ 07a90684 VampireSurvivors.Objects.Characters.CharacterController$$ApplyHealingFromStatuses
void CharacterController__ApplyHealingFromStatuses
               (CharacterController *self,float value,void *a2)
{
  (*self->klass->vt_RecoverHp)(self,1,0,0,self->klass->mi_RecoverHp);
  return;
}
//@@ 07a906a0 VampireSurvivors.Objects.Characters.CharacterController$$get_IsFrozen
bool CharacterController__get_IsFrozen
               (CharacterController *self,void *a1)
{
  return self->IsFrozen;
}
//@@ 07a906a8 VampireSurvivors.Objects.Characters.CharacterController$$set_IsFrozen
void CharacterController__set_IsFrozen
               (CharacterController *self,bool value,void *a2)
{
  self->IsFrozen = value;
  return;
}
//@@ 07a906b0 VampireSurvivors.Objects.Characters.CharacterController$$get_IsStunned
bool CharacterController__get_IsStunned
               (CharacterController *self,void *a1)
{
  return self->IsStunned;
}
//@@ 07a906b8 VampireSurvivors.Objects.Characters.CharacterController$$set_IsStunned
void CharacterController__set_IsStunned
               (CharacterController *self,bool value,void *a2)
{
  self->IsStunned = value;
  return;
}
//@@ 07a906c0 VampireSurvivors.Objects.Characters.CharacterController$$get_IsDisarmed
bool CharacterController__get_IsDisarmed
               (CharacterController *self,void *a1)
{
  return self->IsDisarmed;
}
//@@ 07a906c8 VampireSurvivors.Objects.Characters.CharacterController$$set_IsDisarmed
void CharacterController__set_IsDisarmed
               (CharacterController *self,bool value,void *a2)
{
  self->IsDisarmed = value;
  return;
}
//@@ 07a8ff68 VampireSurvivors.Objects.Characters.CharacterController$$ApplyStasis
void CharacterController__ApplyStasis
               (CharacterController *self,void *a1)
{
  self->IsFrozen = true;
  self->MoveSpeedMultiplier = 0.0;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__set_IsPaused
              ((BaseSpriteAnimation *)self->_spriteAnimation,true,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07a9060c VampireSurvivors.Objects.Characters.CharacterController$$RemoveStasis
void CharacterController__RemoveStasis
               (CharacterController *self,void *a1)
{
  self->IsFrozen = false;
  if (self->IsStunned != false) {
    return;
  }
  self->MoveSpeedMultiplier = 1.0;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__set_IsPaused
              ((BaseSpriteAnimation *)self->_spriteAnimation,false,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07a8ff94 VampireSurvivors.Objects.Characters.CharacterController$$ApplyStun
void CharacterController__ApplyStun
               (CharacterController *self,void *a1)
{
  self->IsStunned = true;
  self->MoveSpeedMultiplier = 0.0;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__set_IsPaused
              ((BaseSpriteAnimation *)self->_spriteAnimation,true,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07a90644 VampireSurvivors.Objects.Characters.CharacterController$$RemoveStun
void CharacterController__RemoveStun
               (CharacterController *self,void *a1)
{
  self->IsStunned = false;
  if (self->IsFrozen != false) {
    return;
  }
  self->MoveSpeedMultiplier = 1.0;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__set_IsPaused
              ((BaseSpriteAnimation *)self->_spriteAnimation,false,
               NULL);
    return;
  }
  throw_null();
}
//@@ 07a8ffc0 VampireSurvivors.Objects.Characters.CharacterController$$ApplyDisarmed
void CharacterController__ApplyDisarmed
               (CharacterController *self,void *a1)
{
  self->IsDisarmed = true;
  return;
}
//@@ 07a9067c VampireSurvivors.Objects.Characters.CharacterController$$RemoveDisarmed
void CharacterController__RemoveDisarmed
               (CharacterController *self,void *a1)
{
  self->IsDisarmed = false;
  return;
}
//@@ 07a87d64 VampireSurvivors.Objects.Characters.CharacterController$$ResetCachedStatusEffectStatModifiers
void CharacterController__ResetCachedStatusEffectStatModifiers
               (CharacterController *self,void *a1)
{
  int key;
  System_RuntimeTypeHandle handle;
  undefined8 uVar1;
  System_Type *enumType;
  System_Array *pSVar2;
  long lVar3;
  void *extraout_x1;
  ulong uVar4;
  Array_int *pAVar5;
  CharacterController_static *pVVar6;
  ulong uVar7;
  if ((bRam00000000086515c9 & 1) == 0) {
    bRam00000000086515c9 = 1;
    a1 = extraout_x1;
  }
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_StatusEffectParameterType_var;
  pAVar5 = CharacterController_TypeInfo->statics->_allStatusEffectParameterTypes;
  if (pAVar5 == NULL) {
    enumType = Type__GetTypeFromHandle(handle,NULL);
    pSVar2 = Enum__GetValues(enumType,NULL);
    uVar1 = _StatusEffectParameterType___TypeInfo;
    if (pSVar2 == NULL) {
      lVar3 = 0;
      CharacterController_TypeInfo->statics->_allStatusEffectParameterTypes = NULL;
      pVVar6 = CharacterController_TypeInfo->statics;
    }
    else {
      pAVar5 = (Array_int *)func_0x03688228(pSVar2,_StatusEffectParameterType___TypeInfo);
      if (pAVar5 == NULL) {
        throw_cast(pSVar2,uVar1);
      }
      CharacterController_TypeInfo->statics->_allStatusEffectParameterTypes = pAVar5;
      uVar1 = _StatusEffectParameterType___TypeInfo;
      pVVar6 = CharacterController_TypeInfo->statics;
      lVar3 = func_0x03688228(pSVar2,_StatusEffectParameterType___TypeInfo);
      if (lVar3 == 0) {
        throw_cast(pSVar2,uVar1);
      }
    }
    pAVar5 = CharacterController_TypeInfo->statics->_allStatusEffectParameterTypes;
    if (pAVar5 == NULL) {
LAB_07a87f28:
      throw_null();
    }
  }
  if (0 < (int)*(ulong *)&pAVar5->length) {
    uVar7 = 0;
    uVar4 = *(ulong *)&pAVar5->length & 0xffffffff;
    do {
      if (uVar4 <= uVar7) {
        throw_range();
      }
      if (self->_maxNegativeStatModifierFromStatusEffects ==
          NULL) goto LAB_07a87f28;
      key = pAVar5->items[uVar7];
      Dictionary_Int32Enum__float___set_Item
                (self->_maxNegativeStatModifierFromStatusEffects,key,0.0,
                 _MI_Dictionary_StatusEffectParameterType__float__set_Item__);
      if (self->_maxPositiveStatModifierFromStatusEffects ==
          NULL) goto LAB_07a87f28;
      Dictionary_Int32Enum__float___set_Item
                (self->_maxPositiveStatModifierFromStatusEffects,key,0.0,
                 _MI_Dictionary_StatusEffectParameterType__float__set_Item__);
      uVar4 = (ulong)(uint)pAVar5->length;
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)pAVar5->length);
  }
  return;
}
//@@ 07a878a8 VampireSurvivors.Objects.Characters.CharacterController$$ResetStatusEffectResistances
void CharacterController__ResetStatusEffectResistances
               (CharacterController *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  undefined8 uVar1;
  undefined8 uVar2;
  System_Type *enumType;
  System_Array *pSVar3;
  long lVar4;
  void *extraout_x1;
  ulong uVar5;
  Array_int *pAVar6;
  Array_int **ppAVar7;
  ulong uVar8;
  if ((bRam00000000086515ca & 1) == 0) {
    bRam00000000086515ca = 1;
    a1 = extraout_x1;
  }
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_StatusEffectType_var;
  pAVar6 = CharacterController_TypeInfo->statics->_allStatusEffectTypes;
  if (pAVar6 == NULL) {
    enumType = Type__GetTypeFromHandle(handle,NULL);
    pSVar3 = Enum__GetValues(enumType,NULL);
    uVar1 = _StatusEffectType___TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
      ppAVar7 = &CharacterController_TypeInfo->statics->_allStatusEffectTypes;
      *ppAVar7 = NULL;
    }
    else {
      pAVar6 = (Array_int *)func_0x03688228(pSVar3,_StatusEffectType___TypeInfo);
      uVar2 = _StatusEffectType___TypeInfo;
      if (pAVar6 == NULL) {
        throw_cast(pSVar3,uVar1);
      }
      ppAVar7 = &CharacterController_TypeInfo->statics->_allStatusEffectTypes;
      *ppAVar7 = pAVar6;
      lVar4 = func_0x03688228(pSVar3,uVar2);
      if (lVar4 == 0) {
        throw_cast(pSVar3,uVar2);
      }
    }
    pAVar6 = CharacterController_TypeInfo->statics->_allStatusEffectTypes;
    if (pAVar6 == NULL) {
LAB_07a87a38:
      throw_null();
    }
  }
  if (0 < (int)*(ulong *)&pAVar6->length) {
    uVar8 = 0;
    uVar5 = *(ulong *)&pAVar6->length & 0xffffffff;
    do {
      if (uVar5 <= uVar8) {
        throw_range();
      }
      if (self->StatusEffectResistances ==
          NULL) goto LAB_07a87a38;
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,pAVar6->items[uVar8],0.0,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      uVar5 = (ulong)(uint)pAVar6->length;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)pAVar6->length);
  }
  return;
}
//@@ 07a87a58 VampireSurvivors.Objects.Characters.CharacterController$$ApplyDefaultStatusEffectResistances
void CharacterController__ApplyDefaultStatusEffectResistances
               (CharacterController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam00000000086515cb & 1) == 0) {
    auVar3 = init_metadata(&MI_KeyValuePair_StatusEffectType__float__get_Value__);
    bRam00000000086515cb = 1;
  }
  uVar2 = auVar3._0_8_;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((self->_currentCharacterData != NULL) &&
     (self_00 = self->_currentCharacterData->statusEffectResistances, uVar2 = 0,
     self_00 != NULL)) {
    Dictionary_Int32Enum__float___GetEnumerator
              (self_00,_MI_Dictionary_StatusEffectType__float__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum__float___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__float___Dispose
                  ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__Dispose__);
        return;
      }
      if (self->StatusEffectResistances ==
          NULL) break;
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,(int)uStack_40,uStack_40._4_4_,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
    }
    throw_null();
  }
  throw_null(uVar2,auVar3._8_8_);
}
//@@ 07a809a4 VampireSurvivors.Objects.Characters.CharacterController$$ClearNegativeStatusEffects
void CharacterController__ClearNegativeStatusEffects
               (CharacterController *self,bool includeStunned,
               void *a2)
{
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,6,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,7,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,8,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,2,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,9,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,10,NULL,NULL);
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,0xd,NULL,NULL);
  if (includeStunned) {
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    StatusEffectHelper__RemoveAllStatusEffectsOfType(self,0x10,NULL,NULL);
    return;
  }
  return;
}
//@@ 07a906d0 VampireSurvivors.Objects.Characters.CharacterController$$SetIgnoreNegativeStatusEffects
void CharacterController__SetIgnoreNegativeStatusEffects
               (CharacterController *self,
               bool ignoreNegativeStausEffects,void *a2)
{
  self->_ignoreNegativeStatusEffects = ignoreNegativeStausEffects;
  return;
}
//@@ 07a8f248 VampireSurvivors.Objects.Characters.CharacterController$$IsStatusEffectNegative
bool CharacterController__IsStatusEffectNegative
               (CharacterController *self,int statusEffectType,
               void *a2)
{
  bool bVar1;
  if (self->negativeStatusEffects != NULL) {
    bVar1 = HashSet_Int32Enum___Contains
                      (self->negativeStatusEffects,statusEffectType,
                       _MI_HashSet_StatusEffectType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07a906d8 VampireSurvivors.Objects.Characters.CharacterController$$.ctor
void CharacterController___ctor
               (CharacterController *self,void *a1)
{
  undefined8 uVar1;
  ModifierStats_c *pVVar2;
  long lVar3;
  char cVar4;
  List_VampireSurvivors_CameraTarget *self_00;
  ModifierStats *pVVar5;
  OnEveryFollowerAdded *self_01;
  System_Collections_Generic_HashSet_T_ *self_02;
  PlayerModifierStats *self_03;
  List_int *self_04;
  List_VampireSurvivors_Objects_Weapons_Weapon *self_05;
  List_CharacterController_DamageBlocker *self_06;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar6;
  List_Wilson_Objects_StatusEffects_StatusEffect *self_07;
  void *pvVar7;
  void *extraout_x1;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 *pUVar9;
  UnityEngine_Vector2 UVar10;
  if ((bRam00000000086515ce & 1) == 0) {
    bRam00000000086515ce = 1;
    a1 = extraout_x1;
  }
  self->_showFullDeathInFinalStage = true;
  uVar1 = _List_CameraTarget__TypeInfo;
  self->_inBounds = true;
  self->_playDamageSFX = true;
  self->_startingWeaponType = 1;
  self->_characterType = 1;
  self_00 = (List_VampireSurvivors_CameraTarget *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_CameraTarget___ctor__);
  self->_previousCamTargets = self_00;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  lVar3 = _Vector2_TypeInfo;
  pVVar2 = ModifierStats_TypeInfo;
  self->_currentDirection = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  self->_currentDirectionRaw = **(UnityEngine_Vector2 **)(lVar3 + 0xb8);
  self->_lastWalkablePosition = **(UnityEngine_Vector2 **)(lVar3 + 0xb8);
  self->_lastFlyablePosition = **(UnityEngine_Vector2 **)(lVar3 + 0xb8);
  self->_lastMovementDirection = **(UnityEngine_Vector2 **)(lVar3 + 0xb8);
  pVVar5 = (ModifierStats *)object_new(pVVar2);
  ModifierStats___ctor(pVVar5,NULL);
  self->_onEveryLevelUp = pVVar5;
  pVVar5 = (ModifierStats *)object_new(ModifierStats_TypeInfo);
  ModifierStats___ctor(pVVar5,NULL);
  self->_onEveryAccessory = pVVar5;
  pVVar5 = (ModifierStats *)object_new(ModifierStats_TypeInfo);
  ModifierStats___ctor(pVVar5,NULL);
  self->_onEveryWeapon = pVVar5;
  pVVar5 = (ModifierStats *)object_new(ModifierStats_TypeInfo);
  ModifierStats___ctor(pVVar5,NULL);
  self->_onEveryEquipment = pVVar5;
  self_01 = (OnEveryFollowerAdded *)
            object_new(OnEveryFollowerAdded_TypeInfo);
  OnEveryFollowerAdded___ctor(self_01,NULL);
  self->_onEveryFollowerAdded = self_01;
  cVar4 = cRam000000000862ef70;
  self->_defaultSpriteWidth = 32.0;
  if (cVar4 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  cVar4 = cRam000000000862ed10;
  self->_spriteOffset = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  if (cVar4 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  UVar10 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  self->_hasEnemyCollision = true;
  self->_healthBarDefaultPosition = UVar10;
  self_02 = (System_Collections_Generic_HashSet_T_ *)object_new(_HashSet_StatusEffectType__TypeInfo)
  ;
  HashSet_Int32Enum____ctor(self_02,_MI_HashSet_StatusEffectType___ctor__);
  if (self_02 != NULL) {
    HashSet_Int32Enum___Add(self_02,6,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,7,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,8,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,2,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,9,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,10,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,0xd,_MI_HashSet_StatusEffectType__Add__);
    HashSet_Int32Enum___Add(self_02,0x10,_MI_HashSet_StatusEffectType__Add__);
    self->negativeStatusEffects = self_02;
    self_03 = (PlayerModifierStats *)
              object_new(PlayerModifierStats_TypeInfo);
    PlayerModifierStats___ctor(self_03,NULL);
    self->_playerStats = self_03;
    cVar4 = cRam000000000862f645;
    self->_slowMultiplier = 1.0;
    if (cVar4 == '\0') {
      cRam000000000862f645 = '\x01';
    }
    UVar10 = *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
    self->_canFlip = true;
    self->_shieldInvulTime = 240.0;
    self->_lastFacingDirection = UVar10;
    uVar1 = _List_WeaponType__TypeInfo;
    self->_gFeverMul = 1.0;
    self->_hasLastBreath = true;
    self->_isCriticalHPEnabled = true;
    self->_hasAnyCriticalHPSkill = true;
    self->_criticalHPTreshold = 0.2;
    self->_reviveResetsCriticalHPSkill = true;
    self->_maxWeaponCount = 6;
    self->_maxAccessoryCount = 6;
    self->_canPlayLevelVfx = true;
    self->_multiplayerRevivalAllowed = true;
    self->TrackedByCamera = true;
    self->MoveSpeedMultiplier = 1.0;
    self->DisableFollowerWhenNaked = true;
    self_04 = (List_int *)object_new(uVar1);
    List_Int32Enum____ctor
              ((System_Collections_Generic_List_T_ *)self_04,_MI_List_WeaponType___ctor__);
    self->GlimmeredTechniques = self_04;
    lVar3 = _float2_TypeInfo;
    uVar1 = _List_Weapon__TypeInfo;
    self->IsFollowerSharingPassives = true;
    self->IsFollowerReactingToArcanas = true;
    pUVar9 = *(Unity_Mathematics_float2 **)(lVar3 + 0xb8);
    self->_persistentTint = 0xffffff;
    UVar8 = *pUVar9;
    self->CountsAsMainCharacterForRevivals = true;
    self->ExternalVelocity = UVar8;
    self_05 = (List_VampireSurvivors_Objects_Weapons_Weapon *)object_new(uVar1);
    List_object____ctor(self_05,_MI_List_Weapon___ctor__);
    self->HeldShieldSlots = self_05;
    self_06 = (List_CharacterController_DamageBlocker *)
              object_new(_List_CharacterController_DamageBlocker__TypeInfo);
    List_object____ctor(self_06,_MI_List_CharacterController_DamageBlocker___ctor__);
    self->DamageBlockers = self_06;
    pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_DamageType__float__TypeInfo);
    Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_DamageType__float___ctor__);
    self->DamageTypeResistances = pSVar6;
    self->_maxHPModifier = 1.0;
    self->DamageSound = 0x1b5a;
    self->DamageVolume = 1.0;
    self_07 = (List_Wilson_Objects_StatusEffects_StatusEffect *)
              object_new(_List_StatusEffect__TypeInfo);
    List_object____ctor(self_07,_MI_List_StatusEffect___ctor__);
    self->ActiveStatusEffects = self_07;
    pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_StatusEffectType__HashSet_StatusEffect___TypeInfo);
    Dictionary_Int32Enum__object____ctor
              (pSVar6,_MI_Dictionary_StatusEffectType__HashSet_StatusEffect____ctor__);
    self->ActiveStatusEffectsEffectTypeLookup = pSVar6;
    pvVar7 = (void *)object_new(_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___TypeInfo);
    Dictionary_object__object____ctor
              (pvVar7,_MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect____ctor__);
    self->ActiveStatusEffectsEffectSourceLookup = pvVar7;
    pvVar7 = (void *)object_new(_Dictionary_int__StatusEffect__TypeInfo);
    Dictionary_int__object____ctor(pvVar7,_MI_Dictionary_int__StatusEffect___ctor__);
    self->ActiveStatusEffectsByTypeSourceHash = pvVar7;
    pvVar7 = (void *)object_new(_HashSet_StatusEffectStatModification__TypeInfo);
    HashSet_object____ctor(pvVar7,_MI_HashSet_StatusEffectStatModification___ctor__);
    self->AppliedStatusEffectStatModifications = pvVar7;
    pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_StatusEffectType__float__TypeInfo);
    Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_StatusEffectType__float___ctor__);
    self->StatusEffectResistances = pSVar6;
    pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_StatusEffectParameterType__float__TypeInfo);
    Dictionary_Int32Enum__float____ctor
              (pSVar6,_MI_Dictionary_StatusEffectParameterType__float___ctor__);
    self->_maxNegativeStatModifierFromStatusEffects = pSVar6;
    pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_StatusEffectParameterType__float__TypeInfo);
    Dictionary_Int32Enum__float____ctor
              (pSVar6,_MI_Dictionary_StatusEffectParameterType__float___ctor__);
    self->_maxPositiveStatModifierFromStatusEffects = pSVar6;
    ArcadeSprite___ctor((ArcadeSprite *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07a90ea0 VampireSurvivors.Objects.Characters.CharacterController$$<PlayLevelUpVfx>b__527_0
void CharacterController___PlayLevelUpVfx_b__527_0
               (CharacterController *self,void *a1)
{
  self->_canPlayLevelVfx = true;
  return;
}
//@@ 07a90eac VampireSurvivors.Objects.Characters.CharacterController$$<Debug_ToggleInvulnerability>b__591_0
void CharacterController___Debug_ToggleInvulnerability_b__591_0
               (CharacterController *self,void *a1)
{
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  return;
}
//@@ 07a90ebc VampireSurvivors.Objects.Characters.CharacterController$$<SetPermanentInvulnerability>b__592_0
void CharacterController___SetPermanentInvulnerability_b__592_0
               (CharacterController *self,void *a1)
{
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  return;
}
//@@ 07a90ecc VampireSurvivors.Objects.Characters.CharacterController$$<TryGettingChomped>b__600_0
void CharacterController___TryGettingChomped_b__600_0
               (CharacterController *self,void *a1)
{
  if (self->_damageVfx != NULL) {
    ParticleSystem__Stop(self->_damageVfx,NULL);
    return;
  }
  throw_null();
}
//@@ 07a90ee4 VampireSurvivors.Objects.Characters.CharacterController$$<TryGettingChomped>b__600_1
void CharacterController___TryGettingChomped_b__600_1
               (CharacterController *self,void *a1)
{
  self->_receivingDamage = false;
  return;
}
//@@ 07a90eec VampireSurvivors.Objects.Characters.CharacterController$$<ShowMultiplayerIndicator>b__646_0
void CharacterController___ShowMultiplayerIndicator_b__646_0
               (CharacterController *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  PlayerOptionsData *pVVar1;
  if ((self->_multiplayerIndicator != NULL) &&
     (self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_multiplayerIndicator,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      if ((pVVar1->PermanentCoopOutlines != false) && (-1 < self->_PlayerIndex)) {
        return;
      }
      if (self->_multiplayerOutliner !=
          NULL) {
        SpriteOutlinerControl__HideOutline(self->_multiplayerOutliner,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a90f58 VampireSurvivors.Objects.Characters.CharacterController$$<OnDeath>b__661_0
void CharacterController___OnDeath_b__661_0
               (CharacterController *self,void *a1)
{
  if (self->_damageVfx != NULL) {
    ParticleSystem__Stop(self->_damageVfx,NULL);
    return;
  }
  throw_null();
}
//@@ 07a90f70 VampireSurvivors.Objects.Characters.CharacterController$$<FadeGameplayToBlack>b__664_0
void CharacterController___FadeGameplayToBlack_b__664_0
               (CharacterController *self,void *a1)
{
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  return;
}
//@@ 07a90f80 VampireSurvivors.Objects.Characters.CharacterController$$<FadeGameplayToBlack>b__664_1
void CharacterController___FadeGameplayToBlack_b__664_1
               (CharacterController *self,void *a1)
{
  SoundManager_c *pVVar1;
  int sfxType;
  void *self_00;
  void *in_x2;
  void *in_x3;
  undefined8 uStack_18;
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  if (self->_skipDeathSequence != false) {
    (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    return;
  }
  if (self->_isBolt == false) {
    CharacterController__PlayDeathAnimation(self,true,in_x2);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) goto LAB_07a9111c;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    sfxType = 0x1c2c;
  }
  else {
    CharacterController__PlayBoltAnimation1(self,true,true,in_x3);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
LAB_07a9111c:
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    sfxType = 0x1c2f;
  }
  SoundManager__PlaySound
            (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
  return;
}
//@@ 07a91120 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_0
void CharacterController___PlayDeathAnimation_b__666_0
               (CharacterController *self,void *a1)
{
  if (self->_CharacterRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,NULL);
    (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    return;
  }
  throw_null();
}
//@@ 07a91158 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_1
void CharacterController___PlayDeathAnimation_b__666_1
               (CharacterController *self,void *a1)
{
  if (self->_CharacterRenderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07a91174 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_2
void CharacterController___PlayDeathAnimation_b__666_2
               (CharacterController *self,void *a1)
{
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  if (self->_damageVfx != NULL) {
    ParticleSystem__Stop(self->_damageVfx,NULL);
    return;
  }
  throw_null();
}
//@@ 07a911a4 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_0
void CharacterController___ScheduleDeathConsequences_b__670_0
               (CharacterController *self,void *a1)
{
  NumberTypes_EggDouble *eggDouble;
  Stages_Background_TheWarp *self_00;
  GameManager *pVVar1;
  Stage *pVVar2;
  double dVar3;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pVVar1->CanInterrupt = true;
    pVVar1->CanPause = true;
    if (self->IsInWSFinalStage != false) {
      eggDouble = (NumberTypes_EggDouble *)
                  (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
      dVar3 = EggDouble__op_Implicit(eggDouble,NULL);
      if ((dVar3 < 1.0) && (self->_hasPolymorphed == false)) {
        if ((self->_gameManager == NULL) ||
           (pVVar2 = self->_gameManager->_stage, pVVar2 == NULL))
        goto LAB_07a912cc;
        self_00 = (Stages_Background_TheWarp *)pVVar2->_fancyBg;
        if (self_00 != NULL) {
          if (((byte)Background_TheWarp_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
             && (*(Stages_Background_TheWarp_c **)
                  (*(long *)&self_00->klass->field_0xc8 +
                   (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) ==
                 Background_TheWarp_TypeInfo)) {
            Background_TheWarp__ShowMortarionBossDialogue(self_00,NULL,NULL);
            goto LAB_07a9125c;
          }
        }
      }
    }
    if (self->_signalBus != NULL) {
      SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                (self->_signalBus,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
LAB_07a9125c:
      self->_isPlayingDeathSequence = false;
      self->_skipDeathSequence = false;
      return;
    }
  }
LAB_07a912cc:
  throw_null();
}
//@@ 07a912d0 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_1
void CharacterController___ScheduleDeathConsequences_b__670_1
               (CharacterController *self,void *a1)
{
  void *in_x2;
  GameManager *pVVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam00000000086515d1 & 1) == 0) {
    auVar2 = init_metadata(&GM_TypeInfo);
    bRam00000000086515d1 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pVVar1->CanInterrupt = true;
    pVVar1->CanPause = true;
    CharacterController__DoMultiplayerRevival(self,true,in_x2);
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07a91338 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_2
void CharacterController___ScheduleDeathConsequences_b__670_2
               (CharacterController *self,void *a1)
{
  int iVar1;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  UnityEngine_Transform *targetTransform;
  NumberTypes_EggDouble *eggDouble;
  Stages_Background_TheWarp *self_01;
  void *a1_00;
  GameManager *pVVar4;
  CoopConfig *pVVar5;
  Stage *pVVar6;
  double dVar7;
  float fVar8;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07a9172c;
  pVVar4->CanInterrupt = true;
  pVVar4->CanPause = true;
  if (self->_multiplayerRevivalAllowed != false) {
    if (self->_multiplayerRevivalUI == NULL)
    goto LAB_07a9172c;
    MultiplayerRevivalUI__ToggleVisible(self->_multiplayerRevivalUI,true,NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = pVVar4->CoopConfig, pVVar5 == NULL))
    goto LAB_07a9172c;
    fVar8 = pVVar5->_decompositionTimeSeconds;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_TurnIntoMultiplayerGhost__,NULL);
    pVVar3 = TimerHelper__RegisterSecs
                       (fVar8,pSVar2,NULL,false,false,NULL,0,
                        NULL);
    self->_multiplayerDecompositionTimer = pVVar3;
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar4->CoopConfig == NULL)) goto LAB_07a9172c;
    fVar8 = pVVar4->CoopConfig->_revivalLossSpeed;
    if (fVar8 < 0.0) {
      fVar8 = -1.0 / fVar8;
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_3__,NULL);
      pVVar3 = TimerHelper__RegisterSecs
                         (fVar8 + -2.0,pSVar2,NULL,false,false,
                          NULL,0,NULL);
      self->_multiplayerReviveShake1 = pVVar3;
      pSVar2 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar2,self,(int)_MI__ScheduleDeathConsequences_b__670_4__,NULL);
      pVVar3 = TimerHelper__RegisterSecs
                         (fVar8 + -1.0,pSVar2,NULL,false,false,
                          NULL,0,NULL);
      self->_multiplayerReviveShake2 = pVVar3;
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 == NULL) goto LAB_07a9172c;
    }
  }
  if ((pVVar4->CoopConfig != NULL) &&
     (self->_gameManager != NULL)) {
    iVar1 = GameManager__GetAlivePlayerCount
                      (self->_gameManager,pVVar4->CoopConfig->_immediateRevivalUsage,true,
                       NULL);
    if (iVar1 == 0) {
      if (self->_multiplayerRevivalAllowed != false) {
        if (self->_gameManager == NULL) goto LAB_07a9172c;
        GameManager__ClearAllPlayerRevives(self->_gameManager,NULL);
      }
      if (self->_isInFinalStage == false) {
        if (self->IsInWSFinalStage != false) {
          eggDouble = (NumberTypes_EggDouble *)
                      (*self->klass->vt_PRevivals)(self,self->klass->mi_PRevivals);
          dVar7 = EggDouble__op_Implicit(eggDouble,NULL);
          if ((dVar7 < 1.0) && (self->_hasPolymorphed == false)) {
            if ((self->_gameManager == NULL) ||
               (pVVar6 = self->_gameManager->_stage, pVVar6 == NULL
               )) goto LAB_07a9172c;
            self_01 = (Stages_Background_TheWarp *)pVVar6->_fancyBg;
            if (self_01 != NULL) {
              if (((byte)Background_TheWarp_TypeInfo->field_0x130 <=
                   (byte)self_01->klass->field_0x130) &&
                 (*(Stages_Background_TheWarp_c **)
                   (*(long *)&self_01->klass->field_0xc8 +
                    (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) ==
                  Background_TheWarp_TypeInfo)) {
                Background_TheWarp__ShowMortarionBossDialogue
                          (self_01,NULL,NULL);
                goto LAB_07a916b4;
              }
            }
          }
        }
        if (self->_signalBus == NULL) goto LAB_07a9172c;
        SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                  (self->_signalBus,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
      }
      else {
        if (self->_signalBus == NULL) goto LAB_07a9172c;
        SignalBus__Fire_UISignals_ShowGameOverinoSceneSignal_
                  (self->_signalBus,_MI_Fire_UISignals_ShowGameOverinoSceneSignal___);
      }
LAB_07a916b4:
      self->_isPlayingDeathSequence = false;
      self->_skipDeathSequence = false;
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL)) {
      if (pVVar5->_removeDeadPlayersFromCamera == false) {
        return;
      }
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      }
      self_00 = ProCamera2D__get_Instance(NULL);
      targetTransform = CharacterController__get_CameraTarget(self,a1_00);
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 != NULL) &&
          (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL)) &&
         (self_00 != NULL)) {
        ProCamera2D__RemoveCameraTarget
                  (self_00,targetTransform,pVVar5->_removeDeadPlayerFromCameraDuration,NULL);
        return;
      }
    }
  }
LAB_07a9172c:
  throw_null();
}
//@@ 07a91730 VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_3
void CharacterController___ScheduleDeathConsequences_b__670_3
               (CharacterController *self,void *a1)
{
  if (self->_multiplayerRevivalUI != NULL) {
    MultiplayerRevivalUI__DoShake(self->_multiplayerRevivalUI,1.0,NULL);
    return;
  }
  throw_null();
}
//@@ 07a9174c VampireSurvivors.Objects.Characters.CharacterController$$<ScheduleDeathConsequences>b__670_4
void CharacterController___ScheduleDeathConsequences_b__670_4
               (CharacterController *self,void *a1)
{
  if (self->_multiplayerRevivalUI != NULL) {
    MultiplayerRevivalUI__DoShake(self->_multiplayerRevivalUI,2.0,NULL);
    return;
  }
  throw_null();
}
//@@ 07a91768 VampireSurvivors.Objects.Characters.CharacterController$$<TrySkipDeathSequenceInput>b__671_0
void CharacterController___TrySkipDeathSequenceInput_b__671_0
               (CharacterController *self,void *a1)
{
  self->_deathSequenceSkipDelayElapsed = true;
  return;
}
//@@ 06f6e478 VampireSurvivors.Framework.LevelUpFactory$$get_HasForcedOverrideWeaponList
bool LevelUpFactory__get_HasForcedOverrideWeaponList
               (LevelUpFactory *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  List_int *pLVar2;
  if ((bRam000000000864788f & 1) == 0) {
    bRam000000000864788f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pLVar2 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  if (pLVar2 == NULL) {
    bVar1 = false;
  }
  else {
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      pLVar2 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
      if (pLVar2 == NULL) {
        throw_null();
      }
    }
    bVar1 = 0 < pLVar2->_size;
  }
  return bVar1;
}
//@@ 06f6e514 VampireSurvivors.Framework.LevelUpFactory$$get_HasForcedOverridePassiveList
bool LevelUpFactory__get_HasForcedOverridePassiveList
               (LevelUpFactory *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  List_int *pLVar2;
  if ((bRam0000000008647890 & 1) == 0) {
    bRam0000000008647890 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pLVar2 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
  if (pLVar2 == NULL) {
    bVar1 = false;
  }
  else {
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      pLVar2 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
      if (pLVar2 == NULL) {
        throw_null();
      }
    }
    bVar1 = 0 < pLVar2->_size;
  }
  return bVar1;
}
//@@ 06f6e5b0 VampireSurvivors.Framework.LevelUpFactory$$Initialize
void LevelUpFactory__Initialize(LevelUpFactory *self,void *a1)
{
  System_Action *pSVar1;
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam0000000008647891 & 1) == 0) {
    bRam0000000008647891 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI_InitializeWeaponStores__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__Subscribe_GameplaySignals_PreInitializeGameSessionSignal_
              (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_PreInitializeGameSessionSignal___);
    pZVar2 = self->_signalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_InitialiseWeights__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_GameplaySignals_GameSessionInitializedSignal_
                (pZVar2,pSVar1,_MI_Subscribe_GameplaySignals_GameSessionInitializedSignal___);
      pZVar2 = self->_signalBus;
      self_00 = (void *)object_new(_Action_GameplaySignals_RemoveWeaponFromExcluded__TypeInfo);
      Action_GameplaySignals_RemoveWeaponFromExcluded____ctor
                (self_00,self,(int)_MI_RemoveFromExcluded__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Subscribe_GameplaySignals_RemoveWeaponFromExcluded_
                  (pZVar2,self_00,_MI_Subscribe_GameplaySignals_RemoveWeaponFromExcluded___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f6e720 VampireSurvivors.Framework.LevelUpFactory$$Dispose
void LevelUpFactory__Dispose(LevelUpFactory *self,void *a1)
{
  System_Action *pSVar1;
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam0000000008647892 & 1) == 0) {
    bRam0000000008647892 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(pSVar1,self,(int)_MI_InitializeWeaponStores__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__Unsubscribe_GameplaySignals_PreInitializeGameSessionSignal_
              (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_PreInitializeGameSessionSignal___);
    pZVar2 = self->_signalBus;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_InitialiseWeights__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_GameSessionInitializedSignal_
                (pZVar2,pSVar1,_MI_Unsubscribe_GameplaySignals_GameSessionInitializedSignal___);
      pZVar2 = self->_signalBus;
      self_00 = (void *)object_new(_Action_GameplaySignals_RemoveWeaponFromExcluded__TypeInfo);
      Action_GameplaySignals_RemoveWeaponFromExcluded____ctor
                (self_00,self,(int)_MI_RemoveFromExcluded__,NULL);
      if (pZVar2 != NULL) {
        SignalBus__Unsubscribe_GameplaySignals_RemoveWeaponFromExcluded_
                  (pZVar2,self_00,_MI_Unsubscribe_GameplaySignals_RemoveWeaponFromExcluded___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f6e890 VampireSurvivors.Framework.LevelUpFactory$$get_XpRequiredToLevelUp
float LevelUpFactory__get_XpRequiredToLevelUp
                (LevelUpFactory *self,void *a1)
{
  return self->_currentXpFactor;
}
//@@ 06f6e898 VampireSurvivors.Framework.LevelUpFactory$$get_PreviousXpRequiredToLevelUp
float LevelUpFactory__get_PreviousXpRequiredToLevelUp
                (LevelUpFactory *self,void *a1)
{
  return self->_previousXpFactor;
}
//@@ 06f6e8a0 VampireSurvivors.Framework.LevelUpFactory$$get_WeightedStore
void * LevelUpFactory__get_WeightedStore(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647893 & 1) == 0) {
    bRam0000000008647893 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_weightedStore;
}
//@@ 06f6e8f8 VampireSurvivors.Framework.LevelUpFactory$$get_WeaponStore
void * LevelUpFactory__get_WeaponStore(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647894 & 1) == 0) {
    bRam0000000008647894 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_weaponStore;
}
//@@ 06f6e950 VampireSurvivors.Framework.LevelUpFactory$$get_ExcludedWeapons
void * LevelUpFactory__get_ExcludedWeapons(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647895 & 1) == 0) {
    bRam0000000008647895 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_excludedWeapons;
}
//@@ 06f6e9a8 VampireSurvivors.Framework.LevelUpFactory$$get_BanishedWeapons
void * LevelUpFactory__get_BanishedWeapons(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647896 & 1) == 0) {
    bRam0000000008647896 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_banishedWeapons;
}
//@@ 06f6ea00 VampireSurvivors.Framework.LevelUpFactory$$get_SpecialWeapons
void * LevelUpFactory__get_SpecialWeapons(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008647897 & 1) == 0) {
    bRam0000000008647897 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_specialWeapons;
}
//@@ 06f6ea58 VampireSurvivors.Framework.LevelUpFactory$$get_ForceDisableBanishing
bool LevelUpFactory__get_ForceDisableBanishing
               (LevelUpFactory *self,void *a1)
{
  return self->_forceDisableBanishing;
}
//@@ 06f6ea60 VampireSurvivors.Framework.LevelUpFactory$$Init
void LevelUpFactory__Init(LevelUpFactory *self,void *a1)
{
  bool bVar1;
  MultiplayerManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  LevelUpFactory__CalculateXpFactor(self,a1);
  if (self->_gameSessionData != NULL) {
    LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,in_x2);
    a1_00 = extraout_x1;
    if (cRam00000000086471e3 == '\0') {
      cRam00000000086471e3 = '\x01';
      a1_00 = extraout_x1_00;
    }
    self_00 = MultiplayerManager_TypeInfo->statics->s_instance;
    if (self_00 != NULL) {
      bVar1 = MultiplayerManager__get_IsMultiplayer(self_00,a1_00);
      if (bVar1) {
        LevelUpFactory__InitAmuletBag(self,a1_01);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 06f6eae4 VampireSurvivors.Framework.LevelUpFactory$$CalculateXpFactor
void LevelUpFactory__CalculateXpFactor(LevelUpFactory *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  CharacterController *pVVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar8;
  ulong uVar7;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  if ((self->_gameSessionData != NULL) &&
     (pVVar2 = self->_gameSessionData->ActiveCharacter,
     pVVar2 != NULL)) {
    fVar4 = self->_defaultXPFactor;
    iVar1 = pVVar2->_level;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
      a1 = extraout_x1;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      fVar11 = self->_defaultXPFactor;
      iVar3 = pVVar2->_level;
      a1 = extraout_x1_00;
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
        a1 = extraout_x1_01;
      }
    }
    else {
      fVar11 = self->_defaultXPFactor;
      iVar3 = pVVar2->_level;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    uVar9 = NEON_fmov(0x41a00000,4);
    uVar10 = NEON_fmov(0x3fc00000,4);
    uVar6 = NEON_scvtf(CONCAT44(iVar3 + -1,iVar1),4);
    fVar5 = (float)(int)((float)uVar6 / (float)uVar9);
    fVar8 = (float)(int)((float)((ulong)uVar6 >> 0x20) / (float)((ulong)uVar9 >> 0x20));
    uVar6 = NEON_scvtf(CONCAT44((int)fVar8,(int)fVar5),4);
    uVar7 = CONCAT44((float)((ulong)uVar6 >> 0x20) * (float)((ulong)uVar10 >> 0x20),
                     (float)uVar6 * (float)uVar10);
    uVar7 = uVar7 ^ (uVar7 ^ 0xcf400000cf400000) &
                    CONCAT44(-(uint)(fVar8 == INFINITY),-(uint)(fVar5 == INFINITY));
    uVar9 = NEON_scvtf(CONCAT44(pVVar2->_level + -1,pVVar2->_level),4);
    uVar6 = NEON_fminnm(CONCAT44(fVar11 + (float)(uVar7 >> 0x20),fVar4 + (float)uVar7),
                        0x4100000041000000,4);
    fVar4 = (float)((ulong)uVar9 >> 0x20);
    self->_currentXpFactor = (float)uVar6 * (float)uVar9 * (float)uVar9;
    self->_previousXpFactor = (float)((ulong)uVar6 >> 0x20) * fVar4 * fVar4;
    return;
  }
  throw_null();
}
//@@ 06f6f810 VampireSurvivors.Framework.LevelUpFactory$$SetOverrideWeaponTable
void LevelUpFactory__SetOverrideWeaponTable
               (LevelUpFactory *self,void *overrideList,void *a2)
{
  List_int **ppLVar1;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  ppLVar1 = &LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  *ppLVar1 = overrideList;
  if (self->_gameSessionData != NULL) {
    LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,a2);
    return;
  }
  throw_null();
}
//@@ 06f6f894 VampireSurvivors.Framework.LevelUpFactory$$SetOverridePassiveTable
void LevelUpFactory__SetOverridePassiveTable
               (LevelUpFactory *self,void *overrideList,void *a2)
{
  List_int **ppLVar1;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  ppLVar1 = &LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
  *ppLVar1 = overrideList;
  if (self->_gameSessionData != NULL) {
    LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,a2);
    return;
  }
  throw_null();
}
//@@ 06f6f918 VampireSurvivors.Framework.LevelUpFactory$$ResetOverrideTables
void LevelUpFactory__ResetOverrideTables
               (LevelUpFactory *self,bool recalculateWeights,void *a2)
{
  List_int **ppLVar1;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  ppLVar1 = &LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  *ppLVar1 = NULL;
  ppLVar1 = &LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
  *ppLVar1 = NULL;
  if (recalculateWeights) {
    if (self->_gameSessionData != NULL) {
      LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,a2);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 06f6f9c4 VampireSurvivors.Framework.LevelUpFactory$$AnyListedWeaponsAvailableAndUnheld
bool LevelUpFactory__AnyListedWeaponsAvailableAndUnheld
               (LevelUpFactory *self,void *weaponList,void *a2)
{
  int value;
  bool bVar1;
  bool bVar2;
  System_Collections_Generic_List_T_ *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Collections_Generic_LinkedList_T_ *pSVar3;
  GameManager *pVVar4;
  undefined8 *puVar5;
  void *pvVar6;
  System_Func_T__TResult_ *self_02;
  void *object;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  lStack_90 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self_01 = pVVar4->_mainCharacters;
    if (self_01 != NULL) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      lStack_70 = lStack_a8;
      uStack_78 = uStack_b0;
      uStack_80 = uStack_b8;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar1) break;
        if (lStack_70 == 0) {
          throw_null();
        }
        if (*(long *)(lStack_70 + 0xb8) == 0) {
          throw_null();
        }
        pvVar6 = *(void **)(*(long *)(lStack_70 + 0xb8) + 0x28);
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        self_02 = (System_Func_T__TResult_ *)puVar5[1];
        if (self_02 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          object = (void *)*puVar5;
          self_02 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
          Func_object__Int32Enum____ctor
                    (self_02,object,(int)_MI___c__AnyListedWeaponsAvailableAndUnheld_b__51_0__,
                     NULL);
          puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar5 = self_02;
        }
        pvVar6 = Enumerable__Select_object__Int32Enum_
                           (pvVar6,self_02,_MI_Select_Equipment__WeaponType___);
        pvVar6 = Enumerable__ToList_Int32Enum_(pvVar6,_MI_ToList_WeaponType___);
        if (self_00 == NULL) {
          throw_null();
        }
        List_Int32Enum___AddRange(self_00,pvVar6,_MI_List_WeaponType__AddRange__);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
      if (weaponList != NULL) {
        List_Int32Enum___GetEnumerator(weaponList,_MI_List_WeaponType__GetEnumerator__);
        lStack_90 = lStack_a8;
        uStack_a0 = 0;
        puStack_98 = &uStack_80;
        do {
          do {
            do {
              do {
                bVar1 = Enumerator_Int32Enum___MoveNext
                                  ((int)&uStack_a0,_MI_Enumerator_WeaponType__MoveNext__);
                if (!bVar1) goto LAB_06f6fd78;
                if (self->_unlockedWeapons == NULL) {
                  throw_null();
                }
                value = (int)lStack_90;
                bVar2 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)self->_unlockedWeapons,
                                   (int)lStack_90,_MI_List_WeaponType__Contains__);
              } while (!bVar2);
              if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              }
              pSVar3 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
              if (pSVar3 == NULL) {
                throw_null();
              }
              bVar2 = LinkedList_Int32Enum___Contains
                                (pSVar3,value,_MI_LinkedList_WeaponType__Contains__);
            } while (bVar2);
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            pSVar3 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
            if (pSVar3 == NULL) {
              throw_null();
            }
            bVar2 = LinkedList_Int32Enum___Contains
                              (pSVar3,value,_MI_LinkedList_WeaponType__Contains__);
          } while (bVar2);
          if (self_00 == NULL) {
            throw_null();
          }
          bVar2 = List_Int32Enum___Contains(self_00,value,_MI_List_WeaponType__Contains__);
        } while (bVar2);
LAB_06f6fd78:
        Enumerator_Int32Enum___Dispose((int)&uStack_a0,_MI_Enumerator_WeaponType__Dispose__);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 06f6fed4 VampireSurvivors.Framework.LevelUpFactory$$SetForceNewWeaponChoice
void LevelUpFactory__SetForceNewWeaponChoice
               (LevelUpFactory *self,bool set,void *a2)
{
  self->_forceNewWeaponChoice = set;
  return;
}
//@@ 06f6fedc VampireSurvivors.Framework.LevelUpFactory$$ClearAllBanished
void LevelUpFactory__ClearAllBanished(LevelUpFactory *self,void *a1)
{
  int value;
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  void *extraout_x1;
  void *in_x2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  if ((bRam000000000864789c & 1) == 0) {
    bRam000000000864789c = 1;
    a1 = extraout_x1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
  if (pSVar2 != NULL) {
    LinkedList_Int32Enum___GetEnumerator(pSVar2,_MI_LinkedList_WeaponType__GetEnumerator__);
    uStack_68 = uStack_88;
    uStack_70 = uStack_90;
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
      value = uStack_60._4_4_;
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
      if (pSVar2 == NULL) {
        throw_null();
      }
      in_x2 = _MI_LinkedList_WeaponType__Contains__;
      bVar1 = LinkedList_Int32Enum___Contains(pSVar2,value,_MI_LinkedList_WeaponType__Contains__);
      if (bVar1) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar2 == NULL) {
          throw_null();
        }
        in_x2 = _MI_LinkedList_WeaponType__Remove__;
        LinkedList_Int32Enum___Remove(pSVar2,value,_MI_LinkedList_WeaponType__Remove__);
      }
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_70,_MI_Enumerator_WeaponType__Dispose__);
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    if (pSVar2 != NULL) {
      LinkedList_Int32Enum___Clear(pSVar2,_MI_LinkedList_WeaponType__Clear__);
      if (self->_gameSessionData != NULL) {
        LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,in_x2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f70134 VampireSurvivors.Framework.LevelUpFactory$$SetForceDisableBanishing
void LevelUpFactory__SetForceDisableBanishing
               (LevelUpFactory *self,bool disable,void *a2)
{
  self->_forceDisableBanishing = disable;
  return;
}
//@@ 06f7013c VampireSurvivors.Framework.LevelUpFactory$$ForceExclude
void LevelUpFactory__ForceExclude(LevelUpFactory *self,int t,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  void *a2_00;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
  if (pSVar2 != NULL) {
    a2_00 = _MI_LinkedList_WeaponType__Contains__;
    bVar1 = LinkedList_Int32Enum___Contains(pSVar2,t,_MI_LinkedList_WeaponType__Contains__);
    if (!bVar1) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
      if (pSVar2 == NULL) goto LAB_06f7021c;
      a2_00 = _MI_LinkedList_WeaponType__AddLast__;
      LinkedList_Int32Enum___AddLast(pSVar2,t,_MI_LinkedList_WeaponType__AddLast__);
    }
    if (self->_gameSessionData != NULL) {
      LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,a2_00);
      return;
    }
  }
LAB_06f7021c:
  throw_null();
}
//@@ 06f70220 VampireSurvivors.Framework.LevelUpFactory$$Banish
void LevelUpFactory__Banish(LevelUpFactory *self,int t,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  System_String *pSVar3;
  void *a2_00;
  System_Enum SStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (self->_forceDisableBanishing != false) {
    return;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
  if (pSVar2 != NULL) {
    LinkedList_Int32Enum___AddLast(pSVar2,t,_MI_LinkedList_WeaponType__AddLast__);
    pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    if (pSVar2 != NULL) {
      a2_00 = _MI_LinkedList_WeaponType__AddLast__;
      LinkedList_Int32Enum___AddLast(pSVar2,t,_MI_LinkedList_WeaponType__AddLast__);
      if (self->_gameSessionData != NULL) {
        LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,a2_00);
        pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
        if (pSVar2 != NULL) {
          LinkedList_Int32Enum___GetEnumerator(pSVar2,_MI_LinkedList_WeaponType__GetEnumerator__);
          uStack_70 = 0;
          puStack_68 = &uStack_60;
          while (bVar1 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_60,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
            SStack_88.klass = _WeaponType_TypeInfo;
            uStack_80 = 0xffffffffffffffff;
            uStack_78 = uStack_50._4_4_;
            pSVar3 = Enum__ToString(&SStack_88,NULL);
            pSVar3 = String__Concat(_STR__Banished___,pSVar3,NULL);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__Log(pSVar3,NULL);
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_WeaponType__Dispose__);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06f70478 VampireSurvivors.Framework.LevelUpFactory$$IsBanished
bool LevelUpFactory__IsBanished(LevelUpFactory *self,int t,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *self_00;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
  if (self_00 != NULL) {
    bVar1 = LinkedList_Int32Enum___Contains(self_00,t,_MI_LinkedList_WeaponType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 06f704f8 VampireSurvivors.Framework.LevelUpFactory$$IsBlockedDueToCoop
bool LevelUpFactory__IsBlockedDueToCoop
               (LevelUpFactory *self,int t,
               CharacterController *character,void *a3)
{
  UnityEngine_Object *x;
  bool bVar1;
  bool bVar2;
  Equipment *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  EquipmentManager *self_01;
  GameManager *pVVar4;
  UnityEngine_Object *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Object *pUStack_60;
  if ((bRam00000000086478a0 & 1) == 0) {
    self = (LevelUpFactory *)init_metadata(&Object_TypeInfo);
    bRam00000000086478a0 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    if (pVVar4->_isMultiplayer == false) {
      if (pVVar4->_mainCharacters ==
          NULL) goto LAB_06f707f4;
      if (t == 0x13e) {
        return false;
      }
      if (pVVar4->_mainCharacters->_size < 2) {
        return false;
      }
    }
    else if (t == 0x13e) {
      return false;
    }
    if (character != NULL) {
      self = NULL;
      if (character->_weaponsManager != NULL) {
        pVVar3 = EquipmentManager__GetEquipmentByType
                           ((EquipmentManager *)character->_weaponsManager,
                            t,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar3,NULL,NULL);
        if (bVar1) {
          return false;
        }
        self = NULL;
        if (character->_accessoriesManager !=
            NULL) {
          pVVar3 = EquipmentManager__GetEquipmentByType
                             ((EquipmentManager *)
                              character->_accessoriesManager,t,false,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pVVar3,NULL,NULL);
          if (bVar1) {
            return false;
          }
          pVVar4 = GM_TypeInfo->statics->Core;
          self = NULL;
          if (pVVar4 != NULL) {
            self_00 = pVVar4->_mainCharacters;
            self = NULL;
            if (self_00 != NULL) {
              List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
              pUStack_60 = pUStack_78;
              do {
                do {
                  do {
                    bVar1 = Enumerator_object___MoveNext
                                      ((int)&uStack_70,
                                       _MI_Enumerator_CharacterController__MoveNext__);
                    x = pUStack_60;
                    if (!bVar1) goto LAB_06f707dc;
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar2 = Object__op_Inequality(x,(UnityEngine_Object *)character,NULL);
                  } while (!bVar2);
                  pVVar4 = GM_TypeInfo->statics->Core;
                  if (pVVar4 == NULL) {
                    throw_null();
                  }
                  if (pVVar4->CoopConfig == NULL) {
                    throw_null();
                  }
                  if (pVVar4->CoopConfig->_blockWeaponsOwnedByOtherPlayers != false) {
                    if (x == NULL) {
                      throw_null();
                    }
                    self_01 = x[7].m_CachedPtr.m_value;
                    if (self_01 == NULL) {
                      throw_null();
                    }
                    pVVar3 = EquipmentManager__GetEquipmentByType(self_01,t,false,NULL);
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar2 = Object__op_Inequality
                                      ((UnityEngine_Object *)pVVar3,NULL,
                                       NULL);
                    if (bVar2) goto LAB_06f707dc;
                    pVVar4 = GM_TypeInfo->statics->Core;
                    if (pVVar4 == NULL) {
                      throw_null();
                    }
                  }
                  if (pVVar4->CoopConfig == NULL) {
                    throw_null();
                  }
                } while (pVVar4->CoopConfig->_blockAccessoriesOwnedByOtherPlayers == false);
                if (x == NULL) {
                  throw_null();
                }
                if (x[8].klass == NULL) {
                  throw_null();
                }
                pVVar3 = EquipmentManager__GetEquipmentByType
                                   ((EquipmentManager *)x[8].klass,t,false,
                                    NULL);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar2 = Object__op_Inequality
                                  ((UnityEngine_Object *)pVVar3,NULL,
                                   NULL);
              } while (!bVar2);
LAB_06f707dc:
              Enumerator_object___Dispose
                        ((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
              return bVar1;
            }
          }
        }
      }
    }
  }
LAB_06f707f4:
  throw_null(self);
}
//@@ 06f708a8 VampireSurvivors.Framework.LevelUpFactory$$GetBanishedWeapons
void * LevelUpFactory__GetBanishedWeapons(LevelUpFactory *self,void *a1)
{
  void *extraout_x1;
  if ((bRam00000000086478a1 & 1) == 0) {
    bRam00000000086478a1 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  return LevelUpFactory_TypeInfo->statics->_banishedWeapons;
}
//@@ 06f70900 VampireSurvivors.Framework.LevelUpFactory$$GetWeapons
void * LevelUpFactory__GetWeapons(LevelUpFactory *self,void *a1)
{
  void *pvVar1;
  if (self->_data != NULL) {
    pvVar1 = DataManager__GetConvertedWeapons(self->_data,NULL);
    return pvVar1;
  }
  throw_null();
}
//@@ 06f70918 VampireSurvivors.Framework.LevelUpFactory$$GetExistingNotMaxedWeapons
void * LevelUpFactory__GetExistingNotMaxedWeapons
                 (LevelUpFactory *self,
                 CharacterController *character,void *a2)
{
  uint uVar1;
  long lVar2;
  int value;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  System_Collections_Generic_LinkedList_T_ *pSVar4;
  undefined8 *puVar5;
  List_VampireSurvivors_Objects_Equipment *pLVar6;
  System_Func_T__TResult_ *pSVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    pLVar6 = character->_weaponsManager->ActiveEquipment;
    puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar7 = (System_Func_T__TResult_ *)puVar5[2];
    if (pSVar7 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar8 = (void *)*puVar5;
      pSVar7 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
      Func_object__Int32Enum____ctor
                (pSVar7,pvVar8,(int)_MI___c__GetExistingNotMaxedWeapons_b__61_0__,NULL);
      puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
      *puVar5 = pSVar7;
    }
    pvVar8 = Enumerable__Select_object__Int32Enum_
                       (pLVar6,pSVar7,_MI_Select_Equipment__WeaponType___);
    pvVar8 = Enumerable__ToList_Int32Enum_(pvVar8,_MI_ToList_WeaponType___);
    if (character->_accessoriesManager !=
        NULL) {
      pLVar6 = character->_accessoriesManager->ActiveEquipment;
      puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar7 = (System_Func_T__TResult_ *)puVar5[3];
      if (pSVar7 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar9 = (void *)*puVar5;
        pSVar7 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
        Func_object__Int32Enum____ctor
                  (pSVar7,pvVar9,(int)_MI___c__GetExistingNotMaxedWeapons_b__61_1__,NULL);
        puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar5 = pSVar7;
      }
      pvVar9 = Enumerable__Select_object__Int32Enum_
                         (pLVar6,pSVar7,_MI_Select_Equipment__WeaponType___);
      pvVar9 = Enumerable__ToList_Int32Enum_(pvVar9,_MI_ToList_WeaponType___);
      self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
      if (self_00 != NULL) {
        List_Int32Enum___AddRange(self_00,pvVar8,_MI_List_WeaponType__AddRange__);
        List_Int32Enum___AddRange(self_00,pvVar9,_MI_List_WeaponType__AddRange__);
        self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
        List_Int32Enum____ctor(self_01,_MI_List_WeaponType___ctor__);
        List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
        uStack_70 = uStack_88;
        while( true ) {
          do {
            do {
              do {
                bVar3 = Enumerator_Int32Enum___MoveNext
                                  ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
                if (!bVar3) {
                  Enumerator_Int32Enum___Dispose
                            ((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
                  return self_01;
                }
                value = (int)uStack_70;
                if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
                }
                pSVar4 = LevelUpFactory_TypeInfo->statics->_weaponStore;
                if (pSVar4 == NULL) {
                  throw_null();
                }
                bVar3 = LinkedList_Int32Enum___Contains
                                  (pSVar4,value,_MI_LinkedList_WeaponType__Contains__);
              } while (!bVar3);
              if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              }
              pSVar4 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
              if (pSVar4 == NULL) {
                throw_null();
              }
              bVar3 = LinkedList_Int32Enum___Contains
                                (pSVar4,value,_MI_LinkedList_WeaponType__Contains__);
            } while (bVar3);
            bVar3 = List_Int32Enum___Contains(self_00,value,_MI_List_WeaponType__Contains__);
            lVar2 = _MI_List_WeaponType__Add__;
          } while (bVar3);
          if (self_01 == NULL) break;
          pvVar8 = self_01[2]._syncRoot;
          *(int *)((long)&self_01[3]._syncRoot + 4) = *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
          if (pvVar8 == NULL) break;
          uVar1 = *(uint *)&self_01[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
            *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
            *(int *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = value;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_01,value,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 06f70de4 VampireSurvivors.Framework.LevelUpFactory$$AddLateWeapon
void LevelUpFactory__AddLateWeapon
               (LevelUpFactory *self,int weapon,
               CharacterController *character,void *a3)
{
  bool bVar1;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  undefined8 *puVar3;
  List_VampireSurvivors_Objects_Equipment *source;
  System_Func_T__TResult_ *self_01;
  void *pvVar4;
  if (character != NULL) {
    bVar1 = CharacterController__get_IsProxyFollower(character,NULL);
    if (bVar1) {
      return;
    }
    if (character->_weaponsManager != NULL) {
      source = character->_weaponsManager->ActiveEquipment;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_01 = (System_Func_T__TResult_ *)puVar3[4];
      if (self_01 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar4 = (void *)*puVar3;
        self_01 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
        Func_object__Int32Enum____ctor
                  (self_01,pvVar4,(int)_MI___c__AddLateWeapon_b__62_0__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
        *puVar3 = self_01;
      }
      pvVar4 = Enumerable__Select_object__Int32Enum_
                         (source,self_01,_MI_Select_Equipment__WeaponType___);
      self_00 = Enumerable__ToList_Int32Enum_(pvVar4,_MI_ToList_WeaponType___);
      if (self_00 != NULL) {
        bVar1 = List_Int32Enum___Contains(self_00,weapon,_MI_List_WeaponType__Contains__);
        if (bVar1) {
          return;
        }
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
        if (pSVar2 != NULL) {
          bVar1 = LinkedList_Int32Enum___Contains
                            (pSVar2,weapon,_MI_LinkedList_WeaponType__Contains__);
          if (bVar1) {
            return;
          }
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          pSVar2 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
          if (pSVar2 != NULL) {
            LinkedList_Int32Enum___AddLast(pSVar2,weapon,_MI_LinkedList_WeaponType__AddLast__);
            while( true ) {
              if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              }
              pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
              if (pSVar2 == NULL) break;
              pvVar4 = _MI_LinkedList_WeaponType__Contains__;
              bVar1 = LinkedList_Int32Enum___Contains
                                (pSVar2,weapon,_MI_LinkedList_WeaponType__Contains__);
              if (!bVar1) {
                LevelUpFactory__CalculateWeights(self,character,pvVar4);
                return;
              }
              if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              }
              pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
              if (pSVar2 == NULL) break;
              LinkedList_Int32Enum___Remove(pSVar2,weapon,_MI_LinkedList_WeaponType__Remove__);
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06f71080 VampireSurvivors.Framework.LevelUpFactory$$RerollLevelUpPowerUps
void * LevelUpFactory__RerollLevelUpPowerUps
                 (LevelUpFactory *self,void *excludedWeapons,
                 CharacterController *character,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int item;
  System_Collections_Generic_List_T_ *self_00;
  CharacterController *character_00;
  void *extraout_x1;
  void *pvVar6;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  CharacterController *a2;
  void *pvVar7;
  a2 = character;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  uVar4 = LevelUpFactory__GetRandomExistingWeapon(self,character_00,a2);
  lVar2 = _MI_List_WeaponType__Add__;
  pvVar6 = extraout_x1;
  if (uVar4 != 0) {
    if (self_00 == NULL) goto LAB_06f7127c;
    pvVar7 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar7 == NULL) goto LAB_06f7127c;
    uVar1 = *(uint *)&self_00[3]._syncRoot;
    pvVar6 = (void *)(ulong)uVar4;
    if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
      *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
      *(uint *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = uVar4;
    }
    else {
      List_Int32Enum___AddWithResize
                (self_00,uVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      pvVar6 = extraout_x1_00;
    }
  }
  iVar5 = LevelUpFactory__GetLevelUpOptions(self,pvVar6);
  LevelUpFactory__CalculateWeightsWithExclusions(self,excludedWeapons,character,a3);
  if (self_00 != NULL) {
    if (*(int *)&self_00[3]._syncRoot < iVar5) {
      uVar4 = 0;
      pvVar6 = extraout_x1_01;
      do {
        item = LevelUpFactory__GetRandomWeightedWeaponOrPowerUp(self,pvVar6);
        pvVar6 = extraout_x1_02;
        if ((item != 0) &&
           (bVar3 = List_Int32Enum___Contains(self_00,item,_MI_List_WeaponType__Contains__),
           lVar2 = _MI_List_WeaponType__Add__, pvVar6 = extraout_x1_03, !bVar3)) {
          pvVar7 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar7 == NULL) goto LAB_06f7127c;
          uVar1 = *(uint *)&self_00[3]._syncRoot;
          if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
            *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
            *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = item;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            pvVar6 = extraout_x1_04;
          }
        }
      } while ((uVar4 < 999) && (uVar4 = uVar4 + 1, *(int *)&self_00[3]._syncRoot < iVar5));
    }
    List_Int32Enum___Reverse(self_00,_MI_List_WeaponType__Reverse__);
    return self_00;
  }
LAB_06f7127c:
  throw_null();
}
//@@ 06f717d8 VampireSurvivors.Framework.LevelUpFactory$$CalculateWeightsWithExclusions
void LevelUpFactory__CalculateWeightsWithExclusions
               (LevelUpFactory *self,void *exclusions,
               CharacterController *character,void *a3)
{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  int value;
  void *self_00;
  bool bVar4;
  int iVar5;
  int iVar6;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar7;
  List_VampireSurvivors_Framework_WeightedWeapon **ppLVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_LinkedList_T_ *pSVar9;
  LevelUpFactory *self_02;
  List_int *pLVar10;
  Accessory *x;
  Weapon *x_00;
  WeightedWeapon *self_03;
  void *a1;
  List_VampireSurvivors_Objects_Equipment *pLVar11;
  Array_VampireSurvivors_Framework_WeightedWeapon *pAVar12;
  float fVar13;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uVar2 = _List_WeightedWeapon__TypeInfo;
  uStack_70 = 0;
  self->_accumulatedWeight = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  pLVar7 = (List_VampireSurvivors_Framework_WeightedWeapon *)object_new(uVar2);
  List_object____ctor(pLVar7,_MI_List_WeightedWeapon___ctor__);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  ppLVar8 = &LevelUpFactory_TypeInfo->statics->_weightedStore;
  *ppLVar8 = pLVar7;
  if ((self->_data == NULL) ||
     (self_01 = DataManager__GetConvertedWeapons(self->_data,NULL),
     self_01 == NULL)) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self_01,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
  pvStack_78 = pvStack_a0;
  uStack_80 = uStack_a8;
LAB_06f71998:
  do {
    do {
      do {
        bVar4 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
        self_00 = pvStack_78;
        if (!bVar4) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
          return;
        }
        value = (int)uStack_80;
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar9 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar9 == NULL) {
          throw_null();
        }
        bVar4 = LinkedList_Int32Enum___Contains(pSVar9,value,_MI_LinkedList_WeaponType__Contains__);
      } while (bVar4);
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar9 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
      if (pSVar9 == NULL) {
        throw_null();
      }
      bVar4 = LinkedList_Int32Enum___Contains(pSVar9,value,_MI_LinkedList_WeaponType__Contains__);
    } while (bVar4);
    if (exclusions == NULL) {
      throw_null();
    }
    bVar4 = List_Int32Enum___Contains(exclusions,value,_MI_List_WeaponType__Contains__);
  } while ((bVar4) ||
          (bVar4 = LevelUpFactory__IsBlockedDueToCoop
                             (NULL,value,character,a3),
          bVar4));
  if (self_00 == NULL) {
    throw_null();
  }
  self_02 = List_object___get_Item(self_00,0,_MI_List_WeaponData__get_Item__);
  if (self_02 == NULL) {
    throw_null();
  }
  if (*(char *)((long)&self_02[2]._playerOptions + 1) == '\0') {
    bVar4 = LevelUpFactory__get_HasForcedOverrideWeaponList(self_02,a1);
    if (bVar4) goto code_r0x06f71b0c;
    goto LAB_06f71b3c;
  }
  bVar4 = LevelUpFactory__get_HasForcedOverridePassiveList(self_02,a1);
  if (bVar4) {
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pLVar10 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
    if (pLVar10 == NULL) {
      throw_null();
    }
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pLVar10,value,
                       _MI_List_WeaponType__Contains__);
    if (!bVar4) goto LAB_06f71998;
  }
  if (character == NULL) {
    throw_null();
  }
  if (character->_accessoriesManager == NULL)
  {
    throw_null();
  }
  a3 = NULL;
  x = CharacterAccessoriesManager__GetAccessoryByType
                (character->_accessoriesManager,value,false,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar4) {
    if (character->_accessoriesManager ==
        NULL) {
      throw_null();
    }
    pLVar11 = character->_accessoriesManager->ActiveEquipment;
    if (pLVar11 == NULL) {
      throw_null();
    }
    iVar6 = pLVar11->_size;
    iVar5 = CharacterController__get_MaxAccessoryCount(character,NULL);
    goto LAB_06f71ba8;
  }
  goto LAB_06f71bb0;
code_r0x06f71b0c:
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pLVar10 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  if (pLVar10 == NULL) {
    throw_null();
  }
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar10,value,
                     _MI_List_WeaponType__Contains__);
  if (bVar4) {
LAB_06f71b3c:
    if (character == NULL) {
      throw_null();
    }
    if (character->_weaponsManager == NULL) {
      throw_null();
    }
    a3 = NULL;
    x_00 = CharacterWeaponsManager__GetWeaponByType
                     (character->_weaponsManager,value,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar4 = Object__op_Equality((UnityEngine_Object *)x_00,NULL,NULL);
    if (bVar4) {
      if (character->_weaponsManager == NULL) {
        throw_null();
      }
      iVar6 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                        (character->_weaponsManager,NULL);
      iVar5 = CharacterController__get_MaxWeaponCount(character,NULL);
LAB_06f71ba8:
      if (iVar5 <= iVar6) goto LAB_06f71998;
    }
LAB_06f71bb0:
    if (*(char *)((long)&self_02[4]._signalBus + 1) == '\0') {
      iVar6 = 1;
    }
    else {
      fVar13 = (float)(*character->klass->vt_PLuck)(character,character->klass->mi_PLuck);
      iVar6 = -0x80000000;
      if (fVar13 != INFINITY) {
        iVar6 = (int)fVar13;
      }
    }
    iVar5 = *(int *)((long)&self_02[1]._coopConfig + 4);
    self->_accumulatedWeight = self->_accumulatedWeight + iVar5 * iVar6;
    if (0 < iVar5) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pLVar7 = LevelUpFactory_TypeInfo->statics->_weightedStore;
      self_03 = (WeightedWeapon *)object_new(WeightedWeapon_TypeInfo);
      Object___ctor(self_03,NULL);
      if (self_03 == NULL) {
        throw_null();
      }
      self_03->Weapon = value;
      self_03->Weight = self->_accumulatedWeight;
      lVar3 = _MI_List_WeightedWeapon__Add__;
      if (pLVar7 != NULL) {
        pAVar12 = pLVar7->_items;
        pLVar7->_version = pLVar7->_version + 1;
        if (pAVar12 != NULL) {
          uVar1 = pLVar7->_size;
          if (uVar1 < (uint)pAVar12->length) {
            pLVar7->_size = uVar1 + 1;
            pAVar12->items[(int)uVar1] = self_03;
          }
          else {
            List_object___AddWithResize
                      (pLVar7,self_03,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
          goto LAB_06f71998;
        }
      }
      throw_null();
    }
  }
  goto LAB_06f71998;
}
//@@ 06f71ed0 VampireSurvivors.Framework.LevelUpFactory$$GetSpecialWeapon
int LevelUpFactory__GetSpecialWeapon
              (LevelUpFactory *self,int weapon,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
  if (pSVar2 != NULL) {
    bVar1 = LinkedList_Int32Enum___Contains(pSVar2,weapon,_MI_LinkedList_WeaponType__Contains__);
    if (bVar1) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar2 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
      if (pSVar2 == NULL) goto LAB_06f71fa0;
      LinkedList_Int32Enum___Remove(pSVar2,weapon,_MI_LinkedList_WeaponType__Remove__);
    }
    else {
      weapon = 0;
    }
    return weapon;
  }
LAB_06f71fa0:
  throw_null();
}
//@@ 06f71fa4 VampireSurvivors.Framework.LevelUpFactory$$HasPowerupsInStore
bool LevelUpFactory__HasPowerupsInStore
               (LevelUpFactory *self,
               CharacterController *character,void *a2)
{
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar1;
  LevelUpFactory__CalculateWeights(self,character,a2);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pLVar1 = LevelUpFactory_TypeInfo->statics->_weightedStore;
  if (pLVar1 != NULL) {
    return 0 < pLVar1->_size;
  }
  throw_null();
}
//@@ 06f72038 VampireSurvivors.Framework.LevelUpFactory$$ValidatePurchasedPassiveFromMerchant
void LevelUpFactory__ValidatePurchasedPassiveFromMerchant
               (LevelUpFactory *self,int weaponType,void *a2)
{
  LevelUpFactory__RemoveFromExcluded(self,weaponType,a2);
  return;
}
//@@ 06f72040 VampireSurvivors.Framework.LevelUpFactory$$PullRemainingPowerUp
int LevelUpFactory__PullRemainingPowerUp
              (LevelUpFactory *self,
              CharacterController *character,void *a2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int value;
  bool bVar5;
  int iVar6;
  void *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_LinkedList_T_ *self_02;
  LevelUpFactory *self_03;
  List_int *self_04;
  void *pvVar7;
  undefined8 *puVar8;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *in_x3;
  long lVar9;
  float fVar10;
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
  self_00 = (void *)object_new(_List_WeightedWeapon__TypeInfo);
  List_object____ctor(self_00,_MI_List_WeightedWeapon___ctor__);
  if ((self->_data == NULL) ||
     (self_01 = DataManager__GetConvertedWeapons(self->_data,NULL),
     self_01 == NULL)) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self_01,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
  iVar6 = 0;
  pvStack_78 = pvStack_a0;
  uStack_80 = uStack_a8;
LAB_06f721c4:
  bVar5 = Enumerator_Int32Enum__object___MoveNext
                    ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
  pvVar7 = pvStack_78;
  if (!bVar5) {
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    iVar6 = Random__Range(9,iVar6,NULL);
    pvVar7 = extraout_x1;
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      pvVar7 = extraout_x1_00;
    }
    iVar6 = LevelUpFactory__GetWeaponFromWeightedStore(self_00,(double)iVar6,pvVar7);
    return iVar6;
  }
  value = (int)uStack_80;
  if ((int)uStack_80 != 0) goto code_r0x06f721e0;
  goto LAB_06f72220;
code_r0x06f721e0:
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  self_02 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
  if (self_02 == NULL) {
    throw_null();
  }
  bVar5 = LinkedList_Int32Enum___Contains(self_02,value,_MI_LinkedList_WeaponType__Contains__);
  if ((!bVar5) &&
     (bVar5 = LevelUpFactory__IsBlockedDueToCoop
                        (NULL,value,character,in_x3),
     !bVar5)) {
LAB_06f72220:
    if (pvVar7 == NULL) {
      throw_null();
    }
    self_03 = List_object___get_Item(pvVar7,0,_MI_List_WeaponData__get_Item__);
    if (self_03 == NULL) {
      throw_null();
    }
    if (*(char *)((long)&self_03[2]._playerOptions + 1) != '\0') {
      bVar5 = LevelUpFactory__get_HasForcedOverridePassiveList(self_03,a1);
      if (bVar5) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        self_04 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
        if (self_04 == NULL) {
          throw_null();
        }
        bVar5 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_04,value,
                           _MI_List_WeaponType__Contains__);
        if (!bVar5) goto LAB_06f721c4;
      }
      if (*(char *)((long)&self_03[4]._signalBus + 1) == '\0') {
        fVar10 = 1.0;
      }
      else {
        if (character == NULL) {
          throw_null();
        }
        fVar10 = (float)(*character->klass->vt_PLuck)(character,character->klass->mi_PLuck);
      }
      iVar2 = *(int *)((long)&self_03[1]._coopConfig + 4);
      iVar1 = -0x80000000;
      if (fVar10 != INFINITY) {
        iVar1 = (int)fVar10;
      }
      iVar6 = iVar6 + iVar1 * iVar2;
      if (0 < iVar2) {
        pvVar7 = (void *)object_new(WeightedWeapon_TypeInfo);
        Object___ctor(pvVar7,NULL);
        if (pvVar7 == NULL) {
          throw_null();
        }
        *(int *)((long)pvVar7 + 0x10) = value;
        *(int *)((long)pvVar7 + 0x14) = iVar6;
        lVar4 = _MI_List_WeightedWeapon__Add__;
        if (self_00 != NULL) {
          lVar9 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar3 = *(uint *)((long)self_00 + 0x18);
            if (uVar3 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
              puVar8 = (undefined8 *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
              *puVar8 = pvVar7;
            }
            else {
              List_object___AddWithResize
                        (self_00,pvVar7,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                        );
            }
            goto LAB_06f721c4;
          }
        }
        throw_null();
      }
    }
  }
  goto LAB_06f721c4;
}
//@@ 06f725e4 VampireSurvivors.Framework.LevelUpFactory$$PullRemainingExistingWeapon
int LevelUpFactory__PullRemainingExistingWeapon
              (LevelUpFactory *self,
              CharacterController *character,
              bool includePowerUps,void *a3)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  int value;
  bool bVar4;
  int iVar5;
  void *self_00;
  System_Collections_Generic_List_T_ *self_01;
  System_Collections_Generic_LinkedList_T_ *self_02;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar6;
  long lVar7;
  List_VampireSurvivors_Objects_Equipment *pLVar8;
  System_Func_T__TResult_ *pSVar9;
  void *pvVar10;
  float fVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  self_00 = (void *)object_new(_List_WeightedWeapon__TypeInfo);
  List_object____ctor(self_00,_MI_List_WeightedWeapon___ctor__);
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    pLVar8 = character->_weaponsManager->ActiveEquipment;
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar9 = (System_Func_T__TResult_ *)puVar6[5];
    if (pSVar9 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar10 = (void *)*puVar6;
      pSVar9 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
      Func_object__Int32Enum____ctor
                (pSVar9,pvVar10,(int)_MI___c__PullRemainingExistingWeapon_b__69_0__,NULL);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
      *puVar6 = pSVar9;
    }
    pvVar10 = Enumerable__Select_object__Int32Enum_
                        (pLVar8,pSVar9,_MI_Select_Equipment__WeaponType___);
    self_01 = Enumerable__ToList_Int32Enum_(pvVar10,_MI_ToList_WeaponType___);
    if (includePowerUps) {
      if (character->_accessoriesManager !=
          NULL) {
        pLVar8 = character->_accessoriesManager->ActiveEquipment;
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar9 = (System_Func_T__TResult_ *)puVar6[6];
        if (pSVar9 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar10 = (void *)*puVar6;
          pSVar9 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
          Func_object__Int32Enum____ctor
                    (pSVar9,pvVar10,(int)_MI___c__PullRemainingExistingWeapon_b__69_1__,NULL)
          ;
          puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
          *puVar6 = pSVar9;
        }
        pvVar10 = Enumerable__Select_object__Int32Enum_
                            (pLVar8,pSVar9,_MI_Select_Equipment__WeaponType___);
        pvVar10 = Enumerable__ToList_Int32Enum_(pvVar10,_MI_ToList_WeaponType___);
        if (self_01 != NULL) {
          List_Int32Enum___AddRange(self_01,pvVar10,_MI_List_WeaponType__AddRange__);
          goto LAB_06f728b4;
        }
      }
    }
    else if (self_01 != NULL) {
LAB_06f728b4:
      List_Int32Enum___GetEnumerator(self_01,_MI_List_WeaponType__GetEnumerator__);
      iVar5 = 0;
      uStack_80 = uStack_98;
      while( true ) {
        do {
          bVar4 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_90,_MI_Enumerator_WeaponType__MoveNext__);
          if (!bVar4) {
            Enumerator_Int32Enum___Dispose((int)&uStack_90,_MI_Enumerator_WeaponType__Dispose__);
            fVar11 = Random__Range(0.0,(float)iVar5,NULL);
            pvVar10 = extraout_x1;
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              pvVar10 = extraout_x1_00;
            }
            iVar5 = LevelUpFactory__GetWeaponFromWeightedStore(self_00,(double)fVar11,pvVar10);
            return iVar5;
          }
          value = (int)uStack_80;
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          self_02 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
          if (self_02 == NULL) {
            throw_null();
          }
          bVar4 = LinkedList_Int32Enum___Contains
                            (self_02,value,_MI_LinkedList_WeaponType__Contains__);
        } while (bVar4);
        if (self->_data == NULL) {
          throw_null();
        }
        self_03 = DataManager__GetConvertedWeapons(self->_data,NULL);
        if (self_03 == NULL) {
          throw_null();
        }
        pvVar10 = Dictionary_Int32Enum__object___get_Item
                            (self_03,value,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar10 == NULL) {
          throw_null();
        }
        pvVar10 = List_object___get_Item(pvVar10,0,_MI_List_WeaponData__get_Item__);
        if (pvVar10 == NULL) {
          throw_null();
        }
        if (*(char *)((long)pvVar10 + 0x1f9) == '\0') {
          fVar11 = 1.0;
        }
        else {
          fVar11 = (float)(*character->klass->vt_PLuck)(character,character->klass->mi_PLuck);
        }
        iVar1 = -0x80000000;
        if (fVar11 != INFINITY) {
          iVar1 = (int)fVar11;
        }
        iVar5 = iVar5 + iVar1 * *(int *)((long)pvVar10 + 0xc4);
        pvVar10 = (void *)object_new(WeightedWeapon_TypeInfo);
        Object___ctor(pvVar10,NULL);
        if (pvVar10 == NULL) {
          throw_null();
        }
        *(int *)((long)pvVar10 + 0x10) = value;
        *(int *)((long)pvVar10 + 0x14) = iVar5;
        lVar3 = _MI_List_WeightedWeapon__Add__;
        if (self_00 == NULL) break;
        lVar7 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar7 == 0) break;
        uVar2 = *(uint *)((long)self_00 + 0x18);
        if (uVar2 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar2 + 1;
          puVar6 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
          *puVar6 = pvVar10;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar10,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 06f72b80 VampireSurvivors.Framework.LevelUpFactory$$PullExisting
int LevelUpFactory__PullExisting
              (LevelUpFactory *self,int weapontype,void *a2)
{
  int iVar1;
  void *pvVar2;
  LevelUpFactory_c *pVVar3;
  System_Predicate_T_ *match;
  List_VampireSurvivors_Framework_WeightedWeapon *self_00;
  pvVar2 = (void *)object_new(___c__DisplayClass70_0_TypeInfo);
  Object___ctor(pvVar2,NULL);
  pVVar3 = LevelUpFactory_TypeInfo;
  if (pvVar2 != NULL) {
    iVar1 = *(int *)&LevelUpFactory_TypeInfo->field_0xe4;
    *(int *)((long)pvVar2 + 0x10) = weapontype;
    if (iVar1 == 0) {
      pVVar3 = LevelUpFactory_TypeInfo;
    }
    self_00 = pVVar3->statics->_weightedStore;
    match = (System_Predicate_T_ *)object_new(_Predicate_WeightedWeapon__TypeInfo);
    Predicate_object____ctor
              (match,pvVar2,(int)_MI___c__DisplayClass70_0__PullExisting_b__0__,NULL);
    if (self_00 != NULL) {
      pvVar2 = List_object___Find(self_00,match,_MI_List_WeightedWeapon__Find__);
      iVar1 = 0;
      if (pvVar2 != NULL) {
        iVar1 = *(int *)((long)pvVar2 + 0x10);
      }
      return iVar1;
    }
  }
  throw_null();
}
//@@ 06f72c94 VampireSurvivors.Framework.LevelUpFactory$$GetAvailableEquipmentForEvolution
void * LevelUpFactory__GetAvailableEquipmentForEvolution
                 (LevelUpFactory *self,
                 CharacterController *character,void *a2)
{
  CharacterController *pVVar1;
  bool bVar2;
  void *self_00;
  PlayerOptionsData *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  GameManager *pVVar5;
  CharacterAccessoriesManager *pVVar6;
  CharacterController *pVVar7;
  CharacterController *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  CharacterController *pVStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pVStack_60 = NULL;
  self_00 = (void *)object_new(_List_Equipment__TypeInfo);
  List_object____ctor(self_00,_MI_List_Equipment___ctor__);
  if (((character != NULL) &&
      (character->_weaponsManager != NULL)) &&
     (self_00 != NULL)) {
    List_object___AddRange
              (self_00,character->_weaponsManager->ActiveEquipment,_MI_List_Equipment__AddRange__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 == NULL) goto LAB_06f73044;
    if (pVVar5->_isMultiplayer != false) {
      if (self->_coopConfig == NULL) goto LAB_06f73044;
      if (self->_coopConfig->_shareEvolutionPassives != false) {
        if ((self->_playerOptions == NULL) ||
           (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar3 == NULL)) goto LAB_06f73044;
        if (pVVar3->SelectedSharePassives != false) {
          pVVar5 = GM_TypeInfo->statics->Core;
          if ((pVVar5 == NULL) ||
             (pLVar4 = pVVar5->_mainCharacters,
             pLVar4 == NULL))
          goto LAB_06f73044;
          List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
          pVStack_60 = pVStack_78;
          while( true ) {
            bVar2 = Enumerator_object___MoveNext
                              ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
            pVVar1 = pVStack_60;
            if (!bVar2) break;
            if (pVStack_60 == NULL) {
              throw_null();
            }
            bVar2 = CharacterController__get_IsFollower(pVStack_60,NULL);
            if ((!bVar2) || (pVVar1->IsFollowerSharingPassives != false)) {
              pVVar6 = pVVar1->_accessoriesManager;
              if (pVVar6 == NULL) {
                throw_null();
              }
              List_object___AddRange(self_00,pVVar6->ActiveEquipment,_MI_List_Equipment__AddRange__)
              ;
            }
          }
          goto LAB_06f73014;
        }
      }
    }
    bVar2 = CharacterController__get_IsFollower(character,NULL);
    if ((!bVar2) || (character->IsFollowerSharingPassives != false)) {
      if (character->_accessoriesManager ==
          NULL) goto LAB_06f73044;
      List_object___AddRange
                (self_00,character->_accessoriesManager->ActiveEquipment,
                 _MI_List_Equipment__AddRange__);
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (pLVar4 = pVVar5->_mainCharacters,
       pLVar4 != NULL)) {
      List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
      pVStack_60 = pVStack_78;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__),
            pVVar1 = pVStack_60, bVar2) {
        bVar2 = CharacterController__get_IsFollower(character,NULL);
        if ((bVar2) && (character->IsFollowerSharingPassives != false)) {
          if (character->_deficiencyControl ==
              NULL) {
            throw_null();
          }
          pVVar7 = character->_deficiencyControl->_followedCharacter;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar1,(UnityEngine_Object *)pVVar7,
                                      NULL);
          if (!bVar2) goto LAB_06f72fac;
          if (pVVar1 == NULL) {
            throw_null();
          }
          if (pVVar1->_accessoriesManager ==
              NULL) {
            throw_null();
          }
          List_object___AddRange
                    (self_00,pVVar1->_accessoriesManager->ActiveEquipment,
                     _MI_List_Equipment__AddRange__);
        }
        else {
LAB_06f72fac:
          if (pVVar1 == NULL) {
            throw_null();
          }
        }
        bVar2 = CharacterController__get_IsFollower(pVVar1,NULL);
        if ((bVar2) && (pVVar1->IsFollowerSharingPassives != false)) {
          if (pVVar1->_deficiencyControl ==
              NULL) {
            throw_null();
          }
          pVVar7 = pVVar1->_deficiencyControl->_followedCharacter;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality
                            ((UnityEngine_Object *)pVVar7,(UnityEngine_Object *)character,
                             NULL);
          if (!bVar2) {
            if (pVVar1->_accessoriesManager ==
                NULL) {
              throw_null();
            }
            List_object___AddRange
                      (self_00,pVVar1->_accessoriesManager->ActiveEquipment,
                       _MI_List_Equipment__AddRange__);
          }
        }
      }
LAB_06f73014:
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
      return self_00;
    }
  }
LAB_06f73044:
  throw_null();
}
//@@ 06f730f4 VampireSurvivors.Framework.LevelUpFactory$$HasPotentialEvolution
bool LevelUpFactory__HasPotentialEvolution
               (LevelUpFactory *self,
               CharacterController *character,void *a2)
{
  int key;
  bool bVar1;
  bool bVar2;
  void *held;
  System_Collections_Generic_LinkedList_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  WeaponData *data;
  void *in_x4;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  held = LevelUpFactory__GetAvailableEquipmentForEvolution(self,character,a2);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
  if (self_00 == NULL) {
    throw_null();
  }
  LinkedList_Int32Enum___GetEnumerator(self_00,_MI_LinkedList_WeaponType__GetEnumerator__);
  uStack_60 = uStack_80;
  do {
    bVar1 = Enumerator_Int32Enum___MoveNext((int)&uStack_70,_MI_Enumerator_WeaponType__MoveNext__);
    if (!bVar1) break;
    if (self->_data == NULL) {
      throw_null();
    }
    key = uStack_60._4_4_;
    self_01 = DataManager__GetConvertedWeapons(self->_data,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    self_02 = Dictionary_Int32Enum__object___get_Item
                        (self_01,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (self_02 == NULL) {
      throw_null();
    }
    data = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
    bVar2 = LevelUpFactory__HasEvolutionRequirements(self,character,data,held,in_x4);
  } while (!bVar2);
  Enumerator_Int32Enum___Dispose((int)&uStack_70,_MI_Enumerator_WeaponType__Dispose__);
  return bVar1;
}
//@@ 06f739ac VampireSurvivors.Framework.LevelUpFactory$$PullEvolution
int LevelUpFactory__PullEvolution
              (LevelUpFactory *self,
              CharacterController *character,void *a2)
{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  bool bVar4;
  int iVar5;
  void *self_00;
  void *pvVar6;
  System_Collections_Generic_LinkedList_T_ *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar8;
  WeaponData *data;
  undefined8 *puVar9;
  CharacterController *pVVar10;
  void *extraout_x1;
  void *extraout_x1_00;
  void *in_x4;
  GameManager *pVVar11;
  long lVar12;
  int maxExclusive;
  float fVar13;
  float fVar14;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  self_00 = (void *)object_new(_List_WeightedWeapon__TypeInfo);
  List_object____ctor(self_00,_MI_List_WeightedWeapon___ctor__);
  pvVar6 = LevelUpFactory__GetAvailableEquipmentForEvolution(self,character,a2);
  pVVar11 = GM_TypeInfo->statics->Core;
  if (pVVar11 != NULL) {
    iVar5 = GameManager__GetSuperCandyBoxType(pVVar11,NULL);
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar7 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
    if (pSVar7 != NULL) {
      bVar3 = LinkedList_Int32Enum___Contains(pSVar7,iVar5,_MI_LinkedList_WeaponType__Contains__);
      if (bVar3) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar7 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
        if (pSVar7 == NULL) goto LAB_06f73e38;
        LinkedList_Int32Enum___Remove(pSVar7,iVar5,_MI_LinkedList_WeaponType__Remove__);
      }
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar7 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
      if (pSVar7 != NULL) {
        LinkedList_Int32Enum___GetEnumerator(pSVar7,_MI_LinkedList_WeaponType__GetEnumerator__);
        maxExclusive = 0;
        uStack_88 = uStack_a8;
        uStack_90 = uStack_b0;
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
LAB_06f73be0:
        bVar4 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_WeaponType__MoveNext__);
        if (bVar4) {
          if (self->_data == NULL) {
            throw_null();
          }
          key = uStack_80._4_4_;
          self_01 = DataManager__GetConvertedWeapons(self->_data,NULL);
          if (self_01 == NULL) {
            throw_null();
          }
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (self_01,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          data = List_object___get_Item(pvVar8,0,_MI_List_WeaponData__get_Item__);
          bVar4 = LevelUpFactory__HasEvolutionRequirements(self,character,data,pvVar6,in_x4);
          if (bVar4) {
            if (data == NULL) {
              throw_null();
            }
            maxExclusive = data->rarity + maxExclusive;
            pvVar8 = (void *)object_new(WeightedWeapon_TypeInfo);
            Object___ctor(pvVar8,NULL);
            if (pvVar8 == NULL) {
              throw_null();
            }
            *(int *)((long)pvVar8 + 0x10) = key;
            *(int *)((long)pvVar8 + 0x14) = maxExclusive;
            lVar2 = _MI_List_WeightedWeapon__Add__;
            if (self_00 != NULL) {
              lVar12 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar1 = *(uint *)((long)self_00 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = pvVar8;
                }
                else {
                  List_object___AddWithResize
                            (self_00,pvVar8,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_06f73be0;
              }
            }
            throw_null();
          }
          goto LAB_06f73be0;
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_90,_MI_Enumerator_WeaponType__Dispose__);
        if (bVar3) {
          pVVar11 = GM_TypeInfo->statics->Core;
          if (((pVVar11 == NULL) ||
              (pVVar10 = GameManager__get_Player(pVVar11,NULL),
              pVVar10 == NULL)) ||
             (pVVar10->_playerStats == NULL))
          goto LAB_06f73e38;
          fVar13 = EggFloat__op_Implicit(pVVar10->_playerStats->Luck,NULL);
          fVar14 = Random__get_value(NULL);
          if (fVar14 <= fVar13 * 0.01) {
            return iVar5;
          }
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          pSVar7 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
          if (pSVar7 == NULL) goto LAB_06f73e38;
          LinkedList_Int32Enum___AddLast(pSVar7,iVar5,_MI_LinkedList_WeaponType__AddLast__);
        }
        pvVar8 = NULL;
        iVar5 = Random__Range(0,maxExclusive,NULL);
        pvVar6 = extraout_x1;
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          pvVar6 = extraout_x1_00;
        }
        iVar5 = LevelUpFactory__GetWeaponFromWeightedStore(self_00,(double)iVar5,pvVar6);
        if (iVar5 != 0) {
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          pSVar7 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
          if (pSVar7 == NULL) goto LAB_06f73e38;
          pvVar8 = _MI_LinkedList_WeaponType__Remove__;
          LinkedList_Int32Enum___Remove(pSVar7,iVar5,_MI_LinkedList_WeaponType__Remove__);
        }
        LevelUpFactory__CalculateWeights(self,character,pvVar8);
        return iVar5;
      }
    }
  }
LAB_06f73e38:
  throw_null();
}
//@@ 06f73314 VampireSurvivors.Framework.LevelUpFactory$$HasEvolutionRequirements
bool LevelUpFactory__HasEvolutionRequirements
               (LevelUpFactory *self,
               CharacterController *character,
               WeaponData *data,void *held,void *a4)
{
  List_int *self_00;
  undefined8 uVar1;
  bool bVar2;
  CharacterController *character_00;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Object *pUVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  List_int *self_02;
  GameManager *pVVar6;
  List_int *self_03;
  undefined1 auVar7 [16];
  undefined8 uStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  auVar7._8_8_ = character;
  auVar7._0_8_ = self;
  pvVar3 = held;
  if ((bRam00000000086478ae & 1) == 0) {
    auVar7 = init_metadata(&__c__DisplayClass74_2_TypeInfo);
    bRam00000000086478ae = 1;
  }
  self_02 = auVar7._0_8_;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  if (data == NULL) {
LAB_06f7384c:
    throw_null(self_02,auVar7._8_8_);
  }
  if (data->isEvolution == false) {
    return false;
  }
  if (data->rarity < 1) {
    return false;
  }
  if (data->hasUniqueRequirements != false) {
    character_00 = (CharacterController *)
                   LevelUpFactory_TypeInfo;
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      character_00 = (CharacterController *)rt_class_init();
    }
    bVar2 = LevelUpFactory__CheckUniqueRequirements(character_00,data,held,pvVar3);
    return bVar2;
  }
  pVVar6 = GM_TypeInfo->statics->Core;
  if (pVVar6 == NULL) goto LAB_06f7384c;
  self_02 = data->evolvesFrom;
  self_00 = data->requires;
  self_03 = data->requiresMax;
  if (pVVar6->_isMultiplayer == false) {
    if (pVVar6->_characters == NULL)
    goto LAB_06f7384c;
    if ((self_02 != NULL) && (1 < pVVar6->_characters->_size)) goto LAB_06f734d8;
  }
  else if (self_02 != NULL) {
LAB_06f734d8:
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)self_02,_MI_List_WeaponType__GetEnumerator__);
    puStack_78 = puStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    puStack_90 = &uStack_80;
    uStack_98 = 0;
    do {
      bVar2 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__)
      ;
      if (!bVar2) {
        Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
        goto LAB_06f735d8;
      }
      pvVar3 = (void *)object_new(___c__DisplayClass74_0_TypeInfo);
      Object___ctor(pvVar3,NULL);
      uVar1 = _Func_Equipment__bool__TypeInfo;
      if (pvVar3 == NULL) {
        throw_null();
      }
      *(undefined4 *)((long)pvVar3 + 0x10) = (undefined4)uStack_70;
      pvVar4 = (void *)object_new(uVar1);
      Func_object__bool____ctor
                (pvVar4,pvVar3,(int)_MI___c__DisplayClass74_0__HasEvolutionRequirements_b__0__,
                 NULL);
      pUVar5 = Enumerable__FirstOrDefault_object_(held,pvVar4,_MI_FirstOrDefault_Equipment___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(pUVar5,NULL,NULL);
    } while (!bVar2);
    goto LAB_06f737f4;
  }
LAB_06f735d8:
  if (self_00 == NULL) {
LAB_06f736d8:
    if (self_03 == NULL) {
      return true;
    }
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)self_03,_MI_List_WeaponType__GetEnumerator__);
    puStack_78 = puStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    do {
      bVar2 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__)
      ;
      if (!bVar2) {
        Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
        return true;
      }
      pvVar3 = (void *)object_new(___c__DisplayClass74_2_TypeInfo);
      Object___ctor(pvVar3,NULL);
      if (pvVar3 == NULL) {
        throw_null();
      }
      *(undefined4 *)((long)pvVar3 + 0x10) = (undefined4)uStack_70;
      if (self->_data == NULL) {
        throw_null();
      }
      self_01 = DataManager__GetConvertedWeapons(self->_data,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      pvVar4 = Dictionary_Int32Enum__object___get_Item
                         (self_01,*(int *)((long)pvVar3 + 0x10),
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      uVar1 = _Func_Equipment__bool__TypeInfo;
      if (pvVar4 == NULL) {
        throw_null();
      }
      *(undefined4 *)((long)pvVar3 + 0x14) = *(undefined4 *)((long)pvVar4 + 0x18);
      pvVar4 = (void *)object_new(uVar1);
      Func_object__bool____ctor
                (pvVar4,pvVar3,(int)_MI___c__DisplayClass74_2__HasEvolutionRequirements_b__2__,
                 NULL);
      pUVar5 = Enumerable__FirstOrDefault_object_(held,pvVar4,_MI_FirstOrDefault_Equipment___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(pUVar5,NULL,NULL);
    } while (!bVar2);
  }
  else {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)self_00,_MI_List_WeaponType__GetEnumerator__);
    puStack_78 = puStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    puStack_90 = &uStack_80;
    uStack_98 = 0;
    do {
      bVar2 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__)
      ;
      if (!bVar2) {
        Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
        goto LAB_06f736d8;
      }
      pvVar3 = (void *)object_new(___c__DisplayClass74_1_TypeInfo);
      Object___ctor(pvVar3,NULL);
      uVar1 = _Func_Equipment__bool__TypeInfo;
      if (pvVar3 == NULL) {
        throw_null();
      }
      *(undefined4 *)((long)pvVar3 + 0x10) = (undefined4)uStack_70;
      pvVar4 = (void *)object_new(uVar1);
      Func_object__bool____ctor
                (pvVar4,pvVar3,(int)_MI___c__DisplayClass74_1__HasEvolutionRequirements_b__1__,
                 NULL);
      pUVar5 = Enumerable__FirstOrDefault_object_(held,pvVar4,_MI_FirstOrDefault_Equipment___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(pUVar5,NULL,NULL);
    } while (!bVar2);
  }
LAB_06f737f4:
  Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
  return false;
}
//@@ 06f73ed8 VampireSurvivors.Framework.LevelUpFactory$$CheckUniqueRequirements
bool LevelUpFactory__CheckUniqueRequirements
               (CharacterController *character,
               WeaponData *data,void *held,void *a3)
{
  int iVar1;
  bool bVar2;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  undefined1 auVar3 [16];
  auVar3._8_8_ = data;
  auVar3._0_8_ = character;
  if ((bRam00000000086478af & 1) == 0) {
    auVar3 = init_metadata(&LevelUpFactory_TypeInfo);
    bRam00000000086478af = 1;
  }
  a1 = auVar3._8_8_;
  if (data != NULL) {
    iVar1 = data->bulletType;
    if (iVar1 == 0x179) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_00;
      }
      bVar2 = LevelUpFactory__CalamityRingUniqueRequirements(held,a1);
      return bVar2;
    }
    if (iVar1 == 0x17b4) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
    }
    else if (iVar1 == 0x5ab) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1;
      }
      bVar2 = LevelUpFactory__AlucardShieldUniqueRequirements(held,a1);
      return bVar2;
    }
    return false;
  }
  throw_null(auVar3._0_8_);
}
//@@ 06f73fc0 VampireSurvivors.Framework.LevelUpFactory$$AlucardShieldUniqueRequirements
bool LevelUpFactory__AlucardShieldUniqueRequirements(void *held,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *object;
  if ((bRam00000000086478b0 & 1) == 0) {
    bRam00000000086478b0 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pvVar3 = (void *)puVar2[7];
  if (pvVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    pvVar3 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
    Func_object__bool____ctor
              (pvVar3,pvVar4,(int)_MI___c__AlucardShieldUniqueRequirements_b__76_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
    *puVar2 = pvVar3;
  }
  pvVar3 = Enumerable__Where_object_(held,pvVar3,_MI_Where_Equipment___);
  pvVar3 = Enumerable__ToList_object_(pvVar3,_MI_ToList_Equipment___);
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pvVar4 = (void *)puVar2[8];
  if (pvVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar2;
    pvVar4 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
    Func_object__bool____ctor
              (pvVar4,object,(int)_MI___c__AlucardShieldUniqueRequirements_b__76_1__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x40);
    *puVar2 = pvVar4;
  }
  pvVar4 = Enumerable__Where_object_(held,pvVar4,_MI_Where_Equipment___);
  pvVar4 = Enumerable__ToList_object_(pvVar4,_MI_ToList_Equipment___);
  if (pvVar3 != NULL) {
    if (*(int *)((long)pvVar3 + 0x18) < 6) {
      bVar1 = false;
    }
    else {
      if (pvVar4 == NULL) goto LAB_06f741bc;
      bVar1 = 5 < *(int *)((long)pvVar4 + 0x18);
    }
    return bVar1;
  }
LAB_06f741bc:
  throw_null();
}
//@@ 06f741c0 VampireSurvivors.Framework.LevelUpFactory$$CalamityRingUniqueRequirements
bool LevelUpFactory__CalamityRingUniqueRequirements(void *held,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  void *pvVar2;
  void *object;
  if ((bRam00000000086478b1 & 1) == 0) {
    bRam00000000086478b1 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pvVar2 = (void *)puVar1[9];
  if (pvVar2 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    pvVar2 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
    Func_object__bool____ctor
              (pvVar2,object,(int)_MI___c__CalamityRingUniqueRequirements_b__77_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x48);
    *puVar1 = pvVar2;
  }
  pvVar2 = Enumerable__Where_object_(held,pvVar2,_MI_Where_Equipment___);
  pvVar2 = Enumerable__ToList_object_(pvVar2,_MI_ToList_Equipment___);
  if (pvVar2 != NULL) {
    return 4 < *(int *)((long)pvVar2 + 0x18);
  }
  throw_null();
}
//@@ 06f74300 VampireSurvivors.Framework.LevelUpFactory$$LongFusilUniqueRequirements
bool LevelUpFactory__LongFusilUniqueRequirements
               (CharacterController *character,void *a1)
{
  return false;
}
//@@ 06f74308 VampireSurvivors.Framework.LevelUpFactory$$InitialiseWeights
void LevelUpFactory__InitialiseWeights(LevelUpFactory *self,void *a1)
{
  void *in_x2;
  if (self->_gameSessionData != NULL) {
    LevelUpFactory__CalculateWeights(self,self->_gameSessionData->ActiveCharacter,in_x2);
    return;
  }
  throw_null();
}
//@@ 06f6ec34 VampireSurvivors.Framework.LevelUpFactory$$CalculateWeights
void LevelUpFactory__CalculateWeights
               (LevelUpFactory *self,
               CharacterController *character,void *a2)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar11;
  List_VampireSurvivors_Framework_WeightedWeapon **ppLVar12;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  List_VampireSurvivors_Objects_Equipment *pLVar13;
  LevelUpFactory *self_02;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  System_Collections_Generic_LinkedList_T_ *pSVar14;
  List_int *pLVar15;
  GameManager *self_04;
  CharacterController *pVVar16;
  LevelUpFactory_c *pVVar17;
  WeightedWeapon *self_05;
  void *a1;
  void *a1_00;
  void *in_x3;
  void *pvVar18;
  Array_VampireSurvivors_Framework_WeightedWeapon *pAVar19;
  float fVar20;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  long lStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  void *pvStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  uVar4 = _List_WeightedWeapon__TypeInfo;
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  uStack_90 = 0;
  puStack_a8 = NULL;
  uStack_b0 = 0;
  pvStack_98 = NULL;
  lStack_a0 = 0;
  self->_accumulatedWeight = 0;
  pLVar11 = (List_VampireSurvivors_Framework_WeightedWeapon *)object_new(uVar4);
  List_object____ctor(pLVar11,_MI_List_WeightedWeapon___ctor__);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  ppLVar12 = &LevelUpFactory_TypeInfo->statics->_weightedStore;
  *ppLVar12 = pLVar11;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_01,_MI_List_WeaponType___ctor__);
  if (((character != NULL) &&
      (character->_weaponsManager != NULL)) &&
     (pLVar13 = character->_weaponsManager->ActiveEquipment,
     pLVar13 != NULL)) {
    List_object___GetEnumerator(pLVar13,_MI_List_Equipment__GetEnumerator__);
    lStack_70 = lStack_c8;
    puStack_78 = puStack_d0;
    uStack_80 = uStack_d8;
    while (bVar6 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__),
          lVar5 = _MI_List_WeaponType__Add__, bVar6) {
      if (lStack_70 == 0) {
        throw_null();
      }
      if (self_00 == NULL) {
LAB_06f6f390:
        throw_null();
      }
      pvVar18 = self_00[2]._syncRoot;
      iVar1 = *(int *)(lStack_70 + 0x48);
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar18 == NULL) goto LAB_06f6f390;
      uVar3 = *(uint *)&self_00[3]._syncRoot;
      if (uVar3 < *(uint *)((long)pvVar18 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar3 + 1;
        *(int *)((long)pvVar18 + (long)(int)uVar3 * 4 + 0x20) = iVar1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,iVar1,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
    if ((character->_accessoriesManager !=
         NULL) &&
       (pLVar13 = character->_accessoriesManager->ActiveEquipment,
       pLVar13 != NULL)) {
      List_object___GetEnumerator(pLVar13,_MI_List_Equipment__GetEnumerator__);
      lStack_70 = lStack_c8;
      uStack_80 = 0;
      puStack_78 = &uStack_80;
      while (bVar6 = Enumerator_object___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__),
            lVar5 = _MI_List_WeaponType__Add__, bVar6) {
        if (lStack_70 == 0) {
          throw_null();
        }
        if (self_01 == NULL) {
LAB_06f6f394:
          throw_null();
        }
        pvVar18 = self_01[2]._syncRoot;
        iVar1 = *(int *)(lStack_70 + 0x48);
        *(int *)((long)&self_01[3]._syncRoot + 4) = *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
        if (pvVar18 == NULL) goto LAB_06f6f394;
        uVar3 = *(uint *)&self_01[3]._syncRoot;
        if (uVar3 < *(uint *)((long)pvVar18 + 0x18)) {
          *(uint *)&self_01[3]._syncRoot = uVar3 + 1;
          *(int *)((long)pvVar18 + (long)(int)uVar3 * 4 + 0x20) = iVar1;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_01,iVar1,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
      bVar6 = LevelUpFactory__get_HasForcedOverrideWeaponList(self_02,a1);
      bVar7 = LevelUpFactory__get_HasForcedOverridePassiveList
                        ((LevelUpFactory *)(ulong)bVar6,a1_00);
      if ((self->_data != NULL) &&
         (self_03 = DataManager__GetConvertedWeapons(self->_data,NULL),
         self_03 != NULL)) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self_03,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
        uStack_b0 = 0;
        pvStack_98 = pvStack_c0;
        lStack_a0 = lStack_c8;
        puStack_a8 = &uStack_80;
LAB_06f6f02c:
        do {
          do {
            bVar8 = Enumerator_Int32Enum__object___MoveNext
                              ((int)&uStack_b0,
                               _MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
            if (!bVar8) {
              Enumerator_Int32Enum__object___Dispose
                        ((int)&uStack_b0,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
              return;
            }
            if (pvStack_98 == NULL) {
              throw_null();
            }
            iVar1 = (int)lStack_a0;
            pvVar18 = List_object___get_Item(pvStack_98,0,_MI_List_WeaponData__get_Item__);
          } while (iVar1 == 0);
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          pSVar14 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
          if (pSVar14 == NULL) {
            throw_null();
          }
          bVar8 = LinkedList_Int32Enum___Contains
                            (pSVar14,iVar1,_MI_LinkedList_WeaponType__Contains__);
        } while (bVar8);
        if (pvVar18 == NULL) {
          throw_null();
        }
        cVar2 = *(char *)((long)pvVar18 + 0x129);
        if (bVar6 && cVar2 == '\0') goto code_r0x06f6f0a4;
        goto LAB_06f6f0e0;
      }
    }
  }
  throw_null();
code_r0x06f6f0a4:
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pLVar15 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  if (pLVar15 == NULL) {
    throw_null();
  }
  bVar8 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar15,iVar1,
                     _MI_List_WeaponType__Contains__);
  if (!bVar8) goto LAB_06f6f02c;
  cVar2 = *(char *)((long)pvVar18 + 0x129);
LAB_06f6f0e0:
  if (cVar2 != '\0' && ((bVar7 ^ 0xffU) & 1) == 0) {
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pLVar15 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
    if (pLVar15 == NULL) {
      throw_null();
    }
    bVar8 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pLVar15,iVar1,
                       _MI_List_WeaponType__Contains__);
    if (!bVar8) goto LAB_06f6f02c;
  }
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar14 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
  if (pSVar14 == NULL) {
    throw_null();
  }
  bVar8 = LinkedList_Int32Enum___Contains(pSVar14,iVar1,_MI_LinkedList_WeaponType__Contains__);
  if ((bVar8) ||
     (bVar8 = LevelUpFactory__IsBlockedDueToCoop
                        (NULL,iVar1,character,in_x3),
     bVar8)) goto LAB_06f6f02c;
  if (*(char *)((long)pvVar18 + 0x129) == '\0') {
    if (self_00 == NULL) {
      throw_null();
    }
    bVar8 = List_Int32Enum___Contains(self_00,iVar1,_MI_List_WeaponType__Contains__);
    if (bVar8) goto LAB_06f6f234;
    if (character->_weaponsManager == NULL) {
      throw_null();
    }
    iVar9 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                      (character->_weaponsManager,NULL);
    iVar10 = CharacterController__get_MaxWeaponCount(character,NULL);
  }
  else {
    if (iVar1 == 0x13e) {
      if (self_01 == NULL) {
        throw_null();
      }
      bVar8 = List_Int32Enum___Contains(self_01,0x13e,_MI_List_WeaponType__Contains__);
      if (bVar8) goto LAB_06f6f02c;
    }
    else if (self_01 == NULL) {
      throw_null();
    }
    bVar8 = List_Int32Enum___Contains(self_01,iVar1,_MI_List_WeaponType__Contains__);
    if (bVar8) goto LAB_06f6f234;
    if (character->_accessoriesManager ==
        NULL) {
      throw_null();
    }
    pLVar13 = character->_accessoriesManager->ActiveEquipment;
    if (pLVar13 == NULL) {
      throw_null();
    }
    iVar9 = pLVar13->_size;
    iVar10 = CharacterController__get_MaxAccessoryCount(character,NULL);
  }
  if (iVar10 < iVar9 + 1) goto LAB_06f6f02c;
LAB_06f6f234:
  if (*(char *)((long)pvVar18 + 0x1f9) == '\0') {
    fVar20 = 1.0;
  }
  else {
    self_04 = GM_TypeInfo->statics->Core;
    if (self_04 == NULL) {
      throw_null();
    }
    pVVar16 = GameManager__get_Player(self_04,NULL);
    if (pVVar16 == NULL) {
      throw_null();
    }
    fVar20 = (float)(*pVVar16->klass->vt_PLuck)(pVVar16,pVVar16->klass->mi_PLuck);
  }
  pVVar17 = LevelUpFactory_TypeInfo;
  iVar9 = -0x80000000;
  if (fVar20 != INFINITY) {
    iVar9 = (int)fVar20;
  }
  self->_accumulatedWeight = self->_accumulatedWeight + iVar9 * *(int *)((long)pvVar18 + 0xc4);
  if (*(int *)&pVVar17->field_0xe4 == 0) {
    pVVar17 = LevelUpFactory_TypeInfo;
  }
  pLVar11 = pVVar17->statics->_weightedStore;
  self_05 = (WeightedWeapon *)object_new(WeightedWeapon_TypeInfo);
  Object___ctor(self_05,NULL);
  if (self_05 == NULL) {
    throw_null();
  }
  self_05->Weapon = iVar1;
  self_05->Weight = self->_accumulatedWeight;
  lVar5 = _MI_List_WeightedWeapon__Add__;
  if (pLVar11 != NULL) {
    pAVar19 = pLVar11->_items;
    pLVar11->_version = pLVar11->_version + 1;
    if (pAVar19 != NULL) {
      uVar3 = pLVar11->_size;
      if (uVar3 < (uint)pAVar19->length) {
        pLVar11->_size = uVar3 + 1;
        pAVar19->items[(int)uVar3] = self_05;
      }
      else {
        List_object___AddWithResize
                  (pLVar11,self_05,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      goto LAB_06f6f02c;
    }
  }
  throw_null();
}
//@@ 06f74320 VampireSurvivors.Framework.LevelUpFactory$$GetLevelUpPowerups
void * LevelUpFactory__GetLevelUpPowerups
                 (LevelUpFactory *self,
                 CharacterController *character,void *a2)
{
  uint uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int item;
  int iVar6;
  uint uVar7;
  System_Collections_Generic_List_T_ *self_00;
  System_String *pSVar8;
  CharacterController *character_00;
  CharacterController *extraout_x1;
  CharacterController *extraout_x1_00;
  CharacterController *extraout_x1_01;
  CharacterController *character_01;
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
  void *extraout_x1_12;
  void *extraout_x1_13;
  void *extraout_x1_14;
  void *extraout_x1_15;
  void *extraout_x1_16;
  void *extraout_x1_17;
  System_String *in_x3;
  void *pvVar9;
  void *pvVar10;
  GameManager *pVVar11;
  System_Enum SStack_80;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_64;
  iStack_64 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  iStack_64 = 0;
  iVar5 = LevelUpFactory__GetRandomExistingWeapon(self,character_00,a2);
  lVar3 = _MI_List_WeaponType__Add__;
  character_01 = extraout_x1;
  if (iVar5 != 0) {
    if (self_00 == NULL) goto LAB_06f74a20;
    pvVar9 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar9 == NULL) goto LAB_06f74a20;
    uVar7 = *(uint *)&self_00[3]._syncRoot;
    if (uVar7 < *(uint *)((long)pvVar9 + 0x18)) {
      *(uint *)&self_00[3]._syncRoot = uVar7 + 1;
      *(int *)((long)pvVar9 + (long)(int)uVar7 * 4 + 0x20) = iVar5;
    }
    else {
      a2 = *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
      List_Int32Enum___AddWithResize(self_00,iVar5,a2);
      character_01 = extraout_x1_00;
    }
    if (self->_useDebugLog != false) {
      SStack_80.klass = _WeaponType_TypeInfo;
      uStack_78 = 0xffffffffffffffff;
      iStack_70 = iVar5;
      pSVar8 = Enum__ToString(&SStack_80,NULL);
      in_x3 = NULL;
      a2 = _STR___added_to_Level_Up_Pool__slot1__;
      pSVar8 = String__Concat(_STR__LUF____,pSVar8,_STR___added_to_Level_Up_Pool__slot1__,
                              NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(pSVar8,NULL);
      character_01 = extraout_x1_01;
    }
  }
  iVar5 = LevelUpFactory__GetRandomExistingWeapon(self,character_01,a2);
  pvVar9 = extraout_x1_02;
  if (iVar5 != 0) {
    if (self_00 == NULL) goto LAB_06f74a20;
    a2 = _MI_List_WeaponType__Contains__;
    bVar4 = List_Int32Enum___Contains(self_00,iVar5,_MI_List_WeaponType__Contains__);
    lVar3 = _MI_List_WeaponType__Add__;
    pvVar9 = extraout_x1_03;
    if (!bVar4) {
      pvVar10 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar10 == NULL) goto LAB_06f74a20;
      uVar7 = *(uint *)&self_00[3]._syncRoot;
      if (uVar7 < *(uint *)((long)pvVar10 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar7 + 1;
        *(int *)((long)pvVar10 + (long)(int)uVar7 * 4 + 0x20) = iVar5;
      }
      else {
        a2 = *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,iVar5,a2);
        pvVar9 = extraout_x1_04;
      }
      if (self->_useDebugLog != false) {
        SStack_80.klass = _WeaponType_TypeInfo;
        uStack_78 = 0xffffffffffffffff;
        iStack_70 = iVar5;
        pSVar8 = Enum__ToString(&SStack_80,NULL);
        in_x3 = NULL;
        a2 = _STR___added_to_Level_Up_Pool__slot2__;
        pSVar8 = String__Concat(_STR__LUF____,pSVar8,_STR___added_to_Level_Up_Pool__slot2__,
                                NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(pSVar8,NULL);
        pvVar9 = extraout_x1_05;
      }
    }
  }
  iVar5 = LevelUpFactory__GetLevelUpOptions(self,pvVar9);
  if (character != NULL) {
    if (character->HasFourthLevelUpOption == false) {
      item = 0;
      iVar2 = iVar5;
    }
    else {
      item = (*character->klass->vt_GetFourthLevelUpOption)
                       (character,character->klass->mi_GetFourthLevelUpOption);
      iVar2 = 3;
      if (iVar5 != 4 || item == 0) {
        iVar2 = iVar5;
      }
    }
    if (character->_weaponsManager != NULL) {
      iVar5 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                        (character->_weaponsManager,NULL);
      pVVar11 = GM_TypeInfo->statics->Core;
      if (pVVar11 != NULL) {
        pvVar9 = extraout_x1_06;
        if (pVVar11->_isMultiplayer != false) {
          LevelUpFactory__CalculateWeights(self,character,a2);
          pvVar9 = extraout_x1_07;
        }
        if ((self->_forceNewWeaponChoice == false) ||
           (iVar6 = CharacterController__get_MaxWeaponCount(character,NULL),
           pvVar9 = extraout_x1_08, iVar6 <= iVar5)) {
          if (self_00 == NULL) goto LAB_06f74a20;
        }
        else {
          if (self_00 == NULL) goto LAB_06f74a20;
          if ((*(int *)&self_00[3]._syncRoot < iVar2) &&
             (uVar7 = LevelUpFactory__GetRandomWeightedWeapon(self,character,true,in_x3),
             lVar3 = _MI_List_WeaponType__Add__, pvVar9 = extraout_x1_09, uVar7 != 0)) {
            pvVar10 = self_00[2]._syncRoot;
            *(int *)((long)&self_00[3]._syncRoot + 4) =
                 *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
            if (pvVar10 == NULL) goto LAB_06f74a20;
            uVar1 = *(uint *)&self_00[3]._syncRoot;
            pvVar9 = (void *)(ulong)uVar7;
            if (uVar1 < *(uint *)((long)pvVar10 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
              *(uint *)((long)pvVar10 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,uVar7,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70))
              ;
              pvVar9 = extraout_x1_17;
            }
          }
        }
        iVar6 = *(int *)&self_00[3]._syncRoot;
        while ((iVar6 < iVar2 && (iStack_64 < 1000))) {
          iStack_64 = iStack_64 + 1;
          if ((((character->_level < 4) &&
               (((iVar6 = CharacterController__get_MaxWeaponCount(character,NULL),
                 pvVar9 = extraout_x1_10, iVar5 < iVar6 &&
                 (iVar6 = LevelUpFactory__GetRandomWeightedWeapon(self,character,false,in_x3),
                 pvVar9 = extraout_x1_11, iVar6 != 0)) &&
                (bVar4 = List_Int32Enum___Contains(self_00,iVar6,_MI_List_WeaponType__Contains__),
                pvVar9 = extraout_x1_12, !bVar4)))) ||
              (iVar6 = LevelUpFactory__GetRandomWeightedWeaponOrPowerUp(self,pvVar9),
              pvVar9 = extraout_x1_13, iVar6 != 0)) &&
             (bVar4 = List_Int32Enum___Contains(self_00,iVar6,_MI_List_WeaponType__Contains__),
             lVar3 = _MI_List_WeaponType__Add__, pvVar9 = extraout_x1_14, !bVar4)) {
            pvVar10 = self_00[2]._syncRoot;
            *(int *)((long)&self_00[3]._syncRoot + 4) =
                 *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
            if (pvVar10 == NULL) goto LAB_06f74a20;
            uVar7 = *(uint *)&self_00[3]._syncRoot;
            if (uVar7 < *(uint *)((long)pvVar10 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar7 + 1;
              *(int *)((long)pvVar10 + (long)(int)uVar7 * 4 + 0x20) = iVar6;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,iVar6,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70))
              ;
              pvVar9 = extraout_x1_15;
            }
            if (self->_useDebugLog != false) {
              SStack_80.klass = _WeaponType_TypeInfo;
              uStack_78 = 0xffffffffffffffff;
              iStack_70 = iVar6;
              pSVar8 = Enum__ToString(&SStack_80,NULL);
              in_x3 = Int32__ToString((int)&iStack_64,NULL);
              pSVar8 = String__Concat(_STR__LUF____,pSVar8,_STR___added_to_Level_Up_Pool__slot3____,
                                      in_x3,NULL);
              if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
              }
              Debug__Log(pSVar8,NULL);
              pvVar9 = extraout_x1_16;
            }
          }
          iVar6 = *(int *)&self_00[3]._syncRoot;
        }
        if (item != 0) {
          bVar4 = List_Int32Enum___Contains(self_00,item,_MI_List_WeaponType__Contains__);
          lVar3 = _MI_List_WeaponType__Add__;
          if (bVar4) {
            SStack_80.klass = _WeaponType_TypeInfo;
            uStack_78 = 0xffffffffffffffff;
            iStack_70 = item;
            pSVar8 = Enum__ToString(&SStack_80,NULL);
            pSVar8 = String__Concat(_STR__Already_displaying__,pSVar8,
                                    _STR___as_one_of_the_3_original_options__Skip,NULL);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__Log(pSVar8,NULL);
          }
          else {
            pvVar9 = self_00[2]._syncRoot;
            *(int *)((long)&self_00[3]._syncRoot + 4) =
                 *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
            if (pvVar9 == NULL) goto LAB_06f74a20;
            uVar7 = *(uint *)&self_00[3]._syncRoot;
            if (uVar7 < *(uint *)((long)pvVar9 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar7 + 1;
              *(int *)((long)pvVar9 + (long)(int)uVar7 * 4 + 0x20) = item;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        List_Int32Enum___Reverse(self_00,_MI_List_WeaponType__Reverse__);
        return self_00;
      }
    }
  }
LAB_06f74a20:
  throw_null();
}
//@@ 06f74f70 VampireSurvivors.Framework.LevelUpFactory$$GetLevelUpItems
void * LevelUpFactory__GetLevelUpItems(LevelUpFactory *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  System_Collections_Generic_List_T_ *self_00;
  int item;
  void *extraout_x1;
  void *pvVar3;
  SiloData *pWVar4;
  long lVar5;
  if ((bRam00000000086478b4 & 1) == 0) {
    bRam00000000086478b4 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_ItemType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_ItemType___ctor__);
  lVar5 = _MI_List_ItemType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 4;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,4,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      bVar2 = SiloManager__get_HasSiloChoice(NULL);
      if (bVar2) {
        if (cRam000000000864742e == '\0') {
          cRam000000000864742e = '\x01';
        }
        pWVar4 = SiloManager_TypeInfo->statics->SiloData;
        if (pWVar4 == NULL) goto LAB_06f751b0;
        item = pWVar4->HealthPickupType;
      }
      else {
        item = 0xc;
      }
      lVar5 = _MI_List_ItemType__Add__;
      pvVar3 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar3 != NULL) {
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = item;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,item,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          lVar5 = _MI_List_ItemType__Add__;
          pvVar3 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar3 == NULL) goto LAB_06f751b0;
        }
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x29;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,0x29,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          lVar5 = _MI_List_ItemType__Add__;
          pvVar3 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar3 == NULL) goto LAB_06f751b0;
        }
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x2a;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,0x2a,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
        return self_00;
      }
    }
  }
LAB_06f751b0:
  throw_null();
}
//@@ 06f751b4 VampireSurvivors.Framework.LevelUpFactory$$RemoveFromStore
void LevelUpFactory__RemoveFromStore
               (LevelUpFactory *self,int weapon,
               CharacterController *character,void *a3)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  void *a2;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_weaponStore;
  if (pSVar2 != NULL) {
    LinkedList_Int32Enum___Remove(pSVar2,weapon,_MI_LinkedList_WeaponType__Remove__);
    pSVar2 = LevelUpFactory_TypeInfo->statics->_weaponStore;
    if (pSVar2 != NULL) {
      a2 = _MI_LinkedList_WeaponType__Contains__;
      bVar1 = LinkedList_Int32Enum___Contains(pSVar2,weapon,_MI_LinkedList_WeaponType__Contains__);
      if (!bVar1) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar2 == NULL) goto LAB_06f752e4;
        a2 = _MI_LinkedList_WeaponType__AddLast__;
        LinkedList_Int32Enum___AddLast(pSVar2,weapon,_MI_LinkedList_WeaponType__AddLast__);
      }
      LevelUpFactory__CalculateWeights(self,character,a2);
      if (self->_signalBus != NULL) {
        SignalBus__Fire_GameplaySignals_ValidatePickupWeapons_
                  (self->_signalBus,_MI_Fire_GameplaySignals_ValidatePickupWeapons___);
        return;
      }
    }
  }
LAB_06f752e4:
  throw_null();
}
//@@ 06f752e8 VampireSurvivors.Framework.LevelUpFactory$$RemoveFromSpecialWeapons
void LevelUpFactory__RemoveFromSpecialWeapons
               (LevelUpFactory *self,int weapon,void *a2)
{
  System_Collections_Generic_LinkedList_T_ *self_00;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
  if (self_00 != NULL) {
    LinkedList_Int32Enum___Remove(self_00,weapon,_MI_LinkedList_WeaponType__Remove__);
    return;
  }
  throw_null();
}
//@@ 06f71280 VampireSurvivors.Framework.LevelUpFactory$$GetRandomExistingWeapon
int LevelUpFactory__GetRandomExistingWeapon
              (LevelUpFactory *self,
              CharacterController *character,void *a2)
{
  bool bVar1;
  long *plVar2;
  void *self_00;
  long *item;
  System_String *str1;
  System_Collections_Generic_LinkedList_T_ *pSVar3;
  System_String *pSVar4;
  CharacterController *extraout_x1;
  void *a1;
  CharacterController *pVVar5;
  CharacterWeaponsManager *pVVar6;
  CharacterAccessoriesManager *pVVar7;
  undefined8 *puVar8;
  List_VampireSurvivors_Objects_Equipment *collection;
  float fVar9;
  double dVar10;
  int iVar11;
  if ((bRam00000000086478b7 & 1) == 0) {
    bRam00000000086478b7 = 1;
    character = extraout_x1;
  }
  plVar2 = (long *)object_new(Random_TypeInfo,character);
  Random___ctor(plVar2,0);
  if (plVar2 != NULL) {
    dVar10 = (double)(**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    fVar9 = LevelUpFactory__ChanceForExistingPowerUp(self,a1);
    if ((double)fVar9 < dVar10) {
LAB_06f716a0:
      if (self->_useDebugLog != false) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(_STR__LUF___Failed_roll_to_upgrade_existing_w,NULL);
      }
      return 0;
    }
    if (((self->_gameSessionData != NULL) &&
        (pVVar5 = self->_gameSessionData->ActiveCharacter,
        pVVar5 != NULL)) &&
       (pVVar6 = pVVar5->_weaponsManager,
       pVVar6 != NULL)) {
      collection = pVVar6->ActiveEquipment;
      self_00 = (void *)object_new(_List_Equipment__TypeInfo);
      List_object____ctor(self_00,collection,_MI_List_Equipment___ctor__);
      if (((self->_gameSessionData != NULL) &&
          (pVVar5 = self->_gameSessionData->ActiveCharacter,
          pVVar5 != NULL)) &&
         ((pVVar7 = pVVar5->_accessoriesManager,
          pVVar7 != NULL &&
          (self_00 != NULL)))) {
        List_object___AddRange(self_00,pVVar7->ActiveEquipment,_MI_List_Equipment__AddRange__);
        iVar11 = *(int *)((long)self_00 + 0x18);
        while (0 < iVar11) {
          dVar10 = (double)(**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
          if (dVar10 <= 0.5) {
            dVar10 = (double)(**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0))
            ;
            iVar11 = *(int *)((long)self_00 + 0x18);
            if (cRam000000000862ed90 == '\0') {
              cRam000000000862ed90 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            fVar9 = (float)dVar10 * (float)iVar11;
            iVar11 = -0x80000000;
            if ((float)(int)fVar9 != INFINITY) {
              iVar11 = (int)fVar9;
            }
          }
          else {
            iVar11 = 0;
          }
          item = List_object___get_Item(self_00,iVar11,_MI_List_Equipment__get_Item__);
          if (((item == NULL) ||
              (self->_gameSessionData == NULL)) ||
             (pVVar5 = self->_gameSessionData->ActiveCharacter,
             pVVar5 == NULL))
          goto LAB_06f71704;
          if ((float)(*(int *)((long)item + 0x4c) + 1) * 2.5 <= (float)pVVar5->_level) {
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            pSVar3 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
            if (pSVar3 == NULL) goto LAB_06f71704;
            bVar1 = LinkedList_Int32Enum___Contains
                              (pSVar3,(int)item[9],_MI_LinkedList_WeaponType__Contains__);
            if (bVar1) {
              List_object___Remove(self_00,item,_MI_List_Equipment__Remove__);
              pSVar4 = _STR__LUF___Removing__;
              if (self->_useDebugLog != false) {
                str1 = (System_String *)
                       (**(code **)(*item + 0x168))(item,*(undefined8 *)(*item + 0x170));
                puVar8 = (undefined8 *)&STR___from_upgrade_pool_as_it_has_been_banis;
LAB_06f71654:
                pSVar4 = String__Concat(pSVar4,str1,(System_String *)*puVar8,NULL);
                if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                }
                Debug__Log(pSVar4,NULL);
              }
            }
            else {
              if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
              }
              pSVar3 = LevelUpFactory_TypeInfo->statics->_weaponStore;
              if (pSVar3 == NULL) goto LAB_06f71704;
              bVar1 = LinkedList_Int32Enum___Contains
                                (pSVar3,(int)item[9],_MI_LinkedList_WeaponType__Contains__);
              if (bVar1) {
                return (int)item[9];
              }
              List_object___Remove(self_00,item,_MI_List_Equipment__Remove__);
              pSVar4 = _STR__LUF___Removing__;
              if (self->_useDebugLog != false) {
                str1 = (System_String *)
                       (**(code **)(*item + 0x168))(item,*(undefined8 *)(*item + 0x170));
                puVar8 = (undefined8 *)&STR___from_upgrade_pool_as_there_are_no_inst;
                goto LAB_06f71654;
              }
            }
          }
          else {
            List_object___Remove(self_00,item,_MI_List_Equipment__Remove__);
            pSVar4 = _STR__LUF___Removing__;
            if (self->_useDebugLog != false) {
              str1 = (System_String *)
                     (**(code **)(*item + 0x168))(item,*(undefined8 *)(*item + 0x170));
              puVar8 = (undefined8 *)&STR___from_upgrade_pool_as_it_is_too_strong_;
              goto LAB_06f71654;
            }
          }
          iVar11 = *(int *)((long)self_00 + 0x18);
        }
        goto LAB_06f716a0;
      }
    }
  }
LAB_06f71704:
  throw_null();
}
//@@ 06f753d4 VampireSurvivors.Framework.LevelUpFactory$$DoesWeaponStoreContainWeaponType
bool LevelUpFactory__DoesWeaponStoreContainWeaponType
               (LevelUpFactory *self,int weaponType,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *self_00;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = LevelUpFactory_TypeInfo->statics->_weaponStore;
  if (self_00 != NULL) {
    bVar1 = LinkedList_Int32Enum___Contains
                      (self_00,weaponType,_MI_LinkedList_WeaponType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 06f7203c VampireSurvivors.Framework.LevelUpFactory$$RemoveFromExcluded
void LevelUpFactory__RemoveFromExcluded
               (LevelUpFactory *self,int signal,void *a2)
{
  LevelUpFactory__RemoveFromExcluded(self,signal,a2);
  return;
}
//@@ 06f75454 VampireSurvivors.Framework.LevelUpFactory$$RemoveFromExcluded
void LevelUpFactory__RemoveFromExcluded
               (LevelUpFactory *self,int type,void *a2)
{
  bool bVar1;
  System_Collections_Generic_LinkedList_T_ *pSVar2;
  void *arg0;
  System_String *message;
  int iStack_24;
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
  if (pSVar2 != NULL) {
    bVar1 = LinkedList_Int32Enum___Contains(pSVar2,type,_MI_LinkedList_WeaponType__Contains__);
    if (bVar1) {
      return;
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    if (pSVar2 != NULL) {
      bVar1 = LinkedList_Int32Enum___Contains(pSVar2,type,_MI_LinkedList_WeaponType__Contains__);
      if (!bVar1) {
        return;
      }
      while( true ) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar2 == NULL) break;
        bVar1 = LinkedList_Int32Enum___Contains(pSVar2,type,_MI_LinkedList_WeaponType__Contains__);
        if (!bVar1) {
          iStack_24 = type;
          arg0 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_24);
          message = String__Format(_STR__Unexcluded_weapon___0__,arg0,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          return;
        }
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar2 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar2 == NULL) break;
        LinkedList_Int32Enum___Remove(pSVar2,type,_MI_LinkedList_WeaponType__Remove__);
      }
    }
  }
  throw_null();
}
//@@ 06f7560c VampireSurvivors.Framework.LevelUpFactory$$BanishedSealedWeapons
void LevelUpFactory__BanishedSealedWeapons(LevelUpFactory *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptions *pVVar3;
  PlayerOptionsData *pVVar4;
  System_Collections_Generic_LinkedList_T_ *pSVar5;
  int iVar6;
  pVVar3 = self->_playerOptions;
  if (pVVar3 != NULL) {
    iVar6 = 0;
    while( true ) {
      pVVar4 = PlayerOptions__get_Config(pVVar3,NULL);
      if ((pVVar4 == NULL) ||
         (pVVar4->SealedWeapons == NULL)) goto LAB_06f75850;
      pVVar3 = self->_playerOptions;
      if (pVVar4->SealedWeapons->_size <= iVar6) break;
      if (((pVVar3 == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
          pVVar4 == NULL)) ||
         (pVVar4->SealedWeapons == NULL)) goto LAB_06f75850;
      iVar2 = List_Int32Enum___get_Item
                        ((System_Collections_Generic_List_T_ *)pVVar4->SealedWeapons,iVar6,
                         _MI_List_WeaponType__get_Item__);
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pSVar5 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
      if (pSVar5 == NULL) goto LAB_06f75850;
      bVar1 = LinkedList_Int32Enum___Contains(pSVar5,iVar2,_MI_LinkedList_WeaponType__Contains__);
      if (!bVar1) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar5 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar5 == NULL) goto LAB_06f75850;
        LinkedList_Int32Enum___AddLast(pSVar5,iVar2,_MI_LinkedList_WeaponType__AddLast__);
        pSVar5 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
        if (pSVar5 == NULL) goto LAB_06f75850;
        LinkedList_Int32Enum___AddLast(pSVar5,iVar2,_MI_LinkedList_WeaponType__AddLast__);
      }
      pVVar3 = self->_playerOptions;
      iVar6 = iVar6 + 1;
      if (pVVar3 == NULL) goto LAB_06f75850;
    }
    if (pVVar3 != NULL) {
      iVar6 = 0;
      goto LAB_06f7577c;
    }
  }
LAB_06f75850:
  throw_null();
LAB_06f7577c:
  pVVar4 = PlayerOptions__get_Config(pVVar3,NULL);
  if ((pVVar4 == NULL) ||
     (pVVar4->ContentGroupSealedWeapons == NULL)) goto LAB_06f75850;
  if (pVVar4->ContentGroupSealedWeapons->_size <= iVar6) {
    return;
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar4 == NULL)) ||
     (pVVar4->ContentGroupSealedWeapons == NULL)) goto LAB_06f75850;
  iVar2 = List_Int32Enum___get_Item
                    ((System_Collections_Generic_List_T_ *)pVVar4->ContentGroupSealedWeapons,iVar6,
                     _MI_List_WeaponType__get_Item__);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar5 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
  if (pSVar5 == NULL) goto LAB_06f75850;
  bVar1 = LinkedList_Int32Enum___Contains(pSVar5,iVar2,_MI_LinkedList_WeaponType__Contains__);
  if (!bVar1) {
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar5 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    if (pSVar5 == NULL) goto LAB_06f75850;
    LinkedList_Int32Enum___AddLast(pSVar5,iVar2,_MI_LinkedList_WeaponType__AddLast__);
    pSVar5 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    if (pSVar5 == NULL) goto LAB_06f75850;
    LinkedList_Int32Enum___AddLast(pSVar5,iVar2,_MI_LinkedList_WeaponType__AddLast__);
  }
  pVVar3 = self->_playerOptions;
  iVar6 = iVar6 + 1;
  if (pVVar3 == NULL) goto LAB_06f75850;
  goto LAB_06f7577c;
}
//@@ 06f75868 VampireSurvivors.Framework.LevelUpFactory$$GetRemainingPowerupsAndWeapons
void * LevelUpFactory__GetRemainingPowerupsAndWeapons
                 (LevelUpFactory *self,void *a1)
{
  char cVar1;
  uint uVar2;
  long lVar3;
  int key;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  System_Collections_Generic_List_T_ *self_00;
  LevelUpFactory *self_01;
  System_Collections_Generic_LinkedList_T_ *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar8;
  List_int *pLVar9;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  undefined8 uStack_98;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  if ((bRam00000000086478bb & 1) == 0) {
    bRam00000000086478bb = 1;
    a1 = extraout_x1;
  }
  pvStack_88 = NULL;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  bVar4 = LevelUpFactory__get_HasForcedOverrideWeaponList(self_01,a1_00);
  bVar5 = LevelUpFactory__get_HasForcedOverridePassiveList
                    ((LevelUpFactory *)(ulong)bVar4,a1_01);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pSVar7 = LevelUpFactory_TypeInfo->statics->_weaponStore;
  if (pSVar7 == NULL) {
    throw_null();
  }
  LinkedList_Int32Enum___GetEnumerator(pSVar7,_MI_LinkedList_WeaponType__GetEnumerator__);
  uStack_70 = uStack_98;
LAB_06f759ec:
  do {
    do {
      do {
        bVar6 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
        if (!bVar6) {
          Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
          return self_00;
        }
        if (self->_data == NULL) {
          throw_null();
        }
        key = uStack_70._4_4_;
        self_02 = DataManager__GetConvertedWeapons(self->_data,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        bVar6 = Dictionary_Int32Enum__object___TryGetValue
                          (self_02,key,&pvStack_88,
                           _MI_Dictionary_WeaponType__List_WeaponData___TryGetValue__);
      } while (!bVar6);
      if (pvStack_88 == NULL) {
        throw_null();
      }
    } while (*(int *)((long)pvStack_88 + 0x18) == 0);
    pvVar8 = List_object___get_Item(pvStack_88,0,_MI_List_WeaponData__get_Item__);
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar7 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    if (pSVar7 == NULL) {
      throw_null();
    }
    bVar6 = LinkedList_Int32Enum___Contains(pSVar7,key,_MI_LinkedList_WeaponType__Contains__);
  } while (bVar6);
  if (pvVar8 == NULL) {
    throw_null();
  }
  cVar1 = *(char *)((long)pvVar8 + 0x129);
  if (bVar4 && cVar1 == '\0') goto code_r0x06f75a90;
  goto LAB_06f75acc;
code_r0x06f75a90:
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  pLVar9 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
  if (pLVar9 == NULL) {
    throw_null();
  }
  bVar6 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar9,key,
                     _MI_List_WeaponType__Contains__);
  if (bVar6) {
    cVar1 = *(char *)((long)pvVar8 + 0x129);
LAB_06f75acc:
    if (cVar1 != '\0' && ((bVar5 ^ 0xffU) & 1) == 0) {
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pLVar9 = LevelUpFactory_TypeInfo->statics->_forcedOverridePassiveList;
      if (pLVar9 == NULL) {
        throw_null();
      }
      bVar6 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar9,key,
                         _MI_List_WeaponType__Contains__);
      if (!bVar6) goto LAB_06f759ec;
    }
    if (self_00 == NULL) {
      throw_null();
    }
    bVar6 = List_Int32Enum___Contains(self_00,key,_MI_List_WeaponType__Contains__);
    lVar3 = _MI_List_WeaponType__Add__;
    if (!bVar6) {
      pvVar8 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar8 == NULL) {
        throw_null();
      }
      uVar2 = *(uint *)&self_00[3]._syncRoot;
      if (uVar2 < *(uint *)((long)pvVar8 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar2 + 1;
        *(int *)((long)pvVar8 + (long)(int)uVar2 * 4 + 0x20) = key;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,key,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  goto LAB_06f759ec;
}
//@@ 06f75c9c VampireSurvivors.Framework.LevelUpFactory$$FindFriendshipAmuletTargets
void * LevelUpFactory__FindFriendshipAmuletTargets
                 (LevelUpFactory *self,void *a1)
{
  uint uVar1;
  long lVar2;
  CharacterController *item;
  bool bVar3;
  List_VampireSurvivors_Objects_Equipment *pLVar4;
  void *pvVar5;
  System_Collections_Generic_LinkedList_T_ *pSVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar7;
  void *pvVar8;
  List_bool *pLVar9;
  void *a1_00;
  GameManager *pVVar10;
  CharacterWeaponsManager *pVVar11;
  CharacterAccessoriesManager *pVVar12;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar13;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar14;
  int iVar15;
  undefined8 uStack_98;
  undefined8 uStack_90;
  CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  CharacterController *pVStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  pVVar10 = GM_TypeInfo->statics->Core;
  if (pVVar10 != NULL) {
    if (pVVar10->_isMultiplayer == false) {
      return NULL;
    }
    pLVar14 = self->_cachedPlayerList;
    if (pLVar14 != NULL) {
      iVar15 = pLVar14->_size;
      pLVar14->_size = 0;
      pLVar14->_version = pLVar14->_version + 1;
      if (0 < iVar15) {
        Array__Clear((System_Array *)pLVar14->_items,0,iVar15,NULL);
        pVVar10 = GM_TypeInfo->statics->Core;
        if (pVVar10 == NULL) goto LAB_06f76128;
      }
      if (pVVar10->_mainCharacters !=
          NULL) {
        List_object___GetEnumerator
                  (pVVar10->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
        pVStack_70 = pVStack_88;
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
LAB_06f75e6c:
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
        item = pVStack_70;
        if (bVar3) {
          if (pVStack_70 == NULL) {
            throw_null();
          }
          pVVar11 = pVStack_70->_weaponsManager;
          if (pVVar11 == NULL) {
LAB_06f760e8:
            throw_null();
          }
          iVar15 = 0;
          do {
            pLVar4 = pVVar11->ActiveEquipment;
            if (pLVar4 == NULL) {
              throw_null();
            }
            if (pLVar4->_size <= iVar15) {
              pVVar12 = item->_accessoriesManager;
              if (pVVar12 == NULL)
              goto LAB_06f760f8;
              iVar15 = 0;
              goto LAB_06f75f38;
            }
            pvVar5 = List_object___get_Item(pLVar4,iVar15,_MI_List_Equipment__get_Item__);
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            if (pvVar5 == NULL) {
              throw_null();
            }
            pSVar6 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
            if (pSVar6 == NULL) {
              throw_null();
            }
            bVar3 = LinkedList_Int32Enum___Contains
                              (pSVar6,*(int *)((long)pvVar5 + 0x48),
                               _MI_LinkedList_WeaponType__Contains__);
            if (!bVar3) {
              if (self->_data == NULL) {
                throw_null();
              }
              pSVar7 = DataManager__GetConvertedWeapons(self->_data,NULL);
              if (pSVar7 == NULL) {
                throw_null();
              }
              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar7,*(int *)((long)pvVar5 + 0x48),
                                  _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
              if (pvVar8 == NULL) {
                throw_null();
              }
              if (*(int *)((long)pvVar5 + 0x4c) < *(int *)((long)pvVar8 + 0x18)) goto LAB_06f75fd4;
            }
            pVVar11 = item->_weaponsManager;
            iVar15 = iVar15 + 1;
            if (pVVar11 == NULL)
            goto LAB_06f760e8;
          } while( true );
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
        if (self->_cachedPlayerList !=
            NULL) {
          if (self->_cachedPlayerList->_size == 0) {
            return NULL;
          }
          pLVar9 = self->_coopAmuletBag;
          if (pLVar9 != NULL) {
            if (pLVar9->_size == 0) {
              LevelUpFactory__InitAmuletBag(self,a1_00);
              pLVar9 = self->_coopAmuletBag;
              if (pLVar9 == NULL) goto LAB_06f76128;
            }
            bVar3 = List_bool___get_Item(pLVar9,pLVar9->_size + -1,_MI_List_bool__get_Item__);
            pLVar9 = self->_coopAmuletBag;
            if (pLVar9 != NULL) {
              List_bool___RemoveAt(pLVar9,pLVar9->_size + -1,_MI_List_bool__RemoveAt__);
              if (!bVar3) {
                return NULL;
              }
              return self->_cachedPlayerList;
            }
          }
        }
      }
    }
  }
LAB_06f76128:
  throw_null();
LAB_06f75f38:
  pLVar4 = pVVar12->ActiveEquipment;
  if (pLVar4 == NULL) {
    throw_null();
  }
  if (pLVar4->_size <= iVar15) goto LAB_06f75e6c;
  pvVar5 = List_object___get_Item(pLVar4,iVar15,_MI_List_Equipment__get_Item__);
  if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
  }
  if (pvVar5 == NULL) {
    throw_null();
  }
  pSVar6 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
  if (pSVar6 == NULL) {
    throw_null();
  }
  bVar3 = LinkedList_Int32Enum___Contains
                    (pSVar6,*(int *)((long)pvVar5 + 0x48),_MI_LinkedList_WeaponType__Contains__);
  if (!bVar3) {
    if (self->_data == NULL) {
      throw_null();
    }
    pSVar7 = DataManager__GetConvertedWeapons(self->_data,NULL);
    if (pSVar7 == NULL) {
      throw_null();
    }
    pvVar8 = Dictionary_Int32Enum__object___get_Item
                       (pSVar7,*(int *)((long)pvVar5 + 0x48),
                        _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar8 == NULL) {
      throw_null();
    }
    if (*(int *)((long)pvVar5 + 0x4c) < *(int *)((long)pvVar8 + 0x18)) goto LAB_06f75fd4;
  }
  pVVar12 = item->_accessoriesManager;
  iVar15 = iVar15 + 1;
  if (pVVar12 == NULL) {
LAB_06f760f8:
    throw_null();
  }
  goto LAB_06f75f38;
LAB_06f75fd4:
  lVar2 = _MI_List_CharacterController__Add__;
  pLVar14 = self->_cachedPlayerList;
  if (pLVar14 != NULL) {
    pAVar13 = pLVar14->_items;
    pLVar14->_version = pLVar14->_version + 1;
    if (pAVar13 != NULL) {
      uVar1 = pLVar14->_size;
      if (uVar1 < (uint)pAVar13->length) {
        pLVar14->_size = uVar1 + 1;
        pAVar13->items[(int)uVar1] = item;
      }
      else {
        List_object___AddWithResize
                  (pLVar14,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      goto LAB_06f75e6c;
    }
  }
  throw_null();
}
//@@ 06f761e0 VampireSurvivors.Framework.LevelUpFactory$$InitializeWeaponStores
void LevelUpFactory__InitializeWeaponStores
               (LevelUpFactory *self,void *a1)
{
  undefined8 uVar1;
  PlayerOptionsData *pVVar2;
  void **ppvVar3;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  System_Collections_Generic_LinkedList_T_ *pSVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    self->_unlockedWeapons = pVVar2->UnlockedWeapons;
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    if (pSVar4 != NULL) {
      LinkedList_Int32Enum___Clear(pSVar4,_MI_LinkedList_WeaponType__Clear__);
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
    if (pSVar4 != NULL) {
      LinkedList_Int32Enum___Clear(pSVar4,_MI_LinkedList_WeaponType__Clear__);
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_weaponStore;
    if (pSVar4 != NULL) {
      LinkedList_Int32Enum___Clear(pSVar4,_MI_LinkedList_WeaponType__Clear__);
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    if (pSVar4 != NULL) {
      LinkedList_Int32Enum___Clear(pSVar4,_MI_LinkedList_WeaponType__Clear__);
    }
    uVar1 = _LinkedList_WeaponType__TypeInfo;
    self->_forceDisableBanishing = false;
    self->_forceNewWeaponChoice = false;
    pSVar4 = (System_Collections_Generic_LinkedList_T_ *)object_new(uVar1);
    LinkedList_Int32Enum____ctor(pSVar4,_MI_LinkedList_WeaponType___ctor__);
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    ppvVar3 = &LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    *ppvVar3 = pSVar4;
    pSVar4 = (System_Collections_Generic_LinkedList_T_ *)
             object_new(_LinkedList_WeaponType__TypeInfo);
    LinkedList_Int32Enum____ctor(pSVar4,_MI_LinkedList_WeaponType___ctor__);
    ppvVar3 = &LevelUpFactory_TypeInfo->statics->_specialWeapons;
    *ppvVar3 = pSVar4;
    pSVar4 = (System_Collections_Generic_LinkedList_T_ *)
             object_new(_LinkedList_WeaponType__TypeInfo);
    LinkedList_Int32Enum____ctor(pSVar4,_MI_LinkedList_WeaponType___ctor__);
    LevelUpFactory_TypeInfo->statics->_weaponStore = pSVar4;
    pSVar4 = (System_Collections_Generic_LinkedList_T_ *)
             object_new(_LinkedList_WeaponType__TypeInfo);
    LinkedList_Int32Enum____ctor(pSVar4,_MI_LinkedList_WeaponType___ctor__);
    ppvVar3 = &LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    *ppvVar3 = pSVar4;
    LevelUpFactory__ApplyUnlocks(self,a1_00);
    LevelUpFactory__ProcessBaseWeaponData(self,a1_01);
    LevelUpFactory__BanishedSealedWeapons(self,a1_02);
    return;
  }
  throw_null();
}
//@@ 06f76408 VampireSurvivors.Framework.LevelUpFactory$$ApplyUnlocks
void LevelUpFactory__ApplyUnlocks(LevelUpFactory *self,void *a1)
{
  int key;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  void *extraout_x1;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  if ((bRam00000000086478be & 1) == 0) {
    bRam00000000086478be = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (self->_unlockedWeapons == NULL) {
    throw_null(0,a1);
  }
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)self->_unlockedWeapons,
             _MI_List_WeaponType__GetEnumerator__);
  uStack_60 = uStack_78;
  while( true ) {
    do {
      do {
        bVar1 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_WeaponType__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum___Dispose((int)&uStack_70,_MI_Enumerator_WeaponType__Dispose__);
          return;
        }
        key = (int)uStack_60;
      } while ((int)uStack_60 == 0);
      if (self->_data == NULL) {
        throw_null();
      }
      pSVar2 = DataManager__GetConvertedWeapons(self->_data,NULL);
      if (pSVar2 == NULL) {
        throw_null();
      }
      bVar1 = Dictionary_Int32Enum__object___ContainsKey
                        (pSVar2,key,_MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
    } while (!bVar1);
    if (self->_data == NULL) {
      throw_null();
    }
    pSVar2 = DataManager__GetConvertedWeapons(self->_data,NULL);
    if (pSVar2 == NULL) break;
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 == NULL) {
      throw_null();
    }
    pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
    if (pvVar3 == NULL) {
      throw_null();
    }
    *(undefined1 *)((long)pvVar3 + 0xb0) = 1;
  }
  throw_null();
}
//@@ 06f7662c VampireSurvivors.Framework.LevelUpFactory$$ProcessBaseWeaponData
void LevelUpFactory__ProcessBaseWeaponData(LevelUpFactory *self,void *a1)
{
  undefined8 uVar1;
  int value;
  void *self_00;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar3;
  System_Collections_Generic_LinkedList_T_ *pSVar4;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  if ((self->_data == NULL) ||
     (self_01 = DataManager__GetConvertedWeapons(self->_data,NULL),
     self_01 == NULL)) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self_01,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
  pvStack_78 = pvStack_c0;
  uStack_80 = uStack_c8;
  do {
    uVar1 = uStack_d8;
    bVar2 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    self_00 = pvStack_78;
    if (!bVar2) {
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
      return;
    }
    if (pvStack_78 == NULL) {
      throw_null();
    }
    value = (int)uStack_80;
    pvVar3 = List_object___get_Item(pvStack_78,0,_MI_List_WeaponData__get_Item__);
    if (pvVar3 == NULL) {
      throw_null();
    }
    if (*(char *)((long)pvVar3 + 0x88) == '\0') {
      pvVar3 = List_object___get_Item(self_00,0,_MI_List_WeaponData__get_Item__);
      if (pvVar3 == NULL) {
        throw_null();
      }
      if (*(int *)((long)pvVar3 + 0xc4) == 0) goto LAB_06f76808;
      pvVar3 = List_object___get_Item(self_00,0,_MI_List_WeaponData__get_Item__);
      if (pvVar3 == NULL) {
        throw_null();
      }
      if (*(char *)((long)pvVar3 + 0x89) != '\0') goto LAB_06f76808;
    }
    else {
LAB_06f76808:
      if (value != 0) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar4 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
        if (pSVar4 == NULL) {
          throw_null();
        }
        LinkedList_Int32Enum___AddLast(pSVar4,value,_MI_LinkedList_WeaponType__AddLast__);
      }
    }
    List_object___GetEnumerator(self_00,_MI_List_WeaponData__GetEnumerator__);
    uStack_d8 = 0;
    puStack_a8 = puStack_d0;
    uStack_b0 = uVar1;
    uStack_a0 = uStack_c8;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_b0,_MI_Enumerator_WeaponData__MoveNext__), bVar2) {
      if (value != 0) {
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pSVar4 = LevelUpFactory_TypeInfo->statics->_weaponStore;
        if (pSVar4 == NULL) {
          throw_null();
        }
        LinkedList_Int32Enum___AddLast(pSVar4,value,_MI_LinkedList_WeaponType__AddLast__);
      }
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponData__Dispose__);
    puStack_d0 = &uStack_b0;
  } while( true );
}
//@@ 06f769dc VampireSurvivors.Framework.LevelUpFactory$$ExcludeNonOwnedLockedWeapons
void LevelUpFactory__ExcludeNonOwnedLockedWeapons
               (LevelUpFactory *self,void *allPlayers,void *a2)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_LinkedList_T_ *self_02;
  undefined8 uStack_108;
  undefined8 *puStack_100;
  long lStack_f8;
  void *pvStack_f0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long lStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  lStack_90 = 0;
  uStack_b0 = 0;
  puStack_c8 = NULL;
  uStack_d0 = 0;
  pvStack_b8 = NULL;
  lStack_c0 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (allPlayers != NULL) {
    List_object___GetEnumerator(allPlayers,_MI_List_CharacterController__GetEnumerator__);
    lStack_70 = lStack_f8;
    puStack_78 = puStack_100;
    uStack_80 = uStack_108;
    while (bVar6 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__),
          lVar5 = lStack_70, bVar6) {
      if (lStack_70 == 0) {
        throw_null();
      }
      if (*(long *)(lStack_70 + 0xb8) == 0) {
        throw_null();
      }
      pvVar7 = *(void **)(*(long *)(lStack_70 + 0xb8) + 0x28);
      if (pvVar7 == NULL) {
        throw_null();
      }
      List_object___GetEnumerator(pvVar7,_MI_List_Equipment__GetEnumerator__);
      puStack_98 = puStack_100;
      uStack_a0 = uStack_108;
      lStack_90 = lStack_f8;
      while (bVar6 = Enumerator_object___MoveNext
                               ((int)&uStack_a0,_MI_Enumerator_Equipment__MoveNext__),
            lVar4 = lStack_90, bVar6) {
        if (lStack_90 == 0) {
          throw_null();
        }
        if (self_00 == NULL) {
          throw_null();
        }
        bVar6 = List_Int32Enum___Contains
                          (self_00,*(int *)(lStack_90 + 0x48),_MI_List_WeaponType__Contains__);
        lVar3 = _MI_List_WeaponType__Add__;
        if (!bVar6) {
          pvVar7 = self_00[2]._syncRoot;
          iVar1 = *(int *)(lVar4 + 0x48);
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar7 == NULL) {
            throw_null();
          }
          uVar2 = *(uint *)&self_00[3]._syncRoot;
          if (uVar2 < *(uint *)((long)pvVar7 + 0x18)) {
            *(uint *)&self_00[3]._syncRoot = uVar2 + 1;
            *(int *)((long)pvVar7 + (long)(int)uVar2 * 4 + 0x20) = iVar1;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_00,iVar1,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Equipment__Dispose__);
      if (*(long *)(lVar5 + 0xc0) == 0) {
        throw_null();
      }
      pvVar7 = *(void **)(*(long *)(lVar5 + 0xc0) + 0x28);
      if (pvVar7 == NULL) {
        throw_null();
      }
      List_object___GetEnumerator(pvVar7,_MI_List_Equipment__GetEnumerator__);
      uStack_108 = 0;
      uStack_a0 = 0;
      lStack_90 = lStack_f8;
      puStack_98 = &uStack_a0;
      while (bVar6 = Enumerator_object___MoveNext
                               ((int)&uStack_a0,_MI_Enumerator_Equipment__MoveNext__),
            lVar5 = lStack_90, bVar6) {
        if (lStack_90 == 0) {
          throw_null();
        }
        if (self_00 == NULL) {
          throw_null();
        }
        bVar6 = List_Int32Enum___Contains
                          (self_00,*(int *)(lStack_90 + 0x48),_MI_List_WeaponType__Contains__);
        lVar4 = _MI_List_WeaponType__Add__;
        if (!bVar6) {
          pvVar7 = self_00[2]._syncRoot;
          iVar1 = *(int *)(lVar5 + 0x48);
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar7 == NULL) {
            throw_null();
          }
          uVar2 = *(uint *)&self_00[3]._syncRoot;
          if (uVar2 < *(uint *)((long)pvVar7 + 0x18)) {
            *(uint *)&self_00[3]._syncRoot = uVar2 + 1;
            *(int *)((long)pvVar7 + (long)(int)uVar2 * 4 + 0x20) = iVar1;
          }
          else {
            List_Int32Enum___AddWithResize
                      (self_00,iVar1,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Equipment__Dispose__);
      puStack_100 = &uStack_a0;
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
    if ((self->_data != NULL) &&
       (self_01 = DataManager__GetConvertedWeapons(self->_data,NULL),
       self_01 != NULL)) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self_01,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
      puStack_c8 = puStack_100;
      uStack_d0 = uStack_108;
      pvStack_b8 = pvStack_f0;
      lStack_c0 = lStack_f8;
      while( true ) {
        bVar6 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_d0,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
        if (!bVar6) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_d0,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
          return;
        }
        if (pvStack_b8 == NULL) break;
        iVar1 = (int)lStack_c0;
        pvVar7 = List_object___get_Item(pvStack_b8,0,_MI_List_WeaponData__get_Item__);
        if (pvVar7 == NULL) {
          throw_null();
        }
        if ((*(char *)((long)pvVar7 + 0xb0) == '\0') && (iVar1 != 0)) {
          if (self_00 == NULL) {
            throw_null();
          }
          bVar6 = List_Int32Enum___Contains(self_00,iVar1,_MI_List_WeaponType__Contains__);
          if (!bVar6) {
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            self_02 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
            if (self_02 == NULL) {
              throw_null();
            }
            LinkedList_Int32Enum___AddLast(self_02,iVar1,_MI_LinkedList_WeaponType__AddLast__);
          }
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 06f77108 VampireSurvivors.Framework.LevelUpFactory$$TryParseType
int LevelUpFactory__TryParseType(System_String *type,void *a1)
{
  int iVar1;
  void *extraout_x1;
  if ((bRam00000000086478c1 & 1) == 0) {
    bRam00000000086478c1 = 1;
    a1 = extraout_x1;
  }
  iVar1 = Enum__Parse_Int32Enum_(type,_MI_Parse_WeaponType___);
  return iVar1;
}
//@@ 06f7721c VampireSurvivors.Framework.LevelUpFactory$$GetRemainingNotMaxedWeapons
void * LevelUpFactory__GetRemainingNotMaxedWeapons
                 (LevelUpFactory *self,void *a1)
{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar4;
  System_Collections_Generic_LinkedList_T_ *pSVar5;
  void *extraout_x1;
  CharacterController *pVVar6;
  CharacterWeaponsManager *pVVar7;
  void *pvVar8;
  List_VampireSurvivors_Objects_Equipment *self_01;
  int index;
  if ((bRam00000000086478c2 & 1) == 0) {
    bRam00000000086478c2 = 1;
    a1 = extraout_x1;
  }
  if (((self->_gameSessionData != NULL) &&
      (pVVar6 = self->_gameSessionData->ActiveCharacter,
      pVVar6 != NULL)) &&
     (pVVar7 = pVVar6->_weaponsManager,
     pVVar7 != NULL)) {
    self_01 = pVVar7->ActiveEquipment;
    self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
    List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
    if (self_01 != NULL) {
      if (0 < self_01->_size) {
        index = 0;
        do {
          pvVar4 = List_object___get_Item(self_01,index,_MI_List_Equipment__get_Item__);
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          if ((pvVar4 == NULL) ||
             (pSVar5 = LevelUpFactory_TypeInfo->statics->_excludedWeapons,
             pSVar5 == NULL)) goto LAB_06f77410;
          bVar3 = LinkedList_Int32Enum___Contains
                            (pSVar5,*(int *)((long)pvVar4 + 0x48),
                             _MI_LinkedList_WeaponType__Contains__);
          if (!bVar3) {
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            pSVar5 = LevelUpFactory_TypeInfo->statics->_weaponStore;
            if (pSVar5 == NULL) goto LAB_06f77410;
            bVar3 = LinkedList_Int32Enum___Contains
                              (pSVar5,*(int *)((long)pvVar4 + 0x48),
                               _MI_LinkedList_WeaponType__Contains__);
            lVar2 = _MI_List_WeaponType__Add__;
            if (bVar3) {
              if (self_00 == NULL) goto LAB_06f77410;
              pvVar8 = self_00[2]._syncRoot;
              item = *(int *)((long)pvVar4 + 0x48);
              *(int *)((long)&self_00[3]._syncRoot + 4) =
                   *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
              if (pvVar8 == NULL) goto LAB_06f77410;
              uVar1 = *(uint *)&self_00[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
                *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                *(int *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = item;
              }
              else {
                List_Int32Enum___AddWithResize
                          (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                          );
              }
            }
          }
          index = index + 1;
        } while (index < self_01->_size);
      }
      return self_00;
    }
  }
LAB_06f77410:
  throw_null();
}
//@@ 06f7247c VampireSurvivors.Framework.LevelUpFactory$$GetWeaponFromWeightedStore
int LevelUpFactory__GetWeaponFromWeightedStore(void *store,double value,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  auVar3._8_8_ = a2;
  auVar3._0_8_ = store;
  if ((bRam00000000086478c3 & 1) == 0) {
    auVar3 = init_metadata(&MI_List_WeightedWeapon__get_Count__);
    bRam00000000086478c3 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (store == NULL) {
    throw_null(auVar3._0_8_,auVar3._8_8_);
  }
  if (*(int *)((long)store + 0x18) == 0) {
    iVar2 = 0;
  }
  else {
    List_object___GetEnumerator(store,_MI_List_WeightedWeapon__GetEnumerator__);
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_WeightedWeapon__MoveNext__);
      if (!bVar1) {
        iVar2 = 0;
        goto LAB_06f72564;
      }
      if (lStack_38 == 0) {
        throw_null();
      }
    } while ((double)*(int *)(lStack_38 + 0x14) < value);
    iVar2 = *(int *)(lStack_38 + 0x10);
LAB_06f72564:
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_WeightedWeapon__Dispose__);
  }
  return iVar2;
}
//@@ 06f71e1c VampireSurvivors.Framework.LevelUpFactory$$GetRandomWeightedWeaponOrPowerUp
int LevelUpFactory__GetRandomWeightedWeaponOrPowerUp
              (LevelUpFactory *self,void *a1)
{
  int iVar1;
  long *plVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a2;
  double dVar3;
  if ((bRam00000000086478c4 & 1) == 0) {
    bRam00000000086478c4 = 1;
    a1 = extraout_x1;
  }
  plVar2 = (long *)object_new(Random_TypeInfo,a1);
  Random___ctor(plVar2,0);
  if (plVar2 != NULL) {
    dVar3 = (double)(**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    iVar1 = self->_accumulatedWeight;
    a2 = extraout_x1_00;
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      a2 = extraout_x1_01;
    }
    iVar1 = LevelUpFactory__GetWeaponFromWeightedStore
                      (LevelUpFactory_TypeInfo->statics->_weightedStore,dVar3 * (double)iVar1,a2);
    return iVar1;
  }
  throw_null();
}
//@@ 06f74a24 VampireSurvivors.Framework.LevelUpFactory$$GetRandomWeightedWeapon
int LevelUpFactory__GetRandomWeightedWeapon
              (LevelUpFactory *self,
              CharacterController *character,bool forceNewWeapon
              ,void *a3)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  void *self_00;
  LevelUpFactory *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar7;
  System_Collections_Generic_LinkedList_T_ *pSVar8;
  List_int *self_03;
  GameManager *self_04;
  CharacterController *pVVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar12;
  long lVar13;
  float fVar14;
  double dVar15;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_68;
  int iStack_64;
  uStack_80 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  iStack_64 = 0;
  pvStack_b8 = NULL;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  self_00 = (void *)object_new(_List_WeightedWeapon__TypeInfo);
  List_object____ctor(self_00,_MI_List_WeightedWeapon___ctor__);
  bVar4 = LevelUpFactory__get_HasForcedOverrideWeaponList(self_01,a1);
  if ((self->_data != NULL) &&
     (self_02 = DataManager__GetConvertedWeapons(self->_data,NULL),
     self_02 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_02,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    iStack_68 = 0;
    uStack_80 = uStack_c0;
    uStack_98 = uStack_d8;
    uStack_a0 = uStack_e0;
    uStack_88 = uStack_c8;
    uStack_90 = uStack_d0;
LAB_06f74bcc:
    bVar5 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    if (bVar5) {
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      pvVar12 = _MI_KeyValuePair_WeaponType__List_WeaponData___Deconstruct__;
      KeyValuePair_Int32Enum__object___Deconstruct
                ((int)&uStack_b0,&iStack_64,&pvStack_b8,
                 _MI_KeyValuePair_WeaponType__List_WeaponData___Deconstruct__);
      iVar6 = iStack_64;
      if (iStack_64 != 0) {
        if (pvStack_b8 == NULL) {
          throw_null();
        }
        pvVar7 = List_object___get_Item(pvStack_b8,0,_MI_List_WeaponData__get_Item__);
        if (pvVar7 == NULL) {
          throw_null();
        }
        if (*(char *)((long)pvVar7 + 0x129) == '\0') {
          if (forceNewWeapon) {
            if (character == NULL) {
              throw_null();
            }
            if (character->_weaponsManager ==
                NULL) {
              throw_null();
            }
            pvVar12 = NULL;
            bVar5 = EquipmentManager__HasEquipmentOfType
                              ((EquipmentManager *)
                               character->_weaponsManager,iVar6,false,NULL);
            if (bVar5) goto LAB_06f74bcc;
          }
          if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
          }
          pSVar8 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
          if (pSVar8 == NULL) {
            throw_null();
          }
          bVar5 = LinkedList_Int32Enum___Contains
                            (pSVar8,iVar6,_MI_LinkedList_WeaponType__Contains__);
          if (!bVar5) {
            if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
            }
            pSVar8 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
            if (pSVar8 == NULL) {
              throw_null();
            }
            bVar5 = LinkedList_Int32Enum___Contains
                              (pSVar8,iVar6,_MI_LinkedList_WeaponType__Contains__);
            if (!bVar5) {
              if (bVar4) {
                if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
                }
                self_03 = LevelUpFactory_TypeInfo->statics->_forcedOverrideWeaponList;
                if (self_03 == NULL) {
                  throw_null();
                }
                bVar5 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)self_03,iVar6,
                                   _MI_List_WeaponType__Contains__);
                if (!bVar5) goto LAB_06f74bcc;
              }
              bVar5 = LevelUpFactory__IsBlockedDueToCoop
                                ((LevelUpFactory *)(ulong)bVar5,iVar6,
                                 character,pvVar12);
              if (!bVar5) {
                if (*(char *)((long)pvVar7 + 0x1f9) == '\0') {
                  fVar14 = 1.0;
                }
                else {
                  self_04 = GM_TypeInfo->statics->Core;
                  if (self_04 == NULL) {
                    throw_null();
                  }
                  pVVar9 = GameManager__get_Player(self_04,NULL);
                  if (pVVar9 == NULL) {
                    throw_null();
                  }
                  fVar14 = (float)(*pVVar9->klass->vt_PLuck)(pVVar9,pVVar9->klass->mi_PLuck);
                }
                iVar1 = -0x80000000;
                if (fVar14 != INFINITY) {
                  iVar1 = (int)fVar14;
                }
                iStack_68 = iStack_68 + iVar1 * *(int *)((long)pvVar7 + 0xc4);
                if (0 < *(int *)((long)pvVar7 + 0xc4)) {
                  pvVar12 = (void *)object_new(WeightedWeapon_TypeInfo);
                  Object___ctor(pvVar12,NULL);
                  if (pvVar12 == NULL) {
                    throw_null();
                  }
                  *(int *)((long)pvVar12 + 0x10) = iVar6;
                  *(int *)((long)pvVar12 + 0x14) = iStack_68;
                  lVar3 = _MI_List_WeightedWeapon__Add__;
                  if (self_00 != NULL) {
                    lVar13 = *(long *)((long)self_00 + 0x10);
                    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
                    if (lVar13 != 0) {
                      uVar2 = *(uint *)((long)self_00 + 0x18);
                      if (uVar2 < *(uint *)(lVar13 + 0x18)) {
                        *(uint *)((long)self_00 + 0x18) = uVar2 + 1;
                        puVar10 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
                        *puVar10 = pvVar12;
                      }
                      else {
                        List_object___AddWithResize
                                  (self_00,pvVar12,
                                   *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                      }
                      goto LAB_06f74bcc;
                    }
                  }
                  throw_null();
                }
              }
            }
          }
        }
      }
      goto LAB_06f74bcc;
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_a0,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    plVar11 = (long *)object_new(Random_TypeInfo);
    Random___ctor(plVar11,0);
    if (plVar11 != NULL) {
      dVar15 = (double)(**(code **)(*plVar11 + 0x1b8))(plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
      pvVar12 = extraout_x1;
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        pvVar12 = extraout_x1_00;
      }
      iVar6 = LevelUpFactory__GetWeaponFromWeightedStore(self_00,dVar15 * (double)iStack_68,pvVar12)
      ;
      return iVar6;
    }
  }
  throw_null();
}
//@@ 06f71708 VampireSurvivors.Framework.LevelUpFactory$$GetLevelUpOptions
int LevelUpFactory__GetLevelUpOptions(LevelUpFactory *self,void *a1)
{
  int iVar1;
  GameManager *pVVar2;
  GameSessionData *pVVar3;
  CharacterController *pVVar4;
  float fVar5;
  float fVar6;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (pVVar3 = pVVar2->_gameSessionData,
      pVVar3 != NULL)) &&
     (pVVar4 = pVVar3->ActiveCharacter,
     pVVar4 != NULL)) {
    if (pVVar4->_characterType == 0x1395) {
      iVar1 = 4;
    }
    else {
      fVar5 = Random__Range(0.0,1.0,NULL);
      if ((self->_gameSessionData == NULL) ||
         (pVVar4 = self->_gameSessionData->ActiveCharacter,
         pVVar4 == NULL))
      goto LAB_06f717d4;
      fVar6 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
      iVar1 = self->_levelUpOptions;
      if (1.0 / fVar6 < fVar5) {
        iVar1 = iVar1 + 1;
      }
    }
    return iVar1;
  }
LAB_06f717d4:
  throw_null();
}
//@@ 06f75368 VampireSurvivors.Framework.LevelUpFactory$$ChanceForExistingPowerUp
float LevelUpFactory__ChanceForExistingPowerUp
                (LevelUpFactory *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if ((self->_gameSessionData != NULL) &&
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 != NULL)) {
    fVar4 = self->_chanceForExistingPowerUp;
    fVar3 = 2.0;
    if ((pVVar1->_level & 1U) != 0) {
      fVar3 = 1.0;
    }
    fVar2 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    return (fVar4 * fVar3 + 1.0) - 1.0 / fVar2;
  }
  throw_null();
}
//@@ 06f6f5a8 VampireSurvivors.Framework.LevelUpFactory$$InitAmuletBag
void LevelUpFactory__InitAmuletBag(LevelUpFactory *self,void *a1)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  System_String *pSVar4;
  void *extraout_x1;
  List_bool *pLVar5;
  CoopConfig *pVVar6;
  Array_bool *pAVar7;
  List_bool **ppLVar8;
  int iVar9;
  if ((bRam00000000086478c7 & 1) == 0) {
    bRam00000000086478c7 = 1;
    a1 = extraout_x1;
  }
  ppLVar8 = &self->_coopAmuletBag;
  pLVar5 = *ppLVar8;
  if (pLVar5 == NULL) {
    pLVar5 = (List_bool *)object_new(_List_bool__TypeInfo,a1);
    List_bool____ctor(pLVar5,_MI_List_bool___ctor__);
    *ppLVar8 = pLVar5;
  }
  else {
    pLVar5->_size = 0;
    pLVar5->_version = pLVar5->_version + 1;
  }
  pVVar6 = self->_coopConfig;
  if (pVVar6 != NULL) {
    if (pVVar6->_amuletBagSize < 1) {
      pSVar4 = Int32__ToString((int)&pVVar6->_amuletBagSize,NULL);
      pSVar4 = String__Concat(_STR__Our_Amulet_Bag_size_is__,pSVar4,
                              _STR____this_will_never_give_you_Friendship_A,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(pSVar4,NULL);
      lVar3 = _MI_List_bool__Add__;
      pLVar5 = *ppLVar8;
      if (pLVar5 != NULL) {
        pAVar7 = pLVar5->_items;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar7 != NULL) {
          uVar2 = pLVar5->_size;
          if (uVar2 < (uint)pAVar7->length) {
            pLVar5->_size = uVar2 + 1;
            pAVar7->items[(int)uVar2] = false;
            return;
          }
          List_bool___AddWithResize
                    (pLVar5,false,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
    else {
      iVar9 = 0;
      do {
        lVar3 = _MI_List_bool__Add__;
        if (pVVar6->_amuletBagSize <= iVar9) {
          Extensions__Shuffle_bool_(*ppLVar8,_MI_Shuffle_bool___);
          return;
        }
        pLVar5 = *ppLVar8;
        if (pLVar5 == NULL) break;
        pAVar7 = pLVar5->_items;
        iVar1 = pVVar6->_amuletsInAmuletBag;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar7 == NULL) break;
        uVar2 = pLVar5->_size;
        if (uVar2 < (uint)pAVar7->length) {
          pLVar5->_size = uVar2 + 1;
          pAVar7->items[(int)uVar2] = iVar9 < iVar1;
        }
        else {
          List_bool___AddWithResize
                    (pLVar5,iVar9 < iVar1,
                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          pVVar6 = self->_coopConfig;
        }
        iVar9 = iVar9 + 1;
      } while (pVVar6 != NULL);
    }
  }
  throw_null();
}
//@@ 06f77414 VampireSurvivors.Framework.LevelUpFactory$$.ctor
void LevelUpFactory___ctor(LevelUpFactory *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *extraout_x1;
  if ((bRam00000000086478c8 & 1) == 0) {
    bRam00000000086478c8 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_CharacterController__TypeInfo;
  self->_levelUpOptions = 3;
  self->_previousXpFactor = 5.0;
  self->_chanceForExistingPowerUp = 0.3;
  self->_defaultXPFactor = 5.0;
  self->_currentXpFactor = 5.0;
  self_00 = (List_VampireSurvivors_Objects_Characters_CharacterController *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
  self->_cachedPlayerList = self_00;
  Object___ctor(self,NULL);
  return;
}
//@@ 06f774b0 VampireSurvivors.Framework.LevelUpFactory$$.cctor
void LevelUpFactory___cctor(void *a0)
{
  List_VampireSurvivors_Framework_WeightedWeapon *self;
  List_VampireSurvivors_Framework_WeightedWeapon **ppLVar1;
  self = (List_VampireSurvivors_Framework_WeightedWeapon *)
         object_new(_List_WeightedWeapon__TypeInfo);
  List_object____ctor(self,_MI_List_WeightedWeapon___ctor__);
  ppLVar1 = &LevelUpFactory_TypeInfo->statics->_weightedStore;
  *ppLVar1 = self;
  return;
}
