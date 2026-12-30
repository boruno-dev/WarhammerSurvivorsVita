//@@ 067da65c UnityEngine.Rendering.Blitter$$BlitQuadWithPadding
void Blitter__BlitQuadWithPadding
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector2 textureSize,UnityEngine_Vector4 scaleBiasTex,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,bool bilinear,int paddingInPixels,
               void *a8)
{
  void *a3;
  void *a2;
  long lVar3;
  UnityEngine_Vector4 value;
  
  a2 = (void *)(ulong)(uint)paddingInPixels;
  if ((bRam000000000863c46b & 1) == 0) {
    bRam000000000863c46b = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetTexture
              (pUVar4,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
    pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                 (void *)0x0);
      pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                   (void *)0x0);
        pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetFloat
                    (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                     (float)mipLevelTex,(void *)0x0);
          pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            value.z = 0.0;
            value.w = 0.0;
            value._0_8_ = textureSize;
            MaterialPropertyBlock__SetVector
                      (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x18),value,
                       (void *)0x0);
            pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
            if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
              a3 = (void *)0x0;
              MaterialPropertyBlock__SetInt
                        (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x1c),
                         paddingInPixels,(void *)0x0);
              if (source != (UnityEngine_Texture *)0x0) {
                iVar1 = Texture__get_wrapMode(source,(void *)0x0);
                dimension = (*source->klass->vt_get_dimension)
                                      (source,source->klass->mi_get_dimension);
                if (iVar1 == 0) {
                  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                  }
                  material = Blitter__GetBlitMaterial(dimension,false,a2);
                  lVar3 = 6;
                }
                else {
                  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                  }
                  material = Blitter__GetBlitMaterial(dimension,false,a2);
                  lVar3 = 4;
                }
                pAVar2 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
                if (bilinear) {
                  lVar3 = lVar3 + 1;
                }
                if (pAVar2 != (Array_int *)0x0) {
                  if ((uint)lVar3 < (uint)pAVar2->length) {
                    iVar1 = pAVar2->items[lVar3];
                    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                    }
                    Blitter__DrawQuad(cmd,material,iVar1,a3);
                    return;
                  }
                  throw_range();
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
//@@ 067da918 UnityEngine.Rendering.Blitter$$BlitQuadWithPaddingMultiply
void Blitter__BlitQuadWithPaddingMultiply
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector2 textureSize,UnityEngine_Vector4 scaleBiasTex,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,bool bilinear,int paddingInPixels,
               void *a8)
{
  void *a3;
  void *a2;
  long lVar3;
  UnityEngine_Vector4 value;
  
  a2 = (void *)(ulong)(uint)paddingInPixels;
  if ((bRam000000000863c46c & 1) == 0) {
    bRam000000000863c46c = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetTexture
              (pUVar4,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
    pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                 (void *)0x0);
      pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                   (void *)0x0);
        pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetFloat
                    (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                     (float)mipLevelTex,(void *)0x0);
          pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            value.z = 0.0;
            value.w = 0.0;
            value._0_8_ = textureSize;
            MaterialPropertyBlock__SetVector
                      (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x18),value,
                       (void *)0x0);
            pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
            if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
              a3 = (void *)0x0;
              MaterialPropertyBlock__SetInt
                        (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x1c),
                         paddingInPixels,(void *)0x0);
              if (source != (UnityEngine_Texture *)0x0) {
                iVar1 = Texture__get_wrapMode(source,(void *)0x0);
                dimension = (*source->klass->vt_get_dimension)
                                      (source,source->klass->mi_get_dimension);
                if (iVar1 == 0) {
                  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                  }
                  material = Blitter__GetBlitMaterial(dimension,false,a2);
                  lVar3 = 0xb;
                }
                else {
                  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                  }
                  material = Blitter__GetBlitMaterial(dimension,false,a2);
                  lVar3 = 9;
                }
                pAVar2 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
                if (bilinear) {
                  lVar3 = lVar3 + 1;
                }
                if (pAVar2 != (Array_int *)0x0) {
                  if ((uint)lVar3 < (uint)pAVar2->length) {
                    iVar1 = pAVar2->items[lVar3];
                    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                    }
                    Blitter__DrawQuad(cmd,material,iVar1,a3);
                    return;
                  }
                  throw_range();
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
//@@ 067dabd4 UnityEngine.Rendering.Blitter$$BlitOctahedralWithPadding
void Blitter__BlitOctahedralWithPadding
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector2 textureSize,UnityEngine_Vector4 scaleBiasTex,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,bool bilinear,int paddingInPixels,
               void *a8)
{
  void *a3;
  void *a2;
  UnityEngine_Vector4 value;
  
  a2 = (void *)(ulong)(uint)paddingInPixels;
  if ((bRam000000000863c46d & 1) == 0) {
    bRam000000000863c46d = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetTexture
              (pUVar2,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
    pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                 (void *)0x0);
      pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                   (void *)0x0);
        pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetFloat
                    (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                     (float)mipLevelTex,(void *)0x0);
          pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            value.z = 0.0;
            value.w = 0.0;
            value._0_8_ = textureSize;
            MaterialPropertyBlock__SetVector
                      (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x18),value,
                       (void *)0x0);
            pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
            if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
              a3 = (void *)0x0;
              MaterialPropertyBlock__SetInt
                        (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x1c),
                         paddingInPixels,(void *)0x0);
              if (source != (UnityEngine_Texture *)0x0) {
                dimension = (*source->klass->vt_get_dimension)
                                      (source,source->klass->mi_get_dimension);
                material = Blitter__GetBlitMaterial(dimension,false,a2);
                pAVar1 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
                if (pAVar1 != (Array_int *)0x0) {
                  if (8 < (uint)pAVar1->length) {
                    Blitter__DrawQuad(cmd,material,pAVar1->items[8],a3);
                    return;
                  }
                  throw_range();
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
//@@ 067dae0c UnityEngine.Rendering.Blitter$$BlitOctahedralWithPaddingMultiply
void Blitter__BlitOctahedralWithPaddingMultiply
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector2 textureSize,UnityEngine_Vector4 scaleBiasTex,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,bool bilinear,int paddingInPixels,
               void *a8)
{
  void *a3;
  void *a2;
  UnityEngine_Vector4 value;
  
  a2 = (void *)(ulong)(uint)paddingInPixels;
  if ((bRam000000000863c46e & 1) == 0) {
    bRam000000000863c46e = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetTexture
              (pUVar2,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
    pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                 (void *)0x0);
      pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                   (void *)0x0);
        pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetFloat
                    (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                     (float)mipLevelTex,(void *)0x0);
          pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            value.z = 0.0;
            value.w = 0.0;
            value._0_8_ = textureSize;
            MaterialPropertyBlock__SetVector
                      (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x18),value,
                       (void *)0x0);
            pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
            if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
              a3 = (void *)0x0;
              MaterialPropertyBlock__SetInt
                        (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x1c),
                         paddingInPixels,(void *)0x0);
              if (source != (UnityEngine_Texture *)0x0) {
                dimension = (*source->klass->vt_get_dimension)
                                      (source,source->klass->mi_get_dimension);
                material = Blitter__GetBlitMaterial(dimension,false,a2);
                pAVar1 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
                if (pAVar1 != (Array_int *)0x0) {
                  if (0xd < (uint)pAVar1->length) {
                    Blitter__DrawQuad(cmd,material,pAVar1->items[0xd],a3);
                    return;
                  }
                  throw_range();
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
//@@ 067e29e4 UnityEngine.Rendering.Blitter$$BlitQuad
void Blitter__BlitQuad(UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
                      UnityEngine_Vector4 scaleBiasTex,UnityEngine_Vector4 scaleBiasRT,
                      int mipLevelTex,bool bilinear,void *a6)
{
  long lVar1;
  void *a2;
  void *a3;
  
  if ((bRam000000000863c46a & 1) == 0) {
    bRam000000000863c46a = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    a3 = (void *)0x0;
    MaterialPropertyBlock__SetTexture
              (pUVar4,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
    pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                 (void *)0x0);
      pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                   (void *)0x0);
        pUVar4 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar4 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          a2 = (void *)0x0;
          MaterialPropertyBlock__SetFloat
                    (pUVar4,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                     (float)mipLevelTex,(void *)0x0);
          if (source != (UnityEngine_Texture *)0x0) {
            iVar2 = (*source->klass->vt_get_dimension)(source,source->klass->mi_get_dimension);
            material = Blitter__GetBlitMaterial(iVar2,false,a2);
            lVar1 = 2;
            if (bilinear) {
              lVar1 = 3;
            }
            pAVar3 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
            if (pAVar3 != (Array_int *)0x0) {
              if ((uint)lVar1 < (uint)pAVar3->length) {
                iVar2 = pAVar3->items[lVar1];
                if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                }
                Blitter__DrawQuad(cmd,material,iVar2,a3);
                return;
              }
              throw_range();
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 067e316c UnityEngine.Rendering.Blitter$$BlitCubeToOctahedral2DQuad
void Blitter__BlitCubeToOctahedral2DQuad
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,void *a4)
{
  void *a2;
  void *a3;
  
  if ((bRam000000000863c46f & 1) == 0) {
    bRam000000000863c46f = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    a3 = (void *)0x0;
    MaterialPropertyBlock__SetTexture
              (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 4),source,(void *)0x0);
    pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetFloat
                (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                 (float)mipLevelTex,(void *)0x0);
      pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),
                   (UnityEngine_Vector4)ZEXT816(0x3f8000003f800000),(void *)0x0);
        pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          a2 = (void *)0x0;
          MaterialPropertyBlock__SetVector
                    (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                     (void *)0x0);
          if (source != (UnityEngine_Texture *)0x0) {
            dimension = (*source->klass->vt_get_dimension)(source,source->klass->mi_get_dimension);
            material = Blitter__GetBlitMaterial(dimension,false,a2);
            pAVar1 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
            if (pAVar1 != (Array_int *)0x0) {
              if (0xe < (uint)pAVar1->length) {
                Blitter__DrawQuad(cmd,material,pAVar1->items[0xe],a3);
                return;
              }
              throw_range();
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 067e3324 UnityEngine.Rendering.Blitter$$BlitQuadSingleChannel
void Blitter__BlitQuadSingleChannel
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector4 scaleBiasTex,UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,
               void *a5)
{
  long lVar1;
  uint uVar4;
  void *a2;
  void *a3;
  long lVar7;
  
  if ((bRam000000000863c472 & 1) == 0) {
    bRam000000000863c472 = 1;
  }
  if (source != (UnityEngine_Texture *)0x0) {
    iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
    if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
    }
    uVar4 = GraphicsFormatUtility__GetComponentCount(iVar3,(void *)0x0);
    if (uVar4 == 1) {
      iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
      if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = GraphicsFormatUtility__IsAlphaOnlyFormat(iVar3,(void *)0x0);
      lVar1 = 0x12;
      if (bVar2) {
        lVar1 = 0x13;
      }
      iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
      if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
      }
      iVar3 = GraphicsFormatUtility__GetSwizzleR(iVar3,(void *)0x0);
      lVar7 = 0x14;
      if (iVar3 != 0) {
        lVar7 = lVar1;
      }
    }
    else {
      lVar7 = 0x12;
    }
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      a3 = (void *)0x0;
      MaterialPropertyBlock__SetTexture
                (pUVar6,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),source,(void *)0x0);
      pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetVector
                  (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBiasTex,
                   (void *)0x0);
        pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetVector
                    (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                     (void *)0x0);
          pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            a2 = (void *)0x0;
            MaterialPropertyBlock__SetFloat
                      (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                       (float)mipLevelTex,(void *)0x0);
            iVar3 = (*source->klass->vt_get_dimension)(source,source->klass->mi_get_dimension);
            material = Blitter__GetBlitMaterial(iVar3,false,a2);
            pAVar5 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
            if (pAVar5 != (Array_int *)0x0) {
              if ((uint)pAVar5->length <= (uint)lVar7) {
                throw_range();
              }
              Blitter__DrawQuad(cmd,material,pAVar5->items[lVar7],a3);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 067e35d8 UnityEngine.Rendering.Blitter$$BlitCubeToOctahedral2DQuadSingleChannel
void Blitter__BlitCubeToOctahedral2DQuadSingleChannel
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,void *a4)
{
  long lVar1;
  uint uVar4;
  void *a2;
  void *a3;
  long lVar7;
  
  if ((bRam000000000863c471 & 1) == 0) {
    bRam000000000863c471 = 1;
  }
  if (source != (UnityEngine_Texture *)0x0) {
    iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
    if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
    }
    uVar4 = GraphicsFormatUtility__GetComponentCount(iVar3,(void *)0x0);
    if (uVar4 == 1) {
      iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
      if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = GraphicsFormatUtility__IsAlphaOnlyFormat(iVar3,(void *)0x0);
      lVar1 = 0xf;
      if (bVar2) {
        lVar1 = 0x10;
      }
      iVar3 = (*source->klass->vt_get_graphicsFormat)(source,source->klass->mi_get_graphicsFormat);
      if (*(int *)&GraphicsFormatUtility_TypeInfo->field_0xe4 == 0) {
      }
      iVar3 = GraphicsFormatUtility__GetSwizzleR(iVar3,(void *)0x0);
      lVar7 = 0x11;
      if (iVar3 != 0) {
        lVar7 = lVar1;
      }
    }
    else {
      lVar7 = 0xf;
    }
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      a3 = (void *)0x0;
      MaterialPropertyBlock__SetTexture
                (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 4),source,(void *)0x0);
      pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetFloat
                  (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                   (float)mipLevelTex,(void *)0x0);
        pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetVector
                    (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),
                     (UnityEngine_Vector4)ZEXT816(0x3f8000003f800000),(void *)0x0);
          pUVar6 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar6 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            a2 = (void *)0x0;
            MaterialPropertyBlock__SetVector
                      (pUVar6,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                       (void *)0x0);
            iVar3 = (*source->klass->vt_get_dimension)(source,source->klass->mi_get_dimension);
            material = Blitter__GetBlitMaterial(iVar3,false,a2);
            pAVar5 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
            if (pAVar5 != (Array_int *)0x0) {
              if ((uint)pAVar5->length <= (uint)lVar7) {
                throw_range();
              }
              Blitter__DrawQuad(cmd,material,pAVar5->items[lVar7],a3);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 067e9148 UnityEngine.Rendering.Blitter$$Initialize
void Blitter__Initialize(UnityEngine_Shader *blitPS,UnityEngine_Shader *blitColorAndDepthPS,void *a2
                        )
{
  uint uVar2;
  System_RuntimeTypeHandle SVar3;
  void *pvVar7;
  UnityEngine_Mesh **ppUVar8;
  void *a0_00;
  void *a0_01;
  Array_int **ppAVar11;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_01;
  UnityEngine_Material **ppUVar13;
  undefined1 auStack_68 [16];
  
  if ((bRam000000000863c447 & 1) == 0) {
                  Field__PrivateImplementationDetails__FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE
                 );
    bRam000000000863c447 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar18 = Blitter_TypeInfo->statics->s_Blit;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Inequality((UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    init_method_metadata(&Exception_TypeInfo);
    self = (System_Exception *)object_new();
    message = (System_String *)init_method_metadata(&STR__Blitter_is_already_initialized__Please_);
    Exception___ctor(self,message,(void *)0x0);
    uVar12 = init_method_metadata(&MI_Initialize__);
    throw_exc(self,uVar12);
  }
  if (*(int *)&GraphicsSettings_TypeInfo->field_0xe4 == 0) {
  }
  pvVar7 = GraphicsSettings__GetRenderPipelineSettings_object_
                     (_MI_GetRenderPipelineSettings_RenderGraphUtilsResources___);
  if (pvVar7 == (void *)0x0) goto LAB_067e98f0;
  shader = *(UnityEngine_Shader **)((long)pvVar7 + 0x18);
  pvVar7 = extraout_x1;
  if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    pvVar7 = extraout_x1_00;
  }
  pUVar18 = CoreUtils__CreateEngineMaterial(shader,pvVar7);
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  Blitter_TypeInfo->statics->s_Copy = pUVar18;
  write_barrier(Blitter_TypeInfo->statics,pUVar18);
  pUVar18 = CoreUtils__CreateEngineMaterial(blitPS,a1);
  ppUVar13 = &Blitter_TypeInfo->statics->s_Blit;
  *ppUVar13 = pUVar18;
  write_barrier(ppUVar13,pUVar18);
  pUVar18 = CoreUtils__CreateEngineMaterial(blitColorAndDepthPS,a1_00);
  ppUVar13 = &Blitter_TypeInfo->statics->s_BlitColorAndDepth;
  *ppUVar13 = pUVar18;
  write_barrier(ppUVar13,pUVar18);
  auStack_68._0_8_ = (void *)0x0;
  auStack_68._8_8_ = (void *)0x0;
  uStack_58 = 0;
  LocalKeyword___ctor((UnityEngine_Rendering_LocalKeyword *)auStack_68,blitPS,_STR__BLIT_DECODE_HDR_
                      ,(void *)0x0);
  pUVar4 = Blitter_TypeInfo;
  pUVar15 = Blitter_TypeInfo->statics;
  (pUVar15->s_DecodeHdrKeyword).m_Name = (void *)auStack_68._8_8_;
  (pUVar15->s_DecodeHdrKeyword).m_SpaceInfo.m_KeywordSpace.m_value = (void *)auStack_68._0_8_;
  *(undefined8 *)&(pUVar15->s_DecodeHdrKeyword).m_Index = uStack_58;
  write_barrier(&(pUVar4->statics->s_DecodeHdrKeyword).m_Name,0);
  a0 = TextureXR_TypeInfo;
  if (*(int *)&TextureXR_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = TextureXR__get_useTexArray(a0);
  if (bVar5) {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    pUVar18 = Blitter_TypeInfo->statics->s_Blit;
    if (pUVar18 == (UnityEngine_Material *)0x0) goto LAB_067e98f0;
    Material__EnableKeyword(pUVar18,_STR__DISABLE_TEXTURE2D_X_ARRAY_,(void *)0x0);
    pvVar7 = extraout_x1_01;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
      pvVar7 = extraout_x1_02;
    }
    pUVar18 = CoreUtils__CreateEngineMaterial(blitPS,pvVar7);
    ppUVar13 = &Blitter_TypeInfo->statics->s_BlitTexArray;
    *ppUVar13 = pUVar18;
    write_barrier(ppUVar13,pUVar18);
    pUVar18 = CoreUtils__CreateEngineMaterial(blitPS,a1_01);
    ppUVar13 = &Blitter_TypeInfo->statics->s_BlitTexArraySingleSlice;
    *ppUVar13 = pUVar18;
    write_barrier(ppUVar13,pUVar18);
    pUVar18 = Blitter_TypeInfo->statics->s_BlitTexArraySingleSlice;
    if (pUVar18 == (UnityEngine_Material *)0x0) goto LAB_067e98f0;
    Material__EnableKeyword(pUVar18,_STR__BLIT_SINGLE_SLICE_,(void *)0x0);
  }
  bVar5 = SystemInfo__get_usesReversedZBuffer((void *)0x0);
  z = 1.0;
  if (!bVar5) {
    z = -1.0;
  }
  iVar6 = SystemInfo__get_graphicsShaderLevel((void *)0x0);
  if (iVar6 < 0x1e) {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    pUVar16 = Blitter_TypeInfo->statics->s_TriangleMesh;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar5 = Object__op_Implicit((UnityEngine_Object *)pUVar16,(void *)0x0);
    if (!bVar5) {
      pUVar16 = (UnityEngine_Mesh *)object_new(Mesh_TypeInfo);
      Mesh___ctor(pUVar16,(void *)0x0);
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      ppUVar8 = &Blitter_TypeInfo->statics->s_TriangleMesh;
      *ppUVar8 = pUVar16;
      pvVar7 = (void *)write_barrier(ppUVar8,pUVar16);
      pUVar16 = Blitter_TypeInfo->statics->s_TriangleMesh;
      pvVar7 = Blitter___Initialize_g__GetFullScreenTriangleVertexPosition_14_0(z,pvVar7);
      if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
      Mesh__set_vertices(pUVar16,pvVar7,(void *)0x0);
      pUVar16 = Blitter_TypeInfo->statics->s_TriangleMesh;
      pvVar7 = Blitter___Initialize_g__GetFullScreenTriangleTexCoord_14_1(a0_00);
      if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
      Mesh__set_uv(pUVar16,pvVar7,(void *)0x0);
      pUVar16 = Blitter_TypeInfo->statics->s_TriangleMesh;
      pvVar7 = (void *)func_0x03688194(_int___TypeInfo,3);
      if (pvVar7 == (void *)0x0) goto LAB_067e98f0;
      if ((*(uint *)((long)pvVar7 + 0x18) < 2) ||
         (*(undefined4 *)((long)pvVar7 + 0x24) = 1, *(uint *)((long)pvVar7 + 0x18) == 2)) {
LAB_067e98f4:
        throw_range();
      }
      *(undefined4 *)((long)pvVar7 + 0x28) = 2;
      if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
      Mesh__set_triangles(pUVar16,pvVar7,(void *)0x0);
    }
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar16 = Blitter_TypeInfo->statics->s_QuadMesh;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar5 = Object__op_Implicit((UnityEngine_Object *)pUVar16,(void *)0x0);
  if (!bVar5) {
    pUVar16 = (UnityEngine_Mesh *)object_new(Mesh_TypeInfo);
    Mesh___ctor(pUVar16,(void *)0x0);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    ppUVar8 = &Blitter_TypeInfo->statics->s_QuadMesh;
    *ppUVar8 = pUVar16;
    pvVar7 = (void *)write_barrier(ppUVar8,pUVar16);
    pUVar16 = Blitter_TypeInfo->statics->s_QuadMesh;
    pvVar7 = Blitter___Initialize_g__GetQuadVertexPosition_14_2(z,pvVar7);
    if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
    Mesh__set_vertices(pUVar16,pvVar7,(void *)0x0);
    pUVar16 = Blitter_TypeInfo->statics->s_QuadMesh;
    pvVar7 = Blitter___Initialize_g__GetQuadTexCoord_14_3(a0_01);
    if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
    Mesh__set_uv(pUVar16,pvVar7,(void *)0x0);
    pUVar16 = Blitter_TypeInfo->statics->s_QuadMesh;
    array = (System_Array *)func_0x03688194(_int___TypeInfo,6);
    RuntimeHelpers__InitializeArray
              (array,(System_RuntimeFieldHandle)
                     _Field__PrivateImplementationDetails__FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE
               ,(void *)0x0);
    if (pUVar16 == (UnityEngine_Mesh *)0x0) goto LAB_067e98f0;
    Mesh__set_triangles(pUVar16,array,(void *)0x0);
  }
  SVar3.value.m_value = (System_IntPtr)(System_IntPtr)_BlitShaderPassNames_var;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
  }
  pSVar9 = Type__GetTypeFromHandle(SVar3,(void *)0x0);
  if (*(int *)(lRam00000000086532c0 + 0xe4) == 0) {
  }
  pvVar7 = Enum__GetNames(pSVar9,(void *)0x0);
  if (pvVar7 != (void *)0x0) {
    pAVar10 = (Array_int *)func_0x03688194(_int___TypeInfo,*(undefined4 *)((long)pvVar7 + 0x18));
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    ppAVar11 = &Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
    *ppAVar11 = pAVar10;
    write_barrier(ppAVar11,pAVar10);
    if (0 < (int)*(ulong *)((long)pvVar7 + 0x18)) {
      uVar14 = *(ulong *)((long)pvVar7 + 0x18) & 0xffffffff;
      uVar17 = 0;
      do {
        if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
          uVar14 = (ulong)*(uint *)((long)pvVar7 + 0x18);
        }
        if (uVar14 <= uVar17) goto LAB_067e98f4;
        pUVar18 = Blitter_TypeInfo->statics->s_Blit;
        if (pUVar18 == (UnityEngine_Material *)0x0) goto LAB_067e98f0;
        pAVar10 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
        iVar6 = Material__FindPass(pUVar18,*(System_String **)((long)pvVar7 + uVar17 * 8 + 0x20),
                                   (void *)0x0);
        if (pAVar10 == (Array_int *)0x0) goto LAB_067e98f0;
        if ((uint)pAVar10->length <= uVar17) goto LAB_067e98f4;
        uVar2 = *(uint *)((long)pvVar7 + 0x18);
        uVar14 = (ulong)uVar2;
        uVar1 = uVar17 + 1;
        pAVar10->items[uVar17] = iVar6;
        uVar17 = uVar1;
      } while ((long)uVar1 < (long)(int)uVar2);
    }
    SVar3.value.m_value = (System_IntPtr)(System_IntPtr)_BlitColorAndDepthPassNames_var;
    if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    }
    pSVar9 = Type__GetTypeFromHandle(SVar3,(void *)0x0);
    if (*(int *)(lRam00000000086532c0 + 0xe4) == 0) {
    }
    pvVar7 = Enum__GetNames(pSVar9,(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      pAVar10 = (Array_int *)func_0x03688194(_int___TypeInfo,*(undefined4 *)((long)pvVar7 + 0x18));
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      ppAVar11 = &Blitter_TypeInfo->statics->s_BlitColorAndDepthShaderPassIndicesMap;
      *ppAVar11 = pAVar10;
      write_barrier(ppAVar11,pAVar10);
      if (0 < (int)*(ulong *)((long)pvVar7 + 0x18)) {
        uVar14 = *(ulong *)((long)pvVar7 + 0x18) & 0xffffffff;
        uVar17 = 0;
        do {
          if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
            uVar14 = (ulong)*(uint *)((long)pvVar7 + 0x18);
          }
          if (uVar14 <= uVar17) goto LAB_067e98f4;
          pUVar18 = Blitter_TypeInfo->statics->s_BlitColorAndDepth;
          if (pUVar18 == (UnityEngine_Material *)0x0) goto LAB_067e98f0;
          pAVar10 = Blitter_TypeInfo->statics->s_BlitColorAndDepthShaderPassIndicesMap;
          iVar6 = Material__FindPass(pUVar18,*(System_String **)((long)pvVar7 + uVar17 * 8 + 0x20),
                                     (void *)0x0);
          if (pAVar10 == (Array_int *)0x0) goto LAB_067e98f0;
          if ((uint)pAVar10->length <= uVar17) goto LAB_067e98f4;
          uVar2 = *(uint *)((long)pvVar7 + 0x18);
          uVar14 = (ulong)uVar2;
          uVar1 = uVar17 + 1;
          pAVar10->items[uVar17] = iVar6;
          uVar17 = uVar1;
        } while ((long)uVar1 < (long)(int)uVar2);
      }
      return;
    }
  }
LAB_067e98f0:
  throw_null();
}
//@@ 067e9a38 UnityEngine.Rendering.Blitter$$<Initialize>g__GetFullScreenTriangleVertexPosition|14_0
void * Blitter___Initialize_g__GetFullScreenTriangleVertexPosition_14_0(float z,void *a1)
{
  void *pvVar1;
  float *pfVar5;
  
  if ((bRam000000000863c474 & 1) == 0) {
    bRam000000000863c474 = 1;
  }
  pvVar1 = (void *)func_0x03688194(_Vector3___TypeInfo,3);
  if (pvVar1 != (void *)0x0) {
    uVar6 = NEON_fmov(0xbf800000,4);
    uVar4 = 0;
    pfVar5 = (float *)((long)pvVar1 + 0x28);
    iVar2 = 0;
    do {
      if (*(uint *)((long)pvVar1 + 0x18) <= uVar4) {
        throw_range();
      }
      uVar3 = (undefined4)uVar4;
      uVar4 = uVar4 + 1;
      uVar7 = NEON_scvtf(CONCAT44(uVar3,iVar2) & 0x200000002,4);
      fVar8 = (float)((ulong)uVar7 >> 0x20);
      *(ulong *)(pfVar5 + -2) =
           CONCAT44(fVar8 + fVar8 + (float)((ulong)uVar6 >> 0x20),
                    (float)uVar7 + (float)uVar7 + (float)uVar6);
      *pfVar5 = z;
      pfVar5 = pfVar5 + 3;
      iVar2 = iVar2 + 2;
    } while (uVar4 != 3);
    return pvVar1;
  }
  throw_null();
}
//@@ 067e9ae8 UnityEngine.Rendering.Blitter$$<Initialize>g__GetFullScreenTriangleTexCoord|14_1
void * Blitter___Initialize_g__GetFullScreenTriangleTexCoord_14_1(void *a0)
{
  uint uVar1;
  void *pvVar3;
  uint uVar4;
  float *pfVar6;
  
  if ((bRam000000000863c475 & 1) == 0) {
    bRam000000000863c475 = 1;
  }
  pvVar3 = (void *)func_0x03688194(_Vector2___TypeInfo,3);
  uVar4 = 0;
  uVar5 = 0;
  pfVar6 = (float *)((long)pvVar3 + 0x24);
  do {
    bVar2 = SystemInfo__get_graphicsUVStartsAtTop((void *)0x0);
    fVar7 = (float)((uint)uVar5 & 2);
    if (bVar2) {
      if (pvVar3 == (void *)0x0) {
LAB_067e9bb4:
        throw_null();
      }
      if (*(uint *)((long)pvVar3 + 0x18) <= uVar5) {
LAB_067e9bb8:
        throw_range();
      }
      fVar7 = 1.0 - fVar7;
    }
    else {
      if (pvVar3 == (void *)0x0) goto LAB_067e9bb4;
      if (*(uint *)((long)pvVar3 + 0x18) <= uVar5) goto LAB_067e9bb8;
    }
    uVar1 = uVar4 & 2;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 + 2;
    pfVar6[-1] = (float)uVar1;
    *pfVar6 = fVar7;
    pfVar6 = pfVar6 + 2;
    if (uVar5 == 3) {
      return pvVar3;
    }
  } while( true );
}
//@@ 067e9bbc UnityEngine.Rendering.Blitter$$<Initialize>g__GetQuadVertexPosition|14_2
void * Blitter___Initialize_g__GetQuadVertexPosition_14_2(float z,void *a1)
{
  uint uVar1;
  void *pvVar3;
  float *pfVar5;
  
  if ((bRam000000000863c476 & 1) == 0) {
    bRam000000000863c476 = 1;
  }
  pvVar3 = (void *)func_0x03688194(_Vector3___TypeInfo,4);
  if (pvVar3 != (void *)0x0) {
    uVar4 = 0;
    iVar6 = 1;
    pfVar5 = (float *)((long)pvVar3 + 0x28);
    do {
      if (*(uint *)((long)pvVar3 + 0x18) <= uVar4) {
        throw_range();
      }
      uVar1 = iVar6 - ((uint)uVar4 >> 1);
      uVar2 = uVar4 >> 1;
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + -1;
      pfVar5[-2] = (float)(uVar2 & 0x7fffffff);
      pfVar5[-1] = (float)(uVar1 & 1);
      *pfVar5 = z;
      pfVar5 = pfVar5 + 3;
    } while (uVar4 != 4);
    return pvVar3;
  }
  throw_null();
}
//@@ 067e9c60 UnityEngine.Rendering.Blitter$$<Initialize>g__GetQuadTexCoord|14_3
void * Blitter___Initialize_g__GetQuadTexCoord_14_3(void *a0)
{
  void *pvVar3;
  float *pfVar5;
  
  if ((bRam000000000863c477 & 1) == 0) {
    bRam000000000863c477 = 1;
  }
  pvVar3 = (void *)func_0x03688194(_Vector2___TypeInfo,4);
  uVar4 = 0;
  pfVar5 = (float *)((long)pvVar3 + 0x24);
  do {
    fVar7 = (float)((uint)uVar4 + ((uint)uVar4 >> 1) & 1);
    bVar2 = SystemInfo__get_graphicsUVStartsAtTop((void *)0x0);
    fVar6 = 1.0 - fVar7;
    if (!bVar2) {
      fVar6 = fVar7;
    }
    if (pvVar3 == (void *)0x0) {
      throw_null();
    }
    if (*(uint *)((long)pvVar3 + 0x18) <= uVar4) {
      throw_range();
    }
    uVar1 = uVar4 >> 1;
    uVar4 = uVar4 + 1;
    pfVar5[-1] = (float)(uVar1 & 0x7fffffff);
    *pfVar5 = fVar6;
    pfVar5 = pfVar5 + 2;
  } while (uVar4 != 4);
  return pvVar3;
}
//@@ 067e9d18 UnityEngine.Rendering.Blitter$$Cleanup
void Blitter__Cleanup(void *a0)
{
  UnityEngine_Material **ppUVar1;
  UnityEngine_Mesh **ppUVar2;
  void *in_x1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  
  if ((bRam000000000863c448 & 1) == 0) {
    bRam000000000863c448 = 1;
    in_x1 = extraout_x1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    in_x1 = extraout_x1_00;
  }
  obj = Blitter_TypeInfo->statics->s_Copy;
  if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    in_x1 = extraout_x1_01;
  }
  CoreUtils__Destroy((UnityEngine_Object *)obj,in_x1);
  Blitter_TypeInfo->statics->s_Copy = (UnityEngine_Material *)0x0;
  write_barrier(Blitter_TypeInfo->statics,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_Blit,a1);
  ppUVar1 = &Blitter_TypeInfo->statics->s_Blit;
  *ppUVar1 = (UnityEngine_Material *)0x0;
  write_barrier(ppUVar1,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_BlitColorAndDepth,a1_00);
  ppUVar1 = &Blitter_TypeInfo->statics->s_BlitColorAndDepth;
  *ppUVar1 = (UnityEngine_Material *)0x0;
  write_barrier(ppUVar1,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_BlitTexArray,a1_01);
  ppUVar1 = &Blitter_TypeInfo->statics->s_BlitTexArray;
  *ppUVar1 = (UnityEngine_Material *)0x0;
  write_barrier(ppUVar1,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_BlitTexArraySingleSlice,
                     a1_02);
  ppUVar1 = &Blitter_TypeInfo->statics->s_BlitTexArraySingleSlice;
  *ppUVar1 = (UnityEngine_Material *)0x0;
  write_barrier(ppUVar1,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_TriangleMesh,a1_03);
  ppUVar2 = &Blitter_TypeInfo->statics->s_TriangleMesh;
  *ppUVar2 = (UnityEngine_Mesh *)0x0;
  write_barrier(ppUVar2,0);
  CoreUtils__Destroy((UnityEngine_Object *)Blitter_TypeInfo->statics->s_QuadMesh,a1_04);
  ppUVar2 = &Blitter_TypeInfo->statics->s_QuadMesh;
  *ppUVar2 = (UnityEngine_Mesh *)0x0;
  write_barrier(ppUVar2,0);
  return;
}
//@@ 067e9e90 UnityEngine.Rendering.Blitter$$GetBlitMaterial
UnityEngine_Material * Blitter__GetBlitMaterial(int dimension,bool singleSlice,void *a2)
{
  UnityEngine_Material **ppUVar2;
  
  if ((bRam000000000863c449 & 1) == 0) {
    bRam000000000863c449 = 1;
  }
  if (dimension == 5) {
    if (singleSlice) {
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      ppUVar2 = &Blitter_TypeInfo->statics->s_BlitTexArraySingleSlice;
    }
    else {
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      ppUVar2 = &Blitter_TypeInfo->statics->s_BlitTexArray;
    }
    x = *ppUVar2;
  }
  else {
    x = (UnityEngine_Material *)0x0;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    x = Blitter_TypeInfo->statics->s_Blit;
  }
  return x;
}
//@@ 067e9f80 UnityEngine.Rendering.Blitter$$DrawTriangle
void Blitter__DrawTriangle
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,UnityEngine_Material *material,
               int shaderPass,void *a3)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c44a & 1) == 0) {
    bRam000000000863c44a = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__DrawTriangle(cmd_00,material,shaderPass,a3);
    return;
  }
  throw_null();
}
//@@ 067e9ff8 UnityEngine.Rendering.Blitter$$DrawTriangle
void Blitter__DrawTriangle
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Material *material,
               int shaderPass,void *a3)
{
  void *in_x4;
  
  if ((bRam000000000863c44b & 1) == 0) {
    bRam000000000863c44b = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  Blitter__DrawTriangle(cmd,material,shaderPass,Blitter_TypeInfo->statics->s_PropertyBlock,in_x4);
  return;
}
//@@ 067ea070 UnityEngine.Rendering.Blitter$$DrawTriangle
void Blitter__DrawTriangle
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Material *material,
               int shaderPass,UnityEngine_MaterialPropertyBlock *propertyBlock,void *a4)
{
  long lVar2;
  UnityEngine_Matrix4x4 UStack_c0;
  UnityEngine_Matrix4x4 UStack_80;
  
  if ((bRam000000000863c44c & 1) == 0) {
    bRam000000000863c44c = 1;
  }
  iVar1 = SystemInfo__get_graphicsShaderLevel((void *)0x0);
  if (iVar1 < 0x1e) {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    mesh = Blitter_TypeInfo->statics->s_TriangleMesh;
    if (cRam000000000862ed12 == '\0') {
      cRam000000000862ed12 = '\x01';
    }
    if (cmd == (UnityEngine_Rendering_CommandBuffer *)0x0) goto LAB_067ea1d8;
    lVar2 = *(long *)(_Matrix4x4_TypeInfo + 0xb8);
    UStack_80._8_8_ = *(undefined8 *)(lVar2 + 0x48);
    UStack_80._0_8_ = *(undefined8 *)(lVar2 + 0x40);
    UStack_80._24_8_ = *(undefined8 *)(lVar2 + 0x58);
    UStack_80._16_8_ = *(undefined8 *)(lVar2 + 0x50);
    UStack_80._40_8_ = *(undefined8 *)(lVar2 + 0x68);
    UStack_80._32_8_ = *(undefined8 *)(lVar2 + 0x60);
    UStack_80._56_8_ = *(undefined8 *)(lVar2 + 0x78);
    UStack_80._48_8_ = *(undefined8 *)(lVar2 + 0x70);
    CommandBuffer__DrawMesh(cmd,mesh,&UStack_80,material,0,shaderPass,propertyBlock,(void *)0x0);
  }
  else {
    if (cRam000000000862ed12 == '\0') {
      cRam000000000862ed12 = '\x01';
    }
    if (cmd == (UnityEngine_Rendering_CommandBuffer *)0x0) {
LAB_067ea1d8:
      throw_null();
    }
    lVar2 = *(long *)(_Matrix4x4_TypeInfo + 0xb8);
    UStack_c0._8_8_ = *(undefined8 *)(lVar2 + 0x48);
    UStack_c0._0_8_ = *(undefined8 *)(lVar2 + 0x40);
    UStack_c0._24_8_ = *(undefined8 *)(lVar2 + 0x58);
    UStack_c0._16_8_ = *(undefined8 *)(lVar2 + 0x50);
    UStack_c0._40_8_ = *(undefined8 *)(lVar2 + 0x68);
    UStack_c0._32_8_ = *(undefined8 *)(lVar2 + 0x60);
    UStack_c0._56_8_ = *(undefined8 *)(lVar2 + 0x78);
    UStack_c0._48_8_ = *(undefined8 *)(lVar2 + 0x70);
    CommandBuffer__DrawProcedural
              (cmd,&UStack_c0,material,shaderPass,0,3,1,propertyBlock,(void *)0x0);
  }
  return;
}
//@@ 067ea1dc UnityEngine.Rendering.Blitter$$DrawQuadMesh
void Blitter__DrawQuadMesh
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Material *material,
               int shaderPass,UnityEngine_MaterialPropertyBlock *propertyBlock,void *a4)
{
  long lVar1;
  UnityEngine_Matrix4x4 UStack_80;
  
  if ((bRam000000000863c44d & 1) == 0) {
    bRam000000000863c44d = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  mesh = Blitter_TypeInfo->statics->s_QuadMesh;
  if (cRam000000000862ed12 == '\0') {
    cRam000000000862ed12 = '\x01';
  }
  if (cmd != (UnityEngine_Rendering_CommandBuffer *)0x0) {
    lVar1 = *(long *)(_Matrix4x4_TypeInfo + 0xb8);
    UStack_80._8_8_ = *(undefined8 *)(lVar1 + 0x48);
    UStack_80._0_8_ = *(undefined8 *)(lVar1 + 0x40);
    UStack_80._24_8_ = *(undefined8 *)(lVar1 + 0x58);
    UStack_80._16_8_ = *(undefined8 *)(lVar1 + 0x50);
    UStack_80._40_8_ = *(undefined8 *)(lVar1 + 0x68);
    UStack_80._32_8_ = *(undefined8 *)(lVar1 + 0x60);
    UStack_80._56_8_ = *(undefined8 *)(lVar1 + 0x78);
    UStack_80._48_8_ = *(undefined8 *)(lVar1 + 0x70);
    CommandBuffer__DrawMesh(cmd,mesh,&UStack_80,material,0,shaderPass,propertyBlock,(void *)0x0);
    return;
  }
  throw_null();
}
//@@ 067ea2c8 UnityEngine.Rendering.Blitter$$DrawQuad
void Blitter__DrawQuad(UnityEngine_Rendering_RasterCommandBuffer *cmd,UnityEngine_Material *material
                      ,int shaderPass,UnityEngine_MaterialPropertyBlock *propertyBlock,void *a4)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c44e & 1) == 0) {
    bRam000000000863c44e = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__DrawQuad(cmd_00,material,shaderPass,propertyBlock,a4);
    return;
  }
  throw_null();
}
//@@ 067ea348 UnityEngine.Rendering.Blitter$$DrawQuad
void Blitter__DrawQuad(UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Material *material,
                      int shaderPass,UnityEngine_MaterialPropertyBlock *propertyBlock,void *a4)
{
  long lVar2;
  UnityEngine_Matrix4x4 UStack_c0;
  UnityEngine_Matrix4x4 UStack_80;
  
  if ((bRam000000000863c450 & 1) == 0) {
    bRam000000000863c450 = 1;
  }
  iVar1 = SystemInfo__get_graphicsShaderLevel((void *)0x0);
  if (iVar1 < 0x1e) {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    mesh = Blitter_TypeInfo->statics->s_QuadMesh;
    if (cRam000000000862ed12 == '\0') {
      cRam000000000862ed12 = '\x01';
    }
    if (cmd == (UnityEngine_Rendering_CommandBuffer *)0x0) goto LAB_067ea4b0;
    lVar2 = *(long *)(_Matrix4x4_TypeInfo + 0xb8);
    UStack_80._8_8_ = *(undefined8 *)(lVar2 + 0x48);
    UStack_80._0_8_ = *(undefined8 *)(lVar2 + 0x40);
    UStack_80._24_8_ = *(undefined8 *)(lVar2 + 0x58);
    UStack_80._16_8_ = *(undefined8 *)(lVar2 + 0x50);
    UStack_80._40_8_ = *(undefined8 *)(lVar2 + 0x68);
    UStack_80._32_8_ = *(undefined8 *)(lVar2 + 0x60);
    UStack_80._56_8_ = *(undefined8 *)(lVar2 + 0x78);
    UStack_80._48_8_ = *(undefined8 *)(lVar2 + 0x70);
    CommandBuffer__DrawMesh(cmd,mesh,&UStack_80,material,0,shaderPass,propertyBlock,(void *)0x0);
  }
  else {
    if (cRam000000000862ed12 == '\0') {
      cRam000000000862ed12 = '\x01';
    }
    if (cmd == (UnityEngine_Rendering_CommandBuffer *)0x0) {
LAB_067ea4b0:
      throw_null();
    }
    lVar2 = *(long *)(_Matrix4x4_TypeInfo + 0xb8);
    UStack_c0._8_8_ = *(undefined8 *)(lVar2 + 0x48);
    UStack_c0._0_8_ = *(undefined8 *)(lVar2 + 0x40);
    UStack_c0._24_8_ = *(undefined8 *)(lVar2 + 0x58);
    UStack_c0._16_8_ = *(undefined8 *)(lVar2 + 0x50);
    UStack_c0._40_8_ = *(undefined8 *)(lVar2 + 0x68);
    UStack_c0._32_8_ = *(undefined8 *)(lVar2 + 0x60);
    UStack_c0._56_8_ = *(undefined8 *)(lVar2 + 0x78);
    UStack_c0._48_8_ = *(undefined8 *)(lVar2 + 0x70);
    CommandBuffer__DrawProcedural
              (cmd,&UStack_c0,material,shaderPass,2,4,1,propertyBlock,(void *)0x0);
  }
  return;
}
//@@ 067ea4b4 UnityEngine.Rendering.Blitter$$DrawQuad
void Blitter__DrawQuad(UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Material *material,
                      int shaderPass,void *a3)
{
  void *in_x4;
  
  if ((bRam000000000863c44f & 1) == 0) {
    bRam000000000863c44f = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  Blitter__DrawQuad(cmd,material,shaderPass,Blitter_TypeInfo->statics->s_PropertyBlock,in_x4);
  return;
}
//@@ 067ea52c UnityEngine.Rendering.Blitter$$CanCopyMSAA
bool Blitter__CanCopyMSAA(void *a0)
{
  
  if ((bRam000000000863c451 & 1) == 0) {
    bRam000000000863c451 = 1;
  }
  iVar2 = SystemInfo__get_graphicsDeviceType((void *)0x0);
  if (iVar2 == 0xd) {
    bVar1 = false;
  }
  else {
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    self = Blitter_TypeInfo->statics->s_Copy;
    if (self == (UnityEngine_Material *)0x0) {
      throw_null();
    }
    iVar2 = Material__get_passCount(self,(void *)0x0);
    bVar1 = iVar2 == 2;
  }
  return bVar1;
}
//@@ 067ea5ac UnityEngine.Rendering.Blitter$$CanCopyMSAA
bool Blitter__CanCopyMSAA(UnityEngine_Rendering_RenderGraphModule_TextureDesc *sourceDesc,void *a1)
{
  
  if ((bRam000000000863c452 & 1) == 0) {
    bRam000000000863c452 = 1;
  }
  iVar2 = SystemInfo__get_graphicsDeviceType((void *)0x0);
  if ((iVar2 == 0x10) || (iVar2 = SystemInfo__get_graphicsDeviceType((void *)0x0), iVar2 == 0x15)) {
    SystemInfo__get_supportsMultisampleAutoResolve((void *)0x0);
  }
  else {
    iVar2 = SystemInfo__get_graphicsDeviceType((void *)0x0);
    bVar1 = SystemInfo__get_supportsMultisampleAutoResolve((void *)0x0);
    if ((bVar1) && ((iVar2 != 0x12 && (sourceDesc->bindTextureMS == false)))) {
      return false;
    }
  }
  a0 = Blitter_TypeInfo;
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Blitter__CanCopyMSAA(a0);
  return bVar1;
}
//@@ 067ea65c UnityEngine.Rendering.Blitter$$CopyTexture
void Blitter__CopyTexture
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,bool isMSAA,bool force2DForXR,
               void *a3)
{
  
  if ((bRam000000000863c453 & 1) == 0) {
    bRam000000000863c453 = 1;
  }
  if (force2DForXR) {
    if (cmd == (UnityEngine_Rendering_RasterCommandBuffer *)0x0) goto LAB_067ea748;
    RasterCommandBuffer__EnableShaderKeyword(cmd,_STR__DISABLE_TEXTURE2D_X_ARRAY_,(void *)0x0);
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    material = Blitter_TypeInfo->statics->s_Copy;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
  }
  else {
    material = Blitter_TypeInfo->statics->s_Copy;
  }
  Blitter__DrawTriangle(cmd,material,(uint)isMSAA,a3);
  if (!force2DForXR) {
    return;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    RasterCommandBuffer__DisableShaderKeyword(cmd,_STR__DISABLE_TEXTURE2D_X_ARRAY_,(void *)0x0);
    return;
  }
LAB_067ea748:
  throw_null();
}
//@@ 067ea74c UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Vector4 scaleBias,float sourceMipLevel,int sourceDepthSlice,bool bilinear
               ,void *a6)
{
  void *a2;
  void *in_x5;
  
  a2 = (void *)(ulong)(uint)sourceDepthSlice;
  if ((bRam000000000863c454 & 1) == 0) {
    bRam000000000863c454 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  material = Blitter__GetBlitMaterial(2,false,a2);
  pAVar1 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
  if (pAVar1 != (Array_int *)0x0) {
    if ((uint)bilinear < (uint)pAVar1->length) {
      pass = pAVar1->items[bilinear];
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      Blitter__BlitTexture(cmd,source,scaleBias,material,pass,sourceMipLevel,sourceDepthSlice,in_x5)
      ;
      return;
    }
    throw_range();
  }
  throw_null();
}
//@@ 067ea860 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Vector4 scaleBias,UnityEngine_Material *material,int pass,
               float sourceMipLevel,int sourceDepthSlice,void *a7)
{
  void *a5;
  
  a5 = (void *)(ulong)(uint)sourceDepthSlice;
  if ((bRam000000000863c455 & 1) == 0) {
    bRam000000000863c455 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetFloat
              (pUVar1,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),sourceMipLevel,
               (void *)0x0);
    pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetInt
                (pUVar1,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x14),sourceDepthSlice,
                 (void *)0x0);
      Blitter__BlitTexture(cmd,source,scaleBias,material,pass,a5);
      return;
    }
  }
  throw_null();
}
//@@ 067ea9a4 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Vector4 scaleBias,UnityEngine_Material *material,int pass,void *a5)
{
  void *a1;
  void *a3;
  
  if ((bRam000000000863c45d & 1) == 0) {
    bRam000000000863c45d = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetVector
              (pUVar1,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBias,(void *)0x0)
    ;
    pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
    nameID = **(int **)(_BlitShaderIDs_TypeInfo + 0xb8);
    value = RTHandle__op_Implicit(source,a1);
    if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      a3 = (void *)0x0;
      MaterialPropertyBlock__SetTexture(pUVar1,nameID,value,(void *)0x0);
      Blitter__DrawTriangle(cmd,material,pass,a3);
      return;
    }
  }
  throw_null();
}
//@@ 067eaad8 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,
               UnityEngine_Rendering_RTHandle *source,UnityEngine_Vector4 scaleBias,float mipLevel,
               bool bilinear,void *a5)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c456 & 1) == 0) {
    bRam000000000863c456 = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__BlitTexture(cmd_00,source,scaleBias,mipLevel,bilinear,a5);
    return;
  }
  throw_null();
}
//@@ 067eab90 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Vector4 scaleBias,float mipLevel,bool bilinear,void *a5)
{
  void *a2;
  void *in_x4;
  
  if ((bRam000000000863c457 & 1) == 0) {
    bRam000000000863c457 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  self = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (self != (UnityEngine_MaterialPropertyBlock *)0x0) {
    a2 = (void *)0x0;
    MaterialPropertyBlock__SetFloat
              (self,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),mipLevel,(void *)0x0)
    ;
    a0 = TextureXR_TypeInfo;
    if (*(int *)&TextureXR_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = TextureXR__get_dimension(a0);
    material = Blitter__GetBlitMaterial(iVar1,false,a2);
    pAVar2 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
    if (pAVar2 != (Array_int *)0x0) {
      if ((uint)bilinear < (uint)pAVar2->length) {
        iVar1 = pAVar2->items[bilinear];
        if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
        }
        Blitter__BlitTexture(cmd,source,scaleBias,material,iVar1,in_x4);
        return;
      }
      throw_range();
    }
  }
  throw_null();
}
//@@ 067ead10 UnityEngine.Rendering.Blitter$$BlitTexture2D
void Blitter__BlitTexture2D
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,
               UnityEngine_Rendering_RTHandle *source,UnityEngine_Vector4 scaleBias,float mipLevel,
               bool bilinear,void *a5)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c458 & 1) == 0) {
    bRam000000000863c458 = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__BlitTexture2D(cmd_00,source,scaleBias,mipLevel,bilinear,a5);
    return;
  }
  throw_null();
}
//@@ 067eadc8 UnityEngine.Rendering.Blitter$$BlitTexture2D
void Blitter__BlitTexture2D
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Vector4 scaleBias,float mipLevel,bool bilinear,void *a5)
{
  void *a2;
  void *in_x4;
  
  if ((bRam000000000863c459 & 1) == 0) {
    bRam000000000863c459 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  self = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (self != (UnityEngine_MaterialPropertyBlock *)0x0) {
    a2 = (void *)0x0;
    MaterialPropertyBlock__SetFloat
              (self,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),mipLevel,(void *)0x0)
    ;
    material = Blitter__GetBlitMaterial(2,false,a2);
    pAVar1 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
    if (pAVar1 != (Array_int *)0x0) {
      if ((uint)bilinear < (uint)pAVar1->length) {
        pass = pAVar1->items[bilinear];
        if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
        }
        Blitter__BlitTexture(cmd,source,scaleBias,material,pass,in_x4);
        return;
      }
      throw_range();
    }
  }
  throw_null();
}
//@@ 067eaf24 UnityEngine.Rendering.Blitter$$BlitColorAndDepth
void Blitter__BlitColorAndDepth
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,UnityEngine_Texture *sourceColor,
               UnityEngine_RenderTexture *sourceDepth,UnityEngine_Vector4 scaleBias,float mipLevel,
               bool blitDepth,void *a6)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c45a & 1) == 0) {
    bRam000000000863c45a = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__BlitColorAndDepth(cmd_00,sourceColor,sourceDepth,scaleBias,mipLevel,blitDepth,a6);
    return;
  }
  throw_null();
}
//@@ 067eafe4 UnityEngine.Rendering.Blitter$$BlitColorAndDepth
void Blitter__BlitColorAndDepth
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *sourceColor,
               UnityEngine_RenderTexture *sourceDepth,UnityEngine_Vector4 scaleBias,float mipLevel,
               bool blitDepth,void *a6)
{
  undefined *a3;
  
  if ((bRam000000000863c45b & 1) == 0) {
    bRam000000000863c45b = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetFloat
              (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),mipLevel,
               (void *)0x0);
    pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetVector
                (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBias,
                 (void *)0x0);
      pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar2 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        a3 = (undefined *)0x0;
        MaterialPropertyBlock__SetTexture
                  (pUVar2,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),sourceColor,(void *)0x0);
        if (blitDepth != 0) {
          if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
          }
          pUVar2 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
          }
          if (pUVar2 == (UnityEngine_MaterialPropertyBlock *)0x0) goto LAB_067eb1dc;
          a3 = &UNK_00000001;
          MaterialPropertyBlock__SetTexture
                    (pUVar2,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x24),sourceDepth,1
                     ,(void *)0x0);
        }
        if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
        }
        pAVar1 = Blitter_TypeInfo->statics->s_BlitColorAndDepthShaderPassIndicesMap;
        if (pAVar1 != (Array_int *)0x0) {
          if ((uint)blitDepth < (uint)pAVar1->length) {
            material = Blitter_TypeInfo->statics->s_BlitColorAndDepth;
            shaderPass = pAVar1->items[blitDepth];
            if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
            }
            Blitter__DrawTriangle(cmd,material,shaderPass,a3);
            return;
          }
          throw_range();
        }
      }
    }
  }
LAB_067eb1dc:
  throw_null();
}
//@@ 067eb1e4 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,
               UnityEngine_Rendering_RTHandle *source,UnityEngine_Vector4 scaleBias,
               UnityEngine_Material *material,int pass,void *a5)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  
  if ((bRam000000000863c45c & 1) == 0) {
    bRam000000000863c45c = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__BlitTexture(cmd_00,source,scaleBias,material,pass,a5);
    return;
  }
  throw_null();
}
//@@ 067eb294 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,
               UnityEngine_Rendering_RenderTargetIdentifier *source,UnityEngine_Vector4 scaleBias,
               UnityEngine_Material *material,int pass,void *a5)
{
  UnityEngine_Rendering_CommandBuffer *cmd_00;
  undefined1 auStack_80 [48];
  
  if ((bRam000000000863c45e & 1) == 0) {
    bRam000000000863c45e = 1;
  }
  if (cmd != (UnityEngine_Rendering_RasterCommandBuffer *)0x0) {
    auStack_80._8_4_ = source->m_InstanceID;
    auStack_80._12_4_ = *(undefined4 *)&source->field_0xc;
    auStack_80._0_4_ = source->m_Type;
    auStack_80._4_4_ = source->m_NameID;
    auStack_80._24_4_ = source->m_MipLevel;
    auStack_80._28_4_ = source->m_CubeFace;
    auStack_80._16_8_ = (source->m_BufferPointer).m_value;
    auStack_80._32_8_ = *(undefined8 *)&source->m_DepthSlice;
    cmd_00 = cmd->m_WrappedCommandBuffer;
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter__BlitTexture
              (cmd_00,(UnityEngine_Rendering_RenderTargetIdentifier *)auStack_80,scaleBias,material,
               pass,a5);
    return;
  }
  throw_null();
}
//@@ 067eb360 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,
               UnityEngine_Rendering_RenderTargetIdentifier *source,UnityEngine_Vector4 scaleBias,
               UnityEngine_Material *material,int pass,void *a5)
{
  void *a3;
  undefined1 auStack_90 [48];
  
  if ((bRam000000000863c45f & 1) == 0) {
    bRam000000000863c45f = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__Clear(pUVar1,(void *)0x0);
    pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    if ((pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) &&
       (MaterialPropertyBlock__SetVector
                  (pUVar1,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBias,
                   (void *)0x0), cmd != (UnityEngine_Rendering_CommandBuffer *)0x0)) {
      auStack_90._8_4_ = source->m_InstanceID;
      auStack_90._12_4_ = *(undefined4 *)&source->field_0xc;
      auStack_90._0_4_ = source->m_Type;
      auStack_90._4_4_ = source->m_NameID;
      auStack_90._24_4_ = source->m_MipLevel;
      auStack_90._28_4_ = source->m_CubeFace;
      auStack_90._16_8_ = (source->m_BufferPointer).m_value;
      auStack_90._32_8_ = *(undefined8 *)&source->m_DepthSlice;
      a3 = (void *)0x0;
      CommandBuffer__SetGlobalTexture
                (cmd,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),
                 (UnityEngine_Rendering_RenderTargetIdentifier *)auStack_90,(void *)0x0);
      Blitter__DrawTriangle(cmd,material,pass,a3);
      return;
    }
  }
  throw_null();
}
//@@ 067eb4ac UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,
               UnityEngine_Rendering_RenderTargetIdentifier *source,
               UnityEngine_Rendering_RenderTargetIdentifier *destination,
               UnityEngine_Material *material,int pass,void *a5)
{
  void *a3;
  UnityEngine_Vector4 value;
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  
  if ((bRam000000000863c460 & 1) == 0) {
    bRam000000000863c460 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__Clear(pUVar1,(void *)0x0);
    pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    nameID = *(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8);
    if (cRam000000000862ede5 == '\0') {
      cRam000000000862ede5 = '\x01';
    }
    if ((pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) &&
       (value.z = 0.0, value.w = 0.0,
       value._0_8_ = *(ulong *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8),
       MaterialPropertyBlock__SetVector(pUVar1,nameID,value,(void *)0x0),
       cmd != (UnityEngine_Rendering_CommandBuffer *)0x0)) {
      auStack_80._8_4_ = source->m_InstanceID;
      auStack_80._12_4_ = *(undefined4 *)&source->field_0xc;
      auStack_80._0_4_ = source->m_Type;
      auStack_80._4_4_ = source->m_NameID;
      auStack_80._24_4_ = source->m_MipLevel;
      auStack_80._28_4_ = source->m_CubeFace;
      auStack_80._16_8_ = (source->m_BufferPointer).m_value;
      auStack_80._32_8_ = *(undefined8 *)&source->m_DepthSlice;
      a3 = (void *)0x0;
      CommandBuffer__SetGlobalTexture
                (cmd,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),
                 (UnityEngine_Rendering_RenderTargetIdentifier *)auStack_80,(void *)0x0);
      auStack_b0._8_4_ = destination->m_InstanceID;
      auStack_b0._12_4_ = *(undefined4 *)&destination->field_0xc;
      auStack_b0._0_4_ = destination->m_Type;
      auStack_b0._4_4_ = destination->m_NameID;
      auStack_b0._24_4_ = destination->m_MipLevel;
      auStack_b0._28_4_ = destination->m_CubeFace;
      auStack_b0._16_8_ = (destination->m_BufferPointer).m_value;
      auStack_b0._32_8_ = *(undefined8 *)&destination->m_DepthSlice;
      CommandBuffer__SetRenderTarget
                (cmd,(UnityEngine_Rendering_RenderTargetIdentifier *)auStack_b0,(void *)0x0);
      Blitter__DrawTriangle(cmd,material,pass,a3);
      return;
    }
  }
  throw_null();
}
//@@ 067eb634 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,
               UnityEngine_Rendering_RenderTargetIdentifier *source,
               UnityEngine_Rendering_RenderTargetIdentifier *destination,int loadAction,
               int storeAction,UnityEngine_Material *material,int pass,void *a7)
{
  void *a3;
  UnityEngine_Vector4 value;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  
  a3 = (void *)(ulong)(uint)storeAction;
  if ((bRam000000000863c461 & 1) == 0) {
    bRam000000000863c461 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__Clear(pUVar1,(void *)0x0);
    pUVar1 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    nameID = *(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8);
    if (cRam000000000862ede5 == '\0') {
      cRam000000000862ede5 = '\x01';
    }
    if ((pUVar1 != (UnityEngine_MaterialPropertyBlock *)0x0) &&
       (value.z = 0.0, value.w = 0.0,
       value._0_8_ = *(ulong *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8),
       MaterialPropertyBlock__SetVector(pUVar1,nameID,value,(void *)0x0),
       cmd != (UnityEngine_Rendering_CommandBuffer *)0x0)) {
      auStack_90._8_4_ = source->m_InstanceID;
      auStack_90._12_4_ = *(undefined4 *)&source->field_0xc;
      auStack_90._0_4_ = source->m_Type;
      auStack_90._4_4_ = source->m_NameID;
      auStack_90._24_4_ = source->m_MipLevel;
      auStack_90._28_4_ = source->m_CubeFace;
      auStack_90._16_8_ = (source->m_BufferPointer).m_value;
      auStack_90._32_8_ = *(undefined8 *)&source->m_DepthSlice;
      CommandBuffer__SetGlobalTexture
                (cmd,**(int **)(_BlitShaderIDs_TypeInfo + 0xb8),
                 (UnityEngine_Rendering_RenderTargetIdentifier *)auStack_90,(void *)0x0);
      auStack_c0._8_4_ = destination->m_InstanceID;
      auStack_c0._12_4_ = *(undefined4 *)&destination->field_0xc;
      auStack_c0._0_4_ = destination->m_Type;
      auStack_c0._4_4_ = destination->m_NameID;
      auStack_c0._24_4_ = destination->m_MipLevel;
      auStack_c0._28_4_ = destination->m_CubeFace;
      auStack_c0._16_8_ = (destination->m_BufferPointer).m_value;
      auStack_c0._32_8_ = *(undefined8 *)&destination->m_DepthSlice;
      CommandBuffer__SetRenderTarget
                (cmd,(UnityEngine_Rendering_RenderTargetIdentifier *)auStack_c0,loadAction,
                 storeAction,(void *)0x0);
      Blitter__DrawTriangle(cmd,material,pass,a3);
      return;
    }
  }
  throw_null();
}
//@@ 067eb7d4 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Vector4 scaleBias,
               UnityEngine_Material *material,int pass,void *a4)
{
  
  if ((bRam000000000863c462 & 1) == 0) {
    bRam000000000863c462 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  self = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (self != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetVector
              (self,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBias,(void *)0x0);
    Blitter__DrawTriangle(cmd,material,pass,a4);
    return;
  }
  throw_null();
}
//@@ 067eb8c4 UnityEngine.Rendering.Blitter$$BlitTexture
void Blitter__BlitTexture
               (UnityEngine_Rendering_RasterCommandBuffer *cmd,UnityEngine_Vector4 scaleBias,
               UnityEngine_Material *material,int pass,void *a4)
{
  
  if ((bRam000000000863c463 & 1) == 0) {
    bRam000000000863c463 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  self = Blitter_TypeInfo->statics->s_PropertyBlock;
  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
  }
  if (self != (UnityEngine_MaterialPropertyBlock *)0x0) {
    MaterialPropertyBlock__SetVector
              (self,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),scaleBias,(void *)0x0);
    Blitter__DrawTriangle(cmd,material,pass,a4);
    return;
  }
  throw_null();
}
//@@ 067eb9b4 UnityEngine.Rendering.Blitter$$BlitCameraTexture
void Blitter__BlitCameraTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,float mipLevel,bool bilinear,void *a5)
{
  void *a5_00;
  void *in_x6;
  float *pfVar3;
  UnityEngine_Vector4 scaleBias;
  
  if ((bRam000000000863c464 & 1) == 0) {
    bRam000000000863c464 = 1;
  }
  if (source != (UnityEngine_Rendering_RTHandle *)0x0) {
    if (source->useScaling == false) {
      if (cRam000000000862ede5 == '\0') {
        cRam000000000862ede5 = '\x01';
      }
      pUVar1 = (UnityEngine_Vector4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
    }
    else if (source->m_UseCustomHandleScales == false) {
      pUVar2 = source->m_Owner;
      if (pUVar2 == (UnityEngine_Rendering_RTHandleSystem *)0x0) goto LAB_067ebb00;
      pUVar1 = &(pUVar2->m_RTHandleProperties).rtHandleScale;
      pfVar3 = &(pUVar2->m_RTHandleProperties).rtHandleScale.y;
    }
    else {
      pUVar1 = &(source->m_CustomHandleProperties).rtHandleScale;
      pfVar3 = &(source->m_CustomHandleProperties).rtHandleScale.y;
    }
    fVar4 = pUVar1->x;
    fVar5 = *pfVar3;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    }
    a5_00 = (void *)0x0;
    CoreUtils__SetRenderTarget(cmd,destination,0,0,-1,-1,in_x6);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    scaleBias.y = fVar5;
    scaleBias.x = fVar4;
    scaleBias.z = 0.0;
    scaleBias.w = 0.0;
    Blitter__BlitTexture(cmd,source,scaleBias,mipLevel,bilinear,a5_00);
    return;
  }
LAB_067ebb00:
  throw_null();
}
//@@ 067ebba8 UnityEngine.Rendering.Blitter$$BlitCameraTexture2D
void Blitter__BlitCameraTexture2D
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,float mipLevel,bool bilinear,void *a5)
{
  void *a5_00;
  void *in_x6;
  float *pfVar3;
  UnityEngine_Vector4 scaleBias;
  
  if ((bRam000000000863c465 & 1) == 0) {
    bRam000000000863c465 = 1;
  }
  if (source != (UnityEngine_Rendering_RTHandle *)0x0) {
    if (source->useScaling == false) {
      if (cRam000000000862ede5 == '\0') {
        cRam000000000862ede5 = '\x01';
      }
      pUVar1 = (UnityEngine_Vector4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
    }
    else if (source->m_UseCustomHandleScales == false) {
      pUVar2 = source->m_Owner;
      if (pUVar2 == (UnityEngine_Rendering_RTHandleSystem *)0x0) goto LAB_067ebcf4;
      pUVar1 = &(pUVar2->m_RTHandleProperties).rtHandleScale;
      pfVar3 = &(pUVar2->m_RTHandleProperties).rtHandleScale.y;
    }
    else {
      pUVar1 = &(source->m_CustomHandleProperties).rtHandleScale;
      pfVar3 = &(source->m_CustomHandleProperties).rtHandleScale.y;
    }
    fVar4 = pUVar1->x;
    fVar5 = *pfVar3;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    }
    a5_00 = (void *)0x0;
    CoreUtils__SetRenderTarget(cmd,destination,0,0,-1,-1,in_x6);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    scaleBias.y = fVar5;
    scaleBias.x = fVar4;
    scaleBias.z = 0.0;
    scaleBias.w = 0.0;
    Blitter__BlitTexture2D(cmd,source,scaleBias,mipLevel,bilinear,a5_00);
    return;
  }
LAB_067ebcf4:
  throw_null();
}
//@@ 067ebcf8 UnityEngine.Rendering.Blitter$$BlitCameraTexture
void Blitter__BlitCameraTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,UnityEngine_Material *material,int pass,
               void *a5)
{
  void *a5_00;
  void *in_x6;
  float *pfVar3;
  UnityEngine_Vector4 scaleBias;
  
  if ((bRam000000000863c466 & 1) == 0) {
    bRam000000000863c466 = 1;
  }
  if (source != (UnityEngine_Rendering_RTHandle *)0x0) {
    if (source->useScaling == false) {
      if (cRam000000000862ede5 == '\0') {
        cRam000000000862ede5 = '\x01';
      }
      pUVar1 = (UnityEngine_Vector4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
    }
    else if (source->m_UseCustomHandleScales == false) {
      pUVar2 = source->m_Owner;
      if (pUVar2 == (UnityEngine_Rendering_RTHandleSystem *)0x0) goto LAB_067ebe44;
      pUVar1 = &(pUVar2->m_RTHandleProperties).rtHandleScale;
      pfVar3 = &(pUVar2->m_RTHandleProperties).rtHandleScale.y;
    }
    else {
      pUVar1 = &(source->m_CustomHandleProperties).rtHandleScale;
      pfVar3 = &(source->m_CustomHandleProperties).rtHandleScale.y;
    }
    fVar4 = pUVar1->x;
    fVar5 = *pfVar3;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    }
    a5_00 = (void *)0xffffffff;
    CoreUtils__SetRenderTarget(cmd,destination,0,0,-1,-1,in_x6);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    scaleBias.y = fVar5;
    scaleBias.x = fVar4;
    scaleBias.z = 0.0;
    scaleBias.w = 0.0;
    Blitter__BlitTexture(cmd,source,scaleBias,material,pass,a5_00);
    return;
  }
LAB_067ebe44:
  throw_null();
}
//@@ 067ebe48 UnityEngine.Rendering.Blitter$$BlitCameraTexture
void Blitter__BlitCameraTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,int loadAction,int storeAction,
               UnityEngine_Material *material,int pass,void *a7)
{
  void *a5;
  float *pfVar3;
  UnityEngine_Vector4 scaleBias;
  void *in_stack_ffffffffffffff90;
  
  if ((bRam000000000863c467 & 1) == 0) {
    bRam000000000863c467 = 1;
  }
  if (source != (UnityEngine_Rendering_RTHandle *)0x0) {
    if (source->useScaling == false) {
      if (cRam000000000862ede5 == '\0') {
        cRam000000000862ede5 = '\x01';
      }
      pUVar1 = (UnityEngine_Vector4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
    }
    else if (source->m_UseCustomHandleScales == false) {
      pUVar2 = source->m_Owner;
      if (pUVar2 == (UnityEngine_Rendering_RTHandleSystem *)0x0) goto LAB_067ebfc4;
      pUVar1 = &(pUVar2->m_RTHandleProperties).rtHandleScale;
      pfVar3 = &(pUVar2->m_RTHandleProperties).rtHandleScale.y;
    }
    else {
      pUVar1 = &(source->m_CustomHandleProperties).rtHandleScale;
      pfVar3 = &(source->m_CustomHandleProperties).rtHandleScale.y;
    }
    fVar4 = pUVar1->x;
    fVar5 = *pfVar3;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    }
    a5 = (void *)0x0;
    CoreUtils__SetRenderTarget
              (cmd,destination,loadAction,storeAction,0,(UnityEngine_Color)ZEXT816(0),0,-1,-1,
               in_stack_ffffffffffffff90);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    scaleBias.y = fVar5;
    scaleBias.x = fVar4;
    scaleBias.z = 0.0;
    scaleBias.w = 0.0;
    Blitter__BlitTexture(cmd,source,scaleBias,material,pass,a5);
    return;
  }
LAB_067ebfc4:
  throw_null();
}
//@@ 067ec0e0 UnityEngine.Rendering.Blitter$$BlitCameraTexture
void Blitter__BlitCameraTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,UnityEngine_Vector4 scaleBias,
               float mipLevel,bool bilinear,void *a6)
{
  void *a5;
  void *in_x6;
  
  if ((bRam000000000863c468 & 1) == 0) {
    bRam000000000863c468 = 1;
  }
  if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
  }
  a5 = (void *)0x0;
  CoreUtils__SetRenderTarget(cmd,destination,0,0,-1,-1,in_x6);
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  Blitter__BlitTexture(cmd,source,scaleBias,mipLevel,bilinear,a5);
  return;
}
//@@ 067ec1d8 UnityEngine.Rendering.Blitter$$BlitCameraTexture
void Blitter__BlitCameraTexture
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Rendering_RTHandle *source,
               UnityEngine_Rendering_RTHandle *destination,UnityEngine_Rect destViewport,
               float mipLevel,bool bilinear,void *a6)
{
  void *a5;
  void *in_x6;
  float *pfVar3;
  UnityEngine_Vector4 scaleBias;
  
  if ((bRam000000000863c469 & 1) == 0) {
    bRam000000000863c469 = 1;
  }
  if (source != (UnityEngine_Rendering_RTHandle *)0x0) {
    if (source->useScaling == false) {
      if (cRam000000000862ede5 == '\0') {
        cRam000000000862ede5 = '\x01';
      }
      pUVar1 = (UnityEngine_Vector4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0xc);
    }
    else if (source->m_UseCustomHandleScales == false) {
      pUVar2 = source->m_Owner;
      if (pUVar2 == (UnityEngine_Rendering_RTHandleSystem *)0x0) goto LAB_067ec364;
      pUVar1 = &(pUVar2->m_RTHandleProperties).rtHandleScale;
      pfVar3 = &(pUVar2->m_RTHandleProperties).rtHandleScale.y;
    }
    else {
      pUVar1 = &(source->m_CustomHandleProperties).rtHandleScale;
      pfVar3 = &(source->m_CustomHandleProperties).rtHandleScale.y;
    }
    fVar4 = pUVar1->x;
    fVar5 = *pfVar3;
    if (*(int *)&CoreUtils_TypeInfo->field_0xe4 == 0) {
    }
    a5 = (void *)0x0;
    CoreUtils__SetRenderTarget(cmd,destination,0,0,-1,-1,in_x6);
    if (cmd != (UnityEngine_Rendering_CommandBuffer *)0x0) {
      CommandBuffer__SetViewport(cmd,destViewport,(void *)0x0);
      if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
      }
      scaleBias.y = fVar5;
      scaleBias.x = fVar4;
      scaleBias.z = 0.0;
      scaleBias.w = 0.0;
      Blitter__BlitTexture(cmd,source,scaleBias,mipLevel,bilinear,a5);
      return;
    }
  }
LAB_067ec364:
  throw_null();
}
//@@ 067ec368 UnityEngine.Rendering.Blitter$$BlitCubeToOctahedral2DQuadWithPadding
void Blitter__BlitCubeToOctahedral2DQuadWithPadding
               (UnityEngine_Rendering_CommandBuffer *cmd,UnityEngine_Texture *source,
               UnityEngine_Vector2 textureSize,UnityEngine_Vector4 scaleBiasRT,int mipLevelTex,
               bool bilinear,int paddingInPixels,Nullable_int decodeInstructions,void *a8)
{
  long lVar1;
  void *pvVar3;
  UnityEngine_Vector4 UVar6;
  
  pvVar3 = (void *)(ulong)(uint)mipLevelTex;
  if ((bRam000000000863c470 & 1) == 0) {
    bRam000000000863c470 = 1;
  }
  if (source != (UnityEngine_Texture *)0x0) {
    iVar2 = (*source->klass->vt_get_dimension)(source,source->klass->mi_get_dimension);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    material = Blitter__GetBlitMaterial(iVar2,false,pvVar3);
    pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
    if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
    }
    if (pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) {
      MaterialPropertyBlock__SetTexture
                (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 4),source,(void *)0x0);
      pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
      if (pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) {
        MaterialPropertyBlock__SetFloat
                  (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x10),
                   (float)mipLevelTex,(void *)0x0);
        pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
        if (pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) {
          MaterialPropertyBlock__SetVector
                    (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 8),
                     (UnityEngine_Vector4)ZEXT816(0x3f8000003f800000),(void *)0x0);
          pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
          if (pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) {
            MaterialPropertyBlock__SetVector
                      (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0xc),scaleBiasRT,
                       (void *)0x0);
            pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
            if (pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) {
              UVar6.z = 0.0;
              UVar6.w = 0.0;
              UVar6._0_8_ = textureSize;
              MaterialPropertyBlock__SetVector
                        (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x18),UVar6,
                         (void *)0x0);
              pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
              if ((pUVar5 != (UnityEngine_MaterialPropertyBlock *)0x0) &&
                 (MaterialPropertyBlock__SetInt
                            (pUVar5,*(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x1c),
                             paddingInPixels,(void *)0x0),
                 cmd != (UnityEngine_Rendering_CommandBuffer *)0x0)) {
                pvVar3 = (void *)(ulong)*(bool *)decodeInstructions;
                CommandBuffer__SetKeyword
                          (cmd,material,&Blitter_TypeInfo->statics->s_DecodeHdrKeyword,
                           *(bool *)decodeInstructions,(void *)0x0);
                if (*(char *)decodeInstructions != '\0') {
                  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                  }
                  pUVar5 = Blitter_TypeInfo->statics->s_PropertyBlock;
                  if (*(int *)(_BlitShaderIDs_TypeInfo + 0xe4) == 0) {
                  }
                  iVar2 = *(int *)(*(long *)(_BlitShaderIDs_TypeInfo + 0xb8) + 0x20);
                  UVar6 = Nullable_Vector4___get_Value
                                    (decodeInstructions,_MI_Nullable_Vector4__get_Value__);
                  if (pUVar5 == (UnityEngine_MaterialPropertyBlock *)0x0) goto LAB_067ec6a8;
                  MaterialPropertyBlock__SetVector(pUVar5,iVar2,UVar6,(void *)0x0);
                }
                if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                }
                lVar1 = 0x15;
                if (bilinear) {
                  lVar1 = 0x16;
                }
                pAVar4 = Blitter_TypeInfo->statics->s_BlitShaderPassIndicesMap;
                if (pAVar4 != (Array_int *)0x0) {
                  if ((uint)lVar1 < (uint)pAVar4->length) {
                    iVar2 = pAVar4->items[lVar1];
                    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
                    }
                    Blitter__DrawQuad(cmd,material,iVar2,pvVar3);
                    CommandBuffer__SetKeyword
                              (cmd,material,&Blitter_TypeInfo->statics->s_DecodeHdrKeyword,false,
                               (void *)0x0);
                    return;
                  }
                  throw_range();
                }
              }
            }
          }
        }
      }
    }
  }
LAB_067ec6a8:
  throw_null();
}
//@@ 067ec6b0 UnityEngine.Rendering.Blitter$$.cctor
void Blitter___cctor(void *a0)
{
  UnityEngine_MaterialPropertyBlock **ppUVar1;
  
  if ((bRam000000000863c473 & 1) == 0) {
    bRam000000000863c473 = 1;
  }
  self = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo);
  MaterialPropertyBlock___ctor(self,(void *)0x0);
  ppUVar1 = &Blitter_TypeInfo->statics->s_PropertyBlock;
  *ppUVar1 = self;
  write_barrier(ppUVar1,self);
  return;
}
//@@ 074fdda0 VampireSurvivors.Graphics.Blitters.Blitter$$SetAtlasTexture
void Blitter__SetAtlasTexture
               (VampireSurvivors_Graphics_Blitters_Blitter *self,UnityEngine_Texture2D *atlasTexture
               ,void *a2)
{
  UnityEngine_Material *self_00;
  UnityEngine_Texture2D **ppUVar1;
  
  ppUVar1 = &self->_atlasTexture;
  *ppUVar1 = atlasTexture;
  write_barrier(ppUVar1);
  if (((UnityEngine_Renderer *)self->_meshRenderer != (UnityEngine_Renderer *)0x0) &&
     (self_00 = Renderer__get_material((UnityEngine_Renderer *)self->_meshRenderer,(void *)0x0),
     self_00 != (UnityEngine_Material *)0x0)) {
    Material__set_mainTexture(self_00,(UnityEngine_Texture *)*ppUVar1,(void *)0x0);
    return;
  }
  throw_null();
}
//@@ 074fdddc VampireSurvivors.Graphics.Blitters.Blitter$$CreateBob
VampireSurvivors_Graphics_Blitters_Bob *
Blitter__CreateBob(VampireSurvivors_Graphics_Blitters_Blitter *self,UnityEngine_Vector2 pos,
                  UnityEngine_Sprite *sprite,void *a3)
{
  UnityEngine_Color32 UVar1;
  uint uVar2;
  long lVar3;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  
  if ((bRam000000000864ef7e & 1) == 0) {
    bRam000000000864ef7e = 1;
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864efb5 == '\0') {
    cRam000000000864efb5 = '\x01';
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
  }
  UVar1 = Bob_TypeInfo->statics->_white;
  if (cRam000000000864efb8 == '\0') {
    cRam000000000864efb8 = '\x01';
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
  }
  item = (VampireSurvivors_Graphics_Blitters_Bob *)
         func_0x0750f690(pos.x,pos.y,sprite,UVar1,UVar1,UVar1,UVar1,0);
  lVar3 = _MI_List_Bob__Add__;
  self_00 = self->_bobs;
  if (self_00 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != (Array_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
      uVar2 = self_00->_size;
      if (uVar2 < (uint)pAVar4->length) {
        self_00->_size = uVar2 + 1;
        pAVar4->items[(int)uVar2] = item;
        write_barrier(pAVar4->items + (int)uVar2,item);
      }
      else {
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      return item;
    }
  }
  throw_null();
}
//@@ 074fdf58 VampireSurvivors.Graphics.Blitters.Blitter$$ForceUpdate
void Blitter__ForceUpdate(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  Blitter__UpdateBobs(self,a1);
  return;
}
//@@ 074fdf5c VampireSurvivors.Graphics.Blitters.Blitter$$get_Material
UnityEngine_Material *
Blitter__get_Material(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  
  if ((UnityEngine_Renderer *)self->_meshRenderer != (UnityEngine_Renderer *)0x0) {
    pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->_meshRenderer,(void *)0x0);
    return pUVar1;
  }
  throw_null();
}
//@@ 0750b770 VampireSurvivors.Graphics.Blitters.Blitter$$get_Children
void * Blitter__get_Children(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  return self->_bobs;
}
//@@ 0750b778 VampireSurvivors.Graphics.Blitters.Blitter$$get_Mesh
UnityEngine_Mesh * Blitter__get_Mesh(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  return self->_mesh;
}
//@@ 0750b780 VampireSurvivors.Graphics.Blitters.Blitter$$Awake
void Blitter__Awake(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  void *a1_00;
  void *a1_01;
  
  Blitter__GrabComponents(self,a1);
  Blitter__Init(self,a1_00);
  Blitter__UpdateBobs(self,a1_01);
  return;
}
//@@ 0750b7a0 VampireSurvivors.Graphics.Blitters.Blitter$$GrabComponents
void Blitter__GrabComponents(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  
  if ((bRam000000000864ef81 & 1) == 0) {
    bRam000000000864ef81 = 1;
  }
  pUVar1 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_MeshFilter___);
  self->_meshFilter = pUVar1;
  write_barrier();
  pUVar2 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_MeshRenderer___);
  self->_meshRenderer = pUVar2;
  write_barrier(&self->_meshRenderer,pUVar2);
  return;
}
//@@ 0750b830 VampireSurvivors.Graphics.Blitters.Blitter$$Init
void Blitter__Init(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  UnityEngine_Mesh *self_00;
  void *a2;
  UnityEngine_Renderer *self_01;
  UnityEngine_Mesh **ppUVar2;
  
  if ((bRam000000000864ef83 & 1) == 0) {
    bRam000000000864ef83 = 1;
  }
  self_01 = (UnityEngine_Renderer *)self->_meshRenderer;
  if (self_01 != (UnityEngine_Renderer *)0x0) {
    pUVar1 = Renderer__get_material(self_01,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pUVar1 = Object__Instantiate_object_(pUVar1,_MI_Instantiate_Material___);
    Renderer__set_material(self_01,pUVar1,(void *)0x0);
    if (((UnityEngine_Renderer *)self->_meshRenderer != (UnityEngine_Renderer *)0x0) &&
       (pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->_meshRenderer,(void *)0x0),
       pUVar1 != (UnityEngine_Material *)0x0)) {
      Material__set_mainTexture(pUVar1,(UnityEngine_Texture *)self->_atlasTexture,(void *)0x0);
      self_00 = (UnityEngine_Mesh *)object_new(Mesh_TypeInfo);
      Mesh___ctor(self_00,(void *)0x0);
      ppUVar2 = &self->_mesh;
      *ppUVar2 = self_00;
      write_barrier(ppUVar2,self_00);
      if (*ppUVar2 != (UnityEngine_Mesh *)0x0) {
        Mesh__set_subMeshCount(*ppUVar2,1,(void *)0x0);
        if (self->_meshFilter != (UnityEngine_MeshFilter *)0x0) {
          a2 = (void *)0x0;
          MeshFilter__set_mesh(self->_meshFilter,self->_mesh,(void *)0x0);
          Blitter__EnsureArraySizes(self,0x200,a2);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0750b964 VampireSurvivors.Graphics.Blitters.Blitter$$UpdateBobs
void Blitter__UpdateBobs(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  UnityEngine_GameObject *self_00;
  void *in_x2;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_01;
  undefined8 *puVar8;
  UnityEngine_Mesh *self_02;
  short sVar10;
  short sVar11;
  UnityEngine_Rendering_SubMeshDescriptor UStack_100;
  UnityEngine_Rendering_SubMeshDescriptor UStack_d0;
  
  if ((bRam000000000864ef84 & 1) == 0) {
    bRam000000000864ef84 = 1;
  }
  if (self->_mesh != (UnityEngine_Mesh *)0x0) {
    Mesh__Clear(self->_mesh,(void *)0x0);
    if (self->_bobs != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
      Blitter__EnsureArraySizes(self,self->_bobs->_size,in_x2);
      puVar3 = NativeArrayUnsafeUtility__GetUnsafePtr_BobFullVertex_
                         ((Unity_Collections_NativeArray_T_)self->vertices,
                          *(void **)&self->field_0x60);
      puVar4 = NativeArrayUnsafeUtility__GetUnsafePtr_ushort_
                         ((Unity_Collections_NativeArray_T_)self->indices,
                          *(void **)&self->field_0x70);
      self_01 = self->_bobs;
      if (self_01 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
        uVar19 = 0x2000100020000;
        iVar9 = 0;
        bVar2 = false;
        index = 0;
        sVar10 = 1;
        sVar11 = 3;
        do {
          if (self_01->_size <= index) {
            if (bVar2) {
              self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
              if (self_00 != (UnityEngine_GameObject *)0x0) {
                pSVar6 = Object__get_name((UnityEngine_Object *)self_00,(void *)0x0);
                pSVar6 = String__Concat(_STR__Invalid_vertex_data_for__,pSVar6,(void *)0x0);
                if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                }
                Debug__LogError(pSVar6,(void *)0x0);
                return;
              }
            }
            else if (self->_mesh != (UnityEngine_Mesh *)0x0) {
              Mesh__SetVertexBufferParams(self->_mesh,iVar9 << 2,self->meshDescriptor,(void *)0x0);
              if (self->_mesh != (UnityEngine_Mesh *)0x0) {
                Mesh__SetVertexBufferData_BobFullVertex_
                          (self->_mesh,(Unity_Collections_NativeArray_T_)self->vertices,
                           (int)*(undefined8 *)&self->field_0x60,0,0,iVar9 << 2,0,&UNK_0000000b);
                if (self->_mesh != (UnityEngine_Mesh *)0x0) {
                  iVar9 = iVar9 * 6;
                  Mesh__SetIndexBufferParams(self->_mesh,iVar9,0,(void *)0x0);
                  if (self->_mesh != (UnityEngine_Mesh *)0x0) {
                    Mesh__SetIndexBufferData_ushort_
                              (self->_mesh,(Unity_Collections_NativeArray_T_)self->indices,
                               (int)*(undefined8 *)&self->field_0x70,0,0,iVar9,&UNK_0000000a);
                    self_02 = self->_mesh;
                    UStack_d0.topology = 0;
                    UStack_d0.indexStart = 0;
                    UStack_d0.bounds.m_Extents.y = 0.0;
                    UStack_d0.bounds.m_Extents.z = 0.0;
                    UStack_d0.firstVertex = 0;
                    UStack_d0.vertexCount = 0;
                    UStack_d0.indexCount = 0;
                    UStack_d0.baseVertex = 0;
                    UStack_d0.bounds.m_Center.z = 0.0;
                    UStack_d0.bounds.m_Extents.x = 0.0;
                    UStack_d0.bounds.m_Center.x = 0.0;
                    UStack_d0.bounds.m_Center.y = 0.0;
                    SubMeshDescriptor___ctor(&UStack_d0,0,iVar9,0,(void *)0x0);
                    if (self_02 != (UnityEngine_Mesh *)0x0) {
                      UStack_100.bounds.m_Center.z = UStack_d0.bounds.m_Center.z;
                      UStack_100.bounds.m_Extents.x = UStack_d0.bounds.m_Extents.x;
                      UStack_100.bounds.m_Center.x = UStack_d0.bounds.m_Center.x;
                      UStack_100.bounds.m_Center.y = UStack_d0.bounds.m_Center.y;
                      UStack_100.topology = UStack_d0.topology;
                      UStack_100.indexStart = UStack_d0.indexStart;
                      UStack_100.bounds.m_Extents.y = UStack_d0.bounds.m_Extents.y;
                      UStack_100.bounds.m_Extents.z = UStack_d0.bounds.m_Extents.z;
                      UStack_100.firstVertex = UStack_d0.firstVertex;
                      UStack_100.vertexCount = UStack_d0.vertexCount;
                      UStack_100.indexCount = UStack_d0.indexCount;
                      UStack_100.baseVertex = UStack_d0.baseVertex;
                      Mesh__SetSubMesh(self_02,0,&UStack_100,0,(void *)0x0);
                      if (self->_mesh != (UnityEngine_Mesh *)0x0) {
                        Mesh__RecalculateBounds(self->_mesh,(void *)0x0);
                        if (self->_mesh != (UnityEngine_Mesh *)0x0) {
                          Mesh__UploadMeshData(self->_mesh,false,(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar5 = List_object___get_Item(self_01,index,_MI_List_Bob__get_Item__);
          puVar8 = puVar3;
          if ((pvVar5 != (void *)0x0) && (*(long *)((long)pvVar5 + 0x20) != 0)) {
            fVar12 = (float)*(undefined8 *)((long)pvVar5 + 0x3c) *
                     (float)*(undefined8 *)((long)pvVar5 + 0x18);
            fVar14 = (float)((ulong)*(undefined8 *)((long)pvVar5 + 0x3c) >> 0x20) *
                     (float)((ulong)*(undefined8 *)((long)pvVar5 + 0x18) >> 0x20);
            fVar13 = (float)*(undefined8 *)((long)pvVar5 + 0x10);
            fVar16 = fVar13 - fVar12;
            fVar15 = (float)((ulong)*(undefined8 *)((long)pvVar5 + 0x10) >> 0x20);
            fVar17 = fVar15 - fVar14;
            fVar13 = fVar13 + fVar12;
            fVar15 = fVar15 + fVar14;
            uVar1 = CONCAT44(-(uint)(ABS(fVar17) < INFINITY),-(uint)(ABS(fVar15) < INFINITY)) &
                    0x10000000100;
            uVar18 = CONCAT44(-(uint)(ABS(fVar13) < INFINITY),-(uint)(ABS(fVar16) < INFINITY)) &
                     0x100000001;
            if (puVar3 == (undefined8 *)0x0) break;
            *puVar3 = CONCAT44(fVar17,fVar16);
            *(undefined4 *)(puVar3 + 1) = 0;
            uVar7 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x28) + 0x20);
            *(undefined4 *)((long)puVar3 + 0x1c) =
                 *(undefined4 *)(*(long *)((long)pvVar5 + 0x28) + 0x28);
            *(undefined8 *)((long)puVar3 + 0x14) = uVar7;
            if (puVar3 == (undefined8 *)0xffffffffffffffe0) break;
            *(undefined4 *)(puVar3 + 5) = 0;
            puVar3[4] = CONCAT44(fVar17,fVar13);
            uVar7 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x28) + 0x2c);
            *(undefined4 *)((long)puVar3 + 0x3c) =
                 *(undefined4 *)(*(long *)((long)pvVar5 + 0x28) + 0x34);
            *(undefined8 *)((long)puVar3 + 0x34) = uVar7;
            if (puVar3 == (undefined8 *)0xffffffffffffffc0) break;
            *(undefined4 *)(puVar3 + 9) = 0;
            puVar3[8] = CONCAT44(fVar15,fVar16);
            uVar7 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x28) + 0x38);
            *(undefined4 *)((long)puVar3 + 0x5c) =
                 *(undefined4 *)(*(long *)((long)pvVar5 + 0x28) + 0x40);
            *(undefined8 *)((long)puVar3 + 0x54) = uVar7;
            if (puVar3 == (undefined8 *)0xffffffffffffffa0) break;
            puVar3[0xc] = CONCAT44(fVar15,fVar13);
            bVar2 = (bool)(bVar2 | (CONCAT12(1,CONCAT11((char)(uVar1 >> 8),(char)(uVar18 >> 0x20)))
                                    != 0x10101 ||
                                   (((int)(uVar1 ^ 0x1000000010000) + (uint)(ABS(fVar16) < INFINITY)
                                     != 0x10101 ||
                                    CONCAT12(1,CONCAT11((char)(uVar1 >> 0x28),(char)uVar18)) !=
                                    0x10101) ||
                                   (int)((uVar1 ^ 0x1000000010000) >> 0x20) +
                                   (uint)(ABS(fVar13) < INFINITY) != 0x10101)));
            iVar9 = iVar9 + 1;
            *(undefined4 *)(puVar3 + 0xd) = 0;
            puVar8 = puVar3 + 0x10;
            uVar7 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x28) + 0x44);
            *(undefined4 *)((long)puVar3 + 0x7c) =
                 *(undefined4 *)(*(long *)((long)pvVar5 + 0x28) + 0x4c);
            *(undefined8 *)((long)puVar3 + 0x74) = uVar7;
            *puVar4 = uVar19;
            uVar19 = CONCAT26((short)((ulong)uVar19 >> 0x30) + 4,
                              CONCAT24((short)((ulong)uVar19 >> 0x20) + 4,
                                       CONCAT22((short)((ulong)uVar19 >> 0x10) + 4,(short)uVar19 + 4
                                               )));
            *(short *)(puVar4 + 1) = sVar11;
            sVar11 = sVar11 + 4;
            *(short *)((long)puVar4 + 10) = sVar10;
            puVar4 = (undefined8 *)((long)puVar4 + 0xc);
            sVar10 = sVar10 + 4;
          }
          self_01 = self->_bobs;
          index = index + 1;
          puVar3 = puVar8;
        } while (self_01 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0);
      }
    }
  }
  throw_null();
}
//@@ 0750bdfc VampireSurvivors.Graphics.Blitters.Blitter$$Start
void Blitter__Start(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  if (self->_renderMode == 1) {
    Blitter__UpdateBobs(self,a1);
    return;
  }
  return;
}
//@@ 0750be10 VampireSurvivors.Graphics.Blitters.Blitter$$OnUpdate
void Blitter__OnUpdate(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  void *a1_00;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  if (self->_renderMode != 0) {
    return;
  }
  Blitter__UpdateBobs(self,a1_00);
  return;
}
//@@ 0750be3c VampireSurvivors.Graphics.Blitters.Blitter$$OnDestroy
void Blitter__OnDestroy(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  if ((bRam000000000864ef7c & 1) == 0) {
    bRam000000000864ef7c = 1;
  }
  GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,(void *)0x0);
  if (self->vertices != (void *)0x0) {
    NativeArray_BobFullVertex___Dispose
              ((int)&self->vertices,_MI_NativeArray_BobFullVertex__Dispose__);
  }
  if (self->indices != (void *)0x0) {
    NativeArray_ushort___Dispose((int)&self->indices,_MI_NativeArray_ushort__Dispose__);
    return;
  }
  return;
}
//@@ 0750bee4 VampireSurvivors.Graphics.Blitters.Blitter$$OnDrawGizmosSelected
void Blitter__OnDrawGizmosSelected(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  return;
}
//@@ 0750bee8 VampireSurvivors.Graphics.Blitters.Blitter$$CreateBlitter
VampireSurvivors_Graphics_Blitters_Blitter *
Blitter__CreateBlitter(int blendMode,UnityEngine_Texture2D *atlasTexture,void *a2)
{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Graphics_Blitters_Blitter *self_01;
  UnityEngine_Renderer *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar2;
  
  if ((bRam000000000864ef7d & 1) == 0) {
    bRam000000000864ef7d = 1;
  }
  a0 = Blitter_TypeInfo;
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  Blitter__EnsureSceneParent(a0);
  self = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self,_STR__Blitter_,(void *)0x0);
  if ((self != (UnityEngine_GameObject *)0x0) &&
     (self_00 = GameObject__get_transform(self,(void *)0x0), self_00 != (UnityEngine_Transform *)0x0
     )) {
    Transform__SetParent(self_00,Blitter_TypeInfo->statics->_blittersSceneParent,(void *)0x0);
    self_01 = GameObject__AddComponent_object_(self,_MI_AddComponent_Blitter___);
    if (self_01 != (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) {
      self_02 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_01,_MI_GetComponent_Renderer___);
      type = 6;
      if (blendMode != 0) {
        type = 7;
      }
      pvVar2 = extraout_x1;
      if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
        pvVar2 = extraout_x1_00;
      }
      value = MaterialManager__GetMaterial(type,pvVar2);
      if (self_02 != (UnityEngine_Renderer *)0x0) {
        Renderer__set_material(self_02,value,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pvVar2 = (void *)0x0;
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)atlasTexture,(UnityEngine_Object *)0x0,(void *)0x0)
        ;
        if (bVar1) {
          Blitter__SetAtlasTexture(self_01,atlasTexture,pvVar2);
        }
        return self_01;
      }
    }
  }
  throw_null();
}
//@@ 0750c090 VampireSurvivors.Graphics.Blitters.Blitter$$EnsureSceneParent
void Blitter__EnsureSceneParent(void *a0)
{
  
  if ((bRam000000000864ef85 & 1) == 0) {
    bRam000000000864ef85 = 1;
  }
  if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = Blitter_TypeInfo->statics->_blittersSceneParent;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  self = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self,_STR__BlittersSceneParent_,(void *)0x0);
  if (self != (UnityEngine_GameObject *)0x0) {
    pUVar2 = GameObject__get_transform(self,(void *)0x0);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    Blitter_TypeInfo->statics->_blittersSceneParent = pUVar2;
    write_barrier(Blitter_TypeInfo->statics,pUVar2);
    return;
  }
  throw_null();
}
//@@ 0750c1b4 VampireSurvivors.Graphics.Blitters.Blitter$$RemoveBob
void Blitter__RemoveBob(VampireSurvivors_Graphics_Blitters_Blitter *self,
                       VampireSurvivors_Graphics_Blitters_Bob *bob,void *a2)
{
  if ((bRam000000000864ef7f & 1) == 0) {
    bRam000000000864ef7f = 1;
  }
  if (bob != (VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    if (cRam000000000864efb6 == '\0') {
      cRam000000000864efb6 = '\x01';
    }
    if (bob->_disposed == false) {
      bob->_disposed = true;
      if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
      }
      Stack_object___Push(Bob_TypeInfo->statics->emptyBobs,bob,_MI_Stack_Bob__Push__);
    }
  }
  if (self->_bobs != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    List_object___Remove(self->_bobs,bob,_MI_List_Bob__Remove__);
    return;
  }
  throw_null();
}
//@@ 0750c284 VampireSurvivors.Graphics.Blitters.Blitter$$SetRenderMode
void Blitter__SetRenderMode
               (VampireSurvivors_Graphics_Blitters_Blitter *self,int renderMode,void *a2)
{
  self->_renderMode = renderMode;
  return;
}
//@@ 0750c28c VampireSurvivors.Graphics.Blitters.Blitter$$SetBlendMode
void Blitter__SetBlendMode(VampireSurvivors_Graphics_Blitters_Blitter *self,int blendMode,void *a2)
{
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_Renderer *self_00;
  
  a1 = (void *)(ulong)(uint)blendMode;
  if ((bRam000000000864ef80 & 1) == 0) {
    bRam000000000864ef80 = 1;
    a1 = extraout_x1;
  }
  self_00 = (UnityEngine_Renderer *)self->_meshRenderer;
  type = 6;
  if (blendMode == 1) {
    type = 7;
  }
  if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  value = MaterialManager__GetMaterial(type,a1);
  if (self_00 != (UnityEngine_Renderer *)0x0) {
    Renderer__set_material(self_00,value,(void *)0x0);
    return;
  }
  throw_null();
}
//@@ 0750c314 VampireSurvivors.Graphics.Blitters.Blitter$$SetDepth
void Blitter__SetDepth(VampireSurvivors_Graphics_Blitters_Blitter *self,int depth,void *a2)
{
  if ((UnityEngine_Renderer *)self->_meshRenderer != (UnityEngine_Renderer *)0x0) {
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self->_meshRenderer,depth,(void *)0x0);
    return;
  }
  throw_null();
}
//@@ 0750c32c VampireSurvivors.Graphics.Blitters.Blitter$$EnsureArraySizes
void Blitter__EnsureArraySizes
               (VampireSurvivors_Graphics_Blitters_Blitter *self,int numQuads,void *a2)
{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  void *pvVar4;
  uint uVar6;
  uint uVar7;
  void **ppvVar8;
  void **ppvVar9;
  UnityEngine_Mesh *self_00;
  Unity_Mathematics_float3 UVar16;
  void *pvStack_c0;
  void *apvStack_b0 [6];
  void *pvStack_80;
  
  if ((bRam000000000864ef82 & 1) == 0) {
    bRam000000000864ef82 = 1;
  }
  ppvVar9 = &self->indices;
  if ((*ppvVar9 != (void *)0x0) && (*(int *)&self->field_0x70 <= numQuads * 6)) {
    NativeArray_ushort___Dispose((int)ppvVar9,_MI_NativeArray_ushort__Dispose__);
  }
  ppvVar8 = &self->vertices;
  if ((*ppvVar8 != (void *)0x0) && (*(int *)&self->field_0x60 <= numQuads * 4)) {
    NativeArray_BobFullVertex___Dispose((int)ppvVar8,_MI_NativeArray_BobFullVertex__Dispose__);
  }
  if (*ppvVar9 == (void *)0x0) {
    if (self->_mesh == (UnityEngine_Mesh *)0x0) goto LAB_0750c6b0;
    Mesh__SetIndexBufferParams(self->_mesh,0,0,(void *)0x0);
    self_00 = self->_mesh;
    uStack_68._0_4_ = 0;
    uStack_68._4_4_ = 0;
    uStack_70._0_4_ = 0.0;
    uStack_70._4_4_ = 0.0;
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    uStack_60._0_4_ = 0;
    uStack_60._4_4_ = 0;
    uStack_78._0_4_ = 0.0;
    uStack_78._4_4_ = 0.0;
    pvStack_80 = (void *)0x0;
    SubMeshDescriptor___ctor
              ((UnityEngine_Rendering_SubMeshDescriptor *)&pvStack_80,0,0,0,(void *)0x0);
    if (self_00 == (UnityEngine_Mesh *)0x0) goto LAB_0750c6b0;
    apvStack_b0[1] = (void *)uStack_78;
    apvStack_b0[0] = pvStack_80;
    apvStack_b0[3] = (void *)uStack_68;
    apvStack_b0[2] = (void *)uStack_70;
    apvStack_b0[5] = (void *)uStack_58;
    apvStack_b0[4] = (void *)uStack_60;
    Mesh__SetSubMesh(self_00,0,(UnityEngine_Rendering_SubMeshDescriptor *)apvStack_b0,0,(void *)0x0)
    ;
    pvStack_c0 = (void *)0x0;
    uStack_b8 = 0;
    NativeArray_ushort____ctor((int)&pvStack_c0,numQuads * 0xc,4,0,_MI_NativeArray_ushort___ctor__);
    *(undefined8 *)&self->field_0x70 = uStack_b8;
    *ppvVar9 = pvStack_c0;
  }
  if (*ppvVar8 == (void *)0x0) {
    if (self->_mesh == (UnityEngine_Mesh *)0x0) {
LAB_0750c6b0:
      throw_null();
    }
    Mesh__SetVertexBufferParams(self->_mesh,0,self->meshDescriptor,(void *)0x0);
    pvStack_80 = (void *)0x0;
    uStack_78._0_4_ = 0.0;
    uStack_78._4_4_ = 0.0;
    NativeArray_BobFullVertex____ctor
              ((int)&pvStack_80,numQuads << 3,4,0,_MI_NativeArray_BobFullVertex___ctor__);
    cVar3 = cRam000000000862f720;
    *(float *)&self->field_0x60 = (float)uStack_78;
    *(float *)&self->field_0x64 = uStack_78._4_4_;
    *ppvVar8 = pvStack_80;
    if (cVar3 == '\0') {
      cRam000000000862f720 = '\x01';
    }
    UVar16 = float3__op_Implicit(*(UnityEngine_Vector3 *)
                                  (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x54),(void *)0x0);
    fVar14 = UVar16.z;
    fVar13 = UVar16.y;
    fVar10 = UVar16.x;
    uVar2 = **(ushort **)(_half_TypeInfo + 0xb8);
    pvVar4 = NativeArrayUnsafeUtility__GetUnsafePtr_BobFullVertex_
                       ((Unity_Collections_NativeArray_T_)self->vertices,*(void **)&self->field_0x60
                       );
    uVar5 = (ulong)*(uint *)&self->field_0x60;
    if (0 < (int)*(uint *)&self->field_0x60) {
      uVar6 = 0x7e00;
      uVar1 = uVar6;
      if (((uint)fVar13 & 0x7ffff000) < 0x7f800001) {
        uVar1 = 0x7c00;
      }
      iVar11 = NEON_fminnm((float)((uint)fVar13 & 0x7ffff000) * 1.92593e-34,0x4d77ff00);
      iVar15 = NEON_fminnm((float)((uint)fVar14 & 0x7ffff000) * 1.92593e-34,0x4d77ff00);
      iVar12 = NEON_fminnm((float)((uint)fVar10 & 0x7ffff000) * 1.92593e-34,0x4d77ff00);
      if (((uint)fVar13 >> 0x17 & 0xff) < 0xff) {
        uVar1 = iVar11 + 0x1000U >> 0xd;
      }
      if (((uint)fVar14 & 0x7ffff000) < 0x7f800001) {
        uVar6 = 0x7c00;
      }
      if (((uint)fVar14 >> 0x17 & 0xff) < 0xff) {
        uVar6 = iVar15 + 0x1000U >> 0xd;
      }
      uVar7 = 0x7e00;
      if (((uint)fVar10 & 0x7ffff000) < 0x7f800001) {
        uVar7 = 0x7c00;
      }
      if (((uint)fVar10 >> 0x17 & 0xff) < 0xff) {
        uVar7 = iVar12 + 0x1000U >> 0xd;
      }
      do {
        if (pvVar4 == (void *)0x0) goto LAB_0750c6b0;
        uVar5 = uVar5 - 1;
        *(ulong *)((long)pvVar4 + 0xc) =
             (ulong)uVar2 << 0x30 | (ulong)(uVar6 & 0xffff | ((uint)fVar14 >> 0x1f) << 0xf) << 0x20
             | (ulong)((uint)fVar13 & 0x80000000 | uVar1 << 0x10 |
                      uVar7 & 0xffff | ((uint)fVar10 >> 0x1f) << 0xf);
        pvVar4 = (void *)((long)pvVar4 + 0x20);
      } while (uVar5 != 0);
    }
  }
  return;
}
//@@ 0750c6b4 VampireSurvivors.Graphics.Blitters.Blitter$$GetBobVertexData
BobVertexData *
Blitter__GetBobVertexData
          (VampireSurvivors_Graphics_Blitters_Blitter *self,
          VampireSurvivors_Graphics_Blitters_Bob *bob,int idx,void *a3)
{
  return bob->vertexData->items + idx;
}
//@@ 0750c6cc VampireSurvivors.Graphics.Blitters.Blitter$$ManualUpdate
void Blitter__ManualUpdate(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  Blitter__UpdateBobs(self,a1);
  return;
}
//@@ 0750c718 VampireSurvivors.Graphics.Blitters.Blitter$$.ctor
void Blitter___ctor(VampireSurvivors_Graphics_Blitters_Blitter *self,void *a1)
{
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  void *extraout_x1;
  void *in_x6;
  UnityEngine_Rendering_VertexAttributeDescriptor self_01;
  UnityEngine_Rendering_VertexAttributeDescriptor self_02;
  UnityEngine_Rendering_VertexAttributeDescriptor self_03;
  UnityEngine_Rendering_VertexAttributeDescriptor self_04;
  
  if ((bRam000000000864ef86 & 1) == 0) {
    bRam000000000864ef86 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Graphics_Blitters_Bob *)object_new(_List_Bob__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_Bob___ctor__);
  self->_bobs = self_00;
  write_barrier(&self->_bobs,self_00);
  pAVar1 = (Array_UnityEngine_Rendering_VertexAttributeDescriptor *)
           func_0x03688194(_VertexAttributeDescriptor___TypeInfo,4);
  uStack_40 = 0;
  uStack_38 = 0;
  self_01.dimension = 0;
  self_01.stream = 0;
  self_01._0_8_ = &uStack_40;
  VertexAttributeDescriptor___ctor(self_01,0,3,0,0,in_x6);
  if (pAVar1 != (Array_UnityEngine_Rendering_VertexAttributeDescriptor *)0x0) {
    if (pAVar1->length != 0) {
      pAVar1->items[0].dimension = (undefined4)uStack_38;
      pAVar1->items[0].stream = uStack_38._4_4_;
      pAVar1->items[0].attribute = (undefined4)uStack_40;
      pAVar1->items[0].format = uStack_40._4_4_;
      uStack_50 = 0;
      uStack_48 = 0;
      self_02.dimension = 1;
      self_02.stream = 0;
      self_02._0_8_ = &uStack_50;
      VertexAttributeDescriptor___ctor(self_02,1,4,0,0,in_x6);
      if ((pAVar1->length & 0xfffffffeU) != 0) {
        pAVar1->items[1].dimension = (undefined4)uStack_48;
        pAVar1->items[1].stream = uStack_48._4_4_;
        pAVar1->items[1].attribute = (undefined4)uStack_50;
        pAVar1->items[1].format = uStack_50._4_4_;
        uStack_60 = 0;
        uStack_58 = 0;
        self_03.dimension = 3;
        self_03.stream = 0;
        self_03._0_8_ = &uStack_60;
        VertexAttributeDescriptor___ctor(self_03,2,4,0,0,in_x6);
        if (2 < (uint)pAVar1->length) {
          pAVar1->items[2].dimension = (undefined4)uStack_58;
          pAVar1->items[2].stream = uStack_58._4_4_;
          pAVar1->items[2].attribute = (undefined4)uStack_60;
          pAVar1->items[2].format = uStack_60._4_4_;
          uStack_70 = 0;
          uStack_68 = 0;
          self_04.dimension = 4;
          self_04.stream = 0;
          self_04._0_8_ = &uStack_70;
          VertexAttributeDescriptor___ctor(self_04,0,2,0,0,in_x6);
          if ((pAVar1->length & 0xfffffffcU) != 0) {
            pAVar1->items[3].dimension = (undefined4)uStack_68;
            pAVar1->items[3].stream = uStack_68._4_4_;
            pAVar1->items[3].attribute = (undefined4)uStack_70;
            pAVar1->items[3].format = uStack_70._4_4_;
            self->meshDescriptor = pAVar1;
            write_barrier(&self->meshDescriptor,pAVar1);
            GameMonoBehaviour___ctor((GameMonoBehaviour *)self,(void *)0x0);
            return;
          }
        }
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 0750c8b8 VampireSurvivors.Graphics.Blitters.Blitter$$.cctor
void Blitter___cctor(void *a0)
{
  Unity_Profiling_ProfilerCategory UVar2;
  ushort uVar3;
  uint uVar4;
  
  if ((bRam000000000864ef87 & 1) == 0) {
    bRam000000000864ef87 = 1;
  }
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__Blitter_UpdateBobs_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_updateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__Clear_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_updateClearMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__ApplyMesh_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_updateApplyMeshMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__RecalulateBounds_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_meshRecalculateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__UploadMesh_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_meshUploadMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Render((void *)0x0);
  pSVar1 = _STR__IsMeshOk_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (Blitter_TypeInfo->statics->s_meshValidateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  return;
}
//@@ 07649754 VampireSurvivors.Objects.DamageNumberManager$$Construct
void DamageNumberManager__Construct
               (VampireSurvivors_Objects_DamageNumberManager *self,
               VampireSurvivors_Framework_GameSessionData *session,Zenject_SignalBus *signalBus,
               void *a3)
{
  self->_session = session;
  write_barrier();
  self->_signalBus = signalBus;
  write_barrier(&self->_signalBus,signalBus);
  return;
}
//@@ 07649784 VampireSurvivors.Objects.DamageNumberManager$$Awake
void DamageNumberManager__Awake(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000864f8e1 & 1) == 0) {
    bRam000000000864f8e1 = 1;
  }
  if (self->RANDOMS != (List_float *)0x0) {
    if (self->RANDOMS->_size == 0) {
      iVar5 = 500;
      do {
        pLVar4 = self->RANDOMS;
        fVar6 = Random__get_value((void *)0x0);
        lVar2 = _MI_List_float__Add__;
        if (pLVar4 == (List_float *)0x0) goto LAB_07649900;
        pAVar3 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar3 == (Array_float *)0x0) goto LAB_07649900;
        uVar1 = pLVar4->_size;
        if (uVar1 < (uint)pAVar3->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = fVar6 + -0.5;
        }
        else {
          List_float___AddWithResize
                    (pLVar4,fVar6 + -0.5,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pLVar4 = self->RANDOMSY;
        fVar6 = Random__get_value((void *)0x0);
        lVar2 = _MI_List_float__Add__;
        if (pLVar4 == (List_float *)0x0) goto LAB_07649900;
        pAVar3 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar3 == (Array_float *)0x0) goto LAB_07649900;
        uVar1 = pLVar4->_size;
        fVar6 = fVar6 * 12.0 * 0.01 + 0.1;
        if (uVar1 < (uint)pAVar3->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = fVar6;
        }
        else {
          List_float___AddWithResize
                    (pLVar4,fVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (self->Color006).r = 0xff;
    (self->Color006).g = 0x99;
    (self->Color006).b = 0x80;
    (self->Color006).a = 0xff;
    (self->Color003).r = 0xff;
    (self->Color003).g = 0xff;
    (self->Color003).b = 0;
    (self->Color003).a = 0xff;
    (self->ColorMax).r = 0xcc;
    (self->ColorMax).g = 0xcc;
    (self->ColorMax).b = 0xff;
    (self->ColorMax).a = 0xff;
    (self->Color010).r = 0xff;
    (self->Color010).g = 0x4c;
    (self->Color010).b = 0x40;
    (self->Color010).a = 0xff;
    (self->Color000).r = 0xff;
    (self->Color000).g = 0xff;
    (self->Color000).b = 0xff;
    (self->Color000).a = 0xff;
    (self->ColorNeg).r = 0;
    (self->ColorNeg).g = 0xff;
    (self->ColorNeg).b = 0;
    (self->ColorNeg).a = 0xff;
    return;
  }
LAB_07649900:
  throw_null();
}
//@@ 07649904 VampireSurvivors.Objects.DamageNumberManager$$Start
void DamageNumberManager__Start(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  VampireSurvivors_Objects_DamageNumberManager **ppVVar1;
  void *pvVar2;
  void *extraout_x1;
  UnityEngine_Vector3 UVar8;
  
  if ((bRam000000000864f8e2 & 1) == 0) {
    bRam000000000864f8e2 = 1;
    a1 = extraout_x1;
  }
  DamageNumberManager__MakeBlitters(self,a1);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  ppVVar1 = &GameManager_TypeInfo->statics->DamageNumberManager;
  *ppVVar1 = self;
  write_barrier(ppVVar1,self);
  pZVar5 = self->_signalBus;
  pvVar2 = (void *)object_new(_Action_UISignals_CreateDamageNumberSignal__TypeInfo);
  Action_UISignals_CreateDamageNumberSignal____ctor(pvVar2,self,(int)_MI_Spawn__,(void *)0x0);
  if (pZVar5 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_UISignals_CreateDamageNumberSignal_
              (pZVar5,pvVar2,_MI_Subscribe_UISignals_CreateDamageNumberSignal___);
    pZVar5 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_UISignals_CreateSpecialDamageNumberSignal__TypeInfo);
    Action_UISignals_CreateSpecialDamageNumberSignal____ctor
              (pvVar2,self,(int)_MI_AddBobSpecial__,(void *)0x0);
    if (pZVar5 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_UISignals_CreateSpecialDamageNumberSignal_
                (pZVar5,pvVar2,_MI_Subscribe_UISignals_CreateSpecialDamageNumberSignal___);
      pVVar3 = GM_TypeInfo->statics->Core;
      if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pPVar4 = GameManager__get_scene(pVVar3,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
         (pPVar4->_renderer != (PhaserScene_Renderer *)0x0)) {
        UVar8 = VectorUtils__ToVector3(pPVar4->_renderer->screenCenter,(void *)0x0);
        pVVar3 = GM_TypeInfo->statics->Core;
        if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pPVar4 = GameManager__get_scene(pVVar3,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
           ((pPVar4->_renderer != (PhaserScene_Renderer *)0x0 &&
            (pVVar3 = GM_TypeInfo->statics->Core,
            pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0)))) {
          fVar6 = pPVar4->_renderer->screenWidth;
          pPVar4 = GameManager__get_scene(pVVar3,(void *)0x0);
          if ((pPVar4 != (PhaserScene *)0x0) && (pPVar4->_renderer != (PhaserScene_Renderer *)0x0))
          {
            fVar7 = pPVar4->_renderer->screenHeight;
            (self->_bobMaxBounds).m_Center.x = UVar8.x;
            (self->_bobMaxBounds).m_Center.y = UVar8.y;
            (self->_bobMaxBounds).m_Center.z = UVar8.z;
            (self->_bobMaxBounds).m_Extents.z = 5000.0;
            (self->_bobMaxBounds).m_Extents.x = (fVar6 + fVar6) * 0.5;
            (self->_bobMaxBounds).m_Extents.y = (fVar7 + fVar7) * 0.5;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07649b44 VampireSurvivors.Objects.DamageNumberManager$$MakeBlitters
void DamageNumberManager__MakeBlitters(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  VampireSurvivors_Graphics_Blitters_Blitter **ppVVar2;
  
  if ((bRam000000000864f8e5 & 1) == 0) {
    bRam000000000864f8e5 = 1;
  }
  if (self->_blittersMade != false) {
    return;
  }
  if ((self->_numberSprites != (List_UnityEngine_Sprite *)0x0) &&
     (self_00 = List_object___get_Item(self->_numberSprites,0,_MI_List_Sprite__get_Item__),
     self_00 != (UnityEngine_Sprite *)0x0)) {
    atlasTexture = Sprite__get_texture(self_00,(void *)0x0);
    if (*(int *)&Blitter_TypeInfo->field_0xe4 == 0) {
    }
    pVVar1 = Blitter__CreateBlitter(0,atlasTexture,(void *)0x0);
    ppVVar2 = &self->_blitter;
    *ppVVar2 = pVVar1;
    write_barrier(ppVVar2,pVVar1);
    if (*ppVVar2 != (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) {
      Blitter__SetDepth(*ppVVar2,0x58ef,(void *)0x0);
      self->_blittersMade = true;
      return;
    }
  }
  throw_null();
}
//@@ 07649c1c VampireSurvivors.Objects.DamageNumberManager$$OnDestroy
void DamageNumberManager__OnDestroy(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  VampireSurvivors_Objects_DamageNumberManager **ppVVar1;
  void *pvVar2;
  void *extraout_x1;
  
  if ((bRam000000000864f8e3 & 1) == 0) {
    bRam000000000864f8e3 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  ppVVar1 = &GameManager_TypeInfo->statics->DamageNumberManager;
  *ppVVar1 = (VampireSurvivors_Objects_DamageNumberManager *)0x0;
  write_barrier(ppVVar1,0);
  pZVar3 = self->_signalBus;
  pvVar2 = (void *)object_new(_Action_UISignals_CreateDamageNumberSignal__TypeInfo);
  Action_UISignals_CreateDamageNumberSignal____ctor(pvVar2,self,(int)_MI_Spawn__,(void *)0x0);
  if (pZVar3 != (Zenject_SignalBus *)0x0) {
    SignalBus__Unsubscribe_UISignals_CreateDamageNumberSignal_
              (pZVar3,pvVar2,_MI_Unsubscribe_UISignals_CreateDamageNumberSignal___);
    pZVar3 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_UISignals_CreateSpecialDamageNumberSignal__TypeInfo);
    Action_UISignals_CreateSpecialDamageNumberSignal____ctor
              (pvVar2,self,(int)_MI_AddBobSpecial__,(void *)0x0);
    if (pZVar3 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_UISignals_CreateSpecialDamageNumberSignal_
                (pZVar3,pvVar2,_MI_Unsubscribe_UISignals_CreateSpecialDamageNumberSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07649d68 VampireSurvivors.Objects.DamageNumberManager$$LateUpdate
void DamageNumberManager__LateUpdate(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  List_VampireSurvivors_Objects_BobGroup *self_02;
  VampireSurvivors_Objects_BobGroup *self_03;
  void *extraout_x1;
  void *a2;
  void *a1_00;
  void *a2_00;
  void *in_x3;
  UnityEngine_Vector3 UVar5;
  
  if ((bRam000000000864f8e4 & 1) == 0) {
    bRam000000000864f8e4 = 1;
    a1 = extraout_x1;
  }
  if (self->_blittersMade == false) {
    return;
  }
  if (self->_session != (VampireSurvivors_Framework_GameSessionData *)0x0) {
    pVVar3 = self->_session->ActiveCharacter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if ((self->Count < self->_MaxAmount) && (0 < self->SpawnSpam)) {
      iVar4 = 0;
      do {
        num = Random__Range(0,0x3e0,(void *)0x0);
        if ((self->_session == (VampireSurvivors_Framework_GameSessionData *)0x0) ||
           (pVVar3 = self->_session->ActiveCharacter,
           pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
        goto LAB_07649f94;
        blitter = self->_blitter;
        self_00 = Component__get_transform((UnityEngine_Component *)pVVar3,(void *)0x0);
        if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_07649f94;
        UVar5 = Transform__get_position(self_00,(void *)0x0);
        DamageNumberManager__AddBob(self,blitter,num,(float)num,UVar5,UVar5.y,in_x3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < self->SpawnSpam);
    }
    self_01 = GM_TypeInfo->statics->Core;
    if (((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar2 = GameManager__get_scene(self_01,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
       (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
      UVar5 = VectorUtils__ToVector3(pPVar2->_renderer->screenCenter,(void *)0x0);
      (self->_bobMaxBounds).m_Center.x = UVar5.x;
      (self->_bobMaxBounds).m_Center.y = UVar5.y;
      (self->_bobMaxBounds).m_Center.z = UVar5.z;
      deltaTime = PauseSystem__get_DeltaTime((void *)0x0);
      self_02 = self->_groups;
      if (self_02 != (List_VampireSurvivors_Objects_BobGroup *)0x0) {
        iVar4 = 0;
        do {
          if (self_02->_size <= iVar4) {
            return;
          }
          a2_00 = _MI_List_BobGroup__get_Item__;
          self_03 = List_object___get_Item(self_02,iVar4,_MI_List_BobGroup__get_Item__);
          if (self_03 == (VampireSurvivors_Objects_BobGroup *)0x0) break;
          BobGroup__Update(self_03,deltaTime,a2);
          if (self_03->tweenState == 3) {
            BobGroup__RemoveBobs(self_03,self->_blitter,a2_00);
            BobGroup__Dispose(self_03,a1_00);
            if (self->_groups == (List_VampireSurvivors_Objects_BobGroup *)0x0) break;
            List_object___RemoveAt(self->_groups,iVar4,_MI_List_BobGroup__RemoveAt__);
            self->Count = self->Count + -1;
          }
          self_02 = self->_groups;
          iVar4 = iVar4 + 1;
        } while (self_02 != (List_VampireSurvivors_Objects_BobGroup *)0x0);
      }
    }
  }
LAB_07649f94:
  throw_null();
}
//@@ 07649f98 VampireSurvivors.Objects.DamageNumberManager$$AddBob
void DamageNumberManager__AddBob
               (VampireSurvivors_Objects_DamageNumberManager *self,
               VampireSurvivors_Graphics_Blitters_Blitter *blitter,int num,float rawDamage,
               UnityEngine_Vector3 worldPos,float growth,void *a6)
{
  UnityEngine_Color32 UVar2;
  uint uVar3;
  VampireSurvivors_Objects_BobGroup *self_00;
  void *pvVar5;
  List_VampireSurvivors_Objects_BobGroup *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  long lVar8;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 basePos;
  
  pvVar5 = (void *)(ulong)(uint)num;
  if ((bRam000000000864f8e6 & 1) == 0) {
    bRam000000000864f8e6 = 1;
  }
  iStack_64 = 0;
  if ((self->_blitter != (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) &&
     (pLVar6 = self->_blitter->_bobs, pLVar6 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0))
  {
    if ((16000 < pLVar6->_size) ||
       (bVar4 = Bounds__Contains(&self->_bobMaxBounds,worldPos,(void *)0x0), !bVar4)) {
      return;
    }
    a0 = BobGroup_TypeInfo;
    if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
    }
    self_00 = BobGroup__Create(a0);
    iVar1 = -0x80000000;
    if (rawDamage != INFINITY) {
      iVar1 = (int)rawDamage;
    }
    if (rawDamage < 0.0) {
      num = -iVar1;
    }
    if (*(int *)&DamageNumberManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = DamageNumberManager__SplitIntByDigitsReversed(num,&iStack_64,pvVar5);
    iVar1 = iStack_64;
    if (self_00 != (VampireSurvivors_Objects_BobGroup *)0x0) {
      self_00->_intCount = iStack_64;
      if (3.0 <= rawDamage) {
        if (10.0 <= rawDamage) {
          pUVar7 = &self->Color010;
        }
        else if (6.0 <= rawDamage) {
          pUVar7 = &self->Color006;
        }
        else {
          pUVar7 = &self->Color003;
        }
      }
      else if (0.0 <= rawDamage) {
        pUVar7 = &self->Color000;
      }
      else {
        pUVar7 = &self->ColorNeg;
      }
      UVar2 = *pUVar7;
      fVar11 = Random__Range(-0.15,0.15,(void *)0x0);
      fVar12 = Random__Range(0.0,0.3,(void *)0x0);
      fVar11 = worldPos.x + fVar11;
      fVar12 = worldPos.y + fVar12;
      uVar10 = (ulong)(iVar1 - 1U);
      if (-1 < (int)(iVar1 - 1U)) {
        if (pvVar5 == (void *)0x0) goto LAB_0764a294;
        do {
          if (*(uint *)((long)pvVar5 + 0x18) <= uVar10) {
            throw_range();
          }
          if ((self->_numberSprites == (List_UnityEngine_Sprite *)0x0) ||
             (sprite = List_object___get_Item
                                 (self->_numberSprites,*(int *)((long)pvVar5 + uVar10 * 4 + 0x20),
                                  _MI_List_Sprite__get_Item__),
             blitter == (VampireSurvivors_Graphics_Blitters_Blitter *)0x0)) goto LAB_0764a294;
          a2 = (void *)0x0;
          pos.y = fVar12;
          pos.x = fVar11;
          bob = Blitter__CreateBob(blitter,pos,sprite,(void *)0x0);
          if (bob == (VampireSurvivors_Graphics_Blitters_Bob *)0x0) goto LAB_0764a294;
          lVar8 = 0x20;
          do {
            *(UnityEngine_Color32 *)((long)bob->vertexData->items + lVar8 + -0x20) = UVar2;
            lVar8 = lVar8 + 0xc;
          } while (lVar8 != 0x50);
          BobGroup__AddBob(self_00,bob,a2);
          bVar4 = 0 < (long)uVar10;
          uVar10 = uVar10 - 1;
        } while (bVar4);
      }
      lVar8 = _MI_List_BobGroup__Add__;
      self_01 = self->_groups;
      if (self_01 != (List_VampireSurvivors_Objects_BobGroup *)0x0) {
        pAVar9 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar9 != (Array_VampireSurvivors_Objects_BobGroup *)0x0) {
          uVar3 = self_01->_size;
          if (uVar3 < (uint)pAVar9->length) {
            self_01->_size = uVar3 + 1;
            pAVar9->items[(int)uVar3] = self_00;
            write_barrier(pAVar9->items + (int)uVar3,self_00);
            pvVar5 = extraout_x1;
          }
          else {
            List_object___AddWithResize
                      (self_01,self_00,*(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70))
            ;
            pvVar5 = extraout_x1_00;
          }
          basePos.y = fVar12;
          basePos.x = fVar11;
          BobGroup__Start(self_00,basePos,2.0,pvVar5);
          self->Count = self->Count + 1;
          return;
        }
      }
    }
  }
LAB_0764a294:
  throw_null();
}
//@@ 0764a29c VampireSurvivors.Objects.DamageNumberManager$$Spawn
void DamageNumberManager__Spawn(VampireSurvivors_Objects_DamageNumberManager *self,int sig,void *a2)
{
  void *in_x3;
  UnityEngine_Vector3 worldPos;
  
  blitter = self->_blitter;
  num = DamageNumberManager__GetDamageValue(self,in_s3,(void *)(ulong)(uint)sig);
  worldPos.y = (float)in_s1;
  worldPos.x = (float)in_s0;
  worldPos.z = in_s2;
  DamageNumberManager__AddBob(self,blitter,num,in_s3,worldPos,in_s4,in_x3);
  return;
}
//@@ 0764a2fc VampireSurvivors.Objects.DamageNumberManager$$GetDamageValue
int DamageNumberManager__GetDamageValue
              (VampireSurvivors_Objects_DamageNumberManager *self,float rawDamage,void *a2)
{
  void *extraout_x1;
  
  if ((bRam000000000864f8ea & 1) == 0) {
    bRam000000000864f8ea = 1;
    a2 = extraout_x1;
  }
  if (self->RANDOMS != (List_float *)0x0) {
    fVar2 = List_float___get_Item(self->RANDOMS,self->INDEX % 500,_MI_List_float__get_Item__);
    iVar1 = *(int *)&Math_TypeInfo->field_0xe4;
    self->INDEX = self->INDEX + 1;
    if (iVar1 == 0) {
    }
    iVar1 = -0x80000000;
    if (rawDamage != INFINITY) {
      iVar1 = (int)rawDamage;
    }
    iVar1 = Math__Max(1,iVar1,(void *)0x0);
    fVar2 = (fVar2 + (float)iVar1) * 10.0;
    iVar1 = -0x80000000;
    if (fVar2 != INFINITY) {
      iVar1 = (int)fVar2;
    }
    return iVar1;
  }
  throw_null(0,a2);
}
//@@ 0764a3fc VampireSurvivors.Objects.DamageNumberManager$$SplitIntByDigitsReversed
void * DamageNumberManager__SplitIntByDigitsReversed(int number,void *numDigits,void *a2)
{
  uint uVar2;
  
  if ((bRam000000000864f8e9 & 1) == 0) {
    bRam000000000864f8e9 = 1;
  }
  pVVar3 = DamageNumberManager_TypeInfo;
  *(undefined4 *)numDigits = 0;
  if (0 < number) {
    do {
      if (*(int *)&pVVar3->field_0xe4 == 0) {
        pVVar3 = DamageNumberManager_TypeInfo;
      }
      uVar2 = *(uint *)numDigits;
      pAVar4 = pVVar3->statics->digitsArray;
      *(uint *)numDigits = uVar2 + 1;
      if (pAVar4 == (Array_int *)0x0) goto LAB_0764a508;
      if ((uint)pAVar4->length <= uVar2) goto LAB_0764a50c;
      pAVar4->items[(int)uVar2] = (uint)number % 10;
      bVar1 = 9 < (uint)number;
      number = (uint)number / 10;
    } while (bVar1);
    if (*(int *)numDigits != 0) goto LAB_0764a4e0;
  }
  if (*(int *)&pVVar3->field_0xe4 == 0) {
    pVVar3 = DamageNumberManager_TypeInfo;
  }
  pAVar4 = pVVar3->statics->digitsArray;
  if (pAVar4 == (Array_int *)0x0) {
LAB_0764a508:
    throw_null();
  }
  if (pAVar4->length == 0) {
LAB_0764a50c:
    throw_range();
  }
  pAVar4->items[0] = 0;
  *(undefined4 *)numDigits = 1;
LAB_0764a4e0:
  if (*(int *)&pVVar3->field_0xe4 == 0) {
    pVVar3 = DamageNumberManager_TypeInfo;
  }
  return pVVar3->statics->digitsArray;
}
//@@ 0764a510 VampireSurvivors.Objects.DamageNumberManager$$GetDamageColour
UnityEngine_Color32
DamageNumberManager__GetDamageColour
          (VampireSurvivors_Objects_DamageNumberManager *self,float rawDamage,void *a2)
{
  
  if (3.0 <= rawDamage) {
    if (10.0 <= rawDamage) {
      pUVar1 = &self->Color010;
    }
    else if (6.0 <= rawDamage) {
      pUVar1 = &self->Color006;
    }
    else {
      pUVar1 = &self->Color003;
    }
  }
  else {
    pUVar1 = &self->ColorNeg;
    if (0.0 <= rawDamage) {
      pUVar1 = &self->Color000;
    }
  }
  return *pUVar1;
}
//@@ 0764a564 VampireSurvivors.Objects.DamageNumberManager$$AddBobSpecial
void DamageNumberManager__AddBobSpecial
               (VampireSurvivors_Objects_DamageNumberManager *self,int sig,void *a2)
{
  uint uVar2;
  VampireSurvivors_Objects_BobGroup *self_00;
  void *pvVar6;
  List_VampireSurvivors_Objects_BobGroup *self_01;
  void *a2_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2_01;
  long lVar10;
  VampireSurvivors_Graphics_Blitters_Blitter *self_02;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 basePos;
  
  pUVar7 = (UnityEngine_Vector3 *)(ulong)(uint)sig;
  if ((bRam000000000864f8e7 & 1) == 0) {
    bRam000000000864f8e7 = 1;
  }
  iStack_64 = 0;
  if ((self->_blitter == (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) ||
     (pLVar8 = self->_blitter->_bobs, pLVar8 == (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0))
  goto LAB_0764a8a8;
  if (pLVar8->_size < 0x3e81) {
    fVar14 = pUVar7->x;
    fVar15 = pUVar7->y;
    bVar4 = Bounds__Contains(&self->_bobMaxBounds,*pUVar7,(void *)0x0);
    if (bVar4) {
      fVar1 = pUVar7[1].x;
      if (((uint)pUVar7[2].z & 1) == 0) {
        fVar5 = fVar1;
        if (((uint)pUVar7[2].z & 0x100) == 0) {
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          a2 = (void *)0x0;
          fVar5 = (float)Math__Max(1,(int)fVar1,(void *)0x0);
        }
      }
      else {
        fVar5 = (float)DamageNumberManager__GetDamageValue(self,(float)(int)fVar1,a2_00);
      }
      a0 = BobGroup_TypeInfo;
      if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
      }
      self_00 = BobGroup__Create(a0);
      if ((int)pUVar7[1].x < 0) {
        fVar5 = (float)-(int)fVar1;
      }
      if (*(int *)&DamageNumberManager_TypeInfo->field_0xe4 == 0) {
      }
      pvVar6 = DamageNumberManager__SplitIntByDigitsReversed((int)fVar5,&iStack_64,a2);
      iVar3 = iStack_64;
      if (self_00 != (VampireSurvivors_Objects_BobGroup *)0x0) {
        self_00->_intCount = iStack_64;
        if (((uint)pUVar7[1].z & 1) == 0) {
          if ((int)fVar1 < 3) {
            if ((int)fVar1 < 0) {
              pUVar9 = (UnityEngine_Vector3 *)&self->ColorNeg;
            }
            else {
              pUVar9 = (UnityEngine_Vector3 *)&self->Color000;
            }
          }
          else if ((uint)fVar1 < 10) {
            if ((uint)fVar1 < 6) {
              pUVar9 = (UnityEngine_Vector3 *)&self->Color003;
            }
            else {
              pUVar9 = (UnityEngine_Vector3 *)&self->Color006;
            }
          }
          else {
            pUVar9 = (UnityEngine_Vector3 *)&self->Color010;
          }
        }
        else {
          pUVar9 = pUVar7 + 2;
        }
        fVar1 = pUVar9->x;
        fVar5 = Random__Range(-0.15,0.15,(void *)0x0);
        fVar13 = Random__Range(0.0,0.3,(void *)0x0);
        fVar14 = fVar14 + fVar5;
        fVar15 = fVar15 + fVar13;
        uVar12 = (ulong)(iVar3 - 1U);
        if (-1 < (int)(iVar3 - 1U)) {
          if (pvVar6 == (void *)0x0) goto LAB_0764a8a8;
          do {
            if (*(uint *)((long)pvVar6 + 0x18) <= uVar12) {
              throw_range();
            }
            if (self->_numberSprites == (List_UnityEngine_Sprite *)0x0) goto LAB_0764a8a8;
            self_02 = self->_blitter;
            sprite = List_object___get_Item
                               (self->_numberSprites,*(int *)((long)pvVar6 + uVar12 * 4 + 0x20),
                                _MI_List_Sprite__get_Item__);
            if (self_02 == (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) goto LAB_0764a8a8;
            a2_01 = (void *)0x0;
            pos.y = fVar15;
            pos.x = fVar14;
            bob = Blitter__CreateBob(self_02,pos,sprite,(void *)0x0);
            if (bob == (VampireSurvivors_Graphics_Blitters_Bob *)0x0) goto LAB_0764a8a8;
            lVar10 = 0x20;
            do {
              *(float *)((long)bob->vertexData->items + lVar10 + -0x20) = fVar1;
              lVar10 = lVar10 + 0xc;
            } while (lVar10 != 0x50);
            BobGroup__AddBob(self_00,bob,a2_01);
            bVar4 = 0 < (long)uVar12;
            uVar12 = uVar12 - 1;
          } while (bVar4);
        }
        lVar10 = _MI_List_BobGroup__Add__;
        self_01 = self->_groups;
        if (self_01 != (List_VampireSurvivors_Objects_BobGroup *)0x0) {
          pAVar11 = self_01->_items;
          self_01->_version = self_01->_version + 1;
          if (pAVar11 != (Array_VampireSurvivors_Objects_BobGroup *)0x0) {
            uVar2 = self_01->_size;
            if (uVar2 < (uint)pAVar11->length) {
              self_01->_size = uVar2 + 1;
              pAVar11->items[(int)uVar2] = self_00;
              write_barrier(pAVar11->items + (int)uVar2,self_00);
              pvVar6 = extraout_x1;
            }
            else {
              List_object___AddWithResize
                        (self_01,self_00,
                         *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              pvVar6 = extraout_x1_00;
            }
            basePos.y = fVar15;
            basePos.x = fVar14;
            BobGroup__Start(self_00,basePos,pUVar7[1].y,pvVar6);
            self->Count = self->Count + 1;
            return;
          }
        }
      }
LAB_0764a8a8:
      throw_null();
    }
  }
  return;
}
//@@ 0764a8b0 VampireSurvivors.Objects.DamageNumberManager$$AddBob_Number1
void DamageNumberManager__AddBob_Number1
               (VampireSurvivors_Objects_DamageNumberManager *self,UnityEngine_Vector3 worldPos,
               void *a2)
{
  UnityEngine_Color32 UVar1;
  uint uVar2;
  VampireSurvivors_Objects_BobGroup *self_00;
  List_VampireSurvivors_Objects_BobGroup *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar4;
  long lVar6;
  VampireSurvivors_Graphics_Blitters_Blitter *self_02;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 basePos;
  
  if ((bRam000000000864f8e8 & 1) == 0) {
    bRam000000000864f8e8 = 1;
  }
  if ((self->_blitter != (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) &&
     (pLVar5 = self->_blitter->_bobs, pLVar5 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0))
  {
    if ((16000 < pLVar5->_size) ||
       (bVar3 = Bounds__Contains(&self->_bobMaxBounds,worldPos,(void *)0x0), !bVar3)) {
      return;
    }
    a0 = BobGroup_TypeInfo;
    if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
    }
    self_00 = BobGroup__Create(a0);
    if (self_00 != (VampireSurvivors_Objects_BobGroup *)0x0) {
      self_00->_intCount = 1;
      UVar1 = self->Color000;
      fVar8 = Random__Range(-0.15,0.15,(void *)0x0);
      fVar9 = Random__Range(0.0,0.3,(void *)0x0);
      if (self->_numberSprites != (List_UnityEngine_Sprite *)0x0) {
        self_02 = self->_blitter;
        sprite = List_object___get_Item(self->_numberSprites,1,_MI_List_Sprite__get_Item__);
        if (self_02 != (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) {
          fVar8 = worldPos.x + fVar8;
          fVar9 = worldPos.y + fVar9;
          pvVar4 = (void *)0x0;
          pos.y = fVar9;
          pos.x = fVar8;
          bob = Blitter__CreateBob(self_02,pos,sprite,(void *)0x0);
          if (bob != (VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
            lVar6 = 0x20;
            do {
              *(UnityEngine_Color32 *)((long)bob->vertexData->items + lVar6 + -0x20) = UVar1;
              lVar6 = lVar6 + 0xc;
            } while (lVar6 != 0x50);
            BobGroup__AddBob(self_00,bob,pvVar4);
            lVar6 = _MI_List_BobGroup__Add__;
            self_01 = self->_groups;
            if (self_01 != (List_VampireSurvivors_Objects_BobGroup *)0x0) {
              pAVar7 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar7 != (Array_VampireSurvivors_Objects_BobGroup *)0x0) {
                uVar2 = self_01->_size;
                if (uVar2 < (uint)pAVar7->length) {
                  self_01->_size = uVar2 + 1;
                  pAVar7->items[(int)uVar2] = self_00;
                  write_barrier(pAVar7->items + (int)uVar2,self_00);
                  pvVar4 = extraout_x1;
                }
                else {
                  List_object___AddWithResize
                            (self_01,self_00,
                             *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                  pvVar4 = extraout_x1_00;
                }
                basePos.y = fVar9;
                basePos.x = fVar8;
                BobGroup__Start(self_00,basePos,1.0,pvVar4);
                self->Count = self->Count + 1;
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
//@@ 0764aacc VampireSurvivors.Objects.DamageNumberManager$$.ctor
void DamageNumberManager___ctor(VampireSurvivors_Objects_DamageNumberManager *self,void *a1)
{
  uint uVar2;
  List_UnityEngine_Sprite *self_00;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_01;
  List_VampireSurvivors_Objects_BobGroup *self_02;
  void *extraout_x1;
  
  if ((bRam000000000864f8eb & 1) == 0) {
    bRam000000000864f8eb = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_UnityEngine_Sprite *)object_new(_List_Sprite__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_Sprite___ctor__);
  self->_numberSprites = self_00;
  write_barrier(&self->_numberSprites,self_00);
  uVar1 = _List_float__TypeInfo;
  self->_MaxAmount = 1000;
  self->SpawnSpam = 10;
  pLVar3 = (List_float *)object_new(uVar1);
  List_float____ctor(pLVar3,_MI_List_float___ctor__);
  self->RANDOMS = pLVar3;
  write_barrier(&self->RANDOMS,pLVar3);
  pLVar3 = (List_float *)object_new(_List_float__TypeInfo);
  List_float____ctor(pLVar3,_MI_List_float___ctor__);
  self->RANDOMSY = pLVar3;
  write_barrier(&self->RANDOMSY,pLVar3);
  self_01 = (List_VampireSurvivors_Graphics_Blitters_Bob *)object_new(_List_Bob__TypeInfo);
  List_object____ctor(self_01,_MI_List_Bob___ctor__);
  self->_bobs = self_01;
  write_barrier(&self->_bobs,self_01);
  self_02 = (List_VampireSurvivors_Objects_BobGroup *)object_new(_List_BobGroup__TypeInfo);
  List_object____ctor(self_02,_MI_List_BobGroup___ctor__);
  self->_groups = self_02;
  write_barrier(&self->_groups,self_02);
  name = _STR__UpdateGroup_;
  (self->_white).r = 0xff;
  (self->_white).g = 0xff;
  (self->_white).b = 0xff;
  (self->_white).a = 0xff;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(name,1,0,0,(void *)0x0);
  (self->updateBobMarker).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(_STR__DeleteBobs_,1,0,0,(void *)0x0);
  (self->deleteBobsMarker).m_Ptr.m_value = (void *)(ulong)uVar2;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}
//@@ 0764acf0 VampireSurvivors.Objects.DamageNumberManager$$.cctor
void DamageNumberManager___cctor(void *a0)
{
  
  if ((bRam000000000864f8ec & 1) == 0) {
    bRam000000000864f8ec = 1;
  }
  pAVar1 = (Array_int *)func_0x03688194(_int___TypeInfo,0x10);
  DamageNumberManager_TypeInfo->statics->digitsArray = pAVar1;
  write_barrier(DamageNumberManager_TypeInfo->statics,pAVar1);
  return;
}
