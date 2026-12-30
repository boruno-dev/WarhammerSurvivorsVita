//@@ 0750caec VampireSurvivors.Graphics.Blitters.Bob$$GetVertexData

BobVertexData * Bob__GetVertexData(VampireSurvivors_Graphics_Blitters_Bob *self,int id,void *a2)

{
  return self->vertexData->items + id;
}


//@@ 0750cb04 VampireSurvivors.Graphics.Blitters.Bob$$get_Position

Unity_Mathematics_float2 Bob__get_Position(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  return self->_position;
}


//@@ 0750cb0c VampireSurvivors.Graphics.Blitters.Bob$$set_Position

void Bob__set_Position(VampireSurvivors_Graphics_Blitters_Bob *self,Unity_Mathematics_float2 value,
                      void *a2)

{
  (self->_position).x = value.x;
  (self->_position).y = value.y;
  return;
}


//@@ 0750cb14 VampireSurvivors.Graphics.Blitters.Bob$$get_Scale

Unity_Mathematics_float2 Bob__get_Scale(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  return self->_scale;
}


//@@ 0750cb1c VampireSurvivors.Graphics.Blitters.Bob$$set_Scale

void Bob__set_Scale(VampireSurvivors_Graphics_Blitters_Bob *self,Unity_Mathematics_float2 value,
                   void *a2)

{
  (self->_scale).x = value.x;
  (self->_scale).y = value.y;
  return;
}


//@@ 0750cb24 VampireSurvivors.Graphics.Blitters.Bob$$get_Sprite

UnityEngine_Sprite * Bob__get_Sprite(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  return self->_sprite;
}


//@@ 0750cb2c VampireSurvivors.Graphics.Blitters.Bob$$get_BobData

VampireSurvivors_Graphics_Blitters_BobData *
Bob__get_BobData(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  return self->_bobData;
}


//@@ 0750cb34 VampireSurvivors.Graphics.Blitters.Bob$$set_BobData

void Bob__set_BobData(VampireSurvivors_Graphics_Blitters_Bob *self,
                     VampireSurvivors_Graphics_Blitters_BobData *value,void *a2)

{
  self->_bobData = value;
  write_barrier();
  return;
}


//@@ 0750cb3c VampireSurvivors.Graphics.Blitters.Bob$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bob___ctor(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  Array_BobVertexData *pAVar1;
  VampireSurvivors_Graphics_Blitters_BobData *self_00;
  
  if ((bRam000000000864ef88 & 1) == 0) {
    init_metadata(&BobData_TypeInfo);
    init_metadata(&BobVertexData___TypeInfo);
    bRam000000000864ef88 = 1;
  }
  pAVar1 = (Array_BobVertexData *)func_0x03688194(_BobVertexData___TypeInfo,4);
  self->vertexData = pAVar1;
  write_barrier();
  self_00 = (VampireSurvivors_Graphics_Blitters_BobData *)object_new(BobData_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  self->_bobData = self_00;
  write_barrier(&self->_bobData,self_00);
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 0750cbe8 VampireSurvivors.Graphics.Blitters.Bob$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bob__Reset(VampireSurvivors_Graphics_Blitters_Bob *self,UnityEngine_Vector2 position,
               UnityEngine_Sprite *sprite,UnityEngine_Color32 tint1,UnityEngine_Color32 tint2,
               UnityEngine_Color32 tint3,UnityEngine_Color32 tint4,void *a7)

{
  bool bVar1;
  VampireSurvivors_Graphics_Blitters_BobData *pVVar2;
  UnityEngine_Sprite *pUVar3;
  UnityEngine_Sprite **ppUVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector2 v;
  UnityEngine_Rect UVar7;
  
  if ((bRam000000000864ef89 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864ef89 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)sprite,(void *)0x0);
  pVVar2 = self->_bobData;
  self->_disposed = false;
  if (!bVar1) {
    sprite = (UnityEngine_Sprite *)0x0;
  }
  if (pVVar2 == (VampireSurvivors_Graphics_Blitters_BobData *)0x0) {
LAB_0750cca8:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pVVar2->Bounce = 0.0;
  pVVar2->Right = 0.0;
  pVVar2->Vx = 0.0;
  pVVar2->Vy = 0.0;
  pVVar2->Bottom = 0.0;
  pVVar2->ID = 0;
  pVVar2->Left = 0.0;
  pVVar2->Top = 0.0;
  UVar6 = float2__op_Implicit(position,(void *)0x0);
  ppUVar4 = &self->_sprite;
  pUVar3 = *ppUVar4;
  (self->_position).x = UVar6.x;
  (self->_position).y = UVar6.y;
  if (sprite == pUVar3) {
    if (sprite == (UnityEngine_Sprite *)0x0) {
      (self->spriteRect).m_Width = 1.0;
      (self->spriteRect).m_Height = 1.0;
      (self->spriteRect).m_XMin = 0.0;
      (self->spriteRect).m_YMin = 0.0;
      (self->halfSize).x = 0.01;
      (self->halfSize).y = 0.01;
      goto LAB_0750ccfc;
    }
  }
  else if (sprite == (UnityEngine_Sprite *)0x0) goto LAB_0750cca8;
  UVar7 = Sprite__get_rect(sprite,(void *)0x0);
  (self->spriteRect).m_XMin = UVar7.m_XMin;
  (self->spriteRect).m_YMin = UVar7.m_YMin;
  (self->spriteRect).m_Width = UVar7.m_Width;
  (self->spriteRect).m_Height = UVar7.m_Height;
  fVar5 = Sprite__get_pixelsPerUnit(sprite,(void *)0x0);
  fVar5 = (1.0 / fVar5) * 0.5;
  v.x = UVar7.m_Width * fVar5;
  v.y = UVar7.m_Height * fVar5;
  UVar6 = float2__op_Implicit(v,(void *)0x0);
  self->halfSize = UVar6;
LAB_0750ccfc:
  *ppUVar4 = sprite;
  write_barrier(ppUVar4,sprite);
  if (cRam000000000862ede5 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862ede5 = '\x01';
  }
  UVar6 = float2__op_Implicit(*(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8),
                              (void *)0x0);
  self->_scale = UVar6;
  func_0x0750f578(self,0);
  self->vertexData->items[0].color = tint1;
  self->vertexData->items[1].color = tint2;
  self->vertexData->items[2].color = tint3;
  self->vertexData->items[3].color = tint4;
  return;
}


//@@ 0750cdc0 VampireSurvivors.Graphics.Blitters.Bob$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bob___ctor(VampireSurvivors_Graphics_Blitters_Bob *self,UnityEngine_Vector2 position,
               UnityEngine_Sprite *sprite,UnityEngine_Color32 tint1,UnityEngine_Color32 tint2,
               UnityEngine_Color32 tint3,UnityEngine_Color32 tint4,void *a7)

{
  Array_BobVertexData *pAVar1;
  VampireSurvivors_Graphics_Blitters_BobData *self_00;
  
  if ((bRam000000000864ef8a & 1) == 0) {
    init_metadata(&BobData_TypeInfo);
    init_metadata(&BobVertexData___TypeInfo);
    bRam000000000864ef8a = 1;
  }
  pAVar1 = (Array_BobVertexData *)func_0x03688194(_BobVertexData___TypeInfo,4);
  self->vertexData = pAVar1;
  write_barrier();
  self_00 = (VampireSurvivors_Graphics_Blitters_BobData *)object_new(BobData_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  self->_bobData = self_00;
  write_barrier(&self->_bobData,self_00);
  Object___ctor(self,(void *)0x0);
  Bob__Reset(self,position,sprite,tint1,tint2,tint3,tint4,a7);
  return;
}


//@@ 0750cebc VampireSurvivors.Graphics.Blitters.Bob$$Create

VampireSurvivors_Graphics_Blitters_Bob *
Bob__Create(UnityEngine_Vector2 position,UnityEngine_Sprite *sprite,void *a2)

{
  UnityEngine_Color32 UVar1;
  VampireSurvivors_Graphics_Blitters_Bob *pVVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  
  if ((bRam000000000864ef8b & 1) == 0) {
    init_metadata(&Bob_TypeInfo);
    bRam000000000864ef8b = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Bob_TypeInfo,a2);
    a2 = extraout_x1_00;
  }
  UVar1 = Bob_TypeInfo->statics->_white;
  if (cRam000000000864efb8 == '\0') {
    init_metadata(&Bob_TypeInfo);
    cRam000000000864efb8 = '\x01';
    a2 = extraout_x1_01;
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Bob_TypeInfo,a2);
  }
  pVVar2 = (VampireSurvivors_Graphics_Blitters_Bob *)
           func_0x0750f690(position.x,position.y,sprite,UVar1,UVar1,UVar1,UVar1,0);
  return pVVar2;
}


//@@ 0750cf7c VampireSurvivors.Graphics.Blitters.Bob$$Create

VampireSurvivors_Graphics_Blitters_Bob *
Bob__Create(UnityEngine_Vector2 position,UnityEngine_Sprite *sprite,UnityEngine_Color32 tint,
           void *a3)

{
  VampireSurvivors_Graphics_Blitters_Bob *pVVar1;
  
  if ((bRam000000000864ef8c & 1) == 0) {
    init_metadata(&Bob_TypeInfo);
    bRam000000000864ef8c = 1;
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pVVar1 = (VampireSurvivors_Graphics_Blitters_Bob *)
           func_0x0750f690(position.x,position.y,sprite,tint,tint,tint,tint,0);
  return pVVar1;
}


//@@ 0750d008 VampireSurvivors.Graphics.Blitters.Bob$$Create

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Graphics_Blitters_Bob *
Bob__Create(UnityEngine_Vector2 position,UnityEngine_Sprite *sprite,UnityEngine_Color32 tint1,
           UnityEngine_Color32 tint2,UnityEngine_Color32 tint3,UnityEngine_Color32 tint4,void *a6)

{
  System_String *message;
  VampireSurvivors_Graphics_Blitters_Bob *self;
  void *in_x6;
  void *pvVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined4 uStack_54;
  
  if ((bRam000000000864ef8d & 1) == 0) {
    init_metadata(&Bob_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Stack_Bob__Pop__);
    init_metadata(&MI_Stack_Bob__Push__);
    init_metadata(&MI_Stack_Bob__get_Count__);
    init_metadata(&STR__Grow_bobs_by__0__);
    bRam000000000864ef8d = 1;
  }
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar1 = Bob_TypeInfo->statics->emptyBobs;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((long)pvVar1 + 0x18) == 0) {
      uStack_54 = 0x100;
      pvVar1 = (void *)func_0x0368822c(uRam0000000008653270,&uStack_54);
      message = String__Format(_STR__Grow_bobs_by__0__,pvVar1,(void *)0x0);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Debug_TypeInfo);
      }
      Debug__Log(message,(void *)0x0);
      iVar2 = 0x100;
      do {
        if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pvVar1 = Bob_TypeInfo->statics->emptyBobs;
        auVar3 = object_new();
        Bob___ctor(auVar3._0_8_,auVar3._8_8_);
        if (pvVar1 == (void *)0x0) goto LAB_0750d1fc;
        Stack_object___Push(pvVar1,auVar3._0_8_,_MI_Stack_Bob__Push__);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar1 = Bob_TypeInfo->statics->emptyBobs;
    if ((pvVar1 != (void *)0x0) &&
       (self = Stack_object___Pop(pvVar1,_MI_Stack_Bob__Pop__),
       self != (VampireSurvivors_Graphics_Blitters_Bob *)0x0)) {
      Bob__Reset(self,position,sprite,tint1,tint2,tint3,tint4,in_x6);
      return self;
    }
  }
LAB_0750d1fc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750d200 VampireSurvivors.Graphics.Blitters.Bob$$LoadUVs

void Bob__LoadUVs(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  bool bVar1;
  UnityEngine_Texture2D *self_00;
  void *extraout_x1;
  Array_BobVertexData *pAVar2;
  UnityEngine_Sprite *x;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  
  if ((bRam000000000864ef8e & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864ef8e = 1;
    a1 = extraout_x1;
  }
  x = self->_sprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (self->_sprite != (UnityEngine_Sprite *)0x0) {
    fVar7 = (self->spriteRect).m_XMin;
    fVar5 = (self->spriteRect).m_YMin;
    fVar8 = (self->spriteRect).m_Width;
    fVar6 = (self->spriteRect).m_Height;
    self_00 = Sprite__get_texture(self->_sprite,(void *)0x0);
    if (self_00 != (UnityEngine_Texture2D *)0x0) {
      UVar9 = Texture__get_texelSize((UnityEngine_Texture *)self_00,(void *)0x0);
      pAVar2 = self->vertexData;
      if (pAVar2 != (Array_BobVertexData *)0x0) {
        if (pAVar2->length != 0) {
          fVar3 = fVar7 * UVar9.x;
          fVar4 = fVar5 * UVar9.y;
          pAVar2->items[0].uv.x = fVar3;
          pAVar2->items[0].uv.y = fVar4;
          pAVar2 = self->vertexData;
          if (pAVar2 == (Array_BobVertexData *)0x0) goto LAB_0750d310;
          if ((pAVar2->length & 0xfffffffeU) != 0) {
            fVar7 = (fVar7 + fVar8) * UVar9.x;
            pAVar2->items[1].uv.x = fVar7;
            pAVar2->items[1].uv.y = fVar4;
            pAVar2 = self->vertexData;
            if (pAVar2 == (Array_BobVertexData *)0x0) goto LAB_0750d310;
            if (2 < (uint)pAVar2->length) {
              fVar5 = (fVar5 + fVar6) * UVar9.y;
              pAVar2->items[2].uv.x = fVar3;
              pAVar2->items[2].uv.y = fVar5;
              pAVar2 = self->vertexData;
              if (pAVar2 == (Array_BobVertexData *)0x0) goto LAB_0750d310;
              if ((pAVar2->length & 0xfffffffcU) != 0) {
                pAVar2->items[3].uv.x = fVar7;
                pAVar2->items[3].uv.y = fVar5;
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
    }
  }
LAB_0750d310:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0750d318 VampireSurvivors.Graphics.Blitters.Bob$$SetAlpha

void Bob__SetAlpha(VampireSurvivors_Graphics_Blitters_Bob *self,float alpha,void *a2)

{
  long lVar1;
  
  lVar1 = 0x23;
  do {
    *(char *)((long)self->vertexData->items + lVar1 + -0x20) = (char)(int)(alpha * 255.0);
    lVar1 = lVar1 + 0xc;
  } while (lVar1 != 0x53);
  return;
}


//@@ 0750d34c VampireSurvivors.Graphics.Blitters.Bob$$SetAlpha

void Bob__SetAlpha(VampireSurvivors_Graphics_Blitters_Bob *self,float alpha,int vertIndex,void *a3)

{
  self->vertexData->items[vertIndex].color.a = (byte)(int)(alpha * 255.0);
  return;
}


//@@ 0750d378 VampireSurvivors.Graphics.Blitters.Bob$$SetTint

void Bob__SetTint(VampireSurvivors_Graphics_Blitters_Bob *self,UnityEngine_Color32 tint,void *a2)

{
  long lVar1;
  
  lVar1 = 0x20;
  do {
    *(UnityEngine_Color32 *)((long)self->vertexData->items + lVar1 + -0x20) = tint;
    lVar1 = lVar1 + 0xc;
  } while (lVar1 != 0x50);
  return;
}


//@@ 0750d394 VampireSurvivors.Graphics.Blitters.Bob$$SetTint

void Bob__SetTint(VampireSurvivors_Graphics_Blitters_Bob *self,UnityEngine_Color32 tint1,
                 UnityEngine_Color32 tint2,UnityEngine_Color32 tint3,UnityEngine_Color32 tint4,
                 void *a5)

{
  self->vertexData->items[0].color = tint1;
  self->vertexData->items[1].color = tint2;
  self->vertexData->items[2].color = tint3;
  self->vertexData->items[3].color = tint4;
  return;
}


//@@ 0750d3b8 VampireSurvivors.Graphics.Blitters.Bob$$SetTint

void Bob__SetTint(VampireSurvivors_Graphics_Blitters_Bob *self,UnityEngine_Color32 tint,
                 int vertIndex,void *a3)

{
  self->vertexData->items[vertIndex].color = tint;
  return;
}


//@@ 0750d3d0 VampireSurvivors.Graphics.Blitters.Bob$$GetTint

UnityEngine_Color32 Bob__GetTint(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  return self->vertexData->items[0].color;
}


//@@ 0750d3dc VampireSurvivors.Graphics.Blitters.Bob$$GetAlpha

float Bob__GetAlpha(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf((uint)self->vertexData->items[0].color.a);
  return fVar1;
}


//@@ 0750d3ec VampireSurvivors.Graphics.Blitters.Bob$$GetTint

UnityEngine_Color32
Bob__GetTint(VampireSurvivors_Graphics_Blitters_Bob *self,int vertIndex,void *a2)

{
  return self->vertexData->items[vertIndex].color;
}


//@@ 0750d404 VampireSurvivors.Graphics.Blitters.Bob$$Dispose

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bob__Dispose(VampireSurvivors_Graphics_Blitters_Bob *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864ef8f & 1) == 0) {
    init_metadata(&Bob_TypeInfo);
    init_metadata(&MI_Stack_Bob__Push__);
    bRam000000000864ef8f = 1;
    a1 = extraout_x1;
  }
  if (self->_disposed != false) {
    return;
  }
  self->_disposed = true;
  if (*(int *)&Bob_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Bob_TypeInfo,a1);
  }
  Stack_object___Push(Bob_TypeInfo->statics->emptyBobs,self,_MI_Stack_Bob__Push__);
  return;
}


//@@ 0750d498 VampireSurvivors.Graphics.Blitters.Bob$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bob___cctor(void *a0)

{
  void *self;
  VampireSurvivors_Graphics_Blitters_Bob_static *pVVar1;
  
  if ((bRam000000000864ef90 & 1) == 0) {
    init_metadata(&Bob_TypeInfo);
    init_metadata(&MI_Stack_Bob___ctor__);
    init_metadata(&Stack_Bob__TypeInfo);
    bRam000000000864ef90 = 1;
  }
  self = (void *)object_new(_Stack_Bob__TypeInfo);
  Stack_object____ctor(self,0x200,_MI_Stack_Bob___ctor__);
  Bob_TypeInfo->statics->emptyBobs = self;
  write_barrier(Bob_TypeInfo->statics,self);
  pVVar1 = Bob_TypeInfo->statics;
  (pVVar1->_white).r = 0xff;
  (pVVar1->_white).g = 0xff;
  (pVVar1->_white).b = 0xff;
  (pVVar1->_white).a = 0xff;
  return;
}


//@@ 07647e28 VampireSurvivors.Objects.BobGroup$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup___ctor(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  undefined8 uVar1;
  char cVar2;
  List_float *pLVar3;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  long lVar4;
  undefined8 uVar6;
  UnityEngine_Vector2 UVar7;
  float fVar5;
  float fVar8;
  
  if ((bRam000000000864f8d0 & 1) == 0) {
    init_metadata(&MI_List_Bob___ctor__);
    init_metadata(&MI_List_float___ctor__);
    init_metadata(&List_float__TypeInfo);
    init_metadata(&List_Bob__TypeInfo);
    bRam000000000864f8d0 = 1;
  }
  Object___ctor(self,(void *)0x0);
  (self->_basePosition).x = 0.0;
  (self->_basePosition).y = 0.0;
  (self->_raisedPosition).x = 0.0;
  (self->_raisedPosition).y = 0.0;
  if (cRam000000000862ed10 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  cVar2 = cRam000000000862eddc;
  lVar4 = _Vector3_TypeInfo;
  self->_baseScale = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  if (cVar2 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862eddc = '\x01';
    lVar4 = _Vector3_TypeInfo;
  }
  uVar1 = _List_float__TypeInfo;
  uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xc);
  (self->_currentScale).x = 0.0;
  (self->_currentScale).y = 0.0;
  self->_progress = 0.0;
  self->_currentTime = 0.0;
  self->_targetTime = 0.0;
  fVar5 = (float)uVar6;
  fVar8 = (float)((ulong)uVar6 >> 0x20);
  UVar7.x = fVar5 + fVar5;
  UVar7.y = fVar8 + fVar8;
  self->_hideDuration = 0.65;
  self->_intCount = 0;
  self->_showDuration = 0.3;
  self->_holdDuration = 0.01;
  self->_characterWidth = 0.0;
  self->_raisedScale = UVar7;
  pLVar3 = (List_float *)object_new(uVar1);
  List_float____ctor(pLVar3,0x20,_MI_List_float___ctor__);
  self->_baseXPositions = pLVar3;
  write_barrier(&self->_baseXPositions,pLVar3);
  pLVar3 = (List_float *)object_new(_List_float__TypeInfo);
  List_float____ctor(pLVar3,0x20,_MI_List_float___ctor__);
  self->_xDifferences = pLVar3;
  write_barrier(&self->_xDifferences,pLVar3);
  self_00 = (List_VampireSurvivors_Graphics_Blitters_Bob *)object_new(_List_Bob__TypeInfo);
  List_object____ctor(self_00,0x20,_MI_List_Bob___ctor__);
  self->_bobs = self_00;
  write_barrier(&self->_bobs,self_00);
  self->tweenState = 0;
  return;
}


//@@ 07647fcc VampireSurvivors.Objects.BobGroup$$Reset

void BobGroup__Reset(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864f8d1 & 1) == 0) {
    init_metadata(&MI_List_Bob__Clear__);
    auVar1 = init_metadata(&MI_List_float__Clear__);
    bRam000000000864f8d1 = 1;
  }
  (self->_basePosition).x = 0.0;
  (self->_basePosition).y = 0.0;
  (self->_raisedPosition).x = 0.0;
  (self->_raisedPosition).y = 0.0;
  func_0x07bc563c(auVar1._0_8_,auVar1._8_8_);
  return;
}


//@@ 07648100 VampireSurvivors.Objects.BobGroup$$Create

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Objects_BobGroup * BobGroup__Create(void *a0)

{
  VampireSurvivors_Objects_BobGroup *self;
  void *a1;
  void *pvVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  if ((bRam000000000864f8d2 & 1) == 0) {
    init_metadata(&BobGroup_TypeInfo);
    init_metadata(&MI_Stack_BobGroup__Pop__);
    init_metadata(&MI_Stack_BobGroup__Push__);
    init_metadata(&MI_Stack_BobGroup__get_Count__);
    bRam000000000864f8d2 = 1;
  }
  if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar1 = BobGroup_TypeInfo->statics->emptyGroups;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((long)pvVar1 + 0x18) == 0) {
      iVar2 = 0x40;
      do {
        if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pvVar1 = BobGroup_TypeInfo->statics->emptyGroups;
        auVar3 = object_new();
        BobGroup___ctor(auVar3._0_8_,auVar3._8_8_);
        if (pvVar1 == (void *)0x0) goto LAB_07648220;
        Stack_object___Push(pvVar1,auVar3._0_8_,_MI_Stack_BobGroup__Push__);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar1 = BobGroup_TypeInfo->statics->emptyGroups;
    if ((pvVar1 != (void *)0x0) &&
       (self = Stack_object___Pop(pvVar1,_MI_Stack_BobGroup__Pop__),
       self != (VampireSurvivors_Objects_BobGroup *)0x0)) {
      BobGroup__Reset(self,a1);
      return self;
    }
  }
LAB_07648220:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07648224 VampireSurvivors.Objects.BobGroup$$SetIntCount

void BobGroup__SetIntCount(VampireSurvivors_Objects_BobGroup *self,int num,void *a2)

{
  self->_intCount = num;
  return;
}


//@@ 0764822c VampireSurvivors.Objects.BobGroup$$Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup__Update(VampireSurvivors_Objects_BobGroup *self,float deltaTime,void *a2)

{
  uint uVar1;
  void *pvVar2;
  void *extraout_x1;
  int iVar3;
  long lVar4;
  float *pfVar5;
  List_VampireSurvivors_Graphics_Blitters_Bob *pLVar6;
  ulong uVar7;
  Array_VampireSurvivors_Graphics_Blitters_Bob *pAVar8;
  VampireSurvivors_Graphics_Blitters_Bob *pVVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 UVar19;
  
  if ((bRam000000000864f8d3 & 1) == 0) {
    init_metadata(&MI_List_Bob__get_Count__);
    init_metadata(&MI_List_float__get_Item__);
    init_metadata(&MI_ExtractArrayFromList_Bob___);
    bRam000000000864f8d3 = 1;
    a2 = extraout_x1;
  }
  lVar4 = _MI_ExtractArrayFromList_Bob___;
  pLVar6 = self->_bobs;
  fVar10 = self->_currentTime + deltaTime;
  uVar1 = pLVar6->_size;
  self->_progress = fVar10 / self->_targetTime;
  self->_currentTime = fVar10;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x036c1900(lVar4,a2);
  }
  pAVar8 = pLVar6->_items;
  if (pAVar8 != (Array_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    iVar3 = self->tweenState;
    if (iVar3 != 2) {
      if (iVar3 == 1) {
        if (self->_progress < 1.0) {
          return;
        }
        pfVar5 = &self->_hideDuration;
        iVar3 = 2;
        self->_progress = 0.0;
      }
      else {
        if (iVar3 != 0) {
          return;
        }
        if (0 < (int)uVar1) {
          uVar7 = 0;
          do {
            pvVar2 = _MI_List_float__get_Item__;
            fVar11 = self->_progress;
            pVVar9 = pAVar8->items[uVar7];
            fVar16 = (self->_basePosition).x;
            fVar10 = 1.0;
            if (fVar11 <= 1.0) {
              fVar10 = fVar11;
            }
            fVar14 = 0.0;
            if (0.0 <= fVar11) {
              fVar14 = fVar10;
            }
            fVar10 = (self->_baseScale).x;
            fVar11 = (self->_baseScale).y;
            UVar12.x = fVar10 + ((self->_raisedScale).x - fVar10) * fVar14;
            UVar12.y = fVar11 + ((self->_raisedScale).y - fVar11) * fVar14;
            self->_currentScale = UVar12;
            fVar10 = List_float___get_Item(self->_xDifferences,(int)uVar7,pvVar2);
            fVar14 = (self->_basePosition).y;
            fVar15 = self->_progress;
            fVar11 = (self->_raisedPosition).y;
            fVar16 = fVar16 + fVar10 * (self->_currentScale).x;
            (pVVar9->_position).x = fVar16 + (fVar16 - fVar16) * fVar15;
            (pVVar9->_position).y = fVar14 + (fVar11 - fVar14) * fVar15;
            UVar18 = float2__op_Implicit(self->_baseScale,(void *)0x0);
            UVar19 = float2__op_Implicit(self->_raisedScale,(void *)0x0);
            fVar10 = self->_progress;
            uVar7 = uVar7 + 1;
            (pVVar9->_scale).x = UVar18.x + fVar10 * (UVar19.x - UVar18.x);
            (pVVar9->_scale).y = UVar18.y + fVar10 * (UVar19.y - UVar18.y);
          } while (uVar1 != uVar7);
        }
        if (self->_progress < 1.0) {
          return;
        }
        self->_progress = 0.0;
        pfVar5 = &self->_holdDuration;
        iVar3 = 1;
      }
      fVar10 = *pfVar5;
      self->_currentTime = 0.0;
      self->_targetTime = fVar10;
      goto LAB_0764852c;
    }
    if (self->_progress < 1.0) {
      if ((int)uVar1 < 1) {
        return;
      }
      uVar7 = 0;
      do {
        UVar17 = self->_raisedScale;
        pVVar9 = pAVar8->items[uVar7];
        if (cRam000000000862ede5 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ede5 = '\x01';
        }
        pvVar2 = _MI_List_float__get_Item__;
        fVar11 = self->_progress;
        fVar10 = 1.0;
        if (fVar11 <= 1.0) {
          fVar10 = fVar11;
        }
        uVar13 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
        fVar14 = UVar17.x;
        fVar15 = UVar17.y;
        fVar16 = 0.0;
        if (0.0 <= fVar11) {
          fVar16 = fVar10;
        }
        UVar17.x = fVar14 + ((float)uVar13 - fVar14) * fVar16;
        UVar17.y = fVar15 + ((float)((ulong)uVar13 >> 0x20) - fVar15) * fVar16;
        fVar11 = (self->_basePosition).x;
        self->_currentScale = UVar17;
        fVar10 = List_float___get_Item(self->_xDifferences,(int)uVar7,pvVar2);
        fVar11 = fVar11 + fVar10 * (self->_currentScale).x;
        fVar10 = (self->_raisedPosition).y;
        UVar18.x = fVar11 + (fVar11 - fVar11) * self->_progress;
        UVar18.y = fVar10 + (fVar10 - fVar10) * self->_progress;
        pVVar9->_position = UVar18;
        UVar18 = float2__op_Implicit(self->_currentScale,(void *)0x0);
        (pVVar9->_scale).x = UVar18.x;
        (pVVar9->_scale).y = UVar18.y;
        lVar4 = 0x23;
        fVar10 = self->_progress;
        do {
          *(char *)((long)pVVar9->vertexData->items + lVar4 + -0x20) =
               (char)(int)((1.0 - fVar10) * 255.0);
          lVar4 = lVar4 + 0xc;
        } while (lVar4 != 0x53);
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar1);
      return;
    }
  }
  iVar3 = 3;
LAB_0764852c:
  self->tweenState = iVar3;
  return;
}


//@@ 07648550 VampireSurvivors.Objects.BobGroup$$Start

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup__Start(VampireSurvivors_Objects_BobGroup *self,UnityEngine_Vector2 basePos,float raise
                    ,void *a3)

{
  long lVar1;
  char cVar2;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  void *pvVar3;
  List_float *pLVar4;
  uint uVar5;
  Array_float *pAVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  
  if ((bRam000000000864f8d4 & 1) == 0) {
    init_metadata(&MI_List_float__Add__);
    init_metadata(&MI_List_Bob__get_Item__);
    bRam000000000864f8d4 = 1;
  }
  self_00 = self->_bobs;
  (self->_basePosition).x = basePos.x;
  (self->_basePosition).y = basePos.y;
  (self->_raisedPosition).x = basePos.x + 0.0;
  (self->_raisedPosition).y = basePos.y + 0.15;
  if ((self_00 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) &&
     (pvVar3 = List_object___get_Item(self_00,0,_MI_List_Bob__get_Item__),
     cVar2 = cRam000000000862ed90, pvVar3 != (void *)0x0)) {
    fVar8 = *(float *)((long)pvVar3 + 0x3c);
    iVar10 = self->_intCount;
    (self->_raisedScale).x = raise;
    (self->_raisedScale).y = raise;
    self->_characterWidth = fVar8 + fVar8;
    if (cVar2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ed90 = '\x01';
    }
    fVar8 = (float)iVar10 * -0.5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    lVar1 = _MI_List_float__Add__;
    uVar5 = self->_intCount;
    iVar10 = -0x80000000;
    if ((float)(int)fVar8 != INFINITY) {
      iVar10 = (int)fVar8;
    }
    if (1 < (int)uVar5) {
      iVar7 = iVar10;
      if (iVar10 < (int)(uVar5 + iVar10)) {
        do {
          lVar1 = _MI_List_float__Add__;
          fVar9 = self->_characterWidth;
          pLVar4 = self->_baseXPositions;
          fVar8 = fVar9 * 0.5;
          if ((uVar5 & 1) != 0) {
            fVar8 = fVar9;
          }
          if (pLVar4 == (List_float *)0x0) goto LAB_0764884c;
          pAVar6 = pLVar4->_items;
          fVar11 = (self->_basePosition).x;
          pLVar4->_version = pLVar4->_version + 1;
          if (pAVar6 == (Array_float *)0x0) goto LAB_0764884c;
          uVar5 = pLVar4->_size;
          fVar8 = fVar11 + fVar9 * (float)iVar7 + fVar8;
          if (uVar5 < (uint)pAVar6->length) {
            pLVar4->_size = uVar5 + 1;
            pAVar6->items[(int)uVar5] = fVar8;
          }
          else {
            List_float___AddWithResize
                      (pLVar4,fVar8,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
          }
          lVar1 = _MI_List_float__Add__;
          pLVar4 = self->_xDifferences;
          if (pLVar4 == (List_float *)0x0) goto LAB_0764884c;
          pAVar6 = pLVar4->_items;
          fVar9 = (self->_basePosition).x;
          pLVar4->_version = pLVar4->_version + 1;
          if (pAVar6 == (Array_float *)0x0) goto LAB_0764884c;
          uVar5 = pLVar4->_size;
          fVar8 = -(fVar9 - fVar8);
          if (uVar5 < (uint)pAVar6->length) {
            pLVar4->_size = uVar5 + 1;
            pAVar6->items[(int)uVar5] = fVar8;
          }
          else {
            List_float___AddWithResize
                      (pLVar4,fVar8,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
          }
          uVar5 = self->_intCount;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uVar5 + iVar10));
      }
LAB_07648824:
      self->_progress = 0.0;
      self->_currentTime = 0.0;
      self->tweenState = 0;
      self->_targetTime = self->_showDuration;
      return;
    }
    pLVar4 = self->_baseXPositions;
    if (pLVar4 != (List_float *)0x0) {
      pAVar6 = pLVar4->_items;
      fVar8 = (self->_basePosition).x;
      pLVar4->_version = pLVar4->_version + 1;
      if (pAVar6 != (Array_float *)0x0) {
        uVar5 = pLVar4->_size;
        if (uVar5 < (uint)pAVar6->length) {
          pLVar4->_size = uVar5 + 1;
          pAVar6->items[(int)uVar5] = fVar8;
        }
        else {
          List_float___AddWithResize
                    (pLVar4,fVar8,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
        }
        lVar1 = _MI_List_float__Add__;
        pLVar4 = self->_xDifferences;
        if (pLVar4 != (List_float *)0x0) {
          pAVar6 = pLVar4->_items;
          pLVar4->_version = pLVar4->_version + 1;
          if (pAVar6 != (Array_float *)0x0) {
            uVar5 = pLVar4->_size;
            if (uVar5 < (uint)pAVar6->length) {
              pLVar4->_size = uVar5 + 1;
              pAVar6->items[(int)uVar5] = 0.0;
            }
            else {
              List_float___AddWithResize
                        (pLVar4,0.0,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_07648824;
          }
        }
      }
    }
  }
LAB_0764884c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07648850 VampireSurvivors.Objects.BobGroup$$Show

void BobGroup__Show(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  self->_progress = 0.0;
  self->_currentTime = 0.0;
  self->tweenState = 0;
  self->_targetTime = self->_showDuration;
  return;
}


//@@ 07648864 VampireSurvivors.Objects.BobGroup$$Hold

void BobGroup__Hold(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  self->_progress = 0.0;
  self->_currentTime = 0.0;
  self->tweenState = 1;
  self->_targetTime = self->_holdDuration;
  return;
}


//@@ 0764887c VampireSurvivors.Objects.BobGroup$$Hide

void BobGroup__Hide(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  self->_progress = 0.0;
  self->_currentTime = 0.0;
  self->tweenState = 2;
  self->_targetTime = self->_hideDuration;
  return;
}


//@@ 07648894 VampireSurvivors.Objects.BobGroup$$Complete

void BobGroup__Complete(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  self->tweenState = 3;
  return;
}


//@@ 076488a0 VampireSurvivors.Objects.BobGroup$$Dispose

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup__Dispose(VampireSurvivors_Objects_BobGroup *self,void *a1)

{
  void *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864f8d5 & 1) == 0) {
    init_metadata(&BobGroup_TypeInfo);
    init_metadata(&MI_Stack_BobGroup__Push__);
    bRam000000000864f8d5 = 1;
    a1 = extraout_x1;
  }
  if (self->_disposed != false) {
    return;
  }
  self->_disposed = true;
  if (*(int *)&BobGroup_TypeInfo->field_0xe4 == 0) {
    rt_class_init(BobGroup_TypeInfo,a1);
  }
  self_00 = BobGroup_TypeInfo->statics->emptyGroups;
  if (self_00 != (void *)0x0) {
    Stack_object___Push(self_00,self,_MI_Stack_BobGroup__Push__);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0764893c VampireSurvivors.Objects.BobGroup$$RemoveBobs

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup__RemoveBobs
               (VampireSurvivors_Objects_BobGroup *self,
               VampireSurvivors_Graphics_Blitters_Blitter *blitter,void *a2)

{
  int length;
  bool bVar1;
  List_VampireSurvivors_Graphics_Blitters_Bob *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Graphics_Blitters_Bob *pVStack_38;
  
  if ((bRam000000000864f8d6 & 1) == 0) {
    init_metadata(&MI_Enumerator_Bob__Dispose__);
    init_metadata(&MI_Enumerator_Bob__MoveNext__);
    init_metadata(&MI_Enumerator_Bob__get_Current__);
    init_metadata(&MI_List_Bob__Clear__);
    init_metadata(&MI_List_Bob__GetEnumerator__);
    bRam000000000864f8d6 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Graphics_Blitters_Bob *)0x0;
  if (self->_bobs != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    List_object___GetEnumerator(self->_bobs,_MI_List_Bob__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Bob__MoveNext__);
      if (!bVar1) break;
      if (blitter == (VampireSurvivors_Graphics_Blitters_Blitter *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Blitter__RemoveBob(blitter,pVStack_38,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Bob__Dispose__);
    pLVar2 = self->_bobs;
    if (pLVar2 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,(void *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07648ab4 VampireSurvivors.Objects.BobGroup$$AddBob

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup__AddBob(VampireSurvivors_Objects_BobGroup *self,
                     VampireSurvivors_Graphics_Blitters_Bob *bob,void *a2)

{
  uint uVar1;
  long lVar2;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  Array_VampireSurvivors_Graphics_Blitters_Bob *pAVar3;
  
  if ((bRam000000000864f8d7 & 1) == 0) {
    init_metadata(&MI_List_Bob__Add__);
    bRam000000000864f8d7 = 1;
  }
  lVar2 = _MI_List_Bob__Add__;
  self_00 = self->_bobs;
  if (self_00 != (List_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != (Array_VampireSurvivors_Graphics_Blitters_Bob *)0x0) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = bob;
        write_barrier(pAVar3->items + (int)uVar1,bob);
        return;
      }
      List_object___AddWithResize
                (self_00,bob,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07648b60 VampireSurvivors.Objects.BobGroup$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BobGroup___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864f8d8 & 1) == 0) {
    init_metadata(&BobGroup_TypeInfo);
    init_metadata(&MI_Stack_BobGroup___ctor__);
    init_metadata(&Stack_BobGroup__TypeInfo);
    bRam000000000864f8d8 = 1;
  }
  self = (void *)object_new(_Stack_BobGroup__TypeInfo);
  Stack_object____ctor(self,0x80,_MI_Stack_BobGroup___ctor__);
  BobGroup_TypeInfo->statics->emptyGroups = self;
  write_barrier(BobGroup_TypeInfo->statics,self);
  return;
}


