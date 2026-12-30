//@@ 06ea2d54 Wilson.Objects.VFX.WSHitVfx$$Awake
void WSHitVfx__Awake(Wilson_Objects_VFX_WSHitVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 euler;
  
  if (self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_spriteRenderer,false,(void *)0x0);
    if ((self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
       (self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->_spriteRenderer,(void *)0x0),
       self_00 != (UnityEngine_Transform *)0x0)) {
      rotation = Transform__get_localRotation(self_00,(void *)0x0);
      UVar1 = Quaternion__Internal_ToEulerRad(rotation,(void *)0x0);
      euler.x = UVar1.x * 57.29578;
      euler.y = UVar1.y * 57.29578;
      euler.z = UVar1.z * 57.29578;
      UVar1 = Quaternion__Internal_MakePositive(euler,(void *)0x0);
      (self->_initialRotation).x = UVar1.x;
      (self->_initialRotation).y = UVar1.y;
      (self->_initialRotation).z = UVar1.z;
      return;
    }
  }
  throw_null();
}
//@@ 06ea3000 Wilson.Objects.VFX.WSHitVfx$$Despawn
void WSHitVfx__Despawn(Wilson_Objects_VFX_WSHitVfx *self,void *a1)
{
  UnityEngine_Transform *self_00;
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 euler;
  
  if (self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_spriteRenderer,false,(void *)0x0);
    if (self->_spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      self_00 = Component__get_transform((UnityEngine_Component *)self->_spriteRenderer,(void *)0x0)
      ;
      uVar1 = (self->_initialRotation).x;
      uVar2 = (self->_initialRotation).y;
      euler.x = (float)uVar1 * 0.017453292;
      euler.z = (self->_initialRotation).z * 0.017453292;
      euler.y = (float)uVar2 * 0.017453292;
      value = Quaternion__Internal_FromEulerRad(euler,(void *)0x0);
      if (self_00 != (UnityEngine_Transform *)0x0) {
        Transform__set_localRotation(self_00,value,(void *)0x0);
        PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06ea308c Wilson.Objects.VFX.WSHitVfx$$.ctor
void WSHitVfx___ctor(Wilson_Objects_VFX_WSHitVfx *self,void *a1)
{
  undefined8 uVar1;
  float fVar2;
  
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  uVar1 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
  fVar2 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
  (self->_initialRotation).x = (float)(int)uVar1;
  (self->_initialRotation).y = (float)(int)((ulong)uVar1 >> 0x20);
  (self->_initialRotation).z = fVar2;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
  return;
}
//@@ 06fb19bc Wilson.Objects.StatusEffects.StatusEffectVFXManager$$TryGetVfxData
bool StatusEffectVFXManager__TryGetVfxData
               (int statusEffectType,Wilson_Objects_StatusEffects_StatusEffectVFXData *vfxData,
               void *a2)
{
  bool bVar1;
  Wilson_Objects_StatusEffects_StatusEffectVFXManager_c *a0;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  
  if ((bRam0000000008647d46 & 1) == 0) {
    bRam0000000008647d46 = 1;
  }
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  if (StatusEffectVFXManager_TypeInfo->statics->_initialized == false) {
    a0 = StatusEffectVFXManager_TypeInfo;
    if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
    }
    StatusEffectVFXManager__Initialize(a0);
  }
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  self = StatusEffectVFXManager_TypeInfo->statics->Config;
  if (self != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    bVar1 = Dictionary_Int32Enum__StatusEffectVFXData___TryGetValue
                      (self,statusEffectType,vfxData,
                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__TryGetValue__);
    return bVar1;
  }
  throw_null();
}
//@@ 06fb1a7c Wilson.Objects.StatusEffects.StatusEffectVFXManager$$Initialize
void StatusEffectVFXManager__Initialize(void *a0)
{
  undefined8 uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  List_UnityEngine_Sprite *pLStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a0 [8];
  undefined *puStack_98;
  List_UnityEngine_Sprite *pLStack_90;
  undefined8 uStack_88;
  void *pvStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000008647d47 & 1) == 0) {
    bRam0000000008647d47 = 1;
  }
  uStack_b0 = 0;
  uStack_c8._0_1_ = false;
  uStack_c8._1_1_ = false;
  uStack_c8._2_2_ = 0;
  uStack_c8._4_4_ = 0;
  pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
  uStack_b8._0_4_ = 0.0;
  uStack_b8._4_1_ = false;
  uStack_b8._5_1_ = false;
  uStack_b8._6_2_ = 0;
  pvStack_c0 = (void *)0x0;
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
  if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    Dictionary_Int32Enum__StatusEffectVFXData___Clear
              (pSVar2,_MI_Dictionary_StatusEffectType__StatusEffectVFXData__Clear__);
    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
    uStack_c8._0_1_ = false;
    uStack_c8._1_1_ = false;
    uStack_c8._2_2_ = 0;
    uStack_c8._4_4_ = 0;
    pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
    uStack_b8._0_4_ = 0.0;
    uStack_b8._4_1_ = false;
    uStack_b8._5_1_ = false;
    uStack_b8._6_2_ = 0;
    pvStack_c0 = (void *)0x0;
    uStack_b0 = 0;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pLStack_d0 = SpriteManager__GetAnimationFrames
                           (_STR__VFX_StatusEffect_Blessed__,1,0xc,_STR__WS_StatusEffects_,0,
                            (void *)0x0);
    write_barrier(&pLStack_d0,pLStack_d0);
    if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
      puStack_98 = (undefined *)0x100000000;
      auStack_a0._0_4_ = 0x65;
      auStack_a0[4] = false;
      auStack_a0._5_3_ = 0;
      uStack_88._0_1_ = uStack_c8._0_1_;
      uStack_88._1_1_ = uStack_c8._1_1_;
      uStack_88._2_2_ = uStack_c8._2_2_;
      uStack_88._4_4_ = uStack_c8._4_4_;
      pLStack_90 = pLStack_d0;
      uStack_78._0_4_ = (float)uStack_b8;
      uStack_78._4_1_ = uStack_b8._4_1_;
      uStack_78._5_1_ = uStack_b8._5_1_;
      uStack_78._6_2_ = uStack_b8._6_2_;
      pvStack_80 = pvStack_c0;
      uStack_70 = uStack_b0;
      Dictionary_Int32Enum__StatusEffectVFXData___Add
                (pSVar2,1,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
      uStack_c8._0_1_ = false;
      uStack_c8._1_1_ = false;
      uStack_c8._2_2_ = 0;
      uStack_c8._4_4_ = 0;
      pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
      uStack_b8._0_4_ = 0.0;
      uStack_b8._4_1_ = false;
      uStack_b8._5_1_ = false;
      uStack_b8._6_2_ = 0;
      pvStack_c0 = (void *)0x0;
      uStack_b0 = 0;
      pLStack_d0 = SpriteManager__GetAnimationFrames
                             (_STR__VFX_StatusEffect_Warded__,1,0xc,_STR__WS_StatusEffects_,0,
                              (void *)0x0);
      write_barrier(&pLStack_d0,pLStack_d0);
      if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
        puStack_98 = (undefined *)0x10003cafc;
        auStack_a0._0_4_ = 0x73;
        auStack_a0[4] = true;
        auStack_a0._5_3_ = 0;
        uStack_88._0_1_ = uStack_c8._0_1_;
        uStack_88._1_1_ = uStack_c8._1_1_;
        uStack_88._2_2_ = uStack_c8._2_2_;
        uStack_88._4_4_ = uStack_c8._4_4_;
        pLStack_90 = pLStack_d0;
        uStack_78._0_4_ = (float)uStack_b8;
        uStack_78._4_1_ = uStack_b8._4_1_;
        uStack_78._5_1_ = uStack_b8._5_1_;
        uStack_78._6_2_ = uStack_b8._6_2_;
        pvStack_80 = pvStack_c0;
        uStack_70 = uStack_b0;
        Dictionary_Int32Enum__StatusEffectVFXData___Add
                  (pSVar2,0xf,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                   _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
        pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
        uStack_c8._0_1_ = false;
        uStack_c8._1_1_ = false;
        uStack_c8._2_2_ = 0;
        uStack_c8._4_4_ = 0;
        pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
        uStack_b8._0_4_ = 0.0;
        uStack_b8._4_1_ = false;
        uStack_b8._5_1_ = false;
        uStack_b8._6_2_ = 0;
        pvStack_c0 = (void *)0x0;
        uStack_b0 = 0;
        pLStack_d0 = SpriteManager__GetAnimationFrames
                               (_STR__VFX_StatusEffect_Frenzied__,1,0xc,_STR__WS_StatusEffects_,0,
                                (void *)0x0);
        write_barrier(&pLStack_d0,pLStack_d0);
        if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
          puStack_98 = (undefined *)0x100000000;
          auStack_a0._0_4_ = 0x67;
          auStack_a0[4] = false;
          auStack_a0._5_3_ = 0;
          uStack_88._0_1_ = uStack_c8._0_1_;
          uStack_88._1_1_ = uStack_c8._1_1_;
          uStack_88._2_2_ = uStack_c8._2_2_;
          uStack_88._4_4_ = uStack_c8._4_4_;
          pLStack_90 = pLStack_d0;
          uStack_78._0_4_ = (float)uStack_b8;
          uStack_78._4_1_ = uStack_b8._4_1_;
          uStack_78._5_1_ = uStack_b8._5_1_;
          uStack_78._6_2_ = uStack_b8._6_2_;
          pvStack_80 = pvStack_c0;
          uStack_70 = uStack_b0;
          Dictionary_Int32Enum__StatusEffectVFXData___Add
                    (pSVar2,3,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                     _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
          pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
          uStack_c8._0_1_ = false;
          uStack_c8._1_1_ = false;
          uStack_c8._2_2_ = 0;
          uStack_c8._4_4_ = 0;
          pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
          uStack_b8._0_4_ = 0.0;
          uStack_b8._4_1_ = false;
          uStack_b8._5_1_ = false;
          uStack_b8._6_2_ = 0;
          pvStack_c0 = (void *)0x0;
          uStack_b0 = 0;
          pLStack_d0 = SpriteManager__GetAnimationFrames
                                 (_STR__VFX_StatusEffect_Berserk__,1,0xc,_STR__WS_StatusEffects_,0,
                                  (void *)0x0);
          write_barrier(&pLStack_d0,pLStack_d0);
          if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
            puStack_98 = (undefined *)0x100000000;
            auStack_a0._0_4_ = 0x68;
            auStack_a0[4] = false;
            auStack_a0._5_3_ = 0;
            uStack_88._0_1_ = uStack_c8._0_1_;
            uStack_88._1_1_ = uStack_c8._1_1_;
            uStack_88._2_2_ = uStack_c8._2_2_;
            uStack_88._4_4_ = uStack_c8._4_4_;
            pLStack_90 = pLStack_d0;
            uStack_78._0_4_ = (float)uStack_b8;
            uStack_78._4_1_ = uStack_b8._4_1_;
            uStack_78._5_1_ = uStack_b8._5_1_;
            uStack_78._6_2_ = uStack_b8._6_2_;
            pvStack_80 = pvStack_c0;
            uStack_70 = uStack_b0;
            Dictionary_Int32Enum__StatusEffectVFXData___Add
                      (pSVar2,4,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
            pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
            uStack_c8._0_1_ = false;
            uStack_c8._1_1_ = false;
            uStack_c8._2_2_ = 0;
            uStack_c8._4_4_ = 0;
            pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
            uStack_b8._0_4_ = 0.0;
            uStack_b8._4_1_ = false;
            uStack_b8._5_1_ = false;
            uStack_b8._6_2_ = 0;
            pvStack_c0 = (void *)0x0;
            uStack_b0 = 0;
            pLStack_d0 = SpriteManager__GetAnimationFrames
                                   (_STR__VFX_StatusEffect_Healing__,1,0xc,_STR__WS_StatusEffects_,0
                                    ,(void *)0x0);
            write_barrier(&pLStack_d0,pLStack_d0);
            if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              puStack_98 = (undefined *)0x100000000;
              auStack_a0._0_4_ = 0x69;
              auStack_a0[4] = false;
              auStack_a0._5_3_ = 0;
              uStack_88._0_1_ = uStack_c8._0_1_;
              uStack_88._1_1_ = uStack_c8._1_1_;
              uStack_88._2_2_ = uStack_c8._2_2_;
              uStack_88._4_4_ = uStack_c8._4_4_;
              pLStack_90 = pLStack_d0;
              uStack_78._0_4_ = (float)uStack_b8;
              uStack_78._4_1_ = uStack_b8._4_1_;
              uStack_78._5_1_ = uStack_b8._5_1_;
              uStack_78._6_2_ = uStack_b8._6_2_;
              pvStack_80 = pvStack_c0;
              uStack_70 = uStack_b0;
              Dictionary_Int32Enum__StatusEffectVFXData___Add
                        (pSVar2,5,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                         _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
              pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
              uStack_c8._0_1_ = false;
              uStack_c8._1_1_ = false;
              uStack_c8._2_2_ = 0;
              uStack_c8._4_4_ = 0;
              pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
              uStack_b8._0_4_ = 0.0;
              uStack_b8._4_1_ = false;
              uStack_b8._5_1_ = false;
              uStack_b8._6_2_ = 0;
              pvStack_c0 = (void *)0x0;
              uStack_b0 = 0;
              if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                puStack_98 = &UNK_0044ff88;
                auStack_a0._0_4_ = 0x72;
                auStack_a0[4] = true;
                auStack_a0._5_3_ = 0;
                uStack_88._0_1_ = false;
                uStack_88._1_1_ = false;
                uStack_88._2_2_ = 0;
                uStack_88._4_4_ = 0;
                pLStack_90 = (List_UnityEngine_Sprite *)0x0;
                uStack_78._0_4_ = 0.0;
                uStack_78._4_1_ = false;
                uStack_78._5_1_ = false;
                uStack_78._6_2_ = 0;
                pvStack_80 = (void *)0x0;
                uStack_70 = 0;
                Dictionary_Int32Enum__StatusEffectVFXData___Add
                          (pSVar2,0xe,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0
                           ,_MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                uStack_c8._0_1_ = false;
                uStack_c8._1_1_ = false;
                uStack_c8._2_2_ = 0;
                uStack_c8._4_4_ = 0;
                pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                uStack_b8._0_4_ = 0.0;
                uStack_b8._4_1_ = false;
                uStack_b8._5_1_ = false;
                uStack_b8._6_2_ = 0;
                pvStack_c0 = (void *)0x0;
                uStack_b0 = 0;
                pLStack_d0 = SpriteManager__GetAnimationFrames
                                       (_STR__VFX_StatusEffect_Vulnerable__,1,4,
                                        _STR__WS_StatusEffects_,0,(void *)0x0);
                write_barrier(&pLStack_d0,pLStack_d0);
                if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                  puStack_98 = (undefined *)0x100e3e3e3;
                  auStack_a0._0_4_ = 0x6e;
                  auStack_a0[4] = true;
                  auStack_a0._5_3_ = 0;
                  uStack_88._0_1_ = uStack_c8._0_1_;
                  uStack_88._1_1_ = uStack_c8._1_1_;
                  uStack_88._2_2_ = uStack_c8._2_2_;
                  uStack_88._4_4_ = uStack_c8._4_4_;
                  pLStack_90 = pLStack_d0;
                  uStack_78._0_4_ = (float)uStack_b8;
                  uStack_78._4_1_ = uStack_b8._4_1_;
                  uStack_78._5_1_ = uStack_b8._5_1_;
                  uStack_78._6_2_ = uStack_b8._6_2_;
                  pvStack_80 = pvStack_c0;
                  uStack_70 = uStack_b0;
                  Dictionary_Int32Enum__StatusEffectVFXData___Add
                            (pSVar2,10,
                             (Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                             _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                  uStack_c8._0_1_ = false;
                  uStack_c8._1_1_ = false;
                  uStack_c8._2_2_ = 0;
                  uStack_c8._4_4_ = 0;
                  pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                  uStack_b8._0_4_ = 0.0;
                  uStack_b8._4_1_ = false;
                  uStack_b8._5_1_ = false;
                  uStack_b8._6_2_ = 0;
                  pvStack_c0 = (void *)0x0;
                  uStack_b0 = 0;
                  if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    puStack_98 = &UNK_00ffa500;
                    auStack_a0._0_4_ = 0x6f;
                    auStack_a0[4] = true;
                    auStack_a0._5_3_ = 0;
                    uStack_88._0_1_ = false;
                    uStack_88._1_1_ = false;
                    uStack_88._2_2_ = 0;
                    uStack_88._4_4_ = 0;
                    pLStack_90 = (List_UnityEngine_Sprite *)0x0;
                    uStack_78._0_4_ = 0.0;
                    uStack_78._4_1_ = false;
                    uStack_78._5_1_ = false;
                    uStack_78._6_2_ = 0;
                    pvStack_80 = (void *)0x0;
                    uStack_70 = 0;
                    Dictionary_Int32Enum__StatusEffectVFXData___Add
                              (pSVar2,0xb,
                               (Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                               _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                    uStack_c8._0_1_ = false;
                    uStack_c8._1_1_ = false;
                    uStack_c8._2_2_ = 0;
                    uStack_c8._4_4_ = 0;
                    pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                    uStack_b8._0_4_ = 0.0;
                    uStack_b8._4_1_ = false;
                    uStack_b8._5_1_ = false;
                    uStack_b8._6_2_ = 0;
                    pvStack_c0 = (void *)0x0;
                    uStack_b0 = 0;
                    if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                      puStack_98 = &UNK_00bb33ff;
                      auStack_a0._0_4_ = 0x66;
                      auStack_a0[4] = true;
                      auStack_a0._5_3_ = 0;
                      uStack_88._0_1_ = false;
                      uStack_88._1_1_ = false;
                      uStack_88._2_2_ = 0;
                      uStack_88._4_4_ = 0;
                      pLStack_90 = (List_UnityEngine_Sprite *)0x0;
                      uStack_78._0_4_ = 0.0;
                      uStack_78._4_1_ = false;
                      uStack_78._5_1_ = false;
                      uStack_78._6_2_ = 0;
                      pvStack_80 = (void *)0x0;
                      uStack_70 = 0;
                      Dictionary_Int32Enum__StatusEffectVFXData___Add
                                (pSVar2,2,(Wilson_Objects_StatusEffects_StatusEffectVFXData *)
                                          auStack_a0,
                                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                      pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                      uStack_b8._0_4_ = 0.0;
                      uStack_b8._4_1_ = false;
                      uStack_b8._5_1_ = false;
                      uStack_b8._6_2_ = 0;
                      pvStack_c0 = (void *)0x0;
                      uStack_b0 = 0;
                      uStack_c8._0_1_ = true;
                      uStack_c8._1_1_ = false;
                      uStack_c8._2_2_ = 0;
                      uStack_c8._4_4_ = 0;
                      pLStack_d0 = SpriteManager__GetAnimationFrames
                                             (_STR__VFX_StatusEffect_Stunned__,1,8,
                                              _STR__WS_StatusEffects_,0,(void *)0x0);
                      write_barrier(&pLStack_d0,pLStack_d0);
                      if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                        puStack_98 = (undefined *)0x100000000;
                        auStack_a0._0_4_ = 0x74;
                        auStack_a0[4] = false;
                        auStack_a0._5_3_ = 0;
                        uStack_88._0_1_ = uStack_c8._0_1_;
                        uStack_88._1_1_ = uStack_c8._1_1_;
                        uStack_88._2_2_ = uStack_c8._2_2_;
                        uStack_88._4_4_ = uStack_c8._4_4_;
                        pLStack_90 = pLStack_d0;
                        uStack_78._0_4_ = (float)uStack_b8;
                        uStack_78._4_1_ = uStack_b8._4_1_;
                        uStack_78._5_1_ = uStack_b8._5_1_;
                        uStack_78._6_2_ = uStack_b8._6_2_;
                        pvStack_80 = pvStack_c0;
                        uStack_70 = uStack_b0;
                        Dictionary_Int32Enum__StatusEffectVFXData___Add
                                  (pSVar2,0x10,
                                   (Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                                   _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                        pvStack_c0 = _STR__0x15DFFF_;
                        pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                        pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                        uStack_b8 = 0;
                        uStack_c8._0_1_ = false;
                        uStack_c8._1_1_ = true;
                        uStack_c8._2_2_ = 0;
                        uStack_c8._4_4_ = 2;
                        uStack_b0 = 0;
                        write_barrier(&pvStack_c0);
                        uStack_b8 = CONCAT35(uStack_b8._5_3_,0x100000000);
                        uStack_b8._0_4_ = 0.35;
                        uVar1 = uStack_b8;
                        if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                          puStack_98 = &UNK_0066abff;
                          auStack_a0._0_4_ = 0x75;
                          auStack_a0[4] = true;
                          auStack_a0._5_3_ = 0;
                          uStack_88._0_1_ = uStack_c8._0_1_;
                          uStack_88._1_1_ = uStack_c8._1_1_;
                          uStack_88._2_2_ = uStack_c8._2_2_;
                          uStack_88._4_4_ = uStack_c8._4_4_;
                          pLStack_90 = pLStack_d0;
                          uStack_78._0_4_ = 0.35;
                          uStack_78._4_1_ = uStack_b8._4_1_;
                          uStack_78._5_1_ = uStack_b8._5_1_;
                          uStack_78._6_2_ = uStack_b8._6_2_;
                          pvStack_80 = pvStack_c0;
                          uStack_70 = uStack_b0;
                          uStack_b8 = uVar1;
                          Dictionary_Int32Enum__StatusEffectVFXData___Add
                                    (pSVar2,0x11,
                                     (Wilson_Objects_StatusEffects_StatusEffectVFXData *)auStack_a0,
                                     _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                          pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                          uStack_c8._0_1_ = false;
                          uStack_c8._1_1_ = false;
                          uStack_c8._2_2_ = 0;
                          uStack_c8._4_4_ = 0;
                          pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                          pvStack_c0 = (void *)0x0;
                          uStack_b8._0_4_ = 0.0;
                          uStack_b8._4_1_ = false;
                          uStack_b8._5_1_ = true;
                          uStack_b8._6_2_ = 0;
                          uStack_b0 = 0x3f000000;
                          if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
                          {
                            puStack_98 = &UNK_008e4585;
                            auStack_a0._0_4_ = 0x71;
                            auStack_a0[4] = true;
                            auStack_a0._5_3_ = 0;
                            uStack_88._0_1_ = false;
                            uStack_88._1_1_ = false;
                            uStack_88._2_2_ = 0;
                            uStack_88._4_4_ = 0;
                            pLStack_90 = (List_UnityEngine_Sprite *)0x0;
                            uStack_78._0_4_ = 0.0;
                            uStack_78._4_1_ = false;
                            uStack_78._5_1_ = true;
                            uStack_78._6_2_ = 0;
                            pvStack_80 = (void *)0x0;
                            uStack_70 = 0x3f000000;
                            Dictionary_Int32Enum__StatusEffectVFXData___Add
                                      (pSVar2,0xd,
                                       (Wilson_Objects_StatusEffects_StatusEffectVFXData *)
                                       auStack_a0,
                                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                            pvStack_c0 = _STR__0xFFFFFF_;
                            pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                            pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                            uStack_b8 = 0;
                            uStack_c8._0_1_ = false;
                            uStack_c8._1_1_ = true;
                            uStack_c8._2_2_ = 0;
                            uStack_c8._4_4_ = 2;
                            uStack_b0 = 0;
                            write_barrier(&pvStack_c0);
                            uStack_b8._0_6_ = CONCAT15(1,(undefined5)uStack_b8);
                            uStack_b0 = CONCAT44(uStack_b0._4_4_,0x40000000);
                            uStack_b8._0_4_ = 0.65;
                            uVar1 = uStack_b8;
                            if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0
                               ) {
                              puStack_98 = (undefined *)0x0;
                              auStack_a0._0_4_ = 0x70;
                              auStack_a0[4] = false;
                              auStack_a0._5_3_ = 0;
                              uStack_88._0_1_ = uStack_c8._0_1_;
                              uStack_88._1_1_ = uStack_c8._1_1_;
                              uStack_88._2_2_ = uStack_c8._2_2_;
                              uStack_88._4_4_ = uStack_c8._4_4_;
                              pLStack_90 = pLStack_d0;
                              uStack_78._0_4_ = 0.65;
                              uStack_78._4_1_ = uStack_b8._4_1_;
                              uStack_78._5_1_ = uStack_b8._5_1_;
                              uStack_78._6_2_ = uStack_b8._6_2_;
                              pvStack_80 = pvStack_c0;
                              uStack_70 = uStack_b0;
                              uStack_b8 = uVar1;
                              Dictionary_Int32Enum__StatusEffectVFXData___Add
                                        (pSVar2,0xc,
                                         (Wilson_Objects_StatusEffects_StatusEffectVFXData *)
                                         auStack_a0,
                                         _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                        );
                              pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                              uStack_c8._0_1_ = false;
                              uStack_c8._1_1_ = false;
                              uStack_c8._2_2_ = 0;
                              uStack_c8._4_4_ = 0;
                              pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                              uStack_b8._0_4_ = 0.0;
                              uStack_b8._4_1_ = false;
                              uStack_b8._5_1_ = false;
                              uStack_b8._6_2_ = 0;
                              pvStack_c0 = (void *)0x0;
                              uStack_b0 = 0;
                              pLStack_d0 = SpriteManager__GetAnimationFrames
                                                     (_STR__VFX_StatusEffect_Burning__,1,0xc,
                                                      _STR__WS_StatusEffects_,0,(void *)0x0);
                              write_barrier(&pLStack_d0,pLStack_d0);
                              if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) {
                                puStack_98 = (undefined *)0x100ffa500;
                                auStack_a0._0_4_ = 0x6c;
                                auStack_a0[4] = true;
                                auStack_a0._5_3_ = 0;
                                uStack_88._0_1_ = uStack_c8._0_1_;
                                uStack_88._1_1_ = uStack_c8._1_1_;
                                uStack_88._2_2_ = uStack_c8._2_2_;
                                uStack_88._4_4_ = uStack_c8._4_4_;
                                pLStack_90 = pLStack_d0;
                                uStack_78._0_4_ = (float)uStack_b8;
                                uStack_78._4_1_ = uStack_b8._4_1_;
                                uStack_78._5_1_ = uStack_b8._5_1_;
                                uStack_78._6_2_ = uStack_b8._6_2_;
                                pvStack_80 = pvStack_c0;
                                uStack_70 = uStack_b0;
                                Dictionary_Int32Enum__StatusEffectVFXData___Add
                                          (pSVar2,8,(
                                                  Wilson_Objects_StatusEffects_StatusEffectVFXData *
                                                  )auStack_a0,
                                           _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                          );
                                pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                uStack_c8._0_1_ = false;
                                uStack_c8._1_1_ = false;
                                uStack_c8._2_2_ = 0;
                                uStack_c8._4_4_ = 0;
                                pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                                uStack_b8._0_4_ = 0.0;
                                uStack_b8._4_1_ = false;
                                uStack_b8._5_1_ = false;
                                uStack_b8._6_2_ = 0;
                                pvStack_c0 = (void *)0x0;
                                uStack_b0 = 0;
                                pLStack_d0 = SpriteManager__GetAnimationFrames
                                                       (_STR__VFX_StatusEffect_Bleeding__,1,0xc,
                                                        _STR__WS_StatusEffects_,0,(void *)0x0);
                                write_barrier(&pLStack_d0,pLStack_d0);
                                if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *
                                              )0x0) {
                                  puStack_98 = (undefined *)0x100000000;
                                  auStack_a0._0_4_ = 0x6a;
                                  auStack_a0[4] = false;
                                  auStack_a0._5_3_ = 0;
                                  uStack_88._0_1_ = uStack_c8._0_1_;
                                  uStack_88._1_1_ = uStack_c8._1_1_;
                                  uStack_88._2_2_ = uStack_c8._2_2_;
                                  uStack_88._4_4_ = uStack_c8._4_4_;
                                  pLStack_90 = pLStack_d0;
                                  uStack_78._0_4_ = (float)uStack_b8;
                                  uStack_78._4_1_ = uStack_b8._4_1_;
                                  uStack_78._5_1_ = uStack_b8._5_1_;
                                  uStack_78._6_2_ = uStack_b8._6_2_;
                                  pvStack_80 = pvStack_c0;
                                  uStack_70 = uStack_b0;
                                  Dictionary_Int32Enum__StatusEffectVFXData___Add
                                            (pSVar2,6,(
                                                  Wilson_Objects_StatusEffects_StatusEffectVFXData *
                                                  )auStack_a0,
                                             _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                            );
                                  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                  uStack_c8._0_1_ = false;
                                  uStack_c8._1_1_ = false;
                                  uStack_c8._2_2_ = 0;
                                  uStack_c8._4_4_ = 0;
                                  pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                                  uStack_b8._0_4_ = 0.0;
                                  uStack_b8._4_1_ = false;
                                  uStack_b8._5_1_ = false;
                                  uStack_b8._6_2_ = 0;
                                  pvStack_c0 = (void *)0x0;
                                  uStack_b0 = 0;
                                  pLStack_d0 = SpriteManager__GetAnimationFrames
                                                         (_STR__VFX_StatusEffect_Poisoned__,1,0xc,
                                                          _STR__WS_StatusEffects_,0,(void *)0x0);
                                  write_barrier(&pLStack_d0,pLStack_d0);
                                  if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_
                                                 *)0x0) {
                                    puStack_98 = (undefined *)0x100000000;
                                    auStack_a0._0_4_ = 0x6b;
                                    auStack_a0[4] = false;
                                    auStack_a0._5_3_ = 0;
                                    uStack_88._0_1_ = uStack_c8._0_1_;
                                    uStack_88._1_1_ = uStack_c8._1_1_;
                                    uStack_88._2_2_ = uStack_c8._2_2_;
                                    uStack_88._4_4_ = uStack_c8._4_4_;
                                    pLStack_90 = pLStack_d0;
                                    uStack_78._0_4_ = (float)uStack_b8;
                                    uStack_78._4_1_ = uStack_b8._4_1_;
                                    uStack_78._5_1_ = uStack_b8._5_1_;
                                    uStack_78._6_2_ = uStack_b8._6_2_;
                                    pvStack_80 = pvStack_c0;
                                    uStack_70 = uStack_b0;
                                    Dictionary_Int32Enum__StatusEffectVFXData___Add
                                              (pSVar2,7,(
                                                  Wilson_Objects_StatusEffects_StatusEffectVFXData *
                                                  )auStack_a0,
                                               _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                              );
                                    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                    uStack_c8._0_1_ = false;
                                    uStack_c8._1_1_ = false;
                                    uStack_c8._2_2_ = 0;
                                    uStack_c8._4_4_ = 0;
                                    pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                                    uStack_b8._0_4_ = 0.0;
                                    uStack_b8._4_1_ = false;
                                    uStack_b8._5_1_ = false;
                                    uStack_b8._6_2_ = 0;
                                    pvStack_c0 = (void *)0x0;
                                    uStack_b0 = 0;
                                    if (pSVar2 != (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                      puStack_98 = &UNK_007b7b7b;
                                      auStack_a0._0_4_ = 0x6d;
                                      auStack_a0[4] = true;
                                      auStack_a0._5_3_ = 0;
                                      uStack_88._0_1_ = false;
                                      uStack_88._1_1_ = false;
                                      uStack_88._2_2_ = 0;
                                      uStack_88._4_4_ = 0;
                                      pLStack_90 = (List_UnityEngine_Sprite *)0x0;
                                      uStack_78._0_4_ = 0.0;
                                      uStack_78._4_1_ = false;
                                      uStack_78._5_1_ = false;
                                      uStack_78._6_2_ = 0;
                                      pvStack_80 = (void *)0x0;
                                      uStack_70 = 0;
                                      Dictionary_Int32Enum__StatusEffectVFXData___Add
                                                (pSVar2,9,(
                                                  Wilson_Objects_StatusEffects_StatusEffectVFXData *
                                                  )auStack_a0,
                                                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                                );
                                      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                      uStack_c8._0_1_ = false;
                                      uStack_c8._1_1_ = false;
                                      uStack_c8._2_2_ = 0;
                                      uStack_c8._4_4_ = 0;
                                      pLStack_d0 = (List_UnityEngine_Sprite *)0x0;
                                      uStack_b8._0_4_ = 0.0;
                                      uStack_b8._4_1_ = false;
                                      uStack_b8._5_1_ = false;
                                      uStack_b8._6_2_ = 0;
                                      pvStack_c0 = (void *)0x0;
                                      uStack_b0 = 0;
                                      pLStack_d0 = SpriteManager__GetAnimationFrames
                                                             (_STR__VFX_StatusEffect_Tagged__,1,1,
                                                              _STR__WS_StatusEffects_Broncos_,0,
                                                              (void *)0x0);
                                      write_barrier(&pLStack_d0,pLStack_d0);
                                      if (pSVar2 != (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                        puStack_98 = (undefined *)0x10000e3ff;
                                        auStack_a0._0_4_ = 0x76;
                                        auStack_a0[4] = true;
                                        auStack_a0._5_3_ = 0;
                                        uStack_88._0_1_ = uStack_c8._0_1_;
                                        uStack_88._1_1_ = uStack_c8._1_1_;
                                        uStack_88._2_2_ = uStack_c8._2_2_;
                                        uStack_88._4_4_ = uStack_c8._4_4_;
                                        pLStack_90 = pLStack_d0;
                                        uStack_78._0_4_ = (float)uStack_b8;
                                        uStack_78._4_1_ = uStack_b8._4_1_;
                                        uStack_78._5_1_ = uStack_b8._5_1_;
                                        uStack_78._6_2_ = uStack_b8._6_2_;
                                        pvStack_80 = pvStack_c0;
                                        uStack_70 = uStack_b0;
                                        Dictionary_Int32Enum__StatusEffectVFXData___Add
                                                  (pSVar2,0x12,
                                                   (Wilson_Objects_StatusEffects_StatusEffectVFXData
                                                    *)auStack_a0,
                                                                                                      
                                                  _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                                  );
                                        StatusEffectVFXManager_TypeInfo->statics->_initialized =
                                             true;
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
  throw_null();
}
//@@ 06fb25bc Wilson.Objects.StatusEffects.StatusEffectVFXManager$$.ctor
void StatusEffectVFXManager___ctor
               (Wilson_Objects_StatusEffects_StatusEffectVFXManager *self,void *a1)
{
  Object___ctor(self,(void *)0x0);
  return;
}
//@@ 06fb25c4 Wilson.Objects.StatusEffects.StatusEffectVFXManager$$.cctor
void StatusEffectVFXManager___cctor(void *a0)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  
  if ((bRam0000000008647d48 & 1) == 0) {
    bRam0000000008647d48 = 1;
  }
  self = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
         object_new(_Dictionary_StatusEffectType__StatusEffectVFXData__TypeInfo);
  Dictionary_Int32Enum__StatusEffectVFXData____ctor
            (self,_MI_Dictionary_StatusEffectType__StatusEffectVFXData___ctor__);
  StatusEffectVFXManager_TypeInfo->statics->Config = self;
  write_barrier(StatusEffectVFXManager_TypeInfo->statics,self);
  return;
}
//@@ 072ce3c4 VampireSurvivors.Data.DataManager$$get_AllHitVfxData
void * DataManager__get_AllHitVfxData(VampireSurvivors_Data_DataManager *self,void *a1)
{
  return self->AllHitVfxData;
}
//@@ 072ce3cc VampireSurvivors.Data.DataManager$$set_AllHitVfxData
void DataManager__set_AllHitVfxData(VampireSurvivors_Data_DataManager *self,void *value,void *a2)
{
  self->AllHitVfxData = value;
  write_barrier(&self->AllHitVfxData);
  return;
}
//@@ 072d8db8 VampireSurvivors.Data.HitVfxData$$get_isTintFill
bool HitVfxData__get_isTintFill(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  return self->isTintFill;
}
//@@ 072d8dc0 VampireSurvivors.Data.HitVfxData$$set_isTintFill
void HitVfxData__set_isTintFill(VampireSurvivors_Data_HitVfxData *self,bool value,void *a2)
{
  self->isTintFill = value;
  return;
}
//@@ 072d8dc8 VampireSurvivors.Data.HitVfxData$$get_targetTint
int HitVfxData__get_targetTint(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  return self->targetTint;
}
//@@ 072d8dd0 VampireSurvivors.Data.HitVfxData$$set_targetTint
void HitVfxData__set_targetTint(VampireSurvivors_Data_HitVfxData *self,int value,void *a2)
{
  self->targetTint = value;
  return;
}
//@@ 072d8dd8 VampireSurvivors.Data.HitVfxData$$get_hitFrameName
System_String * HitVfxData__get_hitFrameName(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  return self->hitFrameName;
}
//@@ 072d8de0 VampireSurvivors.Data.HitVfxData$$set_hitFrameName
void HitVfxData__set_hitFrameName
               (VampireSurvivors_Data_HitVfxData *self,System_String *value,void *a2)
{
  self->hitFrameName = value;
  write_barrier();
  return;
}
//@@ 072d8de8 VampireSurvivors.Data.HitVfxData$$get_impactFrameName
System_String * HitVfxData__get_impactFrameName(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  return self->impactFrameName;
}
//@@ 072d8df0 VampireSurvivors.Data.HitVfxData$$set_impactFrameName
void HitVfxData__set_impactFrameName
               (VampireSurvivors_Data_HitVfxData *self,System_String *value,void *a2)
{
  self->impactFrameName = value;
  write_barrier();
  return;
}
//@@ 072d8df8 VampireSurvivors.Data.HitVfxData$$get_duration
int HitVfxData__get_duration(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  return self->duration;
}
//@@ 072d8e00 VampireSurvivors.Data.HitVfxData$$set_duration
void HitVfxData__set_duration(VampireSurvivors_Data_HitVfxData *self,int value,void *a2)
{
  self->duration = value;
  return;
}
//@@ 072d8e08 VampireSurvivors.Data.HitVfxData$$.ctor
void HitVfxData___ctor(VampireSurvivors_Data_HitVfxData *self,void *a1)
{
  Object___ctor(self,(void *)0x0);
  return;
}
//@@ 072dd750 VampireSurvivors.Data.HitVfxTypeHelper$$TryConvertFromDotToBaseType
bool HitVfxTypeHelper__TryConvertFromDotToBaseType(int inHitVfxType,void *outHitVfxType,void *a2)
{
  bool bVar1;
  undefined4 uVar2;
  
  if (inHitVfxType == 0x10) {
    bVar1 = true;
    uVar2 = 8;
  }
  else if (inHitVfxType == 0x12) {
    bVar1 = true;
    uVar2 = 0xc;
  }
  else if (inHitVfxType == 0x11) {
    bVar1 = true;
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    bVar1 = false;
  }
  *(undefined4 *)outHitVfxType = uVar2;
  return bVar1;
}
//@@ 0750a6dc VampireSurvivors.Graphics.VFXManager$$get_CachedVfxMaterialCount
int VFXManager__get_CachedVfxMaterialCount(VampireSurvivors_Graphics_VFXManager *self,void *a1)
{
  void *extraout_x1;
  Array_UnityEngine_Material *pAVar1;
  
  if ((bRam000000000864ef73 & 1) == 0) {
    bRam000000000864ef73 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
  }
  pAVar1 = VFXManager_TypeInfo->statics->VfxTypeMaterialsCache;
  if (pAVar1 != (Array_UnityEngine_Material *)0x0) {
    return pAVar1->length;
  }
  throw_null();
}
//@@ 0750a740 VampireSurvivors.Graphics.VFXManager$$Initialize
void VFXManager__Initialize(VampireSurvivors_Graphics_VFXManager *self,void *a1)
{
  UnityEngine_Shader *baseSpriteShader;
  void *pvVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  UnityEngine_Shader *pUVar2;
  void *in_x7;
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam000000000864ef74 & 1) == 0) {
    bRam000000000864ef74 = 1;
    a1 = extraout_x1;
  }
  uVar5 = 0;
  lVar4 = 0x20;
  while( true ) {
    if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_00;
    }
    pAVar3 = VFXManager_TypeInfo->statics->Config;
    if (pAVar3 == (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) break;
    if ((long)pAVar3->length <= (long)uVar5) {
      baseSpriteShader = Shader__Find(_STR__Wilson_S_WS_BaseSpriteShader_,(void *)0x0);
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0,false,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,(void *)0x0,
                          in_x7);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(1,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(2,true,false,_STR___0000ff_,_STR___0000ff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Fire__,1,4,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(3,true,false,_STR___ff1701_,_STR___ff6b01_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Fire__,1,4,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0x11,true,false,_STR___ff1701_,_STR___ff6b01_,baseSpriteShader,pvVar1,
                          in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Warp__,1,5,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(4,true,true,_STR___220044_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Holy__,1,0xc,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(5,true,false,_STR___ffffce_,_STR___ffffce_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Frost__,1,8,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(6,true,false,_STR___ddffdd_,_STR___ddffdd_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames
                         (_STR__VFX_Hit_Gravity__,1,10,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(7,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(8,true,false,_STR___8b0000_,_STR___8b0000_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0x10,true,false,_STR___8b0000_,_STR___8b0000_,baseSpriteShader,pvVar1,
                          in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Blocked__,1,5,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(9,true,false,_STR___eeeeff_,_STR___eeeeff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Shock__,1,3,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(10,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Null__,1,5,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0xb,true,true,_STR___110022_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7)
      ;
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Poison__,1,4,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0xc,true,false,_STR___00ff00_,_STR___2ac92a_,baseSpriteShader,pvVar1,in_x7
                         );
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Poison__,1,4,_STR__WS_VFX_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0x12,true,false,_STR___00ff00_,_STR___2ac92a_,baseSpriteShader,pvVar1,
                          in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames
                         (_STR__VFX_Hit_Sonic__,1,6,_STR__WS_VFX_Broncos_,0,pUVar2);
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0x13,true,false,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,
                          in_x7);
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0xd,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7)
      ;
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      pUVar2 = baseSpriteShader;
      VFXManager__AddData(0xe,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7)
      ;
      pvVar1 = SpriteManager__GetAnimationFrames(_STR__VFX_Hit_Default__,1,3,_STR__WS_VFX_,0,pUVar2)
      ;
      VFXManager__AddData(0xf,true,true,_STR___ffffff_,_STR___ffffff_,baseSpriteShader,pvVar1,in_x7)
      ;
      return;
    }
    if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      pAVar3 = VFXManager_TypeInfo->statics->Config;
      if (pAVar3 == (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) break;
    }
    if ((uint)pAVar3->length <= uVar5) {
      throw_range();
    }
    pAVar3->items[uVar5] = (VampireSurvivors_Graphics_HitVFXData *)0x0;
    write_barrier((long)pAVar3->items + lVar4 + -0x20,0);
    uVar5 = uVar5 + 1;
    lVar4 = lVar4 + 8;
    a1 = extraout_x1_01;
  }
  throw_null();
}
//@@ 0750b014 VampireSurvivors.Graphics.VFXManager$$GetData
VampireSurvivors_Graphics_HitVFXData * VFXManager__GetData(int vfxType,void *a1)
{
  void *extraout_x1;
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar1;
  
  if ((bRam000000000864ef75 & 1) == 0) {
    bRam000000000864ef75 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
  }
  pAVar1 = VFXManager_TypeInfo->statics->Config;
  if (pAVar1 != (Array_VampireSurvivors_Graphics_HitVFXData *)0x0) {
    if ((uint)vfxType < (uint)pAVar1->length) {
      return pAVar1->items[vfxType];
    }
    throw_range();
  }
  throw_null();
}
//@@ 0750b694 VampireSurvivors.Graphics.VFXManager$$.ctor
void VFXManager___ctor(VampireSurvivors_Graphics_VFXManager *self,void *a1)
{
  Object___ctor(self,(void *)0x0);
  return;
}
//@@ 0750b69c VampireSurvivors.Graphics.VFXManager$$.cctor
void VFXManager___cctor(void *a0)
{
  Array_VampireSurvivors_Graphics_HitVFXData *pAVar1;
  Array_UnityEngine_Material *pAVar2;
  Array_UnityEngine_Material **ppAVar3;
  
  if ((bRam000000000864ef7b & 1) == 0) {
    bRam000000000864ef7b = 1;
  }
  pAVar1 = (Array_VampireSurvivors_Graphics_HitVFXData *)
           func_0x03688194(_HitVFXData___TypeInfo,0x14);
  VFXManager_TypeInfo->statics->Config = pAVar1;
  write_barrier(VFXManager_TypeInfo->statics,pAVar1);
  pAVar2 = (Array_UnityEngine_Material *)func_0x03688194(_Material___TypeInfo,0x14);
  ppAVar3 = &VFXManager_TypeInfo->statics->VfxTypeMaterialsCache;
  *ppAVar3 = pAVar2;
  write_barrier(ppAVar3,pAVar2);
  return;
}
//@@ 07aeb12c VampireSurvivors.Objects.Characters.EnemyController$$get_DoTTint
uint EnemyController__get_DoTTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  return self->DoTTint;
}
//@@ 07aeb134 VampireSurvivors.Objects.Characters.EnemyController$$set_DoTTint
void EnemyController__set_DoTTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,uint value,void *a2)
{
  self->DoTTint = value;
  return;
}
//@@ 07aee2b0 VampireSurvivors.Objects.Characters.EnemyController$$InitHitTokens
void EnemyController__InitHitTokens
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  VampireSurvivors_Data_Enemies_HitFlashThrottling *pVVar1;
  undefined8 uVar2;
  
  if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    pVVar1 = self->_currentEnemyData->hitFlashThrottling;
    if (pVVar1 != (VampireSurvivors_Data_Enemies_HitFlashThrottling *)0x0) {
      uVar2 = *(undefined8 *)(pVVar1 + 0x10);
      self->_currentHitTokens = (float)uVar2;
      self->_maxHitFlashTokens = (float)(int)uVar2;
      self->_hitFlashTokensRegenPerSecond = (float)(int)((ulong)uVar2 >> 0x20);
    }
    return;
  }
  throw_null();
}
//@@ 07aee498 VampireSurvivors.Objects.Characters.EnemyController$$PlayVFXFlash
void EnemyController__PlayVFXFlash
               (VampireSurvivors_Objects_Characters_EnemyController *self,int showHitVfx,void *a2)
{
  bool bVar1;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Graphics_HitVFXData *pVVar3;
  System_Action *pSVar4;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *in_x3;
  float duration;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Nullable_int NStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  Nullable_int NStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  if ((bRam00000000086518b1 & 1) == 0) {
    bRam00000000086518b1 = 1;
  }
  if (showHitVfx != 0) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
LAB_07aee6f4:
      throw_null();
    }
    if ((pVVar2->FlashingVFXEnabled != false) &&
       (bVar1 = EnemyController__CheckCanPlayHitVfx(self,showHitVfx,a2), bVar1)) {
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      }
      pVVar3 = VFXManager__GetData(showHitVfx,(void *)0x0);
      if (pVVar3 == (VampireSurvivors_Graphics_HitVFXData *)0x0) goto LAB_07aee6f4;
      if (pVVar3->HasTintFill == false) {
        uStack_48 = *(undefined8 *)((long)&(pVVar3->CachedTintColor).value.g + 3);
        NStack_50 = *(Nullable_int *)&pVVar3->CachedTintColor;
        uStack_40 = *(undefined4 *)((long)&(pVVar3->CachedTintColor).value.a + 3);
        spriteRenderer = self->_EnemyRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uStack_68 = uStack_48;
        NStack_70 = NStack_50;
        uStack_60 = uStack_40;
        RenderingExtensions__SetTint(spriteRenderer,(Nullable_int)&NStack_70,(void *)0x0);
      }
      else {
        NStack_50.hasValue = false;
        NStack_50._1_3_ = 0;
        NStack_50.value = 0;
        Nullable_Int32Enum____ctor
                  ((Nullable_int)&NStack_50,showHitVfx,_MI_Nullable_HitVfxType___ctor__);
        EnemyController__SetTintFill(self,true,NStack_50,in_x3);
      }
      duration = 120.0;
      if (self->IsDead != false) {
        duration = 60.0;
      }
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI_RestoreTint__,(void *)0x0);
      pVVar5 = TimerHelper__RegisterMillis
                         (duration,pSVar4,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                          ,(void *)0x0);
      self->_blinkTimeout = pVVar5;
      write_barrier(&self->_blinkTimeout,pVVar5);
      goto LAB_07aee5c0;
    }
  }
  duration = 120.0;
  if (self->IsDead != false) {
    duration = 60.0;
  }
LAB_07aee5c0:
  pSVar4 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar4,self,(int)_MI_DisableIsReceivingDamage__,(void *)0x0);
  pVVar5 = TimerHelper__RegisterMillis
                     (duration,pSVar4,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_receivingDamageTimeout = pVVar5;
  write_barrier(&self->_receivingDamageTimeout,pVVar5);
  return;
}
//@@ 07af072c VampireSurvivors.Objects.Characters.EnemyController$$GiftHitTokens
void EnemyController__GiftHitTokens
               (VampireSurvivors_Objects_Characters_EnemyController *self,float tokensToGift,
               void *a2)
{
  self->_currentHitTokens = self->_currentHitTokens + tokensToGift;
  return;
}
//@@ 07af073c VampireSurvivors.Objects.Characters.EnemyController$$UpdateCurrentHitVfxState
void EnemyController__UpdateCurrentHitVfxState
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  if ((self->_blinkTimeout == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) ||
     (self->_blinkTimeout->IsCompleted != false)) {
    self->_activeHitVfx = 0;
    self->_activeHitVfxTypeIsLocked = false;
  }
  return;
}
//@@ 07af0758 VampireSurvivors.Objects.Characters.EnemyController$$ResetCurrentHitVfxState
void EnemyController__ResetCurrentHitVfxState
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  self->_activeHitVfx = 0;
  self->_activeHitVfxTypeIsLocked = false;
  return;
}
//@@ 07af0764 VampireSurvivors.Objects.Characters.EnemyController$$CheckCanPlayHitVfx
bool EnemyController__CheckCanPlayHitVfx
               (VampireSurvivors_Objects_Characters_EnemyController *self,int incomingHitVFX,
               void *a2)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iStack_14;
  
  iStack_14 = 0;
  if (self->IsDead != false) {
    self->_activeHitVfx = incomingHitVFX;
    self->_activeHitVfxTypeIsLocked = true;
    return true;
  }
  if ((self->_activeHitVfxTypeIsLocked == false) &&
     (bVar2 = HitVfxTypeHelper__TryConvertFromDotToBaseType(incomingHitVFX,&iStack_14,(void *)0x0),
     bVar2)) {
    self->_activeHitVfxTypeIsLocked = true;
    self->_activeHitVfx = iStack_14;
    return true;
  }
  if (self->_blinkTimeout == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    bVar2 = false;
  }
  else {
    fVar3 = Timer__GetTimeRemaining(self->_blinkTimeout,(void *)0x0);
    bVar2 = 0.0 < fVar3;
  }
  if (self->_activeHitVfxTypeIsLocked == false) {
    bVar1 = false;
    if (self->_activeHitVfx < incomingHitVFX) {
      bVar1 = bVar2;
    }
    if (bVar1) goto LAB_07af0824;
  }
  if ((bVar2) || (self->_currentHitTokens < 1.0)) {
    return false;
  }
  self->_currentHitTokens = self->_currentHitTokens + -1.0;
LAB_07af0824:
  self->_activeHitVfx = incomingHitVFX;
  return true;
}
//@@ 07af0838 VampireSurvivors.Objects.Characters.EnemyController$$RegenHitTokens
void EnemyController__RegenHitTokens
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = self->_currentHitTokens;
  fVar3 = self->_hitFlashTokensRegenPerSecond;
  fVar1 = PauseSystem__get_DeltaTime((void *)0x0);
  fVar2 = fVar2 + fVar3 * fVar1;
  fVar1 = self->_maxHitFlashTokens;
  if (fVar2 <= self->_maxHitFlashTokens) {
    fVar1 = fVar2;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar1;
  }
  self->_currentHitTokens = fVar3;
  return;
}
//@@ 07af2014 VampireSurvivors.Objects.Characters.EnemyController$$ApplyTimeStopOrFreeze
void EnemyController__ApplyTimeStopOrFreeze
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool modifyTint,
               bool zeroSpeed,void *a3)
{
  bool bVar1;
  VampireSurvivors_Graphics_SpriteTrail *x;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam00000000086518a9 & 1) == 0) {
    bRam00000000086518a9 = 1;
  }
  self->IsTimeStopped = true;
  if (modifyTint) {
    spriteRenderer = self->_EnemyRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetTint(spriteRenderer,0xff,(void *)0x0);
  }
  (*self->klass->vt_DisableMovement)(self,zeroSpeed,self->klass->mi_DisableMovement);
  if (self->_alertTween != (DG_Tweening_Sequence *)0x0) {
    TweenExtensions__Pause_object_(self->_alertTween,_MI_Pause_Sequence___);
  }
  if (self->_selfDestructTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_selfDestructTimer,(void *)0x0);
  }
  (*self->klass->vt_PauseAnimations)(self,self->klass->mi_PauseAnimations);
  x = self->_SpriteTrail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,(void *)0x0);
      self->wasSpriteTrailEnabledOnFreeze = bVar1;
      if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,(void *)0x0);
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07af2170 VampireSurvivors.Objects.Characters.EnemyController$$Freeze_WithoutTint
bool EnemyController__Freeze_WithoutTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,float duration,
               float chance,void *a3)
{
  float fVar1;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *a3_00;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam00000000086518a6 & 1) == 0) {
    bRam00000000086518a6 = 1;
  }
  if (self->StatusEffectResistances != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    fVar3 = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (chance < fVar3) {
      return false;
    }
    if (self->StatusEffectResistances != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
    {
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (self->StatusEffectResistances,0x11,
                         _MI_Dictionary_StatusEffectType__float__get_Item__);
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar4 = ABS(chance);
      if (ABS(chance) <= ABS(fVar3)) {
        fVar4 = ABS(fVar3);
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar1 = fVar4 * 1e-06;
      if (fVar4 * 1e-06 <= fVar5) {
        fVar1 = fVar5;
      }
      if (ABS(fVar3 - chance) < fVar1) {
        return false;
      }
      if (self->IsTimeStopped != false) {
        return false;
      }
      if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
        if (self->_currentEnemyData->silos == (List_int *)0x0) {
          if (self->_freezeTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(self->_freezeTimer,(void *)0x0);
          }
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_ResumeFromFreezeNoTint__,(void *)0x0);
          a3_00 = (void *)0x0;
          pVVar2 = TimerHelper__RegisterMillis
                             (duration,self_00,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_freezeTimer = pVVar2;
          write_barrier(&self->_freezeTimer,pVVar2);
          EnemyController__ApplyTimeStopOrFreeze(self,false,true,a3_00);
          return true;
        }
        if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        StunnedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,(void *)0x0)
        ;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,(void *)0x0
                   ,true,(void *)0x0);
        return true;
      }
    }
  }
  throw_null();
}
//@@ 07af25e0 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromTimeStopOrFreeze
void EnemyController__ResumeFromTimeStopOrFreeze
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool modifyTint,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  VampireSurvivors_Graphics_SpriteTrail *x;
  
  a1 = (void *)(ulong)modifyTint;
  if ((bRam00000000086518aa & 1) == 0) {
    bRam00000000086518aa = 1;
    a1 = extraout_x1;
  }
  self->IsTimeStopped = false;
  if (modifyTint) {
    EnemyController__RestoreTint(self,a1);
    EnemyController__DisableIsReceivingDamage(self,a1_00);
  }
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  if (self->IsStunned != false) {
    return;
  }
  if (self->_selfDestructTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_selfDestructTimer,(void *)0x0);
  }
  if (self->_alertTween != (DG_Tweening_Sequence *)0x0) {
    TweenExtensions__Play_object_(self->_alertTween,_MI_Play_Sequence___);
  }
  (*self->klass->vt_ResumeAnimations)(self,self->klass->mi_ResumeAnimations);
  x = self->_SpriteTrail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_SpriteTrail == (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      throw_null();
    }
    Behaviour__set_enabled
              ((UnityEngine_Behaviour *)self->_SpriteTrail,self->wasSpriteTrailEnabledOnFreeze,
               (void *)0x0);
  }
  (*self->klass->vt_InitWiggle)(self,self->klass->mi_InitWiggle);
  return;
}
//@@ 07af2704 VampireSurvivors.Objects.Characters.EnemyController$$RestoreTint
void EnemyController__RestoreTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  uint tint;
  void *a1_00;
  void *in_x3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam00000000086518cf & 1) == 0) {
    bRam00000000086518cf = 1;
  }
  EnemyController__SetTintFill(self,false,(Nullable_int)0x0,in_x3);
  EnemyController__RecalculateDefaultTint(self,a1_00);
  spriteRenderer = self->_EnemyRenderer;
  tint = self->_persistentTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tint,(void *)0x0);
  return;
}
//@@ 07af2cdc VampireSurvivors.Objects.Characters.EnemyController$$GetDamaged
void EnemyController__GetDamaged
               (VampireSurvivors_Objects_Characters_EnemyController *self,float value,int showHitVfx
               ,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar5;
  VampireSurvivors_Data_DataManager *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar6;
  VampireSurvivors_Objects_Characters_EnemyController_c *pVVar7;
  void *pvVar8;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  void *extraout_x1_03;
  float *value_00;
  float *pfVar9;
  VampireSurvivors_Framework_ArcanaManager *pVVar10;
  VampireSurvivors_Objects_Stage *pVVar11;
  VampireSurvivors_Objects_Characters_EnemyController_static *pVVar12;
  Zenject_SignalBus *self_01;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  float fStack_34;
  
  value_00 = (float *)(ulong)(uint)weaponType;
  pvVar8 = (void *)(ulong)(uint)showHitVfx;
  pfVar9 = (float *)auStack_a0;
  if ((bRam00000000086518ae & 1) == 0) {
    bRam00000000086518ae = 1;
    pvVar8 = extraout_x1;
  }
  fStack_34 = 0.0;
  if ((0.0 < self->DamageBlockChance) &&
     (fVar13 = Random__get_value((void *)0x0), pvVar8 = extraout_x1_00,
     fVar13 < self->DamageBlockChance)) {
    fVar13 = Random__get_value((void *)0x0);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
       pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_07af3504;
    fVar14 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    pvVar8 = extraout_x1_01;
    if (fVar14 + -1.0 < fVar13) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
      self->lastDamageTaken = 0.0;
      return;
    }
  }
  if ((weaponType == 0x19) || (damageType == 8)) {
    fVar13 = EnemyController__get_ResInstantKill(self,pvVar8);
    pvVar8 = a1;
    if (0.0 < fVar13) {
      fVar15 = self->_maxHp;
      fVar14 = EnemyController__get_ResInstantKill(self,a1);
      fVar13 = 0.0;
      if (0.0 <= 1.0 - fVar14) {
        fVar13 = 1.0 - fVar14;
      }
      value = fVar15 * fVar13;
      pvVar8 = extraout_x1_03;
    }
  }
  else {
    if (self->DamageTypeResistances == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
    goto LAB_07af3504;
    value_00 = &fStack_34;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,damageType,value_00,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    pvVar8 = extraout_x1_02;
    if (bVar1) {
      if (1.0 <= fStack_34) {
        (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
        return;
      }
      value = (1.0 - fStack_34) * value;
    }
  }
  fVar13 = value * self->_damageWeakness;
  if (self->IsDeamonAndPlayerIsCelestian != false) {
    fVar13 = fVar13 * 1.1;
  }
  if ((self->_isBoss != false) && (self->PlayerIsToll != false)) {
    fVar13 = fVar13 * 1.1;
  }
  bVar1 = EnemyController__get_IsGloomspiteAndPlayerHasTwinTailedComet(self,pvVar8);
  if (bVar1) {
    fVar14 = Random__get_value((void *)0x0);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
       pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_07af3504;
    fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    if (fVar14 < fVar15 * 0.2) {
      fVar13 = fVar13 + fVar13;
    }
  }
  if (self->IsPsykerAndPlayerIsGreyfax != false) {
    fVar13 = fVar13 * 1.25;
  }
  if ((self->_isBoss != false) && (self->PlayerIsYndrasta != false)) {
    fVar13 = fVar13 * 1.5;
  }
  if (self->IsTyranid != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == (VampireSurvivors_Framework_ArcanaManager *)0x0
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheHulk != false) {
      fVar14 = Random__get_value((void *)0x0);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
         pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsChaos != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == (VampireSurvivors_Framework_ArcanaManager *)0x0
       )) goto LAB_07af3504;
    if (pVVar10->_hasAnvilOfApotheosis != false) {
      fVar14 = Random__get_value((void *)0x0);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
         pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsOrks != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == (VampireSurvivors_Framework_ArcanaManager *)0x0
       )) goto LAB_07af3504;
    if (pVVar10->_hasAstartes != false) {
      fVar14 = Random__get_value((void *)0x0);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
         pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsSkaven != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == (VampireSurvivors_Framework_ArcanaManager *)0x0
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheNecroquake != false) {
      fVar14 = Random__get_value((void *)0x0);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar5 = GameManager__get_Player(pVVar4,(void *)0x0),
         pVVar5 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (weaponType != 0) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07af3504;
    bVar1 = GameManager__IsHellfireAmmoActive(pVVar4,(void *)0x0);
    if (bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (self_00 = pVVar4->_dataManager, self_00 == (VampireSurvivors_Data_DataManager *)0x0))
      goto LAB_07af3504;
      value_00 = (float *)0x0;
      bVar1 = DataManager__IsMelee(self_00,weaponType,(void *)0x0);
      if (!bVar1) {
        fVar14 = HellfireAmmoPickup__get_PoisonDuration((void *)0x0);
        fVar15 = HellfireAmmoPickup__get_PoisonDamage((void *)0x0);
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        PoisonedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_80,fVar14 * 1000.0,
                   fVar15,-0.2,(VampireSurvivors_Objects_Weapons_Weapon *)0x0,(void *)0x0);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_a0._8_8_ = auStack_80._8_8_;
        auStack_a0._0_8_ = auStack_80._0_8_;
        auStack_a0._24_8_ = auStack_80._24_8_;
        auStack_a0._16_8_ = auStack_80._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_a0,(void *)0x0
                   ,false,(void *)0x0);
        value_00 = pfVar9;
      }
    }
  }
  if (0.0 < fVar13) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_07af3504;
    if (pVVar6->DamageNumbersEnabled != false) {
      if (self->_cachedTransform == (UnityEngine_Transform *)0x0) goto LAB_07af3504;
      self_01 = self->_signalBus;
      Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (self_01 == (Zenject_SignalBus *)0x0) goto LAB_07af3504;
      SignalBus__Fire_UISignals_CreateDamageNumberSignal_
                (self_01,(int)_MI_Fire_UISignals_CreateDamageNumberSignal___,value_00);
    }
  }
  (*self->klass->vt_DealDamage)(fVar13,self,self->klass->mi_DealDamage);
  if (self->_hp <= 0.0) {
    if (self->_currentEnemyData == (VampireSurvivors_Data_Enemies_EnemyData *)0x0)
    goto LAB_07af3504;
    if (self->_currentEnemyData->isProjectile == false) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
          (pVVar11 = pVVar4->_stage, pVVar11 == (VampireSurvivors_Objects_Stage *)0x0)) ||
         (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0)) goto LAB_07af3504;
      PlayerOptions__TrackStageKill(self->_playerOptions,pVVar11->_stageType,(void *)0x0);
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_07af3504;
      PlayerOptions__TrackWeaponKill(self->_playerOptions,weaponType,(void *)0x0);
    }
    if (self->IsSkaven != false) {
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedSkavenAsStormcastEternals(self->_playerOptions,(void *)0x0);
    }
    if (self->IsTyranid != false) {
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedTyranidsAsUltramarine(self->_playerOptions,(void *)0x0);
    }
    if (self->IsDaemon != false) {
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedDaemon(self->_playerOptions,(void *)0x0);
    }
  }
  else {
    self->_damageKb = damageKb;
  }
  pVVar7 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController__PlayHitSfx(pVVar7);
  if (showHitVfx == 0) {
LAB_07af34ac:
    (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
    self->lastDamageTaken = fVar13;
    return;
  }
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  if (Stage_TypeInfo->statics->PerformanceMode == false) {
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,(void *)0x0);
        goto LAB_07af34ac;
      }
    }
  }
  else {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar3 = EnemyController_TypeInfo->statics->_hitVfxCountFrame;
    iVar2 = Time__get_frameCount((void *)0x0);
    pVVar7 = EnemyController_TypeInfo;
    if (iVar3 != iVar2) {
      iVar3 = Time__get_frameCount((void *)0x0);
      if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
      }
      pVVar7 = EnemyController_TypeInfo;
      pVVar12 = EnemyController_TypeInfo->statics;
      pVVar12->_hitVfxCount = 0;
      pVVar12->_hitVfxCountFrame = iVar3;
    }
    if (*(int *)&pVVar7->field_0xe4 == 0) {
      pVVar7 = EnemyController_TypeInfo;
    }
    if (0x13 < pVVar7->statics->_hitVfxCount) goto LAB_07af34ac;
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,(void *)0x0);
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
        }
        EnemyController_TypeInfo->statics->_hitVfxCount =
             EnemyController_TypeInfo->statics->_hitVfxCount + 1;
        goto LAB_07af34ac;
      }
    }
  }
LAB_07af3504:
  throw_null();
}
//@@ 07af36a0 VampireSurvivors.Objects.Characters.EnemyController$$GetDamagedSpecial
void EnemyController__GetDamagedSpecial
               (VampireSurvivors_Objects_Characters_EnemyController *self,float value,int showHitVfx
               ,float damageKb,int damageType,bool hasKb,void *a6)
{
  int iVar1;
  VampireSurvivors_Objects_Characters_EnemyController_c *a0;
  VampireSurvivors_Framework_GameManager *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  
  if ((bRam00000000086518af & 1) == 0) {
    bRam00000000086518af = 1;
  }
  fVar2 = self->_damageWeakness;
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  fVar2 = fVar2 * value;
  if (self->WeakFire != 1.0) {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = Array__IndexOf_Int32Enum_
                      (EnemyController_TypeInfo->statics->FireDamageTypes,damageType,
                       _MI_IndexOf_WeaponType___);
    if (-1 < iVar1) {
      fVar2 = fVar2 * self->WeakFire;
    }
  }
  (*self->klass->vt_DealDamage)(fVar2,self,self->klass->mi_DealDamage);
  if (0.0 < self->_hp) {
    self->_damageKb = damageKb;
  }
  a0 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController__PlayHitSfx(a0);
  if (showHitVfx != 0) {
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      self_00 = self->_gameManager;
      UVar3 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__ShowHitVfxAt(self_00,UVar3._0_8_,showHitVfx,(void *)0x0);
        goto LAB_07af37bc;
      }
    }
    throw_null();
  }
LAB_07af37bc:
  (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
  return;
}
//@@ 07af3938 VampireSurvivors.Objects.Characters.EnemyController$$SetTintFill
void EnemyController__SetTintFill
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool isEnabled,
               Nullable_int hitVfxType,void *a3)
{
  bool bVar1;
  UnityEngine_Material *value;
  UnityEngine_SpriteRenderer *pUVar2;
  int iVar3;
  
  if ((bRam00000000086518ce & 1) == 0) {
    bRam00000000086518ce = 1;
  }
  pUVar2 = self->_EnemyRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = self->_EnemyRenderer;
  if (isEnabled) {
    iVar3 = hitVfxType.value;
    if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    }
LAB_07af3a30:
    value = VFXManager__GetMaterial(iVar3,(void *)0x0);
  }
  else {
    if (self->_currentEnemyData == (VampireSurvivors_Data_Enemies_EnemyData *)0x0)
    goto LAB_07af3a80;
    iVar3 = self->_currentEnemyData->materialType;
    if (iVar3 == 8) {
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      }
      iVar3 = 0;
      goto LAB_07af3a30;
    }
    if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    }
    value = MaterialManager__GetMaterial(iVar3,(void *)0x0);
  }
  if (pUVar2 != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_material((UnityEngine_Renderer *)pUVar2,value,(void *)0x0);
    return;
  }
LAB_07af3a80:
  throw_null();
}
//@@ 07af3a84 VampireSurvivors.Objects.Characters.EnemyController$$OnGetDamaged
void EnemyController__OnGetDamaged
               (VampireSurvivors_Objects_Characters_EnemyController *self,int hitVfxType,bool hasKb,
               void *a3)
{
  EnemyController__PlayVFXFlash(self,hitVfxType,(void *)(ulong)hasKb);
  self->_receivingDamage = hasKb;
  return;
}
//@@ 07af7740 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromFreezeNoTint
void EnemyController__ResumeFromFreezeNoTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  void *in_x2;
  
  EnemyController__ResumeFromTimeStopOrFreeze(self,false,in_x2);
  return;
}
//@@ 07af7748 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDefang
void EnemyController__ApplyDefang
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool modifyTint,void *a2)
{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  
  self->IsDefanged = true;
  if (modifyTint) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar1 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      throw_null();
    }
    if (pVVar1->DisplayDefangedEnemies != false) {
      ArcadeSprite__setTint((ArcadeSprite *)self,0x44ff88,(void *)0x0);
      return;
    }
  }
  return;
}
//@@ 07af779c VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromDefang
void EnemyController__ResumeFromDefang
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool restoreTint,void *a2)
{
  void *a1;
  
  self->IsDefanged = false;
  if (restoreTint) {
    EnemyController__RestoreTint(self,&UNK_00000001);
    EnemyController__DisableIsReceivingDamage(self,a1);
    return;
  }
  return;
}
//@@ 07af77d4 VampireSurvivors.Objects.Characters.EnemyController$$RecalculateDefaultTint
void EnemyController__RecalculateDefaultTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  uint tint;
  undefined8 uVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam00000000086518d1 & 1) == 0) {
    bRam00000000086518d1 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (self->ActiveStatusEffects == (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) {
LAB_07af79d0:
    throw_null();
  }
  List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
  lStack_40 = lStack_58;
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  while (bVar1 = Enumerator_object___MoveNext
                           ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar1) {
    if (lStack_40 == 0) {
      throw_null();
    }
    if (((*(char *)(lStack_40 + 0x79) != '\0') && ((*(byte *)(lStack_40 + 0x2c) & 1) != 0)) &&
       (self->_persistentTintPriority < *(int *)(lStack_40 + 0x28))) {
      self->_persistentTint = *(uint *)(lStack_40 + 0x30);
      self->_persistentTintPriority = *(int *)(lStack_40 + 0x28);
    }
  }
  Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
  if (100 < self->_persistentTintPriority) {
    tint = self->_persistentTint;
    goto LAB_07af7988;
  }
  bVar1 = EnemyController__get_IsTakingDoT(self,a1_00);
  if (bVar1) {
    tint = self->DoTTint;
    self->_persistentTintPriority = 100;
LAB_07af7910:
    self->_persistentTint = tint;
  }
  else {
    if (self->IsTimeStopped == false) {
      if (self->DamageBlockChance <= 0.0) {
        if (self->IsDefanged != false) {
          if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
             (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
             pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_07af79d0;
          if (pVVar2->DisplayDefangedEnemies != false) {
            uVar3 = 0xa0044ff88;
            tint = 0x44ff88;
            goto LAB_07af7984;
          }
        }
        tint = self->_saveTint;
        self->_persistentTintPriority = 0;
        goto LAB_07af7910;
      }
      uVar3 = 0x500003cafc;
      tint = 0x3cafc;
    }
    else {
      tint = 0xff;
      uVar3 = 0x5a000000ff;
    }
LAB_07af7984:
    self->_persistentTint = (int)uVar3;
    self->_persistentTintPriority = (int)((ulong)uVar3 >> 0x20);
  }
LAB_07af7988:
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tint,(void *)0x0);
  return;
}
//@@ 07af7a34 VampireSurvivors.Objects.Characters.EnemyController$$ForceDefaultTint
void EnemyController__ForceDefaultTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  uint tint;
  void *in_x3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam00000000086518d2 & 1) == 0) {
    bRam00000000086518d2 = 1;
  }
  EnemyController__SetTintFill(self,false,(Nullable_int)0x0,in_x3);
  if (self->IsDefanged != false) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar1 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      throw_null();
    }
    if (pVVar1->DisplayDefangedEnemies != false) {
      spriteRenderer = self->_EnemyRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      tint = 0x44ff88;
      goto LAB_07af7ae0;
    }
  }
  spriteRenderer = self->_EnemyRenderer;
  tint = self->_saveTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
LAB_07af7ae0:
  RenderingExtensions__SetTint(spriteRenderer,tint,(void *)0x0);
  return;
}
//@@ 07af7af4 VampireSurvivors.Objects.Characters.EnemyController$$ForceTint
void EnemyController__ForceTint
               (VampireSurvivors_Objects_Characters_EnemyController *self,uint tintValue,
               bool isTintFill,void *a3)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam00000000086518d3 & 1) == 0) {
    bRam00000000086518d3 = 1;
  }
  EnemyController__SetTintFill(self,isTintFill,(Nullable_int)0x0,a3);
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tintValue,(void *)0x0);
  return;
}
//@@ 07af802c VampireSurvivors.Objects.Characters.EnemyController$$ApplyPersistentTintFromStatus
void EnemyController__ApplyPersistentTintFromStatus
               (VampireSurvivors_Objects_Characters_EnemyController *self,uint persistentTint,
               int priority,void *a3)
{
  if (self->_persistentTintPriority <= priority) {
    self->_persistentTint = persistentTint;
    self->_persistentTintPriority = priority;
  }
  EnemyController__RecalculateDefaultTint(self,(void *)(ulong)persistentTint);
  return;
}
//@@ 07af8044 VampireSurvivors.Objects.Characters.EnemyController$$RemovePersistentTintFromStatus
void EnemyController__RemovePersistentTintFromStatus
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)
{
  self->_persistentTintPriority = 0;
  EnemyController__RecalculateDefaultTint(self,a1);
  return;
}
