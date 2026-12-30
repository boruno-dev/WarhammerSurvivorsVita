//@@ 07a9e6c4 VampireSurvivors.Objects.Weapons.WeaponSelector$$SetupWeaponSelection
void WeaponSelector__SetupWeaponSelection
               (WeaponSelector *self,System_String *selectionType,
               void *a2)
{
  int weapon;
  GameManager *pVVar1;
  System_String *message;
  CharacterController *owner;
  LevelUpFactory *self_00;
  Nullable_int NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    GameManager__StartEnterWeaponSelection(pVVar1,selectionType,self->Owner,NULL);
    message = String__Concat(_STR__Add_to_EnterWeaponSelectionList_selecti,selectionType,NULL
                            );
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(message,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      owner = self->Owner;
      GameManager__RemoveWeaponFromPlayer(pVVar1,self->_equipmentType,owner,NULL);
      if (self->_currentWeaponData != NULL) {
        NStack_38 = self->_currentWeaponData->addEvolvedWeapon;
        if (((ulong)NStack_38 & 0xff) != 0) {
          pVVar1 = GM_TypeInfo->statics->Core;
          if (pVVar1 == NULL) goto LAB_07a9e850;
          self_00 = pVVar1->_levelUpFactory;
          weapon = Nullable_Int32Enum___get_Value
                             ((Nullable_int)&NStack_38,_MI_Nullable_WeaponType__get_Value__);
          if (self_00 == NULL) goto LAB_07a9e850;
          LevelUpFactory__AddLateWeapon(self_00,weapon,owner,NULL);
        }
        pVVar1 = GM_TypeInfo->statics->Core;
        if (pVVar1 != NULL) {
          GameManager__SetSeenWeapon(pVVar1,self->_equipmentType,NULL);
          return;
        }
      }
    }
  }
LAB_07a9e850:
  throw_null();
}
//@@ 07b31018 Wilson.Objects.Weapons.FragGrenadeBase$$InitWeapon
void FragGrenadeBase__InitWeapon
               (FragGrenadeBase *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  return;
}
//@@ 07b31020 Wilson.Objects.Weapons.FragGrenadeBase$$OnStart
void FragGrenadeBase__OnStart(FragGrenadeBase *self,void *a1)
{
  DataManager *pVVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  WeaponData *pVVar4;
  Projectile *pVVar5;
  BulletPool *pVVar6;
  PhaserScene *pPVar7;
  ArcadePhysicsCallback *pAVar8;
  Collider *pCVar9;
  GameManager *pVVar10;
  Factory *pFVar11;
  PhysicsGroup *pPVar12;
  Weapon__OnStart((Weapon *)self,NULL);
  pVVar10 = GM_TypeInfo->statics->Core;
  if (((pVVar10 != NULL) &&
      (pVVar1 = pVVar10->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x1393,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_explosionData = pVVar4;
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != NULL) &&
          (pVVar1 = pVVar10->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x13e1,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_craterData = pVVar4;
        if (self->_explosionPool == NULL) {
          if (self->_projectileFactory == NULL)
          goto LAB_07b314f4;
          pVVar5 = ProjectileFactory__GetProjectilePrefab
                             (self->_projectileFactory,0x1393,NULL);
          pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
          self->_explosionPool = pVVar6;
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 == NULL) ||
              (pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 == NULL))
             || ((pPVar7->physics == NULL ||
                 (pVVar10 = GM_TypeInfo->statics->Core,
                 pVVar10 == NULL)))) goto LAB_07b314f4;
          pFVar11 = *(Factory **)(pPVar7->physics + 0x30);
          pVVar6 = self->_explosionPool;
          pPVar12 = pVVar10->Enemies;
          pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL);
          if ((pFVar11 == NULL) ||
             (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL,
                                        NULL,NULL),
             pCVar9 == NULL)) goto LAB_07b314f4;
          Collider__setName(pCVar9,_STR__FragGrenadeExplosion_Enemies_,NULL);
          pVVar10 = GM_TypeInfo->statics->Core;
          if ((pVVar10 == NULL) ||
             (((pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 == NULL
               || (pPVar7->physics == NULL)) ||
              (pVVar10 = GM_TypeInfo->statics->Core,
              pVVar10 == NULL)))) goto LAB_07b314f4;
          pFVar11 = *(Factory **)(pPVar7->physics + 0x30);
          pVVar6 = self->_explosionPool;
          pPVar12 = GameManager__get_Destructibles(pVVar10,NULL);
          pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
          if ((pFVar11 == NULL) ||
             (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL,
                                        NULL,NULL),
             pCVar9 == NULL)) goto LAB_07b314f4;
          Collider__setName(pCVar9,_STR__FragGrenadeExplosion_Destructibles_,NULL);
        }
        if (self->_craterPool != NULL) {
          return;
        }
        if (self->_projectileFactory != NULL) {
          pVVar5 = ProjectileFactory__GetProjectilePrefab
                             (self->_projectileFactory,0x13e1,NULL);
          pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
          BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
          self->_craterPool = pVVar6;
          pVVar10 = GM_TypeInfo->statics->Core;
          if (((pVVar10 != NULL) &&
              (pPVar7 = GameManager__get_scene(pVVar10,NULL), pPVar7 != NULL))
             && ((pPVar7->physics != NULL &&
                 (pVVar10 = GM_TypeInfo->statics->Core,
                 pVVar10 != NULL)))) {
            pFVar11 = *(Factory **)(pPVar7->physics + 0x30);
            pVVar6 = self->_craterPool;
            pPVar12 = pVVar10->Enemies;
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor(pAVar8,self,(int)_MI_OnCraterOverlapsEnemy__,NULL);
            if ((pFVar11 != NULL) &&
               (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 != NULL)) {
              Collider__setName(pCVar9,_STR__FragGrenadeCrater_Enemies_,NULL);
              pVVar10 = GM_TypeInfo->statics->Core;
              if ((pVVar10 != NULL) &&
                 (((pPVar7 = GameManager__get_scene(pVVar10,NULL),
                   pPVar7 != NULL && (pPVar7->physics != NULL)) &&
                  (pVVar10 = GM_TypeInfo->statics->Core,
                  pVVar10 != NULL)))) {
                pFVar11 = *(Factory **)(pPVar7->physics + 0x30);
                pVVar6 = self->_craterPool;
                pPVar12 = GameManager__get_Destructibles(pVVar10,NULL);
                pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                ArcadePhysicsCallback___ctor
                          (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL
                          );
                if ((pFVar11 != NULL) &&
                   (pCVar9 = Factory__overlap(pFVar11,pVVar6,pPVar12,pAVar8,
                                              NULL,NULL,
                                              NULL), pCVar9 != NULL)) {
                  Collider__setName(pCVar9,_STR__FragGrenadeCrater_Destructibles_,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b314f4:
  throw_null();
}
//@@ 07b314f8 Wilson.Objects.Weapons.FragGrenadeBase$$FireOneProjectile
Projectile *
FragGrenadeBase__FireOneProjectile
          (FragGrenadeBase *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b3157c Wilson.Objects.Weapons.FragGrenadeBase$$SpawnFragExplosion
void FragGrenadeBase__SpawnFragExplosion
               (FragGrenadeBase *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Vector2 UVar1;
  UVar1 = float2__op_Implicit(pos,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar1.x,UVar1.y,self,0,self->_targetTransform,self->_explosionPool,
             self->klass->mi_FireOneProjectile);
  return;
}
//@@ 07b315b0 Wilson.Objects.Weapons.FragGrenadeBase$$SpawnFragCrater
void FragGrenadeBase__SpawnFragCrater
               (FragGrenadeBase *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Vector2 UVar1;
  UVar1 = float2__op_Implicit(pos,NULL);
  (*self->klass->vt_FireOneProjectile)
            (UVar1.x,UVar1.y,self,0,self->_targetTransform,self->_craterPool,
             self->klass->mi_FireOneProjectile);
  return;
}
//@@ 07b315e4 Wilson.Objects.Weapons.FragGrenadeBase$$OnCraterOverlapsEnemy
bool FragGrenadeBase__OnCraterOverlapsEnemy
               (FragGrenadeBase *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  WeaponData *pVVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  if (first != NULL) {
    lVar6 = *(long *)first;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_07b316ac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b316ac:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       plVar4 != NULL)) {
      if (*(char *)((long)plVar4 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar6 = *(long *)second;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
              goto LAB_07b31730;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b31730:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar5 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar5 != NULL)) {
          uVar8 = (**(code **)(*plVar5 + 0x398))(plVar5,plVar4,*(undefined8 *)(*plVar5 + 0x3a0));
          if ((uVar8 & 1) != 0) {
            return false;
          }
          fVar10 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          fVar11 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          pVVar7 = self->_craterData;
          fVar10 = fVar10 * fVar11 * self->CraterDamagePercentage;
          *(float *)((long)plVar4 + 0x26c) = fVar10;
          if (pVVar7 != NULL) {
            iVar1 = pVVar7->hitVFX;
            if ((pVVar7->knockback).hasValue == false) {
              fVar11 = (float)(*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
              pVVar7 = self->_craterData;
              if (pVVar7 == NULL) goto LAB_07b31834;
            }
            else {
              fVar11 = (pVVar7->knockback).value;
            }
            (**(code **)(*plVar4 + 0x648))
                      (fVar10,fVar11,plVar4,iVar1,self->_equipmentType,1,pVVar7->damageType,
                       *(undefined8 *)(*plVar4 + 0x650));
            Weapon__TrackDamage((Weapon *)self,
                                *(float *)((long)plVar4 + 0x26c),NULL);
            return false;
          }
        }
      }
    }
  }
LAB_07b31834:
  throw_null();
}
//@@ 07b31838 Wilson.Objects.Weapons.FragGrenadeBase$$CheckArcanas
void FragGrenadeBase__CheckArcanas(FragGrenadeBase *self,void *a1)
{
  bool bVar1;
  ArcanaManager *pVVar2;
  FireExplosionWeapon *pVVar3;
  long lVar4;
  UnityEngine_Object *exists;
  Weapon__CheckArcanas((Weapon *)self,NULL);
  bVar1 = Weapon__HasActiveArcanaOfType
                    ((Weapon *)self,0x13,NULL);
  if (bVar1) {
    if ((self->_gameMan == NULL) ||
       (pVVar2 = self->_gameMan->_arcanaManager,
       pVVar2 == NULL)) {
LAB_07b31904:
      throw_null();
    }
    exists = (UnityEngine_Object *)pVVar2->_fireExplosionWeapon;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit(exists,NULL);
    if (bVar1) {
      if ((((self->_gameMan == NULL) ||
           (pVVar2 = self->_gameMan->_arcanaManager,
           pVVar2 == NULL)) ||
          (pVVar3 = pVVar2->_fireExplosionWeapon,
          pVVar3 == NULL)) ||
         ((self->_currentWeaponData == NULL ||
          (lVar4 = *(long *)(pVVar3 + 0x80), lVar4 == 0)))) goto LAB_07b31904;
      *(float *)(lVar4 + 0xd8) = self->_currentWeaponData->power * 0.5;
    }
  }
  return;
}
//@@ 07b31908 Wilson.Objects.Weapons.FragGrenadeBase$$GetFiringAnimation
int FragGrenadeBase__GetFiringAnimation(FragGrenadeBase *self,void *a1)
{
  return 2;
}
//@@ 07b31910 Wilson.Objects.Weapons.FragGrenadeBase$$GetRange
float FragGrenadeBase__GetRange(FragGrenadeBase *self,void *a1)
{
  return self->BaseRange;
}
//@@ 07b599bc Wilson.Objects.Projectiles.FragGrenadeProjectileBase.<>c__DisplayClass14_0$$<InitProjectile>b__0
void __c__DisplayClass14_0___InitProjectile_b__0(void *self,void *a1)
{
  undefined1 auVar1 [12];
  PhaserTweens_Tweens_c *pVVar2;
  TimerSystem_Timer *pVVar3;
  PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar4;
  long lVar5;
  PhaserTweens_MultiTargetTween *pVVar6;
  DG_Tweening_Tween *pDVar7;
  void *self_01;
  UnityEngine_Transform *self_02;
  undefined8 uVar8;
  undefined8 *puVar9;
  System_Action *self_03;
  long lVar10;
  void *pvVar11;
  float fVar12;
  UnityEngine_Vector3 value;
  Nullable_float NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  if (*(ArcadeSprite **)((long)self + 0x10) != NULL) {
    ArcadeSprite__setTint(*(ArcadeSprite **)((long)self + 0x10),0xff0000,NULL);
    lVar10 = *(long *)((long)self + 0x10);
    if (lVar10 != 0) {
      if (*(TimerSystem_Timer **)(lVar10 + 0x110) !=
          NULL) {
        Timer__Cancel(*(TimerSystem_Timer **)(lVar10 + 0x110),NULL
                     );
        lVar10 = *(long *)((long)self + 0x10);
      }
      self_03 = *(System_Action **)((long)self + 0x28);
      if (self_03 == NULL) {
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)_MI___c__DisplayClass14_0__InitProjectile_b__1__,NULL
                     );
        *(System_Action **)((long)self + 0x28) = self_03;
      }
      pVVar3 = TimerHelper__RegisterMillis
                         (50.0,self_03,NULL,false,false,NULL,0,
                          NULL);
      if (lVar10 != 0) {
        *(TimerSystem_Timer **)(lVar10 + 0x110) = pVVar3;
        lVar10 = *(long *)((long)self + 0x10);
        self_00 = (PhaserTweens_TweenConfig *)
                  object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(self_00,NULL);
        pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        if (pAVar4 != NULL) {
          pvVar11 = *(void **)((long)self + 0x10);
          if ((pvVar11 != NULL) &&
             (lVar5 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar5 == 0))
          {
            uVar8 = func_0x03688374();
            throw_exc(uVar8,0);
          }
          if (pAVar4->length == 0) {
            throw_range();
          }
          pAVar4->items[0] = pvVar11;
          if (self_00 != NULL) {
            self_00->targets = pAVar4;
            NStack_58.hasValue = false;
            NStack_58._1_3_ = 0;
            NStack_58.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_58,*(float *)((long)self + 0x18),
                       _MI_Nullable_float___ctor__);
            pVVar2 = Tweens_TypeInfo;
            self_00->x = NStack_58;
            fVar12 = *(float *)((long)self + 0x20);
            self_00->ease = 1;
            self_00->duration = fVar12;
            if (*(int *)&pVVar2->field_0xe4 == 0) {
            }
            pVVar6 = Tweens__Add(self_00,NULL);
            if (lVar10 != 0) {
              puVar9 = (undefined8 *)(lVar10 + 0xe8);
              *puVar9 = pVVar6;
              lVar10 = *(long *)((long)self + 0x10);
              if (lVar10 != 0) {
                if (*(DG_Tweening_Tween **)(lVar10 + 0x118) != NULL) {
                  TweenExtensions__Kill(*(DG_Tweening_Tween **)(lVar10 + 0x118),false,NULL);
                  lVar10 = *(long *)((long)self + 0x10);
                  if (lVar10 == 0) goto LAB_07b59d74;
                }
                auVar1._4_8_ = 0;
                auVar1._0_4_ = (float)*(int *)((long)self + 0x24) * -180.0;
                pvVar11 = ShortcutExtensions__DOLocalRotate
                                    (*(UnityEngine_Transform **)(lVar10 + 0x68),
                                     (UnityEngine_Vector3)(auVar1 << 0x40),
                                     *(float *)((long)self + 0x20) * 0.001,1,NULL);
                pDVar7 = TweenSettingsExtensions__SetRelative_object_
                                   (pvVar11,true,
                                    _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                   );
                pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
                *(DG_Tweening_Tween **)(lVar10 + 0x118) = pDVar7;
                self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(self_01,NULL);
                fVar12 = Random__get_value(NULL);
                pvVar11 = _MI_Nullable_float___ctor__;
                if (self_01 != NULL) {
                  uStack_48 = 0;
                  *(float *)((long)self_01 + 0x20) = (fVar12 + -0.5) * 200.0;
                  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar11);
                  *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                  if ((*(UnityEngine_Component **)((long)self + 0x10) !=
                       NULL) &&
                     (self_02 = Component__get_transform
                                          (*(UnityEngine_Component **)((long)self + 0x10),
                                           NULL), self_02 != NULL)) {
                    value = Transform__get_position(self_02,NULL);
                    NStack_58.hasValue = false;
                    NStack_58._1_3_ = 0;
                    NStack_58.value = 0.0;
                    pUStack_50 = NULL;
                    Nullable_Vector3____ctor
                              ((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
                    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (0x138b,self_01,0.0,10,0.0,(Nullable_int)NStack_58,pUStack_50,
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
LAB_07b59d74:
  throw_null();
}
//@@ 07b59d88 Wilson.Objects.Projectiles.FragGrenadeProjectileBase.<>c__DisplayClass14_0$$<InitProjectile>b__1
void __c__DisplayClass14_0___InitProjectile_b__1(void *self,void *a1)
{
  if (*(ArcadeSprite **)((long)self + 0x10) != NULL) {
    ArcadeSprite__setTint(*(ArcadeSprite **)((long)self + 0x10),0xffffff,NULL);
    return;
  }
  throw_null();
}
//@@ 07b59da4 Wilson.Objects.Projectiles.FragGrenadeProjectileBase.<>c__DisplayClass14_0$$<InitProjectile>b__2
void __c__DisplayClass14_0___InitProjectile_b__2(void *self,void *a1)
{
  int iVar1;
  PhaserTweens_Tweens_c *pVVar2;
  PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar3;
  long lVar4;
  PhaserTweens_MultiTargetTween *pVVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  Nullable_float NStack_48;
  lVar7 = *(long *)((long)self + 0x10);
  if (lVar7 != 0) {
    if (*(PhaserTweens_MultiTargetTween **)(lVar7 + 0xf0) !=
        NULL) {
      MultiTargetTween__Stop
                (*(PhaserTweens_MultiTargetTween **)(lVar7 + 0xf0),
                 NULL);
      lVar7 = *(long *)((long)self + 0x10);
    }
    self_00 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_00,NULL);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (pAVar3 != NULL) {
      pvVar8 = *(void **)((long)self + 0x10);
      if ((pvVar8 != NULL) &&
         (lVar4 = func_0x03688228(pvVar8,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar4 == 0)) {
        uVar6 = func_0x03688374();
        throw_exc(uVar6,0);
      }
      if (pAVar3->length == 0) {
        throw_range();
      }
      pAVar3->items[0] = pvVar8;
      if (self_00 != NULL) {
        self_00->targets = pAVar3;
        NStack_48.hasValue = false;
        NStack_48._1_3_ = 0;
        NStack_48.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_48,*(float *)((long)self + 0x1c),
                   _MI_Nullable_float___ctor__);
        pVVar2 = Tweens_TypeInfo;
        self_00->ease = 1;
        self_00->y = NStack_48;
        iVar1 = *(int *)&pVVar2->field_0xe4;
        self_00->duration = *(float *)((long)self + 0x20);
        if (iVar1 == 0) {
        }
        pVVar5 = Tweens__Add(self_00,NULL);
        if (lVar7 != 0) {
          *(undefined8 *)(lVar7 + 0xf0) = pVVar5;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b58b08 Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$InitProjectile
void FragGrenadeProjectileBase__InitProjectile
               (FragGrenadeProjectileBase *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  FragGrenadeBase_c *pWVar4;
  SoundManager_c *pVVar5;
  DG_Tweening_TweenCallback_c *pDVar6;
  PhaserTweens_Tweens_c *pVVar7;
  bool bVar8;
  void *self_00;
  CharacterController *pVVar9;
  void *pvVar10;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *pUVar11;
  DG_Tweening_Tween *pDVar12;
  PhaserTweens_TweenConfig *pVVar13;
  Array_void *pAVar14;
  long lVar15;
  PhaserTweens_MultiTargetTween *pVVar16;
  DG_Tweening_TweenCallback *pDVar17;
  System_Action *self_01;
  TimerSystem_Timer *pVVar18;
  undefined8 uVar19;
  void *pvVar20;
  int iVar21;
  FragGrenadeBase *pWVar22;
  ArcadeTransform *pAVar23;
  FragGrenadeBase *pWVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  Unity_Mathematics_float2 UVar33;
  Unity_Mathematics_float2 UVar34;
  UnityEngine_Vector2 UVar35;
  UnityEngine_Vector2 UVar36;
  UnityEngine_Vector2 UVar37;
  UnityEngine_Vector3 UVar38;
  UnityEngine_Vector3 UVar39;
  UnityEngine_Quaternion value;
  Nullable_float NStack_c8;
  undefined8 uStack_bc;
  undefined8 uStack_b0;
  EnemyController_c *pVStack_a8;
  pVStack_a8 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass14_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    Projectile__InitProjectile
              ((Projectile *)self,pool,weapon,index,NULL
              );
    self->_isCullable = false;
    if ((weapon != NULL) &&
       (pVVar9 = weapon->Owner,
       pVVar9 != NULL)) {
      fVar25 = (float)(*pVVar9->klass->vt_PArea)(pVVar9,pVVar9->klass->mi_PArea);
      fVar26 = 0.0;
      if (0.0 <= fVar25 + -1.0) {
        fVar26 = fVar25 + -1.0;
      }
      fVar26 = self->_grenadeVisualSizeAreaScaling * fVar26 + 1.0;
      self->_modifiedBaseScale = fVar26;
      ArcadeSprite__setScale((ArcadeSprite *)self,fVar26,(Nullable_float)0x0,NULL);
      pWVar4 = FragGrenadeBase_TypeInfo;
      pWVar22 = (FragGrenadeBase *)self->_weapon;
      if (pWVar22 == NULL) {
        pWVar22 = NULL;
        self->_grenadeWeapon = NULL;
      }
      else {
        bVar1 = FragGrenadeBase_TypeInfo->field_0x130;
        if ((byte)pWVar22->klass->field_0x130 < bVar1) {
          pWVar24 = NULL;
        }
        else {
          pWVar24 = pWVar22;
          if (*(FragGrenadeBase_c **)
               (*(long *)&pWVar22->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
              FragGrenadeBase_TypeInfo) {
            pWVar24 = NULL;
          }
        }
        self->_grenadeWeapon = pWVar24;
        if ((byte)pWVar22->klass->field_0x130 < bVar1) {
          pWVar22 = NULL;
        }
        else if (*(FragGrenadeBase_c **)
                  (*(long *)&pWVar22->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar4) {
          pWVar22 = NULL;
        }
      }
      if (self->body != NULL) {
        self->body->_enable = false;
        ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
        pvVar10 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar10,NULL);
        if (pvVar10 != NULL) {
          *(undefined4 *)((long)pvVar10 + 0x1c) = 0x3f800000;
          fVar26 = Random__get_value(NULL);
          pvVar20 = _MI_Nullable_float___ctor__;
          uStack_b0 = 0;
          *(float *)((long)pvVar10 + 0x20) = (fVar26 + -0.5) * 200.0;
          Nullable_float____ctor((Nullable_float)&uStack_b0,1.0,pvVar20);
          pVVar5 = SoundManager_TypeInfo;
          *(undefined8 *)((long)pvVar10 + 0x14) = uStack_b0;
          if (*(int *)&pVVar5->field_0xe4 == 0) {
          }
          pvVar20 = NULL;
          SoundManager__PlaySound
                    (0x138c,pvVar10,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          *(undefined8 *)((long)self_00 + 0x18) = **(undefined8 **)(_float2_TypeInfo + 0xb8);
          camera = Camera__get_main(NULL);
          if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
          }
          CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)&NStack_c8,camera,NULL);
          fVar26 = (float)uStack_bc + (float)uStack_bc;
          fVar25 = SUB84(uStack_bc,4) + SUB84(uStack_bc,4);
          if (fVar25 <= fVar26) {
            fVar26 = fVar25;
          }
          fVar25 = Random__get_value(NULL);
          fVar27 = Random__get_value(NULL);
          if (((self->_weapon != NULL) &&
              (pVVar9 = self->_weapon->Owner,
              pVVar9 != NULL)) &&
             (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
             pUVar11 != NULL)) {
            UVar38 = Transform__get_position(pUVar11,NULL);
            UVar33 = float2__op_Implicit(UVar38._0_8_,NULL);
            if (pVVar9->body != NULL) {
              pAVar23 = pVVar9->body->_transform;
              if (pAVar23 == NULL) goto LAB_07b596ac;
              *(float *)(pAVar23 + 0x48) = UVar33.x;
              *(float *)(pAVar23 + 0x4c) = UVar33.y;
            }
            fVar27 = fVar26 * 0.2 + fVar27 * fVar26 * 0.2;
            fVar26 = (float)func_0x07bc5de0(fVar25 * 6.2831855);
            *(float *)((long)self_00 + 0x18) = fVar26 * fVar27 + UVar33.x;
            if (((self->_weapon != NULL) &&
                (pVVar9 = self->_weapon->Owner,
                pVVar9 != NULL)) &&
               (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
               pUVar11 != NULL)) {
              UVar38 = Transform__get_position(pUVar11,NULL);
              UVar33 = float2__op_Implicit(UVar38._0_8_,NULL);
              if (pVVar9->body != NULL) {
                pAVar23 = pVVar9->body->_transform;
                if (pAVar23 == NULL) goto LAB_07b596ac;
                *(float *)(pAVar23 + 0x48) = UVar33.x;
                *(float *)(pAVar23 + 0x4c) = UVar33.y;
              }
              fVar26 = (float)func_0x07bc5d60(fVar25 * 6.2831855);
              *(float *)((long)self_00 + 0x1c) = fVar26 * fVar27 + UVar33.y;
              bVar8 = FragGrenadeProjectileBase__TryGetTarget
                                (self,index == 0,
                                 (EnemyController *)
                                 &stack0xffffffffffffff58,pvVar20);
              if (bVar8) {
                if ((pVStack_a8 == NULL) ||
                   (pUVar11 = Component__get_transform
                                        ((UnityEngine_Component *)pVStack_a8,NULL),
                   pUVar11 == NULL)) goto LAB_07b596ac;
                UVar38 = Transform__get_position(pUVar11,NULL);
                fVar25 = UVar38.y;
                fVar26 = UVar38.x;
                *(float *)((long)self_00 + 0x18) = fVar26;
                *(float *)((long)self_00 + 0x1c) = fVar25;
              }
              else {
                fVar26 = *(float *)((long)self_00 + 0x18);
                fVar25 = *(float *)((long)self_00 + 0x1c);
              }
              if (((self->_weapon != NULL) &&
                  (pVVar9 = self->_weapon->Owner,
                  pVVar9 != NULL)) &&
                 (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                 pUVar11 != NULL)) {
                UVar38 = Transform__get_position(pUVar11,NULL);
                UVar33 = float2__op_Implicit(UVar38._0_8_,NULL);
                if (pVVar9->body != NULL) {
                  pAVar23 = pVVar9->body->_transform;
                  if (pAVar23 == NULL) goto LAB_07b596ac;
                  *(float *)(pAVar23 + 0x48) = UVar33.x;
                  *(float *)(pAVar23 + 0x4c) = UVar33.y;
                }
                if (((self->_weapon != NULL) &&
                    (pVVar9 = self->_weapon->Owner,
                    pVVar9 != NULL)) &&
                   (pUVar11 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar9,NULL),
                   pUVar11 != NULL)) {
                  UVar38 = Transform__get_position(pUVar11,NULL);
                  UVar34 = float2__op_Implicit(UVar38._0_8_,NULL);
                  if (pVVar9->body != NULL) {
                    pAVar23 = pVVar9->body->_transform;
                    if (pAVar23 == NULL) goto LAB_07b596ac;
                    *(float *)(pAVar23 + 0x48) = UVar34.x;
                    *(float *)(pAVar23 + 0x4c) = UVar34.y;
                  }
                  if (((self->_weapon != NULL) &&
                      (pVVar9 = self->_weapon->Owner,
                      pVVar9 != NULL)) &&
                     (pUVar11 = Component__get_transform
                                          ((UnityEngine_Component *)pVVar9,NULL),
                     pUVar11 != NULL)) {
                    UVar38 = Transform__get_position(pUVar11,NULL);
                    UVar35 = float2__op_Implicit(*(Unity_Mathematics_float2 *)((long)self_00 + 0x18)
                                                 ,NULL);
                    if (cRam000000000862f2a4 == '\0') {
                      cRam000000000862f2a4 = '\x01';
                    }
                    fVar27 = (fVar26 - UVar33.x) * 0.9 + UVar34.x;
                    fVar26 = (fVar25 - UVar33.y) * 0.9 + UVar34.y;
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    fVar32 = self->_throwSpeed;
                    fVar25 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                              (self,self->klass->mi_get_ProjectileSpeed);
                    UVar33.y = fVar26;
                    UVar33.x = fVar27;
                    UVar36 = float2__op_Implicit(UVar33,NULL);
                    UVar37 = float2__op_Implicit(*(Unity_Mathematics_float2 *)((long)self_00 + 0x18)
                                                 ,NULL);
                    if (cRam000000000862f2a4 == '\0') {
                      cRam000000000862f2a4 = '\x01';
                    }
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    fVar28 = UVar36.y - UVar37.y;
                    fVar30 = UVar36.x - UVar37.x;
                    fVar31 = self->_rollSpeed;
                    fVar29 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                              (self,self->klass->mi_get_ProjectileSpeed);
                    *(float *)((long)self_00 + 0x20) =
                         (SQRT(fVar30 * fVar30 + fVar28 * fVar28) * fVar31) / fVar29;
                    if ((self->_weapon != NULL) &&
                       (pVVar9 = self->_weapon->Owner,
                       pVVar9 != NULL)) {
                      fVar28 = *(float *)((long)self_00 + 0x18);
                      pUVar11 = Component__get_transform
                                          ((UnityEngine_Component *)pVVar9,NULL);
                      if (pUVar11 != NULL) {
                        UVar39 = Transform__get_position(pUVar11,NULL);
                        iVar21 = -1;
                        if (UVar39.x <= fVar28) {
                          iVar21 = 1;
                        }
                        *(int *)((long)self_00 + 0x24) = iVar21;
                        pUVar11 = self->_cachedTransform;
                        auVar2._4_8_ = 0;
                        auVar2._0_4_ = (float)(iVar21 * 0x5a) * 0.017453292;
                        value = Quaternion__Internal_FromEulerRad
                                          ((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
                        if (pUVar11 != NULL) {
                          fVar28 = UVar38.y - UVar35.y;
                          fVar29 = UVar38.x - UVar35.x;
                          fVar25 = (SQRT(fVar29 * fVar29 + fVar28 * fVar28) * fVar32) / fVar25;
                          Transform__set_rotation(pUVar11,value,NULL);
                          if (self->_angleTween != NULL) {
                            TweenExtensions__Kill(self->_angleTween,false,NULL);
                          }
                          auVar3._4_8_ = 0;
                          auVar3._0_4_ = (float)*(int *)((long)self_00 + 0x24) * -160.0;
                          pvVar10 = ShortcutExtensions__DOLocalRotate
                                              (self->_cachedTransform,
                                               (UnityEngine_Vector3)(auVar3 << 0x40),fVar25 * 0.001,
                                               1,NULL);
                          pDVar12 = TweenSettingsExtensions__SetRelative_object_
                                              (pvVar10,true,
                                               _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                              );
                          pDVar12 = TweenExtensions__SetGameId(pDVar12,NULL);
                          self->_angleTween = pDVar12;
                          if (self->_scaleGrenadeTween !=
                              NULL) {
                            MultiTargetTween__Stop(self->_scaleGrenadeTween,NULL);
                          }
                          pVVar13 = (PhaserTweens_TweenConfig *)
                                    object_new(TweenConfig_TypeInfo);
                          TweenConfig___ctor(pVVar13,NULL);
                          pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                          if (pAVar14 != NULL) {
                            lVar15 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar14 + 0x40));
                            if (lVar15 == 0) {
LAB_07b596b0:
                              uVar19 = func_0x03688374();
                              throw_exc(uVar19,0);
                            }
                            if (pAVar14->length == 0) {
LAB_07b596bc:
                              throw_range();
                            }
                            pAVar14->items[0] = self;
                            if (pVVar13 !=
                                NULL) {
                              pVVar13->targets = pAVar14;
                              NStack_c8.hasValue = false;
                              NStack_c8._1_3_ = 0;
                              NStack_c8.value = 0.0;
                              Nullable_float____ctor
                                        ((Nullable_float)&NStack_c8,
                                         self->_modifiedBaseScale + self->_modifiedBaseScale,
                                         _MI_Nullable_float___ctor__);
                              pVVar7 = Tweens_TypeInfo;
                              pVVar13->scale = NStack_c8;
                              pVVar13->yoyo = true;
                              pVVar13->duration = fVar25 * 0.5;
                              if (*(int *)&pVVar7->field_0xe4 == 0) {
                              }
                              pVVar16 = Tweens__Add(pVVar13,NULL);
                              self->_scaleGrenadeTween = pVVar16;
                              pVVar16 = self->_moveXTween;
                              if (pVVar16 !=
                                  NULL) {
                                MultiTargetTween__Stop(pVVar16,NULL);
                              }
                              pVVar13 = (PhaserTweens_TweenConfig *)
                                        object_new(TweenConfig_TypeInfo);
                              TweenConfig___ctor(pVVar13,NULL);
                              pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                              if (pAVar14 != NULL) {
                                lVar15 = func_0x03688228(self,*(undefined8 *)
                                                               (*(long *)pAVar14 + 0x40));
                                if (lVar15 == 0) goto LAB_07b596b0;
                                if (pAVar14->length == 0) goto LAB_07b596bc;
                                pAVar14->items[0] = self;
                                if (pVVar13 !=
                                    NULL) {
                                  pVVar13->targets = pAVar14;
                                  NStack_c8.hasValue = false;
                                  NStack_c8._1_3_ = 0;
                                  NStack_c8.value = 0.0;
                                  Nullable_float____ctor
                                            ((Nullable_float)&NStack_c8,fVar27,
                                             _MI_Nullable_float___ctor__);
                                  pDVar6 = TweenCallback_TypeInfo;
                                  pVVar13->duration = fVar25;
                                  pVVar13->x = NStack_c8;
                                  pVVar13->ease = 4;
                                  pDVar17 = (DG_Tweening_TweenCallback *)object_new(pDVar6);
                                  TweenCallback___ctor
                                            (pDVar17,self_00,
                                             (int)_MI___c__DisplayClass14_0__InitProjectile_b__0__,
                                             NULL);
                                  pVVar13->onComplete = pDVar17;
                                  if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                                  }
                                  pVVar16 = Tweens__Add(pVVar13,NULL);
                                  self->_moveXTween = pVVar16;
                                  pVVar16 = self->_moveYTween;
                                  if (pVVar16 !=
                                      (PhaserTweens_MultiTargetTween *)
                                      0x0) {
                                    MultiTargetTween__Stop(pVVar16,NULL);
                                  }
                                  pVVar13 = (PhaserTweens_TweenConfig *)
                                            object_new(TweenConfig_TypeInfo);
                                  TweenConfig___ctor(pVVar13,NULL);
                                  pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                                  if (pAVar14 != NULL) {
                                    lVar15 = func_0x03688228(self,*(undefined8 *)
                                                                   (*(long *)pAVar14 + 0x40));
                                    if (lVar15 == 0) goto LAB_07b596b0;
                                    if (pAVar14->length == 0) goto LAB_07b596bc;
                                    pAVar14->items[0] = self;
                                    if (pVVar13 !=
                                        NULL)
                                    {
                                      pVVar13->targets = pAVar14;
                                      NStack_c8.hasValue = false;
                                      NStack_c8._1_3_ = 0;
                                      NStack_c8.value = 0.0;
                                      Nullable_float____ctor
                                                ((Nullable_float)&NStack_c8,fVar26,
                                                 _MI_Nullable_float___ctor__);
                                      pVVar13->duration = fVar25;
                                      pVVar13->y = NStack_c8;
                                      if ((self->_weapon !=
                                           NULL) &&
                                         (pVVar9 = self->_weapon->Owner,
                                         pVVar9 != (
                                                  CharacterController
                                                  *)0x0)) {
                                        fVar26 = *(float *)((long)self_00 + 0x1c);
                                        pUVar11 = ArcadeSprite__get_CachedTrans
                                                            ((ArcadeSprite *)pVVar9,NULL);
                                        if (pUVar11 != NULL) {
                                          UVar38 = Transform__get_position(pUVar11,NULL);
                                          UVar33 = float2__op_Implicit(UVar38._0_8_,NULL);
                                          if (pVVar9->body != NULL) {
                                            pAVar23 = pVVar9->body->_transform;
                                            if (pAVar23 == NULL)
                                            goto LAB_07b596ac;
                                            *(Unity_Mathematics_float2 *)(pAVar23 + 0x48) = UVar33;
                                          }
                                          pDVar6 = TweenCallback_TypeInfo;
                                          iVar21 = 0x1a;
                                          if (UVar33.y <= fVar26) {
                                            iVar21 = 0x1b;
                                          }
                                          pVVar13->ease = iVar21;
                                          pDVar17 = (DG_Tweening_TweenCallback *)object_new(pDVar6);
                                          TweenCallback___ctor
                                                    (pDVar17,self_00,
                                                     (int)
                                                  _MI___c__DisplayClass14_0__InitProjectile_b__2__,
                                                  NULL);
                                          pVVar13->onComplete = pDVar17;
                                          if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                                          }
                                          pVVar16 = Tweens__Add(pVVar13,NULL);
                                          self->_moveYTween = pVVar16;
                                          if (self->_explosionTimer !=
                                              NULL) {
                                            Timer__Cancel(self->_explosionTimer,NULL);
                                          }
                                          fVar26 = self->_explosionDelay;
                                          self_01 = (System_Action *)object_new(Action_TypeInfo);
                                          Action___ctor(self_01,self,(int)_MI_Explode__,NULL)
                                          ;
                                          pVVar18 = TimerHelper__RegisterMillis
                                                              (fVar25 + fVar26,self_01,NULL,
                                                               false,false,
                                                               NULL,0,
                                                               NULL);
                                          self->_explosionTimer = pVVar18;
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
LAB_07b596ac:
  throw_null();
}
//@@ 07b598a8 Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$Explode
void FragGrenadeProjectileBase__Explode
               (FragGrenadeProjectileBase *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  FragGrenadeBase *self_01;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector3 UVar2;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  self_01 = self->_grenadeWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    pos = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_07b59924;
      *(Unity_Mathematics_float2 *)(pAVar1 + 0x48) = pos;
    }
    if (self_01 != NULL) {
      FragGrenadeBase__SpawnFragExplosion(self_01,pos,NULL);
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
LAB_07b59924:
  throw_null();
}
//@@ 07b59928 Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$Despawn
void FragGrenadeProjectileBase__Despawn
               (FragGrenadeProjectileBase *self,void *a1)
{
  DG_Tweening_Tween *t;
  t = self->_angleTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_moveXTween != NULL) {
    MultiTargetTween__Kill(self->_moveXTween,NULL);
  }
  if (self->_moveYTween != NULL) {
    MultiTargetTween__Kill(self->_moveYTween,NULL);
  }
  if (self->_moveYTween2 != NULL) {
    MultiTargetTween__Kill(self->_moveYTween2,NULL);
  }
  if (self->_scaleGrenadeTween != NULL) {
    MultiTargetTween__Kill(self->_scaleGrenadeTween,NULL);
  }
  if (self->_explosionTimer != NULL) {
    Timer__Cancel(self->_explosionTimer,NULL);
  }
  if (self->_tintTimer != NULL) {
    Timer__Cancel(self->_tintTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b596c8 Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$TryGetTarget
bool FragGrenadeProjectileBase__TryGetTarget
               (FragGrenadeProjectileBase *self,bool getClosest,
               EnemyController *enemyController,void *a3)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  FragGrenadeBase *pWVar3;
  EnemyController_c *pVVar4;
  void *list;
  Weapon *pVVar5;
  Stage *pVVar6;
  float fVar7;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar8;
  if (getClosest) {
    pVVar5 = self->_weapon;
    if (((pVVar5 == NULL) ||
        (pVVar5->_gameMan == NULL)) ||
       (pVVar5->Owner == NULL)) {
LAB_07b598a4:
      throw_null();
    }
    pVVar6 = pVVar5->_gameMan->_stage;
    pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar5->Owner,NULL);
    if (pUVar2 == NULL) goto LAB_07b598a4;
    UVar8 = Transform__get_position(pUVar2,NULL);
    pWVar3 = self->_grenadeWeapon;
    if (pWVar3 == NULL) goto LAB_07b598a4;
    fVar7 = (float)(*pWVar3->klass->vt_GetRange)(pWVar3,pWVar3->klass->mi_GetRange);
    if (pVVar6 == NULL) goto LAB_07b598a4;
    pVVar4 = (EnemyController_c *)
             Stage__FindClosestEnemy(pVVar6,UVar8,true,fVar7,NULL,true,NULL);
  }
  else {
    enemyController->klass = NULL;
    pVVar5 = self->_weapon;
    if (((pVVar5 == NULL) ||
        (pVVar5->_gameMan == NULL)) ||
       (pVVar5->Owner == NULL))
    goto LAB_07b598a4;
    pVVar6 = pVVar5->_gameMan->_stage;
    pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar5->Owner,NULL);
    if (pUVar2 == NULL) goto LAB_07b598a4;
    UVar8 = Transform__get_position(pUVar2,NULL);
    position = VectorUtils__ToFloat2(UVar8,NULL);
    pWVar3 = self->_grenadeWeapon;
    if (pWVar3 == NULL) goto LAB_07b598a4;
    fVar7 = (float)(*pWVar3->klass->vt_GetRange)(pWVar3,pWVar3->klass->mi_GetRange);
    if ((pVVar6 == NULL) ||
       (list = Stage__GetEnemiesInCircle(pVVar6,position,fVar7,NULL,true,NULL),
       list == NULL)) goto LAB_07b598a4;
    if (*(int *)((long)list + 0x18) < 1) goto LAB_07b59864;
    pVVar4 = Extensions__PickRnd_object_(list,_MI_PickRnd_EnemyController___);
  }
  enemyController->klass = pVVar4;
LAB_07b59864:
  pVVar4 = enemyController->klass;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  return bVar1;
}
