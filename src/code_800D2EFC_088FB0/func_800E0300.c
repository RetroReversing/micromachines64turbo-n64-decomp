#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
/* Appends the display-list commands that draw one countdown digit tile: loads its two textures and emits a texture rectangle at the given position, then resets the RDP mode. */ void func_800E0300(s32 tileTexB, s32 tileTexA, s32 tileX, s32 tileY)
{
  void **__base_D_800AD1E4;
  s16 temp_a2;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 temp_v0_4_web;
  s32 var_a2;
  void *texRectCmd;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *rdpHalfCmd;
  void *temp_v1_14;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 tileYCopy;
  void *tailCmd;
  var_a2 = 0;
  tileYCopy = tileY;
  __base_D_800AD1E4 = &gfxCursor;
  temp_v1 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1 + 8;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xFD100000;
  *((s32 *) (((s8 *) temp_v1) + 4)) = tileTexA;
  {
    void **__fence___base_D_800AD1E4;
    do
    {
      __fence___base_D_800AD1E4 = __base_D_800AD1E4;
    }
    while (0);
    temp_v1_2 = *__fence___base_D_800AD1E4;
  }
  *__base_D_800AD1E4 = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x07000000;
  temp_v1_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_4 + 8;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0;
  temp_v1_5 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_5 + 8;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x0703C000;
  temp_v1_6 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_6 + 8;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0;
  temp_v1_7 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_7 + 8;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xFD500000;
  *((s32 *) (((s8 *) temp_v1_7) + 4)) = tileTexB;
  temp_v1_8 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_8 + 8;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xF5500000;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0x07080200;
  temp_v0 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0 + 8;
  *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
  temp_v1_9 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_9 + 8;
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x0727F200;
  temp_v0_2 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0_2 + 8;
  *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0;
  temp_v1_10 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_10 + 8;
  *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xF5400800;
  *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0x80200;
  temp_v1_11 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_11 + 8;
  *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0xFC09C;
  texRectCmd = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = texRectCmd + 8;
  temp_v0_3 = tileX + 0x40;
  *((s32 *) (((s8 *) texRectCmd) + 0)) = (s32) ((0xE4000000 | ((((temp_v0_3 * 4) & (((s32) (~((s16) (temp_v0_3 * 4)))) >> 0x1F)) & 0xFFF) << 0xC)) | ((((tileY + 0x28) * 4) & (((s32) (~((s16) ((tileY + 0x28) * 4)))) >> 0x1F)) & 0xFFF));
  temp_a2 = tileX * 4;
  do
  {
    *((s32 *) (((s8 *) texRectCmd) + 4)) = (s32) (((((tileX * 4) & (((s32) (~temp_a2)) >> 0x1F)) & 0xFFF) << 0xC) | (((tileY * 4) & (((s32) (~((s16) (tileY * 4)))) >> 0x1F)) & 0xFFF));
    rdpHalfCmd = (*__base_D_800AD1E4 += 8) - 8;
    *((s32 *) (((s8 *) rdpHalfCmd) + 0)) = 0xB4000000;
    if (temp_a2 < 0)
    {
      temp_v0_4 = temp_a2 * 8;
      var_a2 = (-(temp_v0_4 < 1)) & temp_v0_4;
      var_a2 = -var_a2;
      var_a2 <<= 0x10;
    }
    else
    {
      var_a2 = 0;
    }
    *((s32 *) (((s8 *) rdpHalfCmd) + 4)) = var_a2;
  }
  while (0);
  if (((s16) tileYCopy) < 0)
  {
    temp_v0_4 = tileYCopy << 0x12;
    temp_v0_4 >>= 0xD;
    *((s32 *) (((s8 *) rdpHalfCmd) + 4)) = (s32) (((-((-((((s32) (tileYCopy << 0x12)) >> 0xD) < 1)) & (((s32) (tileYCopy << 0x12)) >> 0xD))) & 0xFFFF) | var_a2);
  }
  {
    void **__base2_D_800AD1E4;
    __base2_D_800AD1E4 = &gfxCursor;
    tailCmd = *__base2_D_800AD1E4;
    *__base2_D_800AD1E4 = tailCmd + 8;
  }
  *((s32 *) (((s8 *) tailCmd) + 0)) = 0xB3000000;
  *((s32 *) (((s8 *) tailCmd) + 4)) = 0x04000400;
}

