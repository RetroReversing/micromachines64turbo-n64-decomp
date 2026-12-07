#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern int renderState;
s32 buildTransformMatrix();
s32 drawObjectParts();
s32 isPointOnScreen();
s32 getAiRacerSlotsPtr();
s32 osVirtualToPhysical();
extern char gfxCursor[];
extern f32 D_8022E398;
extern f64 D_8022E3A0;
extern f32 D_8022E3A8;
extern f64 D_8022E3B0;
extern f64 D_8022E3B8;
extern f32 D_8022E3C0;
extern f32 D_8022E3C4;
extern f32 D_8022E3C8;
extern f64 D_8022E3D0;
extern char D_80246254[];
extern char D_80246258[];
extern char D_8024625A[];
extern char D_8024625C[];
extern char D_8024625E[];
extern char D_80246260[];
extern char D_80246324[];
extern char D_80246325[];
extern char D_80246326[];
extern char D_80246328[];
extern char D_8024632A[];
extern char D_8024632C[];
extern char D_80246330[];
extern s32 D_8024C2E0;
/* Draws two object lists: each visible entry gets a transform matrix and display-list commands, then the second list is drawn with phased scaling. */ void func_802334BC_code_8022EED0(void)
{
  s32 arena_value;
  const s32 k_1040040 = 0x1040040;
  s32 translation[3];
  s16 rotation[3];
  s16 scale[3];
  f32 scaleFactor;
  f32 temp_fs2;
  f64 temp_fs1;
  s32 temp_a0;
  s32 temp_fv1;
  s32 phaseScaled;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 matrixSlotA;
  s32 temp_s0_4;
  s32 matrixSlotB;
  s32 temp_s0_6;
  s32 temp_s2;
  s32 entryOffsetB;
  s32 entryIndex;
  s32 var_v0;
  void *temp_s1;
  void *temp_s1_2;
  void *temp_s1_3;
  void *temp_s2_2;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  entryIndex = 0;
  temp_fs2 = D_8022E398;
  temp_fs1 = D_8022E3A0;
  scaleFactor = D_8022E3A8;
  do
  {
    temp_s2 = (entryIndex & 0xFFFF) * 0x10;
    if (isPointOnScreen(*((s16 *) (((s8 *) D_80246326) + temp_s2)), *((s16 *) (((s8 *) D_80246328) + temp_s2)), *((s16 *) (((s8 *) D_8024632A) + temp_s2))) & 0xFF)
    {
      if (!((*((u8 *) (((s8 *) D_80246324) + temp_s2))) != 0xFA))
      {
        matrixSlotA = *((s32 *) (((char *) renderState) + 0x11308));
        *((s32 *) (((char *) renderState) + 0x11308)) = (s32) (matrixSlotA + 0x40);
        rotation[2] = 0;
        rotation[0] = 0;
        rotation[1] = (s16) ((s32) (((f64) ((*((u16 *) ((s32 *) (((s8 *) D_8024632C) + temp_s2)))) * temp_fs2)) / temp_fs1));
        translation[0] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_80246326) + temp_s2)))) * scaleFactor);
        translation[1] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_80246328) + temp_s2)))) * scaleFactor);
        translation[2] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_8024632A) + temp_s2)))) * scaleFactor);
        scale[2] = 0xB3;
        scale[1] = 0xB3;
        scale[0] = 0xB3;
        buildTransformMatrix(translation, rotation, scale, matrixSlotA);
        temp_s1_2 = *((s32 **) (((char *) gfxCursor) + 0));
        *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_s1_2 + 8);
        *((s32 *) (((char *) temp_s1_2) + 0)) = k_1040040;
        temp_s0_4 = osVirtualToPhysical(matrixSlotA);
        arena_value = osVirtualToPhysical((*(int *)((s8 *)gfxCursor + 0x1C)));
        temp_s0_4 -= arena_value;
        arena_value = 0x01000000;
        *((s32 *) (((char *) temp_s1_2) + 4)) = temp_s0_4 + arena_value;
        temp_v1 = *((s32 **) (((char *) gfxCursor) + 0));
        do
        {
          *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_v1 + 8);
        }
        while (0);
        *((s32 *) (((char *) temp_v1) + 0)) = 0x06000000;
        *((s32 *) (((char *) temp_v1) + 4)) = (s32) (*((s32 *) (((s8 *) D_80246330) + temp_s2)));
      }
      else
      {
        temp_a0 = (entryIndex & 0xFFFF) * 0x10;
        var_v0 = (*((u8 *)(D_80246325 + temp_a0))) * 0x4D0;
        temp_s1 = (void *)(var_v0 + D_8024C2E0);
        temp_s0 = *(s32 *)((char *)renderState + 0x11308);
        *(s32 *)((char *)renderState + 0x11308) = temp_s0 + 0x40;
        rotation[2] = 0;
        rotation[0] = 0;
        rotation[1] = (s16) ((s32) (((f64) (((f32) ((*((u16 *) (((s8 *) D_8024632C) + temp_a0))) + (*((s16 *) (((char *) temp_s1) + 0x3BC))))) * temp_fs2)) / temp_fs1));
        translation[0] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_80246326) + temp_a0)))) * scaleFactor);
        translation[1] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_80246328) + temp_a0)))) * scaleFactor);
        translation[2] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_8024632A) + temp_a0)))) * scaleFactor);
        temp_fv1 = (s32) ((((f64) (*((f32 *) (((char *) temp_s1) + 0x3B8)))) * D_8022E3B0) * D_8022E3B8);
        scale[2] = (s16) temp_fv1;
        scale[1] = (s16) temp_fv1;
        scale[0] = (s16) temp_fv1;
        buildTransformMatrix(translation, rotation, scale, temp_s0);
        temp_s2_2 = *((s32 **) (((char *) gfxCursor) + 0));
        *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_s2_2 + 8);
        *((s32 *) (((char *) temp_s2_2) + 0)) = k_1040040;
        temp_s0_2 = osVirtualToPhysical(temp_s0);
        *((s32 *) (((char *) temp_s2_2) + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(*(s32 *)(gfxCursor + 0x1C))) + 0x01000000);
        drawObjectParts(temp_s1);
      }
      temp_v0 = *((s32 **) (((char *) gfxCursor) + 0));
      *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_v0 + 8);
      *((s32 *) (((char *) temp_v0) + 0)) = 0xBD000000;
      *((s32 *) (((char *) temp_v0) + 4)) = 0;
    }
    entryIndex += 1;
    
  }
  while ((entryIndex & 0xFFFF) != 0x50);
  entryIndex = 0;
  scaleFactor = D_8022E3C0;
  { f32 second_scale = D_8022E3C4;
  do
  {
    matrixSlotB = *((s32 *) (((char *) renderState) + 0x11308));
    *((s32 *) (((char *) renderState) + 0x11308)) = (s32) (matrixSlotB + 0x40);
    rotation[2] = 0;
    rotation[0] = 0;
    entryOffsetB = (entryIndex & 0xFFFF) * 0x10;
    rotation[1] = (s16) ((s32) (((f64) ((*((u16 *) ((s32 *) (((s8 *) D_8024625E) + entryOffsetB)))) * D_8022E3C8)) / D_8022E3D0));
    translation[0] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_80246258) + entryOffsetB)))) * scaleFactor);
    translation[1] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_8024625A) + entryOffsetB)))) * scaleFactor);
    translation[2] = (s32) ((*((s16 *) ((s32 *) (((s8 *) D_8024625C) + entryOffsetB)))) * scaleFactor);
    {f32 phase = *((f32 *) (((s8 *) D_80246254) + entryOffsetB)); phaseScaled = (s32)(phase * second_scale);}
    scale[2] = (s16) phaseScaled;
    scale[1] = (s16) phaseScaled;
    scale[0] = (s16) phaseScaled;
    buildTransformMatrix(translation, rotation, scale, matrixSlotB);
    temp_s1_3 = *((s32 **) (((char *) gfxCursor) + 0));
    *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_s1_3 + 8);
    *((s32 *) (((char *) temp_s1_3) + 0)) = 0x1040040;
    temp_s0_6 = osVirtualToPhysical(matrixSlotB);
    *((s32 *) (((char *) temp_s1_3) + 4)) = (s32) ((temp_s0_6 - osVirtualToPhysical((*(int *)((s8 *)gfxCursor + 0x1C)))) + 0x01000000);
    temp_v1_2 = *((s32 **) (((char *) gfxCursor) + 0));
    *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_v1_2 + 8);
    *((s32 *) (((char *) temp_v1_2) + 0)) = 0x06000000;
    *((s32 *) (((char *) temp_v1_2) + 4)) = (s32) (*((s32 *) (((s8 *) D_80246260) + entryOffsetB)));
    temp_v1_3 = *((s32 **) (((char *) gfxCursor) + 0));
    *((s32 **) (((char *) gfxCursor) + 0)) = (void *) (temp_v1_3 + 8);
    *((s32 *) (((char *) temp_v1_3) + 0)) = 0xBD000000;
    *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
    entryIndex += 1;
  }
  while ((entryIndex & 0xFFFF) != 0xD);
  getAiRacerSlotsPtr();
  }
}


