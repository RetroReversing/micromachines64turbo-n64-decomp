#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
/* Emits the RDP display-list commands that draw one textured rectangle at (x, y) from the given texture address, then a sync command. */ void func_8005AE60(s32 x, s32 y, s32 arg2, s32 textureAddr)
{
  void **__base_D_800AD1E4;
  s32 cmdFlush;
  s16 temp_a0;
  s32 temp_v0_5;
  s32 temp_v0_6;
  s32 var_a0;
  s32 yCopy;
  void *temp_a3_1;
  void *temp_a3_2;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *cursorEnd;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  void *temp;
  yCopy = y;
  __base_D_800AD1E4 = &gfxCursor;
  temp = *__base_D_800AD1E4;
  temp_v1 = temp;
  *__base_D_800AD1E4 = temp_v1 + 8;
  cmdFlush = 0xE7000000;
  *((s32 *) (((char *) temp_v1) + 0)) = cmdFlush;
  *((s32 *) (((char *) temp_v1) + 4)) = 0;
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
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x504240;
  temp_v1_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_4 + 8;
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xBB000001;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x80008000;
  temp_v1_5 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_5 + 8;
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBA001301;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0;
  temp_v1_6 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_6 + 8;
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xBA000C02;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0x2000;
  temp_v1_7 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_7 + 8;
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_7) + 4)) = 0x8000;
  temp_v1_8 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_8 + 8;
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) temp_v1_8) + 4)) = 0xFFFCF279;
  temp_a3_1 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_a3_1 + 8;
  *((s32 *) (((char *) temp_a3_1) + 0)) = cmdFlush;
  *((s32 *) (((char *) temp_a3_1) + 4)) = 0;
  temp_v1_9 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_9 + 8;
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xFD100000;
  *((s32 *) (((char *) temp_v1_9) + 4)) = textureAddr;
  temp_v1_10 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_10 + 8;
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xE8000000;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
  temp_v1_11 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_11 + 8;
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xF5000100;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x07000000;
  temp_v1_12 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_12 + 8;
  *((s32 *) (((char *) temp_v1_12) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v1_12) + 4)) = 0;
  temp_v1_13 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_13 + 8;
  *((s32 *) (((char *) temp_v1_13) + 0)) = 0xF0000000;
  *((s32 *) (((char *) temp_v1_13) + 4)) = 0x0703C000;
  temp_v0_2 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0_2 + 8;
  *((s32 *) (((char *) temp_v0_2) + 0)) = cmdFlush;
  *((s32 *) (((char *) temp_v0_2) + 4)) = 0;
  temp_v1_14 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_14 + 8;
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xFD500000;
  *((s32 *) (((char *) temp_v1_14) + 4)) = arg2;
  temp_v1_15 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_15 + 8;
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xF5500000;
  *((s32 *) (((char *) temp_v1_15) + 4)) = 0x07014050;
  temp_v0_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0_3 + 8;
  *((s32 *) (((char *) temp_v0_3) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v0_3) + 4)) = 0;
  temp_v1_16 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_16 + 8;
  *((s32 *) (((char *) temp_v1_16) + 0)) = 0xF3000000;
  *((s32 *) (((char *) temp_v1_16) + 4)) = 0x070FF400;
  temp_v0_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0_4 + 8;
  *((s32 *) (((char *) temp_v0_4) + 0)) = cmdFlush;
  *((s32 *) (((char *) temp_v0_4) + 4)) = 0;
  temp_v1_17 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_17 + 8;
  *((s32 *) (((char *) temp_v1_17) + 0)) = 0xF5400400;
  *((s32 *) (((char *) temp_v1_17) + 4)) = 0x14050;
  temp_v1_18 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_18 + 8;
  *((s32 *) (((char *) temp_v1_18) + 0)) = 0xF2000000;
  *((s32 *) (((char *) temp_v1_18) + 4)) = 0x7C07C;
  temp_a3_2 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_a3_2 + 8;
  temp_v0_5 = x + 0x20;
  ;
  *((s32 *) (((char *) temp_a3_2) + 0)) = (s32) ((0xE4000000 | ((((temp_v0_5 * 4) & (((s32) (~((s16) (temp_v0_5 * 4)))) >> 0x1F)) & 0xFFF) << 0xC)) | ((((y + 0x20) * 4) & (((s32) (~((s16) ((y + 0x20) * 4)))) >> 0x1F)) & 0xFFF));
  temp_a0 = x * 4;
  do
  {
    *((s32 *) (((char *) temp_a3_2) + 4)) = (s32) (((((x * 4) & (((s32) (~temp_a0)) >> 0x1F)) & 0xFFF) << 0xC) | (((y * 4) & (((s32) (~((s16) (y * 4)))) >> 0x1F)) & 0xFFF));
    temp_v1_19 = (*__base_D_800AD1E4 += 8) - 8;
    *((s32 *) (((char *) temp_v1_19) + 0)) = 0xB4000000;
    if (temp_a0 < 0)
    {
      temp_v0_6 = temp_a0 * 8;
      var_a0 = (-(temp_v0_6 < 1)) & temp_v0_6;
      var_a0 = -var_a0;
      var_a0 <<= 0x10;
    }
    else
    {
      var_a0 = 0;
    }
    *((s32 *) (((char *) temp_v1_19) + 4)) = var_a0;
  }
  while (0);
  if (((s16) yCopy) < 0)
  {
    temp_v0_6 = yCopy << 0x12;
    temp_v0_6 >>= 0xD;
    *((s32 *) (((char *) temp_v1_19) + 4)) = (s32) (((-((-((((s32) (yCopy << 0x12)) >> 0xD) < 1)) & (((s32) (yCopy << 0x12)) >> 0xD))) & 0xFFFF) | var_a0);
  }
  {
    void **__base2_D_800AD1E4;
    __base2_D_800AD1E4 = &gfxCursor;
    cursorEnd = *__base2_D_800AD1E4;
    *__base2_D_800AD1E4 = cursorEnd + 8;
  }
  *((s32 *) (((char *) cursorEnd) + 0)) = 0xB3000000;
  *((s32 *) (((char *) cursorEnd) + 4)) = 0x04000400;
}


