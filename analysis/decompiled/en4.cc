//@@ 06e9b3ec Wilson.Objects.ShokkAttackGunBlastDamageZone$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__Awake
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  VampireSurvivors_Graphics_SpriteAnimation *pVVar1;
  UnityEngine_Sprite *pUVar2;
  UnityEngine_Bounds UStack_38;
  
  if ((bRam0000000008647362 & 1) == 0) {
    init_metadata(&MI_GetComponent_SpriteAnimation___);
    bRam0000000008647362 = 1;
  }
  if (self->_explosionSprite != (UnityEngine_SpriteRenderer *)0x0) {
    pVVar1 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self->_explosionSprite,
                        _MI_GetComponent_SpriteAnimation___);
    self->_explosionAnim = pVVar1;
    write_barrier(&self->_explosionAnim,pVVar1);
    if (self->_aoeZoneSprite != (UnityEngine_SpriteRenderer *)0x0) {
      pVVar1 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_aoeZoneSprite,
                          _MI_GetComponent_SpriteAnimation___);
      self->_aoeZoneAnim = pVVar1;
      write_barrier(&self->_aoeZoneAnim,pVVar1);
      if ((self->_aoeZoneSprite != (UnityEngine_SpriteRenderer *)0x0) &&
         (pUVar2 = SpriteRenderer__get_sprite(self->_aoeZoneSprite,(void *)0x0),
         pUVar2 != (UnityEngine_Sprite *)0x0)) {
        Sprite__get_bounds(&UStack_38,pUVar2,(void *)0x0);
        self->_hitAreaWidth = (UStack_38.m_Extents.x + UStack_38.m_Extents.x) * self->aoeZoneScale;
        if ((self->_aoeZoneSprite != (UnityEngine_SpriteRenderer *)0x0) &&
           (pUVar2 = SpriteRenderer__get_sprite(self->_aoeZoneSprite,(void *)0x0),
           pUVar2 != (UnityEngine_Sprite *)0x0)) {
          Sprite__get_bounds(&UStack_38,pUVar2,(void *)0x0);
          self->_hitAreaHeight =
               (UStack_38.m_Extents.y + UStack_38.m_Extents.y) * self->aoeZoneScale;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9b4e8 Wilson.Objects.ShokkAttackGunBlastDamageZone$$OnDrawGizmosSelected

void ShokkAttackGunBlastDamageZone__OnDrawGizmosSelected
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  VampireSurvivors_Framework_Geom_Rectangle *pVVar3;
  UnityEngine_Color value;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector3 center;
  UnityEngine_Vector3 size;
  
  if (self->_hitArea == (VampireSurvivors_Framework_Geom_Rectangle *)0x0) {
    return;
  }
  value.b = 0.0;
  value.a = 1.0;
  value.r = 1.0;
  value.g = 0.0;
  Gizmos__set_color(value,(void *)0x0);
  if (self->_hitArea != (VampireSurvivors_Framework_Geom_Rectangle *)0x0) {
    UVar4 = Rectangle__get_Position(self->_hitArea,(void *)0x0);
    center.x = UVar4.x;
    pVVar3 = self->_hitArea;
    if (pVVar3 != (VampireSurvivors_Framework_Geom_Rectangle *)0x0) {
      uVar1 = pVVar3->_width;
      uVar2 = pVVar3->_height;
      size.y = (float)uVar2;
      size.x = (float)uVar1;
      center.y = (undefined4)((ulong)UVar4 >> 0x20);
      center.z = 0.0;
      size.z = 0.0;
      Gizmos__DrawWireCube(center,size,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9b54c Wilson.Objects.ShokkAttackGunBlastDamageZone$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__Init
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,float warningDelay,
               float bonusDamageMulti,void *a3)

{
  uint uVar1;
  long lVar2;
  List_Wilson_Objects_ITimeStoppable *self_00;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_Framework_Geom_Rectangle *self_01;
  void *self_02;
  System_Action *pSVar4;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *a2;
  VampireSurvivors_Framework_GameManager *pVVar6;
  VampireSurvivors_Objects_Stage *pVVar7;
  Array_Wilson_Objects_ITimeStoppable *pAVar8;
  UnityEngine_SpriteRenderer *component;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined8 uVar9;
  undefined4 uVar10;
  float height;
  float width;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  Nullable_int NStack_80;
  UnityEngine_Transform *pUStack_78;
  undefined8 uStack_38;
  
  uVar9 = CONCAT44(in_register_00005024,bonusDamageMulti);
  if ((bRam0000000008647363 & 1) == 0) {
    init_metadata(CONCAT44(in_register_00005004,warningDelay),uVar9,&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ITimeStoppable__Add__);
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Rectangle_TypeInfo);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_Explode__);
    init_metadata(&MI__Init_b__27_0__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647363 = 1;
  }
  lVar2 = _MI_List_ITimeStoppable__Add__;
  uVar10 = (undefined4)((ulong)uVar9 >> 0x20);
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar7 = pVVar6->_stage, pVVar7 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_00 = pVVar7->_spawnedTimeStoppableInstances,
     self_00 != (List_Wilson_Objects_ITimeStoppable *)0x0)) {
    pAVar8 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar8 != (Array_Wilson_Objects_ITimeStoppable *)0x0) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar8->length) {
        self_00->_size = uVar1 + 1;
        pAVar8->items[(int)uVar1] = (Wilson_Objects_ITimeStoppable *)self;
        write_barrier(pAVar8->items + (int)uVar1,self);
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      self->_hasExploded = false;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UVar12 = Transform__get_position(pUVar3,(void *)0x0);
        fVar11 = self->_hitAreaWidth;
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar13 = Transform__get_position(pUVar3,(void *)0x0);
          width = self->_hitAreaWidth;
          height = self->_hitAreaHeight;
          self_01 = (VampireSurvivors_Framework_Geom_Rectangle *)
                    object_new(UVar13.x,CONCAT44(uVar10,UVar13.y),UVar13.z,Rectangle_TypeInfo);
          Rectangle___ctor(self_01,UVar12.x - fVar11 * 0.5,UVar13.y - height * 0.5,width,height,
                           (void *)0x0);
          self->_hitArea = self_01;
          write_barrier(&self->_hitArea,self_01);
          if (self->_explosionSprite != (UnityEngine_SpriteRenderer *)0x0) {
            Renderer__set_enabled((UnityEngine_Renderer *)self->_explosionSprite,false,(void *)0x0);
            if (self->_aoeZoneSprite != (UnityEngine_SpriteRenderer *)0x0) {
              Renderer__set_enabled((UnityEngine_Renderer *)self->_aoeZoneSprite,false,(void *)0x0);
              component = self->_explosionSprite;
              fVar11 = self->aoeZoneScale;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              RenderingExtensions__SetScale_object_(component,fVar11,_MI_SetScale_SpriteRenderer___)
              ;
              RenderingExtensions__SetScale_object_
                        (self->_aoeZoneSprite,self->aoeZoneScale,_MI_SetScale_SpriteRenderer___);
              self_02 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_02,(void *)0x0);
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              if (self_02 != (void *)0x0) {
                *(undefined8 *)((long)self_02 + 0x14) = uStack_38;
                fVar11 = Random__get_value((void *)0x0);
                *(undefined4 *)((long)self_02 + 0x1c) = 0x3f800000;
                *(float *)((long)self_02 + 0x20) = fVar11 * 500.0;
                pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UVar12 = Transform__get_position(pUVar3,(void *)0x0);
                  NStack_80.hasValue = false;
                  NStack_80._1_3_ = 0;
                  NStack_80.value = 0;
                  pUStack_78 = (UnityEngine_Transform *)0x0;
                  Nullable_Vector3____ctor
                            ((Nullable_int)&NStack_80,UVar12,_MI_Nullable_Vector3___ctor__);
                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  SoundManager__PlaySound
                            (0x1db0,self_02,0.0,10,0.0,NStack_80,pUStack_78,(void *)0x0);
                  ShokkAttackGunBlastDamageZone__CreateAndPlayWarning(self,warningDelay,a2);
                  pSVar4 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar4,self,(int)_MI_Explode__,(void *)0x0);
                  pVVar5 = TimerHelper__RegisterMillis
                                     (warningDelay,pSVar4,(void *)0x0,false,false,
                                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                  self->_warningTimer = pVVar5;
                  write_barrier();
                  pVVar5 = self->_hitboxTimer;
                  if (pVVar5 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(pVVar5,(void *)0x0);
                  }
                  fVar11 = self->hitboxDelay;
                  pSVar4 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar4,self,(int)_MI__Init_b__27_0__,(void *)0x0);
                  pVVar5 = TimerHelper__RegisterMillis
                                     (fVar11,pSVar4,(void *)0x0,true,false,
                                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                  self->_hitboxTimer = pVVar5;
                  write_barrier(&self->_hitboxTimer,pVVar5);
                  self->hasSpawned = false;
                  return;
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


//@@ 06e9bab0 Wilson.Objects.ShokkAttackGunBlastDamageZone$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__OnUpdate
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  UnityEngine_Transform *self_01;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  ArcadeTransform *pAVar3;
  VampireSurvivors_Framework_Geom_Rectangle *self_02;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar4;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  
  if ((bRam0000000008647364 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_IDamageable__Add__);
    init_metadata(&MI_HashSet_IDamageable__Contains__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam0000000008647364 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  if (self->_hasExploded != false) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) {
LAB_06e9bcd0:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (pVVar2->IsTimeStopped == false) {
      if (pVVar2->_characters == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0
         ) goto LAB_06e9bcd0;
      List_object___GetEnumerator(pVVar2->_characters,_MI_List_CharacterController__GetEnumerator__)
      ;
      pVStack_50 = pVStack_68;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__),
            self_00 = pVStack_50, bVar1) {
        if (self->_objectsHit == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar1 = HashSet_object___Contains
                          (self->_objectsHit,pVStack_50,_MI_HashSet_IDamageable__Contains__);
        if (!bVar1) {
          if (self_00 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          self_02 = self->_hitArea;
          self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,(void *)0x0);
          if (self_01 == (UnityEngine_Transform *)0x0) {
LAB_06e9bcc0:
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          UVar4 = Transform__get_position(self_01,(void *)0x0);
          position = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
          if (self_00->body != (BaseBody *)0x0) {
            pAVar3 = self_00->body->_transform;
            if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_06e9bcc0;
            *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = position;
          }
          if (self_02 == (VampireSurvivors_Framework_Geom_Rectangle *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          bVar1 = Rectangle__UnitySpaceContains(self_02,position,(void *)0x0);
          if (bVar1) {
            if (self->_objectsHit == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            HashSet_object___Add(self->_objectsHit,self_00,_MI_HashSet_IDamageable__Add__);
            CharacterController__GetDamaged
                      (self_00,self->damage * self->_bonusDamageMulti,1,1.0,0,true,0,(void *)0x0);
            if ((self->hasSpawned == false) && (self->onlySpawnOnOverlap != false)) {
              ShokkAttackGunBlastDamageZone__SpawnEnemy(self,a1_00);
            }
          }
        }
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
    }
  }
  return;
}


//@@ 06e9be3c Wilson.Objects.ShokkAttackGunBlastDamageZone$$SetDepthPlease

void ShokkAttackGunBlastDamageZone__SetDepthPlease
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,float depth,void *a2)

{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam0000000008647365 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam0000000008647365 = 1;
    a2 = extraout_x1;
  }
  spriteRenderer = self->_aoeZoneSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo,a2);
  }
  RenderingExtensions__SetDepthMultiplied(spriteRenderer,depth,100.0,(void *)0x0);
  return;
}


//@@ 06e9b97c Wilson.Objects.ShokkAttackGunBlastDamageZone$$CreateAndPlayWarning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__CreateAndPlayWarning
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,float duration,void *a2)

{
  int warningRadiusPx;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_Transform *self_01;
  Wilson_Objects_WarningZone *pWVar1;
  void *in_x7;
  Wilson_Objects_WarningZone **ppWVar2;
  UnityEngine_Vector3 position;
  
  if ((bRam0000000008647366 & 1) == 0) {
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam0000000008647366 = 1;
  }
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  self_01 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_01 != (UnityEngine_Transform *)0x0) {
    position = Transform__get_position(self_01,(void *)0x0);
    if (cRam000000000862ed0e == '\0') {
      init_metadata(&Quaternion_TypeInfo);
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
      pWVar1 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      ppWVar2 = &self->_warningZoneInstance;
      *ppWVar2 = pWVar1;
      write_barrier(ppWVar2,pWVar1);
      if (*ppWVar2 != (Wilson_Objects_WarningZone *)0x0) {
        warningRadiusPx = -0x80000000;
        if (self->_hitAreaWidth != INFINITY) {
          warningRadiusPx = (int)self->_hitAreaWidth;
        }
        WarningZone__PlayCircleWarning
                  (*ppWVar2,warningRadiusPx,duration,2,true,true,true,true,-1.0,in_x7);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9beb0 Wilson.Objects.ShokkAttackGunBlastDamageZone$$ClearWarning

void ShokkAttackGunBlastDamageZone__ClearWarning
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  void *a1_00;
  Wilson_Objects_WarningZone **ppWVar2;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam0000000008647367 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647367 = 1;
  }
  self_00 = self->_warningTimer;
  if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self_00,(void *)0x0);
  }
  self->_warningTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_warningTimer,0);
  ppWVar2 = &self->_warningZoneInstance;
  pWVar3 = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar3,(void *)0x0);
  if (bVar1) {
    pWVar3 = *ppWVar2;
    if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__Reset(pWVar3,a1_00);
      PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)pWVar3,(void *)0x0);
      *ppWVar2 = (Wilson_Objects_WarningZone *)0x0;
      write_barrier(ppWVar2,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06e9bf70 Wilson.Objects.ShokkAttackGunBlastDamageZone$$ExplodeEarlyAtPosition

void ShokkAttackGunBlastDamageZone__ExplodeEarlyAtPosition
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,UnityEngine_Vector2 position,
               void *a2)

{
  UnityEngine_Transform *pUVar1;
  VampireSurvivors_Framework_Geom_Rectangle *self_00;
  void *extraout_x1;
  void *a1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  undefined4 uVar3;
  float height;
  float width;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  
  if ((bRam0000000008647368 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Rectangle_TypeInfo);
    bRam0000000008647368 = 1;
    a2 = extraout_x1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    if (pVVar2->IsTimeStopped != false) {
      ShokkAttackGunBlastDamageZone__ClearWarning(self,a2);
      return;
    }
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UVar5.z = 0.0;
      UVar5._0_8_ = position;
      uVar3 = 0;
      Transform__set_position(pUVar1,UVar5,(void *)0x0);
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UVar5 = Transform__get_position(pUVar1,(void *)0x0);
        fVar4 = self->_hitAreaWidth;
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar1 != (UnityEngine_Transform *)0x0) {
          UVar6 = Transform__get_position(pUVar1,(void *)0x0);
          width = self->_hitAreaWidth;
          height = self->_hitAreaHeight;
          self_00 = (VampireSurvivors_Framework_Geom_Rectangle *)
                    object_new(UVar6.x,UVar6.y,CONCAT44(uVar3,UVar6.z),Rectangle_TypeInfo);
          Rectangle___ctor(self_00,UVar5.x - fVar4 * 0.5,UVar6.y - height * 0.5,width,height,
                           (void *)0x0);
          self->_hitArea = self_00;
          write_barrier(&self->_hitArea,self_00);
          ShokkAttackGunBlastDamageZone__Explode(self,a1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9c0c4 Wilson.Objects.ShokkAttackGunBlastDamageZone$$Explode

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__Explode
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  System_String *key;
  bool bVar1;
  System_Action *pSVar2;
  void *pvVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *a1_00;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 value;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008647369 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI__Explode_b__33_0__);
    init_metadata(&MI__Explode_b__33_1__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__Explode_);
    bRam0000000008647369 = 1;
    a1 = extraout_x1;
  }
  self->_hasExploded = true;
  ShokkAttackGunBlastDamageZone__ClearWarning(self,a1);
  if (self->_explosionSprite != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_explosionSprite,true,(void *)0x0);
    pVVar5 = self->_explosionAnim;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI__Explode_b__33_0__,(void *)0x0);
    key = _STR__Explode_;
    if (pVVar5 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      if (cRam0000000008647432 == '\0') {
        init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        cRam0000000008647432 = '\x01';
      }
      pvVar3 = pVVar5->_animations;
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0;
      if (pvVar3 != (void *)0x0) {
        bVar1 = Dictionary_object__object___TryGetValue
                          (pvVar3,key,&NStack_68,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        if (bVar1) {
          if (NStack_68 == (Nullable_int)0x0) goto LAB_06e9c380;
          FrameAnimationData__AddCompletionCallback
                    ((VampireSurvivors_Graphics_FrameAnimationData *)NStack_68,pSVar2,(void *)0x0);
        }
        if (self->_explosionAnim != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
          BaseSpriteAnimation__Play
                    ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_explosionAnim,
                     _STR__Explode_,(void *)0x0);
          fVar6 = self->lifetime;
          fVar7 = self->fadeoutTime;
          pSVar2 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar2,self,(int)_MI__Explode_b__33_1__,(void *)0x0);
          pVVar4 = TimerHelper__RegisterMillis
                             (fVar6 - fVar7,pSVar2,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_despawnFadeoutTimer = pVVar4;
          write_barrier();
          pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar3,(void *)0x0);
          uStack_58 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
          if (pvVar3 != (void *)0x0) {
            *(undefined8 *)((long)pvVar3 + 0x14) = uStack_58;
            fVar6 = Random__get_value((void *)0x0);
            *(float *)((long)pvVar3 + 0x20) = (fVar6 + -0.5) * 500.0;
            self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            if (self_00 != (UnityEngine_Transform *)0x0) {
              value = Transform__get_position(self_00,(void *)0x0);
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0;
              pUStack_60 = (UnityEngine_Transform *)0x0;
              Nullable_Vector3____ctor((Nullable_int)&NStack_68,value,_MI_Nullable_Vector3___ctor__)
              ;
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              SoundManager__PlaySound(0x1db1,pvVar3,0.0,10,0.0,NStack_68,pUStack_60,(void *)0x0);
              if (self->onlySpawnOnOverlap == false) {
                ShokkAttackGunBlastDamageZone__SpawnEnemy(self,a1_00);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_06e9c380:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9c384 Wilson.Objects.ShokkAttackGunBlastDamageZone$$TriggerDespawnTimer

void ShokkAttackGunBlastDamageZone__TriggerDespawnTimer
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  
  if (self->_explosionSprite != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_explosionSprite,false,(void *)0x0);
    if (self->_aoeZoneSprite != (UnityEngine_SpriteRenderer *)0x0) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_aoeZoneSprite,false,(void *)0x0);
      a1_00 = extraout_x1;
      if (self->_despawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_despawnTimer,(void *)0x0);
        a1_00 = extraout_x1_00;
      }
      ShokkAttackGunBlastDamageZone__Despawn(self,a1_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9c3d4 Wilson.Objects.ShokkAttackGunBlastDamageZone$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__Despawn
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  List_Wilson_Objects_ITimeStoppable *self_00;
  DG_Tweening_Tween *t;
  undefined8 uVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *pVVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864736a & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_IDamageable__Clear__);
    auVar4 = init_metadata(&MI_List_ITimeStoppable__Remove__);
    bRam000000000864736a = 1;
  }
  uVar1 = auVar4._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_00 = pVVar3->_spawnedTimeStoppableInstances, uVar1 = 0,
     self_00 != (List_Wilson_Objects_ITimeStoppable *)0x0)) {
    List_object___Remove(self_00,self,_MI_List_ITimeStoppable__Remove__);
    a1_00 = extraout_x1;
    if (self->_objectsHit != (void *)0x0) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      a1_00 = extraout_x1_00;
    }
    if (self->_despawnFadeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_despawnFadeoutTimer,(void *)0x0);
      a1_00 = extraout_x1_01;
    }
    if (self->_despawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_despawnTimer,(void *)0x0);
      a1_00 = extraout_x1_02;
    }
    if (self->_hitboxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_hitboxTimer,(void *)0x0);
      a1_00 = extraout_x1_03;
    }
    if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_warningTimer,(void *)0x0);
      a1_00 = extraout_x1_04;
    }
    t = self->_despawnFadeoutTween;
    if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
      TweenExtensions__Kill(t,false,(void *)0x0);
      a1_00 = extraout_x1_05;
    }
    ShokkAttackGunBlastDamageZone__ClearWarning(self,a1_00);
    PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar1,auVar4._8_8_);
}


//@@ 06e9c4e8 Wilson.Objects.ShokkAttackGunBlastDamageZone$$OnTimeStopStart

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__OnTimeStopStart
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  if ((bRam000000000864736b & 1) == 0) {
    init_metadata(&MI_Pause_Tween___);
    bRam000000000864736b = 1;
  }
  if (self->_despawnFadeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_despawnFadeoutTimer,(void *)0x0);
  }
  if (self->_despawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_despawnTimer,(void *)0x0);
  }
  if (self->_hitboxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_hitboxTimer,(void *)0x0);
  }
  if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_warningTimer,(void *)0x0);
  }
  if (self->_despawnFadeoutTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Pause_object_(self->_despawnFadeoutTween,_MI_Pause_Tween___);
    return;
  }
  return;
}


//@@ 06e9c580 Wilson.Objects.ShokkAttackGunBlastDamageZone$$OnTimeStopResume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone__OnTimeStopResume
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  if ((bRam000000000864736c & 1) == 0) {
    init_metadata(&MI_Play_Tween___);
    bRam000000000864736c = 1;
  }
  if (self->_despawnFadeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_despawnFadeoutTimer,(void *)0x0);
  }
  if (self->_despawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_despawnTimer,(void *)0x0);
  }
  if (self->_hitboxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_hitboxTimer,(void *)0x0);
  }
  if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_warningTimer,(void *)0x0);
  }
  if (self->_despawnFadeoutTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Play_object_(self->_despawnFadeoutTween,_MI_Play_Tween___);
    return;
  }
  return;
}


//@@ 06e9bd58 Wilson.Objects.ShokkAttackGunBlastDamageZone$$SpawnEnemy

void ShokkAttackGunBlastDamageZone__SpawnEnemy
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  int iVar1;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Stage *self_01;
  VampireSurvivors_Framework_GameManager *pVVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar4;
  
  if ((bRam000000000864736d & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864736d = 1;
  }
  if (self->hasSpawned == false) {
    iVar1 = Random__Range((self->enemySpawnRandomRange).m_X,(self->enemySpawnRandomRange).m_Y,
                          (void *)0x0);
    if (0 < iVar1) {
      do {
        UVar3 = Random__get_insideUnitCircle((void *)0x0);
        self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (self_00 == (UnityEngine_Transform *)0x0) {
LAB_06e9be38:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar4 = Transform__get_position(self_00,(void *)0x0);
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (self_01 = pVVar2->_stage, self_01 == (VampireSurvivors_Objects_Stage *)0x0))
        goto LAB_06e9be38;
        spawnPos.x = UVar3.x * 0.25 + UVar4.x;
        spawnPos.y = UVar3.y * 0.25 + UVar4.y;
        Stage__SpawnEnemy(self_01,self->enemySpawnType,spawnPos,(void *)0x0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    self->hasSpawned = true;
  }
  return;
}


//@@ 06e9c6c8 Wilson.Objects.ShokkAttackGunBlastDamageZone$$<Init>b__27_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone___Init_b__27_0
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864736f & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Clear__);
    bRam000000000864736f = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != (void *)0x0) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 06e9c718 Wilson.Objects.ShokkAttackGunBlastDamageZone$$<Explode>b__33_0

void ShokkAttackGunBlastDamageZone___Explode_b__33_0
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  if (self->_explosionSprite != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_explosionSprite,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9c734 Wilson.Objects.ShokkAttackGunBlastDamageZone$$<Explode>b__33_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBlastDamageZone___Explode_b__33_1
               (Wilson_Objects_ShokkAttackGunBlastDamageZone *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  
  if ((bRam0000000008647370 & 1) == 0) {
    init_metadata(&MI_TriggerDespawnTimer__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam0000000008647370 = 1;
  }
  pDVar1 = self->_despawnFadeoutTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  t = DOTweenModuleSprite__DOFade(self->_aoeZoneSprite,0.0,self->fadeoutTime * 0.001,(void *)0x0);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI_TriggerDespawnTimer__,(void *)0x0);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
  self->_despawnFadeoutTween = pDVar1;
  write_barrier(&self->_despawnFadeoutTween);
  return;
}


//@@ 0737ffe0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$get_BodyRadius

float BloodstokerWhipProjectile__get_BodyRadius
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
                void *a1)

{
  return self->_bodyRadius;
}


//@@ 0737ffe8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$get_BodyOffsetX

float BloodstokerWhipProjectile__get_BodyOffsetX
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
                void *a1)

{
  return self->_bodyOffsetX;
}


//@@ 0737fff0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$get_ScaleModifier

float BloodstokerWhipProjectile__get_ScaleModifier
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
                void *a1)

{
  return self->_sizeModifier;
}


//@@ 0737fff8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BloodstokerWhipProjectile__Init
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               Wilson_Objects_Weapons_BloodstokerWhipWeapon *weapon,UnityEngine_Vector3 whipTarget,
               int whipConfig,bool flipped,void *a5)

{
  UnityEngine_Object_c *pUVar1;
  DG_Tweening_TweenCallback_c *pDVar2;
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar6;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *pVVar7;
  Array_void *pAVar8;
  long lVar9;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer **ppUVar10;
  BaseBody *pBVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  float fVar13;
  undefined8 uVar14;
  float in_s3;
  float fVar15;
  undefined8 uStack_88;
  Nullable_float NStack_58;
  
  if ((bRam000000000864e22f & 1) == 0) {
    init_metadata(&MI_GetComponent_SpriteRenderer___,weapon,whipConfig,flipped);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam000000000864e22f = 1;
  }
  self->_owningWeapon = weapon;
  write_barrier(&self->_owningWeapon,weapon);
  (self->_config).Damage = in_s3;
  self->Damage = in_s3;
  pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (cRam000000000862ed10 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    Transform__set_localScale
              (pUVar5,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
    pUVar1 = Object_TypeInfo;
    ppUVar10 = &self->_projectileRenderer;
    pUVar12 = *ppUVar10;
    self->_despawnOnHit = false;
    if (*(int *)&pUVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar4) {
      pUVar12 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self,_MI_GetComponent_SpriteRenderer___);
      self->_projectileRenderer = pUVar12;
      write_barrier(ppUVar10,pUVar12);
    }
    pUVar12 = *ppUVar10;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetAlpha(pUVar12,1.0,(void *)0x0);
    if (*ppUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
      SpriteRenderer__set_flipX(*ppUVar10,(bool)((byte)whipConfig & 1),(void *)0x0);
      fVar15 = self->_bodyRadius;
      pBVar11 = self->body;
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0.0;
      fVar13 = -self->_bodyOffsetX;
      if ((whipConfig & 1U) == 0) {
        fVar13 = self->_bodyOffsetX;
      }
      Nullable_float____ctor((Nullable_float)&NStack_58,fVar13 - fVar15,_MI_Nullable_float___ctor__)
      ;
      uStack_88 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_88,-self->_bodyRadius,_MI_Nullable_float___ctor__);
      if (pBVar11 != (BaseBody *)0x0) {
        (*pBVar11->klass->vt_setCircle)
                  (fVar15,pBVar11,NStack_58,uStack_88,0,pBVar11->klass->mi_setCircle);
        pVVar6 = self->_scaleTween;
        if (pVVar6 != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
          MultiTargetTween__Kill(pVVar6,(void *)0x0);
        }
        pVVar7 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
                 object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(pVVar7,(void *)0x0);
        pAVar8 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pAVar8 != (Array_void *)0x0) {
          if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
             (lVar9 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar8 + 0x40)), lVar9 == 0))
          {
LAB_073804a8:
            uVar14 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
            throw_exc(uVar14,0);
          }
          if (pAVar8->length == 0) {
LAB_073804a4:
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          pAVar8->items[0] = pUVar5;
          write_barrier(pAVar8->items,pUVar5);
          if (pVVar7 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
            pVVar7->targets = pAVar8;
            write_barrier(&pVVar7->targets,pAVar8);
            NStack_58.hasValue = false;
            NStack_58._1_3_ = 0;
            NStack_58.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_58,self->_sizeModifier,_MI_Nullable_float___ctor__);
            pVVar3 = Tweens_TypeInfo;
            pVVar7->scale = NStack_58;
            fVar13 = self->_scaleDurationMs;
            pVVar7->ease = 1;
            pVVar7->duration = fVar13;
            if (*(int *)&pVVar3->field_0xe4 == 0) {
              rt_class_init();
            }
            pVVar6 = Tweens__Add(pVVar7,(void *)0x0);
            self->_scaleTween = pVVar6;
            write_barrier(&self->_scaleTween,pVVar6);
            pVVar6 = self->_alphaTween;
            if (pVVar6 != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
              MultiTargetTween__Kill(pVVar6,(void *)0x0);
            }
            pVVar7 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
                     object_new(TweenConfig_TypeInfo);
            TweenConfig___ctor(pVVar7,(void *)0x0);
            pAVar8 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
            if (pAVar8 != (Array_void *)0x0) {
              pUVar12 = *ppUVar10;
              if ((pUVar12 != (UnityEngine_SpriteRenderer *)0x0) &&
                 (lVar9 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar8 + 0x40)),
                 lVar9 == 0)) goto LAB_073804a8;
              if (pAVar8->length == 0) goto LAB_073804a4;
              pAVar8->items[0] = pUVar12;
              write_barrier(pAVar8->items,pUVar12);
              if (pVVar7 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
                pVVar7->targets = pAVar8;
                write_barrier(&pVVar7->targets,pAVar8);
                NStack_58.hasValue = false;
                NStack_58._1_3_ = 0;
                NStack_58.value = 0.0;
                Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
                pDVar2 = TweenCallback_TypeInfo;
                pVVar7->ease = 1;
                pVVar7->alpha = NStack_58;
                uVar14._0_4_ = self->_scaleDurationMs;
                uVar14._4_4_ = self->_fadeDurationMs;
                uVar14 = NEON_rev64(uVar14,4);
                pVVar7->duration = (float)(int)uVar14;
                pVVar7->delay = (float)(int)((ulong)uVar14 >> 0x20);
                self_00 = (DG_Tweening_TweenCallback *)object_new(pDVar2);
                TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
                pVVar7->onComplete = self_00;
                write_barrier(&pVVar7->onComplete,self_00);
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                pVVar6 = Tweens__Add(pVVar7,(void *)0x0);
                self->_alphaTween = pVVar6;
                write_barrier(&self->_alphaTween,pVVar6);
                ArcadeSprite__setDepth((ArcadeSprite *)self,1000,(void *)0x0);
                pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  Transform__set_position(pUVar5,whipTarget,(void *)0x0);
                  return;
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


//@@ 073804b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$OnHitEnemy

void BloodstokerWhipProjectile__OnHitEnemy
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  Wilson_Framework_KeywordManager *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  Wilson_Objects_StatusEffects_GenericStatusEffectEmitter *effectSource;
  Wilson_Objects_Enemies_EnemyBloodstoker *pWVar3;
  float duration;
  float strengthChange;
  float woundsChange;
  float speedChange;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  
  if ((bRam000000000864e230 & 1) == 0) {
    init_metadata(&BloodstokerWhipProjectile_TypeInfo);
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e230 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    if (enemy->IsDead != false) {
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar2->_keywordManager, self_00 != (Wilson_Framework_KeywordManager *)0x0)) {
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (self_00,0x19,enemy->_enemyType,false,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (self->_owningWeapon != (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0) {
        pWVar3 = self->_owningWeapon->OwningBloodStoker;
        if (*(int *)&BloodstokerWhipProjectile_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        if (pWVar3 != (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) {
          duration = *(float *)(pWVar3 + 0x3f0);
          strengthChange = *(float *)(pWVar3 + 0x3f8);
          woundsChange = *(float *)(pWVar3 + 0x3f4);
          speedChange = *(float *)(pWVar3 + 0x3fc);
          effectSource = BloodstokerWhipProjectile_TypeInfo->statics->BloodstokerWhipEmitter;
          if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          FrenziedStatusEffect__MakeData
                    ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,duration,
                     strengthChange,woundsChange,speedChange,(void *)0x0);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          auStack_90._8_8_ = auStack_70._8_8_;
          auStack_90._0_8_ = auStack_70._0_8_;
          auStack_90._24_8_ = auStack_70._24_8_;
          auStack_90._16_8_ = auStack_70._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (enemy,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_90,
                     (void *)0x0,false,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07380668 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$Despawn

void BloodstokerWhipProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               void *a1)

{
  BloodstokerWhipProjectile__Reset(self,a1);
  EnemyProjectile__Despawn((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0)
  ;
  return;
}


//@@ 07380684 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$Reset

void BloodstokerWhipProjectile__Reset
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               void *a1)

{
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar1;
  
  pVVar1 = self->_scaleTween;
  if (pVVar1 != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(pVVar1,(void *)0x0);
  }
  pVVar1 = self->_alphaTween;
  if (pVVar1 != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(pVVar1,(void *)0x0);
  }
  self->_scaleTween = (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0;
  write_barrier(&self->_scaleTween,0);
  self->_alphaTween = (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0;
  write_barrier(&self->_alphaTween,0);
  self->_owningWeapon = (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0;
  self->_despawnOnHit = false;
  write_barrier(&self->_owningWeapon,0);
  return;
}


//@@ 073806f4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$OnHasHitWallPhaser

void BloodstokerWhipProjectile__OnHasHitWallPhaser
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               PhaserTile *tile,void *a2)

{
  return;
}


//@@ 073806f8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$OnHasHitCollisionShapePhaser

void BloodstokerWhipProjectile__OnHasHitCollisionShapePhaser
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               PhaserGameObject *pObject,void *a2)

{
  return;
}


//@@ 073806fc Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$OnHasHitProjectile

void BloodstokerWhipProjectile__OnHasHitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *self,
               PhaserGameObject *pObject,void *a2)

{
  return;
}


//@@ 0738071c Wilson.Objects.EnemyWeapons.EnemyProjectiles.BloodstokerWhipProjectile$$.cctor

void BloodstokerWhipProjectile___cctor(void *a0)

{
  Wilson_Objects_StatusEffects_GenericStatusEffectEmitter *self;
  
  if ((bRam000000000864e231 & 1) == 0) {
    init_metadata(&BloodstokerWhipProjectile_TypeInfo);
    init_metadata(&GenericStatusEffectEmitter_TypeInfo);
    bRam000000000864e231 = 1;
  }
  self = (Wilson_Objects_StatusEffects_GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,(void *)0x0);
  BloodstokerWhipProjectile_TypeInfo->statics->BloodstokerWhipEmitter = self;
  write_barrier(BloodstokerWhipProjectile_TypeInfo->statics,self);
  return;
}


//@@ 073811fc Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile.<>c__DisplayClass17_0$$<PlayEndAnimation>g__SelfCleanupCompleteCallback|0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass17_0___PlayEndAnimation_g__SelfCleanupCompleteCallback_0(void *self,void *a1)

{
  DG_Tweening_TweenCallback_c *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  long lVar2;
  undefined8 *puVar3;
  System_Delegate *pSVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864e23b & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    auVar5 = init_metadata(&
                           MI___c__DisplayClass17_0__PlayEndAnimation_g__SelfCleanupCompleteCallback_0__
                          );
    bRam000000000864e23b = 1;
  }
  if ((*(long *)((long)self + 0x10) != 0) &&
     (lVar2 = *(long *)(*(long *)((long)self + 0x10) + 0xe0), lVar2 != 0)) {
    puVar3 = (undefined8 *)(lVar2 + 0x80);
    pSVar4 = (System_Delegate *)*puVar3;
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor
              (self_00,self,
               (int)_MI___c__DisplayClass17_0__PlayEndAnimation_g__SelfCleanupCompleteCallback_0__,
               (void *)0x0);
    pSVar4 = Delegate__Remove(pSVar4,(System_Delegate *)self_00,(void *)0x0);
    pDVar1 = TweenCallback_TypeInfo;
    if (pSVar4 == (System_Delegate *)0x0) {
      *puVar3 = 0;
    }
    else if (((DG_Tweening_TweenCallback_c *)pSVar4->klass != TweenCallback_TypeInfo) ||
            (*puVar3 = pSVar4, (DG_Tweening_TweenCallback_c *)pSVar4->klass != pDVar1)) {
                    /* WARNING: Subroutine does not return */
      throw_cast(pSVar4);
    }
    write_barrier(puVar3,pSVar4);
    lVar2 = *(long *)((long)self + 0x18);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x073812e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar5._0_8_,auVar5._8_8_);
}


//@@ 07380798 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$get_ContactedEnemies

void * DaJumpProjectile__get_ContactedEnemies
                 (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  return self->ContactedEnemies;
}


//@@ 073807a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,
               VampireSurvivors_Objects_Pools_EnemyBulletPool *pool,
               VampireSurvivors_Objects_Weapons_EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)

{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  void *a1;
  BaseBody *pBVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam000000000864e232 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e232 = 1;
  }
  EnemyProjectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,pool,weapon,index,
             direction,(void *)0x0);
  DaJumpProjectile__Reset(self,a1);
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,(void *)0x0),
     self_01 != (UnityEngine_Sprite *)0x0)) {
    UVar3 = Sprite__get_textureRect(self_01,(void *)0x0);
    fVar2 = self->radius;
    pBVar1 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar3.m_Width * 0.5 - fVar2,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar3.m_Height * 0.5 - self->radius,
               _MI_Nullable_float___ctor__);
    if (pBVar1 != (BaseBody *)0x0) {
      (*pBVar1->klass->vt_setCircle)(fVar2,pBVar1,uStack_48,uStack_58,0,pBVar1->klass->mi_setCircle)
      ;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073809f0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__Init
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemyController,
               void *validTargets,UnityEngine_Vector3 projectileOffset,float duration,void *a5)

{
  UnityEngine_Transform *target;
  void *t;
  DG_Tweening_Tween *pDVar1;
  float fVar2;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e233 & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&STR__idle_);
    bRam000000000864e233 = 1;
  }
  self->enemyOwner = enemyController;
  write_barrier(&self->enemyOwner,enemyController);
  self->targets = validTargets;
  (self->offset).x = projectileOffset.x;
  (self->offset).y = projectileOffset.y;
  (self->offset).z = projectileOffset.z;
  write_barrier(&self->targets,validTargets);
  if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->sprite,true,(void *)0x0);
    if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
      fVar2 = (self->radius + self->radius) * 0.01;
      target = Component__get_transform((UnityEngine_Component *)self->sprite,(void *)0x0);
      endValue.y = fVar2;
      endValue.x = fVar2;
      endValue.z = fVar2;
      t = ShortcutExtensions__DOScale(target,endValue,duration * 0.001,(void *)0x0);
      pDVar1 = TweenSettingsExtensions__SetEase_object_
                         (t,self->startAnimCurve,
                          _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
      self->startTween = pDVar1;
      write_barrier(&self->startTween,pDVar1);
      if (self->spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->spriteAnimation,
                   _STR__idle_,(void *)0x0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07380b48 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$OnHitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__OnHitEnemy
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  Wilson_Framework_KeywordManager *self_00;
  void *factionKeywords;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  if ((bRam000000000864e234 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_EnemyController__Add__);
    init_metadata(&MI_HashSet_FactionKeywordType__get_Count__);
    bRam000000000864e234 = 1;
  }
  factionKeywords = self->targets;
  if ((factionKeywords != (void *)0x0) && (0 < *(int *)((long)factionKeywords + 0x20))) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       ((enemy == (VampireSurvivors_Objects_Characters_EnemyController *)0x0 ||
        (self_00 = pVVar2->_keywordManager, self_00 == (Wilson_Framework_KeywordManager *)0x0))))
    goto LAB_07380c10;
    bVar1 = KeywordManager__DoesEnemyMatchKeywords
                      (self_00,factionKeywords,(void *)0x0,enemy->_enemyType,false,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  if (self->ContactedEnemies != (void *)0x0) {
    HashSet_object___Add(self->ContactedEnemies,enemy,_MI_HashSet_EnemyController__Add__);
    return;
  }
LAB_07380c10:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07380c14 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$PlayEndAnimation

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__PlayEndAnimation
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,
               System_Action *completeCallback,void *a2)

{
  UnityEngine_Vector3 endValue;
  DG_Tweening_TweenCallback_c *pDVar1;
  void *self_00;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween **ppDVar5;
  DG_Tweening_TweenCallback **ppDVar6;
  DG_Tweening_TweenCallback *a;
  float duration;
  UnityEngine_Keyframe UStack_8c;
  UnityEngine_Keyframe UStack_70;
  
  if ((bRam000000000864e235 & 1) == 0) {
    init_metadata(&MI_Last_Keyframe___);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass17_0__PlayEndAnimation_g__SelfCleanupCompleteCallback_0__);
    init_metadata(&__c__DisplayClass17_0_TypeInfo);
    init_metadata(&STR__idle_);
    bRam000000000864e235 = 1;
  }
  UStack_70.m_Time = 0.0;
  UStack_70.m_Value = 0.0;
  UStack_70.m_InTangent = 0.0;
  UStack_70.m_OutTangent = 0.0;
  UStack_70.m_OutWeight = 0.0;
  UStack_70.m_WeightedMode = 0;
  UStack_70.m_InWeight = 0.0;
  self_00 = (void *)object_new(___c__DisplayClass17_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    *(undefined8 *)((long)self_00 + 0x18) = completeCallback;
    write_barrier((undefined8 *)((long)self_00 + 0x18),completeCallback);
    pDVar2 = self->startTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
    }
    if (self->spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      BaseSpriteAnimation__Play
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->spriteAnimation,_STR__idle_,
                 (void *)0x0);
    }
    if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
      target = Component__get_transform((UnityEngine_Component *)self->sprite,(void *)0x0);
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      if (self->endAnimCurve != (UnityEngine_AnimationCurve *)0x0) {
        endValue = **(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8);
        pvVar3 = AnimationCurve__get_keys(self->endAnimCurve,(void *)0x0);
        Enumerable__Last_Keyframe_(&UStack_8c,pvVar3,_MI_Last_Keyframe___);
        UStack_70.m_InTangent = UStack_8c.m_InTangent;
        UStack_70.m_Time = UStack_8c.m_Time;
        UStack_70.m_Value = UStack_8c.m_Value;
        UStack_70.m_InWeight = UStack_8c.m_InWeight;
        UStack_70.m_OutWeight = UStack_8c.m_OutWeight;
        UStack_70.m_OutTangent = UStack_8c.m_OutTangent;
        UStack_70.m_WeightedMode = UStack_8c.m_WeightedMode;
        duration = Keyframe__get_time(&UStack_70,(void *)0x0);
        pvVar3 = ShortcutExtensions__DOScale(target,endValue,duration,(void *)0x0);
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,self->endAnimCurve,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
        ppDVar5 = &self->endTween;
        *ppDVar5 = pDVar2;
        write_barrier(ppDVar5,pDVar2);
        if (*ppDVar5 != (DG_Tweening_Tween *)0x0) {
          ppDVar6 = &(*ppDVar5)->onComplete;
          a = *ppDVar6;
          pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar4,self_00,
                     (int)
                     _MI___c__DisplayClass17_0__PlayEndAnimation_g__SelfCleanupCompleteCallback_0__,
                     (void *)0x0);
          pDVar4 = (DG_Tweening_TweenCallback *)
                   Delegate__Combine((System_Delegate *)a,(System_Delegate *)pDVar4,(void *)0x0);
          pDVar1 = TweenCallback_TypeInfo;
          if (pDVar4 == (DG_Tweening_TweenCallback *)0x0) {
            *ppDVar6 = (DG_Tweening_TweenCallback *)0x0;
          }
          else if ((pDVar4->klass != TweenCallback_TypeInfo) ||
                  (*ppDVar6 = pDVar4, pDVar4->klass != pDVar1)) {
                    /* WARNING: Subroutine does not return */
            throw_cast(pDVar4);
          }
          write_barrier(ppDVar6,pDVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07380e98 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$Despawn

void DaJumpProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  void *a1_00;
  
  EnemyProjectile__Despawn((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0)
  ;
  DaJumpProjectile__Reset(self,a1_00);
  return;
}


//@@ 07380eb4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$ShouldHitWalls

bool DaJumpProjectile__ShouldHitWalls
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  return false;
}


//@@ 07380ebc Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$Awake

void DaJumpProjectile__Awake
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  UnityEngine_Sprite *sprite;
  UnityEngine_Transform *pUVar1;
  
  EnemyProjectile__Awake((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0);
  if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
    sprite = SpriteRenderer__get_sprite(self->sprite,(void *)0x0);
    ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
    if (self->_spriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,(void *)0x0);
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      self->cachedTransform = pUVar1;
      write_barrier(&self->cachedTransform,pUVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07380f24 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$OnPause

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__OnPause
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  if ((bRam000000000864e236 & 1) == 0) {
    init_metadata(&MI_Pause_Tween___);
    bRam000000000864e236 = 1;
  }
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,(void *)0x0);
  if (self->startTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Pause_object_(self->startTween,_MI_Pause_Tween___);
  }
  if (self->endTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Pause_object_(self->endTween,_MI_Pause_Tween___);
    return;
  }
  return;
}


//@@ 07380f98 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$OnResume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__OnResume
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  if ((bRam000000000864e237 & 1) == 0) {
    init_metadata(&MI_Play_Tween___);
    bRam000000000864e237 = 1;
  }
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,(void *)0x0);
  if (self->startTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Play_object_(self->startTween,_MI_Play_Tween___);
  }
  if (self->endTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Play_object_(self->endTween,_MI_Play_Tween___);
    return;
  }
  return;
}


//@@ 0738100c Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$OnUpdate

void DaJumpProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VampireSurvivors_Objects_Characters_EnemyController *y;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e238 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e238 = 1;
  }
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  y = self->enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
  if (bVar1) {
    if (self->enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
      self_00 = self->cachedTransform;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->enemyOwner,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         (UVar3 = Transform__get_position(pUVar2,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        Transform__set_position(self_00,UVar3,(void *)0x0);
        pUVar2 = self->cachedTransform;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar3 = Transform__get_position(pUVar2,(void *)0x0);
          value.x = UVar3.x + (self->offset).x;
          value.y = UVar3.y + (self->offset).y;
          value.z = UVar3.z + (self->offset).z;
          Transform__set_position(pUVar2,value,(void *)0x0);
          goto LAB_073810e4;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073810e4:
  spriteRenderer = self->sprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetDepth(spriteRenderer,-1000,(void *)0x0);
  return;
}


//@@ 073808d0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DaJumpProjectile__Reset
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *self_00;
  
  if ((bRam000000000864e239 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyController__Clear__);
    bRam000000000864e239 = 1;
  }
  if (self->spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Pause
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->spriteAnimation,(void *)0x0);
  }
  self->_despawnOnHit = false;
  if (self->ContactedEnemies != (void *)0x0) {
    HashSet_object___Clear(self->ContactedEnemies,_MI_HashSet_EnemyController__Clear__);
  }
  self->enemyOwner = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  write_barrier(&self->enemyOwner,0);
  pDVar1 = self->startTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->endTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->sprite,false,(void *)0x0);
    if (self->sprite != (UnityEngine_SpriteRenderer *)0x0) {
      self_00 = Component__get_transform((UnityEngine_Component *)self->sprite,(void *)0x0);
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      if (self_00 != (UnityEngine_Transform *)0x0) {
        Transform__set_localScale
                  (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07382ad8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864e24c & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864e24c = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 07382b48 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile.<>c$$<Init>b__22_6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___Init_b__22_6(void *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_18;
  
  if ((bRam000000000864e24d & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e24d = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar2 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_18 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x1522,self_00,500.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07381b34 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$get_StompStartLocation

UnityEngine_Vector2
FootOfGorkProjectile__get_StompStartLocation
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  return self->StompStartLocation;
}


//@@ 07381b3c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$set_StompStartLocation

void FootOfGorkProjectile__set_StompStartLocation
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               UnityEngine_Vector2 value,void *a2)

{
  (self->StompStartLocation).x = value.x;
  (self->StompStartLocation).y = value.y;
  return;
}


//@@ 07381b44 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$get_StompTargetLocation

UnityEngine_Vector2
FootOfGorkProjectile__get_StompTargetLocation
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  return self->StompTargetLocation;
}


//@@ 07381b4c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$set_StompTargetLocation

void FootOfGorkProjectile__set_StompTargetLocation
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               UnityEngine_Vector2 value,void *a2)

{
  (self->StompTargetLocation).x = value.x;
  (self->StompTargetLocation).y = value.y;
  return;
}


//@@ 07381b54 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$get_StompPoisedLocation

UnityEngine_Vector3
FootOfGorkProjectile__get_StompPoisedLocation
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  return self->StompPoisedLocation;
}


//@@ 07381b60 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$set_StompPoisedLocation

void FootOfGorkProjectile__set_StompPoisedLocation
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               UnityEngine_Vector3 value,void *a2)

{
  (self->StompPoisedLocation).x = value.x;
  (self->StompPoisedLocation).y = value.y;
  (self->StompPoisedLocation).z = value.z;
  return;
}


//@@ 07381b6c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FootOfGorkProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               VampireSurvivors_Objects_Pools_EnemyBulletPool *pool,
               VampireSurvivors_Objects_Weapons_EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)

{
  VampireSurvivors_Framework_Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Sprite *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  ArcadeTransform *pAVar3;
  BaseBody *pBVar4;
  Unity_Mathematics_float2 UVar5;
  float fVar6;
  UnityEngine_Rect UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000864e243 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__VFX_WeirdBoy_Attack_FootOfGork_Shadow_p);
    init_metadata(&STR__40K_Enemies_VFX_);
    bRam000000000864e243 = 1;
  }
  EnemyProjectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,pool,weapon,index,
             direction,(void *)0x0);
  a1 = extraout_x1;
  if (self->shadow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    self_00 = PhaserWorld__get_Instance((void *)0x0);
    self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_07381dd4;
    UVar10 = Transform__get_position(self_01,(void *)0x0);
    UVar8 = float2__op_Implicit(UVar10._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_07381dd4;
      *(float *)(pAVar3 + 0x48) = UVar8.x;
      *(float *)(pAVar3 + 0x4c) = UVar8.y;
    }
    UVar9 = float2__op_Implicit(UVar8,(void *)0x0);
    if (self_00 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) goto LAB_07381dd4;
    UVar9.y = (float)((ulong)UVar9 >> 0x20);
    pVVar1 = PhaserWorld__AddPhaserSprite
                       (self_00,UVar9,_STR__40K_Enemies_VFX_,
                        _STR__VFX_WeirdBoy_Attack_FootOfGork_Shadow_p,(void *)0x0);
    self->shadow = pVVar1;
    write_barrier(&self->shadow,pVVar1);
    a1 = extraout_x1_00;
  }
  FootOfGorkProjectile__Reset(self,a1);
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar2 != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_02 = SpriteRenderer__get_sprite(pUVar2,(void *)0x0), self_02 != (UnityEngine_Sprite *)0x0
     )) {
    UVar7 = Sprite__get_textureRect(self_02,(void *)0x0);
    fVar6 = UVar7.m_Height;
    if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__SetTileSize(self->shadow,UVar7.m_Width,fVar6 * 0.65,(void *)0x0);
      pUVar2 = self->footSpriteRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetDepth(pUVar2,1000,(void *)0x0);
      pBVar4 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,UVar7.m_Width,_MI_Nullable_float___ctor__);
      uStack_50 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_50,fVar6 * self->_verticalCollisionSizeModifier,
                 _MI_Nullable_float___ctor__);
      if (pBVar4 != (BaseBody *)0x0) {
        (*pBVar4->klass->vt_setSize)(pBVar4,uStack_48,uStack_50,1,pBVar4->klass->mi_setSize);
        pBVar4 = self->body;
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,fVar6 - fVar6 * self->_verticalCollisionSizeModifier,
                   _MI_Nullable_float___ctor__);
        if (pBVar4 != (BaseBody *)0x0) {
          (*pBVar4->klass->vt_setOffset)(0,pBVar4,uStack_58,pBVar4->klass->mi_setOffset);
          pBVar4 = self->body;
          if (pBVar4 != (BaseBody *)0x0) {
            UVar8 = pBVar4->_position;
            UVar5.x = UVar8.x + (pBVar4->_halfSize).x;
            UVar5.y = UVar8.y + (pBVar4->_halfSize).y;
            pBVar4->MinX = UVar8.x;
            pBVar4->MinY = UVar8.y;
            pBVar4->MaxX = UVar8.x + (pBVar4->_size).x;
            pBVar4->MaxY = UVar8.y + (pBVar4->_size).y;
            pBVar4->_center = UVar5;
            return;
          }
        }
      }
    }
  }
LAB_07381dd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07381e4c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FootOfGorkProjectile__Init
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               Wilson_Objects_Weapons_FootOfGorkWeapon *weapon,UnityEngine_Vector2 stompTarget,
               int stompConfig,void *a4)

{
  DG_Tweening_DOTween_c *pDVar1;
  int iVar2;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector2Int range;
  DG_Tweening_Sequence *pDVar3;
  DG_Tweening_Tween *pDVar4;
  DG_Tweening_TweenCallback *self_01;
  void *a2;
  void *a3;
  undefined8 *puVar5;
  void *pvVar6;
  BaseBody *pBVar7;
  VampireSurvivors_Framework_Phaser_PhaserSprite *self_02;
  DG_Tweening_Sequence *pDVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 target;
  UnityEngine_Bounds UStack_68;
  Unity_Mathematics_float2 UVar21;
  
  fVar13 = stompTarget.y;
  fVar11 = stompTarget.x;
  puVar5 = (undefined8 *)(ulong)(uint)stompConfig;
  if ((bRam000000000864e244 & 1) == 0) {
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_HandleStompSequenceComplete__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Sequence___);
    init_metadata(&MI_SetLoops_Sequence___);
    bRam000000000864e244 = 1;
  }
  self->owningWeapon = weapon;
  write_barrier(&self->owningWeapon,weapon);
  uVar18 = puVar5[3];
  uVar17 = puVar5[2];
  uVar12 = puVar5[5];
  uVar15 = puVar5[4];
  uVar16 = puVar5[1];
  uVar14 = *puVar5;
  (self->config).targetDistance = *(float *)(puVar5 + 6);
  pBVar7 = self->body;
  (self->config).shadowVerticalOffset = (float)(int)uVar18;
  (self->config).stompDownDuration = (float)(int)((ulong)uVar18 >> 0x20);
  (self->config).shadowMinMidMaxScale.y = (float)(int)uVar17;
  (self->config).shadowMinMidMaxScale.z = (float)(int)((ulong)uVar17 >> 0x20);
  (self->config).stompSquishiness = (float)(int)uVar12;
  (self->config).stompWiggleStrength = (float)(int)((ulong)uVar12 >> 0x20);
  (self->config).stompPauseDuration = (float)(int)uVar15;
  (self->config).stompRaiseDuration = (float)(int)((ulong)uVar15 >> 0x20);
  *(undefined8 *)&(self->config).stomps.m_Y = uVar16;
  (self->config).damage = (float)(int)uVar14;
  (self->config).stomps.m_X = (int)((ulong)uVar14 >> 0x20);
  (self->StompTargetLocation).x = fVar11;
  (self->StompTargetLocation).y = fVar13;
  if (pBVar7 != (BaseBody *)0x0) {
    fVar9 = (pBVar7->_size).y;
    (self->StompTargetLocation).x = fVar11;
    self->Damage = (self->config).damage;
    (self->StompTargetLocation).y = fVar13 + fVar9 * 0.425;
    camera = Camera__get_main((void *)0x0);
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(CameraExtensions_TypeInfo);
    }
    CameraExtensions__OrthographicBoundsIgnoringBorders(&UStack_68,camera,(void *)0x0);
    fVar9 = UStack_68.m_Center.y + UStack_68.m_Extents.y;
    (self->StompStartLocation).x = (self->StompTargetLocation).x;
    (self->StompStartLocation).y = fVar9;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      value.z = 0.0;
      value.x = (self->StompStartLocation).x;
      value.y = (self->StompStartLocation).y;
      Transform__set_position(self_00,value,(void *)0x0);
      if (cRam000000000862ed8f == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ed8f = '\x01';
      }
      range = (self->config).stomps;
      fVar10 = (self->config).targetDistance * 0.01;
      fVar19 = (self->StompTargetLocation).x;
      uVar15 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
      (self->StompPoisedLocation).z = 0.0;
      (self->StompPoisedLocation).x = fVar11 + (float)uVar15 * fVar10;
      (self->StompPoisedLocation).y = fVar13 + (float)((ulong)uVar15 >> 0x20) * fVar10;
      iVar2 = Extensions__GetRandomRange(range,(void *)0x0);
      self_02 = self->shadow;
      UVar20 = self->StompTargetLocation;
      if (cRam000000000862ed8f == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ed8f = '\x01';
      }
      fVar11 = (self->config).shadowVerticalOffset;
      uVar15 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
      v.x = UVar20.x + (float)uVar15 * fVar11;
      v.y = UVar20.y + (float)((ulong)uVar15 >> 0x20) * fVar11;
      UVar21 = float2__op_Implicit(v,(void *)0x0);
      if (self_02 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
        UVar21.y = (float)((ulong)UVar21 >> 0x20);
        PhaserSprite__setPosition(self_02,UVar21,(void *)0x0);
        if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
          PhaserSprite__setVisible(self->shadow,true,(void *)0x0);
          if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
            pvVar6 = (void *)0x0;
            PhaserSprite__setScale
                      (self->shadow,(self->config).shadowMinMidMaxScale.z,(Nullable_float)0x0,
                       (void *)0x0);
            pDVar1 = DOTween_TypeInfo;
            self->isDamaging = false;
            if (*(int *)&pDVar1->field_0xe4 == 0) {
              rt_class_init();
            }
            pDVar3 = DOTween__Sequence((void *)0x0);
            self->stompSequence = pDVar3;
            write_barrier(&self->stompSequence,pDVar3);
            pDVar8 = self->stompSequence;
            pDVar3 = FootOfGorkProjectile___Init_g__StompSequence_22_5(self,false,pvVar6);
            pvVar6 = (void *)0x0;
            TweenSettingsExtensions__Append(pDVar8,(DG_Tweening_Tween *)pDVar3,(void *)0x0);
            pDVar8 = self->stompSequence;
            pDVar3 = FootOfGorkProjectile___Init_g__StompSequence_22_5(self,true,pvVar6);
            pDVar4 = TweenSettingsExtensions__SetLoops_object_
                               (pDVar3,iVar2 + -1,_MI_SetLoops_Sequence___);
            TweenSettingsExtensions__Append(pDVar8,pDVar4,(void *)0x0);
            pDVar3 = self->stompSequence;
            target.y = fVar9 - fVar9;
            target.x = fVar19;
            target.z = 0.0;
            pDVar4 = FootOfGorkProjectile___Init_g__PerformRaise_22_2(self,target,a2);
            TweenSettingsExtensions__Append(pDVar3,pDVar4,(void *)0x0);
            pDVar3 = self->stompSequence;
            pDVar4 = FootOfGorkProjectile___Init_g__ScaleShadow_22_4
                               (self,(self->config).shadowMinMidMaxScale.z,
                                (self->config).stompRaiseDuration * 0.001,a3);
            TweenSettingsExtensions__Join(pDVar3,pDVar4,(void *)0x0);
            if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
              pDVar3 = self->stompSequence;
              pDVar4 = DOTweenModuleSprite__DOFade
                                 (self->shadow->_spriteRenderer,0.0,0.25,(void *)0x0);
              TweenSettingsExtensions__Append(pDVar3,pDVar4,(void *)0x0);
              pDVar3 = self->stompSequence;
              self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_01,self,(int)_MI_HandleStompSequenceComplete__,(void *)0x0);
              TweenSettingsExtensions__OnComplete_object_(pDVar3,self_01,_MI_OnComplete_Sequence___)
              ;
              TweenExtensions__SetGameId(self->stompSequence,(void *)0x0);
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


//@@ 073824d0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$Despawn

void FootOfGorkProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  void *a1_00;
  
  EnemyProjectile__Despawn((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0)
  ;
  FootOfGorkProjectile__Reset(self,a1_00);
  return;
}


//@@ 073824ec Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$ShouldHitWalls

bool FootOfGorkProjectile__ShouldHitWalls
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  return false;
}


//@@ 073824f4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$OnHitEnemy

void FootOfGorkProjectile__OnHitEnemy
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  UnityEngine_Object *y;
  undefined1 auVar2 [16];
  
  if ((bRam000000000864e245 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e245 = 1;
  }
  if (self->isDamaging == false) {
    return;
  }
  if (self->owningWeapon != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
    y = (UnityEngine_Object *)self->owningWeapon->OwningWeirdboy;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,y,(void *)0x0);
    if (bVar1) {
      return;
    }
    auVar2 = (*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
    if (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073825b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*enemy->klass->vt_GetDamaged)
                (auVar2,0x3f800000,enemy,1,0,1,self->DamageType,enemy->klass->mi_GetDamaged);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073825bc Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$OnHitPlayer

void FootOfGorkProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  float value;
  
  if (self->isDamaging == false) {
    return;
  }
  value = (float)(*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
  if (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    CharacterController__GetDamaged(player,value,1,1.0,0,true,self->DamageType,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07382620 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$Awake

void FootOfGorkProjectile__Awake
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  UnityEngine_Sprite *sprite;
  
  EnemyProjectile__Awake((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0);
  if (self->footSpriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    sprite = SpriteRenderer__get_sprite(self->footSpriteRenderer,(void *)0x0);
    ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
    if (self->_spriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738266c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$OnPause

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FootOfGorkProjectile__OnPause
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  if ((bRam000000000864e246 & 1) == 0) {
    init_metadata(&MI_Pause_Sequence___);
    bRam000000000864e246 = 1;
  }
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,(void *)0x0);
  TweenExtensions__Pause_object_(self->stompSequence,_MI_Pause_Sequence___);
  return;
}


//@@ 073826c0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$OnResume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FootOfGorkProjectile__OnResume
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  if ((bRam000000000864e247 & 1) == 0) {
    init_metadata(&MI_Play_Sequence___);
    bRam000000000864e247 = 1;
  }
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,(void *)0x0);
  TweenExtensions__Play_object_(self->stompSequence,_MI_Play_Sequence___);
  return;
}


//@@ 07382714 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$OnUpdate

void FootOfGorkProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  int depth;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e248 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e248 = 1;
  }
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setDepth(self->shadow,1,(void *)0x0);
  }
  spriteRenderer = self->footSpriteRenderer;
  if (spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    depth = Screen__get_height((void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RenderingExtensions_TypeInfo);
    }
    RenderingExtensions__SetDepth(spriteRenderer,depth,(void *)0x0);
    return;
  }
  return;
}


//@@ 073827b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$HandleStompSequenceComplete

void FootOfGorkProjectile__HandleStompSequenceComplete
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  if (self->owningWeapon != (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0) {
    FootOfGorkWeapon__HandleFootOfGorkProjectileComplete(self->owningWeapon,self,(void *)0x0);
    return;
  }
  return;
}


//@@ 07381dd8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$Reset

void FootOfGorkProjectile__Reset
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  DG_Tweening_Sequence *t;
  
  self->_despawnOnHit = false;
  self->isDamaging = false;
  self->owningWeapon = (Wilson_Objects_Weapons_FootOfGorkWeapon *)0x0;
  write_barrier(&self->owningWeapon,0);
  if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setVisible(self->shadow,false,(void *)0x0);
    if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setAlpha(self->shadow,1.0,(void *)0x0);
      t = self->stompSequence;
      if ((t != (DG_Tweening_Sequence *)0x0) && (t->active != false)) {
        TweenExtensions__Kill((DG_Tweening_Tween *)t,false,(void *)0x0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073827e0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__PerformStomp|22_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Tween *
FootOfGorkProjectile___Init_g__PerformStomp_22_0
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  UnityEngine_Transform *target;
  void *pvVar1;
  DG_Tweening_Tween *pDVar2;
  undefined8 *puVar3;
  DG_Tweening_TweenCallback *pDVar4;
  void *object;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e249 & 1) == 0) {
    init_metadata(&MI__Init_b__22_7__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__Init_b__22_6__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864e249 = 1;
  }
  target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  endValue.z = 0.0;
  endValue.x = (self->StompTargetLocation).x;
  endValue.y = (self->StompTargetLocation).y;
  pvVar1 = ShortcutExtensions__DOMove
                     (target,endValue,(self->config).stompDownDuration * 0.001,false,(void *)0x0);
  pvVar1 = TweenSettingsExtensions__SetEase_object_
                     (pvVar1,0xe,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    rt_class_init(___c_TypeInfo);
  }
  puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pDVar4 = (DG_Tweening_TweenCallback *)puVar3[1];
  if (pDVar4 == (DG_Tweening_TweenCallback *)0x0) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init(___c_TypeInfo);
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar3;
    pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar4,object,(int)_MI___c__Init_b__22_6__,(void *)0x0);
    puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar3 = pDVar4;
    write_barrier(puVar3,pDVar4);
  }
  pvVar1 = TweenSettingsExtensions__OnStart_object_
                     (pvVar1,pDVar4,_MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(pDVar4,self,(int)_MI__Init_b__22_7__,(void *)0x0);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar1,pDVar4,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
  return pDVar2;
}


//@@ 073829a8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>b__22_7

void FootOfGorkProjectile___Init_b__22_7
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  self->isDamaging = true;
  return;
}


//@@ 073829b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__PerformWiggle|22_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Tween *
FootOfGorkProjectile___Init_g__PerformWiggle_22_1
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  UnityEngine_Transform *target;
  DG_Tweening_Tweener *tween;
  DG_Tweening_Tween *pDVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 strength;
  
  target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  fVar4 = (self->config).stompPauseDuration;
  if (cRam000000000862ed0f == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed0f = '\x01';
  }
  fVar3 = (self->config).stompWiggleStrength;
  lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
  strength.z = *(float *)(lVar2 + 0x44) * fVar3;
  strength.x = *(float *)(lVar2 + 0x3c) * fVar3;
  strength.y = *(float *)(lVar2 + 0x40) * fVar3;
  tween = ShortcutExtensions__DOShakePosition
                    (target,fVar4 * 0.001,strength,5,1.125,false,true,(void *)0x0);
  pDVar1 = TweenExtensions__SetGameId((DG_Tweening_Tween *)tween,(void *)0x0);
  return pDVar1;
}


//@@ 0738236c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__PerformRaise|22_2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Tween *
FootOfGorkProjectile___Init_g__PerformRaise_22_2
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
          UnityEngine_Vector3 target,void *a2)

{
  UnityEngine_Transform *target_00;
  void *pvVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar2;
  
  if ((bRam000000000864e24a & 1) == 0) {
    init_metadata(&MI__Init_b__22_8__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e24a = 1;
  }
  target_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  pvVar1 = ShortcutExtensions__DOMove
                     (target_00,target,(self->config).stompRaiseDuration * 0.001,false,(void *)0x0);
  pvVar1 = TweenSettingsExtensions__SetEase_object_
                     (pvVar1,0xf,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI__Init_b__22_8__,(void *)0x0);
  pDVar2 = TweenSettingsExtensions__OnStart_object_
                     (pvVar1,self_00,_MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
  return pDVar2;
}


//@@ 07382a58 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>b__22_8

void FootOfGorkProjectile___Init_b__22_8
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  self->isDamaging = false;
  return;
}


//@@ 07382a60 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__PerformSquish|22_3

DG_Tweening_Tween *
FootOfGorkProjectile___Init_g__PerformSquish_22_3
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tweener *tween;
  DG_Tweening_Tween *pDVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 punch;
  
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    UVar4 = Transform__get_localScale(pUVar1,(void *)0x0);
    punch.z = UVar4.z;
    fVar3 = (self->config).stompSquishiness;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    punch.y = UVar4.y - fVar3;
    punch.x = UVar4.x + fVar3;
    tween = ShortcutExtensions__DOPunchScale(pUVar1,punch,0.25,1,0.0,(void *)0x0);
    pDVar2 = TweenExtensions__SetGameId((DG_Tweening_Tween *)tween,(void *)0x0);
    return pDVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738248c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__ScaleShadow|22_4

DG_Tweening_Tween *
FootOfGorkProjectile___Init_g__ScaleShadow_22_4
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,float shadowSize,
          float duration,void *a3)

{
  UnityEngine_Transform *target;
  DG_Tweening_Tween *pDVar1;
  
  if (self->shadow != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    target = Component__get_transform((UnityEngine_Component *)self->shadow,(void *)0x0);
    pDVar1 = ShortcutExtensions__DOScale(target,shadowSize,duration,(void *)0x0);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    return pDVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07382218 Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$<Init>g__StompSequence|22_5

DG_Tweening_Sequence *
FootOfGorkProjectile___Init_g__StompSequence_22_5
          (Wilson_Objects_EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,bool tease,
          void *a2)

{
  DG_Tweening_Sequence *s;
  DG_Tweening_Tween *pDVar1;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  void *a3;
  void *a1_01;
  void *a1_02;
  void *a2_00;
  void *a3_00;
  
  if ((bRam000000000864e24b & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    bRam000000000864e24b = 1;
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  s = DOTween__Sequence((void *)0x0);
  a1_00 = a1;
  if (tease) {
    pDVar1 = FootOfGorkProjectile___Init_g__PerformWiggle_22_1(self,a1);
    TweenSettingsExtensions__Append(s,pDVar1,(void *)0x0);
    a1_00 = extraout_x1;
  }
  pDVar1 = FootOfGorkProjectile___Init_g__PerformStomp_22_0(self,a1_00);
  TweenSettingsExtensions__Append(s,pDVar1,(void *)0x0);
  pDVar1 = FootOfGorkProjectile___Init_g__ScaleShadow_22_4
                     (self,(self->config).shadowMinMidMaxScale.x,
                      (self->config).stompDownDuration * 0.001,a3);
  TweenSettingsExtensions__Join(s,pDVar1,(void *)0x0);
  pDVar1 = FootOfGorkProjectile___Init_g__PerformSquish_22_3(self,a1_01);
  TweenSettingsExtensions__Append(s,pDVar1,(void *)0x0);
  pDVar1 = FootOfGorkProjectile___Init_g__PerformWiggle_22_1(self,a1_02);
  TweenSettingsExtensions__Append(s,pDVar1,(void *)0x0);
  pDVar1 = FootOfGorkProjectile___Init_g__PerformRaise_22_2(self,self->StompPoisedLocation,a2_00);
  TweenSettingsExtensions__Append(s,pDVar1,(void *)0x0);
  pDVar1 = FootOfGorkProjectile___Init_g__ScaleShadow_22_4
                     (self,(self->config).shadowMinMidMaxScale.y,
                      (self->config).stompRaiseDuration * 0.001,a3_00);
  TweenSettingsExtensions__Join(s,pDVar1,(void *)0x0);
  TweenExtensions__SetGameId(s,(void *)0x0);
  return s;
}


//@@ 073e5f54 Wilson.Objects.Enemies.EnemyRangedWS$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRangedWS__InitEnemy(Wilson_Objects_Enemies_EnemyRangedWS *self,int enemyType,void *a2)

{
  char cVar1;
  void *t;
  DG_Tweening_Tween *pDVar2;
  VampireSurvivors_Data_Enemies_EnemyData *pVVar3;
  long lVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float fVar7;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e599 & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_EnemyType__GetValueOrDefault__);
    init_metadata(&MI_Nullable_bool__GetValueOrDefault__);
    init_metadata(&MI_Nullable_int__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_int__get_HasValue__);
    init_metadata(&MI_Nullable_EnemyType__get_HasValue__);
    init_metadata(&MI_SetAutoKill_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e599 = 1;
  }
  EnemyFixedDistanceWS__InitEnemy
            ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,enemyType
             ,(void *)0x0);
  pUVar6 = self->_cachedTransform;
  self->_readyToFire = false;
  if (cRam000000000862ed10 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    Transform__set_localScale
              (pUVar6,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
    pVVar3 = self->_currentEnemyData;
    if (pVVar3 != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
      iVar5 = 0x7d;
      if (((ulong)pVVar3->bulletType & 0xff) != 0) {
        iVar5 = (pVVar3->bulletType).value;
      }
      self->_bulletType = iVar5;
      fVar7 = 2000.0;
      if ((pVVar3->fireDelay).hasValue != false) {
        fVar7 = (pVVar3->fireDelay).value;
      }
      self->_baseFireDelay = fVar7;
      self->_fireDelay = fVar7 * self->AttackCooldownModifier;
      self->_fireDelayRandomness = (pVVar3->fireDelayRandomness).value;
      iVar5 = (pVVar3->fireAmount).value;
      if (((ulong)pVVar3->fireAmount & 0xff) == 0) {
        iVar5 = 1;
      }
      self->_fireAmount = iVar5;
      self->_fireAmountInterval = (pVVar3->fireInterval).value;
      cVar1 = cRam000000000862eddc;
      pUVar6 = self->_cachedTransform;
      self->_onlyFireWhenInRange = 0xff < (ushort)pVVar3->onlyFireWhenInRange;
      if (cVar1 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862eddc = '\x01';
      }
      fVar7 = self->_scaleMul;
      lVar4 = *(long *)(_Vector3_TypeInfo + 0xb8);
      endValue.x = *(float *)(lVar4 + 0xc) * fVar7;
      endValue.y = *(float *)(lVar4 + 0x10) * fVar7;
      endValue.z = *(float *)(lVar4 + 0x14) * fVar7;
      t = ShortcutExtensions__DOScale(pUVar6,endValue,0.3,(void *)0x0);
      pDVar2 = TweenSettingsExtensions__SetAutoKill_object_
                         (t,false,_MI_SetAutoKill_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
      self->_onEnterTween = pDVar2;
      write_barrier(&self->_onEnterTween,pDVar2);
                    /* WARNING: Could not recover jumptable at 0x073e615c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_StartFireTimer)(self,self->klass->mi_StartFireTimer);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e6164 Wilson.Objects.Enemies.EnemyRangedWS$$OnUpdate

void EnemyRangedWS__OnUpdate(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  ulong uVar1;
  
  EnemyFixedDistanceWS__OnUpdate
            ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,
             (void *)0x0);
  if (((self->IsDead == false) && (self->IsTimeStopped == false)) && (self->_readyToFire != false))
  {
    if ((self->_onlyFireWhenInRange != false) &&
       (uVar1 = (*self->klass->vt_get_TooFarFromPlayer)(self,self->klass->mi_get_TooFarFromPlayer),
       (uVar1 & 1) != 0)) {
      return;
    }
    if (self->IsSelfHealing == false) {
                    /* WARNING: Could not recover jumptable at 0x073e61d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
      return;
    }
  }
  return;
}


//@@ 073ddf18 Wilson.Objects.Enemies.EnemyRangedWS$$Die

void EnemyRangedWS__Die(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  DG_Tweening_Tween *t;
  
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  t = self->_onEnterTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_onFireTimer,(void *)0x0);
  }
  if (self->_fireMultipleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_fireMultipleTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073e61d4 Wilson.Objects.Enemies.EnemyRangedWS$$Despawn

void EnemyRangedWS__Despawn(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  DG_Tweening_Tween *t;
  
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  t = self->_onEnterTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_onFireTimer,(void *)0x0);
  }
  if (self->_fireMultipleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_fireMultipleTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073e622c Wilson.Objects.Enemies.EnemyRangedWS$$StartFireTimer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRangedWS__StartFireTimer(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e59a & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartFireTimer_b__19_0__);
    bRam000000000864e59a = 1;
  }
  if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_onFireTimer,(void *)0x0);
  }
  fVar3 = self->_fireDelay;
  fVar2 = Random__Range(-self->_fireDelayRandomness,self->_fireDelayRandomness,(void *)0x0);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__StartFireTimer_b__19_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar3 + fVar2,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->_onFireTimer = pVVar1;
  write_barrier(&self->_onFireTimer);
  return;
}


//@@ 073dddb0 Wilson.Objects.Enemies.EnemyRangedWS$$Fire

void EnemyRangedWS__Fire(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *pvVar2;
  code *UNRECOVERED_JUMPTABLE;
  float duration;
  
  if ((bRam000000000864e59b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e59b = 1;
  }
  self->_readyToFire = false;
  (*self->klass->vt_FireOne)(self,self->klass->mi_FireOne);
  if (1 < self->_fireAmount) {
    if (self->_fireMultipleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_fireMultipleTimer,(void *)0x0);
    }
    duration = self->_fireAmountInterval;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)self->klass->mi_FireOne,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                        self->_fireAmount + -2,(void *)0x0);
    self->_fireMultipleTimer = pVVar1;
    write_barrier(&self->_fireMultipleTimer,pVVar1);
  }
  pvVar2 = self->klass->mi_StartFireTimer;
  UNRECOVERED_JUMPTABLE = self->klass->vt_StartFireTimer;
  self->_fireDelay = self->_baseFireDelay * self->AttackCooldownModifier;
                    /* WARNING: Could not recover jumptable at 0x073ddea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar2);
  return;
}


//@@ 073e62fc Wilson.Objects.Enemies.EnemyRangedWS$$FireOne

void EnemyRangedWS__FireOne(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  bool bVar1;
  UnityEngine_Vector2 UVar2;
  
  if (((self->IsTimeStopped == false) && (self->IsDead == false)) &&
     (bVar1 = EnemyController__get_IsDisarmed
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
     !bVar1)) {
    UVar2 = EnemyController__get_DefaultProjectileSpawnPosition
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x073e6354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_FireEnemyAsBullet)
              (UVar2.x,UVar2.y,self,self->_bulletType,1,self->klass->mi_FireEnemyAsBullet);
    return;
  }
  return;
}


//@@ 073e6358 Wilson.Objects.Enemies.EnemyRangedWS$$PauseAnimations

void EnemyRangedWS__PauseAnimations(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->IsTimeStopped != false) {
    if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->_onFireTimer,(void *)0x0);
    }
    if (self->_fireMultipleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->_fireMultipleTimer,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 073e639c Wilson.Objects.Enemies.EnemyRangedWS$$ResumeAnimations

void EnemyRangedWS__ResumeAnimations(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_onFireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_onFireTimer,(void *)0x0);
  }
  if (self->_fireMultipleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_fireMultipleTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073e63d8 Wilson.Objects.Enemies.EnemyRangedWS$$<StartFireTimer>b__19_0

void EnemyRangedWS___StartFireTimer_b__19_0(Wilson_Objects_Enemies_EnemyRangedWS *self,void *a1)

{
  self->_readyToFire = true;
  return;
}


//@@ 073e7f3c Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyShokkAttackGunBlast__InitEnemy
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,int enemyType,void *a2)

{
  int defaultSize;
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  System_String *pSVar4;
  QFSW_MOP2_ObjectPool *pQVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Group *self_00;
  UnityEngine_Transform *pUVar7;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar8;
  System_Action *self_02;
  void *a3;
  QFSW_MOP2_MasterObjectPooler *pQVar9;
  ArcadeTransform *pAVar10;
  Wilson_Objects_Enemies_EnemyShokkAttackGunBlast_static *pWVar11;
  void *self_03;
  float fVar12;
  float fVar13;
  Unity_Mathematics_float2 UVar14;
  Unity_Mathematics_float2 UVar15;
  UnityEngine_Vector2 UVar16;
  Unity_Mathematics_float2 UVar17;
  Unity_Mathematics_float2 UVar18;
  UnityEngine_Vector3 UVar19;
  
  if ((bRam000000000864e5ad & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Dictionary_string__ObjectPool__ContainsKey__);
    init_metadata(&MI_Explode__);
    init_metadata(&EnemyShokkAttackGunBlast_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&GameManager_TypeInfo);
    init_metadata(&ObjectPool_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5ad = 1;
  }
  self->IsCullable = false;
  cVar1 = cRam0000000008636ca5;
  self->DealsContactDamage = false;
  if (cVar1 == '\0') {
    init_metadata(&MasterObjectPooler_TypeInfo);
    cRam0000000008636ca5 = '\x01';
  }
  pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
  if ((pQVar9 != (QFSW_MOP2_MasterObjectPooler *)0x0) &&
     (self->damageZonePrefab != (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0)) {
    self_03 = pQVar9->_poolTable;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->damageZonePrefab,(void *)0x0);
    if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
       (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar3,(void *)0x0), self_03 != (void *)0x0)
       ) {
      bVar2 = Dictionary_object__object___ContainsKey
                        (self_03,pSVar4,_MI_Dictionary_string__ObjectPool__ContainsKey__);
      if (bVar2) {
        if (cRam0000000008636ca5 == '\0') {
          init_metadata(&MasterObjectPooler_TypeInfo);
          cRam0000000008636ca5 = '\x01';
        }
        if (self->damageZonePrefab == (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0)
        goto LAB_073e8570;
        pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
        pUVar3 = Component__get_gameObject
                           ((UnityEngine_Component *)self->damageZonePrefab,(void *)0x0);
        if ((pUVar3 == (UnityEngine_GameObject *)0x0) ||
           (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar3,(void *)0x0),
           pQVar9 == (QFSW_MOP2_MasterObjectPooler *)0x0)) goto LAB_073e8570;
        pQVar5 = MasterObjectPooler__GetPool(pQVar9,pSVar4,(void *)0x0);
        self->_shokkAttackGunBlastDamageZonePool = pQVar5;
        write_barrier(&self->_shokkAttackGunBlastDamageZonePool,pQVar5);
      }
      else {
        if (self->damageZonePrefab == (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0)
        goto LAB_073e8570;
        pUVar3 = Component__get_gameObject
                           ((UnityEngine_Component *)self->damageZonePrefab,(void *)0x0);
        defaultSize = self->damageZonePoolCapacity;
        if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
          rt_class_init(ObjectPool_TypeInfo);
        }
        pQVar5 = ObjectPool__CreateAndInitialize(pUVar3,defaultSize,-1,(void *)0x0);
        self->_shokkAttackGunBlastDamageZonePool = pQVar5;
        write_barrier(&self->_shokkAttackGunBlastDamageZonePool,pQVar5);
        if (cRam0000000008636ca5 == '\0') {
          init_metadata(&MasterObjectPooler_TypeInfo);
          cRam0000000008636ca5 = '\x01';
        }
        pQVar9 = MasterObjectPooler_TypeInfo->statics->Instance;
        if (pQVar9 == (QFSW_MOP2_MasterObjectPooler *)0x0) goto LAB_073e8570;
        MasterObjectPooler__AddPool(pQVar9,self->_shokkAttackGunBlastDamageZonePool,(void *)0x0);
      }
      EnemyController__InitEnemy
                ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_00 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar6,(void *)0x0),
         self_00 != (Group *)0x0)) {
        Group__remove(self_00,(PhaserGameObject *)self,(void *)0x0);
        pVVar6 = GM_TypeInfo->statics->Core;
        pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UVar19 = Transform__get_position(pUVar7,(void *)0x0);
          UVar14 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
          if (self->body != (BaseBody *)0x0) {
            pAVar10 = self->body->_transform;
            if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
            *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar14;
          }
          if (pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) {
            self_01 = GameManager__GetClosestPlayer
                                (pVVar6,UVar14,1,3.4028235e+38,false,false,(void *)0x0);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init(Object_TypeInfo);
            }
            bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,(void *)0x0);
            if (!bVar2) {
              return;
            }
            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            fVar12 = GameManager__get_EnemySpeed((void *)0x0);
            if (self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              fVar13 = self->Speed;
              pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                UVar14 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                if (self_01->body != (BaseBody *)0x0) {
                  pAVar10 = self_01->body->_transform;
                  if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                  *(float *)(pAVar10 + 0x48) = UVar14.x;
                  *(float *)(pAVar10 + 0x4c) = UVar14.y;
                }
                pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                  UVar15 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                  if (self->body != (BaseBody *)0x0) {
                    pAVar10 = self->body->_transform;
                    if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                    *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar15;
                  }
                  UVar17.x = UVar14.x - UVar15.x;
                  UVar17.y = UVar14.y - UVar15.y;
                  UVar16 = VectorUtils__ToVector2(UVar17,(void *)0x0);
                  if (cRam000000000862ef6c == '\0') {
                    init_metadata(&Math_TypeInfo);
                    cRam000000000862ef6c = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  fVar12 = SQRT(UVar16.x * UVar16.x + UVar16.y * UVar16.y) /
                           ((fVar12 * fVar13) / 100.0);
                  if (fVar12 <= self->minTravelTime) {
                    fVar12 = self->minTravelTime;
                  }
                  pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                    UVar14 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                    if (self_01->body != (BaseBody *)0x0) {
                      pAVar10 = self_01->body->_transform;
                      if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                      *(float *)(pAVar10 + 0x48) = UVar14.x;
                      *(float *)(pAVar10 + 0x4c) = UVar14.y;
                    }
                    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                      UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                      UVar15 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                      if (self->body != (BaseBody *)0x0) {
                        pAVar10 = self->body->_transform;
                        if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                        *(float *)(pAVar10 + 0x48) = UVar15.x;
                        *(float *)(pAVar10 + 0x4c) = UVar15.y;
                      }
                      pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0);
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                        UVar17 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                        if (self_01->body != (BaseBody *)0x0) {
                          pAVar10 = self_01->body->_transform;
                          if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                          *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar17;
                        }
                        pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
                        if (pUVar7 != (UnityEngine_Transform *)0x0) {
                          UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                          UVar18 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                          if (self->body != (BaseBody *)0x0) {
                            pAVar10 = self->body->_transform;
                            if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                            *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar18;
                          }
                          if (*(int *)&EnemyShokkAttackGunBlast_TypeInfo->field_0xe4 == 0) {
                            rt_class_init();
                          }
                          pWVar11 = EnemyShokkAttackGunBlast_TypeInfo->statics;
                          pVVar8 = self->lifetimeTimer;
                          (self->_velocity).x = (UVar14.x - UVar15.x) / fVar12;
                          (self->_velocity).y =
                               (UVar17.y - UVar18.y) / fVar12 + fVar12 * pWVar11->gravity * 0.5;
                          if (pVVar8 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                            Timer__Cancel(pVVar8,(void *)0x0);
                          }
                          self_02 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_02,self,(int)_MI_Explode__,(void *)0x0);
                          pVVar8 = TimerHelper__RegisterMillis
                                             (fVar12 * 1000.0,self_02,(void *)0x0,false,false,
                                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                          self->lifetimeTimer = pVVar8;
                          write_barrier(&self->lifetimeTimer,pVVar8);
                          pUVar7 = ArcadeSprite__get_CachedTrans
                                             ((ArcadeSprite *)self_01,(void *)0x0);
                          if (pUVar7 != (UnityEngine_Transform *)0x0) {
                            UVar19 = Transform__get_position(pUVar7,(void *)0x0);
                            UVar14 = float2__op_Implicit(UVar19._0_8_,(void *)0x0);
                            if (self_01->body != (BaseBody *)0x0) {
                              pAVar10 = self_01->body->_transform;
                              if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_073e8570;
                              *(Unity_Mathematics_float2 *)(pAVar10 + 0x48) = UVar14;
                            }
                            UVar16 = float2__op_Implicit(UVar14,(void *)0x0);
                            EnemyShokkAttackGunBlast__TriggerExplosionAt
                                      (self,UVar16,fVar12 * 1000.0,a3);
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
LAB_073e8570:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e8574 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$TriggerExplosionAt

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyShokkAttackGunBlast__TriggerExplosionAt
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,UnityEngine_Vector2 position,
               float warningDelay,void *a3)

{
  Wilson_Objects_ShokkAttackGunBlastDamageZone *pWVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  ArcadeTransform *pAVar2;
  QFSW_MOP2_ObjectPool *self_03;
  Unity_Mathematics_float2 UVar3;
  UnityEngine_Vector3 UVar4;
  
  if ((bRam000000000864e5ae & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetObjectComponent_ShokkAttackGunBlastDamageZone___);
    bRam000000000864e5ae = 1;
    a3 = extraout_x1;
  }
  self_03 = self->_shokkAttackGunBlastDamageZonePool;
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo,a3);
    cRam000000000862ed0e = '\x01';
  }
  if (self_03 != (QFSW_MOP2_ObjectPool *)0x0) {
    UVar4.z = 0.0;
    UVar4._0_8_ = position;
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_03,UVar4,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_ShokkAttackGunBlastDamageZone___);
    self->_damageZoneInstance = pWVar1;
    write_barrier(&self->_damageZoneInstance,pWVar1);
    if (self->_damageZoneInstance != (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0) {
      ShokkAttackGunBlastDamageZone__Init
                (self->_damageZoneInstance,warningDelay,self->AttackPowerModifier + -1.0,(void *)0x0
                );
      self_00 = GM_TypeInfo->statics->Core;
      if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (self_01 = GameManager__get_Player(self_00,(void *)0x0),
          self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
         (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
         self_02 != (UnityEngine_Transform *)0x0)) {
        UVar4 = Transform__get_position(self_02,(void *)0x0);
        UVar3 = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
        if (self_01->body != (BaseBody *)0x0) {
          pAVar2 = self_01->body->_transform;
          if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_073e86dc;
          *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar3;
        }
        pWVar1 = self->_damageZoneInstance;
        if (pWVar1 != (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0) {
          ShokkAttackGunBlastDamageZone__SetDepthPlease
                    (pWVar1,-((position.y + 1.0) - UVar3.y),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073e86dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e86e0 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$PauseAnimations

void EnemyShokkAttackGunBlast__PauseAnimations
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->lifetimeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->lifetimeTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073e870c Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$ResumeAnimations

void EnemyShokkAttackGunBlast__ResumeAnimations
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->lifetimeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->lifetimeTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073e8738 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$OnUpdate

void EnemyShokkAttackGunBlast__OnUpdate
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  
  if ((bRam000000000864e5af & 1) == 0) {
    init_metadata(&EnemyShokkAttackGunBlast_TypeInfo);
    bRam000000000864e5af = 1;
  }
  bVar1 = EnemyController__IsUnitDead
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (!bVar1) {
    (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
    if ((self->IsTimeStopped == false) && (self->ConditionalCanMove != false)) {
      fVar3 = (self->_velocity).y;
      if (*(int *)&EnemyShokkAttackGunBlast_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar4 = EnemyShokkAttackGunBlast_TypeInfo->statics->gravity;
      fVar2 = PauseSystem__get_DeltaTime((void *)0x0);
      velocity.y = fVar3 - fVar4 * fVar2;
      velocity.x = (self->_velocity).x;
      (self->_velocity).y = velocity.y;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 073e8804 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$Explode

void EnemyShokkAttackGunBlast__Explode
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
                    /* WARNING: Could not recover jumptable at 0x073e8810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Die)(self,self->klass->mi_Die);
  return;
}


//@@ 073e8814 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$Die

void EnemyShokkAttackGunBlast__Die(Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
  if (self->lifetimeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->lifetimeTimer,(void *)0x0);
  }
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e883c Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$Despawn

void EnemyShokkAttackGunBlast__Despawn
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,void *a1)

{
  if (self->lifetimeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->lifetimeTimer,(void *)0x0);
  }
  self->_shokkAttackGunBlastDamageZonePool = (QFSW_MOP2_ObjectPool *)0x0;
  write_barrier(&self->_shokkAttackGunBlastDamageZonePool,0);
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e8874 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$GetDamaged

void EnemyShokkAttackGunBlast__GetDamaged
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_ShokkAttackGunBlastDamageZone *self_01;
  float fVar1;
  UnityEngine_Vector3 UVar2;
  
  fVar1 = self->_hp - value;
  self->_hp = fVar1;
  if (fVar1 <= 0.0) {
    (*self->klass->vt_Die)(self,self->klass->mi_Die,weaponType,hasKb,damageType);
    self_01 = self->_damageZoneInstance;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if ((self_00 == (UnityEngine_Transform *)0x0) ||
       (UVar2 = Transform__get_position(self_00,(void *)0x0),
       self_01 == (Wilson_Objects_ShokkAttackGunBlastDamageZone *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    ShokkAttackGunBlastDamageZone__ExplodeEarlyAtPosition(self_01,UVar2._0_8_,(void *)0x0);
    if (self->lifetimeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->lifetimeTimer,(void *)0x0);
      return;
    }
  }
  else {
    self->_damageKb = damageKb;
  }
  return;
}


//@@ 073e8904 Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$OnPlayerOverlap

void EnemyShokkAttackGunBlast__OnPlayerOverlap
               (Wilson_Objects_Enemies_EnemyShokkAttackGunBlast *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  return;
}


//@@ 073e896c Wilson.Objects.Enemies.EnemyShokkAttackGunBlast$$.cctor

void EnemyShokkAttackGunBlast___cctor(void *a0)

{
  if ((bRam000000000864e5b1 & 1) == 0) {
    init_metadata(&EnemyShokkAttackGunBlast_TypeInfo);
    bRam000000000864e5b1 = 1;
  }
  EnemyShokkAttackGunBlast_TypeInfo->statics->gravity = 4.0;
  return;
}


//@@ 0740d790 Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamProjectile__Awake
               (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self,void *a1)

{
  UnityEngine_Sprite *sprite;
  
  if ((bRam000000000864e72e & 1) == 0) {
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__WS_VFX_);
    init_metadata(&STR__VFX_Shape_18x8_);
    bRam000000000864e72e = 1;
  }
  EnemyProjectile__Awake((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  sprite = SpriteManager__GetSprite(_STR__VFX_Shape_18x8_,_STR__WS_VFX_,true,(void *)0x0);
  ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
  if (self->_spriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740d864 Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamProjectile__InitProjectile
               (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self,
               VampireSurvivors_Objects_Pools_EnemyBulletPool *pool,
               VampireSurvivors_Objects_Weapons_EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)

{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  BaseBody *pBVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam000000000864e72f & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e72f = 1;
  }
  EnemyProjectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,pool,weapon,index,
             direction,(void *)0x0);
  self->Damage = self->projectilePlayerDamage;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,(void *)0x0),
     self_01 != (UnityEngine_Sprite *)0x0)) {
    UVar3 = Sprite__get_textureRect(self_01,(void *)0x0);
    fVar2 = self->projectileRadius;
    pBVar1 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar3.m_Width * 0.5 - fVar2,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar3.m_Height * 0.5 - self->projectileRadius,
               _MI_Nullable_float___ctor__);
    if (pBVar1 != (BaseBody *)0x0) {
      (*pBVar1->klass->vt_setCircle)(fVar2,pBVar1,uStack_48,uStack_58,0,pBVar1->klass->mi_setCircle)
      ;
      self->_despawnOnHit = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740d998 Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShokkAttackGunBeamProjectile__OnUpdate
               (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar2;
  undefined8 uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  BaseBody *self_02;
  float value;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [16];
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam000000000864e730 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    auVar9 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e730 = 1;
  }
  uVar3 = auVar9._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_01 = pVVar4->_characters, uVar3 = 0,
     self_01 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar3,auVar9._8_8_);
  }
  List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
  pVStack_50 = pVStack_68;
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    self_00 = pVStack_50;
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
      return;
    }
    if (pVStack_50 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    self_02 = self->body;
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVStack_50,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
LAB_0740db64:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    UVar8 = Transform__get_position(pUVar2,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
    if (self_00->body != (BaseBody *)0x0) {
      pAVar5 = self_00->body->_transform;
      if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0740db64;
      *(float *)(pAVar5 + 0x48) = UVar6.x;
      *(float *)(pAVar5 + 0x4c) = UVar6.y;
    }
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
LAB_0740db60:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    UVar8 = Transform__get_position(pUVar2,(void *)0x0);
    UVar7 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
    if (self_00->body != (BaseBody *)0x0) {
      pAVar5 = self_00->body->_transform;
      if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0740db60;
      *(Unity_Mathematics_float2 *)(pAVar5 + 0x48) = UVar7;
    }
    if (self_02 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar1 = BaseBody__CircleContains(self_02,UVar6.x,UVar7.y,(void *)0x0);
    if (bVar1) {
      value = (float)(*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
      CharacterController__GetDamaged(self_00,value,1,1.0,0,true,self->DamageType,(void *)0x0);
    }
  } while( true );
}


//@@ 0740dbe8 Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$OnHitPlayer

void ShokkAttackGunBeamProjectile__OnHitPlayer
               (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  float value;
  
  value = (float)(*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
  if (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    CharacterController__GetDamaged(player,value,1,1.0,0,true,self->DamageType,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740dc3c Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$Despawn

void ShokkAttackGunBeamProjectile__Despawn
               (Wilson_Objects_Projectiles_ShokkAttackGunBeamProjectile *self,void *a1)

{
  VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  
  self_00 = self->despawnTimer;
  if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self_00,(void *)0x0);
  }
  self->despawnTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->despawnTimer,0);
  EnemyProjectile__Despawn((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0)
  ;
  return;
}


