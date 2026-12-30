//@@ 07a7d29c VampireSurvivors.Objects.Characters.CharacterController$$get_IsIgnoringWalls

bool CharacterController__get_IsIgnoringWalls
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->_tempIgnoreWalls;
}


//@@ 07a7dd58 VampireSurvivors.Objects.Characters.CharacterController$$get_WorldBoxCollider

ArcadeBodyBounds *
CharacterController__get_WorldBoxCollider
          (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->_worldBoxCollider;
}


//@@ 07a7fc8c VampireSurvivors.Objects.Characters.CharacterController$$HandleWalkableArea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool CharacterController__HandleWalkableArea
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  VampireSurvivors_Objects_TilingTileset *self_00;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 UVar8;
  
  if ((bRam0000000008651554 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008651554 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self->_cachedTransform != (UnityEngine_Transform *)0x0)) {
    self_00 = pVVar4->_tilingTileset;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_cachedTransform,(void *)0x0);
    if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
       (UVar8 = Transform__get_position(pUVar2,(void *)0x0),
       self_00 != (VampireSurvivors_Objects_TilingTileset *)0x0)) {
      bVar1 = TilingTileset__IsPointWithinWalkableArea(self_00,UVar8._0_8_,(void *)0x0);
      if (bVar1) {
        if ((self->_cachedTransform == (UnityEngine_Transform *)0x0) ||
           (pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)self->_cachedTransform,(void *)0x0),
           pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_07a7fdd4;
        UVar8 = Transform__get_position(pUVar2,(void *)0x0);
        bVar1 = true;
        (self->_lastWalkablePosition).x = UVar8.x;
        (self->_lastWalkablePosition).y = UVar8.y;
      }
      else {
        UVar7 = self->_lastWalkablePosition;
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar5 = UVar7.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = UVar7.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
        if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
          bVar1 = true;
        }
        else {
          if ((self->_cachedTransform == (UnityEngine_Transform *)0x0) ||
             (pUVar2 = Component__get_transform
                                 ((UnityEngine_Component *)self->_cachedTransform,(void *)0x0),
             pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_07a7fdd4;
          UVar8.z = 0.0;
          UVar8.x = (self->_lastWalkablePosition).x;
          UVar8.y = (self->_lastWalkablePosition).y;
          Transform__set_position(pUVar2,UVar8,(void *)0x0);
          bVar1 = false;
        }
      }
      return bVar1;
    }
  }
LAB_07a7fdd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a80168 VampireSurvivors.Objects.Characters.CharacterController$$LimitMovementInsideWorldSpaceLimits

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__LimitMovementInsideWorldSpaceLimits
               (VampireSurvivors_Objects_Characters_CharacterController *self,
               UnityEngine_Vector2 *movement,void *a2)

{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  Unity_Mathematics_float2 UVar6;
  
  if ((bRam0000000008651556 & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam0000000008651556 = 1;
  }
  if ((self->_worldSpaceMovementLimits).Left.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
    UVar5 = Transform__get_position(pUVar1,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
      (pAVar2->position).x = UVar6.x;
      (pAVar2->position).y = UVar6.y;
    }
    fVar4 = movement->x;
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    if ((UVar6.x + fVar4 * fVar3 < (self->_worldSpaceMovementLimits).Left.value) &&
       ((self->_worldSpaceMovementLimits).Left.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&self->_worldSpaceMovementLimits,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
      UVar5 = Transform__get_position(pUVar1,(void *)0x0);
      UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
        (pAVar2->position).x = UVar6.x;
        (pAVar2->position).y = UVar6.y;
      }
      fVar4 = PauseSystem__get_DeltaTime((void *)0x0);
      movement->x = (fVar3 - UVar6.x) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Right.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
    UVar5 = Transform__get_position(pUVar1,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
      (pAVar2->position).x = UVar6.x;
      (pAVar2->position).y = UVar6.y;
    }
    fVar4 = movement->x;
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    if (((self->_worldSpaceMovementLimits).Right.value < UVar6.x + fVar4 * fVar3) &&
       ((self->_worldSpaceMovementLimits).Right.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Right,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
      UVar5 = Transform__get_position(pUVar1,(void *)0x0);
      UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
        (pAVar2->position).x = UVar6.x;
        (pAVar2->position).y = UVar6.y;
      }
      fVar4 = PauseSystem__get_DeltaTime((void *)0x0);
      movement->x = (fVar3 - UVar6.x) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Bottom.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
    UVar5 = Transform__get_position(pUVar1,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
      pAVar2->position = UVar6;
    }
    fVar4 = movement->y;
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    if ((UVar6.y + fVar4 * fVar3 < (self->_worldSpaceMovementLimits).Bottom.value) &&
       ((self->_worldSpaceMovementLimits).Bottom.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Bottom,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
      UVar5 = Transform__get_position(pUVar1,(void *)0x0);
      UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
        pAVar2->position = UVar6;
      }
      fVar4 = PauseSystem__get_DeltaTime((void *)0x0);
      movement->y = (fVar3 - UVar6.y) / fVar4;
    }
  }
  if ((self->_worldSpaceMovementLimits).Top.hasValue != false) {
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
LAB_07a804f4:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    UVar5 = Transform__get_position(pUVar1,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
      pAVar2->position = UVar6;
    }
    fVar4 = movement->y;
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    if (((self->_worldSpaceMovementLimits).Top.value < UVar6.y + fVar4 * fVar3) &&
       ((self->_worldSpaceMovementLimits).Top.hasValue != false)) {
      fVar3 = Nullable_float___get_Value
                        ((Nullable_float)&(self->_worldSpaceMovementLimits).Top,
                         _MI_Nullable_float__get_Value__);
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_07a804f4;
      UVar5 = Transform__get_position(pUVar1,(void *)0x0);
      UVar6 = float2__op_Implicit(UVar5._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07a804f4;
        pAVar2->position = UVar6;
      }
      fVar4 = PauseSystem__get_DeltaTime((void *)0x0);
      movement->y = (fVar3 - UVar6.y) / fVar4;
    }
  }
  return;
}


//@@ 07a84e38 VampireSurvivors.Objects.Characters.CharacterController$$PMoveSpeed

float CharacterController__PMoveSpeed
                (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  VampireSurvivors_Framework_NumberTypes_EggFloat *eggFloat;
  float fVar1;
  float fVar2;
  
  if (self->_playerStats != (VampireSurvivors_Objects_PlayerModifierStats *)0x0) {
    eggFloat = EggFloat__op_Multiply
                         (self->_playerStats->MoveSpeed,self->MoveSpeedMultiplier,(void *)0x0);
    fVar1 = EggFloat__op_Implicit(eggFloat,(void *)0x0);
    fVar2 = 0.0;
    if (0.0 <= fVar1) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8cf40 VampireSurvivors.Objects.Characters.CharacterController$$ShouldCollideWithWalls

bool CharacterController__ShouldCollideWithWalls
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Data_Characters_Skin *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Framework_ArcanaManager *pVVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam00000000086515b1 & 1) == 0) {
    auVar5 = init_metadata(&GM_TypeInfo);
    bRam00000000086515b1 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar4 = pVVar3->_arcanaManager, pVVar4 == (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(auVar5._0_8_,auVar5._8_8_);
  }
  if (pVVar4[0x174] == (VampireSurvivors_Framework_ArcanaManager)0x0) {
    if (self->_currentCharacterData != (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
      pVVar2 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,(void *)0x0);
      if ((pVVar2 != (VampireSurvivors_Data_Characters_Skin *)0x0) &&
         (pVVar2->passThroughWalls != false)) goto LAB_07a8cf94;
      if (self->_currentCharacterData != (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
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
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->_hasEnemyCollision;
}


//@@ 07a8cfec VampireSurvivors.Objects.Characters.CharacterController$$SetEnemyCollision

void CharacterController__SetEnemyCollision
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool shouldCollide,
               void *a2)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  Group *pGVar2;
  
  if ((bRam00000000086515b2 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam00000000086515b2 = 1;
  }
  pVVar1 = GM_TypeInfo;
  self->_hasEnemyCollision = shouldCollide;
  self_00 = pVVar1->statics->Core;
  if (shouldCollide) {
    if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,(void *)0x0),
       pGVar2 != (Group *)0x0)) {
      Group__add(pGVar2,(PhaserGameObject *)self,(void *)0x0);
      return;
    }
  }
  else if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,(void *)0x0),
          pGVar2 != (Group *)0x0)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8d094 VampireSurvivors.Objects.Characters.CharacterController$$SetIgnoreWallCollision

void CharacterController__SetIgnoreWallCollision
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool ignore,void *a2)

{
  Group *pGVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  if ((bRam00000000086515b3 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam00000000086515b3 = 1;
  }
  if (self->_tempIgnoreWalls == ignore) {
    return;
  }
  self->_tempIgnoreWalls = ignore;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (ignore) {
    if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar2->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0)) &&
       (pGVar1 = *(Group **)(pVVar2->_physicsManager + 0x18), pGVar1 != (Group *)0x0)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,(void *)0x0);
      return;
    }
  }
  else if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar2->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0)) &&
          (pGVar1 = *(Group **)(pVVar2->_physicsManager + 0x18), pGVar1 != (Group *)0x0)) {
    Group__add(pGVar1,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cbf0ac World$$separate

/* WARNING: Removing unreachable block (ram,0x05cbf4e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__separate(World *self,BaseBody *body1,BaseBody *body2,
                    ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,
                    bool overlapOnly,bool intersects,void *a7)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  CallbackContext *a5;
  BaseBody *self_00;
  BaseBody *pBVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ArcadeRect AVar10;
  undefined8 uVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  a5 = callbackContext;
  if ((bRam000000000863611c & 1) == 0) {
    init_metadata(&MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
    init_metadata(&Math_TypeInfo);
    init_metadata(&World_TypeInfo);
    bRam000000000863611c = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar5 = (World_TypeInfo->statics->s_separateMarker).m_Ptr.m_value;
  if (pvVar5 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar5,(void *)0x0);
  }
  if (intersects) {
LAB_05cbf178:
    if (body2 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (body2->_enable != false) {
      if (body1 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if ((((body1->_checkCollision)._data != 0) && ((body2->_checkCollision)._data != 0)) &&
         (uVar3 = func_0x05cb9840(self,body1,body2,0), (uVar3 & 1) != 0)) {
        if (processCallback != (ArcadePhysicsCallback *)0x0) {
          a5 = (processCallback->method).m_value;
          uVar3 = (*(processCallback->invoke_impl).m_value)
                            ((processCallback->method_code).m_value,callbackContext,
                             body1->_gameObject,body2->_gameObject);
          if ((uVar3 & 1) == 0) goto LAB_05cbf3fc;
        }
        if (body1->_isCircle == false) {
          self_00 = body1;
          pBVar4 = body2;
          if (body2->_isCircle != false) goto LAB_05cbf218;
        }
        else {
          self_00 = body2;
          pBVar4 = body1;
          if (body2->_isCircle != false) {
            bVar1 = World__separateCircle(self,body1,body2,overlapOnly,0.0,a5);
            goto LAB_05cbf404;
          }
LAB_05cbf218:
          fVar6 = BaseBody__get_x(self_00,(void *)0x0);
          fVar7 = BaseBody__get_y(self_00,(void *)0x0);
          fVar8 = BaseBody__get_right(self_00,(void *)0x0);
          fVar9 = BaseBody__get_bottom(self_00,(void *)0x0);
          AVar10 = ArcadeRect__FromBounds(fVar6,fVar7,fVar8,fVar9,(void *)0x0);
          uVar11 = AVar10._8_8_;
          fVar7 = AVar10.y;
          fVar8 = (pBVar4->_center).x;
          fVar9 = (pBVar4->_center).y;
          uStack_80 = AVar10._0_8_;
          fVar6 = AVar10.x;
          uStack_78 = uVar11;
          if (fVar7 <= fVar9) {
            fVar6 = ArcadeRect__get_bottom(AVar10,&uStack_80);
            if (fVar9 <= fVar6) goto LAB_05cbf2d8;
            fVar6 = (float)uStack_80;
          }
          if ((fVar8 < fVar6) ||
             (AVar10.y = fVar7, AVar10.x = fVar6, AVar10.width = (float)(int)uVar11,
             AVar10.height = (float)(int)((ulong)uVar11 >> 0x20),
             fVar6 = ArcadeRect__get_right(AVar10,&uStack_80), fVar6 < fVar8)) {
            bVar1 = World__separateCircle(self,body1,body2,overlapOnly,0.0,a5);
            goto LAB_05cbf404;
          }
        }
LAB_05cbf2d8:
        if (overlapOnly) {
          bVar1 = MathUtils__SeparateX(body1,body2,true,self->OVERLAP_BIAS,(void *)0x0);
          bVar2 = MathUtils__SeparateY(body1,body2,true,self->OVERLAP_BIAS,(void *)0x0);
          if (!bVar1 && !bVar2) goto LAB_05cbf3fc;
          if ((body1->_onOverlap != false) || (body2->_onOverlap != false)) {
            EventEmitter__emit_object__object__object__object_
                      ((EventEmitter *)self,5,body1->_gameObject,body2->_gameObject,body1,body2,
                       _MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
          }
        }
        else {
          if (self->_forceX == false) {
            fVar6 = (self->_gravity).y;
            fVar7 = (body1->_gravity).y;
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            if (ABS(fVar6 + fVar7) < ABS((self->_gravity).x + (body1->_gravity).x))
            goto LAB_05cbf39c;
            bVar2 = MathUtils__SeparateY(body1,body2,false,self->TILE_BIAS,(void *)0x0);
            uVar3 = func_0x05cb9840(self,body1,body2,0);
            if ((uVar3 & 1) == 0) {
              bVar1 = false;
            }
            else {
              bVar1 = MathUtils__SeparateX(body1,body2,false,self->TILE_BIAS,(void *)0x0);
            }
          }
          else {
LAB_05cbf39c:
            bVar1 = MathUtils__SeparateX(body1,body2,false,self->OVERLAP_BIAS,(void *)0x0);
            uVar3 = func_0x05cb9840(self,body1,body2,0);
            if ((uVar3 & 1) == 0) {
              bVar2 = false;
            }
            else {
              bVar2 = MathUtils__SeparateY(body1,body2,false,self->OVERLAP_BIAS,(void *)0x0);
            }
          }
          if ((bVar2 == false) && (bVar1 == false)) goto LAB_05cbf3fc;
          if ((body1->_onCollide != false) || (body2->_onCollide != false)) {
            EventEmitter__emit_object__object__object__object_
                      ((EventEmitter *)self,6,body1->_gameObject,body2->_gameObject,body1,body2,
                       _MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
          }
        }
        bVar1 = true;
        goto LAB_05cbf404;
      }
    }
  }
  else {
    if (body1 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (body1->_enable != false) goto LAB_05cbf178;
  }
LAB_05cbf3fc:
  bVar1 = false;
LAB_05cbf404:
  if (pvVar5 != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)pvVar5,(void *)0x0);
  }
  return bVar1;
}


//@@ 05cbf59c World$$separateCircle

/* WARNING: Removing unreachable block (ram,0x05cbfbe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__separateCircle
               (World *self,BaseBody *body1,BaseBody *body2,bool overlapOnly,float bias,void *a5)

{
  BaseBody *pBVar1;
  bool bVar2;
  void *pvVar3;
  float fVar4;
  float fVar8;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 UVar6;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 UVar19;
  ArcadeRect AVar20;
  ArcadeRect self_00;
  ArcadeRect self_01;
  ArcadeRect self_02;
  ArcadeRect self_03;
  ArcadeRect self_04;
  ArcadeRect self_05;
  float fStack_78;
  float fStack_74;
  undefined8 uStack_70;
  void *pvStack_68;
  ulong uVar9;
  ulong uVar10;
  
  if ((bRam000000000863611d & 1) == 0) {
    init_metadata(&MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
    init_metadata(&World_TypeInfo);
    bRam000000000863611d = 1;
  }
  uStack_70 = 0;
  pvStack_68 = (void *)0x0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar3 = (World_TypeInfo->statics->s_separateCircleMarker).m_Ptr.m_value;
  if (pvVar3 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar3,(void *)0x0);
  }
  pvStack_68 = pvVar3;
  MathUtils__GetOverlapX(body1,body2,false,bias,(void *)0x0);
  MathUtils__GetOverlapY(body1,body2,false,bias,(void *)0x0);
  if (body1 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (body2 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (body1->_isCircle == body2->_isCircle) {
    fVar16 = (body1->_halfSize).x;
    AVar20.x = (body2->_halfSize).x;
    UVar18 = body1->_center;
    UVar19 = body2->_center;
    if (cRam00000000086360fd == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360fd = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar4 = UVar19.x - UVar18.x;
    fVar8 = UVar19.y - UVar18.y;
    fVar16 = (fVar16 + AVar20.x) - SQRT(fVar4 * fVar4 + fVar8 * fVar8);
  }
  else {
    if (body2->_isCircle == false) {
      fVar4 = (body2->_position).x;
      fVar8 = (body2->_position).y;
      fVar16 = BaseBody__get_right(body2,(void *)0x0);
      AVar20.x = BaseBody__get_bottom(body2,(void *)0x0);
      AVar20 = ArcadeRect__FromBounds(fVar4,fVar8,fVar16,AVar20.x,(void *)0x0);
      fVar8 = AVar20.height;
      fVar4 = AVar20.width;
      fVar16 = AVar20.y;
    }
    else {
      fVar4 = (body1->_position).x;
      fVar8 = (body1->_position).y;
      fVar16 = BaseBody__get_right(body1,(void *)0x0);
      AVar20.x = BaseBody__get_bottom(body1,(void *)0x0);
      AVar20 = ArcadeRect__FromBounds(fVar4,fVar8,fVar16,AVar20.x,(void *)0x0);
      fVar8 = AVar20.height;
      fVar4 = AVar20.width;
      fVar16 = AVar20.y;
    }
    uVar10 = (ulong)(uint)fVar4;
    uVar9 = (ulong)(uint)fVar16;
    uStack_70 = CONCAT44(fVar8,fVar4);
    pBVar1 = body2;
    if (body1->_isCircle != false) {
      pBVar1 = body1;
    }
    fVar13 = (pBVar1->_center).x;
    fVar12 = (pBVar1->_center).y;
    fVar17 = (pBVar1->_halfSize).x;
    fStack_78 = AVar20.x;
    fStack_74 = fVar16;
    if (fVar16 <= fVar12) {
      self_00.y = fVar16;
      self_00.x = AVar20.x;
      self_00.height = fVar8;
      self_00.width = fVar4;
      self_01.x = ArcadeRect__get_bottom(self_00,&fStack_78);
      AVar20.x = fStack_78;
      fVar16 = 0.0;
      if (self_01.x < fVar12) {
        self_01.y = (undefined4)uVar9;
        self_01.width = (undefined4)uVar10;
        if (fVar13 < fStack_78) {
          self_01.height = fVar8;
          fVar16 = ArcadeRect__get_bottom(self_01,&fStack_78);
          if (cRam00000000086360fd == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam00000000086360fd = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
        }
        else {
          self_04.y = (float)self_01.y;
          self_04.x = self_01.x;
          self_04.height = fVar8;
          self_04.width = (float)self_01.width;
          uVar10 = uVar10 & 0xffffffff;
          uVar9 = uVar9 & 0xffffffff;
          self_05.x = ArcadeRect__get_right(self_04,&fStack_78);
          if (fVar13 <= self_05.x) goto LAB_05cbf940;
          self_05.y = (undefined4)uVar9;
          self_05.width = (undefined4)uVar10;
          self_05.height = fVar8;
          uVar10 = uVar10 & 0xffffffff;
          uVar9 = uVar9 & 0xffffffff;
          AVar20.x = ArcadeRect__get_right(self_05,&fStack_78);
          AVar20.y = (undefined4)uVar9;
          AVar20.width = (undefined4)uVar10;
          AVar20.height = fVar8;
          fVar16 = ArcadeRect__get_bottom(AVar20,&fStack_78);
          if (cRam00000000086360fd == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam00000000086360fd = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
        }
        goto LAB_05cbf92c;
      }
    }
    else {
      if (AVar20.x <= fVar13) {
        self_02.y = fVar16;
        self_02.x = AVar20.x;
        self_02.height = fVar8;
        self_02.width = fVar4;
        self_03.x = ArcadeRect__get_right(self_02,&fStack_78);
        fVar16 = 0.0;
        if (fVar13 <= self_03.x) goto LAB_05cbf940;
        self_03.y = (undefined4)uVar9;
        self_03.width = (undefined4)uVar10;
        self_03.height = fVar8;
        AVar20.x = ArcadeRect__get_right(self_03,&fStack_78);
        fVar16 = fStack_74;
        if (cRam00000000086360fd == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam00000000086360fd = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
      }
      else {
        if (cRam00000000086360fd == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam00000000086360fd = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
      }
LAB_05cbf92c:
      fVar16 = SQRT((AVar20.x - fVar13) * (AVar20.x - fVar13) +
                    (fVar16 - fVar12) * (fVar16 - fVar12)) - fVar17;
    }
LAB_05cbf940:
    fVar16 = -fVar16;
  }
  if (((fVar16 == 0.0) || (overlapOnly)) ||
     ((body1->_immovable != false && (body2->_immovable != false)))) {
    if (fVar16 == 0.0) {
      bVar2 = false;
      goto LAB_05cbfba4;
    }
    if ((body1->_onOverlap != false) || (body2->_onOverlap != false)) {
      EventEmitter__emit_object__object__object__object_
                ((EventEmitter *)self,5,body1->_gameObject,body2->_gameObject,body1,body2,
                 _MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
    }
  }
  else {
    fVar14 = 0.0;
    fVar15 = 0.0;
    AVar20.x = (body1->_center).x;
    fVar8 = (body2->_center).x;
    fVar12 = AVar20.x - fVar8;
    fVar4 = (body1->_center).y;
    fVar17 = (body2->_center).y;
    fVar13 = fVar4 - fVar17;
    fVar12 = SQRT(fVar12 * fVar12 + fVar13 * fVar13);
    if (fVar12 != 0.0) {
      fVar14 = (fVar8 - AVar20.x) / fVar12;
      fVar15 = (fVar17 - fVar4) / fVar12;
    }
    fVar4 = (body1->_velocity).x;
    fVar8 = (body1->_velocity).y;
    AVar20.x = ((fVar14 * fVar4 + fVar15 * fVar8) - (body2->_velocity).x * fVar14) -
               (body2->_velocity).y * fVar15;
    AVar20.x = (AVar20.x + AVar20.x) / (body1->_mass + body2->_mass);
    if (body1->_immovable == false) {
      bVar2 = body2->_immovable != false;
      if (bVar2) {
        AVar20.x = AVar20.x + AVar20.x;
      }
      fVar12 = AVar20.x / body1->_mass;
      fVar17 = fVar16 * 0.5;
      if (bVar2) {
        fVar17 = fVar16;
      }
      UVar18.x = fVar4 - fVar14 * fVar12;
      UVar18.y = fVar8 - fVar15 * fVar12;
      body1->_velocity = UVar18;
      fVar16 = BaseBody__get_x(body1,(void *)0x0);
      fVar4 = fVar14 * (fVar17 + 1e-06);
      BaseBody__set_x(body1,fVar16 - fVar4,(void *)0x0);
      fVar16 = BaseBody__get_y(body1,(void *)0x0);
      fVar8 = fVar15 * (fVar17 + 1e-06);
      BaseBody__set_y(body1,fVar16 - fVar8,(void *)0x0);
      UVar18 = body1->_position;
      UVar19.x = UVar18.x + (body1->_halfSize).x;
      UVar19.y = UVar18.y + (body1->_halfSize).y;
      body1->MinX = UVar18.x;
      body1->MinY = UVar18.y;
      body1->MaxX = UVar18.x + (body1->_size).x;
      body1->MaxY = UVar18.y + (body1->_size).y;
      body1->_center = UVar19;
    }
    else {
      AVar20.x = AVar20.x + AVar20.x;
      fVar4 = (fVar16 + 1e-06) * fVar14;
      fVar8 = (fVar16 + 1e-06) * fVar15;
    }
    if (body2->_immovable == false) {
      AVar20.x = AVar20.x / body2->_mass;
      UVar5.x = (body2->_velocity).x + fVar14 * AVar20.x;
      UVar5.y = (body2->_velocity).y + fVar15 * AVar20.x;
      body2->_velocity = UVar5;
      fVar16 = BaseBody__get_x(body2,(void *)0x0);
      BaseBody__set_x(body2,fVar4 + fVar16,(void *)0x0);
      fVar16 = BaseBody__get_y(body2,(void *)0x0);
      BaseBody__set_y(body2,fVar8 + fVar16,(void *)0x0);
      UVar18 = body2->_position;
      UVar11.x = UVar18.x + (body2->_halfSize).x;
      UVar11.y = UVar18.y + (body2->_halfSize).y;
      body2->MinX = UVar18.x;
      body2->MinY = UVar18.y;
      body2->MaxX = UVar18.x + (body2->_size).x;
      body2->MaxY = UVar18.y + (body2->_size).y;
      body2->_center = UVar11;
    }
    bVar2 = body1->_onCollide;
    UVar6.x = (body1->_velocity).x * (body1->_bounce).x;
    UVar6.y = (body1->_velocity).y * (body1->_bounce).y;
    body1->_velocity = UVar6;
    UVar7.x = (body2->_velocity).x * (body2->_bounce).x;
    UVar7.y = (body2->_velocity).y * (body2->_bounce).y;
    body2->_velocity = UVar7;
    if ((bVar2 != false) || (body2->_onCollide != false)) {
      EventEmitter__emit_object__object__object__object_
                ((EventEmitter *)self,6,body1->_gameObject,body2->_gameObject,body1,body2,
                 _MI_emit_PhaserGameObject__PhaserGameObject__BaseBody__BaseBody___);
    }
  }
  bVar2 = true;
LAB_05cbfba4:
  if (pvStack_68 != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)pvStack_68,(void *)0x0);
  }
  return bVar2;
}


//@@ 05cbff18 World$$circleBodyIntersects

bool World__circleBodyIntersects(World *self,BaseBody *circle,BaseBody *body,void *a3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar8;
  ulong uVar7;
  float fVar9;
  int iVar10;
  int iVar11;
  
  if ((circle != (BaseBody *)0x0) && (body != (BaseBody *)0x0)) {
    fVar1 = (circle->_center).x;
    fVar2 = BaseBody__get_left(body,(void *)0x0);
    fVar3 = BaseBody__get_right(body,(void *)0x0);
    fVar9 = (circle->_center).y;
    fVar4 = BaseBody__get_top(body,(void *)0x0);
    fVar5 = BaseBody__get_bottom(body,(void *)0x0);
    iVar10 = -(uint)(fVar3 < fVar1);
    iVar11 = -(uint)(fVar5 < fVar9);
    iVar6 = -(uint)(0x7f800000 < (uint)ABS(fVar1));
    iVar8 = -(uint)(0x7f800000 < (uint)ABS(fVar9));
    uVar7 = CONCAT44(fVar9,fVar1) ^
            (CONCAT44(fVar9,fVar1) ^ CONCAT44(fVar5,fVar3)) &
            CONCAT17((byte)((uint)iVar11 >> 0x18) | (byte)((uint)iVar8 >> 0x18),
                     CONCAT16((byte)((uint)iVar11 >> 0x10) | (byte)((uint)iVar8 >> 0x10),
                              CONCAT15((byte)((uint)iVar11 >> 8) | (byte)((uint)iVar8 >> 8),
                                       CONCAT14((byte)iVar11 | (byte)iVar8,
                                                CONCAT13((byte)((uint)iVar10 >> 0x18) |
                                                         (byte)((uint)iVar6 >> 0x18),
                                                         CONCAT12((byte)((uint)iVar10 >> 0x10) |
                                                                  (byte)((uint)iVar6 >> 0x10),
                                                                  CONCAT11((byte)((uint)iVar10 >> 8)
                                                                           | (byte)((uint)iVar6 >> 8
                                                                                   ),
                                                                           (byte)iVar10 |
                                                                           (byte)iVar6)))))));
    fVar1 = (float)(uVar7 >> 0x20);
    iVar10 = -(uint)((float)uVar7 < fVar2);
    iVar11 = -(uint)(fVar1 < fVar4);
    iVar6 = -(uint)(0x7f800000 < (uint)ABS((float)uVar7));
    iVar8 = -(uint)(0x7f800000 < (uint)ABS(fVar1));
    uVar7 = uVar7 ^ (uVar7 ^ CONCAT44(fVar4,fVar2)) &
                    CONCAT17((byte)((uint)iVar11 >> 0x18) | (byte)((uint)iVar8 >> 0x18),
                             CONCAT16((byte)((uint)iVar11 >> 0x10) | (byte)((uint)iVar8 >> 0x10),
                                      CONCAT15((byte)((uint)iVar11 >> 8) | (byte)((uint)iVar8 >> 8),
                                               CONCAT14((byte)iVar11 | (byte)iVar8,
                                                        CONCAT13((byte)((uint)iVar10 >> 0x18) |
                                                                 (byte)((uint)iVar6 >> 0x18),
                                                                 CONCAT12((byte)((uint)iVar10 >>
                                                                                0x10) |
                                                                          (byte)((uint)iVar6 >> 0x10
                                                                                ),CONCAT11((byte)((
                                                  uint)iVar10 >> 8) | (byte)((uint)iVar6 >> 8),
                                                  (byte)iVar10 | (byte)iVar6)))))));
    fVar1 = (circle->_center).x - (float)uVar7;
    fVar2 = (circle->_center).y - (float)(uVar7 >> 0x20);
    fVar3 = (circle->_halfSize).x;
    return fVar1 * fVar1 + fVar2 * fVar2 <= fVar3 * fVar3;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc0000 World$$overlap

bool World__overlap(World *self,void *object1,void *object2,ArcadePhysicsCallback *collideCallback,
                   ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,void *a6)

{
  bool bVar1;
  void *in_x7;
  
  bVar1 = World__collideObjects
                    (self,object1,object2,collideCallback,processCallback,callbackContext,true,in_x7
                    );
  return bVar1;
}


//@@ 05cc0764 World$$collide

bool World__collide(World *self,void *object1,void *object2,ArcadePhysicsCallback *collideCallback,
                   ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,void *a6)

{
  bool bVar1;
  void *in_x7;
  
  bVar1 = World__collideObjects
                    (self,object1,object2,collideCallback,processCallback,callbackContext,false,
                     in_x7);
  return bVar1;
}


//@@ 05cc0008 World$$collideObjects

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideObjects
               (World *self,void *object1,void *object2,ArcadePhysicsCallback *collideCallback,
               ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,
               bool overlapOnly,void *a7)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  PhaserArray *pPVar10;
  PhaserArray_c *pPVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  void *pvVar15;
  
  if ((bRam000000000863611f & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&Group_TypeInfo);
    init_metadata(&PhaserArray_TypeInfo);
    bRam000000000863611f = 1;
  }
  if (object1 == (void *)0x0) goto LAB_05cc0760;
  lVar9 = *(long *)object1;
  uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_05cc00d0;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar7 = (undefined8 *)func_0x036c1bd8(object1,_ArcadeColliderType_TypeInfo,0);
LAB_05cc00d0:
  uVar12 = (*(code *)*puVar7)(object1,puVar7[1]);
  if ((uVar12 & 1) != 0) {
    if ((*(byte *)(*(long *)object1 + 0x130) < (byte)Group_TypeInfo->field_0x130) ||
       (*(Group_c **)
         (*(long *)(*(long *)object1 + 200) + (ulong)(byte)Group_TypeInfo->field_0x130 * 8 + -8) !=
        Group_TypeInfo)) goto LAB_05cc0758;
    if (*(int *)((long)object1 + 0x30) == 2) {
      pvVar15 = *(void **)((long)object1 + 0x18);
      object1 = (void *)object_new(PhaserArray_TypeInfo);
      PhaserArray___ctor(object1,pvVar15,(void *)0x0);
    }
  }
  if (object2 != (void *)0x0) {
    lVar9 = *(long *)object2;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_05cc0194;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x036c1bd8(object2,_ArcadeColliderType_TypeInfo,0);
LAB_05cc0194:
    uVar12 = (*(code *)*puVar7)(object2,puVar7[1]);
    if ((uVar12 & 1) != 0) {
      if ((*(byte *)(*(long *)object2 + 0x130) < (byte)Group_TypeInfo->field_0x130) ||
         (*(Group_c **)
           (*(long *)(*(long *)object2 + 200) + (ulong)(byte)Group_TypeInfo->field_0x130 * 8 + -8)
          != Group_TypeInfo)) goto LAB_05cc0398;
      if (*(int *)((long)object2 + 0x30) == 2) {
        pvVar15 = *(void **)((long)object2 + 0x18);
        object2 = (void *)object_new(PhaserArray_TypeInfo);
        PhaserArray___ctor(object2,pvVar15,(void *)0x0);
      }
    }
  }
  if (object1 == (PhaserArray *)0x0) {
LAB_05cc021c:
    pPVar10 = (PhaserArray *)0x0;
    if (object2 == (PhaserArray *)0x0) goto LAB_05cc0254;
LAB_05cc0240:
    if ((byte)((PhaserArray *)object2)->klass->field_0x130 < (byte)PhaserArray_TypeInfo->field_0x130
       ) goto LAB_05cc0254;
    bVar4 = *(PhaserArray_c **)
             (*(long *)&((PhaserArray *)object2)->klass->field_0xc8 +
              (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) == PhaserArray_TypeInfo;
  }
  else {
    if ((byte)((PhaserArray *)object1)->klass->field_0x130 < (byte)PhaserArray_TypeInfo->field_0x130
       ) goto LAB_05cc021c;
    pPVar10 = object1;
    if (*(PhaserArray_c **)
         (*(long *)&((PhaserArray *)object1)->klass->field_0xc8 +
          (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo) {
      pPVar10 = (PhaserArray *)0x0;
    }
    if (object2 != (PhaserArray *)0x0) goto LAB_05cc0240;
LAB_05cc0254:
    bVar4 = false;
  }
  self->_total = 0;
  if ((!bVar4) && (pPVar10 == (PhaserArray *)0x0)) {
    World__collideHandler
              (self,object1,object2,collideCallback,processCallback,callbackContext,overlapOnly,a7);
LAB_05cc029c:
    return 0 < self->_total;
  }
  bVar1 = (bool)(bVar4 ^ 1U);
  if (pPVar10 != (PhaserArray *)0x0) {
    bVar1 = true;
  }
  if (bVar1) {
    bVar1 = false;
    if (pPVar10 != (PhaserArray *)0x0) {
      bVar1 = (bool)(bVar4 ^ 1U);
    }
    if (bVar1) {
      if (object2 == (PhaserArray *)0x0) {
        if (object1 != (PhaserArray *)0x0) {
          pPVar11 = ((PhaserArray *)object1)->klass;
          bVar2 = PhaserArray_TypeInfo->field_0x130;
          if (bVar2 <= (byte)pPVar11->field_0x130) {
            iVar14 = 0;
            while (*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar2 * 8 + -8) ==
                   PhaserArray_TypeInfo) {
              iVar5 = PhaserArray__get_length(object1,(void *)0x0);
              if (iVar5 <= iVar14) goto LAB_05cc029c;
              if (((byte)((PhaserArray *)object1)->klass->field_0x130 <
                   (byte)PhaserArray_TypeInfo->field_0x130) ||
                 (*(PhaserArray_c **)
                   (*(long *)&((PhaserArray *)object1)->klass->field_0xc8 +
                    (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo
                 )) break;
              pvVar15 = PhaserArray__get_Item(object1,iVar14,(void *)0x0);
              World__collideHandler
                        (self,pvVar15,(void *)0x0,collideCallback,processCallback,callbackContext,
                         overlapOnly,a7);
              pPVar11 = ((PhaserArray *)object1)->klass;
              iVar14 = iVar14 + 1;
              bVar2 = PhaserArray_TypeInfo->field_0x130;
              if ((byte)pPVar11->field_0x130 < bVar2) break;
            }
          }
          goto LAB_05cc0758;
        }
      }
      else if (object1 != (PhaserArray *)0x0) {
        pPVar11 = ((PhaserArray *)object1)->klass;
        bVar2 = PhaserArray_TypeInfo->field_0x130;
        if (bVar2 <= (byte)pPVar11->field_0x130) {
          iVar14 = 0;
          while (*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar2 * 8 + -8) ==
                 PhaserArray_TypeInfo) {
            iVar5 = PhaserArray__get_length(object1,(void *)0x0);
            if (iVar5 <= iVar14) goto LAB_05cc029c;
            if (((byte)((PhaserArray *)object1)->klass->field_0x130 <
                 (byte)PhaserArray_TypeInfo->field_0x130) ||
               (*(PhaserArray_c **)
                 (*(long *)&((PhaserArray *)object1)->klass->field_0xc8 +
                  (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo))
            break;
            pvVar15 = PhaserArray__get_Item(object1,iVar14,(void *)0x0);
            pPVar11 = ((PhaserArray *)object1)->klass;
            bVar2 = pPVar11->field_0x130;
            bVar3 = PhaserArray_TypeInfo->field_0x130;
            if (bVar2 < bVar3) break;
            iVar5 = 1;
            while( true ) {
              if ((*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
                   PhaserArray_TypeInfo) || (bVar2 < bVar3)) goto LAB_05cc0758;
              iVar6 = PhaserArray__get_length(object1,(void *)0x0);
              if (iVar6 <= iVar14 + iVar5) break;
              if (iVar5 != 0) {
                if (((byte)((PhaserArray *)object1)->klass->field_0x130 <
                     (byte)PhaserArray_TypeInfo->field_0x130) ||
                   (*(PhaserArray_c **)
                     (*(long *)&((PhaserArray *)object1)->klass->field_0xc8 +
                      (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) !=
                    PhaserArray_TypeInfo)) goto LAB_05cc0758;
                pvVar8 = PhaserArray__get_Item(object1,iVar14 + iVar5,(void *)0x0);
                World__collideHandler
                          (self,pvVar15,pvVar8,collideCallback,processCallback,callbackContext,
                           overlapOnly,a7);
              }
              pPVar11 = ((PhaserArray *)object1)->klass;
              iVar5 = iVar5 + 1;
              bVar2 = pPVar11->field_0x130;
              bVar3 = PhaserArray_TypeInfo->field_0x130;
              if (bVar2 < bVar3) goto LAB_05cc0758;
            }
            pPVar11 = ((PhaserArray *)object1)->klass;
            bVar2 = PhaserArray_TypeInfo->field_0x130;
            iVar14 = iVar14 + 1;
            if ((byte)pPVar11->field_0x130 < bVar2) break;
          }
        }
LAB_05cc0758:
                    /* WARNING: Subroutine does not return */
        throw_cast(object1);
      }
    }
    else if (object1 != (PhaserArray *)0x0) {
      pPVar11 = ((PhaserArray *)object1)->klass;
      bVar2 = PhaserArray_TypeInfo->field_0x130;
      if (bVar2 <= (byte)pPVar11->field_0x130) {
        iVar14 = 0;
        while (*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar2 * 8 + -8) ==
               PhaserArray_TypeInfo) {
          iVar5 = PhaserArray__get_length(object1,(void *)0x0);
          if (iVar5 <= iVar14) goto LAB_05cc029c;
          if (object2 == (PhaserArray *)0x0) goto LAB_05cc0760;
          pPVar11 = ((PhaserArray *)object2)->klass;
          bVar2 = PhaserArray_TypeInfo->field_0x130;
          if ((byte)pPVar11->field_0x130 < bVar2) goto LAB_05cc0398;
          iVar5 = 0;
          while( true ) {
            if (*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
                PhaserArray_TypeInfo) goto LAB_05cc0398;
            iVar6 = PhaserArray__get_length(object2,(void *)0x0);
            if (iVar6 <= iVar14) break;
            if (((byte)((PhaserArray *)object1)->klass->field_0x130 <
                 (byte)PhaserArray_TypeInfo->field_0x130) ||
               (*(PhaserArray_c **)
                 (*(long *)&((PhaserArray *)object1)->klass->field_0xc8 +
                  (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo))
            goto LAB_05cc0758;
            pvVar15 = PhaserArray__get_Item(object1,iVar14,(void *)0x0);
            if (((byte)((PhaserArray *)object2)->klass->field_0x130 <
                 (byte)PhaserArray_TypeInfo->field_0x130) ||
               (*(PhaserArray_c **)
                 (*(long *)&((PhaserArray *)object2)->klass->field_0xc8 +
                  (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo))
            goto LAB_05cc0398;
            pvVar8 = PhaserArray__get_Item(object2,iVar5,(void *)0x0);
            World__collideHandler
                      (self,pvVar15,pvVar8,collideCallback,processCallback,callbackContext,
                       overlapOnly,a7);
            pPVar11 = ((PhaserArray *)object2)->klass;
            iVar5 = iVar5 + 1;
            bVar2 = PhaserArray_TypeInfo->field_0x130;
            if ((byte)pPVar11->field_0x130 < bVar2) goto LAB_05cc0398;
          }
          pPVar11 = ((PhaserArray *)object1)->klass;
          iVar14 = iVar14 + 1;
          bVar2 = PhaserArray_TypeInfo->field_0x130;
          if ((byte)pPVar11->field_0x130 < bVar2) break;
        }
      }
      goto LAB_05cc0758;
    }
  }
  else if (object2 != (PhaserArray *)0x0) {
    pPVar11 = ((PhaserArray *)object2)->klass;
    bVar2 = PhaserArray_TypeInfo->field_0x130;
    if (bVar2 <= (byte)pPVar11->field_0x130) {
      iVar14 = 0;
      while (*(PhaserArray_c **)(*(long *)&pPVar11->field_0xc8 + (ulong)bVar2 * 8 + -8) ==
             PhaserArray_TypeInfo) {
        iVar5 = PhaserArray__get_length(object2,(void *)0x0);
        if (iVar5 <= iVar14) goto LAB_05cc029c;
        if (((byte)((PhaserArray *)object2)->klass->field_0x130 <
             (byte)PhaserArray_TypeInfo->field_0x130) ||
           (*(PhaserArray_c **)
             (*(long *)&((PhaserArray *)object2)->klass->field_0xc8 +
              (ulong)(byte)PhaserArray_TypeInfo->field_0x130 * 8 + -8) != PhaserArray_TypeInfo))
        break;
        pvVar15 = PhaserArray__get_Item(object2,iVar14,(void *)0x0);
        World__collideHandler
                  (self,object1,pvVar15,collideCallback,processCallback,callbackContext,overlapOnly,
                   a7);
        pPVar11 = ((PhaserArray *)object2)->klass;
        iVar14 = iVar14 + 1;
        bVar2 = PhaserArray_TypeInfo->field_0x130;
        if ((byte)pPVar11->field_0x130 < bVar2) break;
      }
    }
LAB_05cc0398:
                    /* WARNING: Subroutine does not return */
    throw_cast(object2);
  }
LAB_05cc0760:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc076c World$$collideHandler

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideHandler
               (World *self,void *object1,void *object2,ArcadePhysicsCallback *collideCallback,
               ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,
               bool overlapOnly,void *a7)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  PhysicsGroup *group1;
  PhysicsGroup *group2;
  PhaserTilemap *tilemapLayer;
  PhaserGameObject *pPVar4;
  Group *group;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam0000000008636120 & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&Group_TypeInfo);
    init_metadata(&PhaserGameObject_TypeInfo);
    init_metadata(&PhaserTilemap_TypeInfo);
    init_metadata(&PhysicsGroup_TypeInfo);
    bRam0000000008636120 = 1;
  }
  if (object1 == (void *)0x0) {
    return false;
  }
  if (object2 == (void *)0x0) {
    return false;
  }
  lVar5 = *(long *)object1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_05cc084c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(object1,_ArcadeColliderType_TypeInfo,1);
LAB_05cc084c:
  lVar5 = (*(code *)*puVar3)(object1,puVar3[1]);
  if (lVar5 == 0) {
    lVar5 = *(long *)object1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_05cc09d0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(object1,_ArcadeColliderType_TypeInfo,0);
LAB_05cc09d0:
    uVar6 = (*(code *)*puVar3)(object1,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      lVar5 = *(long *)object1;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
            goto LAB_05cc0c48;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(object1,_ArcadeColliderType_TypeInfo,2);
LAB_05cc0c48:
      uVar6 = (*(code *)*puVar3)(object1,puVar3[1]);
      if ((uVar6 & 1) == 0) {
        return false;
      }
      tilemapLayer = (PhaserTilemap *)func_0x0323817c(object1,PhaserTilemap_TypeInfo);
      lVar5 = func_0x03235e58(1,_ArcadeColliderType_TypeInfo,object2);
      if (lVar5 != 0) {
        pPVar4 = (PhaserGameObject *)func_0x0323817c(object2,PhaserGameObject_TypeInfo);
        goto LAB_05cc0d08;
      }
      uVar6 = func_0x03235e58(0,_ArcadeColliderType_TypeInfo,object2);
      if ((uVar6 & 1) == 0) {
        return false;
      }
      group = (Group *)func_0x0323817c(object2,Group_TypeInfo);
    }
    else {
      lVar5 = *(long *)object2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_05cc0b44;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(object2,_ArcadeColliderType_TypeInfo,1);
LAB_05cc0b44:
      lVar5 = (*(code *)*puVar3)(object2,puVar3[1]);
      if (lVar5 != 0) {
        if (((byte)PhaserGameObject_TypeInfo->field_0x130 <= *(byte *)(*(long *)object2 + 0x130)) &&
           (*(PhaserGameObject_c **)
             (*(long *)(*(long *)object2 + 200) +
              (ulong)(byte)PhaserGameObject_TypeInfo->field_0x130 * 8 + -8) ==
            PhaserGameObject_TypeInfo)) {
          if (((byte)PhysicsGroup_TypeInfo->field_0x130 <= *(byte *)(*(long *)object1 + 0x130)) &&
             (pPVar4 = object2,
             *(PhysicsGroup_c **)
              (*(long *)(*(long *)object1 + 200) +
               (ulong)(byte)PhysicsGroup_TypeInfo->field_0x130 * 8 + -8) == PhysicsGroup_TypeInfo))
          goto LAB_05cc0bcc;
          goto LAB_05cc0df4;
        }
        goto LAB_05cc0dfc;
      }
      uVar6 = func_0x03235e58(0,_ArcadeColliderType_TypeInfo,object2);
      if ((uVar6 & 1) != 0) {
        group1 = (PhysicsGroup *)func_0x0323817c(object1,PhysicsGroup_TypeInfo);
        group2 = (PhysicsGroup *)func_0x0323817c(object2,PhysicsGroup_TypeInfo);
        World__collideGroupVsGroup
                  (self,group1,group2,collideCallback,processCallback,callbackContext,overlapOnly,a7
                  );
        return false;
      }
      uVar6 = func_0x03235e58(2,_ArcadeColliderType_TypeInfo,object2);
      if ((uVar6 & 1) == 0) {
        return false;
      }
      group = (Group *)func_0x0323817c(object1,Group_TypeInfo);
      tilemapLayer = (PhaserTilemap *)func_0x0323817c(object2,PhaserTilemap_TypeInfo);
    }
    bVar2 = World__collideGroupVsTilemapLayer
                      (self,group,tilemapLayer,collideCallback,processCallback,callbackContext,
                       overlapOnly,a7);
    return bVar2;
  }
  lVar5 = *(long *)object2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_05cc08e8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(object2,_ArcadeColliderType_TypeInfo,1);
LAB_05cc08e8:
  lVar5 = (*(code *)*puVar3)(object2,puVar3[1]);
  if (lVar5 == 0) {
    lVar5 = *(long *)object2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_05cc0a68;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(object2,_ArcadeColliderType_TypeInfo,0);
LAB_05cc0a68:
    uVar6 = (*(code *)*puVar3)(object2,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      lVar5 = *(long *)object2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
            goto LAB_05cc0cbc;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(object2,_ArcadeColliderType_TypeInfo,2);
LAB_05cc0cbc:
      uVar6 = (*(code *)*puVar3)(object2,puVar3[1]);
      if ((uVar6 & 1) == 0) {
        return false;
      }
      tilemapLayer = (PhaserTilemap *)func_0x0323817c(object2,PhaserTilemap_TypeInfo);
      pPVar4 = (PhaserGameObject *)func_0x0323817c(object1,PhaserGameObject_TypeInfo);
LAB_05cc0d08:
      bVar2 = World__collideSpriteVsTilemapLayer
                        (self,pPVar4,tilemapLayer,collideCallback,processCallback,callbackContext,
                         overlapOnly,a7);
      return bVar2;
    }
    if ((*(byte *)(*(long *)object1 + 0x130) < (byte)PhaserGameObject_TypeInfo->field_0x130) ||
       (*(PhaserGameObject_c **)
         (*(long *)(*(long *)object1 + 200) +
          (ulong)(byte)PhaserGameObject_TypeInfo->field_0x130 * 8 + -8) != PhaserGameObject_TypeInfo
       )) goto LAB_05cc0df4;
    if (((byte)PhysicsGroup_TypeInfo->field_0x130 <= *(byte *)(*(long *)object2 + 0x130)) &&
       (pPVar4 = object1, object1 = object2,
       *(PhysicsGroup_c **)
        (*(long *)(*(long *)object2 + 200) + (ulong)(byte)PhysicsGroup_TypeInfo->field_0x130 * 8 +
        -8) == PhysicsGroup_TypeInfo)) {
LAB_05cc0bcc:
      World__collideSpriteVsGroup
                (self,pPVar4,object1,collideCallback,processCallback,callbackContext,overlapOnly,a7)
      ;
      return false;
    }
  }
  else {
    bVar1 = PhaserGameObject_TypeInfo->field_0x130;
    if ((*(byte *)(*(long *)object1 + 0x130) < bVar1) ||
       (*(PhaserGameObject_c **)(*(long *)(*(long *)object1 + 200) + (ulong)bVar1 * 8 + -8) !=
        PhaserGameObject_TypeInfo)) {
LAB_05cc0df4:
                    /* WARNING: Subroutine does not return */
      throw_cast(object1);
    }
    if ((bVar1 <= *(byte *)(*(long *)object2 + 0x130)) &&
       (*(PhaserGameObject_c **)(*(long *)(*(long *)object2 + 200) + (ulong)bVar1 * 8 + -8) ==
        PhaserGameObject_TypeInfo)) {
      bVar2 = World__collideSpriteVsSprite
                        (self,object1,object2,collideCallback,processCallback,callbackContext,
                         overlapOnly,a7);
      return bVar2;
    }
  }
LAB_05cc0dfc:
                    /* WARNING: Subroutine does not return */
  throw_cast(object2);
}


//@@ 05cc0e04 World$$collideSpriteVsSprite

bool World__collideSpriteVsSprite
               (World *self,PhaserGameObject *sprite1,PhaserGameObject *sprite2,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  bool bVar1;
  
  if (sprite1 != (PhaserGameObject *)0x0) {
    if (sprite1->body != (BaseBody *)0x0) {
      if (sprite2 == (PhaserGameObject *)0x0) goto LAB_05cc0e9c;
      if (sprite2->body != (BaseBody *)0x0) {
        bVar1 = World__separate(self,sprite1->body,sprite2->body,processCallback,callbackContext,
                                overlapOnly,false,a7);
        if (bVar1) {
          if (collideCallback != (ArcadePhysicsCallback *)0x0) {
            (*(collideCallback->invoke_impl).m_value)
                      ((collideCallback->method_code).m_value,callbackContext,sprite1,sprite2,
                       (collideCallback->method).m_value);
          }
          self->_total = self->_total + 1;
        }
        return true;
      }
    }
    return false;
  }
LAB_05cc0e9c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc0ea0 World$$collideSpriteVsGroup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideSpriteVsGroup
               (World *self,PhaserGameObject *sprite,PhysicsGroup *group,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  UnityEngine_Object *x;
  bool bVar1;
  int iVar2;
  RBush *self_00;
  void *self_01;
  BaseBody *pBVar3;
  PhysicsGroup *a2;
  BaseBody *body1;
  int index;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  UnityEngine_Object *pUStack_68;
  
  a2 = group;
  if ((bRam0000000008636121 & 1) == 0) {
    init_metadata(&MI_Dictionary_Group__RBush__get_Item__);
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    init_metadata(&MI_List_BaseBody__get_Count__);
    init_metadata(&MI_List_BaseBody__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008636121 = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pUStack_68 = (UnityEngine_Object *)0x0;
  if ((sprite == (PhaserGameObject *)0x0) || (group == (PhysicsGroup *)0x0)) goto LAB_05cc1170;
  body1 = sprite->body;
  iVar2 = Group__get_length((Group *)group,(void *)0x0);
  if (iVar2 == 0) {
    return false;
  }
  if (body1 == (BaseBody *)0x0) {
    return false;
  }
  if (body1->_enable == false) {
    return false;
  }
  if ((body1->_checkCollision)._data == 0) {
    return false;
  }
  if (self->_useTree == false) {
    if (*(int *)&group->_capcoll != 1) {
      if (group->Text != (void *)0x0) {
        HashSet_object___GetEnumerator(group->Text,_MI_HashSet_PhaserGameObject__GetEnumerator__);
        uStack_88 = 0;
        puStack_80 = &uStack_78;
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_78,_MI_Enumerator_PhaserGameObject__MoveNext__);
          x = pUStack_68;
          if (!bVar1) {
            func_0x035eb8e4(&uStack_88);
            return false;
          }
          if (pUStack_68 == (UnityEngine_Object *)0x0) break;
          pBVar3 = pUStack_68[1].m_CachedPtr.m_value;
          if (pBVar3 != (BaseBody *)0x0) {
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar1 = Object__op_Equality(x,(UnityEngine_Object *)sprite,(void *)0x0);
            if (((!bVar1) && (pBVar3->_enable != false)) &&
               (bVar1 = World__separate(self,body1,pBVar3,processCallback,callbackContext,
                                        overlapOnly,false,a7), bVar1)) {
              if (collideCallback != (ArcadePhysicsCallback *)0x0) {
                (*(collideCallback->invoke_impl).m_value)
                          ((collideCallback->method_code).m_value,callbackContext,body1->_gameObject
                           ,pBVar3->_gameObject,(collideCallback->method).m_value);
              }
              self->_total = self->_total + 1;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      goto LAB_05cc1170;
    }
LAB_05cc0fc0:
    self_00 = self->_staticTree;
  }
  else {
    if (*(int *)&group->_capcoll != 0) goto LAB_05cc0fc0;
    if (self->_groupRTrees == (void *)0x0) goto LAB_05cc1170;
    a2 = _MI_Dictionary_Group__RBush__get_Item__;
    self_00 = Dictionary_object__object___get_Item
                        (self->_groupRTrees,group,_MI_Dictionary_Group__RBush__get_Item__);
  }
  if ((self_00 != (RBush *)0x0) &&
     (self_01 = RBush__search(self_00,(RBush_IRectangular *)body1,a2), self_01 != (void *)0x0)) {
    iVar2 = *(int *)((long)self_01 + 0x18);
    if (0 < iVar2) {
      index = 0;
      do {
        pBVar3 = List_object___get_Item(self_01,index,_MI_List_BaseBody__get_Item__);
        if (body1 != pBVar3) {
          if (pBVar3 == (BaseBody *)0x0) goto LAB_05cc1170;
          if (((pBVar3->_enable != false) && ((pBVar3->_checkCollision)._data != 0)) &&
             ((bVar1 = Group__contains((Group *)group,pBVar3->_gameObject,(void *)0x0), bVar1 &&
              (bVar1 = World__separate(self,body1,pBVar3,processCallback,callbackContext,overlapOnly
                                       ,true,a7), bVar1)))) {
            if (collideCallback != (ArcadePhysicsCallback *)0x0) {
              (*(collideCallback->invoke_impl).m_value)
                        ((collideCallback->method_code).m_value,callbackContext,body1->_gameObject,
                         pBVar3->_gameObject,(collideCallback->method).m_value);
            }
            self->_total = self->_total + 1;
          }
        }
        index = index + 1;
      } while (iVar2 != index);
    }
    return false;
  }
LAB_05cc1170:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc1670 World$$collideGroupVsTilemapLayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideGroupVsTilemapLayer
               (World *self,Group *group,PhaserTilemap *tilemapLayer,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  PhaserGameObject *pPStack_68;
  
  if ((bRam0000000008636122 & 1) == 0) {
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    bRam0000000008636122 = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pPStack_68 = (PhaserGameObject *)0x0;
  if (group != (Group *)0x0) {
    iVar2 = Group__get_length(group,(void *)0x0);
    if (iVar2 == 0) {
      bVar3 = false;
    }
    else {
      if (group->children == (void *)0x0) goto LAB_05cc17c0;
      HashSet_object___GetEnumerator(group->children,_MI_HashSet_PhaserGameObject__GetEnumerator__);
      bVar3 = false;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_78,_MI_Enumerator_PhaserGameObject__MoveNext__);
        if (!bVar1) break;
        if (pPStack_68 == (PhaserGameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (pPStack_68->body != (BaseBody *)0x0) {
          bVar1 = World__collideSpriteVsTilemapLayer
                            (self,pPStack_68,tilemapLayer,collideCallback,processCallback,
                             callbackContext,overlapOnly,a7);
          bVar3 = (bool)(bVar1 | bVar3);
        }
      }
      Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_PhaserGameObject__Dispose__);
    }
    return bVar3;
  }
LAB_05cc17c0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc11f0 World$$collideSpriteVsTilemapLayer

/* WARNING: Removing unreachable block (ram,0x05cc1454) */

bool World__collideSpriteVsTilemapLayer
               (World *self,PhaserGameObject *sprite,PhaserTilemap *tilemap,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Array_PhaserTile *bounds;
  void *pvVar5;
  UnityEngine_Tilemaps_Tilemap *x;
  BaseBody *pBVar6;
  void *in_stack_ffffffffffffff78;
  UnityEngine_BoundsInt UStack_80;
  undefined8 uStack_68;
  System_IntPtr *pSStack_60;
  System_IntPtr SStack_58;
  
  if ((bRam0000000008636123 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&World_TypeInfo);
    bRam0000000008636123 = 1;
  }
  SStack_58.m_value = (void *)0x0;
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar5 = (World_TypeInfo->statics->s_spriteVsTilemapMarker).m_Ptr.m_value;
  if (pvVar5 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar5,(void *)0x0);
  }
  pSStack_60 = &SStack_58;
  uStack_68 = 0;
  SStack_58.m_value = pvVar5;
  if (sprite == (PhaserGameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pBVar6 = sprite->body;
  if (pBVar6 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if ((pBVar6->_enable != false) && ((pBVar6->_checkCollision)._data != 0)) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)tilemap,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar1) {
      if (tilemap == (PhaserTilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      x = tilemap->_layer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((((!bVar1) &&
           (bVar1 = PhaserGameObject__get_active((PhaserGameObject *)tilemap,(void *)0x0), bVar1))
          && ((tilemap->_worldBounds).x <= pBVar6->MaxX)) &&
         (((pBVar6->MinX <= (tilemap->_worldBounds).z && ((tilemap->_worldBounds).y <= pBVar6->MaxY)
           ) && (pBVar6->MinY <= (tilemap->_worldBounds).w)))) {
        uVar3 = func_0x05cc883c((pBVar6->_position).x,(pBVar6->_position).y,&tilemap->data,0);
        uVar4 = func_0x05cc883c((pBVar6->_position).x + (pBVar6->_size).x,
                                (pBVar6->_position).y + (pBVar6->_size).y,&tilemap->data,0);
        UStack_80.m_Size.m_X = ((int)uVar4 - (int)uVar3) + 3;
        UStack_80.m_Position.m_X = (int)uVar3 + -1;
        bounds = self->_tileCache;
        UStack_80.m_Position.m_Z = 0;
        iVar2 = (int)((ulong)uVar3 >> 0x20);
        UStack_80.m_Position.m_Y = iVar2 + -1;
        UStack_80.m_Size.m_Y = ((int)((ulong)uVar4 >> 0x20) - iVar2) + 3;
        UStack_80.m_Size.m_Z = 1;
        iVar2 = PhaserTilemap__GetTilesInBounds(tilemap,&UStack_80,bounds,(void *)0x0);
        if (iVar2 != 0) {
          bVar1 = World__collideSpriteVsTilesHandler
                            (self,sprite,(UnityEngine_BoundsInt *)bounds,self->_tileCache,iVar2,
                             tilemap,collideCallback,processCallback,callbackContext,overlapOnly,
                             true,in_stack_ffffffffffffff78);
          goto LAB_05cc1418;
        }
      }
    }
  }
  bVar1 = false;
LAB_05cc1418:
  if (SStack_58.m_value != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)SStack_58.m_value,(void *)0x0);
  }
  return bVar1;
}


//@@ 05cbbb98 World$$collideSpriteVsTilemapLayerFast

/* WARNING: Removing unreachable block (ram,0x05cbbe44) */

void World__collideSpriteVsTilemapLayerFast
               (World *self,PhaserGameObject *sprite,PhaserTilemap *tilemap,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  bool bVar1;
  int iVar2;
  Array_PhaserTile *bounds;
  void *pvVar3;
  BaseBody *pBVar4;
  float fVar5;
  float fVar7;
  ulong uVar6;
  int iVar8;
  ulong uVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 UVar13;
  Unity_Mathematics_float2 UVar14;
  Unity_Mathematics_float2 UVar15;
  Unity_Mathematics_float2 UVar16;
  void *in_stack_ffffffffffffff38;
  UnityEngine_BoundsInt UStack_c0;
  undefined8 uStack_a8;
  System_IntPtr *pSStack_a0;
  System_IntPtr SStack_98;
  
  if ((bRam0000000008636124 & 1) == 0) {
    init_metadata(&World_TypeInfo);
    bRam0000000008636124 = 1;
  }
  SStack_98.m_value = (void *)0x0;
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar3 = (World_TypeInfo->statics->s_spriteVsTilemapFastMarker).m_Ptr.m_value;
  if (pvVar3 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar3,(void *)0x0);
  }
  pSStack_a0 = &SStack_98;
  uStack_a8 = 0;
  SStack_98.m_value = pvVar3;
  if (sprite == (PhaserGameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (tilemap == (PhaserTilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pBVar4 = sprite->body;
  if (pBVar4 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  UVar11 = (tilemap->data).worldpos;
  UVar12 = (tilemap->data).size;
  UVar10 = pBVar4->_position;
  if (cRam00000000086360f4 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam00000000086360f4 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
    bVar1 = cRam00000000086360f4 == '\0';
  }
  else {
    bVar1 = false;
  }
  UVar15 = (tilemap->data).worldpos;
  UVar13 = (tilemap->data).size;
  UVar14 = pBVar4->_position;
  UVar16 = pBVar4->_size;
  if (bVar1) {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam00000000086360f4 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bounds = self->_tileCache;
  UStack_c0.m_Position.m_Z = 0;
  UStack_c0.m_Size.m_Z = 1;
  fVar5 = (float)(int)((UVar10.x - UVar11.x) / UVar12.x);
  fVar7 = (float)(int)((UVar10.y - UVar11.y) / UVar12.y);
  uVar6 = CONCAT44((int)fVar7,(int)fVar5);
  uVar6 = uVar6 ^ (uVar6 ^ 0x8000000080000000) &
                  CONCAT44(-(uint)(fVar7 == INFINITY),-(uint)(fVar5 == INFINITY));
  fVar5 = (float)(int)(((UVar14.x + UVar16.x) - UVar15.x) / UVar13.x);
  fVar7 = (float)(int)(((UVar14.y + UVar16.y) - UVar15.y) / UVar13.y);
  uVar9 = CONCAT44((int)fVar7,(int)fVar5);
  uVar9 = uVar9 ^ (uVar9 ^ 0x8000000080000000) &
                  CONCAT44(-(uint)(fVar7 == INFINITY),-(uint)(fVar5 == INFINITY));
  iVar2 = (int)uVar6;
  iVar8 = (int)(uVar6 >> 0x20);
  UStack_c0.m_Position.m_X = iVar2 + -1;
  UStack_c0.m_Position.m_Y = iVar8 + -1;
  UStack_c0.m_Size.m_X = ((int)uVar9 - iVar2) + 3;
  UStack_c0.m_Size.m_Y = ((int)(uVar9 >> 0x20) - iVar8) + 3;
  iVar2 = PhaserTilemap__GetTilesInBounds(tilemap,&UStack_c0,bounds,(void *)0x0);
  if (iVar2 != 0) {
    World__collideSpriteVsTilesHandler
              (self,sprite,(UnityEngine_BoundsInt *)bounds,self->_tileCache,iVar2,tilemap,
               collideCallback,processCallback,callbackContext,overlapOnly,true,
               in_stack_ffffffffffffff38);
  }
  if (SStack_98.m_value != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)SStack_98.m_value,(void *)0x0);
  }
  return;
}


//@@ 05cc1d44 World$$collideSpriteVsTilesHandler

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideSpriteVsTilesHandler
               (World *self,PhaserGameObject *sprite,UnityEngine_BoundsInt *bounds,void *tiles,
               int tilesCount,PhaserTilemap *tilemapLayer,ArcadePhysicsCallback *collideCallback,
               ArcadePhysicsCallback *processCallback,CallbackContext *callbackContext,
               bool overlapOnly,bool isLayer,void *a11)

{
  bool bVar1;
  bool bVar2;
  undefined8 extraout_x0;
  undefined4 extraout_w1;
  int evt;
  PhaserTilemap *tilemapLayer_00;
  ArcadePhysicsCallback *a8;
  Body *body;
  PhaserTile *tile;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  Unity_Mathematics_float2 UVar6;
  ulong uVar7;
  Unity_Mathematics_float2 UVar8;
  undefined4 in_s3;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  ArcadeRect self_00;
  ArcadeRect self_01;
  undefined1 auVar13 [12];
  ArcadeRect AStack_80;
  ulong uVar9;
  
  tilemapLayer_00 = tilemapLayer;
  a8 = processCallback;
  if ((bRam0000000008636125 & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_emit_PhaserGameObject__PhaserTile__Body___);
    bRam0000000008636125 = 1;
  }
  AStack_80.x = 0.0;
  AStack_80.y = 0.0;
  AStack_80.width = 0.0;
  AStack_80.height = 0.0;
  if (sprite == (PhaserGameObject *)0x0) goto LAB_05cc1ff0;
  body = (Body *)sprite->body;
  if (body == (Body *)0x0) {
LAB_05cc1ddc:
    body = (Body *)0x0;
  }
  else {
    if ((byte)body->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) goto LAB_05cc1ddc;
    if (*(Body_c **)
         (*(long *)&body->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) !=
        Body_TypeInfo) {
      body = (Body *)0x0;
    }
  }
  if (tilemapLayer != (PhaserTilemap *)0x0) {
    AStack_80.x = 0.0;
    AStack_80.y = 0.0;
    AStack_80.width = 0.0;
    AStack_80.height = 0.0;
    if (tilemapLayer->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
      fVar10 = (tilemapLayer->data).size.x;
      UVar12 = GridLayout__get_cellSize((UnityEngine_GridLayout *)tilemapLayer->_layer,(void *)0x0);
      AStack_80._8_8_ = UVar12._0_8_;
      if (tilesCount < 1) {
        bVar4 = false;
      }
      else {
        if (tiles == (void *)0x0) goto LAB_05cc1ff0;
        bVar1 = fVar10 < 0.0;
        lVar3 = 0;
        bVar4 = false;
        do {
          if (*(uint *)((long)tiles + 0x18) <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          tile = *(PhaserTile **)((long)tiles + lVar3 * 8 + 0x20);
          if (tile == (PhaserTile *)0x0) goto LAB_05cc1ff0;
          UVar8 = (tilemapLayer->data).worldpos;
          UVar6 = (tilemapLayer->data).size;
          uVar5 = NEON_scvtf(tile->position,4);
          uVar7 = AStack_80._8_8_ &
                  CONCAT44(-(uint)((int)((uint)bVar1 << 0x1f) < 0),
                           -(uint)((int)((uint)bVar1 << 0x1f) < 0));
          self_00.width = UVar8.x;
          AStack_80.x = (UVar6.x * (float)uVar5 + self_00.width) - (float)uVar7;
          AStack_80.y = (UVar6.y * (float)((ulong)uVar5 >> 0x20) + UVar8.y) - (float)(uVar7 >> 0x20)
          ;
          if (body == (Body *)0x0) goto LAB_05cc1ff0;
          if ((AStack_80.x < body->MaxX) && (self_00.x = body->MaxY, AStack_80.y < self_00.x)) {
            fVar10 = (body->_position).x;
            self_00.y = AStack_80.y;
            self_00.height = (float)in_s3;
            uVar9 = (ulong)UVar8 & 0xffffffff;
            uVar7 = (ulong)(uint)AStack_80.y;
            self_01.x = ArcadeRect__get_right(self_00,&AStack_80);
            if (fVar10 < self_01.x) {
              fVar11 = (body->_position).y;
              self_01.y = (undefined4)uVar7;
              self_01.width = (undefined4)uVar9;
              self_01.height = (float)in_s3;
              fVar10 = ArcadeRect__get_bottom(self_01,&AStack_80);
              auVar13._8_4_ = extraout_w1;
              auVar13._0_8_ = extraout_x0;
              if ((fVar11 < fVar10) &&
                 ((processCallback == (ArcadePhysicsCallback *)0x0 ||
                  (auVar13 = (*(processCallback->invoke_impl).m_value)
                                       ((processCallback->method_code).m_value,callbackContext,
                                        sprite,tilemapLayer,(processCallback->method).m_value),
                  (auVar13._0_8_ & 1) != 0)))) {
                if ((overlapOnly) ||
                   (bVar2 = World__SeparateTile(auVar13._0_8_,auVar13._8_4_,body,tile,&AStack_80,
                                                tilemapLayer_00,self->TILE_BIAS,isLayer,a8), bVar2))
                {
                  self->_total = self->_total + 1;
                  if (collideCallback != (ArcadePhysicsCallback *)0x0) {
                    (*(collideCallback->invoke_impl).m_value)
                              ((collideCallback->method_code).m_value,callbackContext,sprite,tile,
                               (collideCallback->method).m_value);
                  }
                  if ((overlapOnly) && (body->_onOverlap != false)) {
                    evt = 7;
LAB_05cc1f90:
                    tilemapLayer_00 = _MI_emit_PhaserGameObject__PhaserTile__Body___;
                    EventEmitter__emit_object__object__object_
                              ((EventEmitter *)self,evt,sprite,tile,body,
                               _MI_emit_PhaserGameObject__PhaserTile__Body___);
                  }
                  else if (body->_onCollide != false) {
                    evt = 8;
                    goto LAB_05cc1f90;
                  }
                  bVar4 = true;
                }
              }
            }
          }
          lVar3 = lVar3 + 1;
        } while (tilesCount != (int)lVar3);
      }
      return bVar4;
    }
  }
LAB_05cc1ff0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc1ff8 World$$SeparateTile

/* WARNING: Removing unreachable block (ram,0x05cc23b4) */

bool World__SeparateTile(World *self,int i,Body *body,PhaserTile *tile,ArcadeRect *tileWorldRect,
                        PhaserTilemap *tilemapLayer,float tileBias,bool isLayer,void *a8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  float fVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong in_d1;
  undefined4 in_s2;
  float in_s3;
  float fVar12;
  float fVar13;
  float fVar14;
  ArcadeRect self_00;
  ArcadeRect self_01;
  ArcadeRect self_02;
  ArcadeRect self_03;
  ArcadeRect self_04;
  ArcadeRect self_05;
  ulong uVar11;
  
  fVar6 = tileBias;
  if ((bRam0000000008636126 & 1) == 0) {
    fVar6 = (float)init_metadata(&World_TypeInfo,i);
    bRam0000000008636126 = 1;
  }
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    fVar6 = (float)rt_class_init();
  }
  pvVar5 = (World_TypeInfo->statics->s_separateTileMarker).m_Ptr.m_value;
  if (pvVar5 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar5,(void *)0x0);
    fVar6 = extraout_s0;
  }
  fVar12 = tileWorldRect->x;
  fVar13 = tileWorldRect->y;
  self_00.y = (undefined4)in_d1;
  self_00.x = fVar6;
  self_00.height = in_s3;
  self_00.width = (float)in_s2;
  uVar11 = in_d1 & 0xffffffff;
  self_01.x = ArcadeRect__get_right(self_00,tileWorldRect);
  self_01.y = (undefined4)uVar11;
  self_01.height = in_s3;
  self_01.width = (float)in_s2;
  fVar6 = ArcadeRect__get_bottom(self_01,tileWorldRect);
  if (tile == (PhaserTile *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  bVar3 = (tile->_data & 0xcU) != 0;
  bVar4 = (tile->_data & 3U) != 0;
  bVar2 = !isLayer;
  if ((!bVar2 && !bVar3) && (!bVar2 && !bVar4)) {
    bVar2 = false;
    goto LAB_05cc2374;
  }
  if (body == (Body *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  fVar7 = (float)(*body->klass->vt_deltaAbsX)(body,body->klass->mi_deltaAbsX);
  fVar8 = (float)(*body->klass->vt_deltaAbsY)(body,body->klass->mi_deltaAbsY);
  fVar9 = -1.0;
  fVar10 = 1.0;
  if (fVar7 <= fVar8) {
    fVar7 = (float)(*body->klass->vt_deltaAbsX)(body,body->klass->mi_deltaAbsX);
    fVar8 = (float)(*body->klass->vt_deltaAbsY)(body,body->klass->mi_deltaAbsY);
    fVar9 = 0.0;
    fVar10 = 1.0;
    if (fVar7 < fVar8) {
      fVar10 = -1.0;
    }
  }
  if ((body->_dx != 0.0) && ((bVar2 || bVar4 && bVar3) && body->_dy != 0.0)) {
    fVar7 = (body->_position).x;
    fVar9 = BaseBody__get_right((BaseBody *)body,(void *)0x0);
    fVar14 = (body->_position).y;
    fVar10 = BaseBody__get_bottom((BaseBody *)body,(void *)0x0);
    fVar8 = ABS(fVar9 - fVar12);
    fVar9 = ABS(fVar7 - self_01.x);
    fVar7 = ABS(fVar10 - fVar13);
    in_s3 = ABS(fVar14 - fVar6);
    bVar1 = true;
    if (((uint)fVar8 < 0x7f800001) && (bVar1 = false, !NAN(fVar9) && !NAN(fVar8))) {
      bVar1 = fVar9 < fVar8;
    }
    if (!bVar1) {
      fVar9 = fVar8;
    }
    bVar1 = true;
    if (((uint)fVar7 < 0x7f800001) && (bVar1 = false, !NAN(in_s3) && !NAN(fVar7))) {
      bVar1 = in_s3 < fVar7;
    }
    fVar10 = in_s3;
    if (!bVar1) {
      fVar10 = fVar7;
    }
  }
  fVar7 = 0.0;
  if (fVar10 <= fVar9) {
    if ((!bVar2 && !bVar4) ||
       (fVar9 = tileBias,
       fVar7 = MathUtils__TileCheckY(body,tile,fVar13,fVar6,tileBias,isLayer,(void *)0x0),
       fVar7 == 0.0)) {
LAB_05cc2280:
      if (bVar2 || bVar3) {
        fVar9 = MathUtils__TileCheckX(body,tile,fVar12,self_01.x,tileBias,isLayer,(void *)0x0);
        goto LAB_05cc22a8;
      }
LAB_05cc22b0:
      bVar2 = fVar7 != 0.0;
      goto LAB_05cc2374;
    }
    if (tileWorldRect->x < body->MaxX) {
      self_04.x = body->MaxY;
      self_04.y = tileWorldRect->y;
      if (self_04.y < self_04.x) {
        fVar6 = (body->_position).x;
        self_04.height = in_s3;
        self_04.width = fVar9;
        uVar11 = (ulong)(uint)self_04.y;
        self_05.x = ArcadeRect__get_right(self_04,tileWorldRect);
        if ((fVar6 < self_05.x) &&
           (fVar13 = (body->_position).y, self_05.y = (undefined4)uVar11, self_05.height = in_s3,
           self_05.width = fVar9, fVar6 = ArcadeRect__get_bottom(self_05,tileWorldRect),
           fVar13 < fVar6)) goto LAB_05cc2280;
      }
    }
  }
  else {
    fVar9 = 0.0;
    if ((bVar2 || bVar3) &&
       (fVar10 = tileBias,
       fVar9 = MathUtils__TileCheckX(body,tile,fVar12,self_01.x,tileBias,isLayer,(void *)0x0),
       fVar9 != 0.0)) {
      if (tileWorldRect->x < body->MaxX) {
        self_02.x = body->MaxY;
        self_02.y = tileWorldRect->y;
        if (self_02.y < self_02.x) {
          fVar12 = (body->_position).x;
          self_02.height = in_s3;
          self_02.width = fVar10;
          uVar11 = (ulong)(uint)self_02.y;
          self_03.x = ArcadeRect__get_right(self_02,tileWorldRect);
          if ((fVar12 < self_03.x) &&
             (fVar8 = (body->_position).y, self_03.y = (undefined4)uVar11, self_03.height = in_s3,
             self_03.width = fVar10, fVar12 = ArcadeRect__get_bottom(self_03,tileWorldRect),
             fVar8 < fVar12)) goto LAB_05cc2224;
        }
      }
    }
    else {
LAB_05cc2224:
      if (bVar2 || bVar4) {
        fVar7 = MathUtils__TileCheckY(body,tile,fVar13,fVar6,tileBias,isLayer,(void *)0x0);
      }
LAB_05cc22a8:
      if (fVar9 == 0.0) goto LAB_05cc22b0;
    }
  }
  bVar2 = true;
LAB_05cc2374:
  if (pvVar5 != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)pvVar5,(void *)0x0);
  }
  return bVar2;
}


//@@ 05cc2444 World$$TileIntersectsBody

bool World__TileIntersectsBody(World *self,ArcadeRect *tileWorldRect,BaseBody *body,void *a3)

{
  undefined4 in_s2;
  undefined4 in_s3;
  float fVar1;
  ArcadeRect self_00;
  ArcadeRect self_01;
  
  if (body == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (tileWorldRect->x < body->MaxX) {
    self_00.x = body->MaxY;
    self_00.y = tileWorldRect->y;
    if ((self_00.y < self_00.x) &&
       (fVar1 = (body->_position).x, self_00.height = (float)in_s3, self_00.width = (float)in_s2,
       self_01.x = ArcadeRect__get_right(self_00,tileWorldRect), fVar1 < self_01.x)) {
      fVar1 = (body->_position).y;
      self_01.y = self_00.y;
      self_01.height = (float)in_s3;
      self_01.width = (float)in_s2;
      self_00.y = ArcadeRect__get_bottom(self_01,tileWorldRect);
      return fVar1 < self_00.y;
    }
  }
  return false;
}


//@@ 05cc14d4 World$$collideGroupVsGroup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool World__collideGroupVsGroup
               (World *self,PhysicsGroup *group1,PhysicsGroup *group2,
               ArcadePhysicsCallback *collideCallback,ArcadePhysicsCallback *processCallback,
               CallbackContext *callbackContext,bool overlapOnly,void *a7)

{
  bool bVar1;
  int iVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  PhaserGameObject *pPStack_58;
  
  if ((bRam0000000008636127 & 1) == 0) {
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    bRam0000000008636127 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pPStack_58 = (PhaserGameObject *)0x0;
  if ((((group1 != (PhysicsGroup *)0x0) &&
       (iVar2 = Group__get_length((Group *)group1,(void *)0x0), group2 != (PhysicsGroup *)0x0)) &&
      (iVar2 != 0)) && (iVar2 = Group__get_length((Group *)group2,(void *)0x0), iVar2 != 0)) {
    if (group1->Text == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    HashSet_object___GetEnumerator(group1->Text,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_68,_MI_Enumerator_PhaserGameObject__MoveNext__), bVar1) {
      World__collideSpriteVsGroup
                (self,pPStack_58,group2,collideCallback,processCallback,callbackContext,overlapOnly,
                 a7);
    }
    Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_PhaserGameObject__Dispose__);
  }
  return false;
}


//@@ 05cb5920 BaseBody$$updateCenter

void BaseBody__updateCenter(BaseBody *self,void *a1)

{
  Unity_Mathematics_float2 UVar1;
  Unity_Mathematics_float2 UVar2;
  
  UVar1 = self->_position;
  UVar2.x = UVar1.x + (self->_halfSize).x;
  UVar2.y = UVar1.y + (self->_halfSize).y;
  self->MinX = UVar1.x;
  self->MinY = UVar1.y;
  self->MaxX = UVar1.x + (self->_size).x;
  self->MaxY = UVar1.y + (self->_size).y;
  self->_center = UVar2;
  return;
}


//@@ 05cb5958 BaseBody$$processX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BaseBody__processX(BaseBody *self,float x,Nullable_float vx,bool left,bool right,void *a5)

{
  float fVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  int iStack_44;
  Nullable_float NStack_38;
  
  NStack_38 = vx;
  if ((bRam00000000086360d0 & 1) == 0) {
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam00000000086360d0 = 1;
  }
  iStack_44 = 0;
  if (self->_physicsType != 1) {
    fVar2 = (self->_position).y;
    UVar3 = self->_size;
    UVar4 = self->_halfSize;
    fVar1 = (self->_position).x + x;
    (self->_position).x = fVar1;
    self->MinX = fVar1;
    self->MinY = fVar2;
    self->MaxX = fVar1 + UVar3.x;
    self->MaxY = fVar2 + UVar3.y;
    UVar3.y = fVar2 + UVar4.y;
    UVar3.x = fVar1 + UVar4.x;
    self->_center = UVar3;
    if (((ulong)vx & 0xff) != 0) {
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__)
      ;
      (self->_velocity).x = fVar1;
    }
    iStack_44 = (self->_blocked)._data;
    if (left) {
      ArcadeBodyCollision__set_left((ArcadeBodyCollision)(int)&iStack_44,true,(void *)0x0);
    }
    if (right) {
      ArcadeBodyCollision__set_right((ArcadeBodyCollision)(int)&iStack_44,true,(void *)0x0);
    }
  }
  return;
}


//@@ 05cb5a50 BaseBody$$processY

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BaseBody__processY(BaseBody *self,float y,Nullable_float vy,bool up,bool down,void *a5)

{
  float fVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  int iStack_44;
  Nullable_float NStack_38;
  
  NStack_38 = vy;
  if ((bRam00000000086360d1 & 1) == 0) {
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam00000000086360d1 = 1;
  }
  iStack_44 = 0;
  if (self->_physicsType != 1) {
    fVar2 = (self->_position).x;
    UVar3 = self->_size;
    UVar4 = self->_halfSize;
    fVar1 = (self->_position).y + y;
    self->MinX = fVar2;
    self->MinY = fVar1;
    (self->_position).y = fVar1;
    self->MaxX = fVar2 + UVar3.x;
    self->MaxY = fVar1 + UVar3.y;
    UVar3.y = fVar1 + UVar4.y;
    UVar3.x = fVar2 + UVar4.x;
    self->_center = UVar3;
    if (((ulong)vy & 0xff) != 0) {
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__)
      ;
      (self->_velocity).y = fVar1;
    }
    iStack_44 = (self->_blocked)._data;
    if (up) {
      ArcadeBodyCollision__set_up((ArcadeBodyCollision)(int)&iStack_44,true,(void *)0x0);
    }
    if (down) {
      ArcadeBodyCollision__set_down((ArcadeBodyCollision)(int)&iStack_44,true,(void *)0x0);
    }
  }
  return;
}


//@@ 05cb5b48 BaseBody$$setCircle

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BaseBody *
BaseBody__setCircle(BaseBody *self,float radius,Nullable_float offsetX,Nullable_float offsetY,
                   bool worldSpace,void *a5)

{
  void *a1;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  RBush *pRVar3;
  World *pWVar4;
  uint uVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 UVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  Nullable_float NStack_60;
  Nullable_float NStack_58;
  Nullable_float NStack_38;
  
  uVar5 = offsetY._0_4_ & 0xff;
  NStack_58 = offsetY;
  NStack_38 = offsetX;
  if ((bRam00000000086360d2 & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam00000000086360d2 = 1;
  }
  if (worldSpace) {
    if ((self->_gameObject == (PhaserGameObject *)0x0) ||
       (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0),
       pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_05cb5e1c;
    UVar11 = Transform__get_localScale(pUVar2,(void *)0x0);
    if (((ulong)offsetX & 0xff) != 0) {
      if ((self->_gameObject == (PhaserGameObject *)0x0) ||
         (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_05cb5e1c;
      UVar12 = Transform__get_localScale(pUVar2,(void *)0x0);
      if (((ulong)offsetX & 0xff) == 0) {
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
      }
      else {
        NStack_60.hasValue = false;
        NStack_60._1_3_ = 0;
        NStack_60.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_60,offsetX.value / UVar12.x,_MI_Nullable_float___ctor__);
        uVar5 = (uint)NStack_58.hasValue;
        NStack_38 = NStack_60;
      }
    }
    fVar10 = radius / UVar11.x;
    if (uVar5 != 0) {
      if (self->_gameObject == (PhaserGameObject *)0x0) goto LAB_05cb5e1c;
      bVar1 = NStack_58.hasValue;
      fVar6 = NStack_58.value;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_05cb5e1c;
      UVar11 = Transform__get_localScale(pUVar2,(void *)0x0);
      if (bVar1 == false) {
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0.0;
      }
      else {
        NStack_60.hasValue = false;
        NStack_60._1_3_ = 0;
        NStack_60.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_60,fVar6 / UVar11.y,_MI_Nullable_float___ctor__);
        NStack_58 = NStack_60;
      }
    }
  }
  else {
    if (((ulong)offsetX & 0xff) != 0) {
      fVar10 = Nullable_float___get_Value
                         ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
      Nullable_float____ctor((Nullable_float)&NStack_38,fVar10 * 0.01,_MI_Nullable_float___ctor__);
      uVar5 = (uint)NStack_58.hasValue;
    }
    fVar10 = radius * 0.01;
    if (uVar5 != 0) {
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__)
      ;
      Nullable_float____ctor((Nullable_float)&NStack_58,fVar6 * 0.01,_MI_Nullable_float___ctor__);
    }
  }
  if (NStack_38.hasValue == false) {
    Nullable_float____ctor((Nullable_float)&NStack_38,(self->_offset).x,_MI_Nullable_float___ctor__)
    ;
  }
  if (NStack_58.hasValue == false) {
    Nullable_float____ctor((Nullable_float)&NStack_58,(self->_offset).y,_MI_Nullable_float___ctor__)
    ;
  }
  if (fVar10 <= 0.0) {
    self->_isCircle = false;
    return self;
  }
  if ((self->_world != (World *)0x0) && (pRVar3 = self->_world->_staticTree, pRVar3 != (RBush *)0x0)
     ) {
    RBush__remove(pRVar3,(RBush_IRectangular *)self,(void *)0x0,(void *)0x0);
    self->_radius = fVar10;
    (self->_halfSize).x = fVar10;
    (self->_halfSize).y = fVar10;
    self->_isCircle = true;
    a1 = _MI_Nullable_float__get_Value__;
    (self->_size).x = fVar10 + fVar10;
    (self->_size).y = fVar10 + fVar10;
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_38,a1);
    fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    UVar8 = self->_size;
    UVar7 = self->_position;
    pWVar4 = self->_world;
    UVar9.x = UVar7.x + (self->_halfSize).x;
    UVar9.y = UVar7.y + (self->_halfSize).y;
    (self->_offset).x = fVar10;
    (self->_offset).y = -fVar6;
    self->MinX = UVar7.x;
    self->MinY = UVar7.y;
    self->MaxX = UVar7.x + UVar8.x;
    self->MaxY = UVar7.y + UVar8.y;
    self->_center = UVar9;
    if ((pWVar4 != (World *)0x0) && (pRVar3 = pWVar4->_staticTree, pRVar3 != (RBush *)0x0)) {
      RBush__insert(pRVar3,(RBush_IRectangular *)self,(void *)0x0);
      return self;
    }
  }
LAB_05cb5e1c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb5e20 BaseBody$$setOffset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BaseBody * BaseBody__setOffset(BaseBody *self,float x,Nullable_float y,void *a3)

{
  float fVar1;
  Nullable_float NStack_40;
  Nullable_float NStack_38;
  
  NStack_38 = y;
  if ((bRam00000000086360d3 & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam00000000086360d3 = 1;
  }
  if (((ulong)y & 0xff) != 0) {
    if (((ulong)y & 0xff) == 0) {
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
    }
    else {
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_40,y.value * 0.01,_MI_Nullable_float___ctor__);
      NStack_38 = NStack_40;
      if (((ulong)NStack_40 & 0xff) != 0) goto LAB_05cb5ef8;
    }
  }
  Nullable_float____ctor((Nullable_float)&NStack_38,x * 0.01,_MI_Nullable_float___ctor__);
LAB_05cb5ef8:
  fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  (self->_offset).x = x * 0.01;
  (self->_offset).y = -fVar1;
  return self;
}


//@@ 05cb5f28 BaseBody$$setSize

BaseBody *
BaseBody__setSize(BaseBody *self,Nullable_float width,Nullable_float height,bool center,void *a4)

{
  System_NotImplementedException *self_00;
  undefined8 uVar1;
  
  init_method_metadata(&NotImplementedException_TypeInfo,width,height,center);
  self_00 = (System_NotImplementedException *)object_new();
  NotImplementedException___ctor(self_00,(void *)0x0);
  uVar1 = init_method_metadata(&MI_setSize__);
                    /* WARNING: Subroutine does not return */
  throw_exc(self_00,uVar1);
}


//@@ 05cb61a8 Body$$updateBounds

void Body__updateBounds(Body *self,void *a1)

{
  bool bVar1;
  void *a1_00;
  void *in_x2;
  ArcadeTransform *self_00;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  
  if (self->_cachedUnityTransform != (UnityEngine_Transform *)0x0) {
    self_00 = self->_transform;
    bVar1 = Transform__get_hasChanged(self->_cachedUnityTransform,(void *)0x0);
    if (bVar1) {
      if (self_00 != (ArcadeTransform *)0x0) {
        ArcadeTransform__SetFromGameObject(self_00,a1_00);
        UVar2.x = ABS((self_00->scale).x);
        UVar2.y = ABS((self_00->scale).y);
        UVar3.x = UVar2.x * (self->_sourceSize).x;
        UVar3.y = UVar2.y * (self->_sourceSize).y;
        self->_scale = UVar2;
        UVar4.x = UVar3.x * 0.5;
        UVar4.y = UVar3.y * 0.5;
        self->_size = UVar3;
        self->_halfSize = UVar4;
        if (self->_cachedUnityTransform != (UnityEngine_Transform *)0x0) {
          in_x2 = (void *)0x0;
          Transform__set_hasChanged(self->_cachedUnityTransform,false,(void *)0x0);
          goto LAB_05cb6214;
        }
      }
    }
    else if (self_00 != (ArcadeTransform *)0x0) {
LAB_05cb6214:
      ArcadeTransform__UpdateDisplayOrigin(self_00,false,in_x2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb622c Body$$updateFromGameObject

void Body__updateFromGameObject(Body *self,void *a1)

{
  ArcadeTransform *pAVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  
  Body__updateBounds(self,a1);
  pAVar1 = self->_transform;
  if (pAVar1 != (ArcadeTransform *)0x0) {
    UVar2.x = (pAVar1->position).x +
              (pAVar1->scale).x * ((self->_offset).x - (pAVar1->displayOrigin).x);
    UVar2.y = (pAVar1->position).y +
              (pAVar1->scale).y * ((self->_offset).y - (pAVar1->displayOrigin).y);
    UVar3.x = UVar2.x + (self->_halfSize).x;
    UVar3.y = UVar2.y + (self->_halfSize).y;
    self->_position = UVar2;
    self->MinX = UVar2.x;
    self->MinY = UVar2.y;
    self->MaxX = UVar2.x + (self->_size).x;
    self->MaxY = UVar2.y + (self->_size).y;
    self->_center = UVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb627c Body$$resetFlags

void Body__resetFlags(Body *self,bool clear,void *a2)

{
  (self->_blocked)._data = 0;
  self->_embedded = false;
  return;
}


//@@ 05cb6288 Body$$preUpdate

void Body__preUpdate(Body *self,bool willStep,float delta,void *a3)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  Body_UpdateDesynced *pBVar1;
  
  if (willStep) {
    (self->_blocked)._data = 0;
    self->_embedded = false;
  }
  pBVar1 = self->desyncedUpdate;
  if (pBVar1 == (Body_UpdateDesynced *)0x0) {
    Body__updateFromGameObject(self,(void *)(ulong)willStep);
    a2 = extraout_x1_00;
  }
  else {
    (*(pBVar1->invoke_impl).m_value)((pBVar1->method_code).m_value,(pBVar1->method).m_value);
    a2 = extraout_x1;
  }
  if (self->_transform != (ArcadeTransform *)0x0) {
    self->_rotation = (self->_transform->_unityangles).z;
    self->_prev = self->_position;
    self->_prevFrame = self->_position;
    if (willStep) {
      Body__update(self,delta,a2);
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb6318 Body$$update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Body__update(Body *self,float delta,void *a2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  float fVar5;
  float fVar8;
  Unity_Mathematics_float2 UVar6;
  double dVar7;
  Unity_Mathematics_float2 UVar9;
  
  if ((bRam00000000086360d6 & 1) == 0) {
    init_metadata(&MI_getDelegate_WORLD_BOUNDS_EVENT___);
    bRam00000000086360d6 = 1;
  }
  self->_prev = self->_position;
  if (self->_world != (World *)0x0) {
    World__updateMotion(self->_world,self,delta,(void *)0x0);
    cVar2 = cRam00000000086360f2;
    fVar5 = (self->_velocity).x;
    fVar8 = (self->_velocity).y;
    UVar6.x = fVar5 * delta + (self->_position).x;
    UVar6.y = fVar8 * delta + (self->_position).y;
    UVar9.x = UVar6.x + (self->_halfSize).x;
    UVar9.y = UVar6.y + (self->_halfSize).y;
    self->_position = UVar6;
    self->MinX = UVar6.x;
    self->MinY = UVar6.y;
    self->MaxX = UVar6.x + (self->_size).x;
    self->MaxY = UVar6.y + (self->_size).y;
    self->_center = UVar9;
    if (cVar2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360f2 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    dVar7 = (double)func_0x07bc5f80((double)fVar8,(double)fVar5);
    cVar2 = cRam00000000086360fd;
    self->_angle = (float)dVar7;
    pvVar4 = extraout_x1;
    if (cVar2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360fd = '\x01';
      pvVar4 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
      pvVar4 = extraout_x1_01;
    }
    self->_speed = SQRT(fVar5 * fVar5 + fVar8 * fVar8);
    if (((self->_collideWorldBounds != false) &&
        (bVar3 = Body__checkWorldBounds(self,pvVar4), bVar3)) && (self->_onWorldBounds != false)) {
      if (self->_world == (World *)0x0) goto LAB_05cb64dc;
      pvVar4 = EventEmitter__getDelegate_object_
                         ((EventEmitter *)self->_world,1,_MI_getDelegate_WORLD_BOUNDS_EVENT___);
      if (pvVar4 != (void *)0x0) {
        uVar1 = (self->_blocked)._data;
        (**(code **)((long)pvVar4 + 0x18))
                  (*(undefined8 *)((long)pvVar4 + 0x40),self,uVar1 & 1,uVar1 >> 1 & 1,uVar1 >> 2 & 1
                   ,uVar1 >> 3 & 1,*(undefined8 *)((long)pvVar4 + 0x28));
      }
    }
    if (self->_physicsType != 1) {
      self->_dx = (self->_position).x - (self->_prev).x;
      self->_dy = (self->_position).y - (self->_prev).y;
    }
    return;
  }
LAB_05cb64dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb6f00 Body$$setImmovable

Body * Body__setImmovable(Body *self,bool value,void *a2)

{
  self->_immovable = value;
  return self;
}


//@@ 05cb6f10 Body$$setCircle

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BaseBody *
Body__setCircle(Body *self,float radius,Nullable_float offsetX,Nullable_float offsetY,
               bool worldSpace,void *a5)

{
  void *a1;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Nullable_float extraout_x1;
  Nullable_float extraout_x1_00;
  Nullable_float extraout_x1_01;
  Nullable_float extraout_x1_02;
  Nullable_float extraout_x1_03;
  Nullable_float extraout_x1_04;
  Nullable_float extraout_x1_05;
  Nullable_float extraout_x1_06;
  Nullable_float a1_00;
  Nullable_float extraout_x1_07;
  Nullable_float extraout_x1_08;
  Nullable_float extraout_x1_09;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 UVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  Nullable_float NStack_60;
  Nullable_float NStack_58;
  Nullable_float NStack_38;
  
  uVar3 = offsetY._0_4_;
  fVar4 = offsetY.value;
  uVar5 = uVar3 & 0xff;
  a1_00 = offsetX;
  NStack_58 = offsetY;
  NStack_38 = offsetX;
  if ((bRam00000000086360db & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam00000000086360db = 1;
    a1_00 = extraout_x1;
  }
  if (worldSpace) {
    if ((self->_gameObject == (PhaserGameObject *)0x0) ||
       (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0),
       pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_05cb71d4;
    UVar11 = Transform__get_localScale(pUVar2,(void *)0x0);
    a1_00 = extraout_x1_00;
    if (((ulong)offsetX & 0xff) != 0) {
      if ((self->_gameObject == (PhaserGameObject *)0x0) ||
         (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_05cb71d4;
      UVar12 = Transform__get_localScale(pUVar2,(void *)0x0);
      if (((ulong)offsetX & 0xff) == 0) {
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        a1_00 = extraout_x1_01;
      }
      else {
        NStack_60.hasValue = false;
        NStack_60._1_3_ = 0;
        NStack_60.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_60,offsetX.value / UVar12.x,_MI_Nullable_float___ctor__);
        uVar5 = (uint)NStack_58.hasValue;
        a1_00 = extraout_x1_02;
        NStack_38 = NStack_60;
      }
    }
    fVar10 = radius / UVar11.x;
    if (uVar5 != 0) {
      if (self->_gameObject == (PhaserGameObject *)0x0) goto LAB_05cb71d4;
      bVar1 = NStack_58.hasValue;
      fVar6 = NStack_58.value;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self->_gameObject,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_05cb71d4;
      UVar11 = Transform__get_localScale(pUVar2,(void *)0x0);
      if (bVar1 == false) {
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0.0;
        a1_00 = extraout_x1_05;
      }
      else {
        NStack_60.hasValue = false;
        NStack_60._1_3_ = 0;
        NStack_60.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_60,fVar6 / UVar11.y,_MI_Nullable_float___ctor__);
        a1_00 = extraout_x1_06;
        NStack_58 = NStack_60;
      }
    }
  }
  else {
    if (((ulong)offsetX & 0xff) != 0) {
      fVar10 = Nullable_float___get_Value
                         ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
      Nullable_float____ctor((Nullable_float)&NStack_38,fVar10 * 0.01,_MI_Nullable_float___ctor__);
      uVar5 = (uint)NStack_58.hasValue;
      a1_00 = extraout_x1_03;
    }
    fVar10 = radius * 0.01;
    if (uVar5 != 0) {
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__)
      ;
      Nullable_float____ctor((Nullable_float)&NStack_58,fVar6 * 0.01,_MI_Nullable_float___ctor__);
      a1_00 = extraout_x1_04;
    }
  }
  if (NStack_38.hasValue == false) {
    Nullable_float____ctor((Nullable_float)&NStack_38,(self->_offset).x,_MI_Nullable_float___ctor__)
    ;
    a1_00 = extraout_x1_07;
  }
  if (NStack_58.hasValue == false) {
    Nullable_float____ctor((Nullable_float)&NStack_58,(self->_offset).y,_MI_Nullable_float___ctor__)
    ;
    a1_00 = extraout_x1_08;
  }
  if (fVar10 <= 0.0) {
    self->_isCircle = false;
  }
  else {
    fVar6 = fVar10 + fVar10;
    self->_radius = fVar10;
    self->_isCircle = true;
    UVar7.x = (self->_scale).x * fVar6;
    UVar7.y = (self->_scale).y * fVar6;
    (self->_sourceSize).x = fVar6;
    (self->_sourceSize).y = fVar6;
    a1 = _MI_Nullable_float__get_Value__;
    UVar8.x = UVar7.x * 0.5;
    UVar8.y = UVar7.y * 0.5;
    self->_size = UVar7;
    self->_halfSize = UVar8;
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_38,a1);
    fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    UVar8 = self->_size;
    UVar7 = self->_position;
    UVar9.x = UVar7.x + (self->_halfSize).x;
    UVar9.y = UVar7.y + (self->_halfSize).y;
    (self->_offset).x = fVar10;
    (self->_offset).y = -fVar6;
    self->MinX = UVar7.x;
    self->MinY = UVar7.y;
    self->MaxX = UVar7.x + UVar8.x;
    self->MaxY = UVar7.y + UVar8.y;
    self->_center = UVar9;
    a1_00 = extraout_x1_09;
  }
  if (self->_transform != (ArcadeTransform *)0x0) {
    ArcadeTransform__ForceSpriteFetch(self->_transform,(void *)a1_00);
    if (self->_transform != (ArcadeTransform *)0x0) {
      ArcadeTransform__UpdateRendererPosition(self->_transform,true,(void *)CONCAT44(fVar4,uVar3));
      return (BaseBody *)self;
    }
  }
LAB_05cb71d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cb71d8 Body$$setSize

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BaseBody * Body__setSize(Body *self,Nullable_float width,Nullable_float height,bool center,void *a4)

{
  bool bVar1;
  Unity_Mathematics_float2 UVar2;
  char cVar3;
  Nullable_float NVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar5;
  ArcadeSprite *self_00;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 UVar9;
  Unity_Mathematics_float2 UVar10;
  UnityEngine_Rect UVar11;
  Nullable_float NStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  Nullable_float NStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  Nullable_float NStack_58;
  Nullable_float NStack_38;
  
  NStack_58 = height;
  NStack_38 = width;
  if ((bRam00000000086360dc & 1) == 0) {
    init_metadata(&ArcadeSprite_TypeInfo);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_Rect__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI_Nullable_Rect__get_Value__);
    bRam00000000086360dc = 1;
  }
  self_00 = (ArcadeSprite *)self->_gameObject;
  NStack_70.hasValue = false;
  NStack_70._1_3_ = 0;
  NStack_70.value = 0.0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (((ulong)width & 0xff) == 0) {
    if (self_00 == (ArcadeSprite *)0x0) goto LAB_05cb75c8;
    (*self_00->klass->vt_get_frame)(&NStack_88,self_00,self_00->klass->mi_get_frame);
    uStack_68 = uStack_80;
    NStack_70 = NStack_88;
    NVar4 = NStack_70;
    NStack_70.hasValue = NStack_88.hasValue;
    uStack_60 = uStack_78;
    bVar1 = NStack_70.hasValue != false;
    NStack_70 = NVar4;
    if (bVar1) {
      (*self_00->klass->vt_get_frame)(&NStack_88,self_00,self_00->klass->mi_get_frame);
      uStack_68 = uStack_80;
      NStack_70 = NStack_88;
      uStack_60 = uStack_78;
      UVar11 = Nullable_Rect___get_Value((Nullable_int)&NStack_70,_MI_Nullable_Rect__get_Value__);
      Nullable_float____ctor((Nullable_float)&NStack_38,UVar11.m_Width,_MI_Nullable_float___ctor__);
    }
  }
  if (NStack_58.hasValue == false) {
    if (self_00 == (ArcadeSprite *)0x0) goto LAB_05cb75c8;
    (*self_00->klass->vt_get_frame)(&NStack_88,self_00,self_00->klass->mi_get_frame);
    uStack_68 = uStack_80;
    NStack_70 = NStack_88;
    NVar4 = NStack_70;
    NStack_70.hasValue = NStack_88.hasValue;
    uStack_60 = uStack_78;
    bVar1 = NStack_70.hasValue != false;
    NStack_70 = NVar4;
    if (bVar1) {
      (*self_00->klass->vt_get_frame)(&NStack_88,self_00,self_00->klass->mi_get_frame);
      uStack_68 = uStack_80;
      NStack_70 = NStack_88;
      uStack_60 = uStack_78;
      UVar11 = Nullable_Rect___get_Value((Nullable_int)&NStack_70,_MI_Nullable_Rect__get_Value__);
      Nullable_float____ctor((Nullable_float)&NStack_58,UVar11.m_Height,_MI_Nullable_float___ctor__)
      ;
    }
  }
  if (NStack_38.hasValue != false) {
    if (NStack_38.hasValue == false) {
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
    }
    else {
      NStack_88.hasValue = false;
      NStack_88._1_3_ = 0;
      NStack_88.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_88,NStack_38.value * 0.01,_MI_Nullable_float___ctor__);
      NStack_38 = NStack_88;
    }
  }
  if (NStack_58.hasValue != false) {
    if (NStack_58.hasValue == false) {
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0.0;
    }
    else {
      NStack_88.hasValue = false;
      NStack_88._1_3_ = 0;
      NStack_88.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_88,NStack_58.value * 0.01,_MI_Nullable_float___ctor__);
      NStack_58 = NStack_88;
    }
  }
  fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
  cVar3 = cRam00000000086360f4;
  (self->_sourceSize).x = fVar6;
  (self->_sourceSize).y = fVar7;
  UVar10.x = fVar6 * (self->_scale).x;
  UVar10.y = fVar7 * (self->_scale).y;
  self->_size = UVar10;
  pvVar5 = extraout_x1;
  if (cVar3 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
    pvVar5 = extraout_x1_00;
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) &&
     (rt_class_init(), pvVar5 = extraout_x1_01, cRam00000000086360f4 == '\0')) {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360f4 = '\x01';
    pvVar5 = extraout_x1_02;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
    pvVar5 = extraout_x1_03;
  }
  UVar8.x = (float)(int)(UVar10.x * 0.5);
  UVar8.y = (float)(int)(UVar10.y * 0.5);
  UVar10 = self->_position;
  self->MinX = UVar10.x;
  self->MinY = UVar10.y;
  self->MaxX = UVar10.x + (self->_size).x;
  self->MaxY = UVar10.y + (self->_size).y;
  self->_halfSize = UVar8;
  UVar2.y = UVar8.y + UVar10.y;
  UVar2.x = UVar8.x + UVar10.x;
  self->_center = UVar2;
  if (self_00 != (ArcadeSprite *)0x0) {
    if (((byte)ArcadeSprite_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) &&
       (*(ArcadeSprite_c **)
         (*(long *)&self_00->klass->field_0xc8 + (ulong)(byte)ArcadeSprite_TypeInfo->field_0x130 * 8
         + -8) == ArcadeSprite_TypeInfo)) {
      UVar10 = ArcadeSprite__getCenter(self_00,pvVar5);
      pvVar5 = extraout_x1_04;
      if ((center) && ((UVar10.x != 0.0 || (UVar10.y != 0.0)))) {
        if (self_00->body == (BaseBody *)0x0) goto LAB_05cb75c8;
        UVar10 = self_00->body->_size;
        fVar6 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
        fVar7 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
        UVar9.x = (UVar10.x - fVar6) * 0.5;
        UVar9.y = (UVar10.y - fVar7) * -0.5;
        self->_offset = UVar9;
        pvVar5 = extraout_x1_05;
      }
      self->_isCircle = false;
      self->_radius = 0.0;
      if (self->_transform != (ArcadeTransform *)0x0) {
        ArcadeTransform__ForceSpriteFetch(self->_transform,pvVar5);
        if (self->_transform != (ArcadeTransform *)0x0) {
          ArcadeTransform__UpdateRendererPosition(self->_transform,true,(void *)height);
          return (BaseBody *)self;
        }
      }
    }
  }
LAB_05cb75c8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cbae4c StaticBody$$setOffset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BaseBody * StaticBody__setOffset(StaticBody *self,float x,Nullable_float y,void *a3)

{
  void *a1;
  RBush *pRVar1;
  void *a2;
  void *in_x3;
  World *pWVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Nullable_float NStack_28;
  
  NStack_28 = y;
  if ((bRam0000000008636106 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam0000000008636106 = 1;
  }
  if (((ulong)y & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_28,x,_MI_Nullable_float___ctor__);
  }
  if ((self->_world != (World *)0x0) && (pRVar1 = self->_world->_staticTree, pRVar1 != (RBush *)0x0)
     ) {
    a2 = (void *)0x0;
    RBush__remove(pRVar1,(RBush_IRectangular *)self,(void *)0x0,in_x3);
    a1 = _MI_Nullable_float__get_Value__;
    UVar5.x = (self->_position).x - (self->_offset).x;
    UVar5.y = (self->_position).y - (self->_offset).y;
    self->_position = UVar5;
    fVar3 = Nullable_float___get_Value((Nullable_float)&NStack_28,a1);
    pWVar2 = self->_world;
    fVar6 = (self->_position).x + x;
    fVar4 = (self->_position).y - fVar3;
    (self->_offset).x = x;
    (self->_offset).y = -fVar3;
    fVar3 = (self->_size).x;
    fVar8 = (self->_size).y;
    fVar7 = (self->_halfSize).x;
    fVar9 = (self->_halfSize).y;
    (self->_position).x = fVar6;
    (self->_position).y = fVar4;
    self->MinX = fVar6;
    self->MinY = fVar4;
    self->MaxX = fVar6 + fVar3;
    self->MaxY = fVar4 + fVar8;
    (self->_center).x = fVar6 + fVar7;
    (self->_center).y = fVar4 + fVar9;
    if ((pWVar2 != (World *)0x0) && (pRVar1 = pWVar2->_staticTree, pRVar1 != (RBush *)0x0)) {
      RBush__insert(pRVar1,(RBush_IRectangular *)self,a2);
      return (BaseBody *)self;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cbd6c8 World$$update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World__update(World *self,void *a1)

{
  bool bVar1;
  void *self_00;
  bool bVar2;
  void *in_x2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Body *pBStack_48;
  
  if ((bRam0000000008636118 & 1) == 0) {
    init_metadata(&MI_Enumerator_Body__Dispose__);
    init_metadata(&MI_Enumerator_Body__MoveNext__);
    init_metadata(&MI_Enumerator_Body__get_Current__);
    init_metadata(&MI_HashSet_Body__GetEnumerator__);
    init_metadata(&MI_HashSet_Body__get_Count__);
    bRam0000000008636118 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pBStack_48 = (Body *)0x0;
  fVar3 = Time__get_deltaTime((void *)0x0);
  if (self->_isPaused == false) {
    self_00 = self->_bodies;
    if (self_00 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(int *)((long)self_00 + 0x20) != 0) {
      dVar4 = self->_frameTime;
      dVar6 = self->_frameTimeMS * self->_timeScale;
      dVar5 = (double)fVar3 * 1000.0 + self->_elapsed;
      self->_elapsed = dVar5;
      bVar2 = self->_fixedStep == false;
      if (bVar2) {
        self->_elapsed = 0.0;
        dVar4 = (double)fVar3 * 1000.0 * 0.001;
      }
      self->_iteratingOverBodies = true;
      HashSet_object___GetEnumerator(self_00,_MI_HashSet_Body__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Body__MoveNext__),
            bVar1) {
        if (pBStack_48 == (Body *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (pBStack_48->_enable != false) {
          in_x2 = (void *)0x0;
          Body__preUpdate(pBStack_48,bVar2 || dVar6 <= dVar5,(float)dVar4,(void *)0x0);
        }
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Body__Dispose__);
      self->_iteratingOverBodies = false;
      if (!bVar2 && dVar6 > dVar5) goto LAB_05cbd8b8;
      dVar5 = self->_elapsed;
      bVar2 = false;
      while( true ) {
        self->_elapsed = dVar5 - dVar6;
        World__step(self,(float)dVar4,bVar2,in_x2);
LAB_05cbd8b8:
        dVar5 = self->_elapsed;
        if (dVar5 < dVar6) break;
        bVar2 = true;
      }
    }
  }
  return;
}


//@@ 05cbd8dc World$$step

/* WARNING: Removing unreachable block (ram,0x05cbdc78) */
/* WARNING: Removing unreachable block (ram,0x05cbde0c) */
/* WARNING: Removing unreachable block (ram,0x05cbdd20) */
/* WARNING: Removing unreachable block (ram,0x05cbdea4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World__step(World *self,float delta,bool runBodyStep,void *a3)

{
  undefined8 uVar1;
  Body *pBVar2;
  bool bVar3;
  RBush *self_00;
  Body *self_01;
  System_Collections_Generic_List_T_ *self_02;
  long *plVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar5;
  int index;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  Body *pBStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  Body *pBStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  Body *pBStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  Body *pBStack_80;
  
  pvVar5 = (void *)(ulong)runBodyStep;
  if ((bRam0000000008636119 & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Dictionary_Group__RBush__get_Item__);
    init_metadata(&MI_Enumerator_Group__Dispose__);
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_Body__Dispose__);
    init_metadata(&MI_Enumerator_Body__MoveNext__);
    init_metadata(&MI_Enumerator_Group__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_Body__get_Current__);
    init_metadata(&MI_Enumerator_Group__get_Current__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&MI_emit_float___);
    init_metadata(&MI_HashSet_Body__GetEnumerator__);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    init_metadata(&MI_HashSet_Body__get_Count__);
    init_metadata(&MI_List_Group__GetEnumerator__);
    init_metadata(&MI_List_Collider__get_Count__);
    init_metadata(&MI_List_Collider__get_Item__);
    init_metadata(&PhysicsGroup_TypeInfo);
    init_metadata(&MI_Method_ProcessQueue_Collider__Update__);
    init_metadata(&VSDebug_TypeInfo);
    bRam0000000008636119 = 1;
    pvVar5 = extraout_x1;
  }
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  pBStack_80 = (Body *)0x0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  pBStack_a0 = (Body *)0x0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  pBStack_c0 = (Body *)0x0;
  if (self->_bodies != (void *)0x0) {
    if (runBodyStep) {
      self->_iteratingOverBodies = true;
      HashSet_object___GetEnumerator(self->_bodies,_MI_HashSet_Body__GetEnumerator__);
      puStack_88 = puStack_e0;
      uStack_90 = uStack_e8;
      pBStack_80 = pBStack_d8;
      uStack_e8 = 0;
      while (bVar3 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_Body__MoveNext__),
            bVar3) {
        if (pBStack_80 == (Body *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (pBStack_80->_enable != false) {
          Body__update(pBStack_80,delta,(void *)0x0);
        }
      }
      Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_Body__Dispose__);
      self->_iteratingOverBodies = false;
      pvVar5 = extraout_x1_00;
      puStack_e0 = &uStack_90;
    }
    World__UpdateGroups(self,pvVar5);
    if (self->_useTree != false) {
      if (self->_groupsWithRTrees == (List_System_Text_RegularExpressions_Group *)0x0)
      goto LAB_05cbddf4;
      List_object___GetEnumerator(self->_groupsWithRTrees,_MI_List_Group__GetEnumerator__);
      pBStack_a0 = pBStack_d8;
      puStack_a8 = puStack_e0;
      uStack_b0 = uStack_e8;
      while (uVar1 = uStack_e8,
            bVar3 = Enumerator_object___MoveNext((int)&uStack_b0,_MI_Enumerator_Group__MoveNext__),
            pBVar2 = pBStack_a0, bVar3) {
        if (pBStack_a0 != (Body *)0x0) {
          if (((byte)pBStack_a0->klass->field_0x130 < (byte)PhysicsGroup_TypeInfo->field_0x130) ||
             (*(PhysicsGroup_c **)
               (*(long *)&pBStack_a0->klass->field_0xc8 +
                (ulong)(byte)PhysicsGroup_TypeInfo->field_0x130 * 8 + -8) != PhysicsGroup_TypeInfo))
          {
                    /* WARNING: Subroutine does not return */
            throw_cast(pBStack_a0);
          }
        }
        if (self->_groupRTrees == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar5 = _MI_Dictionary_Group__RBush__get_Item__;
        self_00 = Dictionary_object__object___get_Item
                            (self->_groupRTrees,pBStack_a0,_MI_Dictionary_Group__RBush__get_Item__);
        if (pBVar2 == (Body *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(int *)&pBVar2->_world == 1) {
          if (self->_reloadStaticTrees != false) {
            if (*(void **)&pBVar2->MaxX == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            HashSet_object___GetEnumerator
                      (*(void **)&pBVar2->MaxX,_MI_HashSet_PhaserGameObject__GetEnumerator__);
            uStack_e8 = 0;
            puStack_c8 = puStack_e0;
            uStack_d0 = uVar1;
            pBStack_c0 = pBStack_d8;
            while (bVar3 = Enumerator_object___MoveNext
                                     ((int)&uStack_d0,_MI_Enumerator_PhaserGameObject__MoveNext__),
                  bVar3) {
              if (pBStack_c0 == (Body *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              self_01 = (Body *)pBStack_c0->_transform;
              if (self_01 == (Body *)0x0) {
LAB_05cbdcb8:
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              if (((byte)self_01->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) ||
                 (*(Body_c **)
                   (*(long *)&self_01->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) != Body_TypeInfo))
              goto LAB_05cbdcb8;
              pvVar5 = (void *)0x0;
              Body__preUpdate(self_01,true,delta,(void *)0x0);
            }
            Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_PhaserGameObject__Dispose__);
            if (self_00 == (RBush *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            RBush__clear(self_00,a1_00);
            RBush__load(self_00,*(void **)&pBVar2->MaxX,pvVar5);
            if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            VSDebug__ClearStaticBodies((void *)0x0);
            puStack_e0 = &uStack_d0;
          }
        }
        else {
          if (self_00 == (RBush *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          RBush__clear(self_00,a1);
          RBush__load(self_00,*(void **)&pBVar2->MaxX,pvVar5);
        }
      }
      Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_Group__Dispose__);
      self->_reloadStaticTrees = false;
    }
    if ((self->_colliders != (ProcessQueue_T_ *)0x0) &&
       (self_02 = ProcessQueue_object___Update
                            (self->_colliders,_MI_Method_ProcessQueue_Collider__Update__),
       self_02 != (System_Collections_Generic_List_T_ *)0x0)) {
      pvVar5 = extraout_x1_01;
      if (0 < *(int *)&self_02[3]._syncRoot) {
        index = 0;
        do {
          plVar4 = List_object___get_Item(self_02,index,_MI_List_Collider__get_Item__);
          if (plVar4 == (long *)0x0) goto LAB_05cbddf4;
          pvVar5 = extraout_x1_02;
          if ((char)plVar4[4] != '\0') {
            (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
            pvVar5 = extraout_x1_03;
          }
          index = index + 1;
        } while (index < *(int *)&self_02[3]._syncRoot);
      }
      World__UpdateGroups(self,pvVar5);
      EventEmitter__emit_float_((EventEmitter *)self,4,delta,_MI_emit_float___);
      self->_stepsLastFrame = self->_stepsLastFrame + 1;
      return;
    }
  }
LAB_05cbddf4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cbdf04 World$$UpdateGroups

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World__UpdateGroups(World *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Group *pGStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000863611a & 1) == 0) {
    init_metadata(&MI_Dictionary_Group__RBush__GetEnumerator__);
    init_metadata(&MI_Enumerator_Group__RBush__Dispose__);
    init_metadata(&MI_Enumerator_Group__RBush__MoveNext__);
    init_metadata(&MI_Enumerator_Group__RBush__get_Current__);
    init_metadata(&MI_KeyValuePair_Group__RBush__get_Key__);
    bRam000000000863611a = 1;
    a1 = extraout_x1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  pGStack_40 = (Group *)0x0;
  if (self->_groupRTrees != (void *)0x0) {
    Dictionary_object__object___GetEnumerator
              (self->_groupRTrees,_MI_Dictionary_Group__RBush__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object__object___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_Group__RBush__MoveNext__);
      if (!bVar1) {
        Enumerator_object__object___Dispose((int)&uStack_50,_MI_Enumerator_Group__RBush__Dispose__);
        return;
      }
      if (pGStack_40 == (Group *)0x0) break;
      Group__UpdateHashSetElements(pGStack_40,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 05cbfcd0 World$$intersects

/* WARNING: Removing unreachable block (ram,0x05cbfea4) */

bool World__intersects(World *self,BaseBody *body1,BaseBody *body2,void *a3)

{
  byte bVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000863611e & 1) == 0) {
    init_metadata(&World_TypeInfo);
    bRam000000000863611e = 1;
  }
  if (*(int *)&World_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar2 = (World_TypeInfo->statics->s_intersectsMarker).m_Ptr.m_value;
  if (pvVar2 != (void *)0x0) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar2,(void *)0x0);
  }
  if (body1 == body2) {
    bVar1 = 0;
  }
  else {
    if (body1 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (body1->_isCircle == false) {
      if (body2 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (body2->_isCircle == false) {
        fVar3 = BaseBody__get_right(body1,(void *)0x0);
        if (((fVar3 <= (body2->_position).x) ||
            (fVar3 = BaseBody__get_bottom(body1,(void *)0x0), fVar3 <= (body2->_position).y)) ||
           (fVar4 = (body1->_position).x, fVar3 = BaseBody__get_right(body2,(void *)0x0),
           fVar3 <= fVar4)) {
          bVar1 = 0;
        }
        else {
          fVar4 = (body1->_position).y;
          fVar3 = BaseBody__get_bottom(body2,(void *)0x0);
          bVar1 = fVar4 < fVar3;
        }
      }
      else {
        bVar1 = func_0x05cc8754(self,body2,body1,0);
      }
    }
    else {
      if (body2 == (BaseBody *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (body2->_isCircle == false) {
        bVar1 = func_0x05cc8754(self,body1,body2,0);
      }
      else {
        fVar3 = (body2->_center).x - (body1->_center).x;
        fVar4 = (body2->_center).y - (body1->_center).y;
        fVar5 = (body1->_halfSize).x + (body2->_halfSize).y;
        bVar1 = fVar3 * fVar3 + fVar4 * fVar4 <= fVar5 * fVar5;
      }
    }
  }
  if (pvVar2 != (void *)0x0) {
    ProfilerUnsafeUtility__EndSample((int)pvVar2,(void *)0x0);
  }
  return (bool)(bVar1 & 1);
}


