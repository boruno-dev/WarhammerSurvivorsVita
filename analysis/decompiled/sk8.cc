//@@ 076d960c VampireSurvivors.Objects.Explosion40K$$add_OnCharacterControllerGetDamage
void Explosion40K__add_OnCharacterControllerGetDamage
               (Explosion40K *self,void *value,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  long lVar4;
  System_Delegate *a;
  a = self->OnCharacterControllerGetDamage;
  do {
    pSVar3 = Delegate__Combine(a,value,NULL);
    uVar1 = _Action_CharacterController__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0x03688228(pSVar3,_Action_CharacterController__TypeInfo);
      if (lVar4 == 0) {
        throw_cast(pSVar3,uVar1);
      }
    }
    pSVar3 = (System_Delegate *)func_0x036c1404(&self->OnCharacterControllerGetDamage,lVar4,a);
    bVar2 = pSVar3 != a;
    a = pSVar3;
  } while (bVar2);
  return;
}
//@@ 076d96bc VampireSurvivors.Objects.Explosion40K$$remove_OnCharacterControllerGetDamage
void Explosion40K__remove_OnCharacterControllerGetDamage
               (Explosion40K *self,void *value,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  long lVar4;
  System_Delegate *source;
  source = self->OnCharacterControllerGetDamage;
  do {
    pSVar3 = Delegate__Remove(source,value,NULL);
    uVar1 = _Action_CharacterController__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0x03688228(pSVar3,_Action_CharacterController__TypeInfo);
      if (lVar4 == 0) {
        throw_cast(pSVar3,uVar1);
      }
    }
    pSVar3 = (System_Delegate *)func_0x036c1404(&self->OnCharacterControllerGetDamage,lVar4,source);
    bVar2 = pSVar3 != source;
    source = pSVar3;
  } while (bVar2);
  return;
}
//@@ 076d976c VampireSurvivors.Objects.Explosion40K$$add_OnDespawn
void Explosion40K__add_OnDespawn
               (Explosion40K *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  a = self->OnDespawn;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnDespawn,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 076d9808 VampireSurvivors.Objects.Explosion40K$$remove_OnDespawn
void Explosion40K__remove_OnDespawn
               (Explosion40K *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  source = self->OnDespawn;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnDespawn,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 076d98a4 VampireSurvivors.Objects.Explosion40K$$Construct
void Explosion40K__Construct
               (Explosion40K *self,
               PlayerOptions *playerOptions,void *a2)
{
  self->_playerOptions = playerOptions;
  return;
}
//@@ 076d98ac VampireSurvivors.Objects.Explosion40K$$Awake
void Explosion40K__Awake(Explosion40K *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Vector3 UVar2;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar1;
  if ((self->_SpriteAnimation != NULL) &&
     (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_SpriteAnimation,NULL)
     , pUVar1 != NULL)) {
    UVar2 = Transform__get_localScale(pUVar1,NULL);
    self->_startingScaleX = UVar2.x;
    return;
  }
  throw_null();
}
//@@ 076d9904 VampireSurvivors.Objects.Explosion40K$$OnDrawGizmosSelected
void Explosion40K__OnDrawGizmosSelected(Explosion40K *self,void *a1)
{
  UnityEngine_Vector3 center;
  UnityEngine_Color value;
  UnityEngine_Vector2 UVar1;
  if (self->_circleArea == NULL) {
    return;
  }
  value.b = 0.0;
  value.a = 1.0;
  value.r = 1.0;
  value.g = 0.0;
  Gizmos__set_color(value,NULL);
  if (self->_circleArea != NULL) {
    UVar1 = Circle__get_Position(self->_circleArea,NULL);
    center.x = UVar1.x;
    if (self->_circleArea != NULL) {
      center.y = (undefined4)((ulong)UVar1 >> 0x20);
      center.z = 0.0;
      Gizmos__DrawWireSphere(center,self->_circleArea->_radius,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076d9964 VampireSurvivors.Objects.Explosion40K$$Init
void Explosion40K__Init(Explosion40K *self,float damage,float radius,
                       int sfxType,int damageType,void *a5)
{
  Nullable_int NVar1;
  Tools_RenderingExtensions_c *pVVar2;
  System_String *key;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  Geom_Circle *self_00;
  void *pvVar5;
  System_Action *self_01;
  SpriteAnimation *pVVar6;
  FrameAnimationData **ppVVar7;
  FrameAnimationData *self_02;
  undefined4 in_register_00005024;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  Nullable_int NStack_60;
  UnityEngine_Transform *pUStack_58;
  undefined8 uStack_48;
  pVVar2 = RenderingExtensions_TypeInfo;
  self->_damage = damage;
  self->_damageType = damageType;
  self->_hasHit = false;
  self->_isDespawning = false;
  self->_radius = radius / 100.0;
  pVVar6 = self->_SpriteAnimation;
  fVar8 = self->_startingScaleX;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  fVar8 = (radius / 100.0) * fVar8;
  RenderingExtensions__SetScale_object_(pVVar6,fVar8 + fVar8,_MI_SetScale_SpriteAnimation___);
  if ((self->_cachedTransform != NULL) &&
     (pUVar4 = Component__get_transform((UnityEngine_Component *)self->_cachedTransform,NULL)
     , pUVar4 != NULL)) {
    UVar9 = Transform__get_position(pUVar4,NULL);
    fVar8 = self->_radius;
    self_00 = (Geom_Circle *)
              object_new(UVar9.x,CONCAT44(in_register_00005024,UVar9.y),UVar9.z,Circle_TypeInfo);
    Circle___ctor(self_00,UVar9.x,UVar9.y,fVar8,NULL);
    self->_circleArea = self_00;
    if (self->_SpriteAnimation != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_SpriteAnimation,
                 _STR__Explode_,NULL);
      key = _STR__Explode_;
      pVVar6 = self->_SpriteAnimation;
      if (pVVar6 != NULL) {
        if (cRam0000000008647435 == '\0') {
          cRam0000000008647435 = '\x01';
        }
        pvVar5 = pVVar6->_animations;
        NStack_60.hasValue = false;
        NStack_60._1_3_ = 0;
        NStack_60.value = 0;
        if (pvVar5 != NULL) {
          bVar3 = Dictionary_object__object___TryGetValue
                            (pvVar5,key,&NStack_60,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          NVar1 = NStack_60;
          if (!bVar3) {
            NVar1.hasValue = false;
            NVar1._1_3_ = 0;
            NVar1.value = 0;
          }
          ppVVar7 = &self->_animData;
          *ppVVar7 = (FrameAnimationData *)NVar1;
          self_02 = *ppVVar7;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_TriggerDespawnTimer__,NULL);
          if (self_02 != NULL) {
            FrameAnimationData__AddCompletionCallback(self_02,self_01,NULL);
            if (sfxType == 0) {
              return;
            }
            pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar5,NULL);
            uStack_48 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
            if (pvVar5 != NULL) {
              *(undefined8 *)((long)pvVar5 + 0x14) = uStack_48;
              fVar8 = Random__get_value(NULL);
              *(float *)((long)pvVar5 + 0x20) = (fVar8 + -0.5) * 500.0;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                UVar9 = Transform__get_position(pUVar4,NULL);
                NStack_60.hasValue = false;
                NStack_60._1_3_ = 0;
                NStack_60.value = 0;
                pUStack_58 = NULL;
                Nullable_Vector3____ctor
                          ((Nullable_int)&NStack_60,UVar9,_MI_Nullable_Vector3___ctor__);
                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                }
                SoundManager__PlaySound(sfxType,pvVar5,150.0,3,0.0,NStack_60,pUStack_58,NULL)
                ;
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
//@@ 076d9c9c VampireSurvivors.Objects.Explosion40K$$SetDepthPlease
void Explosion40K__SetDepthPlease(Explosion40K *self,float depth,void *a2)
{
  return;
}
//@@ 076d9ca0 VampireSurvivors.Objects.Explosion40K$$DoUpdate
void Explosion40K__DoUpdate(Explosion40K *self,void *a1)
{
  int iVar1;
  CharacterController *self_00;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  GameManager *pVVar3;
  void *pvVar4;
  Geom_Circle *pVVar5;
  long in_d1;
  uint uVar6;
  undefined8 in_d2;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Color colour;
  undefined8 uStack_88;
  undefined8 uStack_80;
  CharacterController *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  CharacterController *pVStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pVStack_60 = NULL;
  if ((self->_hasHit != false) || (self->_isDespawning != false)) {
    return;
  }
  if (self->_animData != NULL) {
    iVar1 = self->_animData->_frameIndex;
    if (iVar1 < (self->_activeCollisionFrameRange).m_X) {
      return;
    }
    if ((self->_activeCollisionFrameRange).m_Y < iVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (self_01 = pVVar3->_characters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      pVStack_60 = pVStack_78;
      while( true ) {
        uVar7 = (undefined4)((ulong)in_d2 >> 0x20);
        uVar6 = (uint)((ulong)in_d1 >> 0x20);
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_60;
        if (!bVar2) break;
        if (pVStack_60 == NULL) {
          throw_null();
        }
        pVVar5 = self->_circleArea;
        self_02 = Component__get_transform((UnityEngine_Component *)pVStack_60,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        UVar11 = Transform__get_position(self_02,NULL);
        in_d2 = CONCAT44(uVar7,UVar11.z);
        if (pVVar5 == NULL) {
          throw_null(UVar11.x,CONCAT44(uVar6,UVar11.y),in_d2);
        }
        in_d1 = (ulong)uVar6 << 0x20;
        bVar2 = Circle__Contains(pVVar5,UVar11._0_8_,NULL);
        if (bVar2) {
          self->_hasHit = true;
          in_d1 = 0;
          CharacterController__GetDamaged
                    (self_00,self->_damage,1,1.0,0,true,self->_damageType,NULL);
          pvVar4 = self->OnCharacterControllerGetDamage;
          if (pvVar4 != NULL) {
            (**(code **)((long)pvVar4 + 0x18))
                      (*(undefined8 *)((long)pvVar4 + 0x40),self_00,
                       *(undefined8 *)((long)pvVar4 + 0x28));
          }
        }
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
      pVVar5 = self->_circleArea;
      if (pVVar5 != NULL) {
        fVar8 = pVVar5->_x;
        fVar9 = pVVar5->_y;
        fVar10 = self->_radius;
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        colour.b = 0.0;
        colour.a = 1.0;
        colour.r = 1.0;
        colour.g = 0.0;
        VSDebug__DrawDebugCircle((double)fVar8,(double)fVar9,(double)fVar10,colour,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076d9f40 VampireSurvivors.Objects.Explosion40K$$IsInActiveCollisionFrameRange
bool Explosion40K__IsInActiveCollisionFrameRange
               (Explosion40K *self,void *a1)
{
  int iVar1;
  if (self->_animData == NULL) {
    throw_null();
  }
  iVar1 = self->_animData->_frameIndex;
  if (iVar1 < (self->_activeCollisionFrameRange).m_X) {
    return false;
  }
  return iVar1 <= (self->_activeCollisionFrameRange).m_Y;
}
//@@ 076d9f78 VampireSurvivors.Objects.Explosion40K$$TriggerDespawnTimer
void Explosion40K__TriggerDespawnTimer(Explosion40K *self,void *a1)
{
  bool bVar1;
  void *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar2;
  System_Action *pSVar3;
  SpriteAnimation *pVVar4;
  FrameAnimationData *pVStack_28;
  if ((bRam000000000864fc6e & 1) == 0) {
    bRam000000000864fc6e = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->_SpriteAnimation;
  self->_isDespawning = true;
  pvVar2 = _STR__Explode_;
  if (pVVar4 != NULL) {
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    self_00 = pVVar4->_animations;
    pVStack_28 = NULL;
    if (self_00 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_00,pvVar2,&pVStack_28,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      pvVar2 = extraout_x1_00;
      if (bVar1) {
        if (pVStack_28 == NULL) goto LAB_076da04c;
        FrameAnimationData__ClearCallbacks(pVStack_28,NULL);
        pvVar2 = extraout_x1_01;
      }
      pSVar3 = self->OnDespawn;
      if (pSVar3 != NULL) {
        (*(pSVar3->invoke_impl).m_value)((pSVar3->method_code).m_value,(pSVar3->method).m_value);
        pvVar2 = extraout_x1_02;
      }
      Explosion40K__Despawn(self,pvVar2);
      return;
    }
  }
LAB_076da04c:
  throw_null();
}
//@@ 076da050 VampireSurvivors.Objects.Explosion40K$$Despawn
void Explosion40K__Despawn(Explosion40K *self,void *a1)
{
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  self->OnDespawn = NULL;
  self->OnCharacterControllerGetDamage = NULL;
  return;
}
//@@ 076da084 VampireSurvivors.Objects.Explosion40K$$GenerateParticleSystems
void Explosion40K__GenerateParticleSystems(Explosion40K *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  UnityEngine_GameObject *gameObject;
  Particles_ParticleEmitterManager *pVVar4;
  Particles_ParticleSystemConfig *pVVar5;
  List_void *pLVar6;
  UnityEngine_ParticleSystem *pUVar7;
  UnityEngine_Transform *pUVar8;
  Particles_GravityWellConfig *self_00;
  Particles_GravityWell *pVVar9;
  Array_void *pAVar10;
  Particles_GravityWell **ppVVar11;
  Particles_ParticleEmitterManager **ppVVar12;
  UnityEngine_ParticleSystem **ppUVar13;
  Nullable_int NStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  Nullable_float NStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  Nullable_int NStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  UnityEngine_AnimationCurve *pUStack_258;
  UnityEngine_AnimationCurve *pUStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  UnityEngine_AnimationCurve *pUStack_238;
  UnityEngine_AnimationCurve *pUStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  UnityEngine_AnimationCurve *pUStack_218;
  UnityEngine_AnimationCurve *pUStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  Nullable_float NStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  Nullable_int NStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  gameObject = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  pVVar4 = Extensions__GetOrAddComponent_object_
                     (gameObject,_MI_GetOrAddComponent_ParticleEmitterManager___);
  ppVVar12 = &self->_particlesManager;
  *ppVVar12 = pVVar4;
  pVVar5 = (Particles_ParticleSystemConfig *)
           object_new(ParticleSystemConfig_TypeInfo);
  ParticleSystemConfig___ctor(pVVar5,_STR__vfx_,NULL);
  pLVar6 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar6,_MI_List_string___ctor__);
  pvVar3 = _STR__Smoke1_;
  lVar2 = _MI_List_string__Add__;
  if (pLVar6 != NULL) {
    pAVar10 = pLVar6->_items;
    pLVar6->_version = pLVar6->_version + 1;
    if (pAVar10 != NULL) {
      uVar1 = pLVar6->_size;
      if (uVar1 < (uint)pAVar10->length) {
        pLVar6->_size = uVar1 + 1;
        pAVar10->items[(int)uVar1] = pvVar3;
      }
      else {
        List_object___AddWithResize
                  (pLVar6,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar3 = _STR__Smoke2_;
      lVar2 = _MI_List_string__Add__;
      pAVar10 = pLVar6->_items;
      pLVar6->_version = pLVar6->_version + 1;
      if (pAVar10 != NULL) {
        uVar1 = pLVar6->_size;
        if (uVar1 < (uint)pAVar10->length) {
          pLVar6->_size = uVar1 + 1;
          pAVar10->items[(int)uVar1] = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (pLVar6,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (pVVar5 != NULL) {
          pVVar5->_frame = pLVar6;
          MinMaxCurve__op_Implicit(1000.0,NULL);
          (pVVar5->_lifespan).m_CurveMin = pUStack_a8;
          (pVVar5->_lifespan).m_Mode = (undefined4)uStack_b0;
          (pVVar5->_lifespan).m_CurveMultiplier = (float)uStack_b0._4_4_;
          (pVVar5->_lifespan).m_ConstantMin = (float)(undefined4)uStack_98;
          (pVVar5->_lifespan).m_ConstantMax = (float)uStack_98._4_4_;
          (pVVar5->_lifespan).m_CurveMax = pUStack_a0;
          pUStack_c8 = NULL;
          uStack_d0 = 0;
          uStack_b8 = 0;
          pUStack_c0 = NULL;
          MinMaxCurve___ctor((int)&uStack_d0,0.0,360.0,NULL);
          (pVVar5->_rotate).m_CurveMin = pUStack_c8;
          (pVVar5->_rotate).m_Mode = (undefined4)uStack_d0;
          (pVVar5->_rotate).m_CurveMultiplier = (float)uStack_d0._4_4_;
          (pVVar5->_rotate).m_ConstantMin = (float)(undefined4)uStack_b8;
          (pVVar5->_rotate).m_ConstantMax = (float)uStack_b8._4_4_;
          (pVVar5->_rotate).m_CurveMax = pUStack_c0;
          pUStack_e8 = NULL;
          uStack_f0 = 0;
          uStack_d8 = 0;
          pUStack_e0 = NULL;
          MinMaxCurve___ctor((int)&uStack_f0,0.0,180.0,NULL);
          (pVVar5->_angle).m_CurveMin = pUStack_e8;
          (pVVar5->_angle).m_Mode = (undefined4)uStack_f0;
          (pVVar5->_angle).m_CurveMultiplier = (float)uStack_f0._4_4_;
          (pVVar5->_angle).m_ConstantMin = (float)(undefined4)uStack_d8;
          (pVVar5->_angle).m_ConstantMax = (float)uStack_d8._4_4_;
          (pVVar5->_angle).m_CurveMax = pUStack_e0;
          uStack_108 = 0;
          uStack_110 = 0;
          uStack_f8 = 0;
          uStack_100 = 0;
          MinMaxCurve___ctor((int)&uStack_110,100.0,200.0,NULL);
          uStack_120 = 0;
          uStack_138 = 0;
          uStack_140 = 0;
          uStack_128 = 0;
          uStack_130 = 0;
          uStack_198 = uStack_108;
          uStack_1a0 = uStack_110;
          uStack_188 = uStack_f8;
          uStack_190 = uStack_100;
          Nullable_ParticleSystem_MinMaxCurve____ctor
                    ((Nullable_int)&uStack_140,(int)&uStack_1a0,
                     _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
          *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMultiplier + 3) = uStack_138;
          *(undefined8 *)&pVVar5->_speed = uStack_140;
          *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMax + 7) = uStack_128;
          *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMin + 7) = uStack_130;
          *(undefined8 *)((long)&(pVVar5->_speed).value.m_ConstantMax + 3) = uStack_120;
          NStack_148.hasValue = false;
          NStack_148._1_3_ = 0;
          NStack_148.value = 0;
          Nullable_int____ctor((Nullable_int)&NStack_148,4,_MI_Nullable_int___ctor__);
          pVVar5->_quantity = NStack_148;
          uStack_168 = 0;
          uStack_170 = 0;
          uStack_158 = 0;
          uStack_160 = 0;
          MinMaxCurve___ctor((int)&uStack_170,1.0,0.0,NULL);
          uStack_180 = 0;
          uStack_198 = 0;
          uStack_1a0 = 0;
          uStack_188 = 0;
          uStack_190 = 0;
          uStack_1f8 = uStack_168;
          uStack_200 = uStack_170;
          uStack_1e8 = uStack_158;
          uStack_1f0 = uStack_160;
          Nullable_ParticleSystem_MinMaxCurve____ctor
                    ((Nullable_int)&uStack_1a0,(int)&uStack_200,
                     _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
          *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMultiplier + 3) = uStack_198;
          *(undefined8 *)&pVVar5->_scale = uStack_1a0;
          *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMax + 7) = uStack_188;
          *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMin + 7) = uStack_190;
          *(undefined8 *)((long)&(pVVar5->_scale).value.m_ConstantMax + 3) = uStack_180;
          NStack_1a8.hasValue = false;
          NStack_1a8._1_3_ = 0;
          NStack_1a8.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_1a8,4.0,_MI_Nullable_float___ctor__);
          pVVar5->_frequency = NStack_1a8;
          uStack_1c8 = 0;
          uStack_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          MinMaxCurve___ctor((int)&uStack_1d0,0.5,0.0,NULL);
          uStack_1e0 = 0;
          uStack_1f8 = 0;
          uStack_200 = 0;
          uStack_1e8 = 0;
          uStack_1f0 = 0;
          uStack_2a8 = uStack_1c8;
          uStack_2b0 = uStack_1d0;
          uStack_298 = uStack_1b8;
          uStack_2a0 = uStack_1c0;
          Nullable_ParticleSystem_MinMaxCurve____ctor
                    ((Nullable_int)&uStack_200,(int)&uStack_2b0,
                     _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
          *(undefined8 *)((long)&(pVVar5->_alpha).value.m_CurveMultiplier + 3) = uStack_1f8;
          *(undefined8 *)&pVVar5->_alpha = uStack_200;
          *(undefined8 *)((long)&(pVVar5->_alpha).value.m_CurveMax + 7) = uStack_1e8;
          *(undefined8 *)((long)&(pVVar5->_alpha).value.m_CurveMin + 7) = uStack_1f0;
          *(undefined8 *)((long)&(pVVar5->_alpha).value.m_ConstantMax + 3) = uStack_1e0;
          pVVar5->_on = true;
          if (*ppVVar12 != NULL) {
            pUVar7 = ParticleEmitterManager__CreateEmitter
                               (*ppVVar12,pVVar5,NULL,_STR__PfxEmitter1_,
                                NULL);
            ppUVar13 = &self->_pfxEmitter1;
            *ppUVar13 = pUVar7;
            if (((UnityEngine_Component *)*ppUVar13 != NULL) &&
               (pUVar8 = Component__get_transform((UnityEngine_Component *)*ppUVar13,NULL),
               pUVar8 != NULL)) {
              Transform__set_localPosition(pUVar8,(UnityEngine_Vector3)ZEXT812(0),NULL);
              pVVar5 = (Particles_ParticleSystemConfig *)
                       object_new(ParticleSystemConfig_TypeInfo);
              ParticleSystemConfig___ctor(pVVar5,_STR__vfx_,NULL);
              pLVar6 = (List_void *)object_new(_List_string__TypeInfo);
              List_object____ctor(pLVar6,_MI_List_string___ctor__);
              pvVar3 = _STR__HitSmoke1_;
              lVar2 = _MI_List_string__Add__;
              if (pLVar6 != NULL) {
                pAVar10 = pLVar6->_items;
                pLVar6->_version = pLVar6->_version + 1;
                if (pAVar10 != NULL) {
                  uVar1 = pLVar6->_size;
                  if (uVar1 < (uint)pAVar10->length) {
                    pLVar6->_size = uVar1 + 1;
                    pAVar10->items[(int)uVar1] = pvVar3;
                  }
                  else {
                    List_object___AddWithResize
                              (pLVar6,pvVar3,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pvVar3 = _STR__HitSmoke2_;
                  lVar2 = _MI_List_string__Add__;
                  pAVar10 = pLVar6->_items;
                  pLVar6->_version = pLVar6->_version + 1;
                  if (pAVar10 != NULL) {
                    uVar1 = pLVar6->_size;
                    if (uVar1 < (uint)pAVar10->length) {
                      pLVar6->_size = uVar1 + 1;
                      pAVar10->items[(int)uVar1] = pvVar3;
                    }
                    else {
                      List_object___AddWithResize
                                (pLVar6,pvVar3,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                    if (pVVar5 != NULL)
                    {
                      pVVar5->_frame = pLVar6;
                      MinMaxCurve__op_Implicit(1000.0,NULL);
                      (pVVar5->_lifespan).m_CurveMin = pUStack_218;
                      (pVVar5->_lifespan).m_Mode = (undefined4)uStack_220;
                      (pVVar5->_lifespan).m_CurveMultiplier = (float)uStack_220._4_4_;
                      (pVVar5->_lifespan).m_ConstantMin = (float)(undefined4)uStack_208;
                      (pVVar5->_lifespan).m_ConstantMax = (float)uStack_208._4_4_;
                      (pVVar5->_lifespan).m_CurveMax = pUStack_210;
                      pUStack_238 = NULL;
                      uStack_240 = 0;
                      uStack_228 = 0;
                      pUStack_230 = NULL;
                      MinMaxCurve___ctor((int)&uStack_240,0.0,360.0,NULL);
                      (pVVar5->_rotate).m_CurveMin = pUStack_238;
                      (pVVar5->_rotate).m_Mode = (undefined4)uStack_240;
                      (pVVar5->_rotate).m_CurveMultiplier = (float)uStack_240._4_4_;
                      (pVVar5->_rotate).m_ConstantMin = (float)(undefined4)uStack_228;
                      (pVVar5->_rotate).m_ConstantMax = (float)uStack_228._4_4_;
                      (pVVar5->_rotate).m_CurveMax = pUStack_230;
                      pUStack_258 = NULL;
                      uStack_260 = 0;
                      uStack_248 = 0;
                      pUStack_250 = NULL;
                      MinMaxCurve___ctor((int)&uStack_260,0.0,360.0,NULL);
                      (pVVar5->_angle).m_CurveMin = pUStack_258;
                      (pVVar5->_angle).m_Mode = (undefined4)uStack_260;
                      (pVVar5->_angle).m_CurveMultiplier = (float)uStack_260._4_4_;
                      (pVVar5->_angle).m_ConstantMin = (float)(undefined4)uStack_248;
                      (pVVar5->_angle).m_ConstantMax = (float)uStack_248._4_4_;
                      (pVVar5->_angle).m_CurveMax = pUStack_250;
                      uStack_278 = 0;
                      uStack_280 = 0;
                      uStack_268 = 0;
                      uStack_270 = 0;
                      MinMaxCurve___ctor((int)&uStack_280,50.0,80.0,NULL);
                      uStack_290 = 0;
                      uStack_2a8 = 0;
                      uStack_2b0 = 0;
                      uStack_298 = 0;
                      uStack_2a0 = 0;
                      uStack_308 = uStack_278;
                      uStack_310 = uStack_280;
                      uStack_2f8 = uStack_268;
                      uStack_300 = uStack_270;
                      Nullable_ParticleSystem_MinMaxCurve____ctor
                                ((Nullable_int)&uStack_2b0,(int)&uStack_310,
                                 _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                      *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMultiplier + 3) =
                           uStack_2a8;
                      *(undefined8 *)&pVVar5->_speed = uStack_2b0;
                      *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMax + 7) = uStack_298;
                      *(undefined8 *)((long)&(pVVar5->_speed).value.m_CurveMin + 7) = uStack_2a0;
                      *(undefined8 *)((long)&(pVVar5->_speed).value.m_ConstantMax + 3) = uStack_290;
                      NStack_2b8.hasValue = false;
                      NStack_2b8._1_3_ = 0;
                      NStack_2b8.value = 0;
                      Nullable_int____ctor((Nullable_int)&NStack_2b8,4,_MI_Nullable_int___ctor__);
                      pVVar5->_quantity = NStack_2b8;
                      uStack_2d8 = 0;
                      NStack_2e0.hasValue = false;
                      NStack_2e0._1_3_ = 0;
                      NStack_2e0.value = 0.0;
                      uStack_2c8 = 0;
                      uStack_2d0 = 0;
                      MinMaxCurve___ctor((int)&NStack_2e0,1.0,0.0,NULL);
                      uStack_2f0 = 0;
                      uStack_308 = 0;
                      uStack_310 = 0;
                      uStack_2f8 = 0;
                      uStack_300 = 0;
                      uStack_88 = uStack_2d8;
                      NStack_90 = NStack_2e0;
                      uStack_78 = uStack_2c8;
                      uStack_80 = uStack_2d0;
                      Nullable_ParticleSystem_MinMaxCurve____ctor
                                ((Nullable_int)&uStack_310,(int)&NStack_90,
                                 _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                      *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMultiplier + 3) =
                           uStack_308;
                      *(undefined8 *)&pVVar5->_scale = uStack_310;
                      *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMax + 7) = uStack_2f8;
                      *(undefined8 *)((long)&(pVVar5->_scale).value.m_CurveMin + 7) = uStack_300;
                      *(undefined8 *)((long)&(pVVar5->_scale).value.m_ConstantMax + 3) = uStack_2f0;
                      NStack_90.hasValue = false;
                      NStack_90._1_3_ = 0;
                      NStack_90.value = 0.0;
                      Nullable_float____ctor
                                ((Nullable_float)&NStack_90,2.0,_MI_Nullable_float___ctor__);
                      pvVar3 = _MI_Nullable_BlendMode___ctor__;
                      NStack_318.hasValue = false;
                      NStack_318._1_3_ = 0;
                      NStack_318.value = 0;
                      pVVar5->_frequency = NStack_90;
                      Nullable_Int32Enum____ctor((Nullable_int)&NStack_318,1,pvVar3);
                      pVVar5->_on = true;
                      pVVar5->_blendMode = NStack_318;
                      if (*ppVVar12 !=
                          NULL) {
                        pUVar7 = ParticleEmitterManager__CreateEmitter
                                           (*ppVVar12,pVVar5,NULL,
                                            _STR__PfxEmitter2_,NULL);
                        ppUVar13 = &self->_pfxEmitter2;
                        *ppUVar13 = pUVar7;
                        if (((UnityEngine_Component *)*ppUVar13 != NULL) &&
                           (pUVar8 = Component__get_transform
                                               ((UnityEngine_Component *)*ppUVar13,NULL),
                           pUVar8 != NULL)) {
                          Transform__set_localPosition
                                    (pUVar8,(UnityEngine_Vector3)ZEXT812(0),NULL);
                          self_00 = (Particles_GravityWellConfig *)
                                    object_new(GravityWellConfig_TypeInfo);
                          GravityWellConfig___ctor(self_00,NULL);
                          if (self_00 !=
                              NULL) {
                            self_00->preCacheParticles = false;
                            self_00->_gravity = 20.0;
                            self_00->_power = 1.0;
                            self_00->_epsilon = 50.0;
                            if (*ppVVar12 !=
                                NULL)
                            {
                              pVVar9 = ParticleEmitterManager__CreateGravityWell
                                                 (*ppVVar12,self_00,NULL,
                                                  NULL,NULL);
                              ppVVar11 = &self->_gravityWell;
                              *ppVVar11 = pVVar9;
                              if ((*ppVVar11 !=
                                   NULL) &&
                                 (pUVar8 = Component__get_transform
                                                     ((UnityEngine_Component *)*ppVVar11,NULL
                                                     ), pUVar8 != NULL)) {
                                Transform__set_localPosition
                                          (pUVar8,(UnityEngine_Vector3)(ZEXT412(0x3e4ccccd) << 0x20)
                                           ,NULL);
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
  throw_null();
}
//@@ 076da974 VampireSurvivors.Objects.Explosion40K$$InitGravityWell
void Explosion40K__InitGravityWell(Explosion40K *self,void *a1)
{
  if (self->_particlesManager != NULL)
  {
    ParticleEmitterManager__AddGravityWellParticleSystems
              (self->_particlesManager,self->_gravityWell,NULL);
    return;
  }
  throw_null();
}
//@@ 076da994 VampireSurvivors.Objects.Explosion40K$$ReleaseGravityWell
void Explosion40K__ReleaseGravityWell(Explosion40K *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  Particles_GravityWell *x;
  if ((bRam000000000864fc70 & 1) == 0) {
    bRam000000000864fc70 = 1;
    a1 = extraout_x1;
  }
  x = self->_gravityWell;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self->_gravityWell != NULL) {
    GravityWell__Clear(self->_gravityWell,NULL);
    return;
  }
  throw_null();
}
//@@ 076daa18 VampireSurvivors.Objects.Explosion40K$$.ctor
void Explosion40K___ctor(Explosion40K *self,void *a1)
{
  self->_damage = 1.0;
  self->_radius = 1.0;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06f44f9c VampireSurvivors.Framework.GameManager$$Make40KExplosion
void GameManager__Make40KExplosion
               (GameManager *self,UnityEngine_Vector2 spawnPos,
               float moreX,float moreY,int sfx,void *a5)
{
  ExplosionManager *self_00;
  self_00 = self->_explosionManager;
  if (self_00 != NULL) {
    ExplosionManager__SpawnExplosion_object_
              (self_00,self_00->_explosion40KPool,spawnPos,moreX,moreY,sfx,0,
               _MI_SpawnExplosion_Explosion40K___);
    return;
  }
  throw_null();
}
//@@ 06f4502c VampireSurvivors.Framework.GameManager$$Make40KEnemyExplosion
void GameManager__Make40KEnemyExplosion
               (GameManager *self,UnityEngine_Vector2 spawnPos,
               float moreX,float moreY,int sfx,void *a5)
{
  ExplosionManager *self_00;
  self_00 = self->_explosionManager;
  if (self_00 != NULL) {
    ExplosionManager__SpawnExplosion_object_
              (self_00,self_00->_explosion40KEnemyAPool,spawnPos,moreX,moreY,sfx,0,
               _MI_SpawnExplosion_Explosion40K___);
    return;
  }
  throw_null();
}
//@@ 06f450bc VampireSurvivors.Framework.GameManager$$Make40KDeathguardExplosionA
void GameManager__Make40KDeathguardExplosionA
               (GameManager *self,UnityEngine_Vector2 spawnPos,
               float moreX,float moreY,int sfx,void *a5)
{
  ExplosionManager *self_00;
  self_00 = self->_explosionManager;
  if (self_00 != NULL) {
    ExplosionManager__SpawnExplosion_object_
              (self_00,self_00->_deathguardExplosionAPool,spawnPos,moreX,moreY,sfx,0,
               _MI_SpawnExplosion_Explosion40K___);
    return;
  }
  throw_null();
}
//@@ 06f4514c VampireSurvivors.Framework.GameManager$$Make40KDeathguardExplosionB
void GameManager__Make40KDeathguardExplosionB
               (GameManager *self,UnityEngine_Vector2 spawnPos,
               float moreX,float moreY,int sfx,void *a5)
{
  ExplosionManager *self_00;
  self_00 = self->_explosionManager;
  if (self_00 != NULL) {
    ExplosionManager__SpawnExplosion_object_
              (self_00,self_00->_deathguardExplosionBPool,spawnPos,moreX,moreY,sfx,0,
               _MI_SpawnExplosion_Explosion40K___);
    return;
  }
  throw_null();
}
//@@ 06f451dc VampireSurvivors.Framework.GameManager$$Make40KDeathguardExplosionC
void GameManager__Make40KDeathguardExplosionC
               (GameManager *self,UnityEngine_Vector2 spawnPos,
               float moreX,float moreY,int sfx,void *a5)
{
  ExplosionManager *self_00;
  self_00 = self->_explosionManager;
  if (self_00 != NULL) {
    ExplosionManager__SpawnExplosion_object_
              (self_00,self_00->_deathguardExplosionCPool,spawnPos,moreX,moreY,sfx,0,
               _MI_SpawnExplosion_Explosion40K___);
    return;
  }
  throw_null();
}
