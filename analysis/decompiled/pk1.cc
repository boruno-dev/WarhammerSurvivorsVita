//@@ 06e6d280 PromethiumCanister$$Start
void PromethiumCanister__Start(PromethiumCanister *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_ParticleSystem *pfx;
  if ((bRam000000000864719f & 1) == 0) {
    bRam000000000864719f = 1;
    a1 = extraout_x1;
  }
  pfx = self->_mainFlameParticles;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(pfx,1000,NULL);
  RenderingExtensions__SetDepth(self->_embersParticles,0x3ea,NULL);
  RenderingExtensions__SetDepth(self->_exhaustRenderer,0x3ea,NULL);
  RenderingExtensions__SetDepth(self->_glow1Renderer,0x3eb,NULL);
  RenderingExtensions__SetDepth(self->_glow2Renderer,0x3eb,NULL);
  return;
}
//@@ 06e6d320 PromethiumCanister$$.ctor
void PromethiumCanister___ctor(PromethiumCanister *self,void *a1)
{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 07208124 Wilson.Objects.Pickups.GnashingJawsPickup$$Awake
void GnashingJawsPickup__Awake(GnashingJawsPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0720814c Wilson.Objects.Pickups.GnashingJawsPickup$$SetData
void GnashingJawsPickup__SetData
               (GnashingJawsPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  GnashingJawsPickup__OnRecycle(self,a1);
  return;
}
//@@ 07208168 Wilson.Objects.Pickups.GnashingJawsPickup$$OnRecycle
void GnashingJawsPickup__OnRecycle(GnashingJawsPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_Gnashing_Jaws__,0,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07208278 Wilson.Objects.Pickups.GnashingJawsPickup$$GetTaken
void GnashingJawsPickup__GetTaken(GnashingJawsPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *in_x2;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    GnashingJawsPickup__TryAddGnashingJawsWeapon(self,self->_targetPlayer,in_x2);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    Pickup__GetTaken((Pickup *)self,NULL);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17d7,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
  }
  return;
}
//@@ 072083a4 Wilson.Objects.Pickups.GnashingJawsPickup$$TryAddGnashingJawsWeapon
void GnashingJawsPickup__TryAddGnashingJawsWeapon
               (GnashingJawsPickup *self,
               CharacterController *character,void *a2)
{
  byte bVar1;
  System_Action_c *pSVar2;
  GnashingJawsWeapon_c *pWVar3;
  bool bVar4;
  void *self_00;
  Weapon *pVVar5;
  GnashingJawsWeapon *self_01;
  ArcanaManager *self_02;
  System_Action *self_03;
  GameManager *pVVar6;
  Weapon *pVVar7;
  undefined8 *puVar8;
  long lVar9;
  Zenject_SignalBus *self_04;
  CharacterController *pVStack_40;
  void *pvStack_38;
  pVStack_40 = NULL;
  pvStack_38 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass4_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if ((character == NULL) ||
       (character->_weaponsManager == NULL))
    goto LAB_07208710;
    pVVar5 = CharacterWeaponsManager__GetWeaponByType
                       (character->_weaponsManager,0x178c,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar4 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
    pWVar3 = GnashingJawsWeapon_TypeInfo;
    if (bVar4) {
      self_04 = self->_signalBus;
      pvStack_38 = NULL;
      pVStack_40 = character;
      pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,0x178c);
      if (self_04 == NULL) goto LAB_07208710;
      SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                (self_04,(int)pVStack_40,pvStack_38);
      if (character->_weaponsManager == NULL)
      goto LAB_07208710;
      pVVar5 = CharacterWeaponsManager__GetWeaponByType
                         (character->_weaponsManager,0x178c,true,NULL);
      pWVar3 = GnashingJawsWeapon_TypeInfo;
      if (pVVar5 == NULL) {
        *(undefined8 *)((long)self_00 + 0x18) = 0;
      }
      else {
        bVar1 = GnashingJawsWeapon_TypeInfo->field_0x130;
        if (((byte)pVVar5->klass->field_0x130 < bVar1) ||
           (*(GnashingJawsWeapon_c **)
             (*(long *)&pVVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            GnashingJawsWeapon_TypeInfo)) goto LAB_072086e4;
        *(Weapon **)((long)self_00 + 0x18) = pVVar5;
        if (((byte)pVVar5->klass->field_0x130 < bVar1) ||
           (*(GnashingJawsWeapon_c **)
             (*(long *)&pVVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3))
        goto LAB_072086e4;
      }
    }
    else {
      if (pVVar5 == NULL) {
        pVVar5 = NULL;
        *(undefined8 *)((long)self_00 + 0x18) = 0;
      }
      else {
        bVar1 = GnashingJawsWeapon_TypeInfo->field_0x130;
        if ((byte)pVVar5->klass->field_0x130 < bVar1) {
          pVVar7 = NULL;
        }
        else {
          pVVar7 = pVVar5;
          if (*(GnashingJawsWeapon_c **)
               (*(long *)&pVVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
              GnashingJawsWeapon_TypeInfo) {
            pVVar7 = NULL;
          }
        }
        *(Weapon **)((long)self_00 + 0x18) = pVVar7;
        if ((byte)pVVar5->klass->field_0x130 < bVar1) {
          pVVar5 = NULL;
        }
        else if (*(GnashingJawsWeapon_c **)
                  (*(long *)&pVVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
          pVVar5 = NULL;
        }
      }
      self_01 = *(GnashingJawsWeapon **)((long)self_00 + 0x18);
      if (self_01 == NULL) goto LAB_07208710;
      GnashingJawsWeapon__RefreshTimer(self_01,NULL);
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != NULL) &&
       (self_02 = pVVar6->_arcanaManager, self_02 != NULL
       )) {
      bVar4 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_02,self->_targetPlayer,NULL);
      if (bVar4) {
        *(CharacterController **)((long)self_00 + 0x20) =
             self->_targetPlayer;
        puVar8 = (undefined8 *)((long)self_00 + 0x28);
        *puVar8 = 0;
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass4_0__TryAddGnashingJawsWeapon_b__0__
                      ,NULL);
        *puVar8 = self_03;
        lVar9 = *(long *)((long)self_00 + 0x18);
        if (lVar9 == 0) goto LAB_07208710;
        pVVar5 = (Weapon *)
                 Delegate__Combine(*(System_Delegate **)(lVar9 + 0x1c8),(System_Delegate *)*puVar8,
                                   NULL);
        pSVar2 = Action_TypeInfo;
        if (pVVar5 == NULL) {
          *(undefined8 *)(lVar9 + 0x1c8) = 0;
        }
        else if ((pVVar5->klass != (Weapon_c *)Action_TypeInfo) ||
                (*(Weapon **)(lVar9 + 0x1c8) = pVVar5,
                pVVar5->klass != (Weapon_c *)pSVar2)) {
LAB_072086e4:
          throw_cast(pVVar5);
        }
      }
      return;
    }
  }
LAB_07208710:
  throw_null();
}
//@@ 0720871c Wilson.Objects.Pickups.GnashingJawsPickup$$FireAgain
void GnashingJawsPickup__FireAgain
               (GnashingJawsPickup *self,
               CharacterController *character,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *self_00;
  undefined *a2_00;
  undefined8 uStack_28;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality
                    ((UnityEngine_Object *)character,NULL,NULL);
  if (bVar2) {
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    a2_00 = &UNK_00000005;
    SoundManager__PlaySound
              (0x17d7,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    GnashingJawsPickup__TryAddGnashingJawsWeapon(self,character,a2_00);
  }
  return;
}
//@@ 07208850 Wilson.Objects.Pickups.GnashingJawsPickup$$.ctor
void GnashingJawsPickup___ctor(GnashingJawsPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864cac5 & 1) == 0) {
    bRam000000000864cac5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07208950 Wilson.Objects.Pickups.PromethiumCanister$$Awake
void PromethiumCanister__Awake(PromethiumCanister *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07208978 Wilson.Objects.Pickups.PromethiumCanister$$SetData
void PromethiumCanister__SetData
               (PromethiumCanister *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  PromethiumCanister__OnRecycle(self,a1);
  return;
}
//@@ 07208994 Wilson.Objects.Pickups.PromethiumCanister$$OnRecycle
void PromethiumCanister__OnRecycle(PromethiumCanister *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_PromethiumCanister__,0,4,_STR__40K_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07208aa4 Wilson.Objects.Pickups.PromethiumCanister$$GetTaken
void PromethiumCanister__GetTaken(PromethiumCanister *self,void *a1)
{
  if (self->DisableGet != false) {
    return;
  }
  PromethiumCanister__TryAddPromethiumCanisterWeapon(self,a1);
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  Pickup__GetTaken((Pickup *)self,NULL);
  return;
}
//@@ 07208af4 Wilson.Objects.Pickups.PromethiumCanister$$TryAddPromethiumCanisterWeapon
void PromethiumCanister__TryAddPromethiumCanisterWeapon
               (PromethiumCanister *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *self_00;
  Weapon *x;
  Zenject_SignalBus *self_01;
  float fVar2;
  float fVar3;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 != NULL)) {
    x = CharacterWeaponsManager__GetWeaponByType(self_00,0x13a6,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      pVStack_30 = self->_targetPlayer;
      self_01 = self->_signalBus;
      pvStack_28 = NULL;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13a6);
      if (self_01 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_01,(int)pVStack_30,pvStack_28);
        return;
      }
    }
    else if (x != NULL) {
      fVar2 = x->TotalTime + -10000.0;
      fVar3 = 1.0;
      if (1.0 <= fVar2) {
        fVar3 = fVar2;
      }
      x->TotalTime = fVar3;
      return;
    }
  }
  throw_null();
}
//@@ 07208bfc Wilson.Objects.Pickups.PromethiumCanister$$.ctor
void PromethiumCanister___ctor(PromethiumCanister *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864cac9 & 1) == 0) {
    bRam000000000864cac9 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 073ba904 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$get_DamageZoneWeaponData
WeaponData *
PromethiumCanisterWeapon__get_DamageZoneWeaponData
          (PromethiumCanisterWeapon *self,void *a1)
{
  return self->_damageZoneWeaponData;
}
//@@ 073ba90c Wilson.Objects.Weapons.PromethiumCanisterWeapon$$get_DotDuration
float PromethiumCanisterWeapon__get_DotDuration
                (PromethiumCanisterWeapon *self,void *a1)
{
  return 5000.0;
}
//@@ 073ba918 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$get_DotDamage
float PromethiumCanisterWeapon__get_DotDamage
                (PromethiumCanisterWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 073ba928 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$InitWeapon
void PromethiumCanisterWeapon__InitWeapon
               (PromethiumCanisterWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  WeaponData *pVVar1;
  BulletPool *pVVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  int iVar5;
  Nullable_int NVar6;
  GM_static *pVVar7;
  Projectile *projectilePrefab;
  Factory *self_02;
  PhysicsGroup *object2;
  undefined1 auVar8 [16];
  Newtonsoft_Json_Linq_JToken *pNStack_38;
  pNStack_38 = NULL;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  auVar8 = (*self->klass->vt_GetDataForLevel)
                     (self,&UNK_000013a7,0,&pNStack_38,0,self->klass->mi_GetDataForLevel);
  a1 = auVar8._8_8_;
  if ((auVar8._0_8_ & 1) != 0) {
    if (pNStack_38 == NULL) goto LAB_073bab7c;
    pVVar1 = JToken__ToObject_object_(pNStack_38,_MI_ToObject_WeaponData___);
    self->_damageZoneWeaponData = pVVar1;
    a1 = extraout_x1;
  }
  if (self->_damageZonePool == NULL) {
    if (self->_damageZoneWeaponData != NULL) {
      NVar6 = self->_damageZoneWeaponData->poolLimit;
      projectilePrefab = self->_DamageZoneProjectilePrefab;
      iVar5 = 0x32;
      if (((ulong)NVar6 & 0xff) != 0) {
        iVar5 = NVar6.value;
      }
      pVVar2 = (BulletPool *)object_new(BulletPool_TypeInfo);
      BulletPool___ctor(pVVar2,projectilePrefab,iVar5,NULL);
      self->_damageZonePool = pVVar2;
      if ((self->_damageZoneWeaponData != NULL) &&
         (pVVar2 = self->_damageZonePool, pVVar2 != NULL
         )) {
        NVar6 = self->_damageZoneWeaponData->poolLimit;
        pVVar7 = GM_TypeInfo->statics;
        iVar5 = 0x32;
        if (((ulong)NVar6 & 0xff) != 0) {
          iVar5 = NVar6.value;
        }
        pVVar2->UpperLimit = iVar5;
        pVVar3 = pVVar7->Core;
        pVVar2->IsUncapped = true;
        if ((((pVVar3 != NULL) &&
             (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 != NULL)) &&
            (pPVar4->physics != NULL)) &&
           (pVVar3 = GM_TypeInfo->statics->Core,
           pVVar3 != NULL)) {
          self_02 = *(Factory **)(pPVar4->physics + 0x30);
          pVVar2 = self->_damageZonePool;
          object2 = pVVar3->Enemies;
          self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (self_00,self,(int)_MI_OnDamageZoneOverlapsEnemy__,NULL);
          if ((self_02 != NULL) &&
             (self_01 = Factory__overlap(self_02,pVVar2,object2,self_00,NULL
                                         ,NULL,NULL),
             self_01 != NULL)) {
            Collider__setName(self_01,_STR__PromethiumCanister_Enemies_,NULL);
            a1 = extraout_x1_00;
            goto LAB_073bab5c;
          }
        }
      }
    }
LAB_073bab7c:
    throw_null();
  }
LAB_073bab5c:
  PromethiumCanisterWeapon__InitPromethiumCanisterFlame(self,a1);
  self->_hasStoppedFiring = false;
  return;
}
//@@ 073baf00 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$SetVisible
void PromethiumCanisterWeapon__SetVisible
               (PromethiumCanisterWeapon *self,bool visible,void *a2)
{
  self->_isVisible = visible;
  if (visible) {
    return;
  }
  PromethiumCanisterWeapon__StopFiring(self,NULL);
  return;
}
//@@ 073bb170 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$InternalUpdate
void PromethiumCanisterWeapon__InternalUpdate
               (PromethiumCanisterWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  float fVar2;
  float fVar3;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  fVar2 = PauseSystem__get_DeltaTime(NULL);
  fVar2 = self->TotalTime + fVar2 * 1000.0;
  self->TotalTime = fVar2;
  a1_01 = extraout_x1;
  if (self->_hasStoppedFiring == false) {
    pVVar1 = self->Owner;
    if (pVVar1 == NULL) {
      throw_null();
    }
    fVar3 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
    a1_01 = a1_00;
    if (fVar3 * 10000.0 < fVar2) {
      PromethiumCanisterWeapon__StopFiring(self,a1_00);
      a1_01 = extraout_x1_00;
    }
  }
  PromethiumCanisterWeapon__UpdatePromethiumCanisterFlame(self,a1_01);
  return;
}
//@@ 073baf10 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$StopFiring
void PromethiumCanisterWeapon__StopFiring
               (PromethiumCanisterWeapon *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *a3;
  UnityEngine_ParticleSystem *x;
  undefined8 uStack_38;
  undefined8 uStack_30;
  void *pvStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  pvStack_28 = NULL;
  if (self->_hasStoppedFiring == false) {
    if (self->_firingTimer != NULL) {
      Timer__Cancel(self->_firingTimer,NULL);
    }
    self->_hasStoppedFiring = true;
    if ((self->_loopSFX != NULL) &&
       (self->_loopSFX->SoundScheduled == false)) {
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__StopSound(0x138f,NULL);
    }
    x = self->system;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->system == NULL) goto LAB_073bb10c;
      ParticleSystem__Stop(self->system,NULL);
    }
    if (self->_flameRenderers == NULL) {
LAB_073bb10c:
      throw_null();
    }
    List_object___GetEnumerator
              (self->_flameRenderers,
               _MI_List_PromethiumCanisterWeapon_FlameRenderer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_38,
                              _MI_Enumerator_PromethiumCanisterWeapon_FlameRenderer__MoveNext__),
          bVar1) {
      if (pvStack_28 == NULL) {
        throw_null();
      }
      FlameRenderer__DOFade(pvStack_28,0.0,1.0,a3);
    }
    Enumerator_object___Dispose
              ((int)&uStack_38,_MI_Enumerator_PromethiumCanisterWeapon_FlameRenderer__Dispose__);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__StopFiring_b__23_0__,NULL);
    pVVar2 = TimerHelper__RegisterSecs
                       (1.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_removeWeaponTimer = pVVar2;
  }
  return;
}
//@@ 073bb3b8 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$DamageZonePower
float PromethiumCanisterWeapon__DamageZonePower
                (PromethiumCanisterWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_damageZoneWeaponData != NULL) {
      return fVar1 * self->_damageZoneWeaponData->power;
    }
  }
  throw_null();
}
//@@ 073bb3ec Wilson.Objects.Weapons.PromethiumCanisterWeapon$$SpawnDamageZoneAt
void PromethiumCanisterWeapon__SpawnDamageZoneAt
               (PromethiumCanisterWeapon *self,UnityEngine_Vector2 position,
               float colliderRadius,void *a3)
{
  if (self->_damageZonePool != NULL) {
    BulletPool__SpawnAt(self->_damageZonePool,position,
                        (Weapon *)self,0,NULL);
    return;
  }
  throw_null();
}
//@@ 073bb40c Wilson.Objects.Weapons.PromethiumCanisterWeapon$$OnDamageZoneOverlapsEnemy
bool PromethiumCanisterWeapon__OnDamageZoneOverlapsEnemy
               (PromethiumCanisterWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *other;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_073bb4bc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073bb4bc:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (*(char *)((long)other + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar4 = *(long *)second;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_073bb540;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073bb540:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          auVar9 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((auVar9._0_8_ & 1) != 0) {
            return false;
          }
          fVar7 = PromethiumCanisterWeapon__DamageZonePower(self,auVar9._8_8_);
          fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          Weapon__DealDamage((Weapon *)self,other,fVar7 * fVar8,
                             NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 073bb5cc Wilson.Objects.Weapons.PromethiumCanisterWeapon$$DealOnlyDamage
void PromethiumCanisterWeapon__DealOnlyDamage
               (PromethiumCanisterWeapon *self,void *other,float damage,
               void *a3)
{
  Weapon__DealDamage((Weapon *)self,other,damage,NULL);
  return;
}
//@@ 073bb5d4 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$DealDamage
void PromethiumCanisterWeapon__DealDamage
               (PromethiumCanisterWeapon *self,void *other,float damage,
               void *a3)
{
  void *a2;
  a2 = NULL;
  Weapon__DealDamage((Weapon *)self,other,damage,NULL);
  PromethiumCanisterWeapon__ApplyStatusEffect(self,other,a2);
  return;
}
//@@ 073bb600 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$ApplyStatusEffect
void PromethiumCanisterWeapon__ApplyStatusEffect
               (PromethiumCanisterWeapon *self,void *other,void *a2)
{
  long *target;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float duration;
  float totalDotDamage;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  target = (long *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (target != NULL) {
    lVar3 = *target;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_073bb6d0;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_073bb6d0:
    plVar2 = (long *)(*(code *)*puVar1)(target,puVar1[1]);
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_073bb73c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_073bb73c:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      duration = (float)(*self->klass->vt_get_DotDuration)(self,self->klass->mi_get_DotDuration);
      totalDotDamage = (float)(*self->klass->vt_get_DotDamage)(self,self->klass->mi_get_DotDamage);
      speedChange = self->_burningStatusMoveSpeedChange;
      if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BurningStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,duration,totalDotDamage
                 ,speedChange,NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,self,(StatusEffectData *)auStack_80,NULL
                 ,false,NULL);
    }
  }
  return;
}
//@@ 073bb810 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$SecondaryPPower
float PromethiumCanisterWeapon__SecondaryPPower
                (PromethiumCanisterWeapon *self,void *a1)
{
  float fVar1;
  if (self->Owner != NULL) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,NULL);
    if (self->_currentWeaponData != NULL) {
      return fVar1 * self->_currentWeaponData->secondaryPower;
    }
  }
  throw_null();
}
//@@ 073bb844 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$Cleanup
void PromethiumCanisterWeapon__Cleanup
               (PromethiumCanisterWeapon *self,void *a1)
{
  int length;
  bool bVar1;
  UnityEngine_GameObject *obj;
  void *extraout_x1;
  void *a1_00;
  List_PromethiumCanisterWeapon_FlameRenderer *pLVar2;
  QFSW_MOP2_ObjectPool *pQVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  if ((bRam000000000864e438 & 1) == 0) {
    bRam000000000864e438 = 1;
    a1 = extraout_x1;
  }
  uStack_40 = 0;
  uStack_48 = 0;
  pvStack_38 = NULL;
  if ((self->_loopSFX != NULL) &&
     (self->_loopSFX->SoundScheduled == false)) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__StopSound(0x138f,NULL);
  }
  pQVar3 = self->_flameVFXPool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pQVar3,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Component *)self->system == NULL) goto LAB_073bba18;
    pQVar3 = self->_flameVFXPool;
    obj = Component__get_gameObject((UnityEngine_Component *)self->system,NULL);
    if (pQVar3 == NULL) goto LAB_073bba18;
    ObjectPool__Release(pQVar3,obj,NULL);
  }
  if (self->_removeWeaponTimer != NULL) {
    Timer__Cancel(self->_removeWeaponTimer,NULL);
  }
  if (self->_flameRenderers != NULL) {
    List_object___GetEnumerator
              (self->_flameRenderers,
               _MI_List_PromethiumCanisterWeapon_FlameRenderer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_PromethiumCanisterWeapon_FlameRenderer__MoveNext__),
          bVar1) {
      if (pvStack_38 == NULL) {
        throw_null();
      }
      FlameRenderer__Reset(pvStack_38,a1_00);
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_PromethiumCanisterWeapon_FlameRenderer__Dispose__);
    pLVar2 = self->_flameRenderers;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      Weapon__Cleanup((Weapon *)self,NULL);
      return;
    }
  }
LAB_073bba18:
  throw_null();
}
//@@ 073bab80 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$InitPromethiumCanisterFlame
void PromethiumCanisterWeapon__InitPromethiumCanisterFlame
               (PromethiumCanisterWeapon *self,void *a1)
{
  int length;
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_GameObject *self_00;
  UnityEngine_ParticleSystem *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *p;
  void *pvVar6;
  PromethiumCanisterWeapon_FlameRenderer *self_01;
  DarkTonic_MasterAudio_PlaySoundResult *pDVar7;
  void *extraout_x1;
  List_PromethiumCanisterWeapon_FlameRenderer *pLVar8;
  Array_PromethiumCanisterWeapon_FlameRenderer *pAVar9;
  QFSW_MOP2_ObjectPool *pQVar10;
  UnityEngine_SpriteRenderer *self_02;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  UnityEngine_Color UVar14;
  Nullable_float NStack_58;
  if ((bRam000000000864e439 & 1) == 0) {
    bRam000000000864e439 = 1;
    a1 = extraout_x1;
  }
  pQVar10 = self->_flameVFXPool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pQVar10,NULL,NULL);
  if (bVar3) {
    pQVar10 = HeroVfxManager__GetPool(0x138e,NULL);
    self->_flameVFXPool = pQVar10;
  }
  if ((self->_flameVFXPool != NULL) &&
     (self_00 = ObjectPool__GetObject(self->_flameVFXPool,NULL),
     self_00 != NULL)) {
    pUVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_ParticleSystem___);
    self->system = pUVar4;
    if ((UnityEngine_Component *)self->system != NULL) {
      pUVar5 = Component__get_transform((UnityEngine_Component *)self->system,NULL);
      if ((self->Owner != NULL) &&
         (p = Component__get_transform((UnityEngine_Component *)self->Owner,NULL),
         pUVar5 != NULL)) {
        Transform__SetParent(pUVar5,p,NULL);
        if (((UnityEngine_Component *)self->system != NULL) &&
           (pUVar5 = Component__get_transform((UnityEngine_Component *)self->system,NULL),
           pUVar5 != NULL)) {
          uVar12 = 0;
          Transform__set_localPosition(pUVar5,self->FiringOffset,NULL);
          pUVar4 = self->system;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__Start(pUVar4,NULL);
          pLVar8 = self->_flameRenderers;
          if (pLVar8 != NULL) {
            length = pLVar8->_size;
            pLVar8->_size = 0;
            pLVar8->_version = pLVar8->_version + 1;
            if (0 < length) {
              Array__Clear((System_Array *)pLVar8->_items,0,length,NULL);
            }
            if (((UnityEngine_Component *)self->system != NULL) &&
               (pvVar6 = Component__GetComponentsInChildren_object_
                                   ((UnityEngine_Component *)self->system,
                                    _MI_GetComponentsInChildren_SpriteRenderer___),
               pvVar6 != NULL)) {
              uVar1 = *(uint *)((long)pvVar6 + 0x18);
              if (0 < (int)uVar1) {
                uVar11 = 0;
                do {
                  uVar13 = (undefined4)((ulong)uVar12 >> 0x20);
                  if (uVar1 <= uVar11) {
                    throw_range();
                  }
                  self_02 = *(UnityEngine_SpriteRenderer **)
                             ((long)pvVar6 + (long)(int)uVar11 * 8 + 0x20);
                  if (self_02 == NULL) goto LAB_073baef8;
                  pLVar8 = self->_flameRenderers;
                  UVar14 = SpriteRenderer__get_color(self_02,NULL);
                  uVar12 = CONCAT44(uVar13,UVar14.g);
                  self_01 = (PromethiumCanisterWeapon_FlameRenderer *)
                            object_new(UVar14.r,uVar12,UVar14.b,_FlameRenderer_TypeInfo);
                  Object___ctor(self_01,NULL);
                  self_01->_renderer = self_02;
                  self_01->_originalAlpha = UVar14.a;
                  lVar2 = _MI_List_PromethiumCanisterWeapon_FlameRenderer__Add__;
                  if (pLVar8 == NULL)
                  goto LAB_073baef8;
                  pAVar9 = pLVar8->_items;
                  pLVar8->_version = pLVar8->_version + 1;
                  if (pAVar9 == NULL)
                  goto LAB_073baef8;
                  uVar1 = pLVar8->_size;
                  if (uVar1 < (uint)pAVar9->length) {
                    pLVar8->_size = uVar1 + 1;
                    pAVar9->items[(int)uVar1] = self_01;
                  }
                  else {
                    List_object___AddWithResize
                              (pLVar8,self_01,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  uVar1 = *(uint *)((long)pvVar6 + 0x18);
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < (int)uVar1);
              }
              NStack_58.hasValue = false;
              NStack_58._1_3_ = 0;
              NStack_58.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_58,1.0,_MI_Nullable_float___ctor__);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              pDVar7 = SoundManager__PlaySoundNonAlloc
                                 (0x138f,1780.0,1,0.0,NStack_58,1.0,0.0,true,0.0,(Nullable_int)0x0,
                                  NULL,NULL);
              self->_loopSFX = pDVar7;
              return;
            }
          }
        }
      }
    }
  }
LAB_073baef8:
  throw_null();
}
//@@ 073bb1f4 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$UpdatePromethiumCanisterFlame
void PromethiumCanisterWeapon__UpdatePromethiumCanisterFlame
               (PromethiumCanisterWeapon *self,void *a1)
{
  undefined1 auVar1 [12];
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  void *extraout_x1;
  CharacterController *pVVar4;
  UnityEngine_Component *self_00;
  UnityEngine_ParticleSystem *x;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Quaternion value;
  if ((bRam000000000864e43a & 1) == 0) {
    bRam000000000864e43a = 1;
    a1 = extraout_x1;
  }
  x = self->system;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    return;
  }
  if (((UnityEngine_Component *)self->system != NULL) &&
     (pUVar3 = Component__get_transform((UnityEngine_Component *)self->system,NULL),
     pUVar3 != NULL)) {
    UVar6 = Transform__get_localPosition(pUVar3,NULL);
    if (self->Owner != NULL) {
      fVar5 = (self->FiringOffset).x;
      if ((self->Owner->_lastFacingDirection).x <= -1.0) {
        fVar5 = -fVar5;
      }
      if (((UnityEngine_Component *)self->system != NULL) &&
         (pUVar3 = Component__get_transform((UnityEngine_Component *)self->system,NULL),
         pUVar3 != NULL)) {
        UVar6.x = fVar5;
        Transform__set_localPosition(pUVar3,UVar6,NULL);
        pVVar4 = self->Owner;
        if ((pVVar4 != NULL) &&
           (self_00 = (UnityEngine_Component *)self->system, self_00 != NULL
           )) {
          fVar5 = (float)func_0x07bc5d20((pVVar4->_lastFacingDirection).y,
                                         (pVVar4->_lastFacingDirection).x);
          pUVar3 = Component__get_transform(self_00,NULL);
          auVar1._4_8_ = 0;
          auVar1._0_4_ = fVar5 * 57.29578 * 0.017453292;
          value = Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
          if (pUVar3 != NULL) {
            Transform__set_rotation(pUVar3,value,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073bbb48 Wilson.Objects.Weapons.PromethiumCanisterWeapon$$.ctor
void PromethiumCanisterWeapon___ctor(PromethiumCanisterWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_PromethiumCanisterWeapon_FlameRenderer *self_00;
  void *extraout_x1;
  if ((bRam000000000864e43b & 1) == 0) {
    bRam000000000864e43b = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_PromethiumCanisterWeapon_FlameRenderer__TypeInfo;
  self->_burningStatusMoveSpeedChange = 0.5;
  (self->FiringOffset).z = 0.0;
  (self->FiringOffset).x = 0.0;
  (self->FiringOffset).y = 0.24;
  self_00 = (List_PromethiumCanisterWeapon_FlameRenderer *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_PromethiumCanisterWeapon_FlameRenderer___ctor__);
  self->_flameRenderers = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 073bbc0c Wilson.Objects.Weapons.PromethiumCanisterWeapon$$<StopFiring>b__23_0
void PromethiumCanisterWeapon___StopFiring_b__23_0
               (PromethiumCanisterWeapon *self,void *a1)
{
  Zenject_SignalBus *self_00;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = self->Owner;
  self_00 = self->_signalBus;
  pvStack_28 = NULL;
  pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13a6);
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveHiddenWeaponFromCharacterSignal_
              (self_00,(int)pVStack_30,pvStack_28);
    return;
  }
  throw_null();
}
//@@ 0740b608 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$get_HitboxDelay
float PromethiumCanisterDamageZoneProjectile__get_HitboxDelay
                (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864e71e & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam000000000864e71e = 1;
  }
  if ((self->_typedWeapon != NULL) &&
     (pVVar1 = self->_typedWeapon->_damageZoneWeaponData,
     pVVar1 != NULL)) {
    fVar2 = 500.0;
    if ((pVVar1->hitBoxDelay).hasValue != false) {
      fVar2 = (pVVar1->hitBoxDelay).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 0740b678 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$InitProjectile
void PromethiumCanisterDamageZoneProjectile__InitProjectile
               (PromethiumCanisterDamageZoneProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  undefined8 *puVar1;
  byte bVar2;
  PromethiumCanisterWeapon_c *pWVar3;
  BaseBody *pBVar4;
  SpriteAnimation *pVVar5;
  TimerSystem_Timer *pVVar6;
  System_Action *pSVar7;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar8;
  PromethiumCanisterWeapon *pWVar9;
  PromethiumCanisterWeapon *pWVar10;
  float fVar11;
  float fVar12;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = PromethiumCanisterWeapon_TypeInfo;
  pWVar9 = (PromethiumCanisterWeapon *)self->_weapon;
  if (pWVar9 == NULL) {
    pWVar9 = NULL;
    self->_typedWeapon = NULL;
  }
  else {
    bVar2 = PromethiumCanisterWeapon_TypeInfo->field_0x130;
    if ((byte)pWVar9->klass->field_0x130 < bVar2) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = pWVar9;
      if (*(PromethiumCanisterWeapon_c **)
           (*(long *)&pWVar9->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
          PromethiumCanisterWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_typedWeapon = pWVar10;
    if ((byte)pWVar9->klass->field_0x130 < bVar2) {
      pWVar9 = NULL;
    }
    else if (*(PromethiumCanisterWeapon_c **)
              (*(long *)&pWVar9->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar3) {
      pWVar9 = NULL;
    }
  }
  pBVar4 = self->body;
  self->_isCullable = false;
  if (pBVar4 != NULL) {
    (*pBVar4->klass->vt_setCircle)(0x41700000,pBVar4,0,0,0,pBVar4->klass->mi_setCircle);
    ArcadeSprite__setDepth((ArcadeSprite *)self,-0x7d2,NULL);
    ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
    fVar11 = PromethiumCanisterDamageZoneProjectile__TotalArea(self,a1);
    ArcadeSprite__setScale((ArcadeSprite *)self,fVar11,(Nullable_float)0x0,NULL);
    pVVar5 = Component__GetComponentInChildren_object_
                       ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteAnimation___)
    ;
    self->anim = pVVar5;
    pVVar5 = self->anim;
    fVar11 = Random__get_value(NULL);
    if (pVVar5 != NULL) {
      puVar1 = (undefined8 *)&STR__Burn1_;
      if (0.5 <= fVar11) {
        puVar1 = (undefined8 *)&STR__Burn2_;
      }
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)pVVar5,(System_String *)*puVar1,
                 NULL);
      pVVar6 = self->_hitboxTimer;
      pvVar8 = extraout_x1;
      if (pVVar6 != NULL) {
        Timer__Cancel(pVVar6,NULL);
        pvVar8 = extraout_x1_00;
      }
      fVar11 = PromethiumCanisterDamageZoneProjectile__get_HitboxDelay(self,pvVar8);
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI__InitProjectile_b__9_0__,NULL);
      pVVar6 = TimerHelper__RegisterMillis
                         (fVar11,pSVar7,NULL,true,false,NULL,0,
                          NULL);
      self->_hitboxTimer = pVVar6;
      pVVar6 = self->_lifetimeTimer;
      pvVar8 = extraout_x1_01;
      if (pVVar6 != NULL) {
        Timer__Cancel(pVVar6,NULL);
        pvVar8 = extraout_x1_02;
      }
      fVar11 = PromethiumCanisterDamageZoneProjectile__TotalDuration(self,pvVar8);
      fVar12 = self->FadeDuration;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI__InitProjectile_b__9_1__,NULL);
      pVVar6 = TimerHelper__RegisterMillis
                         (fVar11 - fVar12,pSVar7,NULL,false,false,
                          NULL,0,NULL);
      self->_lifetimeTimer = pVVar6;
      return;
    }
  }
  throw_null();
}
//@@ 0740b9c8 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$TotalDuration
float PromethiumCanisterDamageZoneProjectile__TotalDuration
                (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  WeaponData *pVVar3;
  PromethiumCanisterWeapon *pWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam000000000864e720 & 1) == 0) {
    auVar8 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam000000000864e720 = 1;
  }
  uVar2 = auVar8._0_8_;
  pWVar4 = self->_typedWeapon;
  if ((pWVar4 != NULL) &&
     (pVVar3 = pWVar4->_damageZoneWeaponData,
     pVVar3 != NULL)) {
    pVVar1 = pWVar4->Owner;
    uVar2 = 0;
    if (pVVar1 != NULL) {
      fVar7 = 1000.0;
      if ((pVVar3->duration).hasValue != false) {
        fVar7 = (pVVar3->duration).value;
      }
      fVar5 = (float)(*pVVar1->klass->vt_PDuration)(pVVar1,pVVar1->klass->mi_PDuration);
      fVar6 = 5.0;
      if (fVar5 <= 5.0) {
        fVar6 = fVar5;
      }
      return fVar7 * fVar6;
    }
  }
  throw_null(uVar2,auVar8._8_8_);
}
//@@ 0740b978 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$TotalArea
float PromethiumCanisterDamageZoneProjectile__TotalArea
                (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  CharacterController *pVVar1;
  PromethiumCanisterDamageZoneProjectile *pWVar2;
  void *extraout_x1;
  WeaponData *pVVar3;
  float extraout_s0;
  pWVar2 = self;
  if ((self->_typedWeapon != NULL) &&
     (pVVar1 = self->_typedWeapon->Owner,
     pWVar2 = NULL,
     pVVar1 != NULL)) {
    pWVar2 = (PromethiumCanisterDamageZoneProjectile *)
             (*pVVar1->klass->vt_PAreaFinal)(0x3f800000,pVVar1,pVVar1->klass->mi_PAreaFinal);
    a1 = extraout_x1;
    if ((self->_typedWeapon != NULL) &&
       (pVVar3 = self->_typedWeapon->_damageZoneWeaponData,
       pVVar3 != NULL)) {
      return extraout_s0 * pVVar3->area;
    }
  }
  throw_null(pWVar2,a1);
}
//@@ 0740ba68 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$Despawn
void PromethiumCanisterDamageZoneProjectile__Despawn
               (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  if (self->anim != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->anim,NULL);
    if (self->_lifetimeTimer != NULL) {
      Timer__Cancel(self->_lifetimeTimer,NULL);
    }
    if (self->_hitboxTimer != NULL) {
      Timer__Cancel(self->_hitboxTimer,NULL);
    }
    t = self->_fadeTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill(t,false,NULL);
    }
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 0740bad0 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$.ctor
void PromethiumCanisterDamageZoneProjectile___ctor
               (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e721 & 1) == 0) {
    bRam000000000864e721 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->FadeDuration = 250.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0740bb30 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$<InitProjectile>b__9_0
void PromethiumCanisterDamageZoneProjectile___InitProjectile_b__9_0
               (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e722 & 1) == 0) {
    bRam000000000864e722 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 0740bb80 Wilson.Objects.Projectiles.PromethiumCanisterDamageZoneProjectile$$<InitProjectile>b__9_1
void PromethiumCanisterDamageZoneProjectile___InitProjectile_b__9_1
               (PromethiumCanisterDamageZoneProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_SpriteRenderer *target;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  target = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  t = DOTweenModuleSprite__DOFade(target,0.0,self->FadeDuration * 0.001,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self->_fadeTween = pDVar1;
  return;
}
//@@ 0743fe8c Wilson.Objects.Projectiles.PromethiumCanisterProjectile$$InitProjectile
void PromethiumCanisterProjectile__InitProjectile
               (PromethiumCanisterProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  PromethiumCanisterWeapon_c *pWVar2;
  bool bVar3;
  BaseBody *pBVar4;
  Weapon *pVVar5;
  DG_Tweening_Sequence *pDVar6;
  DG_Tweening_Tween *t;
  DG_Tweening_TweenCallback *self_00;
  long lVar7;
  PromethiumCanisterWeapon *pWVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *pUVar9;
  PromethiumCanisterWeapon **ppWVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 playerDirection;
  UnityEngine_Vector3 playerDirection_00;
  UnityEngine_Vector3 endValue;
  float fStack_38;
  float fStack_34;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  if (self->_renderer != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,NULL);
    pBVar4 = self->body;
    if (pBVar4 != NULL) {
      (*pBVar4->klass->vt_setCircle)(0x3f800000,pBVar4,0,0,0,pBVar4->klass->mi_setCircle);
      pWVar2 = PromethiumCanisterWeapon_TypeInfo;
      if (weapon == NULL) {
        weapon = NULL;
        self->_trueWeapon = NULL;
      }
      else {
        bVar1 = PromethiumCanisterWeapon_TypeInfo->field_0x130;
        if ((byte)weapon->klass->field_0x130 < bVar1) {
          pWVar8 = NULL;
        }
        else {
          pWVar8 = (PromethiumCanisterWeapon *)weapon;
          if (*(PromethiumCanisterWeapon_c **)
               (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
              PromethiumCanisterWeapon_TypeInfo) {
            pWVar8 = NULL;
          }
        }
        self->_trueWeapon = pWVar8;
        if ((byte)weapon->klass->field_0x130 < bVar1) {
          weapon = NULL;
        }
        else if (*(PromethiumCanisterWeapon_c **)
                  (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
          weapon = NULL;
        }
      }
      ppWVar10 = &self->_trueWeapon;
      if (self->_cachedTransform != NULL) {
        UVar16 = Transform__get_position(self->_cachedTransform,NULL);
        fVar13 = UVar16.z;
        fVar11 = UVar16.y;
        fVar12 = UVar16.x;
        pWVar8 = *ppWVar10;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)pWVar8,NULL,NULL);
        if (bVar3) {
          pWVar8 = *ppWVar10;
          if (pWVar8 == NULL) goto LAB_07440304;
          fVar12 = fVar12 + (pWVar8->FiringOffset).x;
          fVar11 = fVar11 + (pWVar8->FiringOffset).y;
          fVar13 = fVar13 + (pWVar8->FiringOffset).z;
        }
        if (self->_cachedTransform != NULL) {
          UVar16.y = fVar11;
          UVar16.x = fVar12;
          UVar16.z = fVar13;
          Transform__set_position(self->_cachedTransform,UVar16,NULL);
          pVVar5 = self->_weapon;
          if (self->isPlayerFacing == false) {
            if (pVVar5 == NULL) goto LAB_07440304;
            playerDirection_00._0_8_ = Weapon__GetPlayerCurrentDirection(pVVar5,NULL);
            playerDirection_00.z = 0.0;
            Projectile__ApplyInversePlayerFacingVelocity
                      ((Projectile *)self,playerDirection_00,
                       true,NULL);
          }
          else {
            if (pVVar5 == NULL) goto LAB_07440304;
            playerDirection._0_8_ = Weapon__GetPlayerCurrentDirection(pVVar5,NULL);
            playerDirection.z = 0.0;
            Projectile__ApplyPlayerFacingVelocity
                      ((Projectile *)self,playerDirection,true,
                       NULL);
          }
          UVar15 = Projectile__get_Velocity
                             ((Projectile *)self,NULL);
          func_0x07bc5c80((float)self->_indexInWeapon,&fStack_34,&fStack_38);
          velocity.x = UVar15.x + fStack_34;
          velocity.y = UVar15.y + fStack_38;
          Projectile__SetVelocity
                    ((Projectile *)self,velocity,NULL);
          spriteRenderer = self->_renderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
          pUVar9 = self->_cachedTransform;
          if (cRam000000000862ed10 == '\0') {
            cRam000000000862ed10 = '\x01';
          }
          if (pUVar9 != NULL) {
            Transform__set_localScale
                      (pUVar9,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
            fVar12 = Random__Range(0.0,0.4,NULL);
            pDVar6 = self->_scaleTween;
            self->_damageZoneTimer = fVar12;
            self->_damageZoneDeployed = false;
            if (pDVar6 != NULL) {
              TweenExtensions__Kill((DG_Tweening_Tween *)pDVar6,false,NULL);
            }
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            pDVar6 = DOTween__Sequence(NULL);
            pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
            self->_scaleTween = pDVar6;
            pDVar6 = self->_scaleTween;
            pUVar9 = self->_cachedTransform;
            if (cRam000000000862eddc == '\0') {
              cRam000000000862eddc = '\x01';
            }
            pVVar5 = self->_weapon;
            if (pVVar5 != NULL) {
              lVar7 = *(long *)(_Vector3_TypeInfo + 0xb8);
              fVar13 = *(float *)(lVar7 + 0x10);
              fVar11 = *(float *)(lVar7 + 0x14);
              fVar14 = *(float *)(lVar7 + 0xc);
              fVar12 = (float)(*pVVar5->klass->vt_PArea)(pVVar5,pVVar5->klass->mi_PArea);
              fVar12 = fVar12 * 16.0;
              endValue.x = fVar14 * fVar12;
              endValue.y = fVar13 * fVar12;
              endValue.z = fVar11 * fVar12;
              t = ShortcutExtensions__DOScale(pUVar9,endValue,0.4,NULL);
              TweenSettingsExtensions__Insert(pDVar6,0.0,t,NULL);
              TweenSettingsExtensions__SetEase_object_(self->_scaleTween,1,_MI_SetEase_Sequence___);
              pDVar6 = self->_scaleTween;
              self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
              TweenSettingsExtensions__OnComplete_object_(pDVar6,self_00,_MI_OnComplete_Sequence___)
              ;
              TweenExtensions__SetGameId(self->_scaleTween,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_07440304:
  throw_null();
}
//@@ 07440308 Wilson.Objects.Projectiles.PromethiumCanisterProjectile$$InternalUpdate
void PromethiumCanisterProjectile__InternalUpdate
               (PromethiumCanisterProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  PromethiumCanisterWeapon *self_01;
  float fVar2;
  float fVar3;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 position;
  UnityEngine_Vector3 UVar4;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  fVar3 = self->_damageZoneTimer;
  fVar2 = Time__get_deltaTime(NULL);
  fVar3 = fVar3 - fVar2;
  self->_damageZoneTimer = fVar3;
  if ((0.0 < fVar3) || (self->_damageZoneDeployed != false)) {
    return;
  }
  self_01 = self->_trueWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar4 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar4._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_074403b0;
      *(Unity_Mathematics_float2 *)(pAVar1 + 0x48) = v;
    }
    position = float2__op_Implicit(v,NULL);
    if (self_01 != NULL) {
      PromethiumCanisterWeapon__SpawnDamageZoneAt(self_01,position,16.0,NULL);
      self->_damageZoneDeployed = true;
      return;
    }
  }
LAB_074403b0:
  throw_null();
}
//@@ 074403b4 Wilson.Objects.Projectiles.PromethiumCanisterProjectile$$.ctor
void PromethiumCanisterProjectile___ctor
               (PromethiumCanisterProjectile *self,void *a1)
{
  Projectile_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e8ae & 1) == 0) {
    bRam000000000864e8ae = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Projectile_TypeInfo;
  self->isPlayerFacing = true;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 0744d4a4 Wilson.Objects.Items.CinderblastBombPickup$$Awake
void CinderblastBombPickup__Awake(CinderblastBombPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0744d4cc Wilson.Objects.Items.CinderblastBombPickup$$SetData
void CinderblastBombPickup__SetData
               (CinderblastBombPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  CinderblastBombPickup__OnRecycle(self,a1);
  return;
}
//@@ 0744d4e8 Wilson.Objects.Items.CinderblastBombPickup$$OnRecycle
void CinderblastBombPickup__OnRecycle(CinderblastBombPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_CinderblastBomb__,0,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0744d5f8 Wilson.Objects.Items.CinderblastBombPickup$$GetTaken
void CinderblastBombPickup__GetTaken(CinderblastBombPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_18;
  if ((bRam000000000864e920 & 1) == 0) {
    bRam000000000864e920 = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    CinderblastBombPickup__TryAddGrenade(self,a1);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17e4,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 0744d720 Wilson.Objects.Items.CinderblastBombPickup$$TryAddGrenade
void CinderblastBombPickup__TryAddGrenade(CinderblastBombPickup *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *self_00;
  CinderblastBombWeapon *self_01;
  Zenject_SignalBus *self_02;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 != NULL)) {
    self_01 = (CinderblastBombWeapon *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x17be,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
    if (bVar1) {
      if (self_01 != NULL) {
        if (((byte)CinderblastBombWeapon_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130)
           && (*(CinderblastBombWeapon_c **)
                (*(long *)&self_01->klass->field_0xc8 +
                 (ulong)(byte)CinderblastBombWeapon_TypeInfo->field_0x130 * 8 + -8) ==
               CinderblastBombWeapon_TypeInfo)) {
          CinderblastBombWeapon__AddGrenade(self_01,NULL);
          return;
        }
      }
    }
    else {
      pVStack_30 = self->_targetPlayer;
      self_02 = self->_signalBus;
      pvStack_28 = NULL;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17be);
      if (self_02 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_02,(int)pVStack_30,pvStack_28);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0744d858 Wilson.Objects.Items.CinderblastBombPickup$$.ctor
void CinderblastBombPickup___ctor(CinderblastBombPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e922 & 1) == 0) {
    bRam000000000864e922 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0744e220 Wilson.Objects.Items.HellfireAmmoPickup$$get_BaseDamageIncrease
float HellfireAmmoPickup__get_BaseDamageIncrease(void *a0)
{
  return 0.1;
}
//@@ 0744e22c Wilson.Objects.Items.HellfireAmmoPickup$$get_PoisonDamage
float HellfireAmmoPickup__get_PoisonDamage(void *a0)
{
  return 0.5;
}
//@@ 0744e234 Wilson.Objects.Items.HellfireAmmoPickup$$get_PoisonDuration
float HellfireAmmoPickup__get_PoisonDuration(void *a0)
{
  return 5.0;
}
//@@ 0744e23c Wilson.Objects.Items.HellfireAmmoPickup$$Awake
void HellfireAmmoPickup__Awake(HellfireAmmoPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0744e264 Wilson.Objects.Items.HellfireAmmoPickup$$SetData
void HellfireAmmoPickup__SetData
               (HellfireAmmoPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  HellfireAmmoPickup__OnRecycle(self,a1);
  return;
}
//@@ 0744e280 Wilson.Objects.Items.HellfireAmmoPickup$$OnRecycle
void HellfireAmmoPickup__OnRecycle(HellfireAmmoPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_HellfireAmmo__,0,3,_STR__40k_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0744e390 Wilson.Objects.Items.HellfireAmmoPickup$$GetTaken
void HellfireAmmoPickup__GetTaken(HellfireAmmoPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  GameManager *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  float fVar3;
  undefined8 uStack_28;
  if ((bRam000000000864e92d & 1) == 0) {
    bRam000000000864e92d = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet != false) {
    return;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x139b,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    self_01 = GM_TypeInfo->statics->Core;
    if (self_01 != NULL) {
      GameManager__AddActiveHellfireAmmo
                (self_01,(Pickup *)self,NULL);
      fVar3 = self->_lifetime;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI_RemovePickup__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar3 * 1000.0,self_02,NULL,false,false,
                          NULL,0,NULL);
      self->_lifetimeTimer = pVVar2;
      (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
      (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
      Pickup__GetTaken((Pickup *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0744e574 Wilson.Objects.Items.HellfireAmmoPickup$$Despawn
void HellfireAmmoPickup__Despawn(HellfireAmmoPickup *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null();
}
//@@ 0744e598 Wilson.Objects.Items.HellfireAmmoPickup$$RemovePickup
void HellfireAmmoPickup__RemovePickup(HellfireAmmoPickup *self,void *a1)
{
  GameManager *self_00;
  void *extraout_x1;
  if ((bRam000000000864e92e & 1) == 0) {
    bRam000000000864e92e = 1;
    a1 = extraout_x1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    GameManager__RemoveActiveHellfireAmmo
              (self_00,(Pickup *)self,NULL);
    Pickup__Despawn((Pickup *)self,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 0744e600 Wilson.Objects.Items.HellfireAmmoPickup$$.ctor
void HellfireAmmoPickup___ctor(HellfireAmmoPickup *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e92f & 1) == 0) {
    bRam000000000864e92f = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_lifetime = 10.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0744e660 Wilson.Objects.Items.LaudHailerPickup$$Awake
void LaudHailerPickup__Awake(LaudHailerPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0744e688 Wilson.Objects.Items.LaudHailerPickup$$SetData
void LaudHailerPickup__SetData(LaudHailerPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  LaudHailerPickup__OnRecycle(self,a1);
  return;
}
//@@ 0744e6a4 Wilson.Objects.Items.LaudHailerPickup$$OnRecycle
void LaudHailerPickup__OnRecycle(LaudHailerPickup *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  void *frames;
  if (self->body != NULL) {
    self_00 = self->_battleCryVFX;
    self->body->_enable = true;
    if (self_00 != NULL) {
      GameObject__SetActive(self_00,false,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__CleanAnimations
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   NULL);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        frames = SpriteManager__GetAnimationFrames
                           (_STR__Pickup_LaudHailer__,0,3,_STR__40K_Items_,2,NULL);
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__AddAnimation
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__Idle_,frames,8,true,false,NULL,true,0.0,NULL);
          if (self->_spriteAnimation != NULL) {
            BaseSpriteAnimation__SetAnimation
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       _STR__Idle_,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744e7d8 Wilson.Objects.Items.LaudHailerPickup$$GetTaken
void LaudHailerPickup__GetTaken(LaudHailerPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  Group *pGVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  void *pvVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  PhysicsManager *pVVar5;
  GameManager *pVVar6;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  undefined8 uStack_28;
  if ((bRam000000000864e931 & 1) == 0) {
    bRam000000000864e931 = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet != false) {
    return;
  }
  if (cRam0000000008647718 == '\0') {
    cRam0000000008647718 = '\x01';
  }
  pVVar5 = PhysicsManager_TypeInfo->statics->_sInstance;
  if ((pVVar5 != NULL) &&
     (pGVar2 = (Group *)pVVar5->_pickupGroup, pGVar2 != NULL)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,NULL);
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar5 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar5 != NULL) &&
       (pGVar2 = (Group *)pVVar5->_goToPlayerPickupGroup, pGVar2 != NULL)) {
      Group__remove(pGVar2,(PhaserGameObject *)self,NULL);
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 != NULL) {
        pVVar6->_interactingPlayer = self->_targetPlayer;
        LaudHailerPickup__PlayVFX(self,a1_00);
        if (self->_battleCryVFX != NULL) {
          pUVar3 = GameObject__get_transform(self->_battleCryVFX,NULL);
          if ((self->_targetPlayer != NULL
              ) && (value = Component__get_transform
                                      ((UnityEngine_Component *)self->_targetPlayer,NULL),
                   pUVar3 != NULL)) {
            Transform__set_parent(pUVar3,value,NULL);
            if ((self->_battleCryVFX != NULL) &&
               (pUVar3 = GameObject__get_transform(self->_battleCryVFX,NULL),
               pUVar3 != NULL)) {
              value_00.y = self->_VFXYOffset;
              value_00.x = self->_VFXXOffset;
              value_00.z = 0.0;
              Transform__set_localPosition(pUVar3,value_00,NULL);
              if ((self->_battleCryVFX != NULL) &&
                 (pUVar3 = GameObject__get_transform(self->_battleCryVFX,NULL),
                 pUVar3 != NULL)) {
                value_01.x = self->_VFXScale;
                value_01.y = value_01.x;
                value_01.z = 0.0;
                Transform__set_localScale(pUVar3,value_01,NULL);
                Pickup__set_GoToPlayer
                          ((Pickup *)self,true,NULL);
                (*self->klass->vt_TrackItemPickup)(self,1,self->klass->mi_TrackItemPickup);
                (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
                (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
                LaudHailerPickup__AddEffectsToEnemies(self,a1_01);
                if (self->body != NULL) {
                  self->body->_enable = false;
                  pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(pvVar4,NULL);
                  uStack_28 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__)
                  ;
                  pVVar1 = SoundManager_TypeInfo;
                  if (pvVar4 != NULL) {
                    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_28;
                    if (*(int *)&pVVar1->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (0x139f,pvVar4,500.0,5,0.0,(Nullable_int)0x0,
                               NULL,NULL);
                    pvVar4 = self->PickupCallback;
                    if (pvVar4 == NULL) {
                      return;
                    }
                    (**(code **)((long)pvVar4 + 0x18))
                              (*(undefined8 *)((long)pvVar4 + 0x40),self,
                               *(undefined8 *)((long)pvVar4 + 0x28));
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
//@@ 0744eeac Wilson.Objects.Items.LaudHailerPickup$$Despawn
void LaudHailerPickup__Despawn(LaudHailerPickup *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *value;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self_00,true,NULL);
    if (self->_battleCryVFX != NULL) {
      GameObject__SetActive(self->_battleCryVFX,false,NULL);
      if (self->_BattlecryTimer != NULL) {
        Timer__Cancel(self->_BattlecryTimer,NULL);
      }
      if (self->_battleCryVFX != NULL) {
        pUVar1 = GameObject__get_transform(self->_battleCryVFX,NULL);
        value = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 != NULL) {
          Transform__set_parent(pUVar1,value,NULL);
          if (self->_battleCryVFX != NULL) {
            pUVar1 = GameObject__get_transform(self->_battleCryVFX,NULL);
            if (cRam000000000862eddc == '\0') {
              cRam000000000862eddc = '\x01';
            }
            if (pUVar1 != NULL) {
              Transform__set_localScale
                        (pUVar1,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                         NULL);
              Pickup__Despawn((Pickup *)self,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744ea98 Wilson.Objects.Items.LaudHailerPickup$$PlayVFX
void LaudHailerPickup__PlayVFX(LaudHailerPickup *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
    if (self->_battleCryVFX != NULL) {
      GameObject__SetActive(self->_battleCryVFX,true,NULL);
      fVar2 = self->_battleCryDuration;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)self->klass->mi_Despawn,NULL);
      pVVar1 = TimerHelper__RegisterMillis
                         (fVar2 * 1000.0,self_01,NULL,false,false,
                          NULL,0,NULL);
      self->_BattlecryTimer = pVVar1;
      return;
    }
  }
  throw_null();
}
//@@ 0744eb70 Wilson.Objects.Items.LaudHailerPickup$$AddEffectsToEnemies
void LaudHailerPickup__AddEffectsToEnemies(LaudHailerPickup *self,void *a1)
{
  Weapon *target;
  bool bVar1;
  Stage *self_00;
  void *self_01;
  void **ppvVar2;
  long *plVar3;
  undefined8 *puVar4;
  Weapon_c *pVVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  GenericStatusEffectEmitter *effectSource;
  float fVar9;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined8 uStack_a0;
  StatusEffectData *pWStack_98;
  StatusEffectData WStack_90;
  WStack_90.StatusEffectType = 0;
  WStack_90.EffectDuration = 0.0;
  WStack_90.StatModifications =
       NULL;
  WStack_90.DotSourceWeapon = NULL;
  if (((self->_gameManager == NULL) ||
      (self_00 = self->_gameManager->_stage, self_00 == NULL)) ||
     (self_01 = Stage__GetAllEnemiesInScreenBounds(self_00,NULL), self_01 == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
  WStack_90.DotSourceWeapon = (Weapon *)auStack_c0._16_8_;
  pWStack_98 = &WStack_90;
  WStack_90.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_c0._8_8_;
  WStack_90.StatusEffectType = auStack_c0._0_4_;
  WStack_90.EffectDuration = (float)auStack_c0._4_4_;
  uStack_a0 = 0;
  do {
    do {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&WStack_90,_MI_Enumerator_EnemyController__MoveNext__);
      target = WStack_90.DotSourceWeapon;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&WStack_90,_MI_Enumerator_EnemyController__Dispose__);
        return;
      }
    } while (WStack_90.DotSourceWeapon == NULL);
    pVVar5 = (WStack_90.DotSourceWeapon)->klass;
    uVar7 = (ulong)*(ushort *)&pVVar5->field_0x12e;
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)&pVVar5->field_0xb0 + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar2 = &pVVar5->vt_Equals + (long)(*piVar8 + 7) * 2;
          goto LAB_0744ed08;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    ppvVar2 = (void **)func_0x036c1bd8(WStack_90.DotSourceWeapon,_IStatusEffectReceptive_TypeInfo,7)
    ;
LAB_0744ed08:
    plVar3 = (long *)(**ppvVar2)(target,ppvVar2[1]);
    if (plVar3 == NULL) {
      throw_null();
    }
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_0744ed6c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDamageable_TypeInfo,2);
LAB_0744ed6c:
    uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar7 & 1) == 0) {
      if (*(int *)&LaudHailerPickup_TypeInfo->field_0xe4 == 0) {
      }
      fVar9 = self->_battleCryDuration;
      effectSource = LaudHailerPickup_TypeInfo->statics->LaudHailerStatusEffectEmitter;
      if (*(int *)&BattleShockedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BattleShockedStatusEffect__MakeData
                ((StatusEffectData *)auStack_e0,fVar9 * 1000.0,
                 NULL);
      auStack_c0._8_8_ = auStack_e0._8_8_;
      auStack_c0._0_8_ = auStack_e0._0_8_;
      auStack_c0._24_8_ = auStack_e0._24_8_;
      auStack_c0._16_8_ = auStack_e0._16_8_;
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_100._8_8_ = auStack_c0._8_8_;
      auStack_100._0_8_ = auStack_c0._0_8_;
      auStack_100._24_8_ = auStack_c0._24_8_;
      auStack_100._16_8_ = auStack_c0._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,effectSource,(StatusEffectData *)auStack_100,
                 NULL,false,NULL);
    }
  } while( true );
}
//@@ 0744ef9c Wilson.Objects.Items.LaudHailerPickup$$.ctor
void LaudHailerPickup___ctor(LaudHailerPickup *self,void *a1)
{
  int iVar1;
  Pickup_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e934 & 1) == 0) {
    bRam000000000864e934 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Pickup_TypeInfo;
  iVar1 = *(int *)&Pickup_TypeInfo->field_0xe4;
  self->_VFXXOffset = 0.24;
  self->_VFXScale = 1.0;
  self->_battleCryDuration = 0.5;
  self->_VFXYOffset = 0.24;
  if (iVar1 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0744f004 Wilson.Objects.Items.LaudHailerPickup$$.cctor
void LaudHailerPickup___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  LaudHailerPickup_TypeInfo->statics->LaudHailerStatusEffectEmitter = self;
  return;
}
//@@ 0744f080 Wilson.Objects.Items.MalevolentMaelstromPickup$$Awake
void MalevolentMaelstromPickup__Awake(MalevolentMaelstromPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0744f0a8 Wilson.Objects.Items.MalevolentMaelstromPickup$$SetData
void MalevolentMaelstromPickup__SetData
               (MalevolentMaelstromPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  MalevolentMaelstromPickup__OnRecycle(self,a1);
  return;
}
//@@ 0744f0c4 Wilson.Objects.Items.MalevolentMaelstromPickup$$OnRecycle
void MalevolentMaelstromPickup__OnRecycle
               (MalevolentMaelstromPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_MalevolentMaelstrom__,0,2,_STR__AOS_Items_,2,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0744f1d4 Wilson.Objects.Items.MalevolentMaelstromPickup$$GetTaken
void MalevolentMaelstromPickup__GetTaken
               (MalevolentMaelstromPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *a1_00;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    MalevolentMaelstromPickup__TryAddWeapon(self,a1_00);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17e0,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 0744f2f4 Wilson.Objects.Items.MalevolentMaelstromPickup$$TryAddWeapon
void MalevolentMaelstromPickup__TryAddWeapon
               (MalevolentMaelstromPickup *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *pVVar2;
  MalevolentMaelstromWeapon *self_00;
  ArcanaManager *self_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_02;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer == NULL) ||
     (pVVar2 = self->_targetPlayer->_weaponsManager,
     pVVar2 == NULL)) goto LAB_0744f4c8;
  self_00 = (MalevolentMaelstromWeapon *)
            CharacterWeaponsManager__GetWeaponByType(pVVar2,0x17c1,true,NULL);
  if (self_00 != NULL) {
    if (((byte)((Weapon_c *)self_00->klass)->field_0x130 <
         (byte)MalevolentMaelstromWeapon_TypeInfo->field_0x130) ||
       (*(MalevolentMaelstromWeapon_c **)
         (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8 +
          (ulong)(byte)MalevolentMaelstromWeapon_TypeInfo->field_0x130 * 8 + -8) !=
        MalevolentMaelstromWeapon_TypeInfo)) goto LAB_0744f4cc;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
  if (bVar1) {
    if (self_00 == NULL) goto LAB_0744f4c8;
    (*((Weapon_c *)self_00->klass)->vt_Fire)
              (self_00,((Weapon_c *)self_00->klass)->mi_Fire);
  }
  else {
    pVStack_30 = self->_targetPlayer;
    self_02 = self->_signalBus;
    pvStack_28 = NULL;
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17c1);
    if (self_02 == NULL) goto LAB_0744f4c8;
    SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
              (self_02,(int)pVStack_30,pvStack_28);
    if ((self->_targetPlayer == NULL) ||
       (pVVar2 = self->_targetPlayer->_weaponsManager,
       pVVar2 == NULL)) goto LAB_0744f4c8;
    self_00 = (MalevolentMaelstromWeapon *)
              CharacterWeaponsManager__GetWeaponByType(pVVar2,0x17c1,true,NULL);
    if (self_00 != NULL) {
      if (((byte)((Weapon_c *)self_00->klass)->field_0x130 <
           (byte)MalevolentMaelstromWeapon_TypeInfo->field_0x130) ||
         (*(MalevolentMaelstromWeapon_c **)
           (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8 +
            (ulong)(byte)MalevolentMaelstromWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          MalevolentMaelstromWeapon_TypeInfo)) {
LAB_0744f4cc:
        throw_cast(self_00);
      }
    }
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_arcanaManager, self_01 != NULL))
  {
    bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_01,self->_targetPlayer,NULL);
    if (bVar1) {
      if (self_00 == NULL) goto LAB_0744f4c8;
      MalevolentMaelstromWeapon__AddAdditionalProjectileAtEnd(self_00,NULL);
    }
    return;
  }
LAB_0744f4c8:
  throw_null();
}
//@@ 0744f4d4 Wilson.Objects.Items.MalevolentMaelstromPickup$$.ctor
void MalevolentMaelstromPickup___ctor(MalevolentMaelstromPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e939 & 1) == 0) {
    bRam000000000864e939 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0744f52c Wilson.Objects.Items.PaintPotPickup$$get_PaintPotType
int PaintPotPickup__get_PaintPotType(PaintPotPickup *self,void *a1)
{
  return self->_paintPotType;
}
//@@ 0744f534 Wilson.Objects.Items.PaintPotPickup$$Awake
void PaintPotPickup__Awake(PaintPotPickup *self,void *a1)
{
  PickupGuarded__Awake((PickupGuarded *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  self->IsStationary = true;
  return;
}
//@@ 0744f568 Wilson.Objects.Items.PaintPotPickup$$OnDisable
void PaintPotPickup__OnDisable(PaintPotPickup *self,void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnDisable((GameMonoBehaviour *)self,NULL);
  PaintPotPickup__DisposeTweens(self,a1_00);
  return;
}
//@@ 0744f5e0 Wilson.Objects.Items.PaintPotPickup$$SetData
void PaintPotPickup__SetData(PaintPotPickup *self,int itemType,void *a2)
{
  bool bVar1;
  Phaser_PhaserWorld *pVVar2;
  void *frames;
  SpriteAnimation *pVVar3;
  UnityEngine_GameObject *pUVar4;
  undefined8 *puVar5;
  Phaser_PhaserSprite *pVVar6;
  undefined8 *puVar7;
  UnityEngine_Vector3 UVar8;
  if (self->_cachedTransform == NULL) goto LAB_0744fbb4;
  UVar8 = Transform__get_position(self->_cachedTransform,NULL);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  pVVar6 = self->_shadow;
  if (SiloManager_TypeInfo->statics->CurrentSilo == 1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      pVVar2 = PhaserWorld__get_Instance(NULL);
      if ((pVVar2 == NULL) ||
         (pVVar6 = PhaserWorld__AddPhaserSprite
                             (pVVar2,UVar8._0_8_,_STR__40K_VFX_,_STR__Animation_Passive_Base_Shadow_
                              ,NULL),
         pVVar6 == NULL)) goto LAB_0744fbb4;
      pVVar6 = PhaserSprite__setName(pVVar6,_STR__Shadow_,NULL);
      self->_shadow = pVVar6;
    }
    else {
      if ((self->_shadow == NULL) ||
         (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,NULL),
         pUVar4 == NULL)) goto LAB_0744fbb4;
      GameObject__SetActive(pUVar4,true,NULL);
    }
    pVVar6 = self->_glow;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      pVVar2 = PhaserWorld__get_Instance(NULL);
      if ((pVVar2 == NULL) ||
         (pVVar6 = PhaserWorld__AddPhaserSprite
                             (pVVar2,UVar8._0_8_,_STR__40K_VFX_,_STR__Animation_Passive_CircleBG_,
                              NULL),
         pVVar6 == NULL)) goto LAB_0744fbb4;
      pVVar6 = PhaserSprite__setName(pVVar6,_STR__Glow_,NULL);
      self->_glow = pVVar6;
    }
    else {
      if ((self->_glow == NULL) ||
         (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->_glow,NULL),
         pUVar4 == NULL)) goto LAB_0744fbb4;
      GameObject__SetActive(pUVar4,true,NULL);
    }
    pVVar6 = self->_siloVFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (!bVar1) {
LAB_0744fb70:
      if ((self->_siloVFX == NULL) ||
         (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->_siloVFX,NULL),
         pUVar4 == NULL)) goto LAB_0744fbb4;
      GameObject__SetActive(pUVar4,true,NULL);
      goto LAB_0744fb90;
    }
    pVVar2 = PhaserWorld__get_Instance(NULL);
    if (pVVar2 == NULL) goto LAB_0744fbb4;
    puVar7 = (undefined8 *)&STR__40K_VFX_;
    pVVar6 = PhaserWorld__AddPhaserSprite
                       (pVVar2,UVar8._0_8_,_STR__40K_VFX_,_STR__Animation_Passive_LockOn_Frame_1_,
                        NULL);
    if (pVVar6 == NULL) goto LAB_0744fbb4;
    pVVar6 = PhaserSprite__setName(pVVar6,_STR__PickupSiloVFX_,NULL);
    self->_siloVFX = pVVar6;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar5 = (undefined8 *)&STR__Animation_Passive_LockOn_Frame__;
  }
  else {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      pVVar2 = PhaserWorld__get_Instance(NULL);
      if ((pVVar2 == NULL) ||
         (pVVar6 = PhaserWorld__AddPhaserSprite
                             (pVVar2,UVar8._0_8_,_STR__AOS_VFX_,_STR__Animation_Passive_Base_Shadow_
                              ,NULL),
         pVVar6 == NULL)) goto LAB_0744fbb4;
      pVVar6 = PhaserSprite__setName(pVVar6,_STR__Shadow_,NULL);
      self->_shadow = pVVar6;
    }
    else {
      if ((self->_shadow == NULL) ||
         (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,NULL),
         pUVar4 == NULL)) goto LAB_0744fbb4;
      GameObject__SetActive(pUVar4,true,NULL);
    }
    pVVar6 = self->_glow;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      pVVar2 = PhaserWorld__get_Instance(NULL);
      if ((pVVar2 == NULL) ||
         (pVVar6 = PhaserWorld__AddPhaserSprite
                             (pVVar2,UVar8._0_8_,_STR__AOS_VFX_,_STR__Animation_Passive_CircleBG_,
                              NULL),
         pVVar6 == NULL)) goto LAB_0744fbb4;
      pVVar6 = PhaserSprite__setName(pVVar6,_STR__Glow_,NULL);
      self->_glow = pVVar6;
    }
    else {
      if ((self->_glow == NULL) ||
         (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self->_glow,NULL),
         pUVar4 == NULL)) goto LAB_0744fbb4;
      GameObject__SetActive(pUVar4,true,NULL);
    }
    pVVar6 = self->_siloVFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (!bVar1) goto LAB_0744fb70;
    pVVar2 = PhaserWorld__get_Instance(NULL);
    if (pVVar2 == NULL) goto LAB_0744fbb4;
    puVar7 = (undefined8 *)&STR__AOS_VFX_;
    pVVar6 = PhaserWorld__AddPhaserSprite
                       (pVVar2,UVar8._0_8_,_STR__AOS_VFX_,_STR__Animation_Passive_Lightning_Frame_1_
                        ,NULL);
    if (pVVar6 == NULL) goto LAB_0744fbb4;
    pVVar6 = PhaserSprite__setName(pVVar6,_STR__PickupSiloVFX_,NULL);
    self->_siloVFX = pVVar6;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar5 = (undefined8 *)&STR__Animation_Passive_Lightning_Frame__;
  }
  frames = SpriteManager__GetAnimationFrames
                     ((System_String *)*puVar5,1,0x24,(System_String *)*puVar7,0,NULL);
  if ((self->_siloVFX != NULL) &&
     (pVVar3 = self->_siloVFX->_spriteAnimation,
     pVVar3 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar3,_STR__idle_,frames,0x1e,true,
               true,NULL,true,0.0,NULL);
    if ((self->_siloVFX != NULL) &&
       (pVVar3 = self->_siloVFX->_spriteAnimation,
       pVVar3 != NULL)) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)pVVar3,_STR__idle_,NULL);
LAB_0744fb90:
      PickupGuarded__SetData
                ((PickupGuarded *)self,itemType,NULL);
      return;
    }
  }
LAB_0744fbb4:
  throw_null();
}
//@@ 0744fbb8 Wilson.Objects.Items.PaintPotPickup$$SetPaintPotType
void PaintPotPickup__SetPaintPotType
               (PaintPotPickup *self,int paintPotType,void *a2)
{
  bool bVar1;
  int iVar2;
  PaintPotData *pWVar3;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  void *a1;
  UnityEngine_SpriteRenderer *pUVar6;
  System_String *pSVar7;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_String *pSVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Color value;
  UnityEngine_Rect UVar11;
  UnityEngine_Bounds UStack_60;
  undefined8 uStack_48;
  self->_paintPotType = paintPotType;
  if ((self->_dataManager == NULL) ||
     (self_00 = self->_dataManager->AllPaintPots,
     self_00 == NULL)) goto LAB_0744ffcc;
  bVar1 = Dictionary_Int32Enum__object___ContainsKey
                    (self_00,paintPotType,_MI_Dictionary_PaintPotType__PaintPotData__ContainsKey__);
  if (bVar1) {
    pWVar3 = Dictionary_Int32Enum__object___get_Item
                       (self_00,paintPotType,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__);
    self->_paintPotData = pWVar3;
  }
  pWVar3 = self->_paintPotData;
  if (pWVar3 != NULL) {
    pSVar7 = pWVar3->textureName;
    pSVar9 = pWVar3->spriteName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar4 = SpriteManager__GetSprite(pSVar9,pSVar7,true,NULL);
    ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar4,NULL);
    pUVar6 = self->_underlaySprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar6,NULL,NULL);
    if (bVar1) {
      pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if ((pUVar6 == NULL) ||
         (pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL),
         pUVar5 == NULL)) goto LAB_0744ffcc;
      UVar10 = Transform__get_position(pUVar5,NULL);
      pWVar3 = self->_paintPotData;
      if (pWVar3 == NULL) goto LAB_0744ffcc;
      pSVar7 = pWVar3->textureName;
      pSVar9 = pWVar3->underlayName;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pUVar6 = RenderingExtensions__AddSprite
                         ((UnityEngine_MonoBehaviour *)self,UVar10._0_8_,pSVar7,pSVar9,NULL);
      pUVar6 = RenderingExtensions__SetName(pUVar6,_STR__PaintPotUnderlay_,NULL);
      self->_underlaySprite = pUVar6;
    }
    pUVar6 = self->_underlaySprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar6,NULL,NULL);
    if (bVar1) {
      if (self->_paintPotData == NULL) goto LAB_0744ffcc;
      pUVar6 = self->_underlaySprite;
      value = PaintPotData__GetColor(self->_paintPotData,NULL);
      if (pUVar6 == NULL) goto LAB_0744ffcc;
      SpriteRenderer__set_color(pUVar6,value,NULL);
      spriteRenderer = self->_underlaySprite;
      pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_0744ffcc;
      iVar2 = Renderer__get_sortingOrder((UnityEngine_Renderer *)pUVar6,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(spriteRenderer,iVar2 + -1,NULL);
    }
  }
  pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar6,NULL);
  if (bVar1) {
    pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (pUVar6 == NULL) goto LAB_0744ffcc;
    pUVar4 = SpriteRenderer__get_sprite(pUVar6,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar4,NULL);
    if (bVar1) {
      pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if ((pUVar6 == NULL) ||
         (pUVar4 = SpriteRenderer__get_sprite(pUVar6,NULL),
         pUVar4 == NULL)) goto LAB_0744ffcc;
      UVar11 = Sprite__get_textureRect(pUVar4,NULL);
      pBVar8 = self->body;
      UStack_60.m_Center.x = 0.0;
      UStack_60.m_Center.y = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&UStack_60,UVar11.m_Width * 0.5 + -12.0,_MI_Nullable_float___ctor__
                );
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,UVar11.m_Height * 0.5 + -12.0,
                 _MI_Nullable_float___ctor__);
      if (pBVar8 == NULL) goto LAB_0744ffcc;
      (*pBVar8->klass->vt_setCircle)
                (0x41400000,pBVar8,UStack_60.m_Center._0_8_,uStack_48,0,pBVar8->klass->mi_setCircle)
      ;
    }
  }
  if ((self->_shadow != NULL) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL),
     pUVar5 != NULL)) {
    UVar10 = Transform__get_position(pUVar5,NULL);
    pUVar6 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (pUVar6 != NULL) {
      Renderer__get_bounds(&UStack_60,(UnityEngine_Renderer *)pUVar6,NULL);
      UVar10.y = UVar10.y - UStack_60.m_Extents.y;
      Transform__set_position(pUVar5,UVar10,NULL);
      PaintPotPickup__SpawnCursor(self,a1);
      return;
    }
  }
LAB_0744ffcc:
  throw_null();
}
//@@ 074500c4 Wilson.Objects.Items.PaintPotPickup$$InternalUpdate
void PaintPotPickup__InternalUpdate(PaintPotPickup *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Vector3 UVar2;
  PickupGuarded__InternalUpdate((PickupGuarded *)self,NULL);
  if (self->_glow != NULL) {
    pUVar1 = Component__get_transform((UnityEngine_Component *)self->_glow,NULL);
    if ((self->_cachedTransform != NULL) &&
       (UVar2 = Transform__get_position(self->_cachedTransform,NULL),
       pUVar1 != NULL)) {
      Transform__set_position(pUVar1,UVar2,NULL);
      if (self->_siloVFX != NULL) {
        pUVar1 = Component__get_transform((UnityEngine_Component *)self->_siloVFX,NULL);
        if ((self->_cachedTransform != NULL) &&
           (UVar2 = Transform__get_position(self->_cachedTransform,NULL),
           pUVar1 != NULL)) {
          Transform__set_position(pUVar1,UVar2,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07450154 Wilson.Objects.Items.PaintPotPickup$$UpdateDepth
void PaintPotPickup__UpdateDepth(PaintPotPickup *self,void *a1)
{
  return;
}
//@@ 07450158 Wilson.Objects.Items.PaintPotPickup$$GetTaken
void PaintPotPickup__GetTaken(PaintPotPickup *self,void *a1)
{
  void *a1_00;
  if (self->DisableGet != false) {
    return;
  }
  if (self->_gameManager != NULL) {
    GameManager__AddPaintPotToQueue
              (self->_gameManager,self->_paintPotType,self->_targetPlayer,NULL);
    if (self->_playerOptions != NULL) {
      PlayerOptions__UnlockPaintPot(self->_playerOptions,self->_paintPotType,NULL);
      PaintPotPickup__RemoveCursor(self,a1_00);
      Pickup__GetTaken((Pickup *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07450240 Wilson.Objects.Items.PaintPotPickup$$Despawn
void PaintPotPickup__Despawn(PaintPotPickup *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  void *a1_00;
  void *a1_01;
  Pickup__Despawn((Pickup *)self,NULL);
  if ((self->_shadow != NULL) &&
     (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,NULL),
     pUVar1 != NULL)) {
    GameObject__SetActive(pUVar1,false,NULL);
    if ((self->_glow != NULL) &&
       (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->_glow,NULL),
       pUVar1 != NULL)) {
      GameObject__SetActive(pUVar1,false,NULL);
      if ((self->_siloVFX != NULL) &&
         (pUVar1 = Component__get_gameObject((UnityEngine_Component *)self->_siloVFX,NULL),
         pUVar1 != NULL)) {
        GameObject__SetActive(pUVar1,false,NULL);
        PaintPotPickup__DisposeTweens(self,a1_00);
        PaintPotPickup__RemoveCursor(self,a1_01);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074502c8 Wilson.Objects.Items.PaintPotPickup$$OnRecycle
void PaintPotPickup__OnRecycle(PaintPotPickup *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  DG_Tweening_Tween *pDVar4;
  PhaserScene *pPVar5;
  void *a1_00;
  void *a1_01;
  int iVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  float duration;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 endValue;
  PickupGuarded__OnRecycle((PickupGuarded *)self,NULL);
  self->_colorValue = 0.0;
  if (self->_shadow != NULL) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL);
    if ((self->_cachedTransform != NULL) &&
       (UVar8 = Transform__get_position(self->_cachedTransform,NULL),
       pUVar2 != NULL)) {
      Transform__set_position(pUVar2,UVar8,NULL);
      PaintPotPickup__StartFloat(self,a1_00);
      if ((self->_shadow != NULL) &&
         (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL),
         pUVar2 != NULL)) {
        UVar8 = Transform__get_localScale(pUVar2,NULL);
        if (self->_shadowTween != NULL) {
          TweenExtensions__Kill(self->_shadowTween,false,NULL);
        }
        if (self->_shadow != NULL) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL);
          endValue.x = UVar8.x * 0.75;
          endValue.y = UVar8.y * 0.75;
          endValue.z = UVar8.z * 0.75;
          pvVar3 = ShortcutExtensions__DOScale(pUVar2,endValue,1.0,NULL);
          pvVar3 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = TweenSettingsExtensions__SetLoops_object_
                             (pvVar3,-1,1,
                              _MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
          self->_shadowTween = pDVar4;
          if (self->_shadow != NULL) {
            PhaserSprite__setAlpha(self->_shadow,0.5,NULL);
            if (cRam000000000864742d == '\0') {
              cRam000000000864742d = '\x01';
            }
            iVar6 = SiloManager_TypeInfo->statics->CurrentSilo;
            if (self->_glowTween != NULL) {
              TweenExtensions__Kill(self->_glowTween,false,NULL);
            }
            if (self->_glow != NULL) {
              duration = 0.5;
              if (iVar6 != 0) {
                duration = 1.0;
              }
              pvVar3 = DOTweenModuleSprite__DOFade
                                 (self->_glow->_spriteRenderer,0.0,duration,NULL);
              pDVar4 = TweenSettingsExtensions__SetLoops_object_
                                 (pvVar3,-1,1,
                                  _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
              pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
              self->_glowTween = pDVar4;
              if (self->_glow != NULL) {
                PhaserSprite__setBlendMode(self->_glow,1,NULL);
                if (self->_glow != NULL) {
                  PhaserSprite__setAlpha(self->_glow,0.5,NULL);
                  PaintPotPickup__RemoveCursor(self,a1_01);
                  if (self->_ShowAboveAll == false) {
                    pPVar5 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
                    if ((pPVar5 == NULL) ||
                       (pPVar5->_renderer == NULL)) goto LAB_074505f0;
                    iVar6 = *(int *)(pPVar5->_renderer + 0x1c);
                  }
                  else {
                    iVar6 = 0x7c6;
                  }
                  ArcadeSprite__setDepth((ArcadeSprite *)self,iVar6,NULL);
                  pUVar7 = self->_underlaySprite;
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar1 = Object__op_Inequality
                                    ((UnityEngine_Object *)pUVar7,NULL,
                                     NULL);
                  if (bVar1) {
                    pUVar7 = self->_underlaySprite;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(pUVar7,iVar6 + -1,NULL);
                  }
                  if (self->_shadow != NULL) {
                    PhaserSprite__setDepth(self->_shadow,iVar6 + -2,NULL);
                    if (self->_glow != NULL) {
                      PhaserSprite__setDepth(self->_glow,iVar6,NULL);
                      if (self->_siloVFX != NULL) {
                        PhaserSprite__setDepth(self->_siloVFX,iVar6,NULL);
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
LAB_074505f0:
  throw_null();
}
//@@ 074505f4 Wilson.Objects.Items.PaintPotPickup$$StartFloat
void PaintPotPickup__StartFloat(PaintPotPickup *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  void *pvVar2;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 endValue;
  UnityEngine_Bounds UStack_58;
  if (self->_floatTween != NULL) {
    TweenExtensions__Kill(self->_floatTween,false,NULL);
  }
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar4 = Transform__get_localPosition(pUVar1,NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    endValue.y = UVar4.y + 0.08;
    endValue.x = UVar4.x + 0.0;
    endValue.z = UVar4.z + 0.0;
    pvVar2 = ShortcutExtensions__DOMove(pUVar1,endValue,1.0,false,NULL);
    pvVar2 = TweenSettingsExtensions__SetEase_object_
                       (pvVar2,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar3 = TweenSettingsExtensions__SetLoops_object_
                       (pvVar2,-1,1,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar3 = TweenExtensions__SetGameId(pDVar3,NULL);
    self->_floatTween = pDVar3;
    if (self->_shadow != NULL) {
      pUVar1 = Component__get_transform((UnityEngine_Component *)self->_shadow,NULL);
      if (self->_cachedTransform != NULL) {
        UVar4 = Transform__get_position(self->_cachedTransform,NULL);
        self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if ((self_00 != NULL) &&
           (Renderer__get_bounds(&UStack_58,(UnityEngine_Renderer *)self_00,NULL),
           pUVar1 != NULL)) {
          UVar4.y = UVar4.y - UStack_58.m_Extents.y;
          Transform__set_position(pUVar1,UVar4,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074507bc Wilson.Objects.Items.PaintPotPickup$$StopFloat
void PaintPotPickup__StopFloat(PaintPotPickup *self,void *a1)
{
  if (self->_floatTween != NULL) {
    TweenExtensions__Kill(self->_floatTween,false,NULL);
    return;
  }
  return;
}
//@@ 0744f584 Wilson.Objects.Items.PaintPotPickup$$DisposeTweens
void PaintPotPickup__DisposeTweens(PaintPotPickup *self,void *a1)
{
  TweenExtensions__Kill(self->_floatTween,false,NULL);
  self->_floatTween = NULL;
  TweenExtensions__Kill(self->_shadowTween,false,NULL);
  self->_shadowTween = NULL;
  TweenExtensions__Kill(self->_glowTween,false,NULL);
  return;
}
//@@ 0744ffd0 Wilson.Objects.Items.PaintPotPickup$$SpawnCursor
void PaintPotPickup__SpawnCursor(PaintPotPickup *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  Cursors_CursorData *self_01;
  UnityEngine_Transform *self_02;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_30;
  Cursors_CursorData *pVStack_28;
  pUStack_30 = NULL;
  pVStack_28 = NULL;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,NULL);
    if (!bVar1) {
      return;
    }
    self_01 = (Cursors_CursorData *)object_new(CursorData_TypeInfo);
    CursorData___ctor(self_01,NULL);
    if (self_01 != NULL) {
      self_03 = self->_signalBus;
      self_01->CursorType = 1;
      pUStack_30 = NULL;
      pVStack_28 = self_01;
      self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_02 != NULL) {
        pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_02,NULL);
        if (self_03 != NULL) {
          SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_03,(int)pUStack_30,pVStack_28);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074501b8 Wilson.Objects.Items.PaintPotPickup$$RemoveCursor
void PaintPotPickup__RemoveCursor(PaintPotPickup *self,void *a1)
{
  UnityEngine_Transform *self_00;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_18;
  self_01 = self->_signalBus;
  pUStack_18 = NULL;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self_00,NULL);
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
                (self_01,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 074507d4 Wilson.Objects.Items.PaintPotPickup$$ToggleCursors
void PaintPotPickup__ToggleCursors(PaintPotPickup *self,int sig,void *a2)
{
  if ((sig & 1U) == 0) {
    PaintPotPickup__RemoveCursor(self,(void *)(ulong)(uint)sig);
    return;
  }
  PaintPotPickup__SpawnCursor(self,(void *)(ulong)(uint)sig);
  return;
}
//@@ 074507e0 Wilson.Objects.Items.PaintPotPickup$$.ctor
void PaintPotPickup___ctor(PaintPotPickup *self,void *a1)
{
  PickupGuarded___ctor((PickupGuarded *)self,NULL);
  return;
}
//@@ 074507e8 Wilson.Objects.Items.PuritySealPickup$$Awake
void PuritySealPickup__Awake(PuritySealPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07450810 Wilson.Objects.Items.PuritySealPickup$$SetData
void PuritySealPickup__SetData(PuritySealPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  PuritySealPickup__OnRecycle(self,a1);
  return;
}
//@@ 0745082c Wilson.Objects.Items.PuritySealPickup$$OnRecycle
void PuritySealPickup__OnRecycle(PuritySealPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_PuritySeal__,0,6,_STR__40K_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0745093c Wilson.Objects.Items.PuritySealPickup$$GetTaken
void PuritySealPickup__GetTaken(PuritySealPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *in_x2;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    PuritySealPickup__ApplyStatIncrease(self,7000,0.1,0.0,in_x2);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x139d,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07450a6c Wilson.Objects.Items.PuritySealPickup$$ApplyStatIncrease
void PuritySealPickup__ApplyStatIncrease
               (PuritySealPickup *self,int weaponType,float value,float uiDelay
               ,void *a4)
{
  if (self->_targetPlayer != NULL) {
    CharacterController__AddValueToAttribute(self->_targetPlayer,weaponType,value,NULL);
    if (self->_targetPlayer != NULL) {
      CharacterController__DisplayStatChangeIcon
                (self->_targetPlayer,weaponType,value,uiDelay,(Nullable_int)0x0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07450ac8 Wilson.Objects.Items.PuritySealPickup$$.ctor
void PuritySealPickup___ctor(PuritySealPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e942 & 1) == 0) {
    bRam000000000864e942 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07450b20 Wilson.Objects.Items.RescuePickup$$get_CharType
int RescuePickup__get_CharType(RescuePickup *self,void *a1)
{
  return self->CharType;
}
//@@ 07450b28 Wilson.Objects.Items.RescuePickup$$set_CharType
void RescuePickup__set_CharType(RescuePickup *self,int value,void *a2)
{
  self->CharType = value;
  return;
}
//@@ 07450b30 Wilson.Objects.Items.RescuePickup$$get_Character
CharacterController *
RescuePickup__get_Character(RescuePickup *self,void *a1)
{
  return self->Character;
}
//@@ 07450b38 Wilson.Objects.Items.RescuePickup$$set_Character
void RescuePickup__set_Character
               (RescuePickup *self,
               CharacterController *value,void *a2)
{
  self->Character = value;
  return;
}
//@@ 07450b48 Wilson.Objects.Items.RescuePickup$$Awake
void RescuePickup__Awake(RescuePickup *self,void *a1)
{
  UnityEngine_SpriteRenderer *pUVar1;
  undefined8 in_d1;
  undefined4 uVar2;
  undefined8 in_d2;
  undefined4 uVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uVar3 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar2 = (undefined4)((ulong)in_d1 >> 0x20);
  PickupGuarded__Awake((PickupGuarded *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  self->IsStationary = true;
  if (self->_cachedTransform != NULL) {
    UVar4 = Transform__get_position(self->_cachedTransform,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pUVar1 = RenderingExtensions__AddSprite
                       ((UnityEngine_MonoBehaviour *)self,UVar4._0_8_,NULL,
                        NULL,NULL);
    self->_charSprite = pUVar1;
    if (self->_charSprite != NULL) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_charSprite,false,NULL);
      RenderingExtensions__SetScale_object_(self->_charSprite,0.0,_MI_SetScale_SpriteRenderer___);
      pUVar1 = self->_charSprite;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      Nullable_Color____ctor
                ((Nullable_int)&uStack_48,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
                 _MI_Nullable_Color___ctor__);
      uStack_58 = uStack_40;
      uStack_60 = uStack_48;
      uStack_50 = uStack_38;
      RenderingExtensions__SetTintFill(pUVar1,true,(Nullable_int)&uStack_60,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07450cb0 Wilson.Objects.Items.RescuePickup$$SetData
void RescuePickup__SetData(RescuePickup *self,int itemType,void *a2)
{
  PickupGuarded__SetData((PickupGuarded *)self,itemType,NULL);
  if (self->_charScaleTween != NULL) {
    TweenExtensions__Kill(self->_charScaleTween,false,NULL);
  }
  if (self->_charMoveTween != NULL) {
    TweenExtensions__Kill(self->_charMoveTween,false,NULL);
  }
  self->ResRosary = 1.0;
  return;
}
//@@ 07450cf8 Wilson.Objects.Items.RescuePickup$$SetCharacter
void RescuePickup__SetCharacter(RescuePickup *self,int characterType,void *a2)
{
  self->CharType = characterType;
  self->_cursorIconSet = false;
  RescuePickup__SpawnCursor(self,(void *)(ulong)(uint)characterType);
  return;
}
//@@ 07450f40 Wilson.Objects.Items.RescuePickup$$GetTaken
void RescuePickup__GetTaken(RescuePickup *self,void *a1)
{
  bool bVar1;
  RescuePickup *self_00;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  GameManager *pVVar2;
  System_Action *pSVar3;
  if ((self->DisableGet == false) && (self->_isRescued == false)) {
    bVar1 = PickupGuarded__AnyGuardsAlive
                      ((PickupGuarded *)self,NULL);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 == NULL) {
        throw_null();
      }
      pVVar2->_interactingPlayer = self->_targetPlayer;
      self->_isRescued = true;
      RescuePickup__RemoveCursor(self,a1_00);
      RescuePickup__PlaySfx(self_00,a1_01);
      RescuePickup__AnimateCharacterSprite(self,a1_02);
      pSVar3 = self->OnGotTaken;
      if (pSVar3 != NULL) {
        (*(pSVar3->invoke_impl).m_value)((pSVar3->method_code).m_value,(pSVar3->method).m_value);
        return;
      }
    }
  }
  return;
}
//@@ 07451350 Wilson.Objects.Items.RescuePickup$$InternalUpdate
void RescuePickup__InternalUpdate(RescuePickup *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  void *a1_01;
  CharacterController *x;
  PickupGuarded__InternalUpdate((PickupGuarded *)self,NULL);
  x = self->Character;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (((!bVar1) &&
      (bVar1 = PickupGuarded__AnyGuardsAlive
                         ((PickupGuarded *)self,NULL), !bVar1)
      ) && (self->_isRescued == false)) {
    if (self->_cursorIconSet == false) {
      self->_cursorIconSet = true;
      RescuePickup__RemoveCursor(self,a1_00);
      RescuePickup__SpawnCursor(self,a1_01);
    }
    PickupGuarded__CheckSpawnParticles
              ((PickupGuarded *)self,NULL);
    return;
  }
  return;
}
//@@ 07451410 Wilson.Objects.Items.RescuePickup$$UpdateDepth
void RescuePickup__UpdateDepth(RescuePickup *self,void *a1)
{
  Pickup__UpdateDepth((Pickup *)self,NULL);
  return;
}
//@@ 07451418 Wilson.Objects.Items.RescuePickup$$TriggerSpawn
void RescuePickup__TriggerSpawn(RescuePickup *self,void *a1)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  void *a1_01;
  BaseBody *pBVar4;
  UnityEngine_Rect UVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  PickupGuarded__TriggerSpawn((PickupGuarded *)self,NULL);
  RescuePickup__SetRescueSprite(self,a1_00);
  RescuePickup__SpawnStageRescueFollower(self,a1_01);
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar2,NULL);
  if (!bVar1) {
    return;
  }
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    pUVar3 = SpriteRenderer__get_sprite(pUVar2,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,NULL);
    if (!bVar1) {
      return;
    }
    pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if ((pUVar2 != NULL) &&
       (pUVar3 = SpriteRenderer__get_sprite(pUVar2,NULL), pUVar3 != NULL
       )) {
      UVar5 = Sprite__get_textureRect(pUVar3,NULL);
      pBVar4 = self->body;
      uStack_28 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_28,UVar5.m_Width * 0.5 + -16.0,_MI_Nullable_float___ctor__)
      ;
      uStack_30 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_30,-16.0,_MI_Nullable_float___ctor__);
      if (pBVar4 != NULL) {
        (*pBVar4->klass->vt_setCircle)
                  (0x41800000,pBVar4,uStack_28,uStack_30,0,pBVar4->klass->mi_setCircle);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074518f4 Wilson.Objects.Items.RescuePickup$$SpawnStageRescueFollower
void RescuePickup__SpawnStageRescueFollower(RescuePickup *self,void *a1)
{
  int characterType;
  CharacterController *pVVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  GameManager *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar3;
  self_01 = GM_TypeInfo->statics->Core;
  if (self_01 != NULL) {
    characterType = self->CharType;
    pVVar1 = GameManager__get_Player(self_01,NULL);
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      v = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_074519bc;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = v;
      }
      spawnPos = float2__op_Implicit(v,NULL);
      pVVar1 = GameManager__AddStageRescueFollower
                         (self_01,characterType,pVVar1,spawnPos,NULL);
      self->Character = pVVar1;
      return;
    }
  }
LAB_074519bc:
  throw_null();
}
//@@ 07451588 Wilson.Objects.Items.RescuePickup$$SetRescueSprite
void RescuePickup__SetRescueSprite(RescuePickup *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  UnityEngine_Sprite *value;
  UnityEngine_SpriteRenderer *self_01;
  System_String *spriteName;
  System_String *textureName;
  System_String *pSStack_68;
  undefined8 uStack_50;
  undefined8 uStack_48;
  System_String *pSStack_40;
  void *pvStack_28;
  pvStack_28 = NULL;
  uStack_50 = 0;
  uStack_48 = 0;
  pSStack_40 = NULL;
  if ((self->_dataManager == NULL) ||
     (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
     self_00 == NULL)) {
    throw_null();
  }
  bVar1 = Dictionary_Int32Enum__object___TryGetValue
                    (self_00,self->CharType,&pvStack_28,
                     _MI_Dictionary_CharacterType__List_CharacterData___TryGetValue__);
  if (bVar1) {
    pvVar2 = CharacterLoader__GetTexturesForCharacterType
                       (self->CharType,self->_playerOptions,self->_dataManager,NULL);
    if (pvVar2 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(pvVar2,_MI_List_string__GetEnumerator__);
    pSStack_40 = pSStack_68;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_50,_MI_Enumerator_string__MoveNext__),
          bVar1) {
      CharacterLoader__LoadCharacterTexture
                (pSStack_40,self->CharType,self->_dataManager,_STR__Gameplay_,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_string__Dispose__);
    if (pvStack_28 == NULL) {
      throw_null();
    }
    self_01 = self->_charSprite;
    pvVar2 = List_object___get_Item(pvStack_28,0,_MI_List_CharacterData__get_Item__);
    if (pvVar2 == NULL) {
      throw_null();
    }
    if (pvStack_28 == NULL) {
      throw_null();
    }
    spriteName = *(System_String **)((long)pvVar2 + 0x78);
    pvVar2 = List_object___get_Item(pvStack_28,0,_MI_List_CharacterData__get_Item__);
    if (pvVar2 == NULL) {
      throw_null();
    }
    textureName = *(System_String **)((long)pvVar2 + 0x70);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    SpriteRenderer__set_sprite(self_01,value,NULL);
    if (self->_itemRenderer == NULL) {
      throw_null();
    }
    Renderer__set_enabled((UnityEngine_Renderer *)self->_itemRenderer,false,NULL);
  }
  return;
}
//@@ 07451088 Wilson.Objects.Items.RescuePickup$$PlaySfx
void RescuePickup__PlaySfx(RescuePickup *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined8 uStack_28;
  if ((bRam000000000864e949 & 1) == 0) {
    bRam000000000864e949 = 1;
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
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.1,100.0,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    SoundManager__PlaySound
              (0x1bce,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 074511b8 Wilson.Objects.Items.RescuePickup$$AnimateCharacterSprite
void RescuePickup__AnimateCharacterSprite(RescuePickup *self,void *a1)
{
  UnityEngine_Transform *target;
  DG_Tweening_Tween *pDVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_Camera *camera;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds UStack_58;
  if (self->_charSprite != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_charSprite,true,NULL);
    camera = self->_camera;
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_58,camera,NULL);
    if (self->_charSprite != NULL) {
      target = Component__get_transform((UnityEngine_Component *)self->_charSprite,NULL);
      pDVar1 = ShortcutExtensions__DOScale
                         (target,(UnityEngine_Vector3)ZEXT812(0x4080000040000000),0.1,NULL);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
      self->_charScaleTween = pDVar1;
      if (target != NULL) {
        UVar2 = Transform__get_position(target,NULL);
        t = ShortcutExtensions__DOMoveY
                      (target,UStack_58.m_Extents.y + UStack_58.m_Extents.y + UVar2.y,0.4,false,
                       NULL);
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_00,self,(int)_MI_OnAnimationComplete__,NULL);
        pDVar1 = TweenSettingsExtensions__OnComplete_object_
                           (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                           );
        pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
        self->_charMoveTween = pDVar1;
        return;
      }
    }
  }
  throw_null();
}
//@@ 074519c0 Wilson.Objects.Items.RescuePickup$$OnAnimationComplete
void RescuePickup__OnAnimationComplete(RescuePickup *self,void *a1)
{
  GameManager *self_00;
  void *a1_00;
  if (self->_charSprite != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_charSprite,false,NULL);
    RescuePickup__TriggerCharacterPanel(self,a1_00);
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      GameManager__ConvertStageRescueFollower
                (self_00,self->Character,self->_targetPlayer,2,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07451a40 Wilson.Objects.Items.RescuePickup$$TriggerCharacterPanel
void RescuePickup__TriggerCharacterPanel(RescuePickup *self,void *a1)
{
  if (self->_gameManager != NULL) {
    GameManager__AddCharacterTypeToQueue
              (self->_gameManager,self->CharType,self->_targetPlayer,NULL);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    Pickup__GetTaken((Pickup *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07450d04 Wilson.Objects.Items.RescuePickup$$SpawnCursor
void RescuePickup__SpawnCursor(RescuePickup *self,void *a1)
{
  bool bVar1;
  uint uVar2;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  Cursors_CursorData *self_02;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  System_String *textureName;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_40;
  Cursors_CursorData *pVStack_38;
  pUStack_40 = NULL;
  pVStack_38 = NULL;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,NULL);
    if (!bVar1) {
      return;
    }
    if ((self->CharType != 0x138b) && (self->CharType != 0x13f4)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (self_01 = pVVar4->_achievementManager,
         self_01 == NULL)) goto LAB_07450f3c;
      bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,NULL);
      if (!bVar1) {
        bVar1 = PickupGuarded__AnyGuardsAlive
                          ((PickupGuarded *)self,NULL);
        if (bVar1) {
          return;
        }
        pVVar5 = self->Character;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,
                                    NULL);
        if (bVar1) {
          return;
        }
      }
    }
    self_02 = (Cursors_CursorData *)object_new(CursorData_TypeInfo);
    CursorData___ctor(self_02,NULL);
    if (self_02 != NULL) {
      pVVar5 = self->Character;
      self_02->CursorType = 1;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar5,NULL,NULL);
      if ((bVar1) &&
         (bVar1 = PickupGuarded__AnyGuardsAlive
                            ((PickupGuarded *)self,NULL),
         !bVar1)) {
        uVar2 = RescuePickup__GetMapIcon(self,a1_00);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar3 = SpriteManager__GetSprite
                           ((System_String *)(ulong)uVar2,textureName,true,NULL);
        self_02->IconSprite = pUVar3;
        self_02->OnScreenPointAt = true;
      }
      self_03 = self->_signalBus;
      pUStack_40 = NULL;
      pVStack_38 = NULL;
      pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      pVStack_38 = self_02;
      if (self_03 != NULL) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_03,(int)pUStack_40,pVStack_38);
        return;
      }
    }
  }
LAB_07450f3c:
  throw_null();
}
//@@ 07451a88 Wilson.Objects.Items.RescuePickup$$GetMapIcon
int RescuePickup__GetMapIcon(RescuePickup *self,void *a1)
{
  bool bVar1;
  void *item1;
  void *item2;
  CharacterData *pVVar2;
  CharacterController *x;
  undefined8 uStack_30;
  undefined8 uStack_28;
  bVar1 = PickupGuarded__AnyGuardsAlive
                    ((PickupGuarded *)self,NULL);
  if (!bVar1) {
    x = self->Character;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if ((self->Character == NULL) ||
         (pVVar2 = self->Character->_currentCharacterData,
         pVVar2 == NULL)) {
        throw_null();
      }
      item2 = pVVar2->charSelTexture;
      item1 = pVVar2->charSelFrame;
      goto LAB_07451b44;
    }
  }
  item1 = NULL;
  item2 = NULL;
LAB_07451b44:
  uStack_28 = 0;
  uStack_30 = 0;
  ValueTuple_object__object____ctor
            ((int)&uStack_30,item1,item2,_MI_ValueTuple_string__string___ctor__);
  return (int)uStack_30;
}
//@@ 07451000 Wilson.Objects.Items.RescuePickup$$RemoveCursor
void RescuePickup__RemoveCursor(RescuePickup *self,void *a1)
{
  UnityEngine_Transform *self_00;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_18;
  self_01 = self->_signalBus;
  pUStack_18 = NULL;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self_00,NULL);
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
                (self_01,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07451b60 Wilson.Objects.Items.RescuePickup$$.ctor
void RescuePickup___ctor(RescuePickup *self,void *a1)
{
  PickupGuarded___ctor((PickupGuarded *)self,NULL);
  return;
}
//@@ 07451e2c Wilson.Objects.Items.SuffocatingGravetidePickup$$Awake
void SuffocatingGravetidePickup__Awake
               (SuffocatingGravetidePickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07451e54 Wilson.Objects.Items.SuffocatingGravetidePickup$$SetData
void SuffocatingGravetidePickup__SetData
               (SuffocatingGravetidePickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  SuffocatingGravetidePickup__OnRecycle(self,a1);
  return;
}
//@@ 07451e70 Wilson.Objects.Items.SuffocatingGravetidePickup$$OnRecycle
void SuffocatingGravetidePickup__OnRecycle
               (SuffocatingGravetidePickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_SuffocatingGravetide__,0,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07451f80 Wilson.Objects.Items.SuffocatingGravetidePickup$$GetTaken
void SuffocatingGravetidePickup__GetTaken
               (SuffocatingGravetidePickup *self,void *a1)
{
  if (self->DisableGet != false) {
    return;
  }
  SuffocatingGravetidePickup__TryAddWeapon(self,a1);
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  Pickup__GetTaken((Pickup *)self,NULL);
  return;
}
//@@ 07451fd0 Wilson.Objects.Items.SuffocatingGravetidePickup$$TryAddWeapon
void SuffocatingGravetidePickup__TryAddWeapon
               (SuffocatingGravetidePickup *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *pVVar2;
  SuffocatingGravetideWeapon *self_00;
  ArcanaManager *self_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_02;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer == NULL) ||
     (pVVar2 = self->_targetPlayer->_weaponsManager,
     pVVar2 == NULL)) goto LAB_07452200;
  self_00 = (SuffocatingGravetideWeapon *)
            CharacterWeaponsManager__GetWeaponByType(pVVar2,0x17c0,true,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    pVStack_30 = self->_targetPlayer;
    self_02 = self->_signalBus;
    pvStack_28 = NULL;
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x17c0);
    if (self_02 == NULL) goto LAB_07452200;
    SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
              (self_02,(int)pVStack_30,pvStack_28);
    if ((self->_targetPlayer == NULL) ||
       (pVVar2 = self->_targetPlayer->_weaponsManager,
       pVVar2 == NULL)) goto LAB_07452200;
    self_00 = (SuffocatingGravetideWeapon *)
              CharacterWeaponsManager__GetWeaponByType(pVVar2,0x17c0,true,NULL);
    if (self_00 != NULL) {
      if ((byte)SuffocatingGravetideWeapon_TypeInfo->field_0x130 <=
          (byte)((Weapon_c *)self_00->klass)->field_0x130) {
        if (*(SuffocatingGravetideWeapon_c **)
             (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8 +
              (ulong)(byte)SuffocatingGravetideWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            SuffocatingGravetideWeapon_TypeInfo) {
          self_00 = NULL;
        }
        goto LAB_0745218c;
      }
    }
    self_00 = NULL;
  }
  else {
    if (self_00 != NULL) {
      if ((byte)((Weapon_c *)self_00->klass)->field_0x130 <
          (byte)SuffocatingGravetideWeapon_TypeInfo->field_0x130) {
        self_00 = NULL;
      }
      else if (*(SuffocatingGravetideWeapon_c **)
                (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8
                 + (ulong)(byte)SuffocatingGravetideWeapon_TypeInfo->field_0x130 * 8 + -8) !=
               SuffocatingGravetideWeapon_TypeInfo) {
        self_00 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (bVar1) {
      return;
    }
    if (self_00 == NULL) goto LAB_07452200;
    SuffocatingGravetideWeapon__FireGravetide(self_00,NULL);
  }
LAB_0745218c:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (!bVar1) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (self_01 = pVVar3->_arcanaManager, self_01 == NULL
       )) {
LAB_07452200:
      throw_null();
    }
    bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_01,self->_targetPlayer,NULL);
    if (bVar1) {
      if (self_00 == NULL) goto LAB_07452200;
      SuffocatingGravetideWeapon__FireGravetide(self_00,NULL);
    }
  }
  return;
}
//@@ 07452204 Wilson.Objects.Items.SuffocatingGravetidePickup$$.ctor
void SuffocatingGravetidePickup___ctor
               (SuffocatingGravetidePickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e954 & 1) == 0) {
    bRam000000000864e954 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0745225c Wilson.Objects.Items.UrGoldPickup$$SetData
void UrGoldPickup__SetData(UrGoldPickup *self,int itemType,void *a2)
{
  void *a1;
  Coin__SetData((Coin *)self,itemType,NULL);
  UrGoldPickup__OnRecycle(self,a1);
  return;
}
//@@ 07452278 Wilson.Objects.Items.UrGoldPickup$$OnRecycle
void UrGoldPickup__OnRecycle(UrGoldPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_UrGold__,0,2,_STR__AOS_Items_,2,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07452388 Wilson.Objects.Items.UrGoldPickup$$GetTaken
void UrGoldPickup__GetTaken(UrGoldPickup *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  WS_AOS_Lugash_Character *self_00;
  GenericStatusEffectEmitter *pWVar3;
  float fVar4;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->DisableGet == false) {
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    pVVar2 = self->_targetPlayer;
    if (*(int *)&UrGoldPickup_TypeInfo->field_0xe4 == 0) {
    }
    fVar4 = self->_statusEffectTime;
    pWVar3 = UrGoldPickup_TypeInfo->statics->UrGoldStatusEffectEmitter;
    if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    FrenziedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,fVar4 * 1000.0,0.2,0.1,
               0.2,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (pVVar2,pWVar3,(StatusEffectData *)auStack_70,NULL
               ,false,NULL);
    pVVar2 = self->_targetPlayer;
    fVar4 = self->_statusEffectTime;
    pWVar3 = UrGoldPickup_TypeInfo->statics->UrGoldStatusEffectEmitter;
    if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BerserkStatusEffect__MakeData
              ((StatusEffectData *)auStack_90,fVar4 * 1000.0,1.0,-0.5,
               NULL);
    auStack_b0._8_8_ = auStack_90._8_8_;
    auStack_b0._0_8_ = auStack_90._0_8_;
    auStack_b0._24_8_ = auStack_90._24_8_;
    auStack_b0._16_8_ = auStack_90._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (pVVar2,pWVar3,(StatusEffectData *)auStack_b0,NULL
               ,false,NULL);
    self_00 = (WS_AOS_Lugash_Character *)self->_targetPlayer;
    if (self_00 == NULL) {
      throw_null();
    }
    if (self_00->_characterType == 0x13fd) {
      if (((byte)self_00->klass->field_0x130 < (byte)WS_AOS_Lugash_Character_TypeInfo->field_0x130)
         || (*(WS_AOS_Lugash_Character_c **)
              (*(long *)&self_00->klass->field_0xc8 +
               (ulong)(byte)WS_AOS_Lugash_Character_TypeInfo->field_0x130 * 8 + -8) !=
             WS_AOS_Lugash_Character_TypeInfo)) {
        throw_cast(self_00);
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
      if ((bVar1) &&
         (((bVar1 = CharacterController__get_IsProxyFollower
                              ((CharacterController *)self_00,
                               NULL), !bVar1 ||
           (bVar1 = CharacterController__get_IsCinematicFollower
                              ((CharacterController *)self_00,
                               NULL), !bVar1)) ||
          (bVar1 = CharacterController__get_IsRescueFollower
                             ((CharacterController *)self_00,
                              NULL), !bVar1)))) {
        WS_AOS_Lugash_Character__OnUrGoldPickedUp(self_00,NULL);
      }
    }
    Coin__GetTaken((Coin *)self,NULL);
  }
  return;
}
//@@ 07452618 Wilson.Objects.Items.UrGoldPickup$$AddToRunPickups
void UrGoldPickup__AddToRunPickups(UrGoldPickup *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->RunPickups_UrGold = self->AmountOnCollection + pVVar1->RunPickups_UrGold;
    return;
  }
  throw_null();
}
//@@ 07452650 Wilson.Objects.Items.UrGoldPickup$$ReturnCoin
void UrGoldPickup__ReturnCoin(UrGoldPickup *self,void *a1)
{
  if (self->_gameManager != NULL) {
    GameManager__ReturnUrGold(self->_gameManager,self,NULL);
    return;
  }
  throw_null();
}
//@@ 0745266c Wilson.Objects.Items.UrGoldPickup$$Despawn
void UrGoldPickup__Despawn(UrGoldPickup *self,void *a1)
{
  PhaserTweens_MultiTargetTween *self_00;
  self_00 = self->_vacuumTween;
  (self->LoopedSpawnX).hasValue = false;
  *(undefined3 *)&(self->LoopedSpawnX).field_0x1 = 0;
  (self->LoopedSpawnX).value = 0.0;
  if (self_00 != NULL) {
    MultiTargetTween__Kill(self_00,NULL);
  }
  if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
  }
  PickupManager__ReturnPickup((Pickup *)self,NULL);
  Coin__Despawn((Coin *)self,NULL);
  return;
}
//@@ 074526e8 Wilson.Objects.Items.UrGoldPickup$$.ctor
void UrGoldPickup___ctor(UrGoldPickup *self,void *a1)
{
  self->_statusEffectTime = 5.0;
  Coin___ctor((Coin *)self,NULL);
  return;
}
//@@ 074526f8 Wilson.Objects.Items.UrGoldPickup$$.cctor
void UrGoldPickup___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  UrGoldPickup_TypeInfo->statics->UrGoldStatusEffectEmitter = self;
  return;
}
//@@ 07452774 Wilson.Objects.Items.VaranitePickup$$SetData
void VaranitePickup__SetData(VaranitePickup *self,int itemType,void *a2)
{
  void *a1;
  PickupGoldenEgg__SetData
            ((PickupGoldenEgg *)self,itemType,NULL);
  VaranitePickup__OnRecycle(self,a1);
  return;
}
//@@ 07452790 Wilson.Objects.Items.VaranitePickup$$OnRecycle
void VaranitePickup__OnRecycle(VaranitePickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Varanite__,0,2,_STR__AOS_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074528a0 Wilson.Objects.Items.VaranitePickup$$GetTaken
void VaranitePickup__GetTaken(VaranitePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17e8,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    PickupGoldenEgg__GetTaken((PickupGoldenEgg *)self,NULL);
  }
  return;
}
//@@ 074529b8 Wilson.Objects.Items.VaranitePickup$$.ctor
void VaranitePickup___ctor(VaranitePickup *self,void *a1)
{
  PickupGoldenEgg___ctor((PickupGoldenEgg *)self,NULL);
  return;
}
//@@ 07474f7c VampireSurvivors.GoldFeverController$$Initialize
void GoldFeverController__Initialize(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return;
}
//@@ 07474f80 VampireSurvivors.GoldFeverController$$Dispose
void GoldFeverController__Dispose(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return;
}
//@@ 07474f84 VampireSurvivors.GoldFeverController$$OnTick
void GoldFeverController__OnTick(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return;
}
//@@ 07474f88 VampireSurvivors.GoldFeverController$$IsFake
bool GoldFeverController__IsFake(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return self->_isFake;
}
//@@ 07474f90 VampireSurvivors.GoldFeverController$$GetScaleFactor
float GoldFeverController__GetScaleFactor(VampireSurvivors_GoldFeverController *self,void *a1)
{
  int iVar1;
  iVar1 = GoldFeverController__GetTotalCoins(self,a1);
  return (float)(int)((float)iVar1 / 10000.0) * 0.15 + 1.0;
}
//@@ 07475054 VampireSurvivors.GoldFeverController$$GetProgress
float GoldFeverController__GetProgress(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return self->_totalTime / self->_durationInMS;
}
//@@ 07475060 VampireSurvivors.GoldFeverController$$GetDuration
float GoldFeverController__GetDuration(VampireSurvivors_GoldFeverController *self,void *a1)
{
  return self->_totalDuration;
}
//@@ 07474fc8 VampireSurvivors.GoldFeverController$$GetTotalCoins
int GoldFeverController__GetTotalCoins(VampireSurvivors_GoldFeverController *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  float fVar2;
  fVar2 = self->_total;
  if (cRam00000000086360f3 == '\0') {
    cRam00000000086360f3 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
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
//@@ 07475068 VampireSurvivors.GoldFeverController$$OnCoinPickup
void GoldFeverController__OnCoinPickup
               (VampireSurvivors_GoldFeverController *self,
               Pickup *c,void *a2)
{
  int iVar1;
  GameManager_c *pVVar2;
  Zenject_SignalBus *self_00;
  void *a1;
  GameSessionData *pVVar3;
  CharacterController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if (self->_isActive == false) {
    if (self->_arcanas != NULL) {
      if (self->_arcanas->CoinFever == false) {
        return;
      }
      if (c != NULL) {
        if (c->PickupType == 5) {
          self_00 = self->_signalBus;
          if (self_00 != NULL) {
            iVar1 = 0x41200000;
            goto LAB_07475258;
          }
        }
        else {
          if (c->PickupType != 3) {
            return;
          }
          self_00 = self->_signalBus;
          self->_durationInMS = 0.0;
          if (self_00 != NULL) {
            iVar1 = 0x40a00000;
LAB_07475258:
            SignalBus__Fire_UISignals_GoldFeverStartedSignal_
                      (self_00,iVar1,_MI_Fire_UISignals_GoldFeverStartedSignal___);
            return;
          }
        }
      }
    }
  }
  else if (((c != NULL) &&
           (pVVar3 = self->_session, pVVar3 != NULL))
          && (pVVar3->ActiveCharacter !=
              NULL)) {
    fVar5 = (c->FeverMS / 1000.0) * pVVar3->ActiveCharacter->_gFeverMul;
    fVar6 = self->_durationInMS + fVar5;
    self->_durationInMS = fVar6;
    if (self->_durationCap < fVar6) {
      self->_durationInMS = self->_durationCap;
    }
    pVVar2 = GameManager_TypeInfo;
    fVar7 = c->Value;
    fVar5 = self->_totalTime - fVar5;
    iVar1 = *(int *)&GameManager_TypeInfo->field_0xe4;
    fVar6 = 0.0;
    if (0.0 <= fVar5) {
      fVar6 = fVar5;
    }
    self->_totalTime = fVar6;
    if (iVar1 == 0) {
      pVVar3 = self->_session;
      pVVar2 = GameManager_TypeInfo;
      if (pVVar3 == NULL) goto LAB_07475270;
    }
    pVVar4 = pVVar3->ActiveCharacter;
    if (pVVar4 != NULL) {
      fVar5 = pVVar2->statics->GoldMultiplier;
      fVar6 = (float)(*pVVar4->klass->vt_PGreed)(pVVar4,pVVar4->klass->mi_PGreed);
      self->_total = self->_total + fVar7 * fVar5 * fVar6;
      if (self->_signalBus != NULL) {
        SignalBus__Fire_UISignals_GoldFeverCoinCollectedSignal_
                  (self->_signalBus,_MI_Fire_UISignals_GoldFeverCoinCollectedSignal___);
        if (20000.0 < self->_total) {
          iVar1 = GoldFeverController__GetTotalCoins(self,a1);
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
LAB_07475270:
  throw_null();
}
//@@ 07475274 VampireSurvivors.GoldFeverController$$CheckResults
void GoldFeverController__CheckResults(VampireSurvivors_GoldFeverController *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  float fVar2;
  float fVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 != NULL)) &&
     (self->_playerOptions != NULL)) {
    fVar2 = pVVar1->LongestFever;
    pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar1 != NULL) {
      fVar3 = pVVar1->HighestFever;
      if (fVar2 < self->_totalDuration) {
        if ((self->_playerOptions == NULL) ||
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar1 == NULL)) goto LAB_07475310;
        pVVar1->LongestFever = self->_totalDuration;
      }
      if (fVar3 < self->_total) {
        if ((self->_playerOptions == NULL) ||
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar1 == NULL)) goto LAB_07475310;
        pVVar1->HighestFever = self->_total;
      }
      return;
    }
  }
LAB_07475310:
  throw_null();
}
//@@ 07475314 VampireSurvivors.GoldFeverController$$OnEnemyDeath
void GoldFeverController__OnEnemyDeath(VampireSurvivors_GoldFeverController *self,int sig,void *a2)
{
  UnityEngine_Transform *self_00;
  PlayerOptionsData *pVVar1;
  EnemyController *self_01;
  EnemyController *extraout_x1;
  EnemyController *a1;
  undefined8 *puVar2;
  CharacterController *pVVar3;
  GameManager *self_02;
  void *self_03;
  void *object;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  self_01 = (EnemyController *)(ulong)(uint)sig;
  a1 = self_01;
  if ((bRam000000000864ea63 & 1) == 0) {
    bRam000000000864ea63 = 1;
    a1 = extraout_x1;
  }
  if ((self->_isActive != false) && (fVar4 = GoldFeverController__GetRandom(self,a1), fVar4 <= 0.75)
     ) {
    if ((self_01 != NULL) &&
       (self_00 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
       self_00 != NULL)) {
      UVar7 = Transform__get_position(self_00,NULL);
      fVar4 = EnemyController__get_FeverValue(self_01,NULL);
      self_02 = self->_gameManager;
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_03 = (void *)puVar2[1];
      if (self_03 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar2;
        self_03 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor(self_03,object,(int)_MI___c__OnEnemyDeath_b__27_0__,NULL);
        puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar2 = self_03;
      }
      if (self_02 != NULL) {
        GameManager__MakeCoin(self_02,UVar7._0_8_,fVar4 * 0.5,self_03,NULL);
        if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        }
        if ((self->_session != NULL) &&
           (pVVar3 = self->_session->ActiveCharacter,
           pVVar3 != NULL)) {
          fVar6 = GameManager_TypeInfo->statics->GoldMultiplier;
          fVar5 = (float)(*pVVar3->klass->vt_PGreed)(pVVar3,pVVar3->klass->mi_PGreed);
          if ((self->_playerOptions != NULL) &&
             (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar1 != NULL)) {
            pVVar1->RunFever = fVar4 * 0.5 * fVar6 * fVar5 + pVVar1->RunFever;
            return;
          }
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07475574 VampireSurvivors.GoldFeverController$$GetHighestFeverBonus
float GoldFeverController__GetHighestFeverBonus(VampireSurvivors_GoldFeverController *self,void *a1)
{
  bool bVar1;
  GameManager *self_00;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    if (self_00->_isMultiplayer == false) {
      pVVar2 = GameManager__get_Player(self_00,NULL);
      if ((pVVar2 != NULL) &&
         (pVVar2->_playerStats != NULL)) {
        fVar4 = pVVar2->_playerStats->Fever;
        if (fVar4 <= 0.0) {
          fVar4 = 0.0;
        }
        goto LAB_07475698;
      }
    }
    else if (self_00->_mainCharacters !=
             NULL) {
      List_object___GetEnumerator
                (self_00->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
      fVar4 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__),
            bVar1) {
        if (lStack_38 == 0) {
          throw_null();
        }
        if (*(long *)(lStack_38 + 0x2d0) == 0) {
          throw_null();
        }
        fVar3 = *(float *)(*(long *)(lStack_38 + 0x2d0) + 0xbc);
        if (fVar4 < fVar3) {
          fVar4 = fVar3;
        }
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
LAB_07475698:
      return fVar4 + 1.0;
    }
  }
  throw_null();
}
//@@ 07475718 VampireSurvivors.GoldFeverController$$StartGoldFever
void GoldFeverController__StartGoldFever
               (VampireSurvivors_GoldFeverController *self,int sig,void *a2)
{
  SoundManager_c *pVVar1;
  undefined8 uVar2;
  VampireSurvivors_GoldFeverController *self_00;
  VampireSurvivors_GoldFeverController *self_01;
  void *pvVar3;
  void *a1;
  CharacterController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  pvVar3 = (void *)(ulong)(uint)sig;
  self_00 = self;
  if ((bRam000000000864ea65 & 1) == 0) {
    auVar8 = init_metadata(&SoundManager_TypeInfo);
    pvVar3 = auVar8._8_8_;
    self_00 = auVar8._0_8_;
    bRam000000000864ea65 = 1;
  }
  if ((self->_session != NULL) &&
     (pVVar4 = self->_session->ActiveCharacter,
     pVVar4 != NULL)) {
    fVar6 = self->_defaultCap;
    fVar7 = pVVar4->_gFeverMul;
    fVar5 = GoldFeverController__GetHighestFeverBonus(self_00,pvVar3);
    self->_isFake = false;
    fVar5 = fVar6 * fVar7 * fVar5;
    self->_durationCap = fVar5;
    if (self->_isActive != false) {
      fVar6 = self->_durationInMS + (float)sig;
      fVar7 = self->_totalTime - (float)sig;
      if (fVar6 <= fVar5) {
        fVar5 = fVar6;
      }
      fVar6 = 0.0;
      if (0.0 <= fVar7) {
        fVar6 = fVar7;
      }
      self->_totalTime = fVar6;
      self->_durationInMS = fVar5;
      return;
    }
    fVar5 = GoldFeverController__GetHighestFeverBonus(self_01,a1);
    self->_totalTime = 0.0;
    self->_isActive = true;
    uVar2 = _SoundConfig_TypeInfo;
    self->_totalDuration = 0.0;
    self->_total = 0.0;
    self->_redu = 1.0;
    self->_durationInMS = fVar5 * (float)sig;
    pvVar3 = (void *)object_new(uVar2);
    SoundConfig___ctor(pvVar3,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.5,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar3 != NULL) {
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_38;
      *(undefined4 *)((long)pvVar3 + 0x20) = 0xc2c80000;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x3a,pvVar3,150.0,3,0.0,(Nullable_int)0x0,NULL,NULL)
      ;
      pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar3,NULL);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.5,_MI_Nullable_float___ctor__);
      if (pvVar3 != NULL) {
        *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
        *(undefined4 *)((long)pvVar3 + 0x20) = 0xc3480000;
        SoundManager__PlaySound
                  (0x3a,pvVar3,150.0,3,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar3,NULL);
        uStack_50 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_50,1.5,_MI_Nullable_float___ctor__);
        if (pvVar3 != NULL) {
          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_50;
          *(undefined4 *)((long)pvVar3 + 0x20) = 0xc3960000;
          SoundManager__PlaySound
                    (0x3a,pvVar3,150.0,3,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07475974 VampireSurvivors.GoldFeverController$$EndGoldFever
void GoldFeverController__EndGoldFever(VampireSurvivors_GoldFeverController *self,void *a1)
{
  self->_isActive = false;
  return;
}
//@@ 07475500 VampireSurvivors.GoldFeverController$$GetRandom
float GoldFeverController__GetRandom(VampireSurvivors_GoldFeverController *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  List_float *self_00;
  void *extraout_x1;
  float fVar4;
  if ((bRam000000000864ea66 & 1) == 0) {
    bRam000000000864ea66 = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_randomIndex;
  self_00 = self->_randoms;
  self->_randomIndex = iVar1 + 1;
  if (self_00 != NULL) {
    iVar2 = self_00->_size;
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    fVar4 = List_float___get_Item(self_00,iVar1 - iVar3 * iVar2,_MI_List_float__get_Item__);
    return fVar4;
  }
  throw_null(0,a1);
}
//@@ 0747597c VampireSurvivors.GoldFeverController$$.ctor
void GoldFeverController___ctor(VampireSurvivors_GoldFeverController *self,void *a1)
{
  undefined8 uVar1;
  List_float *self_00;
  void *extraout_x1;
  undefined8 uVar2;
  if ((bRam000000000864ea67 & 1) == 0) {
    bRam000000000864ea67 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_float__TypeInfo;
  uVar2 = NEON_fmov(0x41200000,4);
  self->_durationCap = (float)(int)uVar2;
  self->_defaultCap = (float)(int)((ulong)uVar2 >> 0x20);
  self_00 = (List_float *)object_new(uVar1,a1);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  self->_randoms = self_00;
  GameTickable___ctor((GameTickable *)self,NULL);
  return;
}
//@@ 07589b0c VampireSurvivors.UI.GoldFeverFlashingLights$$Awake
void GoldFeverFlashingLights__Awake(VampireSurvivors_UI_GoldFeverFlashingLights *self,void *a1)
{
  UnityEngine_UI_Image *self_00;
  int iVar1;
  bool bVar2;
  UnityEngine_Sprite *value;
  void *extraout_x1;
  int index;
  undefined8 uStack_58;
  undefined8 uStack_50;
  UnityEngine_UI_Image *pUStack_48;
  if ((bRam000000000864f32d & 1) == 0) {
    bRam000000000864f32d = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pUStack_48 = NULL;
  if (self->_Lights == NULL) {
    throw_null(0,a1);
  }
  List_object___GetEnumerator(self->_Lights,_MI_List_Image__GetEnumerator__);
  iVar1 = 0;
  while( true ) {
    index = iVar1;
    bVar2 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Image__MoveNext__);
    self_00 = pUStack_48;
    if (!bVar2) {
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Image__Dispose__);
      return;
    }
    if (self->_Sprites == NULL) {
      throw_null();
    }
    value = List_object___get_Item(self->_Sprites,index,_MI_List_Sprite__get_Item__);
    if (self_00 == NULL) {
      throw_null();
    }
    Image__set_sprite(self_00,value,NULL);
    if (self->_Sprites == NULL) break;
    iVar1 = 0;
    if (index + 1 < self->_Sprites->_size) {
      iVar1 = index + 1;
    }
  }
  throw_null();
}
//@@ 07589cb4 VampireSurvivors.UI.GoldFeverFlashingLights$$Show
void GoldFeverFlashingLights__Show(VampireSurvivors_UI_GoldFeverFlashingLights *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  void *t;
  DG_Tweening_Tween *pDVar5;
  Array_DG_Tweening_Tween *pAVar6;
  List_DG_Tweening_Tween *self_00;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  DG_Tweening_Tween *pDStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  DG_Tweening_Tween *pDStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  DG_Tweening_Tween *pDStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  pDStack_80 = NULL;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pDStack_a0 = NULL;
  if (self->_tweens != NULL) {
    List_object___GetEnumerator(self->_tweens,_MI_List_Tween__GetEnumerator__);
    pDStack_80 = pDStack_b8;
    uStack_88 = uStack_c0;
    uStack_90 = uStack_c8;
    while (bVar3 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_Tween__MoveNext__),
          bVar3) {
      if (pDStack_80 != NULL) {
        TweenExtensions__Kill(pDStack_80,false,NULL);
      }
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_Tween__Dispose__);
    if (self->_Lights != NULL) {
      List_object___GetEnumerator(self->_Lights,_MI_List_Image__GetEnumerator__);
      uStack_b0 = 0;
      pDStack_a0 = pDStack_b8;
      puStack_a8 = &uStack_90;
      while( true ) {
        bVar3 = Enumerator_object___MoveNext((int)&uStack_b0,_MI_Enumerator_Image__MoveNext__);
        pDVar5 = pDStack_a0;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_Image__Dispose__);
          return;
        }
        if (pDStack_a0 == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform((UnityEngine_Component *)pDStack_a0,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if (pUVar4 == NULL) {
          throw_null();
        }
        Transform__set_localScale
                  (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        self_00 = self->_tweens;
        pUVar4 = Component__get_transform((UnityEngine_Component *)pDVar5,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        t = ShortcutExtensions__DOScale
                      (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),1.5000001,
                       NULL);
        pDVar5 = TweenSettingsExtensions__SetLoops_object_
                           (t,-1,0,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
        lVar2 = _MI_List_Tween__Add__;
        if (self_00 == NULL) break;
        pAVar6 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar6 == NULL) break;
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_00->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = pDVar5;
        }
        else {
          List_object___AddWithResize
                    (self_00,pDVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0758a074 VampireSurvivors.UI.GoldFeverFlashingLights$$Exit
void GoldFeverFlashingLights__Exit(VampireSurvivors_UI_GoldFeverFlashingLights *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  DG_Tweening_Tween *pDVar5;
  DG_Tweening_TweenCallback *self_00;
  Array_DG_Tweening_Tween *pAVar6;
  List_DG_Tweening_Tween *self_01;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  DG_Tweening_Tween *pDStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  DG_Tweening_Tween *pDStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  DG_Tweening_Tween *pDStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pDStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pDStack_90 = NULL;
  if (self->_tweens != NULL) {
    List_object___GetEnumerator(self->_tweens,_MI_List_Tween__GetEnumerator__);
    pDStack_70 = pDStack_a8;
    uStack_78 = uStack_b0;
    uStack_80 = uStack_b8;
    while (bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Tween__MoveNext__),
          bVar3) {
      if (pDStack_70 != NULL) {
        TweenExtensions__Kill(pDStack_70,false,NULL);
      }
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Tween__Dispose__);
    if (self->_Lights != NULL) {
      List_object___GetEnumerator(self->_Lights,_MI_List_Image__GetEnumerator__);
      uStack_a0 = 0;
      pDStack_90 = pDStack_a8;
      puStack_98 = &uStack_80;
      while( true ) {
        bVar3 = Enumerator_object___MoveNext((int)&uStack_a0,_MI_Enumerator_Image__MoveNext__);
        pDVar5 = pDStack_90;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Image__Dispose__);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)_MI__Exit_b__5_0__,NULL);
          UITimerHelper__RegisterMillis
                    (1000.0,self_00,NULL,false,NULL);
          return;
        }
        if (pDStack_90 == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform((UnityEngine_Component *)pDStack_90,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if (pUVar4 == NULL) {
          throw_null();
        }
        Transform__set_localScale
                  (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        self_01 = self->_tweens;
        pUVar4 = Component__get_transform((UnityEngine_Component *)pDVar5,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        pDVar5 = ShortcutExtensions__DOScale
                           (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),1.0,
                            NULL);
        lVar2 = _MI_List_Tween__Add__;
        if (self_01 == NULL) break;
        pAVar6 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar6 == NULL) break;
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_01->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = pDVar5;
        }
        else {
          List_object___AddWithResize
                    (self_01,pDVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0758a458 VampireSurvivors.UI.GoldFeverFlashingLights$$.ctor
void GoldFeverFlashingLights___ctor(VampireSurvivors_UI_GoldFeverFlashingLights *self,void *a1)
{
  List_UnityEngine_UIElements_Image *self_00;
  List_UnityEngine_Sprite *self_01;
  List_DG_Tweening_Tween *self_02;
  void *extraout_x1;
  if ((bRam000000000864f330 & 1) == 0) {
    bRam000000000864f330 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_UnityEngine_UIElements_Image *)object_new(_List_Image__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_Image___ctor__);
  self->_Lights = self_00;
  self_01 = (List_UnityEngine_Sprite *)object_new(_List_Sprite__TypeInfo);
  List_object____ctor(self_01,_MI_List_Sprite___ctor__);
  self->_Sprites = self_01;
  self_02 = (List_DG_Tweening_Tween *)object_new(_List_Tween__TypeInfo);
  List_object____ctor(self_02,_MI_List_Tween___ctor__);
  self->_tweens = self_02;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 0758a588 VampireSurvivors.UI.GoldFeverFlashingLights$$<Exit>b__5_0
void GoldFeverFlashingLights___Exit_b__5_0
               (VampireSurvivors_UI_GoldFeverFlashingLights *self,void *a1)
{
  int length;
  List_DG_Tweening_Tween *pLVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864f331 & 1) == 0) {
    auVar2 = init_metadata(&MI_List_Tween__Clear__);
    bRam000000000864f331 = 1;
  }
  pLVar1 = self->_tweens;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
      return;
    }
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 0758a5f8 VampireSurvivors.UI.GoldFeverUIManager$$get_IsGoldFeverShowing
bool GoldFeverUIManager__get_IsGoldFeverShowing
               (VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  return self->IsGoldFeverShowing;
}
//@@ 0758a600 VampireSurvivors.UI.GoldFeverUIManager$$set_IsGoldFeverShowing
void GoldFeverUIManager__set_IsGoldFeverShowing
               (VampireSurvivors_UI_GoldFeverUIManager *self,bool value,void *a2)
{
  self->IsGoldFeverShowing = value;
  return;
}
//@@ 0758a608 VampireSurvivors.UI.GoldFeverUIManager$$Construct
void GoldFeverUIManager__Construct
               (VampireSurvivors_UI_GoldFeverUIManager *self,Zenject_SignalBus *signalBus,
               VampireSurvivors_GoldFeverController *fever,void *a3)
{
  self->_signalBus = signalBus;
  self->_goldFever = fever;
  return;
}
//@@ 0758a638 VampireSurvivors.UI.GoldFeverUIManager$$Start
void GoldFeverUIManager__Start(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_RectTransform *self_00;
  UnityEngine_Vector2 UVar2;
  if ((((self->_RewardText != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_RewardText,NULL),
       pUVar1 != NULL)) &&
      (pUVar1 = Transform__get_parent(pUVar1,NULL), pUVar1 != NULL))
     && (self_00 = Component__GetComponent_object_
                             ((UnityEngine_Component *)pUVar1,_MI_GetComponent_RectTransform___),
        self_00 != NULL)) {
    UVar2 = RectTransform__get_anchoredPosition(self_00,NULL);
    (self->_RewardOriginPos).z = 0.0;
    (self->_RewardOriginPos).x = UVar2.x;
    (self->_RewardOriginPos).y = UVar2.y;
    return;
  }
  throw_null();
}
//@@ 0758a6b8 VampireSurvivors.UI.GoldFeverUIManager$$OnEnable
void GoldFeverUIManager__OnEnable(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f333 & 1) == 0) {
    bRam000000000864f333 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_UISignals_GoldFeverCoinCollectedSignal__TypeInfo,a1);
  Action_UISignals_GoldFeverCoinCollectedSignal____ctor
            (self_00,self,(int)_MI_FormatTitle__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_UISignals_GoldFeverCoinCollectedSignal_
              (self_01,self_00,_MI_Subscribe_UISignals_GoldFeverCoinCollectedSignal___);
    return;
  }
  throw_null();
}
//@@ 0758a75c VampireSurvivors.UI.GoldFeverUIManager$$OnDisable
void GoldFeverUIManager__OnDisable(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f334 & 1) == 0) {
    bRam000000000864f334 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_UISignals_GoldFeverCoinCollectedSignal__TypeInfo,a1);
  Action_UISignals_GoldFeverCoinCollectedSignal____ctor
            (self_00,self,(int)_MI_FormatTitle__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_UISignals_GoldFeverCoinCollectedSignal_
              (self_01,self_00,_MI_Unsubscribe_UISignals_GoldFeverCoinCollectedSignal___);
    return;
  }
  throw_null();
}
//@@ 0758a800 VampireSurvivors.UI.GoldFeverUIManager$$Update
void GoldFeverUIManager__Update(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  void *pvVar1;
  System_String *pSVar2;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_UI_GoldFeverUIManager *self_00;
  void *a4;
  VampireSurvivors_GoldFeverController *pVVar4;
  UnityEngine_UIElements_Image *self_01;
  UnityEngine_UI_Text *pUVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  longlong lStack_48;
  int iStack_24;
  if (self->_isActive == false) {
    return;
  }
  if (self->_goldFever != NULL) {
    self_01 = self->_ProgressFill;
    fVar6 = GoldFeverController__GetProgress(self->_goldFever,NULL);
    if (self_01 != NULL) {
      Image__set_fillAmount((UnityEngine_UI_Image *)self_01,1.0 - fVar6,NULL);
      if (self->_goldFever != NULL) {
        pUVar5 = self->_RewardText;
        iStack_24 = GoldFeverController__GetTotalCoins(self->_goldFever,NULL);
        pvVar1 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_24);
        pSVar2 = String__Format(_STR____0__,pvVar1,NULL);
        if (pUVar5 != NULL) {
          (*pUVar5->klass->vt_set_text)(pUVar5,pSVar2,pUVar5->klass->mi_set_text);
          if (self->_goldFever != NULL) {
            fVar6 = self->_goldFever->_totalDuration;
            lStack_48 = (longlong)TimeSpan__FromSeconds((double)fVar6,NULL);
            pUVar5 = self->_TimeLeft;
            pvVar1 = (void *)func_0x0368822c(_TimeSpan_TypeInfo,&lStack_48);
            pSVar2 = String__Format(_STR___0_mm___ss___ff__,pvVar1,NULL);
            if (pUVar5 != NULL) {
              (*pUVar5->klass->vt_set_text)(pUVar5,pSVar2,pUVar5->klass->mi_set_text);
              if (((self->_RewardText != NULL) &&
                  (pUVar3 = Component__get_transform
                                      ((UnityEngine_Component *)self->_RewardText,NULL),
                  pUVar3 != NULL)) &&
                 (pUVar3 = Transform__get_parent(pUVar3,NULL),
                 pUVar3 != NULL)) {
                UVar8 = Transform__get_localScale(pUVar3,NULL);
                fVar6 = PauseSystem__get_DeltaTime(NULL);
                UVar8.x = GoldFeverUIManager__Approach
                                    (self_00,UVar8.x,1.0,fVar6 * 1000.0 * 0.001,a4);
                UVar8.y = UVar8.x;
                Transform__set_localScale(pUVar3,UVar8,NULL);
                if ((self->_RewardText != NULL) &&
                   (pUVar3 = Component__get_transform
                                       ((UnityEngine_Component *)self->_RewardText,NULL),
                   pUVar3 != NULL)) {
                  UVar8 = Transform__get_localScale(pUVar3,NULL);
                  value.x = UVar8.x;
                  if ((self->_RewardText != NULL) &&
                     (pUVar3 = Component__get_transform
                                         ((UnityEngine_Component *)self->_RewardText,NULL),
                     pUVar3 != NULL)) {
                    value.y = ABS(UVar8.y);
                    value.z = 1.0;
                    Transform__set_localScale(pUVar3,value,NULL);
                    if ((UnityEngine_Transform *)self->_Title != NULL) {
                      UVar8 = Transform__get_localScale
                                        ((UnityEngine_Transform *)self->_Title,NULL);
                      value_00.z = UVar8.z;
                      value_00.x = UVar8.x;
                      if ((self->_goldFever != NULL) &&
                         ((UnityEngine_Transform *)self->_Title != NULL)) {
                        fVar6 = ABS(UVar8.y);
                        if (self->_goldFever->_isFake != false) {
                          fVar6 = -ABS(UVar8.y);
                        }
                        value_00.y = fVar6;
                        Transform__set_localScale
                                  ((UnityEngine_Transform *)self->_Title,value_00,NULL);
                        pVVar4 = self->_goldFever;
                        if (pVVar4 != NULL) {
                          if (pVVar4->_isFake != false) {
                            fVar7 = pVVar4->_totalDuration;
                            fVar6 = Random__Range(-1.0,1.0,NULL);
                            lStack_48 = (longlong)
                                        TimeSpan__FromSeconds
                                                  ((double)(fVar7 * fVar6 * 100.0),NULL);
                            pUVar5 = self->_TimeLeft;
                            pvVar1 = (void *)func_0x0368822c(_TimeSpan_TypeInfo,&lStack_48);
                            pSVar2 = String__Format(_STR___0_mm___ss___ff__,pvVar1,NULL);
                            if (pUVar5 == NULL) goto LAB_0758ab1c;
                            (*pUVar5->klass->vt_set_text)(pUVar5,pSVar2,pUVar5->klass->mi_set_text);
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
LAB_0758ab1c:
  throw_null();
}
//@@ 0758abc4 VampireSurvivors.UI.GoldFeverUIManager$$Hide
void GoldFeverUIManager__Hide(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  void *extraout_x1;
  void *a1_00;
  if ((bRam000000000864f336 & 1) == 0) {
    bRam000000000864f336 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__HIDING_GOLD_FEVER_,NULL);
  if (self->_isActive != false) {
    GoldFeverUIManager__ExitTween(self,a1_00);
    self->_isActive = false;
  }
  return;
}
//@@ 0758b09c VampireSurvivors.UI.GoldFeverUIManager$$Show
void GoldFeverUIManager__Show(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  GoldFeverUIManager__IntroTween(self,a1);
  self->_isActive = true;
  self->IsGoldFeverShowing = true;
  return;
}
//@@ 0758b3e8 VampireSurvivors.UI.GoldFeverUIManager$$FormatTitle
void GoldFeverUIManager__FormatTitle(VampireSurvivors_UI_GoldFeverUIManager *self,int sig,void *a2)
{
  int iVar1;
  VampireSurvivors_GoldFeverController *self_00;
  UnityEngine_UI_Text *self_01;
  UnityEngine_Transform *pUVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  if (self->_goldFever == NULL) goto LAB_0758b658;
  iVar1 = GoldFeverController__GetTotalCoins(self->_goldFever,NULL);
  self_00 = self->_goldFever;
  if (iVar1 < 0x4e21) {
    if (self_00 == NULL) goto LAB_0758b658;
    iVar1 = GoldFeverController__GetTotalCoins(self_00,NULL);
    if (iVar1 < 0x2711) {
      if (self->_goldFever == NULL) goto LAB_0758b658;
      iVar1 = GoldFeverController__GetTotalCoins(self->_goldFever,NULL);
      if (iVar1 < 0x3e9) {
        if (self->_goldFever == NULL) goto LAB_0758b658;
        iVar1 = GoldFeverController__GetTotalCoins(self->_goldFever,NULL);
        if (100 < iVar1) {
          if (cRam000000000862eddc == '\0') {
            cRam000000000862eddc = '\x01';
          }
          uVar3 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
          uVar3 = CONCAT44((float)((ulong)uVar3 >> 0x20) * 1.35,(float)uVar3 * 1.35);
          fVar5 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 1.35;
          goto LAB_0758b614;
        }
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        uVar3 = NEON_fmov(0x3fa00000,4);
        fVar5 = 1.25;
      }
      else {
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        uVar3 = NEON_fmov(0x3fc00000,4);
        fVar5 = 1.5;
      }
      uVar7 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
      uVar3 = CONCAT44((float)((ulong)uVar7 >> 0x20) * (float)((ulong)uVar3 >> 0x20),
                       (float)uVar7 * (float)uVar3);
      fVar5 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * fVar5;
    }
    else {
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      uVar3 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
      fVar5 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14);
      fVar6 = (float)uVar3;
      fVar4 = (float)((ulong)uVar3 >> 0x20);
      uVar3 = CONCAT44(fVar4 + fVar4,fVar6 + fVar6);
      fVar5 = fVar5 + fVar5;
    }
  }
  else {
    if (self_00 == NULL) goto LAB_0758b658;
    iVar1 = GoldFeverController__GetTotalCoins(self_00,NULL);
    fVar5 = (float)(int)((float)iVar1 / 10000.0) * 0.15 + 1.0;
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    fVar6 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14);
    uVar3 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
    fVar4 = (float)uVar3;
    fVar8 = (float)((ulong)uVar3 >> 0x20);
    uVar3 = CONCAT44(fVar8 * 1.15 + fVar8 * fVar5,fVar4 * 1.15 + fVar4 * fVar5);
    fVar5 = fVar6 * 1.15 + fVar5 * fVar6;
  }
LAB_0758b614:
  self_01 = self->_RewardText;
  (self->_RewardScale).x = (float)(int)uVar3;
  (self->_RewardScale).y = (float)(int)((ulong)uVar3 >> 0x20);
  (self->_RewardScale).z = fVar5;
  if (((self_01 != NULL) &&
      (pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
      pUVar2 != NULL)) &&
     (pUVar2 = Transform__get_parent(pUVar2,NULL), pUVar2 != NULL)) {
    Transform__set_localScale(pUVar2,self->_RewardScale,NULL);
    return;
  }
LAB_0758b658:
  throw_null();
}
//@@ 0758b65c VampireSurvivors.UI.GoldFeverUIManager$$BuildEmitter
void GoldFeverUIManager__BuildEmitter(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *item;
  Particles_ParticleSystemConfig *self_00;
  List_void *self_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_ParticleSystem *pUVar4;
  UnityEngine_Transform *value;
  void *extraout_x1;
  Array_void *pAVar5;
  UnityEngine_ParticleSystem **ppUVar6;
  Particles_ParticleEmitterManager *self_02;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  ulong uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  UnityEngine_AnimationCurve *pUStack_1b8;
  UnityEngine_AnimationCurve *pUStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  UnityEngine_AnimationCurve *pUStack_f8;
  UnityEngine_AnimationCurve *pUStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_88;
  UnityEngine_AnimationCurve *pUStack_80;
  UnityEngine_AnimationCurve *pUStack_78;
  undefined8 uStack_70;
  Nullable_int NStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864f337 & 1) == 0) {
    bRam000000000864f337 = 1;
    a1 = extraout_x1;
  }
  if (self->_emitterBuilt != false) {
    return;
  }
  self_00 = (Particles_ParticleSystemConfig *)
            object_new(ParticleSystemConfig_TypeInfo,a1);
  ParticleSystemConfig___ctor(self_00,_STR__items_,NULL);
  NStack_68.hasValue = false;
  NStack_68._1_3_ = 0;
  NStack_68.value = 0;
  Nullable_int____ctor((Nullable_int)&NStack_68,0,_MI_Nullable_int___ctor__);
  if (self_00 != NULL) {
    self_00->_quantity = NStack_68;
    MinMaxCurve__op_Implicit(2000.0,NULL);
    (self_00->_lifespan).m_CurveMin = pUStack_80;
    (self_00->_lifespan).m_Mode = (undefined4)uStack_88;
    (self_00->_lifespan).m_CurveMultiplier = (float)uStack_88._4_4_;
    (self_00->_lifespan).m_ConstantMin = (float)(undefined4)uStack_70;
    (self_00->_lifespan).m_ConstantMax = (float)uStack_70._4_4_;
    (self_00->_lifespan).m_CurveMax = pUStack_78;
    self_01 = (List_void *)object_new(_List_string__TypeInfo);
    List_object____ctor(self_01,_MI_List_string___ctor__);
    item = _STR__CoinGold_png_;
    lVar2 = _MI_List_string__Add__;
    if (self_01 != NULL) {
      pAVar5 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_01->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (self_01,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        self_00->_frame = self_01;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        MinMaxCurve___ctor((int)&uStack_b0,1.0,0.0,NULL);
        uStack_c0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        uStack_148 = uStack_a8;
        uStack_150 = uStack_b0;
        uStack_138 = uStack_98;
        uStack_140 = uStack_a0;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_e0,(int)&uStack_150,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMultiplier + 3) = uStack_d8;
        *(undefined8 *)&self_00->_alpha = uStack_e0;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMax + 7) = uStack_c8;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_CurveMin + 7) = uStack_d0;
        *(undefined8 *)((long)&(self_00->_alpha).value.m_ConstantMax + 3) = uStack_c0;
        pUStack_f8 = NULL;
        uStack_100 = 0;
        uStack_e8 = 0;
        pUStack_f0 = NULL;
        MinMaxCurve___ctor((int)&uStack_100,225.0,315.0,NULL);
        (self_00->_angle).m_CurveMin = pUStack_f8;
        (self_00->_angle).m_Mode = (undefined4)uStack_100;
        (self_00->_angle).m_CurveMultiplier = (float)uStack_100._4_4_;
        (self_00->_angle).m_ConstantMin = (float)(undefined4)uStack_e8;
        (self_00->_angle).m_ConstantMax = (float)uStack_e8._4_4_;
        (self_00->_angle).m_CurveMax = pUStack_f0;
        uStack_118 = 0;
        uStack_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        MinMaxCurve___ctor((int)&uStack_120,225.0,275.0,NULL);
        uStack_130 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_138 = 0;
        uStack_140 = 0;
        uStack_198 = uStack_118;
        uStack_1a0 = uStack_120;
        uStack_188 = uStack_108;
        uStack_190 = uStack_110;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_150,(int)&uStack_1a0,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMultiplier + 3) = uStack_148;
        *(undefined8 *)&self_00->_speed = uStack_150;
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMax + 7) = uStack_138;
        *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMin + 7) = uStack_140;
        *(undefined8 *)((long)&(self_00->_speed).value.m_ConstantMax + 3) = uStack_130;
        uStack_168 = 0;
        uStack_170 = 0;
        uStack_158 = 0;
        uStack_160 = 0;
        MinMaxCurve___ctor((int)&uStack_170,2.0,0.0,NULL);
        uStack_180 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        uStack_1f8 = uStack_158;
        uStack_200 = uStack_160;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_1a0,(int)&uStack_210,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMultiplier + 3) = uStack_198;
        *(undefined8 *)&self_00->_scale = uStack_1a0;
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMax + 7) = uStack_188;
        *(undefined8 *)((long)&(self_00->_scale).value.m_CurveMin + 7) = uStack_190;
        *(undefined8 *)((long)&(self_00->_scale).value.m_ConstantMax + 3) = uStack_180;
        MinMaxCurve__op_Implicit(800.0,NULL);
        (self_00->_gravity).m_CurveMin = pUStack_1b8;
        (self_00->_gravity).m_Mode = (undefined4)uStack_1c0;
        (self_00->_gravity).m_CurveMultiplier = (float)uStack_1c0._4_4_;
        (self_00->_gravity).m_ConstantMin = (float)(undefined4)uStack_1a8;
        (self_00->_gravity).m_ConstantMax = (float)uStack_1a8._4_4_;
        (self_00->_gravity).m_CurveMax = pUStack_1b0;
        MinMaxCurve__op_Implicit(0.2,NULL);
        uStack_1f0 = 0;
        uStack_208 = 0;
        uStack_210 = 0;
        uStack_1f8 = 0;
        uStack_200 = 0;
        uStack_58 = uStack_1d8;
        uStack_60 = uStack_1e0;
        uStack_48 = uStack_1c8;
        uStack_50 = uStack_1d0;
        Nullable_ParticleSystem_MinMaxCurve____ctor
                  ((Nullable_int)&uStack_210,(int)&uStack_60,
                   _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMultiplier + 3) = uStack_208;
        *(undefined8 *)&self_00->_bounce = uStack_210;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMax + 7) = uStack_1f8;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_CurveMin + 7) = uStack_200;
        *(undefined8 *)((long)&(self_00->_bounce).value.m_ConstantMax + 3) = uStack_1f0;
        uStack_60 = uStack_60 & 0xffffffffffff0000;
        Nullable_bool____ctor((Nullable_int)&uStack_60,true,_MI_Nullable_bool___ctor__);
        self_00->_on = true;
        self_00->_collideBottom = uStack_60._0_2_;
        self_02 = self->_Emitter;
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_02 != NULL) {
          pUVar4 = ParticleEmitterManager__CreateEmitter
                             (self_02,self_00,pUVar3,NULL,NULL);
          ppUVar6 = &self->_particles;
          *ppUVar6 = pUVar4;
          if ((UnityEngine_Component *)*ppUVar6 != NULL) {
            pUVar3 = Component__get_transform((UnityEngine_Component *)*ppUVar6,NULL);
            value = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar3 != NULL) {
              Transform__set_parent(pUVar3,value,NULL);
              self->_emitterBuilt = true;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0758b0bc VampireSurvivors.UI.GoldFeverUIManager$$IntroTween
void GoldFeverUIManager__IntroTween(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 value_00;
  UnityEngine_Vector2 endValue;
  UnityEngine_Transform *pUVar1;
  UnityEngine_RectTransform *self_00;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_GameObject *self_01;
  void *pvVar3;
  UnityEngine_UI_Text *target;
  void *extraout_x1;
  UnityEngine_Vector3 value_01;
  if ((bRam000000000864f338 & 1) == 0) {
    bRam000000000864f338 = 1;
    a1 = extraout_x1;
  }
  if (self->_Lights != NULL) {
    GoldFeverFlashingLights__Show(self->_Lights,a1);
    if (self->_exitSequence1 != NULL) {
      TweenExtensions__Kill((DG_Tweening_Tween *)self->_exitSequence1,false,NULL);
    }
    if (self->_exitSequence2 != NULL) {
      TweenExtensions__Kill((DG_Tweening_Tween *)self->_exitSequence2,false,NULL);
    }
    if ((((self->_RewardText != NULL) &&
         (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_RewardText,NULL),
         pUVar1 != NULL)) &&
        (pUVar1 = Transform__get_parent(pUVar1,NULL), pUVar1 != NULL)
        ) && (self_00 = Component__GetComponent_object_
                                  ((UnityEngine_Component *)pUVar1,_MI_GetComponent_RectTransform___
                                  ), self_00 != NULL)) {
      value.x = (self->_RewardOriginPos).x;
      value.y = (self->_RewardOriginPos).y;
      RectTransform__set_anchoredPosition(self_00,value,NULL);
      pDVar2 = DOTweenModuleUI__DOFade(self->_RewardText,1.0,0.01,NULL);
      TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar2 = DOTweenModuleUI__DOFade(self->_TimeLeft,1.0,0.01,NULL);
      TweenExtensions__SetGameId(pDVar2,NULL);
      self_01 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      if (self_01 != NULL) {
        GameObject__SetActive(self_01,true,NULL);
        if (self->_Title != NULL) {
          value_00.x = (self->_TitleStartPos).x;
          value_00.y = (self->_TitleStartPos).y;
          RectTransform__set_anchoredPosition(self->_Title,value_00,NULL);
          endValue.x = (self->_TitleEndPos).x;
          endValue.y = (self->_TitleEndPos).y;
          pvVar3 = DOTweenModuleUI__DOAnchorPos(self->_Title,endValue,0.4,false,NULL);
          pDVar2 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,4,_MI_SetEase_TweenerCore_Vector2__Vector2__VectorOptions____);
          TweenExtensions__SetGameId(pDVar2,NULL);
          if ((self->_Title != NULL) &&
             (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_Title,NULL),
             pUVar1 != NULL)) {
            Transform__set_localScale
                      (pUVar1,(UnityEngine_Vector3)ZEXT812(0x3f0000003f000000),NULL);
            if (self->_Title != NULL) {
              pUVar1 = Component__get_transform((UnityEngine_Component *)self->_Title,NULL);
              pvVar3 = ShortcutExtensions__DOScale(pUVar1,1.0,0.4,NULL);
              pDVar2 = TweenSettingsExtensions__SetEase_object_
                                 (pvVar3,4,
                                  _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
              TweenExtensions__SetGameId(pDVar2,NULL);
              if (self->_Title != NULL) {
                target = Component__GetComponent_object_
                                   ((UnityEngine_Component *)self->_Title,_MI_GetComponent_Text___);
                pDVar2 = DOTweenModuleUI__DOFade(target,1.0,0.2,NULL);
                TweenExtensions__SetGameId(pDVar2,NULL);
                if (((self->_RewardText != NULL) &&
                    (pUVar1 = Component__get_transform
                                        ((UnityEngine_Component *)self->_RewardText,NULL),
                    pUVar1 != NULL)) &&
                   (pUVar1 = Transform__get_parent(pUVar1,NULL),
                   pUVar1 != NULL)) {
                  value_01.z = 1.0;
                  value_01.x = 1.0;
                  value_01.y = 0.0;
                  Transform__set_localScale(pUVar1,value_01,NULL);
                  if ((self->_RewardText != NULL) &&
                     (pUVar1 = Component__get_transform
                                         ((UnityEngine_Component *)self->_RewardText,NULL),
                     pUVar1 != NULL)) {
                    pUVar1 = Transform__get_parent(pUVar1,NULL);
                    pvVar3 = ShortcutExtensions__DOScaleY(pUVar1,1.0,0.4,NULL);
                    pDVar2 = TweenSettingsExtensions__SetEase_object_
                                       (pvVar3,4,
                                        _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____)
                    ;
                    TweenExtensions__SetGameId(pDVar2,NULL);
                    pvVar3 = DOTweenModuleUI__DOFade(self->_RewardText,1.0,0.4,NULL);
                    pDVar2 = TweenSettingsExtensions__SetEase_object_
                                       (pvVar3,4,
                                        _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
                    TweenExtensions__SetGameId(pDVar2,NULL);
                    pvVar3 = DOTweenModuleUI__DOFade
                                       ((UnityEngine_UI_Image *)self->_ProgressFill,1.0,0.4,
                                        NULL);
                    pDVar2 = TweenSettingsExtensions__SetEase_object_
                                       (pvVar3,4,
                                        _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
                    TweenExtensions__SetGameId(pDVar2,NULL);
                    pDVar2 = DOTweenModuleUI__DOFade
                                       ((UnityEngine_UI_Image *)self->_FillBackground,1.0,0.4,
                                        NULL);
                    TweenExtensions__SetGameId(pDVar2,NULL);
                    pDVar2 = DOTweenModuleUI__DOFade
                                       ((UnityEngine_UI_Image *)self->_Panel,1.0,0.4,NULL);
                    TweenExtensions__SetGameId(pDVar2,NULL);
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
//@@ 0758ac48 VampireSurvivors.UI.GoldFeverUIManager$$ExitTween
void GoldFeverUIManager__ExitTween(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  DG_Tweening_Sequence *pDVar1;
  UnityEngine_UI_Text *target;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *pDVar3;
  UnityEngine_Transform *pUVar4;
  void *t;
  void *extraout_x1;
  undefined8 *puVar5;
  void *object;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  if ((bRam000000000864f339 & 1) == 0) {
    bRam000000000864f339 = 1;
    a1 = extraout_x1;
  }
  if (self->_Lights != NULL) {
    GoldFeverFlashingLights__Exit(self->_Lights,a1);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar1 = DOTween__Sequence(NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_exitSequence1 = pDVar1;
    pDVar1 = DOTween__Sequence(NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_exitSequence2 = pDVar1;
    if (self->_Title != NULL) {
      pDVar1 = self->_exitSequence2;
      target = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_Title,_MI_GetComponent_Text___);
      pDVar2 = DOTweenModuleUI__DOFade(target,0.0,0.5,NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
      pDVar1 = self->_exitSequence2;
      pDVar2 = DOTweenModuleUI__DOFade(self->_RewardText,0.0,0.5,NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
      pDVar1 = self->_exitSequence2;
      pDVar2 = DOTweenModuleUI__DOFade(self->_TimeLeft,0.0,0.5,NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
      TweenSettingsExtensions__AppendInterval(self->_exitSequence2,0.5,NULL);
      pDVar1 = self->_exitSequence2;
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)_MI__ExitTween_b__33_0__,NULL);
      TweenSettingsExtensions__AppendCallback(pDVar1,pDVar3,NULL);
      TweenExtensions__Pause_object_(self->_exitSequence2,_MI_Pause_Sequence___);
      if (((self->_RewardText != NULL) &&
          (pUVar4 = Component__get_transform((UnityEngine_Component *)self->_RewardText,NULL)
          , pUVar4 != NULL)) &&
         (pUVar4 = Transform__get_parent(pUVar4,NULL), pUVar4 != NULL
         )) {
        pUVar4 = Component__GetComponent_object_
                           ((UnityEngine_Component *)pUVar4,_MI_GetComponent_RectTransform___);
        pDVar1 = self->_exitSequence1;
        pDVar2 = DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_Panel,0.0,0.2,NULL);
        TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
        pDVar1 = self->_exitSequence1;
        pDVar2 = DOTweenModuleUI__DOFade
                           ((UnityEngine_UI_Image *)self->_FillBackground,0.0,0.2,NULL);
        TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
        pDVar1 = self->_exitSequence1;
        t = DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_ProgressFill,0.0,0.2,NULL)
        ;
        puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar3 = (DG_Tweening_TweenCallback *)puVar5[1];
        if (pDVar3 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          object = (void *)*puVar5;
          pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar3,object,(int)_MI___c__ExitTween_b__33_1__,NULL);
          puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar5 = pDVar3;
        }
        pDVar2 = TweenSettingsExtensions__OnComplete_object_
                           (t,pDVar3,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
        TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
        if (pUVar4 != NULL) {
          pDVar1 = self->_exitSequence1;
          UVar7 = Transform__get_localScale(pUVar4,NULL);
          UVar8 = Transform__get_localScale(pUVar4,NULL);
          UVar7.x = UVar7.x + 0.5;
          UVar7.y = UVar8.y + 0.6;
          UVar7.z = 1.0;
          pDVar2 = ShortcutExtensions__DOScale(pUVar4,UVar7,0.5,NULL);
          TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
          pDVar1 = self->_exitSequence1;
          UVar6 = RectTransform__get_anchoredPosition
                            ((UnityEngine_RectTransform *)pUVar4,NULL);
          pDVar2 = DOTweenModuleUI__DOAnchorPosY
                             ((UnityEngine_RectTransform *)pUVar4,UVar6.y + 96.0,0.5,false,
                              NULL);
          TweenSettingsExtensions__Join(pDVar1,pDVar2,NULL);
          TweenSettingsExtensions__AppendInterval(self->_exitSequence1,1.5,NULL);
          pDVar1 = self->_exitSequence1;
          pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar3,self,(int)_MI__ExitTween_b__33_2__,NULL);
          TweenSettingsExtensions__AppendCallback(pDVar1,pDVar3,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0758ab20 VampireSurvivors.UI.GoldFeverUIManager$$Approach
float GoldFeverUIManager__Approach
                (VampireSurvivors_UI_GoldFeverUIManager *self,float start,float end,float shift,
                void *a4)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam000000000864f33a & 1) == 0) {
    bRam000000000864f33a = 1;
    a4 = extraout_x1;
  }
  if (start < end) {
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = Math__Min(start + shift,end,NULL);
    return fVar1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar1 = Math__Max(start - shift,end,NULL);
  return fVar1;
}
//@@ 0758bac8 VampireSurvivors.UI.GoldFeverUIManager$$.ctor
void GoldFeverUIManager___ctor(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 0758bad0 VampireSurvivors.UI.GoldFeverUIManager$$<ExitTween>b__33_0
void GoldFeverUIManager___ExitTween_b__33_0(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    GameObject__SetActive(self_00,false,NULL);
    self->IsGoldFeverShowing = false;
    return;
  }
  throw_null();
}
//@@ 0758bb00 VampireSurvivors.UI.GoldFeverUIManager$$<ExitTween>b__33_2
void GoldFeverUIManager___ExitTween_b__33_2(VampireSurvivors_UI_GoldFeverUIManager *self,void *a1)
{
  TweenExtensions__Play_object_(self->_exitSequence2,_MI_Play_Sequence___);
  return;
}
//@@ 0797fb14 VampireSurvivors.Objects.Items.Vacuum$$SetData
void Vacuum__SetData(Vacuum *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  Vacuum__OnRecycle(self,a1);
  return;
}
//@@ 0797fb30 VampireSurvivors.Objects.Items.Vacuum$$OnRecycle
void Vacuum__OnRecycle(Vacuum *self,void *a1)
{
  bool bVar1;
  void *frames;
  int fps;
  SpriteAnimation *self_00;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    bVar1 = SiloManager__get_HasSiloChoice(NULL);
    if (bVar1) {
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      frames = SpriteManager__GetAnimationFrames
                         (_STR__Pickup_Magnet__,0,3,_STR__WS_Items_,0,NULL);
      self_00 = self->_spriteAnimation;
      if (self_00 == NULL) goto LAB_0797fcbc;
      fps = 0x1e;
    }
    else {
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      frames = SpriteManager__GetAnimationFrames
                         (_STR__Vacuum_,1,3,(UnityEngine_Vector2)0x3f0000003f000000,_STR__items_,0,
                          false,NULL);
      self_00 = self->_spriteAnimation;
      if (self_00 == NULL) goto LAB_0797fcbc;
      fps = 10;
    }
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)self_00,_STR__Idle_,frames,fps,true,
               false,NULL,true,0.0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__SetAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,NULL);
      return;
    }
  }
LAB_0797fcbc:
  throw_null();
}
//@@ 0797fcc0 VampireSurvivors.Objects.Items.Vacuum$$GetTaken
void Vacuum__GetTaken(Vacuum *self,void *a1)
{
  SoundManager_c *pVVar1;
  CharacterController *pVVar2;
  void *self_00;
  undefined8 uStack_18;
  if (self->DisableGet != false) {
    return;
  }
  if (self->_gameManager != NULL) {
    GameManager__TurnOnVacuum(self->_gameManager,NULL);
    if (((self->_gameManager != NULL) &&
        (pVVar2 = GameManager__get_Player(self->_gameManager,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->_magnet != NULL)) {
      MagnetZone__PlayVFX(pVVar2->_magnet,NULL);
      (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
      (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      uStack_18 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_00 != NULL) {
        *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
        *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x1bbd,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        Pickup__GetTaken((Pickup *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0797fe10 VampireSurvivors.Objects.Items.Vacuum$$.ctor
void Vacuum___ctor(Vacuum *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008650dc5 & 1) == 0) {
    bRam0000000008650dc5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b201c8 VampireSurvivors.Objects.Items.OnslaughtPickup$$Awake
void OnslaughtPickup__Awake(OnslaughtPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b201f0 VampireSurvivors.Objects.Items.OnslaughtPickup$$Start
void OnslaughtPickup__Start(OnslaughtPickup *self,void *a1)
{
  System_Action *self_00;
  Zenject_SignalBus *self_01;
  Pickup__Start((Pickup *)self,NULL);
  self_01 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_ResumeTimeAndSpeed__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_ClearTimeStopSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_ClearTimeStopSignal___);
    return;
  }
  throw_null();
}
//@@ 07b202a0 VampireSurvivors.Objects.Items.OnslaughtPickup$$OnDestroy
void OnslaughtPickup__OnDestroy(OnslaughtPickup *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam00000000086519c9 & 1) == 0) {
    bRam00000000086519c9 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_ResumeTimeAndSpeed__,NULL);
  if (self_01 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_ClearTimeStopSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_ClearTimeStopSignal___);
    Pickup__OnDestroy((Pickup *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b20350 VampireSurvivors.Objects.Items.OnslaughtPickup$$TweenIntoTimeStopAndSpeedIncrease
void OnslaughtPickup__TweenIntoTimeStopAndSpeedIncrease
               (OnslaughtPickup *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *pvVar2;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween **ppDVar3;
  void *extraout_x1;
  float fVar4;
  if ((bRam00000000086519ca & 1) == 0) {
    bRam00000000086519ca = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
  }
  pDVar1 = OnslaughtPickup_TypeInfo->statics->_enemyTimeScaleTween;
  if (pDVar1 != NULL) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pvVar2 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor
            (pvVar2,self,(int)_MI__TweenIntoTimeStopAndSpeedIncrease_b__12_0__,NULL);
  self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor
            (self_00,self,(int)_MI__TweenIntoTimeStopAndSpeedIncrease_b__12_1__,NULL);
  fVar4 = self->_easeInDurationMS;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pvVar2 = DOTween__To(pvVar2,self_00,0.0,fVar4 * 0.001,NULL);
  self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_01,self,(int)_MI_StopTimeAndIncreaseSpeed__,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar2,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
  }
  ppDVar3 = &OnslaughtPickup_TypeInfo->statics->_enemyTimeScaleTween;
  *ppDVar3 = pDVar1;
  OnslaughtPickup_TypeInfo->statics->_tweeningOut = false;
  return;
}
//@@ 07b20564 VampireSurvivors.Objects.Items.OnslaughtPickup$$StopTimeAndIncreaseSpeed
void OnslaughtPickup__StopTimeAndIncreaseSpeed
               (OnslaughtPickup *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  UnityEngine_ParticleSystem *self_00;
  CharacterController *target;
  void *self_01;
  TimerSystem_Timer *pVVar4;
  System_Action *self_02;
  UnityEngine_GameObject *x;
  GenericStatusEffectEmitter *effectSource;
  float fVar5;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined8 uStack_48;
  if (self->_signalBus == NULL) goto LAB_07b20984;
  SignalBus__Fire_GameplaySignals_TimeStopSignal_
            (self->_signalBus,0x100,_MI_Fire_GameplaySignals_TimeStopSignal___);
  x = self->_vFXObject;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->_vFXObject == NULL) goto LAB_07b20984;
    GameObject__SetActive(self->_vFXObject,true,NULL);
    if (self->_vFXObject == NULL) goto LAB_07b20984;
    pUVar3 = GameObject__get_transform(self->_vFXObject,NULL);
    if ((self->_targetPlayer == NULL) ||
       (value = Component__get_transform((UnityEngine_Component *)self->_targetPlayer,NULL),
       pUVar3 == NULL)) goto LAB_07b20984;
    Transform__set_parent(pUVar3,value,NULL);
    if (self->_vFXObject == NULL) goto LAB_07b20984;
    pUVar3 = GameObject__get_transform(self->_vFXObject,NULL);
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    if (pUVar3 == NULL) goto LAB_07b20984;
    Transform__set_localPosition
              (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
    if (self->_vFXObject == NULL) goto LAB_07b20984;
    self_00 = GameObject__GetComponentInChildren_object_
                        (self->_vFXObject,_MI_GetComponentInChildren_ParticleSystem___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)self_00,NULL,NULL);
    if (bVar2) {
      if (self_00 == NULL) goto LAB_07b20984;
      ParticleSystem__Play(self_00,NULL);
    }
  }
  if (self->_gameManager != NULL) {
    target = GameManager__get_Player(self->_gameManager,NULL);
    if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
    }
    effectSource = OnslaughtPickup_TypeInfo->statics->OnslaughtStatusEffectEmitter;
    if (*(int *)&HastenedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    HastenedStatusEffect__MakeData
              ((StatusEffectData *)auStack_70,0.0,1.0,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_90._8_8_ = auStack_70._8_8_;
    auStack_90._0_8_ = auStack_70._0_8_;
    auStack_90._24_8_ = auStack_70._24_8_;
    auStack_90._16_8_ = auStack_70._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (target,effectSource,(StatusEffectData *)auStack_90,
               NULL,false,NULL);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
      fVar5 = Random__get_value(NULL);
      iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)self_01 + 0x20) = (fVar5 + -0.5) * 600.0;
      if (iVar1 == 0) {
      }
      SoundManager__PlaySound
                (0x139c,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      SoundManager__FadeAndStopSound(0x1390,0.2,NULL);
      pVVar4 = OnslaughtPickup_TypeInfo->statics->_expireSfxTimer;
      if (pVVar4 != NULL) {
        Timer__Cancel(pVVar4,NULL);
      }
      fVar5 = self->_preFireEndSfxTimeMs;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI_PlayEndSfx__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (10000.0 - fVar5,self_02,NULL,false,false,
                          NULL,0,NULL);
      if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
      }
      OnslaughtPickup_TypeInfo->statics->_expireSfxTimer = pVVar4;
      return;
    }
  }
LAB_07b20984:
  throw_null();
}
//@@ 07b20988 VampireSurvivors.Objects.Items.OnslaughtPickup$$ResumeTimeAndSpeed
void OnslaughtPickup__ResumeTimeAndSpeed
               (OnslaughtPickup *self,void *a1)
{
  bool bVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_Tween **ppDVar3;
  UnityEngine_GameObject *self_02;
  UnityEngine_ParticleSystem *self_03;
  System_Action *self_04;
  CharacterController *target;
  void *extraout_x1;
  GenericStatusEffectEmitter *effectSource;
  float fVar4;
  if ((bRam00000000086519cc & 1) == 0) {
    bRam00000000086519cc = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_DOGetter_float__TypeInfo,a1);
  DOGetter_float____ctor(self_00,self,(int)_MI__ResumeTimeAndSpeed_b__14_0__,NULL);
  self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_01,self,(int)_MI__ResumeTimeAndSpeed_b__14_1__,NULL);
  fVar4 = self->_easeOutDurationMS;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar2 = DOTween__To(self_00,self_01,1.0,fVar4 * 0.001,NULL);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
  }
  ppDVar3 = &OnslaughtPickup_TypeInfo->statics->_enemyTimeScaleTween;
  *ppDVar3 = pDVar2;
  self_02 = self->_vFXObject;
  OnslaughtPickup_TypeInfo->statics->_tweeningOut = true;
  if (self_02 != NULL) {
    self_03 = GameObject__GetComponentInChildren_object_
                        (self_02,_MI_GetComponentInChildren_ParticleSystem___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_03,NULL,NULL);
    if (bVar1) {
      if (self_03 == NULL) goto LAB_07b20c3c;
      ParticleSystem__Stop(self_03,NULL);
    }
    fVar4 = self->_vFXFadeOutTime;
    self_04 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_04,self,(int)_MI__ResumeTimeAndSpeed_b__14_2__,NULL);
    TimerHelper__RegisterSecs
              (fVar4,self_04,NULL,false,false,NULL,0,NULL)
    ;
    if (self->_gameManager != NULL) {
      target = GameManager__get_Player(self->_gameManager,NULL);
      if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
      }
      effectSource = OnslaughtPickup_TypeInfo->statics->OnslaughtStatusEffectEmitter;
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType(target,0xc,effectSource,NULL);
      return;
    }
  }
LAB_07b20c3c:
  throw_null();
}
//@@ 07b20c40 VampireSurvivors.Objects.Items.OnslaughtPickup$$PlayEndSfx
void OnslaughtPickup__PlayEndSfx(OnslaughtPickup *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam00000000086519cd & 1) == 0) {
    bRam00000000086519cd = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 600.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x13a1,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b20d3c VampireSurvivors.Objects.Items.OnslaughtPickup$$SetData
void OnslaughtPickup__SetData
               (OnslaughtPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  OnslaughtPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b20d58 VampireSurvivors.Objects.Items.OnslaughtPickup$$OnRecycle
void OnslaughtPickup__OnRecycle(OnslaughtPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Onslaught__,1,2,_STR__40K_Items_,2,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b20e68 VampireSurvivors.Objects.Items.OnslaughtPickup$$GetTaken
void OnslaughtPickup__GetTaken(OnslaughtPickup *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *self_00;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  float fVar3;
  undefined8 uStack_18;
  if ((bRam00000000086519cf & 1) == 0) {
    bRam00000000086519cf = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet != false) {
    return;
  }
  if (self->_gameManager == NULL) goto LAB_07b2101c;
  if (self->_gameManager->IsTimeStopped == false) {
    if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = TweenExtensions__IsActive
                      (OnslaughtPickup_TypeInfo->statics->_enemyTimeScaleTween,NULL);
    if (bVar2) {
      a1 = a1_00;
      if (*(int *)&OnslaughtPickup_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_00;
      }
      if (OnslaughtPickup_TypeInfo->statics->_tweeningOut != false) goto LAB_07b20ed0;
    }
    else {
      OnslaughtPickup__TweenIntoTimeStopAndSpeedIncrease(self,a1_00);
    }
  }
  else {
LAB_07b20ed0:
    OnslaughtPickup__StopTimeAndIncreaseSpeed(self,a1);
  }
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  Pickup__GetTaken((Pickup *)self,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_18 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    fVar3 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 600.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1390,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
LAB_07b2101c:
  throw_null();
}
//@@ 07b21020 VampireSurvivors.Objects.Items.OnslaughtPickup$$.ctor
void OnslaughtPickup___ctor(OnslaughtPickup *self,void *a1)
{
  int iVar1;
  Pickup_c *pVVar2;
  void *extraout_x1;
  if ((bRam00000000086519d0 & 1) == 0) {
    bRam00000000086519d0 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Pickup_TypeInfo;
  iVar1 = *(int *)&Pickup_TypeInfo->field_0xe4;
  self->_preFireEndSfxTimeMs = 1000.0;
  self->_vFXFadeOutTime = 1.0;
  self->_easeInDurationMS = 2000.0;
  self->_easeOutDurationMS = 1000.0;
  if (iVar1 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b21088 VampireSurvivors.Objects.Items.OnslaughtPickup$$.cctor
void OnslaughtPickup___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  GenericStatusEffectEmitter **ppWVar1;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  ppWVar1 = &OnslaughtPickup_TypeInfo->statics->OnslaughtStatusEffectEmitter;
  *ppWVar1 = self;
  return;
}
//@@ 07b210fc VampireSurvivors.Objects.Items.OnslaughtPickup$$<TweenIntoTimeStopAndSpeedIncrease>b__12_0
float OnslaughtPickup___TweenIntoTimeStopAndSpeedIncrease_b__12_0
                (OnslaughtPickup *self,void *a1)
{
  if (self->_gameManager != NULL) {
    return self->_gameManager->EnemyTimeScale;
  }
  throw_null();
}
//@@ 07b21114 VampireSurvivors.Objects.Items.OnslaughtPickup$$<TweenIntoTimeStopAndSpeedIncrease>b__12_1
void OnslaughtPickup___TweenIntoTimeStopAndSpeedIncrease_b__12_1
               (OnslaughtPickup *self,float x,void *a2)
{
  if (self->_gameManager != NULL) {
    self->_gameManager->EnemyTimeScale = x;
    return;
  }
  throw_null();
}
//@@ 07b2112c VampireSurvivors.Objects.Items.OnslaughtPickup$$<ResumeTimeAndSpeed>b__14_0
float OnslaughtPickup___ResumeTimeAndSpeed_b__14_0
                (OnslaughtPickup *self,void *a1)
{
  if (self->_gameManager != NULL) {
    return self->_gameManager->EnemyTimeScale;
  }
  throw_null();
}
//@@ 07b21144 VampireSurvivors.Objects.Items.OnslaughtPickup$$<ResumeTimeAndSpeed>b__14_1
void OnslaughtPickup___ResumeTimeAndSpeed_b__14_1
               (OnslaughtPickup *self,float x,void *a2)
{
  if (self->_gameManager != NULL) {
    self->_gameManager->EnemyTimeScale = x;
    return;
  }
  throw_null();
}
//@@ 07b2115c VampireSurvivors.Objects.Items.OnslaughtPickup$$<ResumeTimeAndSpeed>b__14_2
void OnslaughtPickup___ResumeTimeAndSpeed_b__14_2
               (OnslaughtPickup *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *value;
  void *extraout_x1;
  UnityEngine_GameObject *x;
  if ((bRam00000000086519d2 & 1) == 0) {
    bRam00000000086519d2 = 1;
    a1 = extraout_x1;
  }
  x = self->_vFXObject;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_vFXObject != NULL) {
      GameObject__SetActive(self->_vFXObject,false,NULL);
      if (self->_vFXObject != NULL) {
        self_00 = GameObject__get_transform(self->_vFXObject,NULL);
        value = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (self_00 != NULL) {
          Transform__set_parent(self_00,value,NULL);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07b6ce74 Wilson.Objects.Items.AquaGhyranisPickup$$Awake
void AquaGhyranisPickup__Awake(AquaGhyranisPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6ce9c Wilson.Objects.Items.AquaGhyranisPickup$$SetData
void AquaGhyranisPickup__SetData
               (AquaGhyranisPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  AquaGhyranisPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6ceb8 Wilson.Objects.Items.AquaGhyranisPickup$$OnRecycle
void AquaGhyranisPickup__OnRecycle(AquaGhyranisPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Aqua_Ghyranis_0_,0,4,_STR__AOS_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6cfc8 Wilson.Objects.Items.AquaGhyranisPickup$$GetTaken
void AquaGhyranisPickup__GetTaken(AquaGhyranisPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  ArcanaManager *self_00;
  CharacterController *pVVar2;
  void *self_01;
  GameManager *pVVar3;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (self_00 = pVVar3->_arcanaManager, self_00 == NULL
       )) goto LAB_07b6d180;
    if (self_00->_hasGlimmerlust == false) {
      pVVar2 = self->_targetPlayer;
      if (pVVar2 == NULL)
      goto LAB_07b6d180;
      (*pVVar2->klass->vt_RecoverHp)(self->Value,pVVar2,1,1,0,pVVar2->klass->mi_RecoverHp);
      if (self->_targetPlayer == NULL)
      goto LAB_07b6d180;
      CharacterController__SetInvulForMilliSeconds(self->_targetPlayer,300.0,NULL);
      if (self->_targetPlayer == NULL)
      goto LAB_07b6d180;
      CharacterController__ClearNegativeStatusEffects(self->_targetPlayer,false,NULL);
    }
    else {
      ArcanaManager__GlimmerlustPickupHp(self_00,self->Value,self->_targetPlayer,NULL);
    }
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_01 == NULL) {
LAB_07b6d180:
      throw_null();
    }
    *(undefined8 *)((long)self_01 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17d4,self_01,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b6d184 Wilson.Objects.Items.AquaGhyranisPickup$$.ctor
void AquaGhyranisPickup___ctor(AquaGhyranisPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c4f & 1) == 0) {
    bRam0000000008651c4f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6d1dc Wilson.Objects.Items.AquaGhyranisVesselPickup$$Awake
void AquaGhyranisVesselPickup__Awake(AquaGhyranisVesselPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6d204 Wilson.Objects.Items.AquaGhyranisVesselPickup$$SetData
void AquaGhyranisVesselPickup__SetData
               (AquaGhyranisVesselPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  AquaGhyranisVesselPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6d220 Wilson.Objects.Items.AquaGhyranisVesselPickup$$OnRecycle
void AquaGhyranisVesselPickup__OnRecycle
               (AquaGhyranisVesselPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Aqua_Ghyranis_Small_0_,1,4,_STR__AOS_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__Idle_,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b6d344 Wilson.Objects.Items.AquaGhyranisVesselPickup$$GetTaken
void AquaGhyranisVesselPickup__GetTaken
               (AquaGhyranisVesselPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  ArcanaManager *self_00;
  CharacterController *pVVar2;
  void *self_01;
  GameManager *pVVar3;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (self_00 = pVVar3->_arcanaManager, self_00 == NULL
       )) goto LAB_07b6d4fc;
    if (self_00->_hasGlimmerlust == false) {
      pVVar2 = self->_targetPlayer;
      if (pVVar2 == NULL)
      goto LAB_07b6d4fc;
      (*pVVar2->klass->vt_RecoverHp)(self->Value,pVVar2,1,1,0,pVVar2->klass->mi_RecoverHp);
      if (self->_targetPlayer == NULL)
      goto LAB_07b6d4fc;
      CharacterController__SetInvulForMilliSeconds(self->_targetPlayer,300.0,NULL);
      if (self->_targetPlayer == NULL)
      goto LAB_07b6d4fc;
      CharacterController__ClearNegativeStatusEffects(self->_targetPlayer,false,NULL);
    }
    else {
      ArcanaManager__GlimmerlustPickupHp(self_00,self->Value,self->_targetPlayer,NULL);
    }
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_01 == NULL) {
LAB_07b6d4fc:
      throw_null();
    }
    *(undefined8 *)((long)self_01 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17df,self_01,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b6d500 Wilson.Objects.Items.AquaGhyranisVesselPickup$$.ctor
void AquaGhyranisVesselPickup___ctor(AquaGhyranisVesselPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c52 & 1) == 0) {
    bRam0000000008651c52 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6d558 Wilson.Objects.Items.BlastTemplatePickup$$Awake
void BlastTemplatePickup__Awake(BlastTemplatePickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6d580 Wilson.Objects.Items.BlastTemplatePickup$$SetData
void BlastTemplatePickup__SetData
               (BlastTemplatePickup *self,int itemType,void *a2)
{
  Pickup__SetData((Pickup *)self,itemType,NULL);
  (*self->klass->vt_OnRecycle)(self,self->klass->mi_OnRecycle);
  return;
}
//@@ 07b6d5a8 Wilson.Objects.Items.BlastTemplatePickup$$OnRecycle
void BlastTemplatePickup__OnRecycle(BlastTemplatePickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_BlastTemplate__,1,3,_STR__40K_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6d6b8 Wilson.Objects.Items.BlastTemplatePickup$$GetTaken
void BlastTemplatePickup__GetTaken(BlastTemplatePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  QFSW_MOP2_ObjectPool *self_02;
  VFX_BlastTemplateVfx *pWVar2;
  System_Action *self_03;
  TimerSystem_Timer *pVVar3;
  void *self_04;
  float duration;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 position;
  undefined8 uStack_18;
  if (self->DisableGet != false) {
    return;
  }
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar4 = Transform__get_position(self_01,NULL);
    self_02 = HeroVfxManager__GetPool(0x138a,NULL);
    if (self_02 != NULL) {
      position.z = 0.0;
      position.x = (float)(int)UVar4._0_8_;
      position.y = (float)(int)(UVar4._0_8_ >> 0x20);
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_02,position,_MI_GetObjectComponent_BlastTemplateVfx___);
      self->_blastTemplateVfx = pWVar2;
      if (self->_blastTemplateVfx != NULL) {
        BlastTemplateVfx__SetParent(self->_blastTemplateVfx,self_01,NULL);
        if (self->_blastTemplateVfx != NULL) {
          BlastTemplateVfx__Play(self->_blastTemplateVfx,NULL);
          if (self->_damageTimer != NULL) {
            Timer__Cancel(self->_damageTimer,NULL);
          }
          if (self->_blastTemplateVfx != NULL) {
            duration = self->_blastTemplateVfx->DropInDuration;
            self_03 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_03,self,(int)_MI_BlastTemplateDamage__,NULL);
            pVVar3 = TimerHelper__RegisterSecs
                               (duration,self_03,NULL,false,false,
                                NULL,0,NULL);
            self->_damageTimer = pVVar3;
            (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
            (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
            Pickup__GetTaken((Pickup *)self,NULL);
            self_04 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_04,NULL);
            uStack_18 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
            pVVar1 = SoundManager_TypeInfo;
            if (self_04 != NULL) {
              *(undefined8 *)((long)self_04 + 0x14) = uStack_18;
              *(undefined4 *)((long)self_04 + 0x1c) = 0x3f800000;
              if (*(int *)&pVVar1->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (0x138d,self_04,500.0,4,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b6d90c Wilson.Objects.Items.BlastTemplatePickup$$BlastTemplateDamage
void BlastTemplatePickup__BlastTemplateDamage
               (BlastTemplatePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  GameManager *pVVar4;
  Stage *pVVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long *plStack_28;
  if ((bRam0000000008651c55 & 1) == 0) {
    bRam0000000008651c55 = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  plStack_28 = NULL;
  if (self->_gameManager != NULL) {
    pVVar5 = self->_gameManager->_stage;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (bVar2) {
      return;
    }
    if (self->_blastTemplateVfx != NULL) {
      fVar6 = BlastTemplateVfx__get_Scale(self->_blastTemplateVfx,NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (self->_blastTemplateVfx != NULL)) {
        pVVar5 = pVVar4->_stage;
        UVar7 = BlastTemplateVfx__get_Position(self->_blastTemplateVfx,NULL);
        if ((pVVar5 != NULL) &&
           (UVar7.y = (float)((ulong)UVar7 >> 0x20),
           pvVar3 = Stage__GetEnemiesInCircle
                              (pVVar5,UVar7,fVar6 * 1.75,NULL,false,NULL),
           pvVar3 != NULL)) {
          List_object___GetEnumerator(pvVar3,_MI_List_EnemyController__GetEnumerator__);
          uStack_48 = 0;
          puStack_40 = &uStack_38;
          while (bVar2 = Enumerator_object___MoveNext
                                   ((int)&uStack_38,_MI_Enumerator_EnemyController__MoveNext__),
                bVar2) {
            if (plStack_28 == NULL) {
              throw_null();
            }
            (**(code **)(*plStack_28 + 0x648))
                      (*(undefined4 *)((long)plStack_28 + 0x2b4),0,plStack_28,0,0x19,1,8,
                       *(undefined8 *)(*plStack_28 + 0x650));
          }
          Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_EnemyController__Dispose__);
          pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar3,NULL);
          uStack_48 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
          if (pvVar3 != NULL) {
            *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
            pVVar1 = SoundManager_TypeInfo;
            *(undefined4 *)((long)pvVar3 + 0x1c) = 0x3f800000;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x13a0,pvVar3,500.0,4,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b6dbcc Wilson.Objects.Items.BlastTemplatePickup$$.ctor
void BlastTemplatePickup___ctor(BlastTemplatePickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c56 & 1) == 0) {
    bRam0000000008651c56 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6dc24 Wilson.Objects.Items.BloodDropPickup$$Awake
void BloodDropPickup__Awake(BloodDropPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6dc4c Wilson.Objects.Items.BloodDropPickup$$SetData
void BloodDropPickup__SetData(BloodDropPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  BloodDropPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6dc68 Wilson.Objects.Items.BloodDropPickup$$OnRecycle
void BloodDropPickup__OnRecycle(BloodDropPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_BloodDrop_0_,1,4,_STR__WS_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6dd78 Wilson.Objects.Items.BloodDropPickup$$GetTaken
void BloodDropPickup__GetTaken(BloodDropPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  ArcanaManager *self_00;
  CharacterController *pVVar2;
  void *self_01;
  GameManager *pVVar3;
  undefined8 uStack_18;
  if (self->DisableGet != false) {
    return;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_arcanaManager, self_00 != NULL))
  {
    if (self_00->_hasGlimmerlust == false) {
      pVVar2 = self->_targetPlayer;
      if (pVVar2 == NULL)
      goto LAB_07b6defc;
      (*pVVar2->klass->vt_RecoverHp)(self->Value,pVVar2,1,1,0,pVVar2->klass->mi_RecoverHp);
    }
    else {
      ArcanaManager__GlimmerlustPickupHp(self_00,self->Value,self->_targetPlayer,NULL);
    }
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_18;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1389,self_01,500.0,5,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      Pickup__GetTaken((Pickup *)self,NULL);
      return;
    }
  }
LAB_07b6defc:
  throw_null();
}
//@@ 07b6df00 Wilson.Objects.Items.BloodDropPickup$$.ctor
void BloodDropPickup___ctor(BloodDropPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c59 & 1) == 0) {
    bRam0000000008651c59 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6df58 Wilson.Objects.Items.ChronomanticCogPickup$$Awake
void ChronomanticCogPickup__Awake(ChronomanticCogPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6df80 Wilson.Objects.Items.ChronomanticCogPickup$$SetData
void ChronomanticCogPickup__SetData
               (ChronomanticCogPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  ChronomanticCogPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6df9c Wilson.Objects.Items.ChronomanticCogPickup$$OnRecycle
void ChronomanticCogPickup__OnRecycle(ChronomanticCogPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c5a & 1) == 0) {
    bRam0000000008651c5a = 1;
    a1 = extraout_x1;
  }
  if (self->_spriteAnimation != NULL) {
    func_0x07bc56a4();
    return;
  }
  throw_null(0,a1);
}
//@@ 07b6e0ac Wilson.Objects.Items.ChronomanticCogPickup$$GetTaken
void ChronomanticCogPickup__GetTaken(ChronomanticCogPickup *self,void *a1)
{
  if (self->DisableGet != false) {
    return;
  }
  ChronomanticCogPickup__TryAddWeapon(self,a1);
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  Pickup__GetTaken((Pickup *)self,NULL);
  return;
}
//@@ 07b6e0fc Wilson.Objects.Items.ChronomanticCogPickup$$TryAddWeapon
void ChronomanticCogPickup__TryAddWeapon(ChronomanticCogPickup *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *pVVar2;
  ChronomanticCogWeapon *self_00;
  Zenject_SignalBus *self_01;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (pVVar2 = self->_targetPlayer->_weaponsManager,
     pVVar2 != NULL)) {
    self_00 = (ChronomanticCogWeapon *)
              CharacterWeaponsManager__GetWeaponByType(pVVar2,0x1799,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (bVar1) {
      pVStack_30 = self->_targetPlayer;
      self_01 = self->_signalBus;
      pvStack_28 = NULL;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1799);
      if (self_01 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_01,(int)pVStack_30,pvStack_28);
        if (((self->_targetPlayer != NULL)
            && (pVVar2 = self->_targetPlayer->_weaponsManager,
               pVVar2 != NULL)) &&
           (self_00 = (ChronomanticCogWeapon *)
                      CharacterWeaponsManager__GetWeaponByType(pVVar2,0x1799,true,NULL),
           self_00 != NULL)) {
          if (((byte)ChronomanticCogWeapon_TypeInfo->field_0x130 <=
               (byte)self_00->klass->field_0x130) &&
             (*(ChronomanticCogWeapon_c **)
               (*(long *)&self_00->klass->field_0xc8 +
                (ulong)(byte)ChronomanticCogWeapon_TypeInfo->field_0x130 * 8 + -8) ==
              ChronomanticCogWeapon_TypeInfo)) {
            ChronomanticCogWeapon__BeginEffect
                      (self_00,self->_enemySpeedDecrease,self->_playerSpeedIncrease,NULL);
            ChronomanticCogWeapon__SetDuration(self_00,self->_durationSeconds,NULL);
            return;
          }
          goto LAB_07b6e2bc;
        }
      }
    }
    else if (self_00 != NULL) {
      if (((byte)ChronomanticCogWeapon_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
         && (*(ChronomanticCogWeapon_c **)
              (*(long *)&self_00->klass->field_0xc8 +
               (ulong)(byte)ChronomanticCogWeapon_TypeInfo->field_0x130 * 8 + -8) ==
             ChronomanticCogWeapon_TypeInfo)) {
        ChronomanticCogWeapon__SetDuration(self_00,self->_durationSeconds,NULL);
        return;
      }
LAB_07b6e2bc:
      throw_cast(self_00);
    }
  }
  throw_null();
}
//@@ 07b6e2c4 Wilson.Objects.Items.ChronomanticCogPickup$$.ctor
void ChronomanticCogPickup___ctor(ChronomanticCogPickup *self,void *a1)
{
  int iVar1;
  Pickup_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651c5c & 1) == 0) {
    bRam0000000008651c5c = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Pickup_TypeInfo;
  self->_durationSeconds = 5.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_enemySpeedDecrease = -0.5;
  self->_playerSpeedIncrease = 0.5;
  if (iVar1 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6e330 Wilson.Objects.Items.EmeraldLifeswarmPickup$$get_Duration
float EmeraldLifeswarmPickup__get_Duration(void *a0)
{
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
  }
  return EmeraldLifeswarmPickup_TypeInfo->statics->Duration;
}
//@@ 07b6e388 Wilson.Objects.Items.EmeraldLifeswarmPickup$$set_Duration
void EmeraldLifeswarmPickup__set_Duration(float value,void *a1)
{
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
  }
  EmeraldLifeswarmPickup_TypeInfo->statics->Duration = value;
  return;
}
//@@ 07b6e3ec Wilson.Objects.Items.EmeraldLifeswarmPickup$$Awake
void EmeraldLifeswarmPickup__Awake(EmeraldLifeswarmPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6e414 Wilson.Objects.Items.EmeraldLifeswarmPickup$$SetData
void EmeraldLifeswarmPickup__SetData
               (EmeraldLifeswarmPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  EmeraldLifeswarmPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6e430 Wilson.Objects.Items.EmeraldLifeswarmPickup$$OnRecycle
void EmeraldLifeswarmPickup__OnRecycle(EmeraldLifeswarmPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_EmeraldLifeSwarm__,1,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6e540 Wilson.Objects.Items.EmeraldLifeswarmPickup$$GetTaken
void EmeraldLifeswarmPickup__GetTaken(EmeraldLifeswarmPickup *self,void *a1)
{
  bool bVar1;
  void *self_00;
  ArcanaManager *self_01;
  System_Action *self_02;
  void *extraout_x1;
  void *in_x2;
  GameManager *pVVar2;
  float duration;
  if ((bRam0000000008651c60 & 1) == 0) {
    bRam0000000008651c60 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass10_0_TypeInfo,a1);
  __c__DisplayClass10_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->DisableGet == false) {
      EmeraldLifeswarmPickup__ApplyPickupEffect(self,self->_targetPlayer,in_x2);
      (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
      (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
      Pickup__GetTaken((Pickup *)self,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (self_01 = pVVar2->_arcanaManager,
         self_01 == NULL)) goto LAB_07b6e6bc;
      bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_01,self->_targetPlayer,NULL);
      if (bVar1) {
        *(CharacterController **)((long)self_00 + 0x18) =
             self->_targetPlayer;
        duration = self->_healDurationSeconds;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self_00,(int)_MI___c__DisplayClass10_0__GetTaken_b__0__,NULL);
        TimerHelper__RegisterSecs
                  (duration,self_02,NULL,false,false,NULL,0,
                   NULL);
        return;
      }
    }
    return;
  }
LAB_07b6e6bc:
  throw_null();
}
//@@ 07b6e6c0 Wilson.Objects.Items.EmeraldLifeswarmPickup$$ApplyPickupEffect
void EmeraldLifeswarmPickup__ApplyPickupEffect
               (EmeraldLifeswarmPickup *self,
               CharacterController *character,void *a2)
{
  SoundManager_c *pVVar1;
  ArcanaManager *self_00;
  void *self_01;
  undefined1 *a2_00;
  GameManager *pVVar2;
  GenericStatusEffectEmitter *effectSource;
  float totalHeal;
  float fVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  a2_00 = auStack_80;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_arcanaManager, self_00 != NULL))
  {
    if (self_00->_hasGlimmerlust == false) {
      if (character == NULL)
      goto LAB_07b6e904;
      (*character->klass->vt_RecoverHp)(self->Value,character,1,1,0,character->klass->mi_RecoverHp);
      if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
      }
      fVar3 = self->_healDurationSeconds;
      totalHeal = self->_healAmountTotal;
      effectSource = EmeraldLifeswarmPickup_TypeInfo->statics->EmeraldLifeswarmStatusEffectEmitter;
      if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      HealingStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,fVar3 * 1000.0,
                 totalHeal,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (character,effectSource,(StatusEffectData *)auStack_80,
                 NULL,false,NULL);
    }
    else {
      a2_00 = NULL;
      ArcanaManager__GlimmerlustPickupHp
                (self_00,self->Value + self->_healAmountTotal,character,NULL);
    }
    EmeraldLifeswarmPickup__TryAddRetaliationWeapon(self,character,a2_00);
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    auStack_60._0_4_ = 0;
    auStack_60._4_4_ = 0.0;
    Nullable_float____ctor((Nullable_float)auStack_60,1.0,_MI_Nullable_float___ctor__);
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = auStack_60._0_8_;
      pVVar1 = SoundManager_TypeInfo;
      *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x17d9,self_01,500.0,5,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
LAB_07b6e904:
  throw_null();
}
//@@ 07b6eb98 Wilson.Objects.Items.EmeraldLifeswarmPickup$$FireAgain
void EmeraldLifeswarmPickup__FireAgain
               (EmeraldLifeswarmPickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  void *a2_00;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)character,NULL,NULL);
  if (bVar1) {
    EmeraldLifeswarmPickup__ApplyPickupEffect(self,character,a2_00);
    return;
  }
  return;
}
//@@ 07b6e908 Wilson.Objects.Items.EmeraldLifeswarmPickup$$TryAddRetaliationWeapon
void EmeraldLifeswarmPickup__TryAddRetaliationWeapon
               (EmeraldLifeswarmPickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  EmeraldLifeswarmRetaliationWeapon *self_00;
  System_String *str1;
  System_String *pSVar2;
  Zenject_SignalBus *self_01;
  float fVar3;
  CharacterController *pVStack_60;
  void *pvStack_58;
  fVar3 = self->_healDurationSeconds;
  pVStack_60 = NULL;
  pvStack_58 = NULL;
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008651c66 == '\0') {
    cRam0000000008651c66 = '\x01';
  }
  if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
  }
  EmeraldLifeswarmPickup_TypeInfo->statics->Duration = fVar3;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = (EmeraldLifeswarmRetaliationWeapon *)
              CharacterWeaponsManager__GetWeaponByType
                        (character->_weaponsManager,0x1795,true,NULL);
    pSVar2 = _STR__FOUND___;
    if (self_00 == NULL) {
      str1 = NULL;
    }
    else {
      str1 = (System_String *)(*self_00->klass->vt_ToString)(self_00,self_00->klass->mi_ToString);
    }
    pSVar2 = String__Concat(pSVar2,str1,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(pSVar2,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (bVar1) {
      self_01 = self->_signalBus;
      pvStack_58 = NULL;
      pVStack_60 = character;
      pvStack_58 = (void *)CONCAT44(pvStack_58._4_4_,0x1795);
      if (self_01 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_01,(int)pVStack_60,pvStack_58);
        return;
      }
    }
    else {
      if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam0000000008651a8e == '\0') {
        cRam0000000008651a8e = '\x01';
      }
      if (*(int *)&EmeraldLifeswarmPickup_TypeInfo->field_0xe4 == 0) {
      }
      if (self_00 != NULL) {
        if (((byte)EmeraldLifeswarmRetaliationWeapon_TypeInfo->field_0x130 <=
             (byte)self_00->klass->field_0x130) &&
           (*(EmeraldLifeswarmRetaliationWeapon_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)EmeraldLifeswarmRetaliationWeapon_TypeInfo->field_0x130 * 8 + -8) ==
            EmeraldLifeswarmRetaliationWeapon_TypeInfo)) {
          EmeraldLifeswarmRetaliationWeapon__SetDuration
                    (self_00,EmeraldLifeswarmPickup_TypeInfo->statics->Duration,NULL);
          return;
        }
        throw_cast(self_00);
      }
    }
  }
  throw_null();
}
//@@ 07b6ec20 Wilson.Objects.Items.EmeraldLifeswarmPickup$$.ctor
void EmeraldLifeswarmPickup___ctor(EmeraldLifeswarmPickup *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651c64 & 1) == 0) {
    bRam0000000008651c64 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_healDurationSeconds = 10.0;
  self->_healAmountTotal = 30.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6ec88 Wilson.Objects.Items.EmeraldLifeswarmPickup$$.cctor
void EmeraldLifeswarmPickup___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  GenericStatusEffectEmitter **ppWVar1;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  ppWVar1 = &EmeraldLifeswarmPickup_TypeInfo->statics->EmeraldLifeswarmStatusEffectEmitter;
  *ppWVar1 = self;
  return;
}
//@@ 07b6ed24 Wilson.Objects.Items.EverblazeCometPickup$$Awake
void EverblazeCometPickup__Awake(EverblazeCometPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6ed4c Wilson.Objects.Items.EverblazeCometPickup$$SetData
void EverblazeCometPickup__SetData
               (EverblazeCometPickup *self,int itemType,void *a2)
{
  Pickup__SetData((Pickup *)self,itemType,NULL);
  (*self->klass->vt_OnRecycle)(self,self->klass->mi_OnRecycle);
  return;
}
//@@ 07b6ed74 Wilson.Objects.Items.EverblazeCometPickup$$OnRecycle
void EverblazeCometPickup__OnRecycle(EverblazeCometPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Comet__,1,4,_STR__AOS_Items_,2,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6ee84 Wilson.Objects.Items.EverblazeCometPickup$$GetTaken
void EverblazeCometPickup__GetTaken(EverblazeCometPickup *self,void *a1)
{
  bool bVar1;
  void *self_00;
  ArcanaManager *self_01;
  System_Action *self_02;
  void *extraout_x1;
  void *in_x2;
  void *a3;
  GameManager *pVVar2;
  if ((bRam0000000008651c68 & 1) == 0) {
    bRam0000000008651c68 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass5_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->DisableGet != false) {
      return;
    }
    EverblazeCometPickup__TriggerCometWeapon(self,self->_targetPlayer,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (self_01 = pVVar2->_arcanaManager, self_01 != NULL
       )) {
      a3 = NULL;
      bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_01,self->_targetPlayer,NULL);
      if (bVar1) {
        *(CharacterController **)((long)self_00 + 0x18) =
             self->_targetPlayer;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self_00,(int)_MI___c__DisplayClass5_0__GetTaken_b__0__,NULL);
        a3 = NULL;
        TimerHelper__RegisterSecs
                  (3.0,self_02,NULL,false,false,NULL,0,
                   NULL);
      }
      EverblazeCometPickup__EverblazeCometDamage(self,true,1.8,a3);
      (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
      (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
      Pickup__GetTaken((Pickup *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b6f010 Wilson.Objects.Items.EverblazeCometPickup$$TriggerCometWeapon
void EverblazeCometPickup__TriggerCometWeapon
               (EverblazeCometPickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  EverblazeCometWeapon *self_00;
  Zenject_SignalBus *self_01;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = (EverblazeCometWeapon *)
              CharacterWeaponsManager__GetWeaponByType
                        (character->_weaponsManager,0x1780,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
    if (bVar1) {
      if (self_00 != NULL) {
        if (((byte)EverblazeCometWeapon_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
           && (*(EverblazeCometWeapon_c **)
                (*(long *)&self_00->klass->field_0xc8 +
                 (ulong)(byte)EverblazeCometWeapon_TypeInfo->field_0x130 * 8 + -8) ==
               EverblazeCometWeapon_TypeInfo)) {
          EverblazeCometWeapon__AddComet(self_00,NULL);
          return;
        }
      }
    }
    else {
      self_01 = self->_signalBus;
      pvStack_28 = NULL;
      pVStack_30 = character;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1780);
      if (self_01 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_01,(int)pVStack_30,pvStack_28);
        if (character->_weaponsManager != NULL) {
          CharacterWeaponsManager__GetWeaponByType
                    (character->_weaponsManager,0x1780,true,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b6f38c Wilson.Objects.Items.EverblazeCometPickup$$FireAgain
void EverblazeCometPickup__FireAgain
               (EverblazeCometPickup *self,
               CharacterController *c,void *a2)
{
  bool bVar1;
  void *a2_00;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)c,NULL,NULL);
  if (bVar1) {
    EverblazeCometPickup__TriggerCometWeapon(self,c,a2_00);
    EverblazeCometPickup__EverblazeCometDamage(self,true,1.8,a2_00);
    return;
  }
  return;
}
//@@ 07b6f160 Wilson.Objects.Items.EverblazeCometPickup$$EverblazeCometDamage
void EverblazeCometPickup__EverblazeCometDamage
               (EverblazeCometPickup *self,bool showVfx,float volume,void *a3)
{
  bool bVar1;
  void *self_00;
  PlayerOptionsData *pVVar2;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *self_02;
  QFSW_MOP2_ObjectPool *self_03;
  VFX_EverblazeCometVfx *self_04;
  System_Action *self_05;
  TimerSystem_Timer *pVVar3;
  undefined8 *puVar4;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 position;
  self_00 = (void *)object_new(___c__DisplayClass8_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if (self->_gameManager != NULL) {
      puVar4 = (undefined8 *)((long)self_00 + 0x10);
      *puVar4 = self->_gameManager->_stage;
      x = (UnityEngine_Object *)*puVar4;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality(x,NULL,NULL);
      if (bVar1) {
        return;
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 != NULL)) {
        if ((pVVar2->FlashingVFXEnabled == false) || (!showVfx)) {
LAB_07b6f300:
          if (self->_everblazeCometDamageTimer !=
              NULL) {
            Timer__Cancel(self->_everblazeCometDamageTimer,NULL);
          }
          self_05 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_05,self_00,(int)_MI___c__DisplayClass8_0__EverblazeCometDamage_b__0__,
                        NULL);
          pVVar3 = TimerHelper__RegisterMillis
                             (800.0,self_05,NULL,false,false,NULL
                              ,0,NULL);
          self->_everblazeCometDamageTimer = pVVar3;
          return;
        }
        self_01 = Camera__get_main(NULL);
        if ((self_01 != NULL) &&
           (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
           self_02 != NULL)) {
          UVar5 = Transform__get_position(self_02,NULL);
          self_03 = HeroVfxManager__GetPool(0x1389,NULL);
          if ((self_03 != NULL) &&
             (position.z = 0.0, position.x = (float)(int)UVar5._0_8_,
             position.y = (float)(int)(UVar5._0_8_ >> 0x20),
             self_04 = ObjectPool__GetObjectComponent_object_
                                 (self_03,position,_MI_GetObjectComponent_EverblazeCometVfx___),
             self_04 != NULL)) {
            EverblazeCometVfx__SetParent(self_04,self_02,NULL);
            EverblazeCometVfx__Play(self_04,volume,NULL);
            goto LAB_07b6f300;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b6f430 Wilson.Objects.Items.EverblazeCometPickup$$HasThengavar
bool EverblazeCometPickup__HasThengavar
               (EverblazeCometPickup *self,
               ThengavarWeapon *thengavar,void *a2)
{
  bool bVar1;
  CharacterWeaponsManager *self_00;
  ThengavarWeapon_c *pWVar2;
  ThengavarWeapon_c *pWVar3;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 != NULL)) {
    pWVar2 = (ThengavarWeapon_c *)
             CharacterWeaponsManager__GetWeaponByType(self_00,0x17ab,false,NULL);
    if (pWVar2 == NULL) {
      pWVar2 = NULL;
      thengavar->klass = NULL;
    }
    else {
      if ((byte)(*(Weapon_c **)&pWVar2->field_0x0)->field_0x130 <
          (byte)ThengavarWeapon_TypeInfo->field_0x130) {
        pWVar3 = NULL;
      }
      else {
        pWVar3 = pWVar2;
        if (*(ThengavarWeapon_c **)
             (*(long *)&(*(Weapon_c **)&pWVar2->field_0x0)->
                        field_0xc8 + (ulong)(byte)ThengavarWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            ThengavarWeapon_TypeInfo) {
          pWVar3 = NULL;
        }
      }
      thengavar->klass = pWVar3;
      if ((byte)(*(Weapon_c **)&pWVar2->field_0x0)->field_0x130 <
          (byte)ThengavarWeapon_TypeInfo->field_0x130) {
        pWVar2 = NULL;
      }
      else if (*(ThengavarWeapon_c **)
                (*(long *)&(*(Weapon_c **)&pWVar2->field_0x0)->
                           field_0xc8 + (ulong)(byte)ThengavarWeapon_TypeInfo->field_0x130 * 8 + -8)
               != ThengavarWeapon_TypeInfo) {
        pWVar2 = NULL;
      }
    }
    pWVar2 = thengavar->klass;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar2,NULL,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 07b6f550 Wilson.Objects.Items.EverblazeCometPickup$$.ctor
void EverblazeCometPickup___ctor(EverblazeCometPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c6d & 1) == 0) {
    bRam0000000008651c6d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6f750 Wilson.Objects.Items.FragGrenadePickup$$Awake
void FragGrenadePickup__Awake(FragGrenadePickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6f778 Wilson.Objects.Items.FragGrenadePickup$$GetTaken
void FragGrenadePickup__GetTaken(FragGrenadePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_18;
  if ((bRam0000000008651c6f & 1) == 0) {
    bRam0000000008651c6f = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    FragGrenadePickup__TryAddGrenade(self,a1);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x138e,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b6f8a0 Wilson.Objects.Items.FragGrenadePickup$$TryAddGrenade
void FragGrenadePickup__TryAddGrenade(FragGrenadePickup *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *self_00;
  FragGrenade *self_01;
  Zenject_SignalBus *self_02;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 != NULL)) {
    self_01 = (FragGrenade *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x1392,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
    if (bVar1) {
      if (self_01 != NULL) {
        if (((byte)FragGrenade_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) &&
           (*(FragGrenade_c **)
             (*(long *)&self_01->klass->field_0xc8 +
              (ulong)(byte)FragGrenade_TypeInfo->field_0x130 * 8 + -8) == FragGrenade_TypeInfo)) {
          FragGrenade__AddGrenade(self_01,NULL);
          return;
        }
      }
    }
    else {
      pVStack_30 = self->_targetPlayer;
      self_02 = self->_signalBus;
      pvStack_28 = NULL;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1392);
      if (self_02 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_02,(int)pVStack_30,pvStack_28);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6f9d8 Wilson.Objects.Items.FragGrenadePickup$$.ctor
void FragGrenadePickup___ctor(FragGrenadePickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c71 & 1) == 0) {
    bRam0000000008651c71 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6fa30 Wilson.Objects.Items.KrakGrenadePickup$$Awake
void KrakGrenadePickup__Awake(KrakGrenadePickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6fa58 Wilson.Objects.Items.KrakGrenadePickup$$SetData
void KrakGrenadePickup__SetData(KrakGrenadePickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  KrakGrenadePickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6fa74 Wilson.Objects.Items.KrakGrenadePickup$$OnRecycle
void KrakGrenadePickup__OnRecycle(KrakGrenadePickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_KrakGrenade__,0,3,_STR__40K_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6fb84 Wilson.Objects.Items.KrakGrenadePickup$$GetTaken
void KrakGrenadePickup__GetTaken(KrakGrenadePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_18;
  if ((bRam0000000008651c73 & 1) == 0) {
    bRam0000000008651c73 = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    KrakGrenadePickup__TryAddGrenade(self,a1);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1392,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b6fcac Wilson.Objects.Items.KrakGrenadePickup$$TryAddGrenade
void KrakGrenadePickup__TryAddGrenade(KrakGrenadePickup *self,void *a1)
{
  undefined1 auVar1 [16];
  bool bVar2;
  CharacterWeaponsManager *self_00;
  KrakGrenadeWeapon *self_01;
  Zenject_SignalBus *self_02;
  undefined1 auVar3 [16];
  CharacterController *pVStack_30;
  void *pvStack_28;
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651c74 & 1) == 0) {
    auVar3 = init_metadata(&MI_Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal___);
    bRam0000000008651c74 = 1;
  }
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager, auVar1._8_8_ = 0, auVar1._0_8_ = auVar3._8_8_,
     auVar3 = auVar1 << 0x40, self_00 != NULL)) {
    self_01 = (KrakGrenadeWeapon *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x13ba,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
    if ((bVar2) && (self_01 != NULL)) {
      if (((byte)KrakGrenadeWeapon_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) &&
         (*(KrakGrenadeWeapon_c **)
           (*(long *)&self_01->klass->field_0xc8 +
            (ulong)(byte)KrakGrenadeWeapon_TypeInfo->field_0x130 * 8 + -8) ==
          KrakGrenadeWeapon_TypeInfo)) {
        KrakGrenadeWeapon__AddGrenade(self_01,NULL);
        return;
      }
    }
    pVStack_30 = self->_targetPlayer;
    self_02 = self->_signalBus;
    pvStack_28 = NULL;
    auVar3 = write_barrier(&pVStack_30);
    pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13ba);
    if (self_02 != NULL) {
      SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                (self_02,(int)pVStack_30,pvStack_28);
      return;
    }
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07b6fde4 Wilson.Objects.Items.KrakGrenadePickup$$.ctor
void KrakGrenadePickup___ctor(KrakGrenadePickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c75 & 1) == 0) {
    bRam0000000008651c75 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b6fe3c Wilson.Objects.Items.MedicaeBagPickup$$Awake
void MedicaeBagPickup__Awake(MedicaeBagPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b6fe64 Wilson.Objects.Items.MedicaeBagPickup$$SetData
void MedicaeBagPickup__SetData(MedicaeBagPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  MedicaeBagPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b6fe80 Wilson.Objects.Items.MedicaeBagPickup$$OnRecycle
void MedicaeBagPickup__OnRecycle(MedicaeBagPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_MedicaeBag__,0,4,_STR__40K_Items_,2,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b6ff90 Wilson.Objects.Items.MedicaeBagPickup$$GetTaken
void MedicaeBagPickup__GetTaken(MedicaeBagPickup *self,void *a1)
{
  int iVar1;
  CharacterController *pVVar2;
  void *self_00;
  float fVar3;
  undefined8 uStack_18;
  if (self->DisableGet != false) {
    return;
  }
  pVVar2 = self->_targetPlayer;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_RecoverHp)(self->Value,pVVar2,1,1,0,pVVar2->klass->mi_RecoverHp);
    if (self->_targetPlayer != NULL) {
      CharacterController__SetInvulForMilliSeconds(self->_targetPlayer,300.0,NULL);
      if (self->_targetPlayer != NULL) {
        CharacterController__ClearNegativeStatusEffects(self->_targetPlayer,false,NULL);
        (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
        (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        uStack_18 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
        if (self_00 != NULL) {
          *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
          fVar3 = Random__get_value(NULL);
          iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
          *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 600.0;
          if (iVar1 == 0) {
          }
          SoundManager__PlaySound
                    (0x13a3,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          Pickup__GetTaken((Pickup *)self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b70118 Wilson.Objects.Items.MedicaeBagPickup$$.ctor
void MedicaeBagPickup___ctor(MedicaeBagPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c78 & 1) == 0) {
    bRam0000000008651c78 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b70170 Wilson.Objects.Items.MedipackPickup$$Awake
void MedipackPickup__Awake(MedipackPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b70198 Wilson.Objects.Items.MedipackPickup$$SetData
void MedipackPickup__SetData(MedipackPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  MedipackPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b701b4 Wilson.Objects.Items.MedipackPickup$$OnRecycle
void MedipackPickup__OnRecycle(MedipackPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_MedPack_0_,0,1,_STR__40K_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b702c4 Wilson.Objects.Items.MedipackPickup$$GetTaken
void MedipackPickup__GetTaken(MedipackPickup *self,void *a1)
{
  int iVar1;
  CharacterController *pVVar2;
  void *self_00;
  float fVar3;
  undefined8 uStack_18;
  if (self->DisableGet != false) {
    return;
  }
  pVVar2 = self->_targetPlayer;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_RecoverHp)(self->Value,pVVar2,1,1,0,pVVar2->klass->mi_RecoverHp);
    if (self->_targetPlayer != NULL) {
      CharacterController__SetInvulForMilliSeconds(self->_targetPlayer,300.0,NULL);
      if (self->_targetPlayer != NULL) {
        CharacterController__ClearNegativeStatusEffects(self->_targetPlayer,false,NULL);
        (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
        (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        uStack_18 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
        if (self_00 != NULL) {
          *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
          fVar3 = Random__get_value(NULL);
          iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
          *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 600.0;
          if (iVar1 == 0) {
          }
          SoundManager__PlaySound
                    (0x1389,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          Pickup__GetTaken((Pickup *)self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b7044c Wilson.Objects.Items.MedipackPickup$$.ctor
void MedipackPickup___ctor(MedipackPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c7b & 1) == 0) {
    bRam0000000008651c7b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b704a4 Wilson.Objects.Items.MeltaBombPickup$$Awake
void MeltaBombPickup__Awake(MeltaBombPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b704cc Wilson.Objects.Items.MeltaBombPickup$$SetData
void MeltaBombPickup__SetData(MeltaBombPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  MeltaBombPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b705f8 Wilson.Objects.Items.MeltaBombPickup$$GetTaken
void MeltaBombPickup__GetTaken(MeltaBombPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_18;
  if ((bRam0000000008651c7c & 1) == 0) {
    bRam0000000008651c7c = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    MeltaBombPickup__TryAddGrenade(self,a1);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1396,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b70720 Wilson.Objects.Items.MeltaBombPickup$$TryAddGrenade
void MeltaBombPickup__TryAddGrenade(MeltaBombPickup *self,void *a1)
{
  undefined1 auVar1 [16];
  bool bVar2;
  CharacterWeaponsManager *self_00;
  MeltaBombWeapon *self_01;
  Zenject_SignalBus *self_02;
  undefined1 auVar3 [16];
  CharacterController *pVStack_30;
  void *pvStack_28;
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651c7d & 1) == 0) {
    auVar3 = init_metadata(&MI_Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal___);
    bRam0000000008651c7d = 1;
  }
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager, auVar1._8_8_ = 0, auVar1._0_8_ = auVar3._8_8_,
     auVar3 = auVar1 << 0x40, self_00 != NULL)) {
    self_01 = (MeltaBombWeapon *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x13bf,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
    if (bVar2) {
      if (self_01 != NULL) {
        if (((byte)MeltaBombWeapon_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) &&
           (*(MeltaBombWeapon_c **)
             (*(long *)&self_01->klass->field_0xc8 +
              (ulong)(byte)MeltaBombWeapon_TypeInfo->field_0x130 * 8 + -8) ==
            MeltaBombWeapon_TypeInfo)) {
          MeltaBombWeapon__AddGrenade(self_01,NULL);
          return;
        }
      }
    }
    else {
      pVStack_30 = self->_targetPlayer;
      self_02 = self->_signalBus;
      pvStack_28 = NULL;
      auVar3 = write_barrier(&pVStack_30);
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x13bf);
      if (self_02 == NULL) goto LAB_07b70854;
      SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                (self_02,(int)pVStack_30,pvStack_28);
    }
    return;
  }
LAB_07b70854:
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07b704e8 Wilson.Objects.Items.MeltaBombPickup$$OnRecycle
void MeltaBombPickup__OnRecycle(MeltaBombPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_MeltaBomb__,0,3,_STR__40k_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b70858 Wilson.Objects.Items.MeltaBombPickup$$.ctor
void MeltaBombPickup___ctor(MeltaBombPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c7f & 1) == 0) {
    bRam0000000008651c7f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b708b0 Wilson.Objects.Items.MutagenPickup$$SetData
void MutagenPickup__SetData(MutagenPickup *self,int itemType,void *a2)
{
  void *a1;
  PickupGoldenEgg__SetData
            ((PickupGoldenEgg *)self,itemType,NULL);
  MutagenPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b708cc Wilson.Objects.Items.MutagenPickup$$OnRecycle
void MutagenPickup__OnRecycle(MutagenPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__Pickup_Mutagen__,0,2,_STR__40k_Items_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b709dc Wilson.Objects.Items.MutagenPickup$$GetTaken
void MutagenPickup__GetTaken(MutagenPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (5000,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL);
    PickupGoldenEgg__GetTaken((PickupGoldenEgg *)self,NULL);
  }
  return;
}
//@@ 07b70af4 Wilson.Objects.Items.MutagenPickup$$.ctor
void MutagenPickup___ctor(MutagenPickup *self,void *a1)
{
  PickupGoldenEgg___ctor((PickupGoldenEgg *)self,NULL);
  return;
}
//@@ 07b70afc Wilson.Objects.Items.PrismaticPalisadePickup$$Awake
void PrismaticPalisadePickup__Awake(PrismaticPalisadePickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b70b24 Wilson.Objects.Items.PrismaticPalisadePickup$$SetData
void PrismaticPalisadePickup__SetData
               (PrismaticPalisadePickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  PrismaticPalisadePickup__OnRecycle(self,a1);
  return;
}
//@@ 07b70b40 Wilson.Objects.Items.PrismaticPalisadePickup$$OnRecycle
void PrismaticPalisadePickup__OnRecycle(PrismaticPalisadePickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_PrismaticPalisade__,1,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b70c50 Wilson.Objects.Items.PrismaticPalisadePickup$$GetTaken
void PrismaticPalisadePickup__GetTaken(PrismaticPalisadePickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *in_x2;
  undefined8 uStack_18;
  if (self->DisableGet == false) {
    PrismaticPalisadePickup__TryAddWeapon(self,self->_targetPlayer,in_x2);
    (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
    (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
    Pickup__GetTaken((Pickup *)self,NULL);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x17da,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
  }
  return;
}
//@@ 07b70d7c Wilson.Objects.Items.PrismaticPalisadePickup$$TryAddWeapon
void PrismaticPalisadePickup__TryAddWeapon
               (PrismaticPalisadePickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  void *self_00;
  PrismaticPalisadeWeapon *self_01;
  ArcanaManager *self_02;
  System_Action *self_03;
  GameManager *pVVar2;
  Zenject_SignalBus *pZVar3;
  CharacterController *pVStack_40;
  void *pvStack_38;
  pVStack_40 = NULL;
  pvStack_38 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass4_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if ((character != NULL) &&
       (character->_weaponsManager != NULL)) {
      self_01 = (PrismaticPalisadeWeapon *)
                CharacterWeaponsManager__GetWeaponByType
                          (character->_weaponsManager,0x1796,true,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,
                                  NULL);
      if (bVar1) {
        pZVar3 = self->_signalBus;
        pvStack_38 = NULL;
        pVStack_40 = character;
        pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,0x1796);
        if (pZVar3 == NULL) goto LAB_07b7102c;
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (pZVar3,(int)pVStack_40,pvStack_38);
        if (character->_weaponsManager == NULL)
        goto LAB_07b7102c;
        self_01 = (PrismaticPalisadeWeapon *)
                  CharacterWeaponsManager__GetWeaponByType
                            (character->_weaponsManager,0x1796,true,NULL);
        if (self_01 != NULL) {
          if (((byte)self_01->klass->field_0x130 <
               (byte)PrismaticPalisadeWeapon_TypeInfo->field_0x130) ||
             (*(PrismaticPalisadeWeapon_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)PrismaticPalisadeWeapon_TypeInfo->field_0x130 * 8 + -8) !=
              PrismaticPalisadeWeapon_TypeInfo)) goto LAB_07b71030;
        }
      }
      else {
        if (self_01 == NULL) goto LAB_07b7102c;
        if (((byte)self_01->klass->field_0x130 < (byte)PrismaticPalisadeWeapon_TypeInfo->field_0x130
            ) || (*(PrismaticPalisadeWeapon_c **)
                   (*(long *)&self_01->klass->field_0xc8 +
                    (ulong)(byte)PrismaticPalisadeWeapon_TypeInfo->field_0x130 * 8 + -8) !=
                  PrismaticPalisadeWeapon_TypeInfo)) {
LAB_07b71030:
          throw_cast(self_01);
        }
        if (self_01->_isActive == false) {
          pZVar3 = self->_signalBus;
          pvStack_38 = NULL;
          pVStack_40 = character;
          pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,0x1796);
          if (pZVar3 != NULL) {
            SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                      (pZVar3,(int)pVStack_40,pvStack_38);
            return;
          }
          goto LAB_07b7102c;
        }
        PrismaticPalisadeWeapon__ReplenishTimer(self_01,NULL);
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (self_02 = pVVar2->_arcanaManager,
         self_02 != NULL)) {
        bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_02,self->_targetPlayer,NULL)
        ;
        if (bVar1) {
          *(CharacterController **)((long)self_00 + 0x18) =
               self->_targetPlayer;
          self_03 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass4_0__TryAddWeapon_b__0__,
                        NULL);
          if (self_01 == NULL) goto LAB_07b7102c;
          self_01->OnPalisadeRemoved = self_03;
        }
        return;
      }
    }
  }
LAB_07b7102c:
  throw_null();
}
//@@ 07b71040 Wilson.Objects.Items.PrismaticPalisadePickup$$FireAgain
void PrismaticPalisadePickup__FireAgain
               (PrismaticPalisadePickup *self,
               CharacterController *character,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *self_00;
  undefined *a2_00;
  undefined8 uStack_28;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality
                    ((UnityEngine_Object *)character,NULL,NULL);
  if (bVar2) {
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    a2_00 = &UNK_00000005;
    SoundManager__PlaySound
              (0x17da,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,NULL
              );
    PrismaticPalisadePickup__TryAddWeapon(self,character,a2_00);
  }
  return;
}
//@@ 07b71174 Wilson.Objects.Items.PrismaticPalisadePickup$$.ctor
void PrismaticPalisadePickup___ctor(PrismaticPalisadePickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c86 & 1) == 0) {
    bRam0000000008651c86 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b711e8 Wilson.Objects.Items.PurpleSunOfShyishPickup$$Awake
void PurpleSunOfShyishPickup__Awake(PurpleSunOfShyishPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b71210 Wilson.Objects.Items.PurpleSunOfShyishPickup$$SetData
void PurpleSunOfShyishPickup__SetData
               (PurpleSunOfShyishPickup *self,int itemType,void *a2)
{
  Pickup__SetData((Pickup *)self,itemType,NULL);
  (*self->klass->vt_OnRecycle)(self,self->klass->mi_OnRecycle);
  return;
}
//@@ 07b71238 Wilson.Objects.Items.PurpleSunOfShyishPickup$$OnRecycle
void PurpleSunOfShyishPickup__OnRecycle(PurpleSunOfShyishPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_PurpleSun__,0,4,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b71348 Wilson.Objects.Items.PurpleSunOfShyishPickup$$GetTaken
void PurpleSunOfShyishPickup__GetTaken(PurpleSunOfShyishPickup *self,void *a1)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Transform *self_01;
  EnemyController *self_02;
  ArcanaManager *self_03;
  void *self_04;
  void *extraout_x1;
  GameManager *pVVar2;
  ArcadeTransform *pAVar3;
  undefined8 *puVar4;
  Stage *self_05;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar5;
  if ((bRam0000000008651c88 & 1) == 0) {
    bRam0000000008651c88 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass3_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->DisableGet != false) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      self_05 = pVVar2->_stage;
      self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_01 != NULL) {
        UVar5 = Transform__get_position(self_01,NULL);
        v = float2__op_Implicit(UVar5._0_8_,NULL);
        if (self->body != NULL) {
          pAVar3 = self->body->_transform;
          if (pAVar3 == NULL) goto LAB_07b71588;
          *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = v;
        }
        spawnPos = float2__op_Implicit(v,NULL);
        if (self_05 != NULL) {
          self_02 = Stage__SpawnEnemy_object_
                              (self_05,0x1af4,spawnPos,_MI_SpawnEnemy_EnemyController___);
          if (self_02 != NULL) {
            if (((byte)self_02->klass->field_0x130 <
                 (byte)EnemyPurpleSunOfShyish_TypeInfo->field_0x130) ||
               (*(EnemyPurpleSunOfShyish_c **)
                 (*(long *)&self_02->klass->field_0xc8 +
                  (ulong)(byte)EnemyPurpleSunOfShyish_TypeInfo->field_0x130 * 8 + -8) !=
                EnemyPurpleSunOfShyish_TypeInfo)) {
              throw_cast(self_02);
            }
          }
          (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
          (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
          Pickup__GetTaken((Pickup *)self,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != NULL) &&
             (self_03 = pVVar2->_arcanaManager,
             self_03 != NULL)) {
            bVar1 = ArcanaManager__CheckNecroquakeDoubleTrigger
                              (self_03,self->_targetPlayer,NULL);
            if (!bVar1) {
              return;
            }
            *(CharacterController **)((long)self_00 + 0x18) =
                 self->_targetPlayer;
            puVar4 = (undefined8 *)((long)self_00 + 0x20);
            *puVar4 = 0;
            self_04 = (void *)object_new(_Action_EnemyController__TypeInfo);
            Action_object____ctor
                      (self_04,self_00,(int)_MI___c__DisplayClass3_0__GetTaken_b__0__,NULL);
            *puVar4 = self_04;
            if (self_02 != NULL) {
              EnemyController__add_OnDespawn(self_02,(void *)*puVar4,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_07b71588:
  throw_null();
}
//@@ 07b7159c Wilson.Objects.Items.PurpleSunOfShyishPickup$$FireAgain
void PurpleSunOfShyishPickup__FireAgain
               (PurpleSunOfShyishPickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  GameManager *pVVar2;
  ArcadeTransform *pAVar3;
  Stage *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)character,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (character != NULL)) {
    self_01 = pVVar2->_stage;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)character,NULL);
    if (self_00 != NULL) {
      UVar4 = Transform__get_position(self_00,NULL);
      v = float2__op_Implicit(UVar4._0_8_,NULL);
      if (character->body != NULL) {
        pAVar3 = character->body->_transform;
        if (pAVar3 == NULL) goto LAB_07b71698;
        *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = v;
      }
      spawnPos = float2__op_Implicit(v,NULL);
      if (self_01 != NULL) {
        Stage__SpawnEnemy_object_(self_01,0x1af4,spawnPos,_MI_SpawnEnemy_EnemyController___);
        return;
      }
    }
  }
LAB_07b71698:
  throw_null();
}
//@@ 07b7169c Wilson.Objects.Items.PurpleSunOfShyishPickup$$.ctor
void PurpleSunOfShyishPickup___ctor(PurpleSunOfShyishPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c8a & 1) == 0) {
    bRam0000000008651c8a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b71734 Wilson.Objects.Items.QuicksilverBladesPickup$$Awake
void QuicksilverBladesPickup__Awake(QuicksilverBladesPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b7175c Wilson.Objects.Items.QuicksilverBladesPickup$$SetData
void QuicksilverBladesPickup__SetData
               (QuicksilverBladesPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  QuicksilverBladesPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b71778 Wilson.Objects.Items.QuicksilverBladesPickup$$OnRecycle
void QuicksilverBladesPickup__OnRecycle(QuicksilverBladesPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_QuicksilverBlades__,0,6,_STR__AOS_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b71888 Wilson.Objects.Items.QuicksilverBladesPickup$$GetTaken
void QuicksilverBladesPickup__GetTaken(QuicksilverBladesPickup *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *self_00;
  void *self_01;
  ArcanaManager *self_02;
  System_Action *self_03;
  void *extraout_x1;
  undefined *a2;
  GameManager *pVVar3;
  float fVar4;
  undefined8 uStack_28;
  if ((bRam0000000008651c8c & 1) == 0) {
    bRam0000000008651c8c = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass4_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->DisableGet != false) {
      return;
    }
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    if (self_01 != NULL) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
      fVar4 = Random__get_value(NULL);
      iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)self_01 + 0x20) = (fVar4 + -0.5) * 600.0;
      if (iVar1 == 0) {
      }
      a2 = &UNK_0000000a;
      SoundManager__PlaySound
                (0x17e3,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      QuicksilverBladesPickup__TryAddWeapon(self,self->_targetPlayer,a2);
      (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
      (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
      Pickup__GetTaken((Pickup *)self,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != NULL) &&
         (self_02 = pVVar3->_arcanaManager,
         self_02 != NULL)) {
        bVar2 = ArcanaManager__CheckNecroquakeDoubleTrigger(self_02,self->_targetPlayer,NULL)
        ;
        if (!bVar2) {
          return;
        }
        *(CharacterController **)((long)self_00 + 0x18) =
             self->_targetPlayer;
        fVar4 = self->_durationSeconds;
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass4_0__GetTaken_b__0__,NULL);
        TimerHelper__RegisterSecs
                  (fVar4,self_03,NULL,false,false,NULL,0,
                   NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b71ca0 Wilson.Objects.Items.QuicksilverBladesPickup$$FireAgain
void QuicksilverBladesPickup__FireAgain
               (QuicksilverBladesPickup *self,
               CharacterController *character,void *a2)
{
  QuicksilverBladesPickup__TryAddWeapon(self,character,a2);
  return;
}
//@@ 07b71acc Wilson.Objects.Items.QuicksilverBladesPickup$$TryAddWeapon
void QuicksilverBladesPickup__TryAddWeapon
               (QuicksilverBladesPickup *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  CharacterWeaponsManager *self_00;
  QuicksilverSwordsWeapon *pWVar2;
  Zenject_SignalBus *self_01;
  CharacterController *pVStack_30;
  void *pvStack_28;
  pVStack_30 = NULL;
  pvStack_28 = NULL;
  if ((self->_targetPlayer != NULL) &&
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 != NULL)) {
    pWVar2 = (QuicksilverSwordsWeapon *)
             CharacterWeaponsManager__GetWeaponByType(self_00,0x1775,true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL);
    if (bVar1) {
      self_01 = self->_signalBus;
      pvStack_28 = NULL;
      pVStack_30 = character;
      pvStack_28 = (void *)CONCAT44(pvStack_28._4_4_,0x1775);
      if (self_01 != NULL) {
        SignalBus__Fire_GameplaySignals_AddHiddenWeaponToCharacterSignal_
                  (self_01,(int)pVStack_30,pvStack_28);
        if (((character != NULL) &&
            (character->_weaponsManager != NULL))
           && (pWVar2 = (QuicksilverSwordsWeapon *)
                        CharacterWeaponsManager__GetWeaponByType
                                  (character->_weaponsManager,0x1775,true,NULL),
              pWVar2 != NULL)) {
          if (((byte)QuicksilverSwordsWeapon_TypeInfo->field_0x130 <=
               (byte)pWVar2->klass->field_0x130) &&
             (*(QuicksilverSwordsWeapon_c **)
               (*(long *)&pWVar2->klass->field_0xc8 +
                (ulong)(byte)QuicksilverSwordsWeapon_TypeInfo->field_0x130 * 8 + -8) ==
              QuicksilverSwordsWeapon_TypeInfo)) {
            QuicksilverSwordsWeapon__BeginEffect(pWVar2,NULL);
            QuicksilverSwordsWeapon__SetDuration(pWVar2,self->_durationSeconds,NULL);
            return;
          }
          throw_cast(pWVar2);
        }
      }
    }
    else if (pWVar2 != NULL) {
      if (((byte)QuicksilverSwordsWeapon_TypeInfo->field_0x130 <= (byte)pWVar2->klass->field_0x130)
         && (*(QuicksilverSwordsWeapon_c **)
              (*(long *)&pWVar2->klass->field_0xc8 +
               (ulong)(byte)QuicksilverSwordsWeapon_TypeInfo->field_0x130 * 8 + -8) ==
             QuicksilverSwordsWeapon_TypeInfo)) {
        QuicksilverSwordsWeapon__BeginEffect(pWVar2,NULL);
        QuicksilverSwordsWeapon__SetDuration(pWVar2,self->_durationSeconds,NULL);
        return;
      }
      throw_cast(pWVar2);
    }
  }
  throw_null();
}
//@@ 07b71ca4 Wilson.Objects.Items.QuicksilverBladesPickup$$.ctor
void QuicksilverBladesPickup___ctor(QuicksilverBladesPickup *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651c8e & 1) == 0) {
    bRam0000000008651c8e = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_durationSeconds = 8.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b71d20 Wilson.Objects.Items.RecaffPickup$$Awake
void RecaffPickup__Awake(RecaffPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 07b71d48 Wilson.Objects.Items.RecaffPickup$$SetData
void RecaffPickup__SetData(RecaffPickup *self,int itemType,void *a2)
{
  void *a1;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  RecaffPickup__OnRecycle(self,a1);
  return;
}
//@@ 07b71d64 Wilson.Objects.Items.RecaffPickup$$OnRecycle
void RecaffPickup__OnRecycle(RecaffPickup *self,void *a1)
{
  void *frames;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimation
                       (_STR__Pickup_Recaff__,0,3,_STR__40K_Items_,true,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__Idle_
                 ,frames,10,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__Idle_,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b71e74 Wilson.Objects.Items.RecaffPickup$$GetTaken
void RecaffPickup__GetTaken(RecaffPickup *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  CharacterController *self_01;
  float fVar2;
  float fVar3;
  undefined8 uStack_28;
  if (self->DisableGet != false) {
    return;
  }
  self_01 = self->_targetPlayer;
  if ((self_01 != NULL) &&
     (self_01->_playerStats != NULL)) {
    fVar3 = self->_woundsIncrease;
    fVar2 = EggFloat__op_Implicit(self_01->_playerStats->MaxHp,NULL);
    CharacterController__AddValueToAttribute(self_01,0x1b5c,fVar3 * fVar2,NULL);
    if (self->_targetPlayer != NULL) {
      CharacterController__DisplayStatChangeIcon
                (self->_targetPlayer,0x1b5c,self->_woundsIncrease,0.0,(Nullable_int)0x0,NULL)
      ;
      if (self->_targetPlayer != NULL) {
        CharacterController__ApplyStatIncreaseWithIcon
                  (self->_targetPlayer,0x1b5d,self->_toughnessIncrease,600.0,NULL);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        uStack_28 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_00 != NULL) {
          *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
          *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x139e,self_00,500.0,5,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
          (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
          Pickup__GetTaken((Pickup *)self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b72018 Wilson.Objects.Items.RecaffPickup$$.ctor
void RecaffPickup___ctor(RecaffPickup *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008651c91 & 1) == 0) {
    bRam0000000008651c91 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_woundsIncrease = 0.06;
  self->_toughnessIncrease = 0.03;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 07b72088 Wilson.Objects.Items.WSMerchantPickup$$Awake
void WSMerchantPickup__Awake(WSMerchantPickup *self,void *a1)
{
  void *a1_00;
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  WSMerchantPickup__GenerateParticleSystem(self,a1_00);
  return;
}
//@@ 07b7271c Wilson.Objects.Items.WSMerchantPickup$$SetData
void WSMerchantPickup__SetData(WSMerchantPickup *self,int itemType,void *a2)
{
  Tools_RenderingExtensions_c *pVVar1;
  System_String *spriteName;
  bool flipX;
  BaseBody *pBVar2;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *self_01;
  void *frames;
  GameManager *pVVar3;
  Stage *pVVar4;
  StageData *pVVar5;
  UnityEngine_ParticleSystem *pfx;
  UnityEngine_Vector3 value;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  Pickup__set_GoToPlayer((Pickup *)self,true,NULL);
  spriteName = _STR__E_Ska_GreySeer_0_;
  self->IsStationary = true;
  Pickup__SetFrame((Pickup *)self,spriteName,NULL);
  pBVar2 = self->body;
  if (pBVar2 != NULL) {
    (*pBVar2->klass->vt_setCircle)(0x41800000,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
    pVVar1 = RenderingExtensions_TypeInfo;
    pfx = self->_pfxEmitter;
    self->ResRosary = 1.0;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    RenderingExtensions__Start(pfx,NULL);
    if ((UnityEngine_Component *)self->_pfxEmitter != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)self->_pfxEmitter,NULL);
      self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if ((self_01 != NULL) &&
         (value = Transform__get_position(self_01,NULL),
         self_00 != NULL)) {
        Transform__set_position(self_00,value,NULL);
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 != NULL) &&
           ((pVVar4 = pVVar3->_stage, pVVar4 != NULL &&
            (pVVar5 = pVVar4->_stageData, pVVar5 != NULL))))
        {
          if (pVVar5[0x200] == (StageData)0x0) {
            return;
          }
          if (self->_spriteAnimation != NULL) {
            BaseSpriteAnimation__CleanAnimations
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            frames = SpriteManager__GetAnimationFrames
                               (_STR__E_Ska_GreySeer_0_,1,1,_STR__AOS_Enemies_,0,NULL);
            if (self->_spriteAnimation != NULL) {
              BaseSpriteAnimation__AddAnimation
                        ((BaseSpriteAnimation *)self->_spriteAnimation,
                         _STR__run_,frames,8,true,false,NULL,true,0.0,NULL);
              if (self->_spriteAnimation != NULL) {
                BaseSpriteAnimation__SetAnimation
                          ((BaseSpriteAnimation *)self->_spriteAnimation,
                           _STR__run_,NULL);
                pVVar3 = GM_TypeInfo->statics->Core;
                if (pVVar3 != NULL) {
                  flipX = GameManager__IsStageVisuallyInverted(pVVar3,NULL);
                  ArcadeSprite__setFlipX((ArcadeSprite *)self,flipX,NULL);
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
//@@ 07b72984 Wilson.Objects.Items.WSMerchantPickup$$RunAway
void WSMerchantPickup__RunAway
               (WSMerchantPickup *self,UnityEngine_Vector2 velocity,void *a2)
{
  void *frames;
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__E_Ska_GreySeer_0_,1,1,_STR__AOS_Enemies_,0,NULL);
    if (self->_spriteAnimation != NULL) {
      BaseSpriteAnimation__AddAnimation
                ((BaseSpriteAnimation *)self->_spriteAnimation,_STR__run_,
                 frames,8,true,false,NULL,true,0.0,NULL);
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__run_,NULL);
        pBVar1 = self->body;
        UVar2 = float2__op_Implicit(velocity,NULL);
        if (pBVar1 != NULL) {
          (pBVar1->_velocity).x = UVar2.x;
          (pBVar1->_velocity).y = UVar2.y;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b72ac4 Wilson.Objects.Items.WSMerchantPickup$$InternalUpdate
void WSMerchantPickup__InternalUpdate(WSMerchantPickup *self,void *a1)
{
  Unity_Mathematics_float2 UVar1;
  Pickup__InternalUpdate((Pickup *)self,NULL);
  UVar1 = Pickup__SafeXY((Pickup *)self,NULL);
  func_0x06ec0df0(UVar1.x,UVar1.y,self,0);
  return;
}
//@@ 07b72af0 Wilson.Objects.Items.WSMerchantPickup$$UpdateDepth
void WSMerchantPickup__UpdateDepth(WSMerchantPickup *self,void *a1)
{
  int iVar1;
  Particles_ParticleEmitterManager *self_00;
  Pickup__UpdateDepth((Pickup *)self,NULL);
  self_00 = self->_particleEmitterManager;
  iVar1 = Pickup__get_Depth((Pickup *)self,NULL);
  if (self_00 != NULL) {
    ParticleEmitterManager__SetDepth(self_00,iVar1 + -1,NULL);
    return;
  }
  throw_null();
}
//@@ 07b72b34 Wilson.Objects.Items.WSMerchantPickup$$GetTaken
void WSMerchantPickup__GetTaken(WSMerchantPickup *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_ParticleSystem *pfx;
  GameManager *self_00;
  CharacterController *interactingPlayer;
  Nullable_int NStack_28;
  if ((bRam0000000008651c94 & 1) == 0) {
    bRam0000000008651c94 = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    pfx = self->_pfxEmitter;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__StopEmitting(pfx,NULL);
    self_00 = self->_gameManager;
    interactingPlayer = self->_targetPlayer;
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0;
    Nullable_Int32Enum____ctor
              ((Nullable_int)&NStack_28,0,_MI_Nullable_MerchantInventoryType___ctor__);
    if (self_00 == NULL) {
      throw_null();
    }
    GameManager__StartShopScene
              (self_00,interactingPlayer,NULL,
               NStack_28,NULL);
    Pickup__GetTaken((Pickup *)self,NULL);
  }
  return;
}
//@@ 07b720b8 Wilson.Objects.Items.WSMerchantPickup$$GenerateParticleSystem
void WSMerchantPickup__GenerateParticleSystem(WSMerchantPickup *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  UnityEngine_GameObject *gameObject;
  Particles_ParticleEmitterManager *pVVar4;
  UnityEngine_Transform *self_00;
  Particles_ParticleSystemConfig *self_01;
  List_void *self_02;
  UnityEngine_ParticleSystem *pUVar5;
  Array_void *pAVar6;
  undefined8 in_d1;
  undefined4 uVar7;
  UnityEngine_Vector3 UVar8;
  Nullable_uint NStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  Nullable_float NStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  Nullable_int NStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  UnityEngine_AnimationCurve *pUStack_128;
  UnityEngine_AnimationCurve *pUStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  UnityEngine_AnimationCurve *pUStack_108;
  UnityEngine_AnimationCurve *pUStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  UnityEngine_AnimationCurve *pUStack_e8;
  UnityEngine_AnimationCurve *pUStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  UnityEngine_AnimationCurve *pUStack_c8;
  UnityEngine_AnimationCurve *pUStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  UnityEngine_AnimationCurve *pUStack_a8;
  UnityEngine_AnimationCurve *pUStack_a0;
  undefined8 uStack_98;
  Nullable_float NStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uVar7 = (undefined4)((ulong)in_d1 >> 0x20);
  gameObject = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  pVVar4 = Extensions__GetOrAddComponent_object_
                     (gameObject,_MI_GetOrAddComponent_ParticleEmitterManager___);
  self->_particleEmitterManager = pVVar4;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    UVar8 = Transform__get_position(self_00,NULL);
    self_01 = (Particles_ParticleSystemConfig *)
              object_new(UVar8.x,CONCAT44(uVar7,UVar8.y),UVar8.z,ParticleSystemConfig_TypeInfo);
    ParticleSystemConfig___ctor(self_01,_STR__vfx_,NULL);
    self_02 = (List_void *)object_new(_List_string__TypeInfo);
    List_object____ctor(self_02,_MI_List_string___ctor__);
    pvVar3 = _STR__mask1_;
    lVar2 = _MI_List_string__Add__;
    if (self_02 != NULL) {
      pAVar6 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = self_02->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_02->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (self_02,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar3 = _STR__mask2_;
        lVar2 = _MI_List_string__Add__;
        pAVar6 = self_02->_items;
        self_02->_version = self_02->_version + 1;
        if (pAVar6 != NULL) {
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar6->length) {
            self_02->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self_02,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pvVar3 = _STR__mask3_;
          lVar2 = _MI_List_string__Add__;
          pAVar6 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar6 != NULL) {
            uVar1 = self_02->_size;
            if (uVar1 < (uint)pAVar6->length) {
              self_02->_size = uVar1 + 1;
              pAVar6->items[(int)uVar1] = pvVar3;
            }
            else {
              List_object___AddWithResize
                        (self_02,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pvVar3 = _STR__mask4_;
            lVar2 = _MI_List_string__Add__;
            pAVar6 = self_02->_items;
            self_02->_version = self_02->_version + 1;
            if (pAVar6 != NULL) {
              uVar1 = self_02->_size;
              if (uVar1 < (uint)pAVar6->length) {
                self_02->_size = uVar1 + 1;
                pAVar6->items[(int)uVar1] = pvVar3;
              }
              else {
                List_object___AddWithResize
                          (self_02,pvVar3,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              pvVar3 = _STR__mask5_;
              lVar2 = _MI_List_string__Add__;
              pAVar6 = self_02->_items;
              self_02->_version = self_02->_version + 1;
              if (pAVar6 != NULL) {
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar6->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar6->items[(int)uVar1] = pvVar3;
                }
                else {
                  List_object___AddWithResize
                            (self_02,pvVar3,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                if (self_01 != NULL) {
                  self_01->_frame = self_02;
                  MinMaxCurve__op_Implicit(UVar8.x,NULL);
                  (self_01->_x).m_CurveMin = pUStack_a8;
                  (self_01->_x).m_Mode = (undefined4)uStack_b0;
                  (self_01->_x).m_CurveMultiplier = (float)uStack_b0._4_4_;
                  (self_01->_x).m_ConstantMin = (float)(undefined4)uStack_98;
                  (self_01->_x).m_ConstantMax = (float)uStack_98._4_4_;
                  (self_01->_x).m_CurveMax = pUStack_a0;
                  MinMaxCurve__op_Implicit(UVar8.y,NULL);
                  (self_01->_y).m_CurveMin = pUStack_c8;
                  (self_01->_y).m_Mode = (undefined4)uStack_d0;
                  (self_01->_y).m_CurveMultiplier = (float)uStack_d0._4_4_;
                  (self_01->_y).m_ConstantMin = (float)(undefined4)uStack_b8;
                  (self_01->_y).m_ConstantMax = (float)uStack_b8._4_4_;
                  (self_01->_y).m_CurveMax = pUStack_c0;
                  MinMaxCurve__op_Implicit(1000.0,NULL);
                  (self_01->_lifespan).m_CurveMin = pUStack_e8;
                  (self_01->_lifespan).m_Mode = (undefined4)uStack_f0;
                  (self_01->_lifespan).m_CurveMultiplier = (float)uStack_f0._4_4_;
                  (self_01->_lifespan).m_ConstantMin = (float)(undefined4)uStack_d8;
                  (self_01->_lifespan).m_ConstantMax = (float)uStack_d8._4_4_;
                  (self_01->_lifespan).m_CurveMax = pUStack_e0;
                  pUStack_108 = NULL;
                  uStack_110 = 0;
                  uStack_f8 = 0;
                  pUStack_100 = NULL;
                  MinMaxCurve___ctor((int)&uStack_110,-20.0,20.0,NULL);
                  (self_01->_rotate).m_CurveMin = pUStack_108;
                  (self_01->_rotate).m_Mode = (undefined4)uStack_110;
                  (self_01->_rotate).m_CurveMultiplier = (float)uStack_110._4_4_;
                  (self_01->_rotate).m_ConstantMin = (float)(undefined4)uStack_f8;
                  (self_01->_rotate).m_ConstantMax = (float)uStack_f8._4_4_;
                  (self_01->_rotate).m_CurveMax = pUStack_100;
                  pUStack_128 = NULL;
                  uStack_130 = 0;
                  uStack_118 = 0;
                  pUStack_120 = NULL;
                  MinMaxCurve___ctor((int)&uStack_130,260.0,280.0,NULL);
                  (self_01->_angle).m_CurveMin = pUStack_128;
                  (self_01->_angle).m_Mode = (undefined4)uStack_130;
                  (self_01->_angle).m_CurveMultiplier = (float)uStack_130._4_4_;
                  (self_01->_angle).m_ConstantMin = (float)(undefined4)uStack_118;
                  (self_01->_angle).m_ConstantMax = (float)uStack_118._4_4_;
                  (self_01->_angle).m_CurveMax = pUStack_120;
                  uStack_148 = 0;
                  uStack_150 = 0;
                  uStack_138 = 0;
                  uStack_140 = 0;
                  MinMaxCurve___ctor((int)&uStack_150,20.0,50.0,NULL);
                  uStack_160 = 0;
                  uStack_178 = 0;
                  uStack_180 = 0;
                  uStack_168 = 0;
                  uStack_170 = 0;
                  uStack_1d8 = uStack_148;
                  uStack_1e0 = uStack_150;
                  uStack_1c8 = uStack_138;
                  uStack_1d0 = uStack_140;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_180,(int)&uStack_1e0,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 *)((long)&(self_01->_speed).value.m_CurveMultiplier + 3) = uStack_178
                  ;
                  *(undefined8 *)&self_01->_speed = uStack_180;
                  *(undefined8 *)((long)&(self_01->_speed).value.m_CurveMax + 7) = uStack_168;
                  *(undefined8 *)((long)&(self_01->_speed).value.m_CurveMin + 7) = uStack_170;
                  *(undefined8 *)((long)&(self_01->_speed).value.m_ConstantMax + 3) = uStack_160;
                  NStack_188.hasValue = false;
                  NStack_188._1_3_ = 0;
                  NStack_188.value = 0;
                  Nullable_int____ctor((Nullable_int)&NStack_188,1,_MI_Nullable_int___ctor__);
                  self_01->_quantity = NStack_188;
                  uStack_1a8 = 0;
                  uStack_1b0 = 0;
                  uStack_198 = 0;
                  uStack_1a0 = 0;
                  MinMaxCurve___ctor((int)&uStack_1b0,1.0,0.75,NULL);
                  uStack_1c0 = 0;
                  uStack_1d8 = 0;
                  uStack_1e0 = 0;
                  uStack_1c8 = 0;
                  uStack_1d0 = 0;
                  uStack_228 = uStack_1a8;
                  uStack_230 = uStack_1b0;
                  uStack_218 = uStack_198;
                  uStack_220 = uStack_1a0;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_1e0,(int)&uStack_230,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 *)((long)&(self_01->_scale).value.m_CurveMultiplier + 3) = uStack_1d8
                  ;
                  *(undefined8 *)&self_01->_scale = uStack_1e0;
                  *(undefined8 *)((long)&(self_01->_scale).value.m_CurveMax + 7) = uStack_1c8;
                  *(undefined8 *)((long)&(self_01->_scale).value.m_CurveMin + 7) = uStack_1d0;
                  *(undefined8 *)((long)&(self_01->_scale).value.m_ConstantMax + 3) = uStack_1c0;
                  uStack_1f8 = 0;
                  NStack_200.hasValue = false;
                  NStack_200._1_3_ = 0;
                  NStack_200.value = 0.0;
                  uStack_1e8 = 0;
                  uStack_1f0 = 0;
                  MinMaxCurve___ctor((int)&NStack_200,1.0,0.0,NULL);
                  uStack_210 = 0;
                  uStack_228 = 0;
                  uStack_230 = 0;
                  uStack_218 = 0;
                  uStack_220 = 0;
                  uStack_88 = uStack_1f8;
                  NStack_90 = NStack_200;
                  uStack_78 = uStack_1e8;
                  uStack_80 = uStack_1f0;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_230,(int)&NStack_90,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 *)((long)&(self_01->_alpha).value.m_CurveMultiplier + 3) = uStack_228
                  ;
                  *(undefined8 *)&self_01->_alpha = uStack_230;
                  *(undefined8 *)((long)&(self_01->_alpha).value.m_CurveMax + 7) = uStack_218;
                  *(undefined8 *)((long)&(self_01->_alpha).value.m_CurveMin + 7) = uStack_220;
                  *(undefined8 *)((long)&(self_01->_alpha).value.m_ConstantMax + 3) = uStack_210;
                  NStack_90.hasValue = false;
                  NStack_90._1_3_ = 0;
                  NStack_90.value = 0.0;
                  Nullable_float____ctor
                            ((Nullable_float)&NStack_90,500.0,_MI_Nullable_float___ctor__);
                  pvVar3 = _MI_Nullable_uint___ctor__;
                  NStack_238.hasValue = false;
                  NStack_238._1_3_ = 0;
                  NStack_238.value = 0;
                  self_01->_frequency = NStack_90;
                  Nullable_uint____ctor((Nullable_int)&NStack_238,0xffffff,pvVar3);
                  self_01->_on = true;
                  self_01->_tint = NStack_238;
                  if (self->_particleEmitterManager !=
                      NULL) {
                    pUVar5 = ParticleEmitterManager__CreateEmitter
                                       (self->_particleEmitterManager,self_01,
                                        NULL,NULL,
                                        NULL);
                    self->_pfxEmitter = pUVar5;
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
//@@ 07b72c00 Wilson.Objects.Items.WSMerchantPickup$$.ctor
void WSMerchantPickup___ctor(WSMerchantPickup *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c96 & 1) == 0) {
    bRam0000000008651c96 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Pickup_TypeInfo->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
