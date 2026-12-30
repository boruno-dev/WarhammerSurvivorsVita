//@@ 0729ff80 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$SetupTimeline

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__SetupTimeline
               (UnityEngine_Transform *parent,UnityEngine_GameObject *gameObject,bool usePauseSystem
               ,void *a3)

{
  if ((bRam000000000864db03 & 1) == 0) {
    init_metadata(&MI_GetOrAddComponent_ParticlePauseController___);
    bRam000000000864db03 = 1;
  }
  if (usePauseSystem) {
    Extensions__GetOrAddComponent_object_
              (gameObject,_MI_GetOrAddComponent_ParticlePauseController___);
    return;
  }
  return;
}


//@@ 072a026c VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$GenerateParticleSystem

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_ParticleSystem *
ParticleSystemGenerator__GenerateParticleSystem
          (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
          UnityEngine_Transform *parent,System_String *name,bool usePauseSystem,void *a4)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_GameObject *self;
  UnityEngine_Transform *pUVar3;
  UnityEngine_ParticleSystem *self_00;
  UnityEngine_Transform *parent_00;
  void *pvVar4;
  ulong uStack_48;
  
  if ((bRam000000000864db01 & 1) == 0) {
    init_metadata(&MI_AddComponent_ParticleSystem___);
    init_metadata(&MI_AddComponent_PfxData___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__ParticleSystem_);
    bRam000000000864db01 = 1;
  }
  uStack_48 = 0;
  self = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self,_STR__ParticleSystem_,(void *)0x0);
  if (self != (UnityEngine_GameObject *)0x0) {
    pUVar3 = GameObject__get_transform(self,(void *)0x0);
    if (cRam000000000862eddc == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862eddc = '\x01';
    }
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      Transform__set_localScale
                (pUVar3,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                 (void *)0x0);
      bVar1 = String__IsNullOrEmpty(name,(void *)0x0);
      if (!bVar1) {
        Object__set_name((UnityEngine_Object *)self,name,(void *)0x0);
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = GameObject__get_transform(self,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_072a047c;
        Transform__SetParent(pUVar3,parent,false,(void *)0x0);
      }
      self_00 = GameObject__AddComponent_object_(self,_MI_AddComponent_ParticleSystem___);
      if (self_00 != (UnityEngine_ParticleSystem *)0x0) {
        pvVar4 = (void *)0x0;
        ParticleSystem__Stop(self_00,true,0,(void *)0x0);
        ParticleSystemGenerator__SetupTimeline(parent_00,self,usePauseSystem,pvVar4);
        uVar2 = ParticleSystem__get_main(self_00,(void *)0x0);
        uStack_48 = (ulong)uVar2;
        pvVar4 = (void *)0x0;
        MainModule__set_stopAction((int)&uStack_48,3,(void *)0x0);
        if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
          ParticleSystemGenerator__ConfigureParticleSystem(self_00,config,pvVar4);
          pvVar4 = GameObject__AddComponent_object_(self,_MI_AddComponent_PfxData___);
          if (pvVar4 == (void *)0x0) goto LAB_072a047c;
          *(undefined8 *)((long)pvVar4 + 0x28) = config;
          write_barrier((undefined8 *)((long)pvVar4 + 0x28),config);
        }
        return self_00;
      }
    }
  }
LAB_072a047c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a0d44 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$GenerateGravityWell

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Framework_Particles_GravityWell *
ParticleSystemGenerator__GenerateGravityWell
          (VampireSurvivors_Framework_Particles_GravityWellConfig *config,
          UnityEngine_Transform *parent,System_String *name,bool usePauseSystem,void *a4)

{
  bool bVar1;
  UnityEngine_GameObject *self;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Framework_Particles_GravityWell *gravityWell;
  void *a2;
  void *a3;
  
  a2 = (void *)(ulong)usePauseSystem;
  a3 = a2;
  if ((bRam000000000864db02 & 1) == 0) {
    init_metadata(&MI_AddComponent_GravityWell___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__GravityWell_);
    bRam000000000864db02 = 1;
  }
  self = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self,_STR__GravityWell_,(void *)0x0);
  if (self != (UnityEngine_GameObject *)0x0) {
    pUVar2 = GameObject__get_transform(self,(void *)0x0);
    if (cRam000000000862eddc == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862eddc = '\x01';
    }
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      Transform__set_localScale
                (pUVar2,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                 (void *)0x0);
      bVar1 = String__IsNullOrEmpty(name,(void *)0x0);
      if (!bVar1) {
        Object__set_name((UnityEngine_Object *)self,name,(void *)0x0);
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar2 = GameObject__get_transform(self,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_072a0ee4;
        a3 = (void *)0x0;
        Transform__SetParent(pUVar2,parent,false,(void *)0x0);
      }
      gravityWell = GameObject__AddComponent_object_(self,_MI_AddComponent_GravityWell___);
      ParticleSystemGenerator__SetupTimeline
                ((UnityEngine_Transform *)gravityWell,self,usePauseSystem,a3);
      if (config != (VampireSurvivors_Framework_Particles_GravityWellConfig *)0x0) {
        ParticleSystemGenerator__ConfigureGravityWell(gravityWell,config,a2);
      }
      return gravityWell;
    }
  }
LAB_072a0ee4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a25c0 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureParticleSystem

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureParticleSystem
               (UnityEngine_ParticleSystem *particleSystem,
               VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,void *a2)

{
  bool bVar1;
  uint uVar2;
  int emission;
  int colorOverLifetime;
  int sizeOverLifetime;
  uint uVar3;
  int iVar4;
  UnityEngine_Renderer *self;
  UnityEngine_Material *value;
  UnityEngine_Sprite *self_00;
  void *a1;
  void *a2_00;
  void *in_x4;
  float fVar5;
  UnityEngine_Rect UVar6;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_48;
  
  if ((bRam000000000864db04 & 1) == 0) {
    init_metadata(&MI_GetComponent_ParticleSystemRenderer___);
    init_metadata(&MI_Nullable_ParticleSystemSimulationSpace__GetValueOrDefault__);
    init_metadata(&MI_Nullable_ParticleSystemSimulationSpace__get_HasValue__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864db04 = 1;
  }
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (particleSystem != (UnityEngine_ParticleSystem *)0x0) {
    uVar2 = ParticleSystem__get_main(particleSystem,(void *)0x0);
    uStack_48 = (ulong)uVar2;
    emission = ParticleSystem__get_emission(particleSystem,(void *)0x0);
    colorOverLifetime = ParticleSystem__get_colorOverLifetime(particleSystem,(void *)0x0);
    sizeOverLifetime = ParticleSystem__get_sizeOverLifetime(particleSystem,(void *)0x0);
    uVar2 = ParticleSystem__get_textureSheetAnimation(particleSystem,(void *)0x0);
    uStack_58 = (ulong)uVar2;
    uVar3 = ParticleSystem__get_shape(particleSystem,(void *)0x0);
    uStack_60 = (ulong)uVar3;
    self = Component__GetComponent_object_
                     ((UnityEngine_Component *)particleSystem,
                      _MI_GetComponent_ParticleSystemRenderer___);
    if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
      iVar4 = (config->_simulationSpace).value;
      if (((ulong)config->_simulationSpace & 0xff) == 0) {
        iVar4 = 1;
      }
      MainModule__set_simulationSpace((int)&uStack_48,iVar4,(void *)0x0);
      value = ParticleSystemGenerator__GetMaterial(config->_blendMode,a1);
      if (self != (UnityEngine_Renderer *)0x0) {
        Renderer__set_material(self,value,(void *)0x0);
        a2_00 = (void *)0x0;
        ShapeModule__set_shapeType((int)&uStack_60,10,(void *)0x0);
        ShapeModule__set_radius((int)&uStack_60,0.01,(void *)0x0);
        ShapeModule__set_randomPositionAmount
                  ((int)&uStack_60,config->_randomPositionAmount,(void *)0x0);
        ParticleSystemGenerator__ConfigureFrames(config,uVar2,a2_00);
        ParticleSystemGenerator__ConfigureSpeed(config,particleSystem,a2_00);
        ParticleSystemGenerator__ConfigureAngle(config,(int)uStack_60,a2_00);
        ParticleSystemGenerator__ConfigureRotation(config,(int)uStack_48,a2_00);
        ParticleSystemGenerator__ConfigureLifespan(config,(int)uStack_48,a2_00);
        iVar4 = TextureSheetAnimationModule__get_spriteCount((int)&uStack_58,(void *)0x0);
        fVar5 = 1.0;
        if (0 < iVar4) {
          self_00 = TextureSheetAnimationModule__GetSprite((int)&uStack_58,0,(void *)0x0);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init(Object_TypeInfo);
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,(void *)0x0);
          fVar5 = 1.0;
          if (bVar1) {
            if (self_00 == (UnityEngine_Sprite *)0x0) goto LAB_072a2898;
            UVar6 = Sprite__get_rect(self_00,(void *)0x0);
            fVar5 = Sprite__get_pixelsPerUnit(self_00,(void *)0x0);
            fVar5 = UVar6.m_Width / fVar5;
            MinMaxCurve__op_Implicit(fVar5,(void *)0x0);
            uStack_98 = uStack_78;
            uStack_a0 = uStack_80;
            uStack_88 = uStack_68;
            uStack_90 = uStack_70;
            MainModule__set_startSize((int)&uStack_48,(int)&uStack_a0,(void *)0x0);
          }
        }
        ParticleSystemGenerator__ConfigureScale
                  (config,sizeOverLifetime,(UnityEngine_ParticleSystemRenderer *)self,(int)uStack_48
                   ,fVar5,in_x4);
        ParticleSystemGenerator__ConfigureAlpha(config,colorOverLifetime,self);
        ParticleSystemGenerator__ConfigureQuantity(config,emission,self);
        ParticleSystemGenerator__ConfigureOn(config,emission,self);
        ParticleSystemGenerator__ConfigureGravity(config,(int)uStack_48,self);
        ParticleSystemGenerator__ConfigureTint(config,(int)uStack_48,self);
        ParticleSystemGenerator__ConfigureEmitZone(config,particleSystem,self);
        ParticleSystemGenerator__ConfigurePosition(config,particleSystem,self);
        ParticleSystemGenerator__UpdateCollisionBounds(config,particleSystem,self);
        return;
      }
    }
  }
LAB_072a2898:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a289c VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureGravityWell

void ParticleSystemGenerator__ConfigureGravityWell
               (VampireSurvivors_Framework_Particles_GravityWell *gravityWell,
               VampireSurvivors_Framework_Particles_GravityWellConfig *config,void *a2)

{
  if (gravityWell != (VampireSurvivors_Framework_Particles_GravityWell *)0x0) {
    GravityWell__Init(gravityWell,config,a2);
    ParticleSystemGenerator__ConfigureGravityWellPosition(config,gravityWell,a2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a28cc VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$GetMaterial

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Material * ParticleSystemGenerator__GetMaterial(Nullable_int blendMode,void *a1)

{
  UnityEngine_Material *pUVar1;
  Nullable_int NStack_18;
  
  NStack_18 = blendMode;
  if ((bRam000000000864db0d & 1) == 0) {
    init_metadata(&MaterialManager_TypeInfo);
    init_metadata(&MI_Nullable_BlendMode__GetValueOrDefault__);
    init_metadata(&MI_Nullable_BlendMode___ctor__);
    init_metadata(&MI_Nullable_BlendMode__get_HasValue__);
    bRam000000000864db0d = 1;
  }
  if (((ulong)blendMode & 0xff) == 0) {
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_18,0,_MI_Nullable_BlendMode___ctor__);
    blendMode = NStack_18;
  }
  if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pUVar1 = MaterialManager__GetMaterial
                     ((uint)(((ulong)blendMode & 0xff) != 0 && (ulong)blendMode >> 0x20 == 1),
                      (void *)0x0);
  return pUVar1;
}


//@@ 072a2980 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureFrames

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureFrames
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               int textureSheetAnimation,void *a2)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Sprite *sprite;
  System_String *pSVar3;
  int value;
  System_String *textureName;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  System_String *pSStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  System_String *pSStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  System_String *pSStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  System_String *pSStack_60;
  ulong uStack_58;
  
  uStack_58 = (ulong)(uint)textureSheetAnimation;
  if ((bRam000000000864db05 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Enumerator_string__Dispose__);
    init_metadata(&MI_Enumerator_string__MoveNext__);
    init_metadata(&MI_Enumerator_string__get_Current__);
    init_metadata(&MI_List_string__GetEnumerator__);
    init_metadata(&MI_List_string__get_Count__);
    init_metadata(&MI_Nullable_int__GetValueOrDefault__);
    init_metadata(&MI_Nullable_int__get_HasValue__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR_____);
    init_metadata(&STR___ParticleSystemGenerator_ConfigureFrame);
    bRam000000000864db05 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  pSStack_60 = (System_String *)0x0;
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_78 = 0;
  pSStack_80 = (System_String *)0x0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    if ((config->_frame == (List_void *)0x0) || (config->_frame->_size < 1)) {
      TextureSheetAnimationModule__set_enabled((int)&uStack_58,false,(void *)0x0);
    }
    else {
      TextureSheetAnimationModule__set_enabled((int)&uStack_58,true,(void *)0x0);
      TextureSheetAnimationModule__set_mode((int)&uStack_58,1,(void *)0x0);
      if (config->_frame == (List_void *)0x0) goto LAB_072a2c9c;
      List_object___GetEnumerator(config->_frame,_MI_List_string__GetEnumerator__);
      uStack_68 = puStack_a8;
      uStack_70 = uStack_b0;
      pSStack_60 = pSStack_a0;
      puStack_a8 = &uStack_70;
      uStack_b0 = 0;
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_string__MoveNext__)
            , pSVar3 = pSStack_60, bVar1) {
        textureName = config->Texture;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        sprite = SpriteManager__GetSprite(pSVar3,textureName,true,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)sprite,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          TextureSheetAnimationModule__AddSprite((int)&uStack_58,sprite,(void *)0x0);
        }
        else {
          pSVar3 = String__Concat(_STR___ParticleSystemGenerator_ConfigureFrame,pSVar3,_STR_____,
                                  config->Texture,(void *)0x0);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          Debug__LogError(pSVar3,(void *)0x0);
        }
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_string__Dispose__);
      if (((ulong)config->_startFrame & 0xff) == 0) {
        iVar2 = TextureSheetAnimationModule__get_spriteCount((int)&uStack_58,(void *)0x0);
        puStack_a8 = (undefined8 *)0x0;
        uStack_b0 = 0;
        uStack_98 = 0;
        pSStack_a0 = (System_String *)0x0;
        MinMaxCurve___ctor((int)&uStack_b0,0.0,(float)iVar2,(void *)0x0);
        puStack_88 = puStack_a8;
        uStack_90 = uStack_b0;
        uStack_78 = uStack_98;
        pSStack_80 = pSStack_a0;
      }
      else {
        MinMaxCurve__op_Implicit((float)(config->_startFrame).value,(void *)0x0);
      }
      puStack_c8 = puStack_88;
      uStack_d0 = uStack_90;
      uStack_b8 = uStack_78;
      pSStack_c0 = pSStack_80;
      TextureSheetAnimationModule__set_startFrame((int)&uStack_58,(int)&uStack_d0,(void *)0x0);
      TextureSheetAnimationModule__set_cycleCount((int)&uStack_58,config->_cycleCount,(void *)0x0);
      TextureSheetAnimationModule__set_fps((int)&uStack_58,(float)config->_fps,(void *)0x0);
      if (config->_fps == 0) {
        iVar2 = (int)&uStack_58;
        value = 0;
      }
      else {
        iVar2 = (int)&uStack_58;
        value = 2;
      }
      TextureSheetAnimationModule__set_timeMode(iVar2,value,(void *)0x0);
    }
    return;
  }
LAB_072a2c9c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a2d10 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureSpeed

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureSpeed
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               UnityEngine_ParticleSystem *ps,void *a2)

{
  uint uVar1;
  int iVar2;
  int value;
  Nullable_ParticleSystem_MinMaxCurve *self;
  float fVar3;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [32];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  
  if ((bRam000000000864db06 & 1) == 0) {
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_HasValue__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
    bRam000000000864db06 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (ps != (UnityEngine_ParticleSystem *)0x0) {
    uVar1 = ParticleSystem__get_main(ps,(void *)0x0);
    uStack_38 = (ulong)uVar1;
    MinMaxCurve__op_Implicit(0.0,(void *)0x0);
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    MainModule__set_startSpeed((int)&uStack_38,(int)&uStack_e0,(void *)0x0);
    uVar1 = ParticleSystem__get_velocityOverLifetime(ps,(void *)0x0);
    uStack_40 = (ulong)uVar1;
    VelocityOverLifetimeModule__set_enabled((int)&uStack_40,false,(void *)0x0);
    if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
      if ((config->_speed).hasValue == false) {
        self = &config->_speedX;
        if ((self->hasValue != false) || ((config->_speedY).hasValue != false)) {
          VelocityOverLifetimeModule__set_enabled((int)&uStack_40,true,(void *)0x0);
          uStack_b8 = 0;
          uStack_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          MinMaxCurve___ctor((int)&uStack_c0,0.0,0.0,(void *)0x0);
          uStack_138 = uStack_b8;
          uStack_140 = uStack_c0;
          uStack_128 = uStack_a8;
          uStack_130 = uStack_b0;
          VelocityOverLifetimeModule__set_x((int)&uStack_40,(int)&uStack_140,(void *)0x0);
          uStack_158 = 0;
          uStack_160 = 0;
          uStack_148 = 0;
          uStack_150 = 0;
          MinMaxCurve___ctor((int)&uStack_160,0.0,0.0,(void *)0x0);
          uStack_178 = uStack_158;
          uStack_180 = uStack_160;
          uStack_168 = uStack_148;
          uStack_170 = uStack_150;
          VelocityOverLifetimeModule__set_y((int)&uStack_40,(int)&uStack_180,(void *)0x0);
          uStack_198 = 0;
          uStack_1a0 = 0;
          uStack_188 = 0;
          uStack_190 = 0;
          MinMaxCurve___ctor((int)&uStack_1a0,0.0,0.0,(void *)0x0);
          uStack_1b8 = uStack_198;
          uStack_1c0 = uStack_1a0;
          uStack_1a8 = uStack_188;
          uStack_1b0 = uStack_190;
          VelocityOverLifetimeModule__set_z((int)&uStack_40,(int)&uStack_1c0,(void *)0x0);
          if (self->hasValue != false) {
            Nullable_ParticleSystem_MinMaxCurve___get_Value
                      ((Nullable_int)self,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
            uStack_78 = uStack_b8;
            uStack_80 = uStack_c0;
            uStack_68 = uStack_a8;
            uStack_70 = uStack_b0;
            fVar3 = MinMaxCurve__get_constantMin((int)&uStack_80,(void *)0x0);
            MinMaxCurve__set_constantMin((int)&uStack_80,fVar3 * 0.01,(void *)0x0);
            fVar3 = MinMaxCurve__get_constantMax((int)&uStack_80,(void *)0x0);
            MinMaxCurve__set_constantMax((int)&uStack_80,fVar3 * 0.01,(void *)0x0);
            uStack_1d8 = uStack_78;
            uStack_1e0 = uStack_80;
            uStack_1c8 = uStack_68;
            uStack_1d0 = uStack_70;
            VelocityOverLifetimeModule__set_x((int)&uStack_40,(int)&uStack_1e0,(void *)0x0);
          }
          if ((config->_speedY).hasValue == false) {
            return;
          }
          Nullable_ParticleSystem_MinMaxCurve___get_Value
                    ((Nullable_int)&config->_speedY,
                     _MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
          uStack_98 = uStack_b8;
          uStack_a0 = uStack_c0;
          uStack_88 = uStack_a8;
          uStack_90 = uStack_b0;
          fVar3 = MinMaxCurve__get_constantMin((int)&uStack_a0,(void *)0x0);
          MinMaxCurve__set_constantMin((int)&uStack_a0,fVar3 * -0.01,(void *)0x0);
          fVar3 = MinMaxCurve__get_constantMax((int)&uStack_a0,(void *)0x0);
          MinMaxCurve__set_constantMax((int)&uStack_a0,fVar3 * -0.01,(void *)0x0);
          uStack_1f8 = uStack_98;
          uStack_200 = uStack_a0;
          uStack_1e8 = uStack_88;
          uStack_1f0 = uStack_90;
          VelocityOverLifetimeModule__set_y((int)&uStack_40,(int)&uStack_200,(void *)0x0);
          return;
        }
        MinMaxCurve__op_Implicit(0.0,(void *)0x0);
        iVar2 = (int)&uStack_38;
        value = (int)auStack_100;
      }
      else {
        Nullable_ParticleSystem_MinMaxCurve___get_Value
                  ((Nullable_int)&config->_speed,
                   _MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
        uStack_58 = uStack_b8;
        uStack_60 = uStack_c0;
        uStack_48 = uStack_a8;
        uStack_50 = uStack_b0;
        iVar2 = MinMaxCurve__get_mode((int)&uStack_60,(void *)0x0);
        if (iVar2 == 3) {
          fVar3 = MinMaxCurve__get_constantMin((int)&uStack_60,(void *)0x0);
          MinMaxCurve__set_constantMin((int)&uStack_60,fVar3 * 0.01,(void *)0x0);
          fVar3 = MinMaxCurve__get_constantMax((int)&uStack_60,(void *)0x0);
          MinMaxCurve__set_constantMax((int)&uStack_60,fVar3 * 0.01,(void *)0x0);
        }
        else if (iVar2 == 0) {
          fVar3 = MinMaxCurve__get_constant((int)&uStack_60,(void *)0x0);
          MinMaxCurve__set_constant((int)&uStack_60,fVar3 * 0.01,(void *)0x0);
        }
        iVar2 = (int)&uStack_38;
        value = (int)&uStack_120;
        uStack_118 = uStack_58;
        uStack_120 = uStack_60;
        uStack_108 = uStack_48;
        uStack_110 = uStack_50;
      }
      MainModule__set_startSpeed(iVar2,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a3080 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureAngle

void ParticleSystemGenerator__ConfigureAngle
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int shape,void *a2
               )

{
  undefined1 auVar1 [12];
  int iVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_40;
  UnityEngine_AnimationCurve *pUStack_38;
  UnityEngine_AnimationCurve *pUStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  int self;
  
  uStack_18 = (ulong)(uint)shape;
  pUStack_38 = (UnityEngine_AnimationCurve *)0x0;
  uStack_40 = 0;
  uStack_28 = 0;
  pUStack_30 = (UnityEngine_AnimationCurve *)0x0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    pUStack_38 = (config->_angle).m_CurveMin;
    uStack_40._0_4_ = (config->_angle).m_Mode;
    uStack_40._4_4_ = (config->_angle).m_CurveMultiplier;
    uStack_28._0_4_ = (config->_angle).m_ConstantMin;
    uStack_28._4_4_ = (config->_angle).m_ConstantMax;
    pUStack_30 = (config->_angle).m_CurveMax;
    self = (int)&uStack_40;
    iVar2 = MinMaxCurve__get_mode(self,(void *)0x0);
    if (iVar2 == 3) {
      fVar3 = MinMaxCurve__get_constantMax(self,(void *)0x0);
      fVar4 = MinMaxCurve__get_constantMin(self,(void *)0x0);
      ShapeModule__set_arc((int)&uStack_18,ABS(fVar3 - fVar4),(void *)0x0);
      value_00.z = 1.0;
      value_00.x = 1.0;
      value_00.y = -1.0;
      ShapeModule__set_scale((int)&uStack_18,value_00,(void *)0x0);
      fVar3 = MinMaxCurve__get_constantMin(self,(void *)0x0);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = -fVar3;
      ShapeModule__set_rotation((int)&uStack_18,(UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
      if (0 < config->_angleSteps) {
        ShapeModule__set_arcSpread((int)&uStack_18,1.0 / (float)config->_angleSteps,(void *)0x0);
        ShapeModule__set_arcMode((int)&uStack_18,3,(void *)0x0);
      }
    }
    else if (iVar2 == 0) {
      fVar3 = MinMaxCurve__get_constant(self,(void *)0x0);
      ShapeModule__set_arc((int)&uStack_18,fVar3,(void *)0x0);
      value.z = 1.0;
      value.x = 1.0;
      value.y = -1.0;
      ShapeModule__set_scale((int)&uStack_18,value,(void *)0x0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a31a8 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureRotation

void ParticleSystemGenerator__ConfigureRotation
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int main,void *a2)

{
  int iVar1;
  float fVar2;
  undefined8 uStack_60;
  UnityEngine_AnimationCurve *pUStack_58;
  UnityEngine_AnimationCurve *pUStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_AnimationCurve *pUStack_38;
  UnityEngine_AnimationCurve *pUStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  
  uStack_18 = (ulong)(uint)main;
  pUStack_38 = (UnityEngine_AnimationCurve *)0x0;
  uStack_40 = 0;
  uStack_28 = 0;
  pUStack_30 = (UnityEngine_AnimationCurve *)0x0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    pUStack_38 = (config->_rotate).m_CurveMin;
    uStack_40._0_4_ = (config->_rotate).m_Mode;
    uStack_40._4_4_ = (config->_rotate).m_CurveMultiplier;
    uStack_28._0_4_ = (config->_rotate).m_ConstantMin;
    uStack_28._4_4_ = (config->_rotate).m_ConstantMax;
    pUStack_30 = (config->_rotate).m_CurveMax;
    iVar1 = MinMaxCurve__get_mode((int)&uStack_40,(void *)0x0);
    if (iVar1 == 3) {
      fVar2 = MinMaxCurve__get_constantMin((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_40,fVar2 * 0.017453292,(void *)0x0);
      fVar2 = MinMaxCurve__get_constantMax((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_40,fVar2 * 0.017453292,(void *)0x0);
    }
    else if (iVar1 == 1) {
      MinMaxCurve__set_curveMultiplier((int)&uStack_40,0.017453292,(void *)0x0);
    }
    else if (iVar1 == 0) {
      fVar2 = MinMaxCurve__get_constant((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constant((int)&uStack_40,fVar2 * 0.017453292,(void *)0x0);
    }
    pUStack_58 = pUStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    pUStack_50 = pUStack_30;
    MainModule__set_startRotation((int)&uStack_18,(int)&uStack_60,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a329c VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureLifespan

void ParticleSystemGenerator__ConfigureLifespan
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int main,void *a2)

{
  int iVar1;
  float fVar2;
  undefined8 uStack_60;
  UnityEngine_AnimationCurve *pUStack_58;
  UnityEngine_AnimationCurve *pUStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_AnimationCurve *pUStack_38;
  UnityEngine_AnimationCurve *pUStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  
  uStack_18 = (ulong)(uint)main;
  pUStack_38 = (UnityEngine_AnimationCurve *)0x0;
  uStack_40 = 0;
  uStack_28 = 0;
  pUStack_30 = (UnityEngine_AnimationCurve *)0x0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    pUStack_38 = (config->_lifespan).m_CurveMin;
    uStack_40._0_4_ = (config->_lifespan).m_Mode;
    uStack_40._4_4_ = (config->_lifespan).m_CurveMultiplier;
    uStack_28._0_4_ = (config->_lifespan).m_ConstantMin;
    uStack_28._4_4_ = (config->_lifespan).m_ConstantMax;
    pUStack_30 = (config->_lifespan).m_CurveMax;
    iVar1 = MinMaxCurve__get_mode((int)&uStack_40,(void *)0x0);
    if (iVar1 == 3) {
      fVar2 = MinMaxCurve__get_constantMin((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
      fVar2 = MinMaxCurve__get_constantMax((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
    }
    else if (iVar1 == 0) {
      fVar2 = MinMaxCurve__get_constant((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constant((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
    }
    pUStack_58 = pUStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    pUStack_50 = pUStack_30;
    MainModule__set_startLifetime((int)&uStack_18,(int)&uStack_60,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a3370 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureScale

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureScale
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               int sizeOverLifetime,UnityEngine_ParticleSystemRenderer *psr,int main,float sizeMult,
               void *a5)

{
  Nullable_ParticleSystem_MinMaxCurve *self;
  long lVar1;
  int iVar2;
  uint uVar3;
  UnityEngine_AnimationCurve *pUVar4;
  UnityEngine_AnimationCurve *pUVar5;
  void *pvVar6;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  UnityEngine_AnimationCurve *pUVar17;
  UnityEngine_AnimationCurve *pUVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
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
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  long lStack_88;
  void *pvVar7;
  
  uStack_e0 = (ulong)(uint)main;
  uStack_d8 = (ulong)(uint)sizeOverLifetime;
  lVar1 = tpidr_el0;
  lStack_88 = *(long *)(lVar1 + 0x28);
  if ((bRam000000000864db07 & 1) == 0) {
    init_metadata(&AnimationCurve_TypeInfo);
    init_metadata(&MI_Nullable_ParticleSystemConfig_ScaleMode__GetValueOrDefault__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__GetValueOrDefault__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_HasValue__);
    init_metadata(&MI_Nullable_ParticleSystemConfig_ScaleMode__get_HasValue__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
    bRam000000000864db07 = 1;
  }
  uStack_90 = 0;
  uStack_190 = 0;
  uStack_200 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_a8 = 0;
  uStack_a1 = 0;
  uStack_b0 = 0;
  uStack_a9 = 0;
  uStack_98 = 0;
  uStack_91 = 0;
  uStack_a0 = 0;
  uStack_99 = 0;
  if (config == (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) goto LAB_072a3d78;
  if ((((config->_scale).hasValue == false) && ((config->_scaleX).hasValue == false)) &&
     ((config->_scaleY).hasValue == false)) {
    SizeOverLifetimeModule__set_enabled((int)&uStack_d8,false,(void *)0x0);
  }
  else {
    self = &config->_scale;
    if (((ulong)config->_scaleMode >> 0x20 != 0) || (((ulong)config->_scaleMode & 0xff) == 0)) {
      if (((config->_scaleX).hasValue == false) && ((config->_scaleY).hasValue == false)) {
        SizeOverLifetimeModule__set_separateAxes((int)&uStack_d8,false,(void *)0x0);
        SizeOverLifetimeModule__set_enabled((int)&uStack_d8,true,(void *)0x0);
        if (self->hasValue == false) {
          MinMaxCurve__op_Implicit(1.0,(void *)0x0);
          uStack_310 = 0;
          uStack_328 = 0;
          uStack_330 = 0;
          uStack_318 = 0;
          uStack_320 = 0;
          uStack_c8 = uStack_2f8;
          uStack_d0 = uStack_300;
          uStack_b8 = uStack_2e8;
          uStack_c0 = uStack_2f0;
          Nullable_ParticleSystem_MinMaxCurve____ctor
                    ((Nullable_int)&uStack_330,(int)&uStack_d0,
                     _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
          uStack_200 = uStack_310;
          uStack_220 = uStack_330;
          uStack_218 = uStack_328;
          uStack_210 = uStack_320;
          uStack_208 = uStack_318;
        }
        else {
          uStack_200 = *(undefined8 *)((long)&(config->_scale).value.m_ConstantMax + 3);
          uStack_220 = *(undefined8 *)self;
          uStack_218 = *(undefined8 *)((long)&(config->_scale).value.m_CurveMultiplier + 3);
          uStack_210 = *(undefined8 *)((long)&(config->_scale).value.m_CurveMin + 7);
          uStack_208 = *(undefined8 *)((long)&(config->_scale).value.m_CurveMax + 7);
        }
        uStack_1b0 = uStack_220;
        uStack_1a8 = uStack_218;
        uStack_1a0 = uStack_210;
        uStack_198 = uStack_208;
        uStack_190 = uStack_200;
        Nullable_ParticleSystem_MinMaxCurve___get_Value
                  ((Nullable_int)&uStack_1b0,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
        pUVar4 = (UnityEngine_AnimationCurve *)object_new(AnimationCurve_TypeInfo);
        AnimationCurve___ctor(pUVar4,(void *)0x0);
        Nullable_ParticleSystem_MinMaxCurve___get_Value
                  ((Nullable_int)self,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
        uStack_1c8 = uStack_328;
        uStack_1d0 = uStack_330;
        uStack_1b8 = uStack_318;
        uStack_1c0 = uStack_320;
        fVar10 = MinMaxCurve__get_constantMin((int)&uStack_1d0,(void *)0x0);
        Nullable_ParticleSystem_MinMaxCurve___get_Value
                  ((Nullable_int)self,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
        uStack_1c8 = uStack_c8;
        uStack_1d0 = uStack_d0;
        uStack_1b8 = uStack_b8;
        uStack_1c0 = uStack_c0;
        fVar12 = MinMaxCurve__get_constantMax((int)&uStack_1d0,(void *)0x0);
        iVar2 = 2;
        if (config->_scaleEase != 1) {
          iVar2 = 8;
        }
        pvVar6 = EasingUtils__GetEasedValues(fVar10,fVar12,config->_scaleEase,iVar2,(void *)0x0);
        if (pvVar6 != (void *)0x0) {
          uVar8 = *(ulong *)((long)pvVar6 + 0x18);
          iVar2 = (int)uVar8;
          if (0 < iVar2) {
            uVar9 = 0;
            pvVar7 = pvVar6;
            do {
              if (*(uint *)((long)pvVar6 + 0x18) <= uVar9) goto LAB_072a3d8c;
              if (pUVar4 == (UnityEngine_AnimationCurve *)0x0) goto LAB_072a3d78;
              uVar3 = AnimationCurve__AddKey
                                (pUVar4,ABS((1.0 / (float)(iVar2 + -1)) * (float)(int)uVar9),
                                 *(float *)((long)pvVar6 + uVar9 * 4 + 0x20),(void *)0x0);
              pvVar7 = (void *)(ulong)uVar3;
              uVar9 = uVar9 + 1;
            } while ((uVar8 & 0xffffffff) != uVar9);
          }
          uStack_328 = 0;
          uStack_330 = 0;
          uStack_318 = 0;
          uStack_320 = 0;
          MinMaxCurve___ctor((int)&uStack_330,1.0,pUVar4,(void *)0x0);
          uStack_348 = uStack_328;
          uStack_350 = uStack_330;
          uStack_338 = uStack_318;
          uStack_340 = uStack_320;
          SizeOverLifetimeModule__set_size((int)&uStack_d8,(int)&uStack_350,(void *)0x0);
          goto LAB_072a3ad0;
        }
      }
      else {
        SizeOverLifetimeModule__set_separateAxes((int)&uStack_d8,true,(void *)0x0);
        SizeOverLifetimeModule__set_enabled((int)&uStack_d8,true,(void *)0x0);
        pUVar4 = (UnityEngine_AnimationCurve *)object_new(AnimationCurve_TypeInfo);
        AnimationCurve___ctor(pUVar4,(void *)0x0);
        pUVar5 = (UnityEngine_AnimationCurve *)object_new(AnimationCurve_TypeInfo);
        AnimationCurve___ctor(pUVar5,(void *)0x0);
        if ((config->_scaleX).hasValue == false) {
          if (pUVar4 != (UnityEngine_AnimationCurve *)0x0) {
            AnimationCurve__AddKey(pUVar4,0.0,1.0,(void *)0x0);
            AnimationCurve__AddKey(pUVar4,1.0,1.0,(void *)0x0);
LAB_072a36d8:
            if ((config->_scaleY).hasValue == false) {
              if (pUVar5 != (UnityEngine_AnimationCurve *)0x0) {
                AnimationCurve__AddKey(pUVar5,0.0,1.0,(void *)0x0);
                AnimationCurve__AddKey(pUVar5,1.0,1.0,(void *)0x0);
LAB_072a3a68:
                uStack_328 = 0;
                uStack_330 = 0;
                uStack_318 = 0;
                uStack_320 = 0;
                MinMaxCurve___ctor((int)&uStack_330,1.0,pUVar4,(void *)0x0);
                uStack_2b8 = uStack_328;
                uStack_2c0 = uStack_330;
                uStack_2a8 = uStack_318;
                uStack_2b0 = uStack_320;
                SizeOverLifetimeModule__set_x((int)&uStack_d8,(int)&uStack_2c0,(void *)0x0);
                uStack_c8 = 0;
                uStack_d0 = 0;
                uStack_b8 = 0;
                uStack_c0 = 0;
                MinMaxCurve___ctor((int)&uStack_d0,1.0,pUVar5,(void *)0x0);
                uStack_2d8 = uStack_c8;
                uStack_2e0 = uStack_d0;
                uStack_2c8 = uStack_b8;
                uStack_2d0 = uStack_c0;
                SizeOverLifetimeModule__set_y((int)&uStack_d8,(int)&uStack_2e0,(void *)0x0);
                goto LAB_072a3ad0;
              }
            }
            else {
              pUVar17 = (config->_scaleY).value.m_CurveMin;
              uVar15._0_4_ = (config->_scaleY).value.m_Mode;
              uVar15._4_4_ = (config->_scaleY).value.m_CurveMultiplier;
              uVar21._0_4_ = (config->_scaleY).value.m_ConstantMin;
              uVar21._4_4_ = (config->_scaleY).value.m_ConstantMax;
              pUVar18 = (config->_scaleY).value.m_CurveMax;
              uStack_168 = *(undefined8 *)((long)&(config->_scaleY).value.m_ConstantMax + 3);
              uStack_a8 = SUB87(pUVar17,0);
              uStack_a1 = (undefined1)((ulong)pUVar17 >> 0x38);
              uStack_b0 = (undefined7)uVar15;
              uStack_a9 = (undefined1)((uint)uVar15._4_4_ >> 0x18);
              uStack_98 = (undefined7)uVar21;
              uStack_a0 = SUB87(pUVar18,0);
              uStack_99 = (undefined1)((ulong)pUVar18 >> 0x38);
              uStack_91 = (undefined1)uStack_168;
              uStack_90 = (undefined7)((ulong)uStack_168 >> 8);
              uStack_178 = CONCAT71(uStack_a0,uStack_a1);
              uStack_180 = CONCAT71(uStack_a8,uStack_a9);
              uStack_170 = CONCAT71(uStack_98,uStack_99);
              iVar2 = MinMaxCurve__get_mode((int)&uStack_180,(void *)0x0);
              if (iVar2 == 0) {
                fVar10 = MinMaxCurve__get_constant((int)&uStack_180,(void *)0x0);
              }
              else {
                fVar10 = MinMaxCurve__get_constantMin((int)&uStack_180,(void *)0x0);
              }
              iVar2 = MinMaxCurve__get_mode((int)&uStack_180,(void *)0x0);
              if (iVar2 == 0) {
                fVar12 = MinMaxCurve__get_constant((int)&uStack_180,(void *)0x0);
              }
              else {
                fVar12 = MinMaxCurve__get_constantMax((int)&uStack_180,(void *)0x0);
              }
              iVar2 = 2;
              if (config->_scaleEase != 1) {
                iVar2 = 8;
              }
              pvVar6 = EasingUtils__GetEasedValues
                                 (fVar10,fVar12,config->_scaleEase,iVar2,(void *)0x0);
              if (pvVar6 != (void *)0x0) {
                uVar8 = *(ulong *)((long)pvVar6 + 0x18);
                iVar2 = (int)uVar8;
                if (0 < iVar2) {
                  uVar9 = 0;
                  pvVar7 = pvVar6;
                  do {
                    if (*(uint *)((long)pvVar6 + 0x18) <= uVar9) goto LAB_072a3d8c;
                    if (pUVar5 == (UnityEngine_AnimationCurve *)0x0) goto LAB_072a3d78;
                    uVar3 = AnimationCurve__AddKey
                                      (pUVar5,ABS((1.0 / (float)(iVar2 + -1)) * (float)(int)uVar9),
                                       ABS(*(float *)((long)pvVar6 + uVar9 * 4 + 0x20)),(void *)0x0)
                    ;
                    pvVar7 = (void *)(ulong)uVar3;
                    uVar9 = uVar9 + 1;
                  } while ((uVar8 & 0xffffffff) != uVar9);
                }
                if (psr != (UnityEngine_ParticleSystemRenderer *)0x0) {
                  UVar23 = ParticleSystemRenderer__get_flip(psr,(void *)0x0);
                  value_01.z = UVar23.z;
                  value_01.x = UVar23.x;
                  fVar10 = (float)NEON_fminnm(fVar10,fVar12);
                  uVar11 = 0x3f800000;
                  if (0.0 <= fVar10) {
                    uVar11 = 0;
                  }
                  value_01.y = (float)uVar11;
                  ParticleSystemRenderer__set_flip(psr,value_01,(void *)0x0);
                  goto LAB_072a3a68;
                }
              }
            }
          }
        }
        else {
          pUVar17 = (config->_scaleX).value.m_CurveMin;
          uVar14._0_4_ = (config->_scaleX).value.m_Mode;
          uVar14._4_4_ = (config->_scaleX).value.m_CurveMultiplier;
          uVar20._0_4_ = (config->_scaleX).value.m_ConstantMin;
          uVar20._4_4_ = (config->_scaleX).value.m_ConstantMax;
          pUVar18 = (config->_scaleX).value.m_CurveMax;
          uStack_148 = *(undefined8 *)((long)&(config->_scaleX).value.m_ConstantMax + 3);
          uStack_a8 = SUB87(pUVar17,0);
          uStack_a1 = (undefined1)((ulong)pUVar17 >> 0x38);
          uStack_b0 = (undefined7)uVar14;
          uStack_a9 = (undefined1)((uint)uVar14._4_4_ >> 0x18);
          uStack_98 = (undefined7)uVar20;
          uStack_a0 = SUB87(pUVar18,0);
          uStack_99 = (undefined1)((ulong)pUVar18 >> 0x38);
          uStack_91 = (undefined1)uStack_148;
          uStack_90 = (undefined7)((ulong)uStack_148 >> 8);
          uStack_158 = CONCAT71(uStack_a0,uStack_a1);
          uStack_160 = CONCAT71(uStack_a8,uStack_a9);
          uStack_150 = CONCAT71(uStack_98,uStack_99);
          iVar2 = MinMaxCurve__get_mode((int)&uStack_160,(void *)0x0);
          if (iVar2 == 0) {
            fVar10 = MinMaxCurve__get_constant((int)&uStack_160,(void *)0x0);
          }
          else {
            fVar10 = MinMaxCurve__get_constantMin((int)&uStack_160,(void *)0x0);
          }
          iVar2 = MinMaxCurve__get_mode((int)&uStack_160,(void *)0x0);
          if (iVar2 == 0) {
            fVar12 = MinMaxCurve__get_constant((int)&uStack_160,(void *)0x0);
          }
          else {
            fVar12 = MinMaxCurve__get_constantMax((int)&uStack_160,(void *)0x0);
          }
          iVar2 = 2;
          if (config->_scaleEase != 1) {
            iVar2 = 8;
          }
          pvVar6 = EasingUtils__GetEasedValues(fVar10,fVar12,config->_scaleEase,iVar2,(void *)0x0);
          if (pvVar6 != (void *)0x0) {
            uVar8 = *(ulong *)((long)pvVar6 + 0x18);
            iVar2 = (int)uVar8;
            if (0 < iVar2) {
              uVar9 = 0;
              pvVar7 = pvVar6;
              do {
                if (*(uint *)((long)pvVar6 + 0x18) <= uVar9) goto LAB_072a3d8c;
                if (pUVar4 == (UnityEngine_AnimationCurve *)0x0) goto LAB_072a3d78;
                uVar3 = AnimationCurve__AddKey
                                  (pUVar4,ABS((1.0 / (float)(iVar2 + -1)) * (float)(int)uVar9),
                                   ABS(*(float *)((long)pvVar6 + uVar9 * 4 + 0x20)),(void *)0x0);
                pvVar7 = (void *)(ulong)uVar3;
                uVar9 = uVar9 + 1;
              } while ((uVar8 & 0xffffffff) != uVar9);
            }
            if (psr != (UnityEngine_ParticleSystemRenderer *)0x0) {
              UVar23 = ParticleSystemRenderer__get_flip(psr,(void *)0x0);
              fVar10 = (float)NEON_fminnm(fVar10,fVar12);
              uVar11 = 0x3f800000;
              if (0.0 <= fVar10) {
                uVar11 = 0;
              }
              UVar23.x = (float)uVar11;
              ParticleSystemRenderer__set_flip(psr,UVar23,(void *)0x0);
              goto LAB_072a36d8;
            }
          }
        }
      }
LAB_072a3d78:
      if (*(long *)(lVar1 + 0x28) == lStack_88) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      goto LAB_072a3da0;
    }
    SizeOverLifetimeModule__set_enabled((int)&uStack_d8,false,(void *)0x0);
    if (((config->_scaleX).hasValue == false) && ((config->_scaleY).hasValue == false)) {
      if (self->hasValue == false) {
        MinMaxCurve__op_Implicit(1.0,(void *)0x0);
      }
      else {
        Nullable_ParticleSystem_MinMaxCurve___get_Value
                  ((Nullable_int)self,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
      }
      uStack_138 = uStack_1e8;
      uStack_140 = uStack_1f0;
      uStack_128 = uStack_1d8;
      uStack_130 = uStack_1e0;
      fVar10 = MinMaxCurve__get_constantMax((int)&uStack_140,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_140,fVar10 * sizeMult,(void *)0x0);
      fVar10 = MinMaxCurve__get_constantMin((int)&uStack_140,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_140,fVar10 * sizeMult,(void *)0x0);
      uStack_298 = uStack_138;
      uStack_2a0 = uStack_140;
      uStack_288 = uStack_128;
      uStack_290 = uStack_130;
      MainModule__set_startSize((int)&uStack_e0,(int)&uStack_2a0,(void *)0x0);
    }
    else {
      MinMaxCurve___ctor((int)&uStack_100,1.0,(void *)0x0);
      if ((config->_scaleX).hasValue != false) {
        pUVar4 = (config->_scaleX).value.m_CurveMin;
        uVar13._0_4_ = (config->_scaleX).value.m_Mode;
        uVar13._4_4_ = (config->_scaleX).value.m_CurveMultiplier;
        uVar19._0_4_ = (config->_scaleX).value.m_ConstantMin;
        uVar19._4_4_ = (config->_scaleX).value.m_ConstantMax;
        pUVar5 = (config->_scaleX).value.m_CurveMax;
        uStack_e8 = *(undefined8 *)((long)&(config->_scaleX).value.m_ConstantMax + 3);
        uStack_a8 = SUB87(pUVar4,0);
        uStack_a1 = (undefined1)((ulong)pUVar4 >> 0x38);
        uStack_b0 = (undefined7)uVar13;
        uStack_a9 = (undefined1)((uint)uVar13._4_4_ >> 0x18);
        uStack_98 = (undefined7)uVar19;
        uStack_a0 = SUB87(pUVar5,0);
        uStack_99 = (undefined1)((ulong)pUVar5 >> 0x38);
        uStack_91 = (undefined1)uStack_e8;
        uStack_90 = (undefined7)((ulong)uStack_e8 >> 8);
        uStack_f8 = CONCAT71(uStack_a0,uStack_a1);
        uStack_100 = CONCAT71(uStack_a8,uStack_a9);
        uStack_f0 = CONCAT71(uStack_98,uStack_99);
        iVar2 = MinMaxCurve__get_mode((int)&uStack_100,(void *)0x0);
        if (iVar2 == 0) {
          fVar10 = MinMaxCurve__get_constant((int)&uStack_100,(void *)0x0);
        }
        else {
          fVar10 = MinMaxCurve__get_constantMin((int)&uStack_100,(void *)0x0);
        }
        iVar2 = MinMaxCurve__get_mode((int)&uStack_100,(void *)0x0);
        if (iVar2 == 0) {
          fVar12 = MinMaxCurve__get_constant((int)&uStack_100,(void *)0x0);
        }
        else {
          fVar12 = MinMaxCurve__get_constantMax((int)&uStack_100,(void *)0x0);
        }
        if (psr == (UnityEngine_ParticleSystemRenderer *)0x0) goto LAB_072a3d78;
        UVar23 = ParticleSystemRenderer__get_flip(psr,(void *)0x0);
        value.z = UVar23.z;
        value.y = UVar23.y;
        fVar10 = (float)NEON_fminnm(fVar10,fVar12);
        uVar11 = 0x3f800000;
        if (0.0 <= fVar10) {
          uVar11 = 0;
        }
        value.x = (float)uVar11;
        ParticleSystemRenderer__set_flip(psr,value,(void *)0x0);
      }
      MinMaxCurve___ctor((int)&uStack_120,1.0,(void *)0x0);
      if ((config->_scaleY).hasValue != false) {
        pUVar4 = (config->_scaleY).value.m_CurveMin;
        uVar16._0_4_ = (config->_scaleY).value.m_Mode;
        uVar16._4_4_ = (config->_scaleY).value.m_CurveMultiplier;
        uVar22._0_4_ = (config->_scaleY).value.m_ConstantMin;
        uVar22._4_4_ = (config->_scaleY).value.m_ConstantMax;
        pUVar5 = (config->_scaleY).value.m_CurveMax;
        uStack_108 = *(undefined8 *)((long)&(config->_scaleY).value.m_ConstantMax + 3);
        uStack_a8 = SUB87(pUVar4,0);
        uStack_a1 = (undefined1)((ulong)pUVar4 >> 0x38);
        uStack_b0 = (undefined7)uVar16;
        uStack_a9 = (undefined1)((uint)uVar16._4_4_ >> 0x18);
        uStack_98 = (undefined7)uVar22;
        uStack_a0 = SUB87(pUVar5,0);
        uStack_99 = (undefined1)((ulong)pUVar5 >> 0x38);
        uStack_91 = (undefined1)uStack_108;
        uStack_90 = (undefined7)((ulong)uStack_108 >> 8);
        uStack_118 = CONCAT71(uStack_a0,uStack_a1);
        uStack_120 = CONCAT71(uStack_a8,uStack_a9);
        uStack_110 = CONCAT71(uStack_98,uStack_99);
        iVar2 = MinMaxCurve__get_mode((int)&uStack_120,(void *)0x0);
        if (iVar2 == 0) {
          fVar10 = MinMaxCurve__get_constant((int)&uStack_120,(void *)0x0);
        }
        else {
          fVar10 = MinMaxCurve__get_constantMin((int)&uStack_120,(void *)0x0);
        }
        iVar2 = MinMaxCurve__get_mode((int)&uStack_120,(void *)0x0);
        if (iVar2 == 0) {
          fVar12 = MinMaxCurve__get_constant((int)&uStack_120,(void *)0x0);
        }
        else {
          fVar12 = MinMaxCurve__get_constantMax((int)&uStack_120,(void *)0x0);
        }
        if (psr == (UnityEngine_ParticleSystemRenderer *)0x0) goto LAB_072a3d78;
        UVar23 = ParticleSystemRenderer__get_flip(psr,(void *)0x0);
        value_00.z = UVar23.z;
        value_00.x = UVar23.x;
        fVar10 = (float)NEON_fminnm(fVar10,fVar12);
        uVar11 = 0x3f800000;
        if (0.0 <= fVar10) {
          uVar11 = 0;
        }
        value_00.y = (float)uVar11;
        ParticleSystemRenderer__set_flip(psr,value_00,(void *)0x0);
      }
      fVar10 = MinMaxCurve__get_constantMax((int)&uStack_100,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_100,fVar10 * sizeMult,(void *)0x0);
      fVar10 = MinMaxCurve__get_constantMin((int)&uStack_100,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_100,fVar10 * sizeMult,(void *)0x0);
      fVar10 = MinMaxCurve__get_constantMax((int)&uStack_120,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_120,fVar10 * sizeMult,(void *)0x0);
      fVar10 = MinMaxCurve__get_constantMin((int)&uStack_120,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_120,fVar10 * sizeMult,(void *)0x0);
      MainModule__set_startSize3D((int)&uStack_e0,true,(void *)0x0);
      uStack_238 = uStack_f8;
      uStack_240 = uStack_100;
      uStack_228 = uStack_e8;
      uStack_230 = uStack_f0;
      MainModule__set_startSizeX((int)&uStack_e0,(int)&uStack_240,(void *)0x0);
      uStack_258 = uStack_118;
      uStack_260 = uStack_120;
      uStack_248 = uStack_108;
      uStack_250 = uStack_110;
      MainModule__set_startSizeY((int)&uStack_e0,(int)&uStack_260,(void *)0x0);
      uStack_328 = 0;
      uStack_330 = 0;
      uStack_318 = 0;
      uStack_320 = 0;
      MinMaxCurve___ctor((int)&uStack_330,1.0,(void *)0x0);
      uStack_278 = uStack_328;
      uStack_280 = uStack_330;
      uStack_268 = uStack_318;
      uStack_270 = uStack_320;
      MainModule__set_startSizeZ((int)&uStack_e0,(int)&uStack_280,(void *)0x0);
    }
  }
LAB_072a3ad0:
  if (*(long *)(lVar1 + 0x28) == lStack_88) {
    return;
  }
LAB_072a3da0:
                    /* WARNING: Subroutine does not return */
  stack_chk_fail();
LAB_072a3d8c:
  if (*(long *)(lVar1 + 0x28) == lStack_88) {
                    /* WARNING: Subroutine does not return */
    throw_range(pvVar7);
  }
  goto LAB_072a3da0;
}


//@@ 072a3da4 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureAlpha

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureAlpha
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               int colorOverLifetime,void *a2)

{
  int iVar1;
  UnityEngine_Gradient *self;
  void *colorKeys;
  void *alphaKeys;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float end;
  UnityEngine_Color col;
  UnityEngine_Color col_00;
  UnityEngine_Color col_01;
  UnityEngine_Color col_02;
  UnityEngine_GradientAlphaKey self_00;
  UnityEngine_GradientAlphaKey self_01;
  UnityEngine_GradientAlphaKey self_02;
  undefined8 uStack_190;
  undefined8 uStack_188;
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
  undefined8 uStack_128;
  UnityEngine_GradientColorKey UStack_120;
  UnityEngine_GradientColorKey UStack_108;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_68;
  undefined8 uVar6;
  float fVar7;
  
  uStack_68 = (ulong)(uint)colorOverLifetime;
  if ((bRam000000000864db08 & 1) == 0) {
    init_metadata(&GradientAlphaKey___TypeInfo);
    init_metadata(&GradientColorKey___TypeInfo);
    init_metadata(&Gradient_TypeInfo);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_HasValue__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
    bRam000000000864db08 = 1;
  }
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    if ((config->_alpha).hasValue == false) {
      ColorOverLifetimeModule__set_enabled((int)&uStack_68,false,(void *)0x0);
      return;
    }
    ColorOverLifetimeModule__set_enabled((int)&uStack_68,true,(void *)0x0);
    self = (UnityEngine_Gradient *)object_new(Gradient_TypeInfo);
    Gradient___ctor(self,(void *)0x0);
    Nullable_ParticleSystem_MinMaxCurve___get_Value
              ((Nullable_int)&config->_alpha,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__);
    uStack_88 = uStack_e8;
    uStack_90 = uStack_f0;
    uStack_78 = uStack_d8;
    uStack_80 = uStack_e0;
    iVar1 = MinMaxCurve__get_mode((int)&uStack_90,(void *)0x0);
    if (iVar1 == 3) {
      colorKeys = (void *)func_0x03688194(_GradientColorKey___TypeInfo,2);
      UStack_108.color.r = 0.0;
      UStack_108.color.g = 0.0;
      UStack_108.color.b = 0.0;
      UStack_108.color.a = 0.0;
      UStack_108.time = 0.0;
      col_01.b = 1.0;
      col_01.a = 1.0;
      col_01.r = 1.0;
      col_01.g = 1.0;
      GradientColorKey___ctor(&UStack_108,col_01,0.0,(void *)0x0);
      if (colorKeys == (void *)0x0) goto LAB_072a424c;
      if (*(int *)((long)colorKeys + 0x18) == 0) {
LAB_072a4248:
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      *(undefined8 *)((long)colorKeys + 0x28) = UStack_108.color._8_8_;
      *(undefined8 *)((long)colorKeys + 0x20) = UStack_108.color._0_8_;
      *(float *)((long)colorKeys + 0x30) = UStack_108.time;
      UStack_120.color.r = 0.0;
      UStack_120.color.g = 0.0;
      UStack_120.color.b = 0.0;
      UStack_120.color.a = 0.0;
      UStack_120.time = 0.0;
      col_02.b = 1.0;
      col_02.a = 1.0;
      col_02.r = 1.0;
      col_02.g = 1.0;
      fVar7 = 1.0;
      uVar6 = 0x3f800000;
      GradientColorKey___ctor(&UStack_120,col_02,1.0,(void *)0x0);
      if ((*(uint *)((long)colorKeys + 0x18) & 0xfffffffe) == 0) goto LAB_072a4248;
      *(float *)((long)colorKeys + 0x44) = UStack_120.time;
      *(undefined8 *)((long)colorKeys + 0x3c) = UStack_120.color._8_8_;
      *(undefined8 *)((long)colorKeys + 0x34) = UStack_120.color._0_8_;
      Nullable_ParticleSystem_MinMaxCurve___get_Value
                ((Nullable_int)&config->_alpha,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__)
      ;
      uStack_88 = uStack_e8;
      uStack_90 = uStack_f0;
      uStack_78 = uStack_d8;
      uStack_80 = uStack_e0;
      fVar5 = MinMaxCurve__get_constantMin((int)&uStack_90,(void *)0x0);
      Nullable_ParticleSystem_MinMaxCurve___get_Value
                ((Nullable_int)&config->_alpha,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__)
      ;
      uStack_88 = uStack_140;
      uStack_90 = uStack_148;
      uStack_78 = uStack_130;
      uStack_80 = uStack_138;
      end = MinMaxCurve__get_constantMax((int)&uStack_90,(void *)0x0);
      iVar1 = 2;
      if (config->_alphaEase != 1) {
        iVar1 = 8;
      }
      pvVar2 = EasingUtils__GetEasedValues(fVar5,end,config->_alphaEase,iVar1,(void *)0x0);
      if (pvVar2 == (void *)0x0) goto LAB_072a424c;
      uVar3 = *(ulong *)((long)pvVar2 + 0x18);
      alphaKeys = (void *)func_0x03688194(_GradientAlphaKey___TypeInfo,uVar3 & 0xffffffff);
      if (0 < (int)uVar3) {
        uVar4 = 0;
        do {
          if (*(uint *)((long)pvVar2 + 0x18) <= uVar4) goto LAB_072a4248;
          self_02.time = (1.0 / (float)((int)uVar3 + -1)) * (float)(int)uVar4;
          self_02.alpha = *(float *)((long)pvVar2 + uVar4 * 4 + 0x20);
          uStack_f0 = 0;
          GradientAlphaKey___ctor(self_02,(float)uVar6,fVar7,&uStack_f0);
          if (alphaKeys == (void *)0x0) goto LAB_072a424c;
          if (*(uint *)((long)alphaKeys + 0x18) <= uVar4) goto LAB_072a4248;
          *(undefined8 *)((long)alphaKeys + uVar4 * 8 + 0x20) = uStack_f0;
          uVar4 = uVar4 + 1;
        } while ((uVar3 & 0xffffffff) != uVar4);
      }
    }
    else {
      if (iVar1 != 0) goto LAB_072a41d0;
      colorKeys = (void *)func_0x03688194(_GradientColorKey___TypeInfo,2);
      UStack_108.color.r = 0.0;
      UStack_108.color.g = 0.0;
      UStack_108.color.b = 0.0;
      UStack_108.color.a = 0.0;
      UStack_108.time = 0.0;
      col.b = 1.0;
      col.a = 1.0;
      col.r = 1.0;
      col.g = 1.0;
      GradientColorKey___ctor(&UStack_108,col,0.0,(void *)0x0);
      if (colorKeys == (void *)0x0) goto LAB_072a424c;
      if (*(int *)((long)colorKeys + 0x18) == 0) goto LAB_072a4248;
      *(undefined8 *)((long)colorKeys + 0x28) = UStack_108.color._8_8_;
      *(undefined8 *)((long)colorKeys + 0x20) = UStack_108.color._0_8_;
      *(float *)((long)colorKeys + 0x30) = UStack_108.time;
      UStack_120.color.r = 0.0;
      UStack_120.color.g = 0.0;
      UStack_120.color.b = 0.0;
      UStack_120.color.a = 0.0;
      UStack_120.time = 0.0;
      col_00.b = 1.0;
      col_00.a = 1.0;
      col_00.r = 1.0;
      col_00.g = 1.0;
      fVar5 = 1.0;
      fVar7 = 1.0;
      GradientColorKey___ctor(&UStack_120,col_00,1.0,(void *)0x0);
      if ((*(uint *)((long)colorKeys + 0x18) & 0xfffffffe) == 0) goto LAB_072a4248;
      *(float *)((long)colorKeys + 0x44) = UStack_120.time;
      *(undefined8 *)((long)colorKeys + 0x3c) = UStack_120.color._8_8_;
      *(undefined8 *)((long)colorKeys + 0x34) = UStack_120.color._0_8_;
      alphaKeys = (void *)func_0x03688194(_GradientAlphaKey___TypeInfo,2);
      Nullable_ParticleSystem_MinMaxCurve___get_Value
                ((Nullable_int)&config->_alpha,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__)
      ;
      uStack_88 = uStack_e8;
      uStack_90 = uStack_f0;
      uStack_78 = uStack_d8;
      uStack_80 = uStack_e0;
      self_00.alpha = MinMaxCurve__get_constant((int)&uStack_90,(void *)0x0);
      uStack_128 = 0;
      self_00.time = 0.0;
      GradientAlphaKey___ctor(self_00,fVar7,fVar5,&uStack_128);
      if (alphaKeys == (void *)0x0) goto LAB_072a424c;
      if (*(int *)((long)alphaKeys + 0x18) == 0) goto LAB_072a4248;
      *(undefined8 *)((long)alphaKeys + 0x20) = uStack_128;
      Nullable_ParticleSystem_MinMaxCurve___get_Value
                ((Nullable_int)&config->_alpha,_MI_Nullable_ParticleSystem_MinMaxCurve__get_Value__)
      ;
      uStack_88 = uStack_140;
      uStack_90 = uStack_148;
      uStack_78 = uStack_130;
      uStack_80 = uStack_138;
      self_01.alpha = MinMaxCurve__get_constant((int)&uStack_90,(void *)0x0);
      uStack_150 = 0;
      self_01.time = 1.0;
      GradientAlphaKey___ctor(self_01,fVar7,fVar5,&uStack_150);
      if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffe) == 0) goto LAB_072a4248;
      *(undefined8 *)((long)alphaKeys + 0x28) = uStack_150;
    }
    if (self != (UnityEngine_Gradient *)0x0) {
      Gradient__SetKeys(self,colorKeys,alphaKeys,(void *)0x0);
LAB_072a41d0:
      uStack_a0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      MinMaxGradient__set_mode((int)&uStack_d0,1,(void *)0x0);
      MinMaxGradient__set_gradient((int)&uStack_d0,self,(void *)0x0);
      uStack_188 = uStack_c8;
      uStack_190 = uStack_d0;
      uStack_178 = uStack_b8;
      uStack_180 = uStack_c0;
      uStack_168 = uStack_a8;
      uStack_170 = uStack_b0;
      uStack_160 = uStack_a0;
      ColorOverLifetimeModule__set_color((int)&uStack_68,(int)&uStack_190,(void *)0x0);
      return;
    }
  }
LAB_072a424c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4250 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureQuantity

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureQuantity
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int emission,
               void *a2)

{
  int iVar1;
  void *bursts;
  float fVar2;
  float value;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_28;
  
  uStack_28 = (ulong)(uint)emission;
  if ((bRam000000000864db09 & 1) == 0) {
    init_metadata(&Burst___TypeInfo);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_int__get_HasValue__);
    init_metadata(&MI_Nullable_int__get_Value__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864db09 = 1;
  }
  uStack_40 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    if ((config->_quantity).hasValue != false) {
      MinMaxCurve__op_Implicit(0.0,(void *)0x0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      EmissionModule__set_rateOverTime((int)&uStack_28,(int)&uStack_f0,(void *)0x0);
      MinMaxCurve__op_Implicit(0.0,(void *)0x0);
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      EmissionModule__set_rateOverDistance((int)&uStack_28,(int)&uStack_130,(void *)0x0);
      uStack_80 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      iVar1 = Nullable_int___get_Value
                        ((Nullable_int)&config->_quantity,_MI_Nullable_int__get_Value__);
      MinMaxCurve__op_Implicit((float)iVar1,(void *)0x0);
      uStack_168 = uStack_148;
      uStack_170 = uStack_150;
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      Burst__set_count((int)&uStack_b0,(int)&uStack_170,(void *)0x0);
      Burst__set_time((int)&uStack_b0,0.0,(void *)0x0);
      Burst__set_cycleCount((int)&uStack_b0,0,(void *)0x0);
      Burst__set_repeatInterval((int)&uStack_b0,0.01,(void *)0x0);
      uStack_48 = uStack_88;
      uStack_50 = uStack_90;
      uStack_68 = uStack_a8;
      uStack_70 = uStack_b0;
      uStack_58 = uStack_98;
      uStack_60 = uStack_a0;
      uStack_40 = uStack_80;
      if ((config->_frequency).hasValue != false) {
        fVar2 = Nullable_float___get_Value
                          ((Nullable_float)&config->_frequency,_MI_Nullable_float__get_Value__);
        value = fVar2 * 0.001;
        if (fVar2 <= 0.0) {
          value = 0.010000001;
        }
        Burst__set_repeatInterval((int)&uStack_70,value,(void *)0x0);
      }
      bursts = (void *)func_0x03688194(_Burst___TypeInfo,1);
      if (bursts == (void *)0x0) goto LAB_072a4464;
      if (*(int *)((long)bursts + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      *(undefined8 *)((long)bursts + 0x50) = uStack_40;
      *(undefined8 *)((long)bursts + 0x38) = uStack_58;
      *(undefined8 *)((long)bursts + 0x30) = uStack_60;
      *(undefined8 *)((long)bursts + 0x48) = uStack_48;
      *(undefined8 *)((long)bursts + 0x40) = uStack_50;
      *(undefined8 *)((long)bursts + 0x28) = uStack_68;
      *(undefined8 *)((long)bursts + 0x20) = uStack_70;
      EmissionModule__SetBursts((int)&uStack_28,bursts,(void *)0x0);
    }
    return;
  }
LAB_072a4464:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a446c VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureOn

void ParticleSystemGenerator__ConfigureOn
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int emission,
               void *a2)

{
  ulong uStack_8;
  
  uStack_8 = (ulong)(uint)emission;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    EmissionModule__set_enabled((int)&uStack_8,config->_on,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4490 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureGravity

void ParticleSystemGenerator__ConfigureGravity
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int main,void *a2)

{
  int iVar1;
  float fVar2;
  undefined8 uStack_60;
  UnityEngine_AnimationCurve *pUStack_58;
  UnityEngine_AnimationCurve *pUStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_AnimationCurve *pUStack_38;
  UnityEngine_AnimationCurve *pUStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  
  uStack_18 = (ulong)(uint)main;
  pUStack_38 = (UnityEngine_AnimationCurve *)0x0;
  uStack_40 = 0;
  uStack_28 = 0;
  pUStack_30 = (UnityEngine_AnimationCurve *)0x0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    pUStack_38 = (config->_gravity).m_CurveMin;
    uStack_40._0_4_ = (config->_gravity).m_Mode;
    uStack_40._4_4_ = (config->_gravity).m_CurveMultiplier;
    uStack_28._0_4_ = (config->_gravity).m_ConstantMin;
    uStack_28._4_4_ = (config->_gravity).m_ConstantMax;
    pUStack_30 = (config->_gravity).m_CurveMax;
    iVar1 = MinMaxCurve__get_mode((int)&uStack_40,(void *)0x0);
    if (iVar1 == 3) {
      fVar2 = MinMaxCurve__get_constantMin((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
      fVar2 = MinMaxCurve__get_constantMax((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
    }
    else if (iVar1 == 0) {
      fVar2 = MinMaxCurve__get_constant((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constant((int)&uStack_40,fVar2 * 0.001,(void *)0x0);
    }
    pUStack_58 = pUStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    pUStack_50 = pUStack_30;
    MainModule__set_gravityModifier((int)&uStack_18,(int)&uStack_60,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4560 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureTint

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureTint
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,int main,void *a2)

{
  uint uVar1;
  UnityEngine_Gradient *self;
  void *colorKeys;
  void *alphaKeys;
  Array_uint *pAVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  float in_s2;
  undefined8 uVar6;
  float in_s3;
  UnityEngine_Color value;
  UnityEngine_Color col;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  UnityEngine_Color UStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  UnityEngine_GradientColorKey UStack_108;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  UnityEngine_Color UStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  
  uStack_58 = (ulong)(uint)main;
  col.b = in_s2;
  if ((bRam000000000864db0a & 1) == 0) {
    init_metadata(&GradientAlphaKey___TypeInfo);
    init_metadata(&GradientColorKey___TypeInfo);
    init_metadata(&Gradient_TypeInfo);
    init_metadata(&MI_Nullable_uint__get_HasValue__);
    init_metadata(&MI_Nullable_uint__get_Value__);
    bRam000000000864db0a = 1;
  }
  uStack_60 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  UStack_90.b = 0.0;
  UStack_90.a = 0.0;
  UStack_90.r = 0.0;
  UStack_90.g = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
    if ((config->_tint).hasValue != false) {
      uVar1 = Nullable_uint___get_Value((Nullable_int)&config->_tint,_MI_Nullable_uint__get_Value__)
      ;
      MainModule__get_startColor((int)&uStack_58,(void *)0x0);
      uStack_80 = CONCAT44(uStack_f4,UStack_108.time);
      uStack_68 = uStack_e0;
      uStack_70 = uStack_e8;
      value.r = (float)(uVar1 >> 0x10 & 0xff) / 255.0;
      uStack_60 = uStack_d8;
      value.g = (float)(uVar1 >> 8 & 0xff) / 255.0;
      value.b = (float)(uVar1 & 0xff) / 255.0;
      UStack_90.b = UStack_108.color.b;
      UStack_90.a = UStack_108.color.a;
      UStack_90.r = UStack_108.color.r;
      UStack_90.g = UStack_108.color.g;
      uStack_78 = uStack_f0;
      value.a = 1.0;
      in_s3 = 1.0;
      MinMaxGradient__set_color((int)&UStack_90,value,(void *)0x0);
      UStack_140.b = UStack_90.b;
      UStack_140.a = UStack_90.a;
      UStack_140.r = UStack_90.r;
      UStack_140.g = UStack_90.g;
      uStack_128 = uStack_78;
      uStack_130 = uStack_80;
      uStack_118 = uStack_68;
      uStack_120 = uStack_70;
      uStack_110 = uStack_60;
      uVar6 = uStack_70;
      MainModule__set_startColor((int)&uStack_58,(int)&UStack_140,(void *)0x0);
      col.b = (float)uVar6;
    }
    if (config->_tintRandom == (Array_uint *)0x0) {
      return;
    }
    self = (UnityEngine_Gradient *)object_new(Gradient_TypeInfo);
    Gradient___ctor(self,(void *)0x0);
    if (config->_tintRandom != (Array_uint *)0x0) {
      uVar3 = *(ulong *)&config->_tintRandom->length;
      colorKeys = (void *)func_0x03688194(_GradientColorKey___TypeInfo,uVar3 & 0xffffffff);
      if (0 < (int)uVar3) {
        uVar4 = 0;
        puVar5 = (undefined8 *)((long)colorKeys + 0x20);
        do {
          pAVar2 = config->_tintRandom;
          if (pAVar2 == (Array_uint *)0x0) goto LAB_072a48a0;
          if ((uint)pAVar2->length <= uVar4) goto LAB_072a48a4;
          uVar1 = pAVar2->items[uVar4];
          UStack_108.color.r = 0.0;
          UStack_108.color.g = 0.0;
          UStack_108.color.b = 0.0;
          UStack_108.color.a = 0.0;
          UStack_108.time = 0.0;
          col.r = (float)(uVar1 >> 0x10 & 0xff) / 255.0;
          col.g = (float)(uVar1 >> 8 & 0xff) / 255.0;
          col.b = (float)(uVar1 & 0xff) / 255.0;
          col.a = 1.0;
          in_s3 = 1.0;
          GradientColorKey___ctor
                    (&UStack_108,col,(1.0 / (float)(int)uVar3) * (float)(int)uVar4,(void *)0x0);
          if (colorKeys == (void *)0x0) goto LAB_072a48a0;
          if (*(uint *)((long)colorKeys + 0x18) <= uVar4) goto LAB_072a48a4;
          uVar4 = uVar4 + 1;
          *(float *)(puVar5 + 2) = UStack_108.time;
          puVar5[1] = UStack_108.color._8_8_;
          *puVar5 = UStack_108.color._0_8_;
          puVar5 = (undefined8 *)((long)puVar5 + 0x14);
        } while ((uVar3 & 0xffffffff) != uVar4);
      }
      if (self != (UnityEngine_Gradient *)0x0) {
        Gradient__set_mode(self,1,(void *)0x0);
        alphaKeys = (void *)func_0x03688194(_GradientAlphaKey___TypeInfo,2);
        UStack_108.color.r = 0.0;
        UStack_108.color.g = 0.0;
        GradientAlphaKey___ctor((UnityEngine_GradientAlphaKey)0x3f800000,col.b,in_s3,&UStack_108);
        if (alphaKeys != (void *)0x0) {
          if (*(int *)((long)alphaKeys + 0x18) != 0) {
            *(undefined8 *)((long)alphaKeys + 0x20) = UStack_108.color._0_8_;
            uStack_148 = 0;
            GradientAlphaKey___ctor
                      ((UnityEngine_GradientAlphaKey)0x3f8000003f800000,col.b,in_s3,&uStack_148);
            if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffe) != 0) {
              *(undefined8 *)((long)alphaKeys + 0x28) = uStack_148;
              Gradient__SetKeys(self,colorKeys,alphaKeys,(void *)0x0);
              MinMaxGradient___ctor((int)&uStack_d0,self,(void *)0x0);
              MinMaxGradient__set_mode((int)&uStack_d0,4,(void *)0x0);
              uStack_178 = uStack_c8;
              uStack_180 = uStack_d0;
              uStack_168 = uStack_b8;
              uStack_170 = uStack_c0;
              uStack_158 = uStack_a8;
              uStack_160 = uStack_b0;
              uStack_150 = uStack_a0;
              MainModule__set_startColor((int)&uStack_58,(int)&uStack_180,(void *)0x0);
              return;
            }
          }
LAB_072a48a4:
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
      }
    }
  }
LAB_072a48a0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a48a8 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureEmitZone

void ParticleSystemGenerator__ConfigureEmitZone
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               UnityEngine_ParticleSystem *particleSystem,void *a2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  VampireSurvivors_Framework_Particles_EmitZone *emitZone;
  float fVar4;
  float fVar5;
  ulong uStack_28;
  
  if ((bRam000000000864db0b & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864db0b = 1;
  }
  uStack_28 = 0;
  if (particleSystem != (UnityEngine_ParticleSystem *)0x0) {
    uVar2 = ParticleSystem__get_shape(particleSystem,(void *)0x0);
    uStack_28 = (ulong)uVar2;
    if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
      emitZone = config->_emitZone;
      if ((emitZone != (VampireSurvivors_Framework_Particles_EmitZone *)0x0) &&
         (emitZone->_source != (VampireSurvivors_Framework_Geom_BaseGeom *)0x0)) {
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetEmitZone(particleSystem,emitZone,(void *)0x0);
        return;
      }
      iVar1 = (int)config;
      iVar3 = MinMaxCurve__get_mode(iVar1 + 0x10,(void *)0x0);
      if ((iVar3 == 3) || (iVar3 = MinMaxCurve__get_mode(iVar1 + 0x30,(void *)0x0), iVar3 == 3)) {
        ShapeModule__set_shapeType((int)&uStack_28,0xc,(void *)0x0);
        iVar3 = MinMaxCurve__get_mode(iVar1 + 0x10,(void *)0x0);
        if (iVar3 == 3) {
          fVar4 = MinMaxCurve__get_constantMax(iVar1 + 0x10,(void *)0x0);
          fVar5 = MinMaxCurve__get_constantMin(iVar1 + 0x10,(void *)0x0);
          if (fVar4 <= fVar5) {
            fVar4 = MinMaxCurve__get_constantMin(iVar1 + 0x10,(void *)0x0);
            fVar5 = MinMaxCurve__get_constantMax(iVar1 + 0x10,(void *)0x0);
          }
          else {
            fVar4 = MinMaxCurve__get_constantMax(iVar1 + 0x10,(void *)0x0);
            fVar5 = MinMaxCurve__get_constantMin(iVar1 + 0x10,(void *)0x0);
          }
          ShapeModule__set_radius((int)&uStack_28,ABS(fVar4 - fVar5) * 0.5,(void *)0x0);
        }
        iVar3 = MinMaxCurve__get_mode(iVar1 + 0x30,(void *)0x0);
        if (iVar3 == 3) {
          fVar4 = MinMaxCurve__get_constantMax(iVar1 + 0x30,(void *)0x0);
          fVar5 = MinMaxCurve__get_constantMin(iVar1 + 0x30,(void *)0x0);
          if (fVar4 <= fVar5) {
            fVar4 = MinMaxCurve__get_constantMin(iVar1 + 0x30,(void *)0x0);
            fVar5 = MinMaxCurve__get_constantMax(iVar1 + 0x30,(void *)0x0);
          }
          else {
            fVar4 = MinMaxCurve__get_constantMax(iVar1 + 0x30,(void *)0x0);
            fVar5 = MinMaxCurve__get_constantMin(iVar1 + 0x30,(void *)0x0);
          }
          ShapeModule__set_radius((int)&uStack_28,ABS(fVar4 - fVar5) * 0.5,(void *)0x0);
          ShapeModule__set_rotation
                    ((int)&uStack_28,(UnityEngine_Vector3)(ZEXT412(0x42b40000) << 0x40),(void *)0x0)
          ;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4ab4 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigurePosition

void ParticleSystemGenerator__ConfigurePosition
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               UnityEngine_ParticleSystem *particleSystem,void *a2)

{
  int iVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  
  if ((particleSystem != (UnityEngine_ParticleSystem *)0x0) &&
     (pUVar3 = Component__get_transform((UnityEngine_Component *)particleSystem,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar6 = Transform__get_position(pUVar3,(void *)0x0);
    fVar5 = UVar6.y;
    fVar4 = UVar6.x;
    if (config != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
      iVar1 = (int)config;
      iVar2 = MinMaxCurve__get_mode(iVar1 + 0x10,(void *)0x0);
      if (iVar2 == 0) {
        fVar4 = MinMaxCurve__get_constant(iVar1 + 0x10,(void *)0x0);
      }
      iVar2 = MinMaxCurve__get_mode(iVar1 + 0x30,(void *)0x0);
      if (iVar2 == 0) {
        fVar5 = MinMaxCurve__get_constant(iVar1 + 0x30,(void *)0x0);
      }
      pUVar3 = Component__get_transform((UnityEngine_Component *)particleSystem,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UVar6.y = fVar5;
        UVar6.x = fVar4;
        Transform__set_position(pUVar3,UVar6,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4b70 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$UpdateCollisionBounds

void ParticleSystemGenerator__UpdateCollisionBounds
               (VampireSurvivors_Framework_Particles_ParticleSystemConfig *config,
               UnityEngine_ParticleSystem *particleSystem,void *a2)

{
  if ((bRam000000000864db0c & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864db0c = 1;
  }
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetCollisionBounds(particleSystem,config,(void *)0x0);
  RenderingExtensions__SetCollisionBoundsCircle(particleSystem,config,(void *)0x0);
  return;
}


//@@ 072a4be8 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$UpdateAngle

void ParticleSystemGenerator__UpdateAngle
               (UnityEngine_ParticleSystem *particleSystem,int value,int angleSteps,void *a3)

{
  undefined1 auVar1 [12];
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  ulong uStack_28;
  
  uStack_28 = 0;
  if (particleSystem != (UnityEngine_ParticleSystem *)0x0) {
    uVar2 = ParticleSystem__get_shape(particleSystem,(void *)0x0);
    uStack_28 = (ulong)uVar2;
    iVar3 = MinMaxCurve__get_mode(value,(void *)0x0);
    if (iVar3 == 3) {
      fVar4 = MinMaxCurve__get_constantMax(value,(void *)0x0);
      fVar5 = MinMaxCurve__get_constantMin(value,(void *)0x0);
      ShapeModule__set_arc((int)&uStack_28,ABS(fVar4 - fVar5),(void *)0x0);
      value_01.z = 1.0;
      value_01.x = 1.0;
      value_01.y = -1.0;
      ShapeModule__set_scale((int)&uStack_28,value_01,(void *)0x0);
      fVar4 = MinMaxCurve__get_constantMin(value,(void *)0x0);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = -fVar4;
      ShapeModule__set_rotation((int)&uStack_28,(UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
      if (0 < angleSteps) {
        ShapeModule__set_arcSpread((int)&uStack_28,1.0 / (float)angleSteps,(void *)0x0);
        ShapeModule__set_arcMode((int)&uStack_28,3,(void *)0x0);
      }
    }
    else if (iVar3 == 0) {
      fVar4 = MinMaxCurve__get_constant(value,(void *)0x0);
      ShapeModule__set_arc((int)&uStack_28,fVar4,(void *)0x0);
      value_00.z = 1.0;
      value_00.x = 1.0;
      value_00.y = -1.0;
      ShapeModule__set_scale((int)&uStack_28,value_00,(void *)0x0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4d10 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$UpdateRotation

void ParticleSystemGenerator__UpdateRotation
               (UnityEngine_ParticleSystem *particleSystem,int value,void *a2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  
  puVar3 = (undefined8 *)(ulong)(uint)value;
  uStack_18 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  if (particleSystem != (UnityEngine_ParticleSystem *)0x0) {
    uVar1 = ParticleSystem__get_main(particleSystem,(void *)0x0);
    uStack_18 = (ulong)uVar1;
    uStack_38 = puVar3[1];
    uStack_40 = *puVar3;
    uStack_28 = puVar3[3];
    uStack_30 = puVar3[2];
    iVar2 = MinMaxCurve__get_mode((int)&uStack_40,(void *)0x0);
    if (iVar2 == 3) {
      fVar4 = MinMaxCurve__get_constantMin((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMin((int)&uStack_40,fVar4 * 0.017453292,(void *)0x0);
      fVar4 = MinMaxCurve__get_constantMax((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constantMax((int)&uStack_40,fVar4 * 0.017453292,(void *)0x0);
    }
    else if (iVar2 == 1) {
      MinMaxCurve__set_curveMultiplier((int)&uStack_40,0.017453292,(void *)0x0);
    }
    else if (iVar2 == 0) {
      fVar4 = MinMaxCurve__get_constant((int)&uStack_40,(void *)0x0);
      MinMaxCurve__set_constant((int)&uStack_40,fVar4 * 0.017453292,(void *)0x0);
    }
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    uStack_50 = uStack_30;
    MainModule__set_startRotation((int)&uStack_18,(int)&uStack_60,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072a4e10 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$HexToColor

UnityEngine_Color32 ParticleSystemGenerator__HexToColor(uint hexVal,void *a1)

{
  return (UnityEngine_Color32)
         (hexVal & 0xff00 | hexVal << 0x10 | hexVal >> 0x10 & 0xff | 0xff000000);
}


//@@ 072a4e24 VampireSurvivors.Framework.Particles.ParticleSystemGenerator$$ConfigureGravityWellPosition

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ParticleSystemGenerator__ConfigureGravityWellPosition
               (VampireSurvivors_Framework_Particles_GravityWellConfig *config,
               VampireSurvivors_Framework_Particles_GravityWell *well,void *a2)

{
  UnityEngine_Transform *pUVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  
  if ((bRam000000000864db0e & 1) == 0) {
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864db0e = 1;
  }
  if ((well != (VampireSurvivors_Framework_Particles_GravityWell *)0x0) &&
     (pUVar1 = Component__get_transform((UnityEngine_Component *)well,(void *)0x0),
     pUVar1 != (UnityEngine_Transform *)0x0)) {
    UVar4 = Transform__get_position(pUVar1,(void *)0x0);
    fVar3 = UVar4.y;
    fVar2 = UVar4.x;
    if (config != (VampireSurvivors_Framework_Particles_GravityWellConfig *)0x0) {
      if ((config->_x).hasValue != false) {
        fVar2 = Nullable_float___get_Value
                          ((Nullable_float)&config->_x,_MI_Nullable_float__get_Value__);
      }
      if ((config->_y).hasValue != false) {
        fVar3 = Nullable_float___get_Value
                          ((Nullable_float)&config->_y,_MI_Nullable_float__get_Value__);
      }
      pUVar1 = Component__get_transform((UnityEngine_Component *)well,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UVar4.y = fVar3;
        UVar4.x = fVar2;
        Transform__set_position(pUVar1,UVar4,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0730e5cc VampireSurvivors.App.Tools.RenderingExtensions$$SetGravity

UnityEngine_ParticleSystem *
RenderingExtensions__SetGravity(UnityEngine_ParticleSystem *component,int gravity,void *a2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulong uStack_28;
  
  puVar3 = (undefined8 *)(ulong)(uint)gravity;
  uStack_28 = 0;
  iVar1 = MinMaxCurve__get_mode(gravity,(void *)0x0);
  if (iVar1 == 3) {
    fVar4 = MinMaxCurve__get_constantMin(gravity,(void *)0x0);
    MinMaxCurve__set_constantMin(gravity,fVar4 * 0.001,(void *)0x0);
    fVar4 = MinMaxCurve__get_constantMax(gravity,(void *)0x0);
    MinMaxCurve__set_constantMax(gravity,fVar4 * 0.001,(void *)0x0);
  }
  else if (iVar1 == 0) {
    fVar4 = MinMaxCurve__get_constant(gravity,(void *)0x0);
    MinMaxCurve__set_constant(gravity,fVar4 * 0.001,(void *)0x0);
  }
  if (component != (UnityEngine_ParticleSystem *)0x0) {
    uVar2 = ParticleSystem__get_main(component,(void *)0x0);
    uStack_28 = (ulong)uVar2;
    uStack_48 = puVar3[1];
    uStack_50 = *puVar3;
    uStack_38 = puVar3[3];
    uStack_40 = puVar3[2];
    MainModule__set_gravityModifier((int)&uStack_28,(int)&uStack_50,(void *)0x0);
    return component;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07310a1c VampireSurvivors.App.Tools.RenderingExtensions$$Start

void RenderingExtensions__Start(UnityEngine_ParticleSystem *pfx,void *a1)

{
  uint uVar1;
  ulong uStack_18;
  
  uStack_18 = 0;
  if (pfx != (UnityEngine_ParticleSystem *)0x0) {
    uVar1 = ParticleSystem__get_emission(pfx,(void *)0x0);
    uStack_18 = (ulong)uVar1;
    EmissionModule__set_enabled((int)&uStack_18,true,(void *)0x0);
    ParticleSystem__Play(pfx,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


