//@@ 06ea2dc4 Wilson.Objects.VFX.WSHitVfx$$Play

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSHitVfx__Play(Wilson_Objects_VFX_WSHitVfx *self,UnityEngine_Vector2 pos,
                   VampireSurvivors_Graphics_HitVFXData *data,void *a3)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *self_00;
  System_String *animName;
  void *self_01;
  System_Action *self_02;
  VampireSurvivors_Graphics_HitVFXData *extraout_x1;
  VampireSurvivors_Graphics_HitVFXData *a1;
  List_UnityEngine_Sprite *frames;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar3;
  float angle;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  
  a1 = data;
  if ((bRam00000000086473b9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&MI_Despawn__);
    bRam00000000086473b9 = 1;
    a1 = extraout_x1;
  }
  if (data != (VampireSurvivors_Graphics_HitVFXData *)0x0) {
    if (data->AnimationFrames == (List_UnityEngine_Sprite *)0x0) {
      WSHitVfx__Despawn(self,a1);
      return;
    }
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      value.z = 0.0;
      value._0_8_ = pos;
      Transform__set_position(pUVar2,value,(void *)0x0);
      if ((data->AnimationFrames != (List_UnityEngine_Sprite *)0x0) &&
         (self_00 = List_object___get_Item(data->AnimationFrames,0,_MI_List_Sprite__get_Item__),
         self_00 != (UnityEngine_Object *)0x0)) {
        animName = Object__get_name(self_00,(void *)0x0);
        pVVar3 = self->_spriteAnimation;
        if (pVVar3 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
          if (cRam0000000008647434 == '\0') {
            init_metadata(&MI_Dictionary_string__FrameAnimationData__ContainsKey__);
            cRam0000000008647434 = '\x01';
          }
          self_01 = pVVar3->_animations;
          if ((self_01 == (void *)0x0) ||
             (bVar1 = Dictionary_object__object___ContainsKey
                                (self_01,animName,
                                 _MI_Dictionary_string__FrameAnimationData__ContainsKey__), !bVar1))
          {
            pVVar3 = self->_spriteAnimation;
            frames = data->AnimationFrames;
            self_02 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_02,self,(int)_MI_Despawn__,(void *)0x0);
            if (pVVar3 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_06ea2ffc;
            BaseSpriteAnimation__AddAnimation
                      ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar3,animName,frames,0x1e,
                       false,false,self_02,true,0.0,(void *)0x0);
          }
          angle = Random__Range(-self->_randomAngleRange,self->_randomAngleRange,(void *)0x0);
          if (self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)self->_spriteRenderer,(void *)0x0);
            if (cRam000000000862ed11 == '\0') {
              init_metadata(&Vector3_TypeInfo);
              cRam000000000862ed11 = '\x01';
            }
            value_00 = Quaternion__AngleAxis
                                 (angle,*(UnityEngine_Vector3 *)
                                         (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              Transform__set_localRotation(pUVar2,value_00,(void *)0x0);
              if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                BaseSpriteAnimation__Play
                          ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,
                           animName,(void *)0x0);
                if (self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_spriteRenderer,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06ea2ffc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750b090 VampireSurvivors.Graphics.VFXManager$$GetMaterial

UnityEngine_Material * VFXManager__GetMaterial(int type,void *a1)

{
  void *extraout_x1;
  Array_UnityEngine_Material *pAVar1;
  
  if ((bRam000000000864ef76 & 1) == 0) {
    init_metadata(&VFXManager_TypeInfo);
    bRam000000000864ef76 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(VFXManager_TypeInfo,a1);
  }
  pAVar1 = VFXManager_TypeInfo->statics->VfxTypeMaterialsCache;
  if (pAVar1 != (Array_UnityEngine_Material *)0x0) {
    if ((uint)type < (uint)pAVar1->length) {
      return pAVar1->items[type];
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750b10c VampireSurvivors.Graphics.VFXManager$$AddData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VFXManager__AddData(int t,bool hasTintFill,System_String *tintColor,
                        UnityEngine_Shader *baseSpriteShader,void *animationFrames,void *a5)

{
  UnityEngine_Sprite *hitSprite;
  VampireSurvivors_Graphics_HitVFXData *self;
  long lVar1;
  undefined8 uVar2;
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar3;
  
  if ((bRam000000000864ef77 & 1) == 0) {
    init_metadata(&HitVFXData_TypeInfo);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&VFXManager_TypeInfo);
    bRam000000000864ef77 = 1;
  }
  if (animationFrames == (void *)0x0) {
    hitSprite = (UnityEngine_Sprite *)0x0;
  }
  else {
    hitSprite = List_object___get_Item(animationFrames,0,_MI_List_Sprite__get_Item__);
  }
  self = (VampireSurvivors_Graphics_HitVFXData *)object_new(HitVFXData_TypeInfo);
  HitVFXData___ctor(self,hasTintFill,tintColor,hitSprite,animationFrames,a5);
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pAVar3 = VFXManager_TypeInfo->statics->Config;
  if (pAVar3 != (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) {
    if ((self != (VampireSurvivors_Graphics_HitVFXData *)0x0) &&
       (lVar1 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar1 == 0)) {
      uVar2 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar2,0);
    }
    if ((uint)t < (uint)pAVar3->length) {
      pAVar3->items[t] = self;
      write_barrier(pAVar3->items + t,self);
      VFXManager__TryCacheVfxHitMaterial(t,hasTintFill,self,baseSpriteShader,animationFrames);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750aeb4 VampireSurvivors.Graphics.VFXManager$$AddData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VFXManager__AddData(int t,bool hasTintFill,bool tintFillIsAdditive,System_String *tintColor,
                        System_String *tintFilLColor,UnityEngine_Shader *baseSpriteShader,
                        void *animationFrames,void *a7)

{
  UnityEngine_Sprite *hitSprite;
  VampireSurvivors_Graphics_HitVFXData *self;
  long lVar1;
  undefined8 uVar2;
  void *a4;
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar3;
  
  a4 = (void *)(ulong)tintFillIsAdditive;
  if ((bRam000000000864ef78 & 1) == 0) {
    init_metadata(&HitVFXData_TypeInfo);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&VFXManager_TypeInfo);
    bRam000000000864ef78 = 1;
  }
  if (animationFrames == (void *)0x0) {
    hitSprite = (UnityEngine_Sprite *)0x0;
  }
  else {
    hitSprite = List_object___get_Item(animationFrames,0,_MI_List_Sprite__get_Item__);
  }
  self = (VampireSurvivors_Graphics_HitVFXData *)object_new(HitVFXData_TypeInfo);
  HitVFXData___ctor(self,hasTintFill,tintColor,tintFilLColor,tintFillIsAdditive,hitSprite,
                    animationFrames,a7);
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pAVar3 = VFXManager_TypeInfo->statics->Config;
  if (pAVar3 != (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) {
    if ((self != (VampireSurvivors_Graphics_HitVFXData *)0x0) &&
       (lVar1 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar1 == 0)) {
      uVar2 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar2,0);
    }
    if ((uint)t < (uint)pAVar3->length) {
      pAVar3->items[t] = self;
      write_barrier(pAVar3->items + t,self);
      VFXManager__TryCacheVfxHitMaterial(t,hasTintFill,self,baseSpriteShader,a4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750b54c VampireSurvivors.Graphics.VFXManager$$SpawnImpactVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VFXManager__SpawnImpactVFX(int type,UnityEngine_Vector2 worldPos,void *a2)

{
  QFSW_MOP2_MasterObjectPooler *self;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_VFX_WSHitVfx *self_02;
  void *extraout_x1;
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar1;
  
  if ((bRam000000000864ef79 & 1) == 0) {
    init_metadata(&MI_GetComponent_WSHitVfx___);
    init_metadata(&VFXManager_TypeInfo);
    init_metadata(&STR__ImpactVfx_);
    bRam000000000864ef79 = 1;
    a2 = extraout_x1;
  }
  if (cRam0000000008636ca5 == '\0') {
    init_metadata(&MasterObjectPooler_TypeInfo,a2);
    cRam0000000008636ca5 = '\x01';
  }
  self = MasterObjectPooler_TypeInfo->statics->Instance;
  if (((self != (QFSW_MOP2_MasterObjectPooler *)0x0) &&
      (self_00 = MasterObjectPooler__GetPool(self,_STR__ImpactVfx_,(void *)0x0),
      self_00 != (QFSW_MOP2_ObjectPool *)0x0)) &&
     (self_01 = ObjectPool__GetObject(self_00,(void *)0x0), self_01 != (UnityEngine_GameObject *)0x0
     )) {
    self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_WSHitVfx___);
    if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init(VFXManager_TypeInfo);
    }
    pAVar1 = VFXManager_TypeInfo->statics->Config;
    if (pAVar1 != (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) {
      if ((uint)pAVar1->length <= (uint)type) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      if (self_02 != (Wilson_Objects_VFX_WSHitVfx *)0x0) {
        WSHitVfx__Play(self_02,worldPos,pAVar1->items[type],(void *)0x0);
        GameObject__SetActive(self_01,true,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


