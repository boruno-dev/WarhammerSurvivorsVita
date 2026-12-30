//@@ 07655144 VampireSurvivors.Objects.Destructible$$Despawn

void Destructible__Despawn(VampireSurvivors_Objects_Destructible *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_Stage *self_00;
  Group *self_01;
  void *a1_00;
  VampireSurvivors_Framework_PhysicsManager *pVVar2;
  UnityEngine_Rendering_Universal_Light2D **ppUVar3;
  UnityEngine_Rendering_Universal_Light2D *x;
  
  if ((bRam000000000864f91a & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864f91a = 1;
  }
  if (self->_blinkTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_blinkTimer,(void *)0x0);
  }
  self->_isDead = true;
  if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = self->_gameManager->_stage, self_00 == (VampireSurvivors_Objects_Stage *)0x0))
  goto LAB_07655278;
  bVar1 = Stage__get_HasLights(self_00,(void *)0x0);
  if (bVar1) {
    ppUVar3 = &self->_light;
    x = *ppUVar3;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (*ppUVar3 == (UnityEngine_Rendering_Universal_Light2D *)0x0) goto LAB_07655278;
      Behaviour__set_enabled((UnityEngine_Behaviour *)*ppUVar3,false,(void *)0x0);
      self->_light = (UnityEngine_Rendering_Universal_Light2D *)0x0;
      write_barrier(ppUVar3,0);
      if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07655278;
      GameManager__ReturnLight(self->_gameManager,self,(void *)0x0);
    }
  }
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = false;
  }
  if (cRam0000000008647718 == '\0') {
    init_metadata(&PhysicsManager_TypeInfo);
    cRam0000000008647718 = '\x01';
  }
  pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
  if ((pVVar2 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
     (self_01 = (Group *)pVVar2->_destructiblesGroup, self_01 != (Group *)0x0)) {
    Group__remove(self_01,(PhaserGameObject *)self,(void *)0x0);
    BasePoolableSpriteBehaviour__Release
              ((VampireSurvivors_Objects_BasePoolableSpriteBehaviour *)self,a1_00);
    return;
  }
LAB_07655278:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07655280 VampireSurvivors.Objects.Destructible$$GetDamaged

void Destructible__GetDamaged
               (VampireSurvivors_Objects_Destructible *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  int extraout_w1;
  void *a3;
  float fVar1;
  
  a3 = (void *)(ulong)hasKb;
  if (self->_isDead != false) {
    return;
  }
  fVar1 = self->_hp - value;
  self->_hp = fVar1;
  if (fVar1 <= 0.0) {
    self->_isDead = true;
    (*self->klass->vt_OnDestroyed)(self,self->klass->mi_OnDestroyed,weaponType,a3,damageType);
    showHitVfx = extraout_w1;
  }
  Destructible__OnGetDamaged(self,showHitVfx,false,a3);
  return;
}


//@@ 076552d4 VampireSurvivors.Objects.Destructible$$OnGetDamaged

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Destructible__OnGetDamaged
               (VampireSurvivors_Objects_Destructible *self,int hitVfxType,bool hasKb,void *a3)

{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Color value;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam000000000864f91b & 1) == 0) {
    init_metadata(&Action_TypeInfo,hitVfxType,hasKb);
    init_metadata(&MI_Nullable_Color___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864f91b = 1;
  }
  if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
     pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar1->FlashingVFXEnabled != false) {
      spriteRenderer = self->_destructibleRenderer;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      value.b = 1.0;
      value.a = 1.0;
      value.r = 1.0;
      value.g = 1.0;
      Nullable_Color____ctor((Nullable_int)&uStack_38,value,_MI_Nullable_Color___ctor__);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      uStack_48 = uStack_30;
      uStack_50 = uStack_38;
      uStack_40 = uStack_28;
      RenderingExtensions__SetTintFill(spriteRenderer,true,(Nullable_int)&uStack_50,(void *)0x0);
    }
    pVVar2 = self->_blinkTimer;
    if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar2,(void *)0x0);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_RestoreTint,(void *)0x0);
    pVVar2 = TimerHelper__RegisterMillis
                       (120.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_blinkTimer = pVVar2;
    write_barrier(&self->_blinkTimer,pVVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07655588 VampireSurvivors.Objects.Destructible$$OnDestroyed

void Destructible__OnDestroyed(VampireSurvivors_Objects_Destructible *self,void *a1)

{
  bool bVar1;
  int itemType;
  ulong uVar2;
  UnityEngine_Transform *pUVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  VampireSurvivors_Objects_Stage *pVVar4;
  VampireSurvivors_Objects_Stages_BackgroundManager *pVVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  UnityEngine_Vector3 UVar7;
  
  if ((bRam000000000864f91d & 1) == 0) {
    init_metadata(&ItemTypeExtensions_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864f91d = 1;
  }
  if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
    PlayerOptions__IncreaseDestroyedPropCount
              (self->_playerOptions,self->_destructibleType,(void *)0x0);
    if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar4 = self->_gameManager->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
      pVVar5 = pVVar4->_fancyBg;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
            (pVVar4 = self->_gameManager->_stage, pVVar4 == (VampireSurvivors_Objects_Stage *)0x0))
           || (pVVar5 = pVVar4->_fancyBg,
              pVVar5 == (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0))
        goto LAB_07655798;
        uVar2 = (*pVVar5->klass->vt_get_HasCustomDestructibleDestroyBehaviour)
                          (pVVar5,pVVar5->klass->mi_get_HasCustomDestructibleDestroyBehaviour);
        if ((uVar2 & 1) != 0) {
          if (((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
              (pVVar4 = self->_gameManager->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)
              ) && (pVVar5 = pVVar4->_fancyBg,
                   pVVar5 != (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x07655678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pVVar5->klass->vt_OnDestructibleDestroyedCustomBehaviour)
                      (pVVar5,self,pVVar5->klass->mi_OnDestructibleDestroyedCustomBehaviour);
            return;
          }
          goto LAB_07655798;
        }
      }
      if (self->_lootManager != (VampireSurvivors_Framework_Loot_LootManager *)0x0) {
        itemType = LootManager__GetRandomWeightedItem(self->_lootManager,(void *)0x0);
        a1_00 = extraout_x1;
        if (itemType != 0) {
          if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar1 = ItemTypeExtensions__IsCoin(itemType,(void *)0x0);
          if (!bVar1) {
            if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar1 = ItemTypeExtensions__IsSmallCoinAward(itemType,(void *)0x0);
            pVVar6 = self->_gameManager;
            pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            if (bVar1) {
              if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
                 (UVar7 = Transform__get_position(pUVar3,(void *)0x0),
                 pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0)) {
                GameManager__MakeRedCoinBag(pVVar6,UVar7._0_8_,0.0,(void *)0x0,(void *)0x0);
                a1_00 = extraout_x1_01;
                goto LAB_07655784;
              }
            }
            else if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
                    (UVar7 = Transform__get_position(pUVar3,(void *)0x0),
                    pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0)) {
              GameManager__MakePickup(pVVar6,UVar7._0_8_,itemType,0,0.0,0,true,0,(void *)0x0);
              a1_00 = extraout_x1_02;
              goto LAB_07655784;
            }
            goto LAB_07655798;
          }
          pVVar6 = self->_gameManager;
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if ((pUVar3 == (UnityEngine_Transform *)0x0) ||
             (UVar7 = Transform__get_position(pUVar3,(void *)0x0),
             pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0)) goto LAB_07655798;
          GameManager__MakeCoin(pVVar6,UVar7._0_8_,0.0,(void *)0x0,(void *)0x0);
          a1_00 = extraout_x1_00;
        }
LAB_07655784:
        Destructible__HandleArcanas(self,a1_00);
        return;
      }
    }
  }
LAB_07655798:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07655b5c VampireSurvivors.Objects.Destructible$$RestoreTint

void Destructible__RestoreTint(VampireSurvivors_Objects_Destructible *self,void *a1)

{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam000000000864f920 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864f920 = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->_destructibleRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo,a1);
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  RenderingExtensions__SetTintFill(spriteRenderer,false,(Nullable_int)&uStack_38,(void *)0x0);
  if (self->_hp <= 0.0) {
    if (self->_blinkTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Timer__Cancel(self->_blinkTimer,(void *)0x0);
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  }
  return;
}


//@@ 0794b1a4 VampireSurvivors.Objects.Pickups.Pickup$$GetTaken

void Pickup__GetTaken(VampireSurvivors_Objects_Pickups_Pickup *self,void *a1)

{
  Group *pGVar1;
  void *extraout_x1;
  VampireSurvivors_Framework_PhysicsManager *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  void *pvVar4;
  
  if ((bRam0000000008650c09 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008650c09 = 1;
    a1 = extraout_x1;
  }
  if (self->DisableGet == false) {
    if (cRam0000000008647718 == '\0') {
      init_metadata(&PhysicsManager_TypeInfo,a1);
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar2 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
       (pGVar1 = (Group *)pVVar2->_pickupGroup, pGVar1 != (Group *)0x0)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,(void *)0x0);
      if (cRam0000000008647718 == '\0') {
        init_metadata(&PhysicsManager_TypeInfo);
        cRam0000000008647718 = '\x01';
      }
      pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar2 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
         (pGVar1 = (Group *)pVVar2->_goToPlayerPickupGroup, pGVar1 != (Group *)0x0)) {
        Group__remove(pGVar1,(PhaserGameObject *)self,(void *)0x0);
        pVVar3 = GM_TypeInfo->statics->Core;
        if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
          pVVar3->_interactingPlayer = self->_targetPlayer;
          write_barrier(&pVVar3->_interactingPlayer);
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          (*self->klass->vt_TrackItemPickup)(self,1,self->klass->mi_TrackItemPickup);
          pvVar4 = self->PickupCallback;
          if (pvVar4 == (void *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0794b2e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((long)pvVar4 + 0x18))
                    (*(undefined8 *)((long)pvVar4 + 0x40),self,*(undefined8 *)((long)pvVar4 + 0x28))
          ;
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


