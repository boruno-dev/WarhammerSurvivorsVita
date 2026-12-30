//@@ 07390030 Wilson.Objects.Weapons.DaJumpWeapon.<>c__DisplayClass24_0$$<WarningZone_OnWarningCompleted>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass24_0___WarningZone_OnWarningCompleted_b__0(void *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a2;
  UnityEngine_Object *y;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self_00;
  System_Action *self_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_Component *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_Component *pUStack_40;
  
  if ((bRam000000000864e2b5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&MI_HashSet_EnemyController__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass24_0__WarningZone_OnWarningCompleted_b__1__);
    bRam000000000864e2b5 = 1;
    a1 = extraout_x1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  pUStack_40 = (UnityEngine_Component *)0x0;
  if (*(long *)((long)self + 0x10) != 0) {
    y = *(UnityEngine_Object **)(*(long *)((long)self + 0x10) + 0x68);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    a2 = (void *)0x0;
    bVar1 = Object__op_Inequality((UnityEngine_Object *)0x0,y,(void *)0x0);
    if (bVar1) {
      if (*(void **)((long)self + 0x18) == (void *)0x0) goto LAB_0739022c;
      HashSet_object___GetEnumerator
                (*(void **)((long)self + 0x18),_MI_HashSet_EnemyController__GetEnumerator__);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      pUStack_40 = pUStack_58;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_50,_MI_Enumerator_EnemyController__MoveNext__), bVar1)
      {
        if (pUStack_40 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(char *)((long)&pUStack_40[0x24].m_CachedPtr.m_value + 4) == '\0') {
          pUVar2 = Component__get_transform(pUStack_40,(void *)0x0);
          if (*(long *)((long)self + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          value.z = 0.0;
          value._0_8_ = *(ulong *)(*(long *)((long)self + 0x10) + 0x3c);
          Transform__set_position(pUVar2,value,(void *)0x0);
        }
      }
      Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_EnemyController__Dispose__);
    }
    if (*(UnityEngine_Component **)((long)self + 0x20) != (UnityEngine_Component *)0x0) {
      pUVar2 = Component__get_transform(*(UnityEngine_Component **)((long)self + 0x20),(void *)0x0);
      if ((*(long *)((long)self + 0x10) != 0) && (pUVar2 != (UnityEngine_Transform *)0x0)) {
        value_00.z = 0.0;
        value_00._0_8_ = *(ulong *)(*(long *)((long)self + 0x10) + 0x3c);
        Transform__set_position(pUVar2,value_00,(void *)0x0);
        if (*(long *)((long)self + 0x10) != 0) {
          self_00 = *(Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile **)
                     (*(long *)((long)self + 0x10) + 0x68);
          self_01 = *(System_Action **)((long)self + 0x28);
          if (self_01 == (System_Action *)0x0) {
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            a2 = _MI___c__DisplayClass24_0__WarningZone_OnWarningCompleted_b__1__;
            Action___ctor(self_01,self,
                          (int)_MI___c__DisplayClass24_0__WarningZone_OnWarningCompleted_b__1__,
                          (void *)0x0);
            *(System_Action **)((long)self + 0x28) = self_01;
            write_barrier((long *)((long)self + 0x28),self_01);
          }
          if (self_00 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
            DaJumpProjectile__PlayEndAnimation(self_00,self_01,a2);
            return;
          }
        }
      }
    }
  }
LAB_0739022c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073902a4 Wilson.Objects.Weapons.DaJumpWeapon.<>c__DisplayClass24_0$$<WarningZone_OnWarningCompleted>b__1

void __c__DisplayClass24_0___WarningZone_OnWarningCompleted_b__1(void *self,void *a1)

{
  long lVar1;
  
  if (*(Wilson_Objects_Weapons_DaJumpWeapon **)((long)self + 0x10) !=
      (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
    DaJumpWeapon__Reset(*(Wilson_Objects_Weapons_DaJumpWeapon **)((long)self + 0x10),a1);
    if (*(long *)((long)self + 0x10) != 0) {
      lVar1 = *(long *)(*(long *)((long)self + 0x10) + 0x30);
      if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x073902d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738eebc Wilson.Objects.Weapons.DaJumpWeapon$$add_OnDaJumpCompleted

void DaJumpWeapon__add_OnDaJumpCompleted
               (Wilson_Objects_Weapons_DaJumpWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  
  if ((bRam000000000864e2ab & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2ab = 1;
  }
  a = self->OnDaJumpCompleted;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnDaJumpCompleted,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 0738ef58 Wilson.Objects.Weapons.DaJumpWeapon$$remove_OnDaJumpCompleted

void DaJumpWeapon__remove_OnDaJumpCompleted
               (Wilson_Objects_Weapons_DaJumpWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  
  if ((bRam000000000864e2ac & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2ac = 1;
  }
  source = self->OnDaJumpCompleted;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnDaJumpCompleted,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 0738eff4 Wilson.Objects.Weapons.DaJumpWeapon$$get_IsJumping

bool DaJumpWeapon__get_IsJumping(Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  return self->IsJumping;
}


//@@ 0738effc Wilson.Objects.Weapons.DaJumpWeapon$$set_IsJumping

void DaJumpWeapon__set_IsJumping(Wilson_Objects_Weapons_DaJumpWeapon *self,bool value,void *a2)

{
  self->IsJumping = value;
  return;
}


//@@ 0738f004 Wilson.Objects.Weapons.DaJumpWeapon$$get_JumpLocation

UnityEngine_Vector2
DaJumpWeapon__get_JumpLocation(Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  return self->JumpLocation;
}


//@@ 0738f00c Wilson.Objects.Weapons.DaJumpWeapon$$set_JumpLocation

void DaJumpWeapon__set_JumpLocation
               (Wilson_Objects_Weapons_DaJumpWeapon *self,UnityEngine_Vector2 value,void *a2)

{
  (self->JumpLocation).x = value.x;
  (self->JumpLocation).y = value.y;
  return;
}


//@@ 0738f0d4 Wilson.Objects.Weapons.DaJumpWeapon$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpWeapon__Reset(Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  int length;
  DG_Tweening_Tween *t;
  bool bVar1;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *pWVar2;
  List_DG_Tweening_Tween *pLVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  DG_Tweening_Tween *pDStack_38;
  
  if ((bRam000000000864e2ae & 1) == 0) {
    init_metadata(&MI_Enumerator_Tween__Dispose__);
    init_metadata(&MI_Enumerator_Tween__MoveNext__);
    init_metadata(&MI_Enumerator_Tween__get_Current__);
    init_metadata(&MI_List_Tween__Clear__);
    init_metadata(&MI_List_Tween__GetEnumerator__);
    bRam000000000864e2ae = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pDStack_38 = (DG_Tweening_Tween *)0x0;
  if (self->jumpTargetTweens != (List_DG_Tweening_Tween *)0x0) {
    List_object___GetEnumerator(self->jumpTargetTweens,_MI_List_Tween__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Tween__MoveNext__),
          t = pDStack_38, bVar1) {
      if ((pDStack_38 != (DG_Tweening_Tween *)0x0) &&
         (TweenExtensions__Complete(pDStack_38,(void *)0x0), t->active != false)) {
        TweenExtensions__Kill(t,false,(void *)0x0);
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Tween__Dispose__);
  }
  if (self->warningZoneTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->warningZoneTimer,(void *)0x0);
  }
  pLVar3 = self->jumpTargetTweens;
  if (pLVar3 != (List_DG_Tweening_Tween *)0x0) {
    length = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar3->_items,0,length,(void *)0x0);
    }
  }
  if (self->warningToJumpTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->warningToJumpTimer,(void *)0x0);
  }
  pWVar2 = self->daJumpProjectileInstance;
  if (pWVar2 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
    (*pWVar2->klass->vt_Despawn)(pWVar2,pWVar2->klass->mi_Despawn);
  }
  if (self->warningZoneInstance != (Wilson_Objects_WarningZone *)0x0) {
    WarningZone__Cleanup(self->warningZoneInstance,(void *)0x0);
  }
  self->IsJumping = false;
  return;
}


//@@ 0738f2a0 Wilson.Objects.Weapons.DaJumpWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpWeapon__Fire(Wilson_Objects_Weapons_DaJumpWeapon *self,Unity_Mathematics_float2 position,
                       void *a2)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  bool bVar2;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Pools_EnemyBulletPool *self_01;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *pWVar3;
  System_Collections_Generic_HashSet_T_ *self_02;
  ArcadeTransform *self_03;
  QFSW_MOP2_ObjectPool *self_04;
  Wilson_Objects_WarningZone *pWVar4;
  System_Action *self_05;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *a1;
  void *pvVar6;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile_c *pWVar7;
  BaseBody *pBVar8;
  Wilson_Objects_WarningZone **ppWVar9;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile **ppWVar10;
  VampireSurvivors_Objects_Characters_EnemyController *enemyController;
  float fVar11;
  Unity_Mathematics_float2 UVar12;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 position_00;
  UnityEngine_Bounds UStack_68;
  float fVar13;
  
  if ((bRam000000000864e2af & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&DaJumpProjectile_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&MI_HashSet_FactionKeywordType__Add__);
    init_metadata(&MI_HashSet_FactionKeywordType___ctor__);
    init_metadata(&HashSet_FactionKeywordType__TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e2af = 1;
  }
  if (self->IsJumping != false) {
    return;
  }
  UVar16 = (self->data).offset;
  UVar12.x = position.x + UVar16.x;
  UVar12.y = position.y + UVar16.y;
  self->spawnPosition = UVar12;
  camera = Camera__get_main((void *)0x0);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(CameraExtensions_TypeInfo);
  }
  CameraExtensions__OrthographicBoundsIgnoringBorders(&UStack_68,camera,(void *)0x0);
  if (self->_enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    fVar14 = UStack_68.m_Center.x;
    fVar15 = UStack_68.m_Center.y;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_enemyOwner,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar17 = Transform__get_position(self_00,(void *)0x0);
      fVar13 = UVar17.y;
      fVar11 = UVar17.x;
      if (fVar14 <= fVar11) {
        UStack_68.m_Extents.x = fVar14 - UStack_68.m_Extents.x;
        fVar14 = fVar11 - (self->data).minJumpDistance;
      }
      else {
        fVar14 = fVar14 + UStack_68.m_Extents.x;
        UStack_68.m_Extents.x = fVar11 + (self->data).minJumpDistance;
      }
      fVar14 = Random__Range(UStack_68.m_Extents.x,fVar14,(void *)0x0);
      if (fVar15 <= fVar13) {
        UStack_68.m_Extents.y = fVar15 - UStack_68.m_Extents.y;
        fVar15 = fVar13 - (self->data).minJumpDistance;
      }
      else {
        fVar15 = fVar15 + UStack_68.m_Extents.y;
        UStack_68.m_Extents.y = fVar13 + (self->data).minJumpDistance;
      }
      fVar15 = Random__Range(UStack_68.m_Extents.y,fVar15,(void *)0x0);
      self_01 = self->_projectilePool;
      (self->JumpLocation).x = fVar14;
      (self->JumpLocation).y = fVar15;
      if (self_01 != (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0) {
        pvVar6 = (void *)0x0;
        pWVar3 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)
                 EnemyBulletPool__SpawnAt
                           (self_01,self->spawnPosition,
                            (VampireSurvivors_Objects_Weapons_EnemyWeapon *)self,0,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar3,(void *)0x0);
        if (bVar2) {
          if (pWVar3 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
            pWVar7 = pWVar3->klass;
            if (((byte)pWVar7->field_0x130 < (byte)DaJumpProjectile_TypeInfo->field_0x130) ||
               (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile_c **)
                 (*(long *)&pWVar7->field_0xc8 +
                  (ulong)(byte)DaJumpProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                DaJumpProjectile_TypeInfo)) goto LAB_0738f724;
            ppWVar10 = &self->daJumpProjectileInstance;
            *ppWVar10 = pWVar3;
            write_barrier(ppWVar10,pWVar3);
            pWVar3 = *ppWVar10;
            enemyController = self->_enemyOwner;
            self_02 = (System_Collections_Generic_HashSet_T_ *)
                      object_new(_HashSet_FactionKeywordType__TypeInfo);
            HashSet_Int32Enum____ctor(self_02,_MI_HashSet_FactionKeywordType___ctor__);
            if ((self_02 != (System_Collections_Generic_HashSet_T_ *)0x0) &&
               (HashSet_Int32Enum___Add(self_02,0x10,_MI_HashSet_FactionKeywordType__Add__),
               pWVar3 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0)) {
              UVar17.z = 0.0;
              UVar17.x = (self->data).offset.x;
              UVar17.y = (self->data).offset.y;
              DaJumpProjectile__Init
                        (pWVar3,enemyController,self_02,UVar17,(self->data).daJumpWarningDuration,
                         pvVar6);
              if (self->daJumpProjectileInstance !=
                  (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
                pBVar8 = self->daJumpProjectileInstance->body;
                if (pBVar8 != (BaseBody *)0x0) {
                  self_03 = pBVar8->_transform;
                  if (self_03 == (ArcadeTransform *)0x0) goto LAB_0738f75c;
                  ArcadeTransform__ForceFullReupdate(self_03,(void *)0x0);
                }
                pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar6,(void *)0x0);
                if (pvVar6 != (void *)0x0) {
                  *(undefined4 *)((long)pvVar6 + 0x20) = 0;
                  UStack_68.m_Center.x = 0.0;
                  UStack_68.m_Center.y = 0.0;
                  Nullable_float____ctor((Nullable_float)&UStack_68,1.0,_MI_Nullable_float___ctor__)
                  ;
                  pVVar1 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar6 + 0x14) = UStack_68.m_Center._0_8_;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  SoundManager__PlaySound
                            (0x1520,pvVar6,500.0,10,0.0,(Nullable_int)0x0,
                             (UnityEngine_Transform *)0x0,(void *)0x0);
                  self_04 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
                  if (cRam000000000862ed0e == '\0') {
                    init_metadata(&Quaternion_TypeInfo);
                    cRam000000000862ed0e = '\x01';
                  }
                  if (self_04 != (QFSW_MOP2_ObjectPool *)0x0) {
                    position_00.z = 0.0;
                    position_00.x = (self->JumpLocation).x;
                    position_00.y = (self->JumpLocation).y;
                    pWVar4 = ObjectPool__GetObjectComponent_object_
                                       (self_04,position_00,
                                        **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                        _MI_GetObjectComponent_WarningZone___);
                    ppWVar9 = &self->warningZoneInstance;
                    *ppWVar9 = pWVar4;
                    write_barrier(ppWVar9,pWVar4);
                    if (*ppWVar9 != (Wilson_Objects_WarningZone *)0x0) {
                      WarningZone__PlayCircleWarning
                                (*ppWVar9,0x3c,(self->data).daJumpWarningDuration,2,true,true,true,
                                 true,-1.0,(void *)0x0);
                      fVar14 = (self->data).daJumpWarningDuration;
                      self_05 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(self_05,self,(int)_MI_WarningZone_OnWarningCompleted__,
                                    (void *)0x0);
                      pVVar5 = TimerHelper__RegisterMillis
                                         (fVar14,self_05,(void *)0x0,false,false,
                                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                      self->warningZoneTimer = pVVar5;
                      write_barrier(&self->warningZoneTimer,pVVar5);
                      self->IsJumping = true;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        else if (pWVar3 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
          pWVar7 = pWVar3->klass;
LAB_0738f724:
          (*pWVar7->vt_Despawn)(pWVar3,pWVar7->mi_Despawn);
          DaJumpWeapon__Reset(self,a1);
          return;
        }
      }
    }
  }
LAB_0738f75c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738f760 Wilson.Objects.Weapons.DaJumpWeapon$$Pause

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpWeapon__Pause(Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000864e2b0 & 1) == 0) {
    init_metadata(&MI_Enumerator_Tween__Dispose__);
    init_metadata(&MI_Enumerator_Tween__MoveNext__);
    init_metadata(&MI_Enumerator_Tween__get_Current__);
    init_metadata(&MI_List_Tween__GetEnumerator__);
    init_metadata(&MI_Pause_Tweener___);
    init_metadata(&Tweener_TypeInfo);
    bRam000000000864e2b0 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (self->IsJumping == false) {
    if (self->jumpTargetTweens != (List_DG_Tweening_Tween *)0x0) {
      List_object___GetEnumerator(self->jumpTargetTweens,_MI_List_Tween__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Tween__MoveNext__),
            bVar1) {
        if (plStack_38 != (long *)0x0) {
          if ((*(byte *)(*plStack_38 + 0x130) < (byte)Tweener_TypeInfo->field_0x130) ||
             (*(DG_Tweening_Tweener_c **)
               (*(long *)(*plStack_38 + 200) + (ulong)(byte)Tweener_TypeInfo->field_0x130 * 8 + -8)
              != Tweener_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            throw_cast();
          }
          TweenExtensions__Pause_object_(plStack_38,_MI_Pause_Tweener___);
        }
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Tween__Dispose__);
    }
  }
  else {
    if (self->warningZoneTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->warningZoneTimer,(void *)0x0);
    }
    if (self->warningToJumpTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->warningToJumpTimer,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 0738f928 Wilson.Objects.Weapons.DaJumpWeapon$$Resume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpWeapon__Resume(Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000864e2b1 & 1) == 0) {
    init_metadata(&MI_Enumerator_Tween__Dispose__);
    init_metadata(&MI_Enumerator_Tween__MoveNext__);
    init_metadata(&MI_Enumerator_Tween__get_Current__);
    init_metadata(&MI_List_Tween__GetEnumerator__);
    init_metadata(&MI_Play_Tweener___);
    init_metadata(&Tweener_TypeInfo);
    bRam000000000864e2b1 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (self->IsJumping == false) {
    if (self->jumpTargetTweens != (List_DG_Tweening_Tween *)0x0) {
      List_object___GetEnumerator(self->jumpTargetTweens,_MI_List_Tween__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Tween__MoveNext__),
            bVar1) {
        if (plStack_38 != (long *)0x0) {
          if ((*(byte *)(*plStack_38 + 0x130) < (byte)Tweener_TypeInfo->field_0x130) ||
             (*(DG_Tweening_Tweener_c **)
               (*(long *)(*plStack_38 + 200) + (ulong)(byte)Tweener_TypeInfo->field_0x130 * 8 + -8)
              != Tweener_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            throw_cast();
          }
          TweenExtensions__Play_object_(plStack_38,_MI_Play_Tweener___);
        }
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Tween__Dispose__);
    }
  }
  else {
    if (self->warningZoneTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Resume(self->warningZoneTimer,(void *)0x0);
    }
    if (self->warningToJumpTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Resume(self->warningToJumpTimer,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 0738faf0 Wilson.Objects.Weapons.DaJumpWeapon$$WarningZone_OnWarningCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpWeapon__WarningZone_OnWarningCompleted
               (Wilson_Objects_Weapons_DaJumpWeapon *self,void *a1)

{
  uint uVar1;
  long lVar2;
  UnityEngine_Component *self_00;
  bool bVar3;
  void *self_01;
  UnityEngine_Transform *pUVar4;
  void *self_02;
  DG_Tweening_Tweener *pDVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_Transform *self_03;
  System_Action *self_04;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar7;
  void *extraout_x1;
  List_DG_Tweening_Tween *pLVar8;
  Array_DG_Tweening_Tween *pAVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  VampireSurvivors_Framework_GameManager *pVVar12;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *y;
  float fVar13;
  float duration;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 punch;
  UnityEngine_Vector3 punch_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  UnityEngine_Component *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Component *pUStack_60;
  
  if ((bRam000000000864e2b2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_EnemyController__GetEnumerator__);
    init_metadata(&MI_HashSet_EnemyController___ctor__);
    init_metadata(&HashSet_EnemyController__TypeInfo);
    init_metadata(&MI_List_Tween__Add__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass24_0__WarningZone_OnWarningCompleted_b__0__);
    init_metadata(&__c__DisplayClass24_0_TypeInfo);
    bRam000000000864e2b2 = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = (UnityEngine_Component *)0x0;
  self_01 = (void *)object_new(___c__DisplayClass24_0_TypeInfo,a1);
  Object___ctor(self_01,(void *)0x0);
  if (self_01 != (void *)0x0) {
    *(undefined8 *)((long)self_01 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_01 + 0x10),self);
    if (self->_enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
      pUVar4 = Component__get_transform((UnityEngine_Component *)self->_enemyOwner,(void *)0x0);
      puVar11 = (undefined8 *)((long)self_01 + 0x20);
      *puVar11 = pUVar4;
      write_barrier(puVar11,pUVar4);
      self_02 = (void *)object_new(_HashSet_EnemyController__TypeInfo);
      HashSet_object____ctor(self_02,_MI_HashSet_EnemyController___ctor__);
      puVar10 = (undefined8 *)((long)self_01 + 0x18);
      *puVar10 = self_02;
      write_barrier(puVar10,self_02);
      pUVar4 = (UnityEngine_Transform *)*puVar11;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        duration = (self->data).jumpPunchScaleDuration * 0.001;
        UVar14 = Transform__get_localScale(pUVar4,(void *)0x0);
        fVar13 = (self->data).jumpPunchScaleFactor;
        punch.x = UVar14.x * fVar13;
        punch.y = UVar14.y * fVar13;
        punch.z = UVar14.z * fVar13;
        pDVar5 = ShortcutExtensions__DOPunchScale(pUVar4,punch,duration,10,1.0,(void *)0x0);
        pDVar6 = TweenExtensions__SetGameId((DG_Tweening_Tween *)pDVar5,(void *)0x0);
        lVar2 = _MI_List_Tween__Add__;
        pLVar8 = self->jumpTargetTweens;
        if (pLVar8 != (List_DG_Tweening_Tween *)0x0) {
          pAVar9 = pLVar8->_items;
          pLVar8->_version = pLVar8->_version + 1;
          if (pAVar9 != (Array_DG_Tweening_Tween *)0x0) {
            uVar1 = pLVar8->_size;
            if (uVar1 < (uint)pAVar9->length) {
              pLVar8->_size = uVar1 + 1;
              pAVar9->items[(int)uVar1] = pDVar6;
              write_barrier();
            }
            else {
              List_object___AddWithResize
                        (pLVar8,pDVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
              ;
            }
            if ((UnityEngine_Component *)*puVar11 != (UnityEngine_Component *)0x0) {
              pVVar12 = GM_TypeInfo->statics->Core;
              pUVar4 = Component__get_transform((UnityEngine_Component *)*puVar11,(void *)0x0);
              if ((pUVar4 != (UnityEngine_Transform *)0x0) &&
                 (UVar14 = Transform__get_position(pUVar4,(void *)0x0),
                 pVVar12 != (VampireSurvivors_Framework_GameManager *)0x0)) {
                GameManager__ShowHitVfxAt(pVVar12,UVar14._0_8_,1,(void *)0x0);
                y = self->daJumpProjectileInstance;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                bVar3 = Object__op_Inequality
                                  ((UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
                if (!bVar3) {
LAB_0738fefc:
                  fVar13 = (self->data).jumpPunchScaleDuration;
                  self_04 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_04,self_01,
                                (int)
                                _MI___c__DisplayClass24_0__WarningZone_OnWarningCompleted_b__0__,
                                (void *)0x0);
                  pVVar7 = TimerHelper__RegisterMillis
                                     (fVar13,self_04,(void *)0x0,false,false,
                                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                  self->warningToJumpTimer = pVVar7;
                  write_barrier(&self->warningToJumpTimer,pVVar7);
                  return;
                }
                if (self->daJumpProjectileInstance !=
                    (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *)0x0) {
                  *puVar10 = self->daJumpProjectileInstance->ContactedEnemies;
                  write_barrier(puVar10);
                  if ((void *)*puVar10 != (void *)0x0) {
                    HashSet_object___GetEnumerator
                              ((void *)*puVar10,_MI_HashSet_EnemyController__GetEnumerator__);
                    uStack_68 = uStack_80;
                    uStack_70 = uStack_88;
                    pUStack_60 = pUStack_78;
LAB_0738fdcc:
                    bVar3 = Enumerator_object___MoveNext
                                      ((int)&uStack_70,_MI_Enumerator_EnemyController__MoveNext__);
                    self_00 = pUStack_60;
                    if (bVar3) {
                      if (pUStack_60 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                        throw_null();
                      }
                      if (*(char *)((long)&pUStack_60[0x24].m_CachedPtr.m_value + 4) == '\0') {
                        pUVar4 = Component__get_transform(pUStack_60,(void *)0x0);
                        self_03 = Component__get_transform(self_00,(void *)0x0);
                        if (self_03 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        UVar14 = Transform__get_localScale(self_03,(void *)0x0);
                        fVar13 = (self->data).jumpPunchScaleFactor;
                        punch_00.x = UVar14.x * fVar13;
                        punch_00.y = UVar14.y * fVar13;
                        punch_00.z = UVar14.z * fVar13;
                        pDVar5 = ShortcutExtensions__DOPunchScale
                                           (pUVar4,punch_00,duration,10,1.0,(void *)0x0);
                        pDVar6 = TweenExtensions__SetGameId((DG_Tweening_Tween *)pDVar5,(void *)0x0)
                        ;
                        pVVar12 = GM_TypeInfo->statics->Core;
                        pUVar4 = Component__get_transform(self_00,(void *)0x0);
                        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        UVar14 = Transform__get_position(pUVar4,(void *)0x0);
                        if (pVVar12 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null(UVar14.x,UVar14.y,UVar14.z);
                        }
                        GameManager__ShowHitVfxAt(pVVar12,UVar14._0_8_,1,(void *)0x0);
                        lVar2 = _MI_List_Tween__Add__;
                        pLVar8 = self->jumpTargetTweens;
                        if (pLVar8 != (List_DG_Tweening_Tween *)0x0) {
                          pAVar9 = pLVar8->_items;
                          pLVar8->_version = pLVar8->_version + 1;
                          if (pAVar9 != (Array_DG_Tweening_Tween *)0x0) {
                            uVar1 = pLVar8->_size;
                            if (uVar1 < (uint)pAVar9->length) {
                              pLVar8->_size = uVar1 + 1;
                              pAVar9->items[(int)uVar1] = pDVar6;
                              write_barrier(pAVar9->items + (int)uVar1,pDVar6);
                            }
                            else {
                              List_object___AddWithResize
                                        (pLVar8,pDVar6,
                                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            goto LAB_0738fdcc;
                          }
                        }
                    /* WARNING: Subroutine does not return */
                        throw_null();
                      }
                      goto LAB_0738fdcc;
                    }
                    Enumerator_object___Dispose
                              ((int)&uStack_70,_MI_Enumerator_EnemyController__Dispose__);
                    goto LAB_0738fefc;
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


//@@ 073902e8 Wilson.Objects.Weapons.FootOfGorkWeapon$$add_OnFootOfGorkCompleted

void FootOfGorkWeapon__add_OnFootOfGorkCompleted
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  
  if ((bRam000000000864e2b6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2b6 = 1;
  }
  a = self->OnFootOfGorkCompleted;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnFootOfGorkCompleted,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 07390384 Wilson.Objects.Weapons.FootOfGorkWeapon$$remove_OnFootOfGorkCompleted

void FootOfGorkWeapon__remove_OnFootOfGorkCompleted
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  
  if ((bRam000000000864e2b7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2b7 = 1;
  }
  source = self->OnFootOfGorkCompleted;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnFootOfGorkCompleted,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 07390420 Wilson.Objects.Weapons.FootOfGorkWeapon$$get_IsStomping

bool FootOfGorkWeapon__get_IsStomping(Wilson_Objects_Weapons_FootOfGorkWeapon *self,void *a1)

{
  return self->IsStomping;
}


//@@ 07390428 Wilson.Objects.Weapons.FootOfGorkWeapon$$set_IsStomping

void FootOfGorkWeapon__set_IsStomping
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,bool value,void *a2)

{
  self->IsStomping = value;
  return;
}


//@@ 07390430 Wilson.Objects.Weapons.FootOfGorkWeapon$$get_FootOfGorkProjectileInstance

Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *
FootOfGorkWeapon__get_FootOfGorkProjectileInstance
          (Wilson_Objects_Weapons_FootOfGorkWeapon *self,void *a1)

{
  return self->FootOfGorkProjectileInstance;
}


//@@ 07390438 Wilson.Objects.Weapons.FootOfGorkWeapon$$set_FootOfGorkProjectileInstance

void FootOfGorkWeapon__set_FootOfGorkProjectileInstance
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,
               Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *value,void *a2)

{
  self->FootOfGorkProjectileInstance = value;
  write_barrier();
  return;
}


//@@ 07390440 Wilson.Objects.Weapons.FootOfGorkWeapon$$get_OwningWeirdboy

Wilson_Objects_Enemies_EnemyWeirdboy *
FootOfGorkWeapon__get_OwningWeirdboy(Wilson_Objects_Weapons_FootOfGorkWeapon *self,void *a1)

{
  return self->OwningWeirdboy;
}


//@@ 07390448 Wilson.Objects.Weapons.FootOfGorkWeapon$$set_OwningWeirdboy

void FootOfGorkWeapon__set_OwningWeirdboy
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,
               Wilson_Objects_Enemies_EnemyWeirdboy *value,void *a2)

{
  self->OwningWeirdboy = value;
  write_barrier();
  return;
}


//@@ 073904b0 Wilson.Objects.Weapons.FootOfGorkWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FootOfGorkWeapon__Fire
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,Unity_Mathematics_float2 position,
               void *a2)

{
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar1;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  Wilson_Objects_WarningZone **ppWVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  float fVar5;
  
  if ((bRam000000000864e2b8 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e2b8 = 1;
  }
  UVar8 = Random__get_insideUnitCircle((void *)0x0);
  fVar5 = UVar8.y;
  fVar4 = UVar8.x;
  if (cRam000000000862ef6c == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ef6c = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
  if (fVar6 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862ef70 = '\x01';
    }
    uVar7 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  }
  else {
    uVar7 = CONCAT44(fVar5 / fVar6,fVar4 / fVar6);
  }
  fVar4 = Random__Range(0.0,(self->data).inaccuracy,(void *)0x0);
  UVar9 = VectorUtils__ToVector2(position,(void *)0x0);
  UVar8.x = (float)uVar7 * fVar4 + UVar9.x;
  UVar8.y = (float)((ulong)uVar7 >> 0x20) * fVar4 + UVar9.y;
  self->target = UVar8;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    position_00.z = 0.0;
    position_00.x = (self->target).x;
    position_00.y = (self->target).y;
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_00,position_00,
                        **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    ppWVar3 = &self->warningZoneInstance;
    *ppWVar3 = pWVar1;
    write_barrier(ppWVar3,pWVar1);
    if (*ppWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__PlayCircleWarning
                (*ppWVar3,0x3c,(self->data).footOfGorkWarningDuration,2,true,true,true,true,-1.0,
                 (void *)0x0);
      fVar4 = (self->data).footOfGorkWarningDuration;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_WarningZone_OnWarningCompleted__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->warningZoneTimer = pVVar2;
      write_barrier(&self->warningZoneTimer,pVVar2);
      self->IsStomping = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07390738 Wilson.Objects.Weapons.FootOfGorkWeapon$$Reset

void FootOfGorkWeapon__Reset(Wilson_Objects_Weapons_FootOfGorkWeapon *self,void *a1)

{
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *pWVar1;
  
  self->IsStomping = false;
  if (self->warningZoneTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->warningZoneTimer,(void *)0x0);
  }
  if (self->warningZoneInstance != (Wilson_Objects_WarningZone *)0x0) {
    WarningZone__Cleanup(self->warningZoneInstance,(void *)0x0);
  }
  pWVar1 = self->FootOfGorkProjectileInstance;
  if (pWVar1 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0739077c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pWVar1->klass->vt_Despawn)(pWVar1,pWVar1->klass->mi_Despawn);
    return;
  }
  return;
}


//@@ 07390788 Wilson.Objects.Weapons.FootOfGorkWeapon$$WarningZone_OnWarningCompleted

void FootOfGorkWeapon__WarningZone_OnWarningCompleted
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *x;
  void *a1_00;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile_c *pWVar2;
  VampireSurvivors_Objects_Pools_EnemyBulletPool *self_00;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile **ppWVar3;
  Unity_Mathematics_float2 UVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  float fStack_30;
  
  if ((bRam000000000864e2b9 & 1) == 0) {
    init_metadata(&FootOfGorkProjectile_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2b9 = 1;
  }
  self_00 = self->_projectilePool;
  UVar4 = float2__op_Implicit(self->target,(void *)0x0);
  if (self_00 != (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0) {
    UVar4.y = (float)((ulong)UVar4 >> 0x20);
    x = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *)
        EnemyBulletPool__SpawnAt
                  (self_00,UVar4,(VampireSurvivors_Objects_Weapons_EnemyWeapon *)self,0,(void *)0x0)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *)0x0) {
        pWVar2 = x->klass;
        if (((byte)pWVar2->field_0x130 < (byte)FootOfGorkProjectile_TypeInfo->field_0x130) ||
           (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile_c **)
             (*(long *)&pWVar2->field_0xc8 +
              (ulong)(byte)FootOfGorkProjectile_TypeInfo->field_0x130 * 8 + -8) !=
            FootOfGorkProjectile_TypeInfo)) goto LAB_073908bc;
        ppWVar3 = &self->FootOfGorkProjectileInstance;
        *ppWVar3 = x;
        write_barrier(ppWVar3,x);
        if (*ppWVar3 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *)0x0) {
          uStack_58 = *(undefined8 *)&(self->data).footOfGorkProjectileConfig.stomps.m_Y;
          uStack_60._0_4_ = (self->data).footOfGorkProjectileConfig.damage;
          uStack_60._4_4_ = (self->data).footOfGorkProjectileConfig.stomps.m_X;
          uStack_48._0_4_ = (self->data).footOfGorkProjectileConfig.shadowVerticalOffset;
          uStack_48._4_4_ = (self->data).footOfGorkProjectileConfig.stompDownDuration;
          uStack_50._0_4_ = (self->data).footOfGorkProjectileConfig.shadowMinMidMaxScale.y;
          uStack_50._4_4_ = (self->data).footOfGorkProjectileConfig.shadowMinMidMaxScale.z;
          uStack_38._0_4_ = (self->data).footOfGorkProjectileConfig.stompSquishiness;
          uStack_38._4_4_ = (self->data).footOfGorkProjectileConfig.stompWiggleStrength;
          uStack_40._0_4_ = (self->data).footOfGorkProjectileConfig.stompPauseDuration;
          uStack_40._4_4_ = (self->data).footOfGorkProjectileConfig.stompRaiseDuration;
          fStack_30 = (self->data).footOfGorkProjectileConfig.targetDistance;
          FootOfGorkProjectile__Init(*ppWVar3,self,self->target,(int)&uStack_60,(void *)0x0);
          return;
        }
      }
    }
    else if (x != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *)0x0) {
      pWVar2 = x->klass;
LAB_073908bc:
      (*pWVar2->vt_Despawn)(x,pWVar2->mi_Despawn);
      FootOfGorkWeapon__Reset(self,a1_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073908e4 Wilson.Objects.Weapons.FootOfGorkWeapon$$HandleFootOfGorkProjectileComplete

void FootOfGorkWeapon__HandleFootOfGorkProjectileComplete
               (Wilson_Objects_Weapons_FootOfGorkWeapon *self,
               Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *projectile,
               void *a2)

{
  bool bVar1;
  void *a1;
  System_Action *pSVar2;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *y;
  
  if ((bRam000000000864e2ba & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2ba = 1;
  }
  y = self->FootOfGorkProjectileInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)projectile,(UnityEngine_Object *)y,(void *)0x0);
  if (!bVar1) {
    FootOfGorkWeapon__Reset(self,a1);
    pSVar2 = self->OnFootOfGorkCompleted;
    if (pSVar2 != (System_Action *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x07390970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pSVar2->invoke_impl).m_value)((pSVar2->method_code).m_value,(pSVar2->method).m_value);
      return;
    }
  }
  return;
}


//@@ 073911dc Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$add_AttackComplete

void ShokkAttackGunBeamWeapon__add_AttackComplete
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  
  if ((bRam000000000864e2c2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2c2 = 1;
  }
  a = self->AttackComplete;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->AttackComplete,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 07391278 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$remove_AttackComplete

void ShokkAttackGunBeamWeapon__remove_AttackComplete
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  
  if ((bRam000000000864e2c3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e2c3 = 1;
  }
  source = self->AttackComplete;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->AttackComplete,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 07391314 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$get_Active

bool ShokkAttackGunBeamWeapon__get_Active
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  return self->state != 0;
}


//@@ 07391324 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$get_Ready

bool ShokkAttackGunBeamWeapon__get_Ready
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  return self->Ready;
}


//@@ 0739132c Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$set_Ready

void ShokkAttackGunBeamWeapon__set_Ready
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,bool value,void *a2)

{
  self->Ready = value;
  return;
}


//@@ 07391488 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__Fire
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,
               Unity_Mathematics_float2 position,void *a2)

{
  UnityEngine_Quaternion rotation;
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  UnityEngine_Transform *pUVar4;
  VampireSurvivors_Objects_Characters_EnemyController *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  void *a1_01;
  float *pfVar5;
  VampireSurvivors_Objects_Characters_CharacterController **ppVVar6;
  UnityEngine_ParticleSystem **ppUVar7;
  UnityEngine_ParticleSystem *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 newDirection;
  
  if ((bRam000000000864e2c4 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Instantiate_ParticleSystem___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2c4 = 1;
  }
  if (self->Ready == false) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar3 = GameManager__GetClosestPlayer(self_00,position,0,3.4028235e+38,true,false,(void *)0x0);
    ppVVar6 = &self->targetPlayer;
    *ppVVar6 = pVVar3;
    write_barrier(ppVVar6,pVVar3);
    if ((*ppVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
       (pUVar4 = Component__get_transform((UnityEngine_Component *)*ppVVar6,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UVar13 = Transform__get_position(pUVar4,(void *)0x0);
      if ((self->_enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
         (pUVar4 = Component__get_transform((UnityEngine_Component *)self->_enemyOwner,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UVar14 = Transform__get_position(pUVar4,(void *)0x0);
        pUVar1 = Object_TypeInfo;
        ppUVar7 = &self->damagingZoneParticles;
        pUVar8 = *ppUVar7;
        fVar9 = (self->data).attackOffset.x;
        fVar10 = (self->data).attackOffset.y;
        self->isPlayerToTheRight = UVar14.x < UVar13.x;
        fVar10 = position.y + fVar10;
        if (UVar13.x <= UVar14.x) {
          fVar9 = -fVar9;
        }
        fVar9 = position.x + fVar9;
        (self->startPosition).x = fVar9;
        (self->startPosition).y = fVar10;
        if (*(int *)&pUVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
        if (bVar2) {
          pUVar8 = (self->data).damagingZoneParticles;
          if (cRam000000000862ed0e == '\0') {
            init_metadata(&Quaternion_TypeInfo);
            cRam000000000862ed0e = '\x01';
          }
          if (self->_enemyOwner == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
          goto LAB_073917dc;
          rotation = **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8);
          pUVar4 = Component__get_transform((UnityEngine_Component *)self->_enemyOwner,(void *)0x0);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init(Object_TypeInfo);
          }
          UVar14.y = fVar10;
          UVar14.x = fVar9;
          UVar14.z = 0.0;
          pUVar8 = Object__Instantiate_object_
                             (pUVar8,UVar14,rotation,pUVar4,_MI_Instantiate_ParticleSystem___);
          *ppUVar7 = pUVar8;
          write_barrier(ppUVar7,pUVar8);
          a1 = extraout_x1;
        }
        else {
          if (((UnityEngine_Component *)*ppUVar7 == (UnityEngine_Component *)0x0) ||
             (pUVar4 = Component__get_transform((UnityEngine_Component *)*ppUVar7,(void *)0x0),
             pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_073917dc;
          UVar13.y = fVar10;
          UVar13.x = fVar9;
          UVar13.z = 0.0;
          Transform__set_position(pUVar4,UVar13,(void *)0x0);
          a1 = extraout_x1_00;
        }
        ShokkAttackGunBeamWeapon__Reset(self,a1);
        if ((self->targetPlayer != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
           && (pUVar4 = self->targetPlayer->_cachedTransform, pUVar4 != (UnityEngine_Transform *)0x0
              )) {
          UVar13 = Transform__get_position(pUVar4,(void *)0x0);
          fVar12 = UVar13.z;
          if (cRam000000000862f4d2 == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam000000000862f4d2 = '\x01';
          }
          fVar9 = UVar13.x - fVar9;
          fVar10 = UVar13.y - fVar10;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar11 = SQRT(fVar12 * fVar12 + fVar9 * fVar9 + fVar10 * fVar10);
          if (fVar11 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              init_metadata(&Vector3_TypeInfo);
              cRam000000000862ed10 = '\x01';
            }
            pfVar5 = *(float **)(_Vector3_TypeInfo + 0xb8);
            fVar9 = *pfVar5;
            fVar10 = pfVar5[1];
            fVar12 = pfVar5[2];
          }
          else {
            fVar9 = fVar9 / fVar11;
            fVar10 = fVar10 / fVar11;
            fVar12 = fVar12 / fVar11;
          }
          self_01 = self->_enemyOwner;
          (self->direction).x = fVar9;
          (self->direction).y = fVar10;
          (self->direction).z = fVar12;
          if (self_01 != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
            newDirection.y = fVar10;
            newDirection.x = fVar9;
            newDirection.z = fVar12;
            EnemyController__SetCurrentDirection(self_01,newDirection,(void *)0x0);
            ShokkAttackGunBeamWeapon__CreateAndConfigureBeam(self,a1_00);
            ShokkAttackGunBeamWeapon__CreateAndPlayWarning(self,a1_01);
            return;
          }
        }
      }
    }
  }
LAB_073917dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073923ac Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$Pause

void ShokkAttackGunBeamWeapon__Pause(Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  if (self->state != 2) {
    return;
  }
  if (self->damagingZoneParticles != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Pause(self->damagingZoneParticles,(void *)0x0);
    if (self->beamProjectileSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->beamProjectileSpawnTimer,(void *)0x0);
      if (self->weaponTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Pause(self->weaponTimer,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07392400 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$Resume

void ShokkAttackGunBeamWeapon__Resume
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  if (self->state != 2) {
    return;
  }
  if (self->beamProjectileSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->beamProjectileSpawnTimer,(void *)0x0);
    if (self->weaponTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Resume(self->weaponTimer,(void *)0x0);
      if (self->damagingZoneParticles != (UnityEngine_ParticleSystem *)0x0) {
        ParticleSystem__Play(self->damagingZoneParticles,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07391a98 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$CreateAndConfigureBeam

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__CreateAndConfigureBeam
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  Unity_Mathematics_float2 *pUVar1;
  undefined1 auVar2 [12];
  bool bVar3;
  uint uVar4;
  VampireSurvivors_Framework_Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  VampireSurvivors_Graphics_SpriteAnimation *self_01;
  UnityEngine_SpriteRenderer *pUVar7;
  UnityEngine_GameObject *self_02;
  UnityEngine_Camera *camera;
  void *extraout_x1;
  ulong uVar8;
  VampireSurvivors_Framework_Phaser_PhaserSprite **ppVVar9;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar10;
  UnityEngine_ParticleSystem *pUVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined4 uVar16;
  float fVar17;
  float y;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector2 value_02;
  UnityEngine_Quaternion value_03;
  Nullable_float NStack_98;
  undefined8 uStack_8c;
  UnityEngine_ParticleSystemRenderer *pUStack_80;
  ulong uStack_78;
  
  uVar16 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar14 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e2c5 & 1) == 0) {
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&MI_GetComponentsInChildren_ParticleSystem___);
    init_metadata(&MI_GetComponentsInChildren_SpriteRenderer___);
    init_metadata(&MI_TryGetComponent_ParticleSystemRenderer___);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__VFX_BigMek_Attack_Beam_1_);
    init_metadata(&STR__beam_);
    init_metadata(&STR__40K_Enemies_VFX_);
    init_metadata(&STR__VFX_BigMek_Attack_Beam__);
    init_metadata(&STR__EnemyShokkAttackGunBeam_Beam_);
    bRam000000000864e2c5 = 1;
    a1 = extraout_x1;
  }
  pUStack_80 = (UnityEngine_ParticleSystemRenderer *)0x0;
  uStack_78 = 0;
  ppVVar9 = &self->beam;
  pVVar10 = *ppVVar9;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    self_00 = PhaserWorld__get_Instance((void *)0x0);
    if (((((self->_enemyOwner == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) ||
          (pUVar5 = Component__get_transform((UnityEngine_Component *)self->_enemyOwner,(void *)0x0)
          , pUVar5 == (UnityEngine_Transform *)0x0)) ||
         (UVar20 = Transform__get_position(pUVar5,(void *)0x0),
         self_00 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0)) ||
        ((pVVar10 = PhaserWorld__AddPhaserSprite
                              (self_00,UVar20._0_8_,_STR__40K_Enemies_VFX_,
                               _STR__VFX_BigMek_Attack_Beam_1_,(void *)0x0),
         pVVar10 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0 ||
         (pVVar10 = PhaserSprite__setAlpha(pVVar10,1.0,(void *)0x0),
         pVVar10 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)))) ||
       (pVVar10 = PhaserSprite__setVisible(pVVar10,false,(void *)0x0),
       pVVar10 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_0739219c;
    pVVar10 = PhaserSprite__setName(pVVar10,_STR__EnemyShokkAttackGunBeam_Beam_,(void *)0x0);
    *ppVVar9 = pVVar10;
    write_barrier(ppVVar9,pVVar10);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar6 = SpriteManager__GetAnimationFrames
                       (_STR__VFX_BigMek_Attack_Beam__,1,8,_STR__40K_Enemies_VFX_,0,(void *)0x0);
    if ((*ppVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
       (self_01 = (*ppVVar9)->_spriteAnimation,
       self_01 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) goto LAB_0739219c;
    BaseSpriteAnimation__create
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_01,_STR__beam_,pvVar6,0x10,true
               ,false,(System_Action *)0x0,true,(void *)0x0);
    pVVar10 = *ppVVar9;
    NStack_98.hasValue = false;
    NStack_98._1_3_ = 0;
    NStack_98.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_98,0.5,_MI_Nullable_float___ctor__);
    if (pVVar10 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) goto LAB_0739219c;
    PhaserSprite__setOrigin(pVVar10,0.0,NStack_98,(void *)0x0);
    if ((*ppVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
       (pUVar7 = (*ppVVar9)->_spriteRenderer, pUVar7 == (UnityEngine_SpriteRenderer *)0x0))
    goto LAB_0739219c;
    SpriteRenderer__set_drawMode(pUVar7,2,(void *)0x0);
  }
  if ((*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (self_02 = Component__get_gameObject((UnityEngine_Component *)*ppVVar9,(void *)0x0),
     self_02 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_02,true,(void *)0x0);
    if (*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setVisible(*ppVVar9,false,(void *)0x0);
      if (*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
        PhaserSprite__setScale(*ppVVar9,1.0,(Nullable_float)0x0,(void *)0x0);
        if ((self->targetPlayer != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
           && (pUVar5 = self->targetPlayer->_cachedTransform, pUVar5 != (UnityEngine_Transform *)0x0
              )) {
          UVar20 = Transform__get_position(pUVar5,(void *)0x0);
          pUVar1 = &self->startPosition;
          fVar17 = pUVar1->x;
          y = (self->startPosition).y;
          if (cRam000000000862ef6c == '\0') {
            init_metadata(UVar20.x,CONCAT44(uVar14,UVar20.y),CONCAT44(uVar16,UVar20.z),
                          &Math_TypeInfo);
            cRam000000000862ef6c = '\x01';
          }
          fVar18 = UVar20.x - fVar17;
          fVar19 = UVar20.y - y;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar13 = SQRT(fVar18 * fVar18 + fVar19 * fVar19);
          if (fVar13 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam000000000862ef70 = '\x01';
            }
            fVar18 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar19 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar18 = fVar18 / fVar13;
            fVar19 = fVar19 / fVar13;
          }
          camera = Camera__get_main((void *)0x0);
          if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init(CameraExtensions_TypeInfo);
          }
          CameraExtensions__OrthographicBoundsIgnoringBorders
                    ((UnityEngine_Bounds *)&NStack_98,camera,(void *)0x0);
          fVar13 = (float)uStack_8c + (float)uStack_8c;
          fVar15 = SUB84(uStack_8c,4) + SUB84(uStack_8c,4);
          if (fVar13 <= fVar15) {
            fVar13 = fVar15;
          }
          self->beamLength = fVar13;
          if (self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
            PhaserSprite__setPosition(self->beam,fVar17,y,(void *)0x0);
            if ((self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
               (pUVar7 = self->beam->_spriteRenderer, pUVar7 != (UnityEngine_SpriteRenderer *)0x0))
            {
              value_02.y = (self->data).beamTextureSize.y;
              fVar17 = (self->data).beamTextureSize.x * self->beamLength;
              value_02.x = fVar17;
              SpriteRenderer__set_size(pUVar7,value_02,(void *)0x0);
              if ((self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                 ((pUVar7 = self->beam->_spriteRenderer, pUVar7 != (UnityEngine_SpriteRenderer *)0x0
                  && (pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar7,(void *)0x0)
                     , pUVar5 != (UnityEngine_Transform *)0x0)))) {
                UVar20 = Transform__get_localPosition(pUVar5,(void *)0x0);
                if ((*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                   ((pUVar7 = (*ppVVar9)->_spriteRenderer,
                    pUVar7 != (UnityEngine_SpriteRenderer *)0x0 &&
                    (pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar7,(void *)0x0),
                    pUVar5 != (UnityEngine_Transform *)0x0)))) {
                  UVar20.x = fVar17 * 0.5;
                  UVar20.z = 0.0;
                  Transform__set_localPosition(pUVar5,UVar20,(void *)0x0);
                  fVar17 = (float)func_0x07bc5d20(fVar19,fVar18);
                  auVar2._4_8_ = 0;
                  auVar2._0_4_ = fVar17 * 57.29578 * 0.017453292;
                  value_03 = Quaternion__Internal_FromEulerRad
                                       ((UnityEngine_Vector3)(auVar2 << 0x40),(void *)0x0);
                  if (self->damagingZoneParticles != (UnityEngine_ParticleSystem *)0x0) {
                    uVar4 = ParticleSystem__get_shape(self->damagingZoneParticles,(void *)0x0);
                    uStack_78 = (ulong)uVar4;
                    value.y = (self->data).beamHeight * 0.5;
                    value.x = 2.0;
                    value.z = 0.0;
                    ShapeModule__set_scale((int)&uStack_78,value,(void *)0x0);
                    if (((UnityEngine_Component *)self->damagingZoneParticles !=
                         (UnityEngine_Component *)0x0) &&
                       (pUVar5 = Component__get_transform
                                           ((UnityEngine_Component *)self->damagingZoneParticles,
                                            (void *)0x0), pUVar5 != (UnityEngine_Transform *)0x0)) {
                      Transform__set_rotation(pUVar5,value_03,(void *)0x0);
                      value_00.z = 0.0;
                      value_00.x = pUVar1->x;
                      value_00.y = pUVar1->y;
                      Transform__set_position(pUVar5,value_00,(void *)0x0);
                      if ((*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                         (pUVar5 = Component__get_transform
                                             ((UnityEngine_Component *)*ppVVar9,(void *)0x0),
                         pUVar5 != (UnityEngine_Transform *)0x0)) {
                        Transform__set_rotation(pUVar5,value_03,(void *)0x0);
                        if (*ppVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                          PhaserSprite__setDepth(*ppVVar9,1000,(void *)0x0);
                          if (((UnityEngine_Component *)self->damagingZoneParticles !=
                               (UnityEngine_Component *)0x0) &&
                             (pvVar6 = Component__GetComponentsInChildren_object_
                                                 ((UnityEngine_Component *)
                                                  self->damagingZoneParticles,
                                                  _MI_GetComponentsInChildren_ParticleSystem___),
                             pvVar6 != (void *)0x0)) {
                            if (0 < (int)*(ulong *)((long)pvVar6 + 0x18)) {
                              uVar12 = 0;
                              uVar8 = *(ulong *)((long)pvVar6 + 0x18) & 0xffffffff;
                              do {
                                if (uVar8 <= uVar12) goto LAB_07392198;
                                pUVar11 = *(UnityEngine_ParticleSystem **)
                                           ((long)pvVar6 + uVar12 * 8 + 0x20);
                                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                                  rt_class_init();
                                }
                                RenderingExtensions__SetDepth(pUVar11,1000,(void *)0x0);
                                uVar8 = (ulong)*(uint *)((long)pvVar6 + 0x18);
                                uVar12 = uVar12 + 1;
                              } while ((long)uVar12 < (long)(int)*(uint *)((long)pvVar6 + 0x18));
                            }
                            if (((UnityEngine_Component *)self->damagingZoneParticles !=
                                 (UnityEngine_Component *)0x0) &&
                               (pvVar6 = Component__GetComponentsInChildren_object_
                                                   ((UnityEngine_Component *)
                                                    self->damagingZoneParticles,
                                                    _MI_GetComponentsInChildren_SpriteRenderer___),
                               pvVar6 != (void *)0x0)) {
                              if (0 < (int)*(ulong *)((long)pvVar6 + 0x18)) {
                                uVar12 = 0;
                                uVar8 = *(ulong *)((long)pvVar6 + 0x18) & 0xffffffff;
                                do {
                                  if (uVar8 <= uVar12) {
LAB_07392198:
                    /* WARNING: Subroutine does not return */
                                    throw_range();
                                  }
                                  pUVar7 = *(UnityEngine_SpriteRenderer **)
                                            ((long)pvVar6 + uVar12 * 8 + 0x20);
                                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                                    rt_class_init();
                                  }
                                  RenderingExtensions__SetDepth(pUVar7,1000,(void *)0x0);
                                  uVar8 = (ulong)*(uint *)((long)pvVar6 + 0x18);
                                  uVar12 = uVar12 + 1;
                                } while ((long)uVar12 < (long)(int)*(uint *)((long)pvVar6 + 0x18));
                              }
                              pUVar11 = self->damagingZoneParticles;
                              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                                rt_class_init();
                              }
                              RenderingExtensions__SetDepth(pUVar11,0x3e9,(void *)0x0);
                              if ((UnityEngine_Component *)self->damagingZoneParticles !=
                                  (UnityEngine_Component *)0x0) {
                                bVar3 = Component__TryGetComponent_object_
                                                  ((UnityEngine_Component *)
                                                   self->damagingZoneParticles,&pUStack_80,
                                                   _MI_TryGetComponent_ParticleSystemRenderer___);
                                if (!bVar3) {
                                  return;
                                }
                                if (pUStack_80 != (UnityEngine_ParticleSystemRenderer *)0x0) {
                                  UVar20 = ParticleSystemRenderer__get_flip(pUStack_80,(void *)0x0);
                                  value_01.z = UVar20.z;
                                  value_01.y = UVar20.y;
                                  if (pUStack_80 != (UnityEngine_ParticleSystemRenderer *)0x0) {
                                    uVar14 = 0;
                                    if (self->isPlayerToTheRight != false) {
                                      uVar14 = 0x3f800000;
                                    }
                                    value_01.x = (float)uVar14;
                                    ParticleSystemRenderer__set_flip
                                              (pUStack_80,value_01,(void *)0x0);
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
LAB_0739219c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073921a0 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$CreateAndPlayWarning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__CreateAndPlayWarning
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  int iVar1;
  int warningHeightPx;
  int warningWidthPx;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar2;
  System_Action *self_01;
  Wilson_Objects_WarningZone **ppWVar3;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UnityEngine_Vector3 position;
  
  if ((bRam000000000864e2c6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    init_metadata(&MI_ShootProjectiles__);
    bRam000000000864e2c6 = 1;
  }
  fVar8 = self->beamLength;
  fVar7 = (self->direction).z;
  UVar6 = self->startPosition;
  uVar9 = (self->direction).x;
  uVar10 = (self->direction).y;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    fVar8 = fVar8 * 0.5;
    position.x = UVar6.x + (float)uVar9 * fVar8;
    position.z = fVar8 * fVar7 + 0.0;
    position.y = UVar6.y + (float)uVar10 * fVar8;
    pWVar2 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    ppWVar3 = &self->_warningZoneInstance;
    *ppWVar3 = pWVar2;
    write_barrier(ppWVar3,pWVar2);
    pWVar2 = *ppWVar3;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_ShootProjectiles__,(void *)0x0);
    if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__add_OnWarningCompleted(pWVar2,self_01,(void *)0x0);
      pWVar2 = *ppWVar3;
      if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
        fVar5 = (self->data).damageWarningZoneDuration;
        fVar8 = (float)func_0x07bc5d20((self->direction).y,(self->direction).x);
        fVar4 = (self->data).beamHeight * 100.0;
        fVar7 = self->beamLength * 100.0;
        iVar1 = -0x80000000;
        if (fVar8 * 57.29578 != INFINITY) {
          iVar1 = (int)(fVar8 * 57.29578);
        }
        warningHeightPx = -0x80000000;
        if (fVar4 != INFINITY) {
          warningHeightPx = (int)fVar4;
        }
        warningWidthPx = -0x80000000;
        if (fVar7 != INFINITY) {
          warningWidthPx = (int)fVar7;
        }
        fVar8 = -2.1474836e+09;
        if (fVar5 != INFINITY) {
          fVar8 = (float)(int)fVar5;
        }
        WarningZone__PlayRectWarning
                  (pWVar2,warningWidthPx,warningHeightPx,-iVar1,fVar8,2,true,true,true,true,-1.0,1.0
                   ,(void *)0x0);
        self->state = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07392454 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$ShootProjectiles

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__ShootProjectiles
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  int capacity;
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  undefined8 uVar2;
  void *a2;
  bool bVar3;
  System_Action *pSVar4;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Graphics_SpriteAnimation *self_01;
  List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *self_03;
  void *extraout_x1;
  Wilson_Objects_WarningZone **ppWVar6;
  UnityEngine_ParticleSystem *pfx;
  Wilson_Objects_WarningZone *pWVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_48;
  
  if ((bRam000000000864e2c7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_ShokkAttackGunBeamProjectile___ctor__);
    init_metadata(&List_ShokkAttackGunBeamProjectile__TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_Finish__);
    init_metadata(&MI_GrowBeam__);
    init_metadata(&MI_ShootProjectiles__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__beam_);
    bRam000000000864e2c7 = 1;
    a1 = extraout_x1;
  }
  ppWVar6 = &self->_warningZoneInstance;
  pWVar7 = *ppWVar6;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)pWVar7,(void *)0x0);
  if (bVar3) {
    pWVar7 = self->_warningZoneInstance;
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,self,(int)_MI_ShootProjectiles__,(void *)0x0);
    if (pWVar7 == (Wilson_Objects_WarningZone *)0x0) goto LAB_07392848;
    WarningZone__remove_OnWarningCompleted(pWVar7,pSVar4,(void *)0x0);
    *ppWVar6 = (Wilson_Objects_WarningZone *)0x0;
    write_barrier(ppWVar6,0);
  }
  if (((UnityEngine_Component *)self->damagingZoneParticles != (UnityEngine_Component *)0x0) &&
     (self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->damagingZoneParticles,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,true,(void *)0x0);
    pfx = self->damagingZoneParticles;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__Start(pfx,(void *)0x0);
    if (self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setVisible(self->beam,true,(void *)0x0);
      if ((self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
         (self_01 = self->beam->_spriteAnimation,
         self_01 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_01,_STR__beam_,(void *)0x0)
        ;
        fVar8 = self->beamLength;
        fVar9 = (self->data).beamProjectileColliderSpacing;
        if (cRam000000000862ed91 == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam000000000862ed91 = '\x01';
        }
        fVar8 = fVar8 / fVar9;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar9 = (self->data).beamGrowDuration;
        capacity = -0x80000000;
        if ((float)(int)fVar8 != INFINITY) {
          capacity = (int)fVar8;
        }
        self_02 = (List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)
                  object_new(_List_ShokkAttackGunBeamProjectile__TypeInfo);
        List_object____ctor(self_02,capacity,_MI_List_ShokkAttackGunBeamProjectile___ctor__);
        self->spawnedProjectiles = self_02;
        write_barrier(&self->spawnedProjectiles,self_02);
        pSVar4 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar4,self,(int)_MI_GrowBeam__,(void *)0x0);
        pVVar5 = TimerHelper__RegisterMillis
                           ((float)capacity / fVar9,pSVar4,(void *)0x0,false,false,
                            (UnityEngine_MonoBehaviour *)0x0,capacity,(void *)0x0);
        self->beamProjectileSpawnTimer = pVVar5;
        write_barrier();
        pVVar5 = self->weaponTimer;
        if (pVVar5 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(pVVar5,(void *)0x0);
        }
        fVar8 = (self->data).attackDuration;
        pSVar4 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar4,self,(int)_MI_Finish__,(void *)0x0);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar8,pSVar4,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->weaponTimer = pVVar5;
        write_barrier(&self->weaponTimer,pVVar5);
        uVar2 = _SoundConfig_TypeInfo;
        self->state = 2;
        self_03 = (void *)object_new(uVar2);
        SoundConfig___ctor(self_03,(void *)0x0);
        fVar8 = Random__get_value((void *)0x0);
        a2 = _MI_Nullable_float___ctor__;
        if (self_03 != (void *)0x0) {
          uStack_48 = 0;
          *(float *)((long)self_03 + 0x20) = fVar8 * -100.0;
          Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
          pVVar1 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_03 + 0x14) = uStack_48;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (0x151f,self_03,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          return;
        }
      }
    }
  }
LAB_07392848:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0739284c Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$GrowBeam

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__GrowBeam
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *x;
  List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self_00;
  ArcadeTransform *self_01;
  Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile_c *pWVar5;
  Array_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *pAVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  Unity_Mathematics_float2 pos;
  
  if ((bRam000000000864e2c8 & 1) == 0) {
    init_metadata(&MI_List_ShokkAttackGunBeamProjectile__Add__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ShokkAttackGunBeamProjectile_TypeInfo);
    bRam000000000864e2c8 = 1;
  }
  if (self->_projectilePool != (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0) {
    fVar7 = (self->data).beamProjectileColliderSpacing * (float)self->projectileCount;
    uVar8 = (self->direction).x;
    uVar9 = (self->direction).y;
    pos.x = (float)uVar8 * fVar7 + (self->startPosition).x;
    pos.y = (float)uVar9 * fVar7 + (self->startPosition).y;
    x = (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)
        EnemyBulletPool__SpawnAt
                  (self->_projectilePool,pos,(VampireSurvivors_Objects_Weapons_EnemyWeapon *)self,
                   self->projectileCount,(void *)0x0);
    iVar1 = *(int *)&Object_TypeInfo->field_0xe4;
    self->projectileCount = self->projectileCount + 1;
    if (iVar1 == 0) {
      rt_class_init();
    }
    bVar4 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    lVar3 = _MI_List_ShokkAttackGunBeamProjectile__Add__;
    if (bVar4) {
      return;
    }
    if (x != (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)0x0) {
      pWVar5 = x->klass;
      if (((byte)pWVar5->field_0x130 < (byte)ShokkAttackGunBeamProjectile_TypeInfo->field_0x130) ||
         (*(Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile_c **)
           (*(long *)&pWVar5->field_0xc8 +
            (ulong)(byte)ShokkAttackGunBeamProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          ShokkAttackGunBeamProjectile_TypeInfo)) {
                    /* WARNING: Could not recover jumptable at 0x0739295c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pWVar5->vt_Despawn)(x,pWVar5->mi_Despawn);
        return;
      }
      self_00 = self->spawnedProjectiles;
      if (self_00 != (List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)0x0) {
        pAVar6 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar6 != (Array_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)0x0) {
          uVar2 = self_00->_size;
          if (uVar2 < (uint)pAVar6->length) {
            self_00->_size = uVar2 + 1;
            pAVar6->items[(int)uVar2] = x;
            write_barrier(pAVar6->items + (int)uVar2,x);
          }
          else {
            List_object___AddWithResize
                      (self_00,x,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
          if (x->body == (BaseBody *)0x0) {
            return;
          }
          self_01 = x->body->_transform;
          if (self_01 != (ArcadeTransform *)0x0) {
            ArcadeTransform__ForceFullReupdate(self_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073929f0 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$Finish

void ShokkAttackGunBeamWeapon__Finish
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  void *extraout_x1;
  void *a1_00;
  System_Action *pSVar1;
  
  pSVar1 = self->AttackComplete;
  if (pSVar1 != (System_Action *)0x0) {
    (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
    a1 = extraout_x1;
  }
  ShokkAttackGunBeamWeapon__StartCooldown(self,a1);
  ShokkAttackGunBeamWeapon__Reset(self,a1_00);
  return;
}


//@@ 073917e0 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__Reset(Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  int length;
  bool bVar1;
  System_Action *self_00;
  UnityEngine_GameObject *pUVar2;
  List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *pLVar3;
  Wilson_Objects_WarningZone **ppWVar4;
  Wilson_Objects_WarningZone *pWVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000864e2c9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Enumerator_ShokkAttackGunBeamProjectile__Dispose__);
    init_metadata(&MI_Enumerator_ShokkAttackGunBeamProjectile__MoveNext__);
    init_metadata(&MI_Enumerator_ShokkAttackGunBeamProjectile__get_Current__);
    init_metadata(&MI_List_ShokkAttackGunBeamProjectile__Clear__);
    init_metadata(&MI_List_ShokkAttackGunBeamProjectile__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_ShootProjectiles__);
    bRam000000000864e2c9 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  self->state = 0;
  if (self->spawnedProjectiles !=
      (List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)0x0) {
    List_object___GetEnumerator
              (self->spawnedProjectiles,_MI_List_ShokkAttackGunBeamProjectile__GetEnumerator__);
    plStack_40 = plStack_58;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_50,
                              _MI_Enumerator_ShokkAttackGunBeamProjectile__MoveNext__), bVar1) {
      if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      (**(code **)(*plStack_40 + 0x2b8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x2c0));
    }
    Enumerator_object___Dispose
              ((int)&uStack_50,_MI_Enumerator_ShokkAttackGunBeamProjectile__Dispose__);
    pLVar3 = self->spawnedProjectiles;
    if (pLVar3 == (List_Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *)0x0)
    goto LAB_07391a3c;
    length = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar3->_items,0,length,(void *)0x0);
    }
  }
  ppWVar4 = &self->_warningZoneInstance;
  pWVar5 = *ppWVar4;
  self->projectileCount = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar5,(void *)0x0);
  if (bVar1) {
    pWVar5 = self->_warningZoneInstance;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_ShootProjectiles__,(void *)0x0);
    if (pWVar5 == (Wilson_Objects_WarningZone *)0x0) goto LAB_07391a3c;
    WarningZone__remove_OnWarningCompleted(pWVar5,self_00,(void *)0x0);
    *ppWVar4 = (Wilson_Objects_WarningZone *)0x0;
    write_barrier(ppWVar4,0);
  }
  if (self->beam != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->beam,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) goto LAB_07391a3c;
    GameObject__SetActive(pUVar2,false,(void *)0x0);
  }
  if (self->beamProjectileSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->beamProjectileSpawnTimer,(void *)0x0);
  }
  if (self->weaponTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->weaponTimer,(void *)0x0);
  }
  if (self->damagingZoneParticles != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self->damagingZoneParticles,(void *)0x0);
    if (self->damagingZoneParticles != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Clear(self->damagingZoneParticles,(void *)0x0);
      if ((UnityEngine_Component *)self->damagingZoneParticles != (UnityEngine_Component *)0x0) {
        pUVar2 = Component__get_gameObject
                           ((UnityEngine_Component *)self->damagingZoneParticles,(void *)0x0);
        if (pUVar2 == (UnityEngine_GameObject *)0x0) {
LAB_07391a3c:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        GameObject__SetActive(pUVar2,false,(void *)0x0);
      }
    }
  }
  return;
}


//@@ 0739139c Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$StartCooldown

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamWeapon__StartCooldown
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e2ca & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartCooldown_b__36_0__);
    bRam000000000864e2ca = 1;
  }
  fVar2 = (self->data).cooldown.x;
  fVar3 = (self->data).cooldown.y;
  self->Ready = false;
  fVar2 = Random__Range(fVar2,fVar3,(void *)0x0);
  if (self->_enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    pVVar1 = self->weaponCooldownTimer;
    fVar3 = self->_enemyOwner->AttackCooldownModifier;
    if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar1,(void *)0x0);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__StartCooldown_b__36_0__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar2 * fVar3,self_00,(void *)0x0,false,false,
                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    self->weaponCooldownTimer = pVVar1;
    write_barrier(&self->weaponCooldownTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07392a24 Wilson.Objects.Weapons.ShokkAttackGunBeamWeapon$$<StartCooldown>b__36_0

void ShokkAttackGunBeamWeapon___StartCooldown_b__36_0
               (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self,void *a1)

{
  self->Ready = true;
  return;
}


//@@ 073ca6d8 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$InitEnemy

void EnemyBeastOfNurgle__InitEnemy
               (Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,int enemyType,void *a2)

{
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->_selfDestruct = false;
  self->DealsContactDamage = true;
  self->_canDie = false;
  self->_lastHealTime = 0.0;
  return;
}


//@@ 073ca704 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$OnSelfDestruct

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBeastOfNurgle__OnSelfDestruct(Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  float fVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000864e4ad & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4ad = 1;
  }
  self->_canDie = true;
  EnemyController__Explode((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar2 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x152b,self_00,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ca820 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$GetDamaged

void EnemyBeastOfNurgle__GetDamaged
               (Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  bool bVar1;
  
  bVar1 = EnemyController__IsInstantKillDamage
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,weaponType,
                     damageType,(void *)0x0);
  if (bVar1) {
    self->_canDie = true;
  }
  EnemyController__GetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,value,showHitVfx,damageKb,
             weaponType,hasKb,damageType,(void *)0x0);
  return;
}


//@@ 073ca89c Wilson.Objects.Enemies.EnemyBeastOfNurgle$$OnDamageBlocked

void EnemyBeastOfNurgle__OnDamageBlocked(Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,void *a1)

{
  EnemyController__OnDamageBlocked
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_canDie != false) {
    self->_canDie = false;
  }
  return;
}


//@@ 073ca8c0 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$Die

void EnemyBeastOfNurgle__Die(Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,void *a1)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (self->_canDie != false) {
    EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
  self->_hp = 1.0;
  if (self->_selfDestruct != false) {
    return;
  }
  EnemyBeastOfNurgle__EndHealing(self,a1);
  self->_selfDestruct = true;
  pvVar1 = self->klass->mi_StartSelfDestruct;
  UNRECOVERED_JUMPTABLE = self->klass->vt_StartSelfDestruct;
  self->DealsContactDamage = false;
                    /* WARNING: Could not recover jumptable at 0x073ca920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}


//@@ 073ca984 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$OnUpdate

void EnemyBeastOfNurgle__OnUpdate(Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,void *a1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e4ae & 1) == 0) {
    init_metadata(&HealingStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e4ae = 1;
  }
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  fVar2 = self->_maxHp;
  if ((self->_hp < fVar2) && (self->_selfDestruct == false)) {
    fVar3 = self->_healingPerSecond;
    fVar1 = PauseSystem__get_Time((void *)0x0);
    if (1.0 < fVar1 - self->_lastHealTime) {
      fVar1 = PauseSystem__get_Time((void *)0x0);
      self->_lastHealTime = fVar1;
      if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      HealingStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,1000.0,fVar2 * fVar3,
                 (void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (self,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,(void *)0x0,
                 false,(void *)0x0);
    }
  }
  return;
}


//@@ 073caa98 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$ShowDamageNumbers

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBeastOfNurgle__ShowDamageNumbers
               (Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,float damage,void *a2)

{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  void *in_x2;
  Zenject_SignalBus *self_00;
  
  if ((bRam000000000864e4af & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_CreateDamageNumberSignal___);
    bRam000000000864e4af = 1;
  }
  if (damage <= 0.0) {
    return;
  }
  if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
     pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar1->DamageNumbersEnabled == false) {
      return;
    }
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      self_00 = self->_signalBus;
      Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (self_00 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_CreateDamageNumberSignal_
                  (self_00,(int)_MI_Fire_UISignals_CreateDamageNumberSignal___,in_x2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ca924 Wilson.Objects.Enemies.EnemyBeastOfNurgle$$EndHealing

void EnemyBeastOfNurgle__EndHealing(Wilson_Objects_Enemies_EnemyBeastOfNurgle *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e4b0 & 1) == 0) {
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e4b0 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    rt_class_init(StatusEffectHelper_TypeInfo,a1);
  }
  StatusEffectHelper__RemoveAllStatusEffectsOfType(self,5,self,(void *)0x0);
  return;
}


//@@ 073cab98 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__InitEnemy
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,int enemyType,void *a2)

{
  int iVar1;
  Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self_00;
  void *pvVar2;
  DG_Tweening_Tween *pDVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a2_00;
  long lVar4;
  UnityEngine_Transform *target;
  float fVar5;
  UnityEngine_Vector3 endValue;
  undefined1 auStack_68 [72];
  
  if ((bRam000000000864e4b2 & 1) == 0) {
    init_metadata(&ShokkAttackGunBeamWeapon_TypeInfo);
    init_metadata(&MI_SetAutoKill_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e4b2 = 1;
  }
  a2_00 = (void *)0x0;
  EnemyFixedDistanceWS__InitEnemy
            ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,enemyType
             ,(void *)0x0);
  pvVar2 = extraout_x1;
  if (self->shokkAttackGunBeamWeapon == (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
    func_0x07bc5cf0(auStack_68,&self->shokkAttackGunBeamWeaponData,0x48);
    self_00 = (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)
              object_new(ShokkAttackGunBeamWeapon_TypeInfo);
    a2_00 = (void *)0x0;
    ShokkAttackGunBeamWeapon___ctor
              (self_00,(int)auStack_68,false,
               (VampireSurvivors_Objects_Characters_EnemyController *)self,0x32,(void *)0x0);
    self->shokkAttackGunBeamWeapon = self_00;
    write_barrier(&self->shokkAttackGunBeamWeapon,self_00);
    pvVar2 = extraout_x1_00;
  }
  self->bulletType = 0x13cd;
  EnemyBigMekWithShokkAttackGun__Reset(self,pvVar2);
  EnemyBigMekWithShokkAttackGun__SetupHandlers(self,true,a2_00);
  if (self->onEnterTween == (DG_Tweening_Tween *)0x0) {
    target = self->_cachedTransform;
    if (cRam000000000862eddc == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862eddc = '\x01';
    }
    fVar5 = self->_scaleMul;
    lVar4 = *(long *)(_Vector3_TypeInfo + 0xb8);
    endValue.x = *(float *)(lVar4 + 0xc) * fVar5;
    endValue.y = *(float *)(lVar4 + 0x10) * fVar5;
    endValue.z = *(float *)(lVar4 + 0x14) * fVar5;
    pvVar2 = ShortcutExtensions__DOScale(target,endValue,0.3,(void *)0x0);
    pDVar3 = TweenSettingsExtensions__SetAutoKill_object_
                       (pvVar2,false,_MI_SetAutoKill_TweenerCore_Vector3__Vector3__VectorOptions____
                       );
    pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
    self->onEnterTween = pDVar3;
    write_barrier(&self->onEnterTween,pDVar3);
    pvVar2 = extraout_x1_02;
  }
  else {
    TweenExtensions__Restart(self->onEnterTween,true,-1.0,(void *)0x0);
    pvVar2 = extraout_x1_01;
  }
  if (self->initWithAttackInterval == false) {
    self->readyToFire = true;
  }
  else {
    EnemyBigMekWithShokkAttackGun__StartFireInterval(self,pvVar2);
    pvVar2 = extraout_x1_03;
  }
  if (self->blastAttackInitWithCooldown == false) {
    self->blastAttackReady = true;
  }
  else {
    EnemyBigMekWithShokkAttackGun__StartBlastCooldown(self,pvVar2);
  }
  iVar1 = Random__Range(0,1,(void *)0x0);
  self->attackIndex = iVar1;
  return;
}


//@@ 073cb090 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$Despawn

void EnemyBigMekWithShokkAttackGun__Despawn
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  EnemyBigMekWithShokkAttackGun__Reset(self,a1);
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073cb0ac Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$PauseAnimations

void EnemyBigMekWithShokkAttackGun__PauseAnimations
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->IsTimeStopped == false) {
    return;
  }
  if (self->shokkAttackGunBeamWeapon != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
    bVar1 = ShokkAttackGunBeamWeapon__get_Active(self->shokkAttackGunBeamWeapon,(void *)0x0);
    if (!bVar1) {
      if (self->blastAttackActive == false) {
        if ((self->blastAttackReady == false) &&
           (self->blastCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)) {
          Timer__Pause(self->blastCooldownTimer,(void *)0x0);
        }
        if (self->readyToFire == false) {
          self_00 = self->fireIntervalTimer;
          if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) goto LAB_073cb130;
          goto LAB_073cb13c;
        }
      }
      else {
        self_00 = self->blastAttackTimer;
        if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
LAB_073cb130:
          Timer__Pause(self_00,(void *)0x0);
          return;
        }
      }
      return;
    }
    if (self->shokkAttackGunBeamWeapon != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
      ShokkAttackGunBeamWeapon__Pause(self->shokkAttackGunBeamWeapon,(void *)0x0);
      return;
    }
  }
LAB_073cb13c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cb140 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$ResumeAnimations

void EnemyBigMekWithShokkAttackGun__ResumeAnimations
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->shokkAttackGunBeamWeapon != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
    bVar1 = ShokkAttackGunBeamWeapon__get_Active(self->shokkAttackGunBeamWeapon,(void *)0x0);
    if (!bVar1) {
      if (self->blastAttackActive == false) {
        if ((self->blastAttackReady == false) &&
           (self->blastCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)) {
          Timer__Resume(self->blastCooldownTimer,(void *)0x0);
        }
        if (self->readyToFire == false) {
          self_00 = self->fireIntervalTimer;
          if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) goto LAB_073cb1bc;
          goto LAB_073cb1c8;
        }
      }
      else {
        self_00 = self->blastAttackTimer;
        if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
LAB_073cb1bc:
          Timer__Resume(self_00,(void *)0x0);
          return;
        }
      }
      return;
    }
    if (self->shokkAttackGunBeamWeapon != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
      ShokkAttackGunBeamWeapon__Resume(self->shokkAttackGunBeamWeapon,(void *)0x0);
      return;
    }
  }
LAB_073cb1c8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cb1cc Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$ReportFollowerDeath

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__ReportFollowerDeath
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,
               Wilson_Objects_Enemies_EnemyGretchinAssistant *enemyGretchinAssistant,void *a2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  float duration;
  
  if ((bRam000000000864e4b3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SpawnAssistantOffScreen__);
    init_metadata(&MI_HashSet_EnemyGretchinAssistant__Remove__);
    init_metadata(&MI_HashSet_EnemyGretchinAssistant__get_Count__);
    bRam000000000864e4b3 = 1;
  }
  if (self->IsDead == false) {
    if (self->activeGretchinAssistants == (void *)0x0) {
LAB_073cb304:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar3 = HashSet_object___Remove
                      (self->activeGretchinAssistants,enemyGretchinAssistant,
                       _MI_HashSet_EnemyGretchinAssistant__Remove__);
    if (bVar3) {
      if (self->activeGretchinAssistants == (void *)0x0) goto LAB_073cb304;
      iVar1 = *(int *)((long)self->activeGretchinAssistants + 0x20);
      if ((self->gretchinRestockLimit == -1) || (iVar1 <= self->gretchinRestockLimit)) {
        if (self->gretchinRespawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->gretchinRespawnTimer,(void *)0x0);
        }
        iVar2 = self->maxGretchinAssistants;
        duration = self->gretchinRespawnDelay;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_SpawnAssistantOffScreen__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (duration,self_00,(void *)0x0,false,false,
                            (UnityEngine_MonoBehaviour *)0x0,iVar2 - iVar1,(void *)0x0);
        self->gretchinRespawnTimer = pVVar4;
        write_barrier(&self->gretchinRespawnTimer);
        return;
      }
    }
  }
  return;
}


//@@ 073cb308 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__OnUpdate
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  
  if ((self->IsDead == false) &&
     (EnemyFixedDistanceWS__OnUpdate
                ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,
                 (void *)0x0), self->IsDead == false)) {
    if (self->_lockInPlace != false) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      ArcadeSprite__setVelocity
                ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8),
                 (void *)0x0);
      self_00 = self->_cachedTransform;
      if (self_00 != (UnityEngine_Transform *)0x0) {
        UVar1 = Transform__get_position(self_00,(void *)0x0);
        UVar1.x = (self->cachedFrozenPosition).x;
        UVar1.y = (self->cachedFrozenPosition).y;
        Transform__set_position(self_00,UVar1,(void *)0x0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if ((self->IsTimeStopped == false) && (self->readyToFire != false)) {
      auVar2 = (*self->klass->vt_get_TooFarFromPlayer)(self,self->klass->mi_get_TooFarFromPlayer);
      if (((auVar2._0_8_ & 1) == 0) && (self->debugStopAttackCycle == false)) {
        EnemyBigMekWithShokkAttackGun__Fire(self,auVar2._8_8_);
        return;
      }
    }
  }
  return;
}


//@@ 073cb43c Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$SetFlipX

void EnemyBigMekWithShokkAttackGun__SetFlipX
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  if (self->_lockInPlace != false) {
    return;
  }
  EnemyController__SetFlipX((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  return;
}


//@@ 073cb450 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__Die
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  bool bVar1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_Objects_Enemies_EnemyGretchinAssistant *pWStack_38;
  
  if ((bRam000000000864e4b4 & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyGretchinAssistant__Dispose__);
    init_metadata(&MI_Enumerator_EnemyGretchinAssistant__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyGretchinAssistant__get_Current__);
    init_metadata(&MI_HashSet_EnemyGretchinAssistant__GetEnumerator__);
    bRam000000000864e4b4 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = (Wilson_Objects_Enemies_EnemyGretchinAssistant *)0x0;
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->activeGretchinAssistants != (void *)0x0) {
    HashSet_object___GetEnumerator
              (self->activeGretchinAssistants,_MI_HashSet_EnemyGretchinAssistant__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_EnemyGretchinAssistant__MoveNext__),
          bVar1) {
      if (pWStack_38 != (Wilson_Objects_Enemies_EnemyGretchinAssistant *)0x0) {
        EnemyGretchinAssistant__ReportLeaderDeath(pWStack_38,self->_targetTransform,(void *)0x0);
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_EnemyGretchinAssistant__Dispose__);
    EnemyBigMekWithShokkAttackGun__Reset(self,a1_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cb40c Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$Fire

void EnemyBigMekWithShokkAttackGun__Fire
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  if (self->cycleAttacks != false) {
    EnemyBigMekWithShokkAttackGun__FireBeam(self,a1);
    self->attackIndex = 0;
    return;
  }
  EnemyBigMekWithShokkAttackGun__FireRandom(self,a1);
  return;
}


//@@ 073cb598 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$FireCycle

void EnemyBigMekWithShokkAttackGun__FireCycle
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  EnemyBigMekWithShokkAttackGun__FireBeam(self,a1);
  self->attackIndex = 0;
  return;
}


//@@ 073cb5b0 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$FireRandom

void EnemyBigMekWithShokkAttackGun__FireRandom
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  void *extraout_x1;
  float fVar1;
  
  if (self->shokkAttackGunBeamWeapon == (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if ((self->shokkAttackGunBeamWeapon->Ready != false) &&
     ((self->blastAttackReady == false ||
      (fVar1 = Random__get_value((void *)0x0), a1 = extraout_x1, fVar1 < self->blastBeamChance)))) {
    EnemyBigMekWithShokkAttackGun__FireBeam(self,a1);
    return;
  }
  return;
}


//@@ 073cb714 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$SpawnAssistantOffScreen

void EnemyBigMekWithShokkAttackGun__SpawnAssistantOffScreen
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  return;
}


//@@ 073cae28 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$SpawnAssistant

void EnemyBigMekWithShokkAttackGun__SpawnAssistant
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,bool offscreen,void *a2)

{
  return;
}


//@@ 073cb718 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$ShokkAttackGunBeamWeapon_AttackComplete

void EnemyBigMekWithShokkAttackGun__ShokkAttackGunBeamWeapon_AttackComplete
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  void *a1_00;
  
  self->_lockInPlace = false;
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  EnemyBigMekWithShokkAttackGun__StartFireInterval(self,a1_00);
  return;
}


//@@ 073cae2c Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$SetupHandlers

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__SetupHandlers
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,bool add,void *a2)

{
  System_Action *self_00;
  Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *self_01;
  
  if ((bRam000000000864e4b5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ShokkAttackGunBeamWeapon_AttackComplete__);
    bRam000000000864e4b5 = 1;
  }
  self_01 = self->shokkAttackGunBeamWeapon;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_ShokkAttackGunBeamWeapon_AttackComplete__,(void *)0x0);
  if (add) {
    if (self_01 != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
      ShokkAttackGunBeamWeapon__add_AttackComplete(self_01,self_00,(void *)0x0);
      return;
    }
  }
  else if (self_01 != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
    ShokkAttackGunBeamWeapon__remove_AttackComplete(self_01,self_00,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cad5c Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__Reset
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  DG_Tweening_Tween *t;
  void *in_x2;
  
  if ((bRam000000000864e4b6 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyGretchinAssistant__Clear__);
    bRam000000000864e4b6 = 1;
  }
  EnemyBigMekWithShokkAttackGun__SetupHandlers(self,false,in_x2);
  if (self->gretchinRespawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->gretchinRespawnTimer,(void *)0x0);
  }
  if (self->blastCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->blastCooldownTimer,(void *)0x0);
  }
  if (self->fireIntervalTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->fireIntervalTimer,(void *)0x0);
  }
  if (self->blastAttackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->blastAttackTimer,(void *)0x0);
  }
  t = self->onEnterTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  if (self->activeGretchinAssistants != (void *)0x0) {
    HashSet_object___Clear
              (self->activeGretchinAssistants,_MI_HashSet_EnemyGretchinAssistant__Clear__);
  }
  if (self->shokkAttackGunBeamWeapon != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
    ShokkAttackGunBeamWeapon__Reset(self->shokkAttackGunBeamWeapon,(void *)0x0);
  }
  self->_lockInPlace = false;
  return;
}


//@@ 073caee4 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$StartFireInterval

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__StartFireInterval
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e4b7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartFireInterval_b__45_0__);
    bRam000000000864e4b7 = 1;
  }
  self->readyToFire = false;
  if (self->fireIntervalTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->fireIntervalTimer,(void *)0x0);
  }
  fVar2 = Random__Range((self->attackInterval).x,(self->attackInterval).y,(void *)0x0);
  fVar3 = self->AttackCooldownModifier;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__StartFireInterval_b__45_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->fireIntervalTimer = pVVar1;
  write_barrier(&self->fireIntervalTimer);
  return;
}


//@@ 073cafb8 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$StartBlastCooldown

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBigMekWithShokkAttackGun__StartBlastCooldown
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e4b8 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartBlastCooldown_b__46_0__);
    bRam000000000864e4b8 = 1;
  }
  fVar2 = (self->blastCooldown).x;
  fVar3 = (self->blastCooldown).y;
  self->blastAttackReady = false;
  fVar2 = Random__Range(fVar2,fVar3,(void *)0x0);
  fVar3 = self->AttackCooldownModifier;
  if (self->blastCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->blastCooldownTimer,(void *)0x0);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__StartBlastCooldown_b__46_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->blastCooldownTimer = pVVar1;
  write_barrier(&self->blastCooldownTimer);
  return;
}


//@@ 073cb604 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$FireBeam

bool EnemyBigMekWithShokkAttackGun__FireBeam
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  ArcadeTransform *pAVar3;
  Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *pWVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  
  bVar1 = EnemyController__get_IsDisarmed
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (bVar1) {
    return false;
  }
  if (self->shokkAttackGunBeamWeapon == (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0)
  goto LAB_073cb710;
  if (self->shokkAttackGunBeamWeapon->Ready == false) {
    return false;
  }
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  if (self->body == (BaseBody *)0x0) {
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073cb710;
    UVar7 = Transform__get_position(pUVar2,(void *)0x0);
    fVar6 = UVar7.x;
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073cb710;
    UVar7 = Transform__get_position(pUVar2,(void *)0x0);
    fVar5 = UVar7.y;
  }
  else {
    pAVar3 = self->body->_transform;
    if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_073cb710;
    fVar6 = (pAVar3->position).x;
    fVar5 = (pAVar3->position).y;
  }
  pWVar4 = self->shokkAttackGunBeamWeapon;
  (self->cachedFrozenPosition).x = fVar6;
  (self->cachedFrozenPosition).y = fVar5;
  self->_lockInPlace = true;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar7 = Transform__get_position(pUVar2,(void *)0x0);
    UVar8 = float2__op_Implicit(UVar7._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_073cb710;
      pAVar3->position = UVar8;
    }
    if (pWVar4 != (Wilson_Objects_Weapons_ShokkAttackGunBeamWeapon *)0x0) {
      (*pWVar4->klass->vt_Fire)(pWVar4,pWVar4->klass->mi_Fire);
      self->readyToFire = false;
      return true;
    }
  }
LAB_073cb710:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cb5fc Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$FireBlast

bool EnemyBigMekWithShokkAttackGun__FireBlast
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  return false;
}


//@@ 073cb890 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$<StartFireInterval>b__45_0

void EnemyBigMekWithShokkAttackGun___StartFireInterval_b__45_0
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  self->readyToFire = true;
  return;
}


//@@ 073cb89c Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$<StartBlastCooldown>b__46_0

void EnemyBigMekWithShokkAttackGun___StartBlastCooldown_b__46_0
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  self->blastAttackReady = true;
  return;
}


//@@ 073cb8a8 Wilson.Objects.Enemies.EnemyBigMekWithShokkAttackGun$$<FireBlast>b__48_0

void EnemyBigMekWithShokkAttackGun___FireBlast_b__48_0
               (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *self,void *a1)

{
  void *a1_00;
  
  self->blastAttackActive = false;
  EnemyBigMekWithShokkAttackGun__StartBlastCooldown(self,a1);
  EnemyBigMekWithShokkAttackGun__StartFireInterval(self,a1_00);
  return;
}


//@@ 073cb8c4 Wilson.Objects.Enemies.EnemyBiovore$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBiovore__InitEnemy(Wilson_Objects_Enemies_EnemyBiovore *self,int enemyType,void *a2)

{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000864e4ba & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__Dispose__);
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__get_Current__);
    init_metadata(&MI_List_EnemyBiovore_SpawnChance__GetEnumerator__);
    bRam000000000864e4ba = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  self->_firstFire = true;
  self->IsTeleportOnCull = true;
  if (self->_deathSpawnChanceMax <= 0.0) {
    if (self->spawnEnemiesOnDeathChances == (List_EnemyBiovore_SpawnChance *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_EnemyBiovore_SpawnChance___GetEnumerator
              (self->spawnEnemiesOnDeathChances,_MI_List_EnemyBiovore_SpawnChance__GetEnumerator__);
    while (bVar1 = Enumerator_EnemyBiovore_SpawnChance___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_EnemyBiovore_SpawnChance__MoveNext__),
          bVar1) {
      self->_deathSpawnChanceMax = self->_deathSpawnChanceMax + (float)uStack_38;
    }
    Enumerator_EnemyBiovore_SpawnChance___Dispose
              ((int)&uStack_48,_MI_Enumerator_EnemyBiovore_SpawnChance__Dispose__);
    self->_deathSpawnChanceMax = self->_deathSpawnChanceMax + -1.0;
  }
  EnemyRangedWS__InitEnemy((Wilson_Objects_Enemies_EnemyRangedWS *)self,enemyType,(void *)0x0);
  return;
}


//@@ 073cba34 Wilson.Objects.Enemies.EnemyBiovore$$StartFireTimer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBiovore__StartFireTimer(Wilson_Objects_Enemies_EnemyBiovore *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float duration;
  
  if ((bRam000000000864e4bb & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartFireTimer_b__8_0__);
    bRam000000000864e4bb = 1;
  }
  if (self->_firstFire != false) {
    self->_firstFire = false;
    if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_onFireTimer,(void *)0x0);
    }
    duration = self->firstFireDelay;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__StartFireTimer_b__8_0__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_onFireTimer = pVVar1;
    write_barrier(&self->_onFireTimer);
    return;
  }
  EnemyRangedWS__StartFireTimer((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  return;
}


//@@ 073cbb14 Wilson.Objects.Enemies.EnemyBiovore$$FireEnemyAsBullet

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBiovore__FireEnemyAsBullet
               (Wilson_Objects_Enemies_EnemyBiovore *self,UnityEngine_Vector2 spawnPos,
               int bulletType,bool inheritStatBoosts,void *a4)

{
  Wilson_Objects_Enemies_EnemySporeMine *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Stage *self_02;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 direction;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e4bc & 1) == 0) {
    init_metadata((ulong)spawnPos & 0xffffffff,(ulong)spawnPos >> 0x20,&GM_TypeInfo,bulletType,
                  inheritStatBoosts);
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemySporeMine___);
    bRam000000000864e4bc = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_02 = pVVar1->_stage;
    UVar5 = EnemyController__get_DefaultProjectileSpawnPosition
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    if (self_02 != (VampireSurvivors_Objects_Stage *)0x0) {
      UVar5.y = (float)((ulong)UVar5 >> 0x20);
      self_00 = Stage__SpawnEnemy_object_(self_02,0x1390,UVar5,_MI_SpawnEnemy_EnemySporeMine___);
      if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
        fVar2 = self->sporeMineLaunchSpeedBonusMulti;
        UVar3 = Transform__get_position(self->_targetTransform,(void *)0x0);
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          UVar4 = Transform__get_position(self->_cachedTransform,(void *)0x0);
          if (self_00 != (Wilson_Objects_Enemies_EnemySporeMine *)0x0) {
            direction.z = UVar3.z - UVar4.z;
            direction.y = UVar3.y - UVar4.y;
            direction.x = UVar3.x - UVar4.x;
            EnemySporeMine__SpawnAsBullet
                      (self_00,fVar2,direction,self->sporeMineLaunchSpeedBonusDuration,(void *)0x0);
            EnemyController__ApplyBonusPostInitStatMods
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self_00,
                       self->_maxHPModifier + -1.0,self->ProjectileSpeedModifier + -1.0,
                       self->AttackPowerModifier + -1.0,(void *)0x0);
            NStack_48.hasValue = false;
            NStack_48._1_3_ = 0;
            NStack_48.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_48,1.0,_MI_Nullable_float___ctor__);
            fVar2 = Random__get_value((void *)0x0);
            self_01 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            if (self_01 != (UnityEngine_Transform *)0x0) {
              UVar3 = Transform__get_position(self_01,(void *)0x0);
              NStack_58.hasValue = false;
              NStack_58._1_3_ = 0;
              NStack_58.value = 0;
              pUStack_50 = (UnityEngine_Transform *)0x0;
              Nullable_Vector3____ctor((Nullable_int)&NStack_58,UVar3,_MI_Nullable_Vector3___ctor__)
              ;
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              SoundManager__PlaySoundNonAlloc
                        (0x151d,0.0,10,0.0,NStack_48,1.0,(fVar2 + -0.5) * 400.0,false,0.0,NStack_58,
                         pUStack_50,(void *)0x0);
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


//@@ 073cbd14 Wilson.Objects.Enemies.EnemyBiovore$$SpawnEnemiesOnDeath

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBiovore__SpawnEnemiesOnDeath
               (Wilson_Objects_Enemies_EnemyBiovore *self,int amount,void *a2)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Stage *self_00;
  UnityEngine_Vector2 spawnPos;
  
  if ((bRam000000000864e4bd & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemyController___);
    bRam000000000864e4bd = 1;
  }
  if (0 < amount) {
    do {
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) {
LAB_073cbdb8:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      self_00 = pVVar1->_stage;
      spawnPos = EnemyController__get_DefaultProjectileSpawnPosition
                           ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
      ;
      if (self_00 == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_073cbdb8;
      Stage__SpawnEnemy_object_(self_00,0x1390,spawnPos,_MI_SpawnEnemy_EnemyController___);
      amount = amount + -1;
    } while (amount != 0);
  }
  return;
}


//@@ 073cbdbc Wilson.Objects.Enemies.EnemyBiovore$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBiovore__Die(Wilson_Objects_Enemies_EnemyBiovore *self,void *a1)

{
  bool bVar1;
  void *in_x2;
  float fVar2;
  float fVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000864e4be & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__Dispose__);
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyBiovore_SpawnChance__get_Current__);
    init_metadata(&MI_List_EnemyBiovore_SpawnChance__GetEnumerator__);
    bRam000000000864e4be = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  fVar3 = 0.0;
  uStack_48 = 0;
  fVar2 = Random__Range(0.0,self->_deathSpawnChanceMax,(void *)0x0);
  if (self->spawnEnemiesOnDeathChances == (List_EnemyBiovore_SpawnChance *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  List_EnemyBiovore_SpawnChance___GetEnumerator
            (self->spawnEnemiesOnDeathChances,_MI_List_EnemyBiovore_SpawnChance__GetEnumerator__);
  do {
    bVar1 = Enumerator_EnemyBiovore_SpawnChance___MoveNext
                      ((int)&uStack_58,_MI_Enumerator_EnemyBiovore_SpawnChance__MoveNext__);
    if (!bVar1) goto LAB_073cbe9c;
    fVar3 = fVar3 + (float)uStack_48;
  } while (fVar3 <= fVar2);
  EnemyBiovore__SpawnEnemiesOnDeath(self,(int)((ulong)uStack_48 >> 0x20),in_x2);
LAB_073cbe9c:
  Enumerator_EnemyBiovore_SpawnChance___Dispose
            ((int)&uStack_58,_MI_Enumerator_EnemyBiovore_SpawnChance__Dispose__);
  EnemyRangedWS__Die((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  return;
}


//@@ 073cbfcc Wilson.Objects.Enemies.EnemyBiovore$$<StartFireTimer>b__8_0

void EnemyBiovore___StartFireTimer_b__8_0(Wilson_Objects_Enemies_EnemyBiovore *self,void *a1)

{
  self->_readyToFire = true;
  return;
}


//@@ 073cd3a4 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$InitEnemy

void EnemyFellwaterTroggoth__InitEnemy
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,int enemyType,void *a2)

{
  EnemyRangedWS__InitEnemy((Wilson_Objects_Enemies_EnemyRangedWS *)self,enemyType,(void *)0x0);
  self->_shootingSequenceActive = false;
  self->IsTeleportOnCull = true;
  return;
}


//@@ 073cd3c8 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$OnRecycleEnemy

void EnemyFellwaterTroggoth__OnRecycleEnemy
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  void *in_x2;
  
  if (self->_delaySequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_delaySequenceTimer,(void *)0x0);
  }
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingSequenceTimer,(void *)0x0);
  }
  self->_shootingSequenceActive = false;
  EnemyFellwaterTroggoth__ClearWarningZone(self,false,in_x2);
  EnemyFixedDistanceWS__OnRecycleEnemy
            ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,
             (void *)0x0);
  return;
}


//@@ 073cd508 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$Despawn

void EnemyFellwaterTroggoth__Despawn(Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  void *in_x2;
  
  if (self->_delaySequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_delaySequenceTimer,(void *)0x0);
  }
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingSequenceTimer,(void *)0x0);
  }
  self->_shootingSequenceActive = false;
  EnemyFellwaterTroggoth__ClearWarningZone(self,false,in_x2);
  EnemyRangedWS__Despawn((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  return;
}


//@@ 073cd550 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyFellwaterTroggoth__OnUpdate(Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_01;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  EnemyRangedWS__OnUpdate((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  if (self->IsDead == false) {
    a1_01 = extraout_x1;
    if (self->_shootingSequenceActive != false) {
      (*self->klass->vt_CalculateCurrentDirection)(self,self->klass->mi_CalculateCurrentDirection);
      (*self->klass->vt_SetFlipX)(self,self->klass->mi_SetFlipX);
      EnemyFellwaterTroggoth__UpdateWarningZone(self,a1_00);
      a1_01 = extraout_x1_00;
    }
    fVar5 = self->_currentFixedDistSpeedMulti;
    if (cRam000000000862edd9 == '\0') {
      init_metadata(&Mathf_TypeInfo);
      cRam000000000862edd9 = '\x01';
      a1_01 = extraout_x1_01;
    }
    fVar2 = ABS(fVar5);
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    pVVar1 = self->_SpriteAnimation;
    fVar4 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
    fVar3 = fVar2 * 1e-06;
    if (fVar2 * 1e-06 <= fVar4) {
      fVar3 = fVar4;
    }
    if (fVar3 <= ABS(0.0 - fVar5)) {
      if (pVVar1 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_073cd668;
      if (pVVar1->_isPaused != false) {
        EnemyFellwaterTroggoth__TryResumeAnimsWhileStopped(self,a1_01);
        return;
      }
    }
    else {
      if (pVVar1 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
LAB_073cd668:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (pVVar1->_isPaused == false) {
        EnemyFellwaterTroggoth__TryPauseAnimsWhileStopped(self,a1_01);
        return;
      }
    }
  }
  return;
}


//@@ 073cd70c Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$TryPauseAnimsWhileStopped

void EnemyFellwaterTroggoth__TryPauseAnimsWhileStopped
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Pause
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0);
    if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      BaseSpriteAnimation__ShowFirstFrame
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0
                );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cd73c Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$TryResumeAnimsWhileStopped

void EnemyFellwaterTroggoth__TryResumeAnimsWhileStopped
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  if (self->IsAnimPausedInBase != false) {
    return;
  }
  if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Resume
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cd760 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyFellwaterTroggoth__Fire(Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar1;
  System_Action *pSVar2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  void *a1_00;
  float duration;
  UnityEngine_Vector3 position;
  
  if ((bRam000000000864e4ce & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_FireProjectiles__);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e4ce = 1;
  }
  self->_readyToFire = false;
  if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_onFireTimer,(void *)0x0);
  }
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingSequenceTimer,(void *)0x0);
  }
  self->ConditionalCanMove = false;
  (*self->klass->vt_CalculateVelocity)(0,self,self->klass->mi_CalculateVelocity);
  self->_shootingSequenceActive = true;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  position = EnemyFellwaterTroggoth__GetWarningZonePosition(self,a1_00);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    self->_warningZone = pWVar1;
    write_barrier(&self->_warningZone,pWVar1);
    pWVar1 = self->_warningZone;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
    if (pWVar1 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__add_OnWarningCompleted(pWVar1,pSVar2,(void *)0x0);
      if (self->_warningZone != (Wilson_Objects_WarningZone *)0x0) {
        WarningZone__PlayCircleWarning
                  (self->_warningZone,0x3c,self->_pauseBeforeFiringMs,2,true,false,true,true,-1.0,
                   (void *)0x0);
        if (self->_delaySequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_delaySequenceTimer,(void *)0x0);
        }
        duration = self->_pauseBeforeFiringMs;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_FireProjectiles__,(void *)0x0);
        pVVar3 = TimerHelper__RegisterMillis
                           (duration,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                            ,0,(void *)0x0);
        self->_delaySequenceTimer = pVVar3;
        write_barrier(&self->_delaySequenceTimer);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cd9f0 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$FireProjectiles

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyFellwaterTroggoth__FireProjectiles
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if ((bRam000000000864e4cf & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_FireSequenceEnd__);
    bRam000000000864e4cf = 1;
  }
  if (self->_delaySequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_delaySequenceTimer,(void *)0x0);
  }
  EnemyRangedWS__Fire((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  fVar2 = self->_pauseAfterFiringMs;
  fVar3 = self->_fireAmountInterval;
  iVar4 = self->_fireAmount;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_FireSequenceEnd__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 + fVar3 * (float)iVar4,self_00,(void *)0x0,false,false,
                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
  self->_firingSequenceTimer = pVVar1;
  write_barrier(&self->_firingSequenceTimer);
  return;
}


//@@ 073cdad0 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$FireSequenceEnd

void EnemyFellwaterTroggoth__FireSequenceEnd
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingSequenceTimer,(void *)0x0);
  }
  self->ConditionalCanMove = true;
  pvVar1 = self->klass->mi_StartFireTimer;
  UNRECOVERED_JUMPTABLE = self->klass->vt_StartFireTimer;
  self->_shootingSequenceActive = false;
                    /* WARNING: Could not recover jumptable at 0x073cdb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}


//@@ 073cdb0c Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$PauseAnimations

void EnemyFellwaterTroggoth__PauseAnimations
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  EnemyRangedWS__PauseAnimations((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_firingSequenceTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cdb38 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$ResumeAnimations

void EnemyFellwaterTroggoth__ResumeAnimations
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  EnemyRangedWS__ResumeAnimations((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  if (self->_firingSequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_firingSequenceTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cdb64 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$GetFixedDistanceSpeedMulti

float EnemyFellwaterTroggoth__GetFixedDistanceSpeedMulti
                (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  float fVar1;
  
  if (self->_shootingSequenceActive != false) {
    return 0.0;
  }
  fVar1 = EnemyFixedDistanceWS__GetFixedDistanceSpeedMulti
                    ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,
                     (void *)0x0);
  return fVar1;
}


//@@ 073cd66c Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$UpdateWarningZone

void EnemyFellwaterTroggoth__UpdateWarningZone
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *a1_00;
  Wilson_Objects_WarningZone *x;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e4d0 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e4d0 = 1;
    a1 = extraout_x1;
  }
  x = self->_warningZone;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (self->_warningZone != (Wilson_Objects_WarningZone *)0x0) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_warningZone,(void *)0x0);
    value = EnemyFellwaterTroggoth__GetWarningZonePosition(self,a1_00);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_position(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cdb7c Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$OnWarningZoneCompleted

void EnemyFellwaterTroggoth__OnWarningZoneCompleted
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  void *in_x2;
  
  EnemyFellwaterTroggoth__ClearWarningZone(self,false,in_x2);
  return;
}


//@@ 073cd410 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$ClearWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyFellwaterTroggoth__ClearWarningZone
               (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,bool callRelease,void *a2)

{
  Wilson_Objects_WarningZone **ppWVar1;
  bool bVar2;
  System_Action *self_00;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864e4d1 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e4d1 = 1;
  }
  pWVar3 = self->_warningZone;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  ppWVar1 = &self->_warningZone;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pWVar3 = self->_warningZone;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
    if (pWVar3 == (Wilson_Objects_WarningZone *)0x0) {
LAB_073cd504:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
    if (callRelease) {
      if (*ppWVar1 == (Wilson_Objects_WarningZone *)0x0) goto LAB_073cd504;
      WarningZone__Cleanup(*ppWVar1,(void *)0x0);
    }
  }
  *ppWVar1 = (Wilson_Objects_WarningZone *)0x0;
  write_barrier(ppWVar1,0);
  return;
}


//@@ 073cd988 Wilson.Objects.Enemies.EnemyFellwaterTroggoth$$GetWarningZonePosition

UnityEngine_Vector3
EnemyFellwaterTroggoth__GetWarningZonePosition
          (Wilson_Objects_Enemies_EnemyFellwaterTroggoth *self,void *a1)

{
  float fVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar3 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        fVar1 = self->_warningZoneYOffset;
        UVar4 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        UVar2.z = UVar4.z;
        UVar2.y = UVar3.y + fVar1;
        return UVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfac8 Wilson.Objects.Enemies.EnemyGretchinAssistant$$SetLeader

void EnemyGretchinAssistant__SetLeader
               (Wilson_Objects_Enemies_EnemyGretchinAssistant *self,
               Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *mek,void *a2)

{
  UnityEngine_Transform *pUVar1;
  
  self->leader = mek;
  write_barrier(&self->leader);
  if (mek != (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *)0x0) {
    pUVar1 = Component__get_transform((UnityEngine_Component *)mek,(void *)0x0);
    self->_targetTransform = pUVar1;
    write_barrier(&self->_targetTransform,pUVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfb10 Wilson.Objects.Enemies.EnemyGretchinAssistant$$ReportLeaderDeath

void EnemyGretchinAssistant__ReportLeaderDeath
               (Wilson_Objects_Enemies_EnemyGretchinAssistant *self,UnityEngine_Transform *target,
               void *a2)

{
  self->_targetTransform = target;
  write_barrier();
  return;
}


//@@ 073cfb18 Wilson.Objects.Enemies.EnemyGretchinAssistant$$Despawn

void EnemyGretchinAssistant__Despawn(Wilson_Objects_Enemies_EnemyGretchinAssistant *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *exists;
  
  if ((bRam000000000864e4db & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e4db = 1;
    a1 = extraout_x1;
  }
  exists = self->leader;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (self->leader == (Wilson_Objects_Enemies_EnemyBigMekWithShokkAttackGun *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    EnemyBigMekWithShokkAttackGun__ReportFollowerDeath(self->leader,self,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d4dfc Wilson.Objects.Enemies.EnemyLoota$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLoota__InitEnemy(Wilson_Objects_Enemies_EnemyLoota *self,int enemyType,void *a2)

{
  System_Action_c *pSVar1;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  int iVar3;
  Nullable_int NVar4;
  float duration;
  
  if ((bRam000000000864e50e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__InitEnemy_b__7_0__);
    init_metadata(&MI_Nullable_EnemyType__GetValueOrDefault__);
    init_metadata(&MI_Nullable_EnemyType__get_HasValue__);
    bRam000000000864e50e = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  pSVar1 = Action_TypeInfo;
  if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    NVar4 = self->_currentEnemyData->bulletType;
    duration = self->firstFireDelay;
    iVar3 = 0x13cb;
    if (((ulong)NVar4 & 0xff) != 0) {
      iVar3 = NVar4.value;
    }
    self->bulletType = iVar3;
    self_00 = (System_Action *)object_new(pSVar1);
    Action___ctor(self_00,self,(int)_MI__InitEnemy_b__7_0__,(void *)0x0);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->shotTimer = pVVar2;
    write_barrier(&self->shotTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d4ef8 Wilson.Objects.Enemies.EnemyLoota$$Despawn

void EnemyLoota__Despawn(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  EnemyLoota__KillTimers(self,a1);
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d4f48 Wilson.Objects.Enemies.EnemyLoota$$Die

void EnemyLoota__Die(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  EnemyLoota__KillTimers(self,a1);
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d4f64 Wilson.Objects.Enemies.EnemyLoota$$FireBurst

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLoota__FireBurst(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  int repeat;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float duration;
  
  if ((bRam000000000864e50f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__FireBurst_g__FireProjectile_10_0__);
    bRam000000000864e50f = 1;
  }
  repeat = Random__Range((self->shotsPerBurst).m_X,(self->shotsPerBurst).m_Y,(void *)0x0);
  duration = self->burstShotInterval;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__FireBurst_g__FireProjectile_10_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                      repeat,(void *)0x0);
  self->burstTimer = pVVar1;
  write_barrier(&self->burstTimer);
  return;
}


//@@ 073d4f14 Wilson.Objects.Enemies.EnemyLoota$$KillTimers

void EnemyLoota__KillTimers(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  if (self->burstTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->burstTimer,(void *)0x0);
  }
  if (self->shotTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->shotTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073d50ac Wilson.Objects.Enemies.EnemyLoota$$<InitEnemy>b__7_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLoota___InitEnemy_b__7_0(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float duration;
  
  if ((bRam000000000864e511 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_FireBurst__);
    bRam000000000864e511 = 1;
    a1 = extraout_x1;
  }
  EnemyLoota__FireBurst(self,a1);
  duration = self->fireDelay;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_FireBurst__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->shotTimer = pVVar1;
  write_barrier(&self->shotTimer);
  return;
}


//@@ 073d5168 Wilson.Objects.Enemies.EnemyLoota$$<FireBurst>g__FireProjectile|10_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLoota___FireBurst_g__FireProjectile_10_0(Wilson_Objects_Enemies_EnemyLoota *self,void *a1)

{
  float fVar1;
  undefined4 uVar2;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar3;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  Nullable_float NStack_28;
  
  if ((bRam000000000864e512 & 1) == 0) {
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e512 = 1;
  }
  if ((self->IsDead == false) && (self->IsTimeStopped == false)) {
    fVar1 = Random__get_value((void *)0x0);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
    if (self->_cachedTransform == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    value = Transform__get_position(self->_cachedTransform,(void *)0x0);
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0;
    pUStack_30 = (UnityEngine_Transform *)0x0;
    Nullable_Vector3____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_Vector3___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    uVar2 = 0;
    SoundManager__PlaySoundNonAlloc
              (0x151e,0.0,10,0.0,NStack_28,1.0,(fVar1 + -0.5) * 300.0,false,0.0,NStack_38,pUStack_30
               ,(void *)0x0);
    UVar3 = EnemyController__get_DefaultProjectileSpawnPosition
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    (*self->klass->vt_FireEnemyAsBullet)
              ((ulong)UVar3 & 0xffffffff,CONCAT44(uVar2,UVar3.y),self,self->bulletType,1,
               self->klass->mi_FireEnemyAsBullet);
  }
  return;
}


//@@ 073d52b4 Wilson.Objects.Enemies.EnemyMakari$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMakari__InitEnemy(Wilson_Objects_Enemies_EnemyMakari *self,int enemyType,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  VampireSurvivors_App_Objects_MapToken *pVVar5;
  List_VampireSurvivors_App_Objects_MapToken *self_01;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Array_VampireSurvivors_App_Objects_MapToken *pAVar7;
  UnityEngine_Vector2 UVar8;
  
  if ((bRam000000000864e513 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_MapToken__Add__);
    init_metadata(&MI_List_ItemType__Contains__);
    init_metadata(&MapToken_TypeInfo);
    init_metadata(&STR__WS_Items_);
    init_metadata(&STR__Element_QuestionMark_);
    bRam000000000864e513 = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar6->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
      && (pVVar4 = PlayerOptions__get_Config(self_00,(void *)0x0),
         pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (pVVar4->CollectedItems != (List_int *)0x0)) {
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0x1400,
                       _MI_List_ItemType__Contains__);
    if (!bVar3) {
LAB_073d547c:
      self->IsTeleportOnCull = false;
      self->IsCullable = false;
      return;
    }
    pVVar5 = (VampireSurvivors_App_Objects_MapToken *)object_new(MapToken_TypeInfo);
    MapToken___ctor(pVVar5,(void *)0x0);
    if (pVVar5 != (VampireSurvivors_App_Objects_MapToken *)0x0) {
      pVVar5->texture = _STR__WS_Items_;
      write_barrier();
      pVVar5->frameName = _STR__Element_QuestionMark_;
      write_barrier();
      UVar8 = EnemyController__get_CurrentPos
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      pVVar5->x = UVar8.x;
      UVar8 = EnemyController__get_CurrentPos
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      pVVar5->y = UVar8.y;
      self->_mapToken = pVVar5;
      write_barrier(UVar8.x,&self->_mapToken,pVVar5);
      lVar2 = _MI_List_MapToken__Add__;
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_01 = pVVar6->_mapTokens, self_01 != (List_VampireSurvivors_App_Objects_MapToken *)0x0
         )) {
        pAVar7 = self_01->_items;
        pVVar5 = self->_mapToken;
        self_01->_version = self_01->_version + 1;
        if (pAVar7 != (Array_VampireSurvivors_App_Objects_MapToken *)0x0) {
          uVar1 = self_01->_size;
          if (uVar1 < (uint)pAVar7->length) {
            self_01->_size = uVar1 + 1;
            pAVar7->items[(int)uVar1] = pVVar5;
            write_barrier(pAVar7->items + (int)uVar1);
          }
          else {
            List_object___AddWithResize
                      (self_01,pVVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          goto LAB_073d547c;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d5498 Wilson.Objects.Enemies.EnemyMakari$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMakari__OnUpdate(Wilson_Objects_Enemies_EnemyMakari *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_App_Objects_MapToken *item;
  VampireSurvivors_App_Objects_MapToken *pVVar3;
  UnityEngine_Vector2 UVar4;
  
  if ((bRam000000000864e514 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_MapToken__Remove__);
    bRam000000000864e514 = 1;
  }
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  bVar1 = EnemyController__IsUnitDead
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  item = self->_mapToken;
  if (bVar1) {
    if (item != (VampireSurvivors_App_Objects_MapToken *)0x0) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (self_00 = pVVar2->_mapTokens, self_00 == (List_VampireSurvivors_App_Objects_MapToken *)0x0
         )) {
LAB_073d5578:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      List_object___Remove(self_00,item,_MI_List_MapToken__Remove__);
    }
    self->_mapToken = (VampireSurvivors_App_Objects_MapToken *)0x0;
    write_barrier(&self->_mapToken,0);
    return;
  }
  if (item != (VampireSurvivors_App_Objects_MapToken *)0x0) {
    UVar4 = EnemyController__get_CurrentPos
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    pVVar3 = self->_mapToken;
    item->x = UVar4.x;
    UVar4 = EnemyController__get_CurrentPos
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    if (pVVar3 == (VampireSurvivors_App_Objects_MapToken *)0x0) goto LAB_073d5578;
    pVVar3->y = UVar4.y;
  }
  return;
}


//@@ 073d557c Wilson.Objects.Enemies.EnemyMakari$$Die

void EnemyMakari__Die(Wilson_Objects_Enemies_EnemyMakari *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  UnityEngine_Vector3 UVar1;
  
  if ((bRam000000000864e515 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e515 = 1;
  }
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self_01 = GM_TypeInfo->statics->Core;
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if ((self_00 != (UnityEngine_Transform *)0x0) &&
     (UVar1 = Transform__get_position(self_00,(void *)0x0),
     self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) {
    GameManager__MakeStagePickup(self_01,UVar1._0_8_,0xd,0x13aa,0.0,0,true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d5610 Wilson.Objects.Enemies.EnemyMakari$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMakari__Despawn(Wilson_Objects_Enemies_EnemyMakari *self,void *a1)

{
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864e516 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_MapToken__Remove__);
    bRam000000000864e516 = 1;
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_mapToken != (VampireSurvivors_App_Objects_MapToken *)0x0) {
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar1->_mapTokens, self_00 != (List_VampireSurvivors_App_Objects_MapToken *)0x0))
    {
      List_object___Remove(self_00,self->_mapToken,_MI_List_MapToken__Remove__);
      self->_mapToken = (VampireSurvivors_App_Objects_MapToken *)0x0;
      write_barrier(&self->_mapToken,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073ee8f4 Wilson.Objects.Enemies.EnemyWeirdboy$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__InitEnemy(Wilson_Objects_Enemies_EnemyWeirdboy *self,int enemyType,void *a2)

{
  int *piVar1;
  Wilson_Objects_Weapons_DaJumpWeapon *self_00;
  Wilson_Objects_Weapons_FootOfGorkWeapon *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  Wilson_Objects_Enemies_EnemyWeirdboy *a2_00;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  Array_EnemyWeirdboy_AttackWeight *pAVar6;
  EnemyWeirdboy_AttackWeight *pEVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_e0 [72];
  undefined1 auStack_98 [72];
  VampireSurvivors_Objects_Projectiles_EnemyProjectile *pVStack_50;
  UnityEngine_Vector2 UStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000864e5ea & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&DaJumpWeapon_TypeInfo);
    init_metadata(&MI_Attack__);
    init_metadata(&FootOfGorkWeapon_TypeInfo);
    bRam000000000864e5ea = 1;
  }
  a2_00 = (Wilson_Objects_Enemies_EnemyWeirdboy *)0x0;
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  if (self->daJumpWeapon == (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
    UStack_48 = (self->daJumpWeaponData).offset;
    pVStack_50 = (self->daJumpWeaponData).projectilePrefab;
    uStack_38._0_4_ = (self->daJumpWeaponData).jumpPunchScaleFactor;
    uStack_38._4_4_ = (self->daJumpWeaponData).minJumpDistance;
    uStack_40._0_4_ = (self->daJumpWeaponData).daJumpWarningDuration;
    uStack_40._4_4_ = (self->daJumpWeaponData).jumpPunchScaleDuration;
    self_00 = (Wilson_Objects_Weapons_DaJumpWeapon *)object_new(DaJumpWeapon_TypeInfo);
    a2_00 = self;
    DaJumpWeapon___ctor(self_00,(int)&pVStack_50,
                        (VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    self->daJumpWeapon = self_00;
    write_barrier(&self->daJumpWeapon,self_00);
  }
  if (self->footOfGorkWeapon == (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
    func_0x07bc5cf0(auStack_98,&self->footOfGorkWeaponData,0x48);
    self_01 = (Wilson_Objects_Weapons_FootOfGorkWeapon *)object_new(FootOfGorkWeapon_TypeInfo);
    func_0x07bc5cf0(auStack_e0,auStack_98,0x48);
    a2_00 = self;
    FootOfGorkWeapon___ctor(self_01,(int)auStack_e0,self,(void *)0x0);
    self->footOfGorkWeapon = self_01;
    write_barrier(&self->footOfGorkWeapon,self_01);
  }
  EnemyWeirdboy__SetupHandlers(self,true,a2_00);
  pAVar6 = self->attackWeights;
  if (pAVar6 != (Array_EnemyWeirdboy_AttackWeight *)0x0) {
    uVar4 = (uint)*(ulong *)&pAVar6->length;
    if (0 < (int)uVar4) {
      uVar3 = (ulong)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU));
      uVar5 = *(ulong *)&pAVar6->length & 0xffffffff;
      pEVar7 = pAVar6->items;
      do {
        if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        piVar1 = &pEVar7->weight;
        uVar3 = uVar3 - 1;
        pEVar7 = pEVar7 + 1;
        uVar5 = uVar5 - 1;
        self->attackWeightSum = self->attackWeightSum + *piVar1;
      } while (uVar3 != 0);
    }
    fVar8 = self->firstFireDelay;
    fVar9 = self->AttackCooldownModifier;
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI_Attack__,(void *)0x0);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar8 * fVar9,self_02,(void *)0x0,false,false,
                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    self->attackTimer = pVVar2;
    write_barrier(&self->attackTimer,pVVar2);
    self->IsTeleportOnCull = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eec0c Wilson.Objects.Enemies.EnemyWeirdboy$$Despawn

void EnemyWeirdboy__Despawn(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  void *a1_00;
  
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyWeirdboy__Reset(self,a1_00);
  return;
}


//@@ 073eec74 Wilson.Objects.Enemies.EnemyWeirdboy$$PauseAnimations

void EnemyWeirdboy__PauseAnimations(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  Wilson_Objects_Weapons_DaJumpWeapon *self_00;
  
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self_00 = self->daJumpWeapon;
  if ((self_00 != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) && (self_00->IsJumping != false)) {
    DaJumpWeapon__Pause(self_00,(void *)0x0);
    return;
  }
  if ((self->IsTimeStopped != false) &&
     (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)) {
    Timer__Pause(self->attackTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073eecc4 Wilson.Objects.Enemies.EnemyWeirdboy$$ResumeAnimations

void EnemyWeirdboy__ResumeAnimations(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  Wilson_Objects_Weapons_DaJumpWeapon *self_00;
  
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self_00 = self->daJumpWeapon;
  if ((self_00 != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) && (self_00->IsJumping != false)) {
    DaJumpWeapon__Resume(self_00,(void *)0x0);
    return;
  }
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->attackTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073eed0c Wilson.Objects.Enemies.EnemyWeirdboy$$Attack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__Attack(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  bool bVar1;
  int iVar2;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  void *a1_00;
  void *a1_01;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000864e5eb & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Attack__);
    bRam000000000864e5eb = 1;
  }
  if (self->IsDead == false) {
    bVar1 = EnemyController__get_IsDisarmed
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    if (bVar1) {
      fVar4 = self->fireDelay;
      fVar5 = self->AttackCooldownModifier;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_Attack__,(void *)0x0);
      pVVar3 = TimerHelper__RegisterMillis
                         (fVar4 * fVar5,self_00,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->attackTimer = pVVar3;
      write_barrier(&self->attackTimer);
      return;
    }
    iVar2 = EnemyWeirdboy__SelectNextAttackWeighted(self,a1_00);
    if (iVar2 == 1) {
      EnemyWeirdboy__PerformFootOfGork(self,a1_01);
      return;
    }
    if (iVar2 == 2) {
      EnemyWeirdboy__PerformDaJump(self,a1_01);
      return;
    }
    if (iVar2 != 3) {
      EnemyWeirdboy__PerformEadbanger(self,a1_01);
      return;
    }
    if (self->_isSelfDestructionTriggered == false) {
                    /* WARNING: Could not recover jumptable at 0x073eee28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_StartSelfDestruct)(self,self->klass->mi_StartSelfDestruct);
      return;
    }
  }
  return;
}


//@@ 073eef5c Wilson.Objects.Enemies.EnemyWeirdboy$$PerformEadbanger

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__PerformEadbanger(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  UnityEngine_Transform *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  undefined8 uStack_38;
  
  if ((bRam000000000864e5ec & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Attack__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e5ec = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar3 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_38 = 0;
    *(float *)((long)self_00 + 0x20) = fVar3 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    uVar4 = 0;
    SoundManager__PlaySound
              (0x1521,self_00,500.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    self_01 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_01 != (UnityEngine_Transform *)0x0) {
      UVar6 = Transform__get_position(self_01,(void *)0x0);
      (*self->klass->vt_FireEnemyAsBullet)
                (UVar6.x,CONCAT44(uVar4,UVar6.y),UVar6.z,self,&UNK_000013ce,1,
                 self->klass->mi_FireEnemyAsBullet);
      fVar3 = self->fireDelay;
      fVar5 = self->AttackCooldownModifier;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI_Attack__,(void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar3 * fVar5,self_02,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->attackTimer = pVVar2;
      write_barrier(&self->attackTimer,pVVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ef114 Wilson.Objects.Enemies.EnemyWeirdboy$$PerformFootOfGork

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__PerformFootOfGork(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  ArcadeSprite *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_GameManager *pVVar1;
  ArcadeTransform *pAVar2;
  Wilson_Objects_Weapons_FootOfGorkWeapon *pWVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  
  if ((bRam000000000864e5ed & 1) == 0) {
    init_metadata(&MI_PickRnd_CharacterController___);
    init_metadata(&GM_TypeInfo);
    bRam000000000864e5ed = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pWVar3 = self->footOfGorkWeapon;
    self_00 = Extensions__PickRnd_object_
                        (pVVar1->_mainCharacters,_MI_PickRnd_CharacterController___);
    if ((self_00 != (ArcadeSprite *)0x0) &&
       (self_01 = ArcadeSprite__get_CachedTrans(self_00,(void *)0x0),
       self_01 != (UnityEngine_Transform *)0x0)) {
      UVar4 = Transform__get_position(self_01,(void *)0x0);
      UVar5 = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
      if (self_00->body != (BaseBody *)0x0) {
        pAVar2 = self_00->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_073ef1d0;
        pAVar2->position = UVar5;
      }
      if (pWVar3 != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073ef1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pWVar3->klass->vt_Fire)(pWVar3,pWVar3->klass->mi_Fire);
        return;
      }
    }
  }
LAB_073ef1d0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ef1d4 Wilson.Objects.Enemies.EnemyWeirdboy$$PerformDaJump

void EnemyWeirdboy__PerformDaJump(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Wilson_Objects_Weapons_DaJumpWeapon *pWVar2;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  
  pWVar2 = self->daJumpWeapon;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    UVar4 = float2__op_Implicit(UVar3._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_073ef230;
      pAVar1->position = UVar4;
    }
    if (pWVar2 != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073ef22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pWVar2->klass->vt_Fire)(pWVar2,pWVar2->klass->mi_Fire);
      return;
    }
  }
LAB_073ef230:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ef234 Wilson.Objects.Enemies.EnemyWeirdboy$$PerformSelfDestruct

void EnemyWeirdboy__PerformSelfDestruct(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  if (self->_isSelfDestructionTriggered != false) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x073ef24c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_StartSelfDestruct)(self,self->klass->mi_StartSelfDestruct);
  return;
}


//@@ 073eee68 Wilson.Objects.Enemies.EnemyWeirdboy$$SelectNextAttackWeighted

int EnemyWeirdboy__SelectNextAttackWeighted(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  EnemyWeirdboy_AttackWeight EVar1;
  Array_EnemyWeirdboy_AttackWeight *pAVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  EnemyWeirdboy_AttackWeight *pEVar6;
  float fVar7;
  int iVar8;
  
  fVar7 = Random__Range(0.0,1.0,(void *)0x0);
  iVar8 = self->attackWeightSum;
  if (cRam000000000862ed91 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed91 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pAVar2 = self->attackWeights;
  if (pAVar2 == (Array_EnemyWeirdboy_AttackWeight *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  uVar3 = (uint)*(ulong *)&pAVar2->length;
  if (0 < (int)uVar3) {
    uVar5 = *(ulong *)&pAVar2->length & 0xffffffff;
    fVar7 = fVar7 * (float)iVar8;
    uVar4 = (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU));
    iVar8 = -0x80000000;
    if ((float)(int)fVar7 != INFINITY) {
      iVar8 = (int)fVar7;
    }
    pEVar6 = pAVar2->items;
    do {
      if (uVar5 == 0) goto LAB_073eef54;
      EVar1 = *pEVar6;
      if ((0 < EVar1.weight) && (iVar8 = iVar8 - EVar1.weight, iVar8 < 1)) goto LAB_073eef44;
      uVar4 = uVar4 - 1;
      pEVar6 = pEVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar4 != 0);
  }
  if (uVar3 != 0) {
    EVar1.weight = 0;
    EVar1.attack = pAVar2->items[0].attack;
LAB_073eef44:
    return EVar1.attack;
  }
LAB_073eef54:
                    /* WARNING: Subroutine does not return */
  throw_range();
}


//@@ 073eec28 Wilson.Objects.Enemies.EnemyWeirdboy$$Reset

void EnemyWeirdboy__Reset(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  void *in_x2;
  
  EnemyWeirdboy__SetupHandlers(self,false,in_x2);
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->attackTimer,(void *)0x0);
  }
  if (self->daJumpWeapon != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
    DaJumpWeapon__Reset(self->daJumpWeapon,(void *)0x0);
  }
  if (self->footOfGorkWeapon != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
    FootOfGorkWeapon__Reset(self->footOfGorkWeapon,(void *)0x0);
  }
  self->attackWeightSum = 0;
  return;
}


//@@ 073eeae0 Wilson.Objects.Enemies.EnemyWeirdboy$$SetupHandlers

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__SetupHandlers(Wilson_Objects_Enemies_EnemyWeirdboy *self,bool add,void *a2)

{
  System_Action *pSVar1;
  Wilson_Objects_Weapons_FootOfGorkWeapon *pWVar2;
  Wilson_Objects_Weapons_DaJumpWeapon *self_00;
  
  if ((bRam000000000864e5ee & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_HandleWeaponCompleted__);
    bRam000000000864e5ee = 1;
  }
  self_00 = self->daJumpWeapon;
  pSVar1 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar1,self,(int)_MI_HandleWeaponCompleted__,(void *)0x0);
  if (add) {
    if (self_00 != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
      DaJumpWeapon__add_OnDaJumpCompleted(self_00,pSVar1,(void *)0x0);
      pWVar2 = self->footOfGorkWeapon;
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI_HandleWeaponCompleted__,(void *)0x0);
      if (pWVar2 != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
        FootOfGorkWeapon__add_OnFootOfGorkCompleted(pWVar2,pSVar1,(void *)0x0);
        return;
      }
    }
  }
  else if (self_00 != (Wilson_Objects_Weapons_DaJumpWeapon *)0x0) {
    DaJumpWeapon__remove_OnDaJumpCompleted(self_00,pSVar1,(void *)0x0);
    pWVar2 = self->footOfGorkWeapon;
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_HandleWeaponCompleted__,(void *)0x0);
    if (pWVar2 != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
      FootOfGorkWeapon__remove_OnFootOfGorkCompleted(pWVar2,pSVar1,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ef250 Wilson.Objects.Enemies.EnemyWeirdboy$$HandleWeaponCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWeirdboy__HandleWeaponCompleted(Wilson_Objects_Enemies_EnemyWeirdboy *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e5ef & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Attack__);
    bRam000000000864e5ef = 1;
    a1 = extraout_x1;
  }
  fVar2 = self->fireDelay;
  fVar3 = self->AttackCooldownModifier;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_Attack__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->attackTimer = pVVar1;
  write_barrier(&self->attackTimer);
  return;
}


//@@ 073ef308 Wilson.Objects.Enemies.EnemyWeirdboy$$OnPlayerOverlap

void EnemyWeirdboy__OnPlayerOverlap
               (Wilson_Objects_Enemies_EnemyWeirdboy *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  if (self->_isSelfDestructionTriggered != false) {
    EnemyController__OnPlayerOverlap
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,player,(void *)0x0);
    return;
  }
  return;
}


//@@ 074eb8d4 VampireSurvivors.EnemySkullCannon$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemySkullCannon__InitEnemy(VampireSurvivors_EnemySkullCannon *self,int enemyType,void *a2)

{
  bool bVar1;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Objects_Stage *pVVar3;
  float *pfVar4;
  float *pfVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  float fVar7;
  float fVar8;
  undefined8 in_d1;
  undefined4 uVar10;
  undefined8 in_d2;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector2 UVar15;
  undefined8 uVar9;
  undefined8 uVar11;
  
  uVar12 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar10 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864ee0f & 1) == 0) {
    init_metadata(&EnemySkullCannon_TypeInfo);
    init_metadata(&GM_TypeInfo);
    bRam000000000864ee0f = 1;
  }
  EnemyRangedWS__InitEnemy((Wilson_Objects_Enemies_EnemyRangedWS *)self,enemyType,(void *)0x0);
  EnemySkullCannon_TypeInfo->statics->_skullCannonsCount =
       EnemySkullCannon_TypeInfo->statics->_skullCannonsCount + 1;
  self_00 = Camera__get_main((void *)0x0);
  if (self_00 != (UnityEngine_Camera *)0x0) {
    fVar7 = Camera__get_orthographicSize(self_00,(void *)0x0);
    fVar8 = Camera__get_aspect(self_00,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar14 = Transform__get_position(pUVar2,(void *)0x0);
      uVar11 = CONCAT44(uVar12,UVar14.z);
      uVar9 = CONCAT44(uVar10,UVar14.y);
      fVar13 = UVar14.x;
      if ((EnemySkullCannon_TypeInfo->statics->_skullCannonsCount & 1) == 0) {
        if (cRam000000000862ed0f == '\0') {
          init_metadata(fVar13,uVar9,uVar11,&Vector3_TypeInfo);
          cRam000000000862ed0f = '\x01';
        }
        pfVar4 = (float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x3c);
        pfVar5 = (float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x40);
      }
      else {
        if (cRam000000000862f7cd == '\0') {
          init_metadata(fVar13,uVar9,uVar11,&Vector3_TypeInfo);
          cRam000000000862f7cd = '\x01';
        }
        pfVar4 = (float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x30);
        pfVar5 = (float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x34);
      }
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar3 = pVVar6->_stage, pVVar3 != (VampireSurvivors_Objects_Stage *)0x0)) {
        fVar13 = fVar13 + fVar7 * fVar8 * *pfVar4;
        fVar7 = UVar14.y + fVar7 * fVar8 * *pfVar5;
        UVar15.y = fVar7;
        UVar15.x = fVar13;
        bVar1 = Stage__IsPointWithinSafeSpawnArea(pVVar3,UVar15,(void *)0x0);
        if (!bVar1) {
          pVVar6 = GM_TypeInfo->statics->Core;
          if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
             (pVVar3 = pVVar6->_stage, pVVar3 == (VampireSurvivors_Objects_Stage *)0x0))
          goto LAB_074ebae4;
          UVar15 = Stage__GetSafeSpawnPositionOutOfSight(pVVar3,0.0,0.0,false,false,(void *)0x0);
          fVar7 = UVar15.y;
          fVar13 = UVar15.x;
        }
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar14.y = fVar7;
          UVar14.x = fVar13;
          UVar14.z = 0.0;
          Transform__set_position(pUVar2,UVar14,(void *)0x0);
          self->IsTeleportOnCull = true;
          return;
        }
      }
    }
  }
LAB_074ebae4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ebae8 VampireSurvivors.EnemySkullCannon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemySkullCannon__Fire(VampireSurvivors_EnemySkullCannon *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  undefined8 uStack_28;
  
  if ((bRam000000000864ee10 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864ee10 = 1;
  }
  UVar3 = EnemyController__get_DefaultProjectileSpawnPosition
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  (self->_projectileSpawnPosition).x = UVar3.x;
  (self->_projectileSpawnPosition).y = UVar3.y;
  EnemyRangedWS__Fire((Wilson_Objects_Enemies_EnemyRangedWS *)self,(void *)0x0);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar2 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x18a9,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ebc00 VampireSurvivors.EnemySkullCannon$$FireOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemySkullCannon__FireOne(VampireSurvivors_EnemySkullCannon *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  void *pvVar2;
  DG_Tweening_Tween *tween;
  DG_Tweening_Tween *pDVar3;
  void *a1_00;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  
  if ((bRam000000000864ee11 & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetSpeedBased_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864ee11 = 1;
  }
  if ((self->IsTimeStopped != false) || (self->IsDead != false)) {
    return;
  }
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar11 = Transform__get_position(self->_targetTransform,(void *)0x0);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UVar12 = Transform__get_position(pUVar1,(void *)0x0);
      if (cRam000000000862f4d2 == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862f4d2 = '\x01';
      }
      fVar7 = UVar11.x - UVar12.x;
      fVar8 = UVar11.y - UVar12.y;
      fVar9 = UVar11.z - UVar12.z;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar5 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8);
      if (fVar5 <= 1e-05) {
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        pfVar4 = *(float **)(_Vector3_TypeInfo + 0xb8);
        fVar7 = *pfVar4;
        fVar8 = pfVar4[1];
        fVar9 = pfVar4[2];
      }
      else {
        fVar7 = fVar7 / fVar5;
        fVar8 = fVar8 / fVar5;
        fVar9 = fVar9 / fVar5;
      }
      if (self->_recoilTween != (DG_Tweening_Tween *)0x0) {
        TweenExtensions__Kill(self->_recoilTween,false,(void *)0x0);
      }
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (self_00 != (UnityEngine_Transform *)0x0) {
        UVar11 = Transform__get_position(self_00,(void *)0x0);
        fVar5 = EnemyController__get_ModifiedSpeed
                          ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
        fVar10 = self->Slow;
        fVar6 = EnemyController__get_EnemyTimeScale
                          ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
        UVar12.y = UVar11.y - fVar8 * 0.15;
        UVar12.x = UVar11.x - fVar7 * 0.15;
        UVar12.z = UVar11.z - fVar9 * 0.15;
        pvVar2 = ShortcutExtensions__DOMove
                           (pUVar1,UVar12,(fVar5 / 100.0) * fVar10 * fVar6,false,(void *)0x0);
        pvVar2 = TweenSettingsExtensions__SetSpeedBased_object_
                           (pvVar2,true,
                            _MI_SetSpeedBased_TweenerCore_Vector3__Vector3__VectorOptions____);
        tween = TweenSettingsExtensions__SetEase_object_
                          (pvVar2,0x16,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar3 = TweenExtensions__SetGameId(tween,a1_00);
        self->_recoilTween = pDVar3;
        write_barrier(&self->_recoilTween,tween);
                    /* WARNING: Could not recover jumptable at 0x074ebe80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_FireEnemyAsBullet)
                  ((self->_projectileSpawnPosition).x,(self->_projectileSpawnPosition).y,self,
                   self->_bulletType,1,self->klass->mi_FireEnemyAsBullet);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


