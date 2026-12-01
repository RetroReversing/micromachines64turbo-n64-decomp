#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_802252A8_code_80222D60();
s32 func_8022530C_code_80222D60();
s32 func_800572EC(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_80225218_code_80222D60();
s32 func_80225388_code_80222D60();
s32 func_802273C8_code_80222D60();
s32 func_8023E110();
extern void *D_80096A0C;
extern s32 D_80096B14;
extern char D_800BBDFE[];
extern char D_802288C0[];
void func_802253FC_code_80222D60(void)
{
  s32 var_s0;
  s32 var_s0_2;
  s32 count;
  s32 pad[2];
  s8 temp_a1;
  u8 temp_v1;
  u8 temp_v1_2;
  *((u8 *) (((s8 *) D_80096A0C) + 0x85)) = 0U;
  *((s16 *) D_800BBDFE) = 0;
  *((s8 *) (D_800BBDFE + 0xC)) = 2;
  *((s8 *) (D_800BBDFE + 0xB)) = 0;
  func_800572EC(D_800BBDFE + 6, 1, 0xF, 0, -0x15E, 0, 1);
  func_800572EC(D_800BBDFE + 7, 0, 1, 0, 0, 0, 0);
  var_s0 = 0;
  func_8023E110();
  count = *((u8 *) (((s8 *) D_80096A0C) + 0x84));
  if (count > 0)
  {
    do
    {
      if ((!(func_802252A8_code_80222D60(var_s0) & 0xFF)) && (!(func_80225218_code_80222D60(var_s0) & 0xFF)))
      {
        *((s8 *) ((((s8 *) D_80096A0C) + (*((u8 *) (((s8 *) D_80096A0C) + 0x85)))) + 0x8F)) = (s8) var_s0;
        temp_v1 = *((u8 *) (((s8 *) D_80096A0C) + 0x85));
        *((u8 *) (((s8 *) D_80096A0C) + 0x85)) = (u8) (temp_v1 + 1);
        D_802288C0[temp_v1 & 0xFF] = (s8) var_s0;
      }
      var_s0 += 1;
    }
    while (var_s0 < ((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x84)))));
  }
  if (D_80096B14 == 2)
  {
    var_s0_2 = 0;
    do
    {
      if ((!(func_80225388_code_80222D60(var_s0_2) & 0xFF)) && (!(func_8022530C_code_80222D60(var_s0_2) & 0xFF)))
      {
        ;
        *((s8 *) ((((s8 *) D_80096A0C) + (*((u8 *) (((s8 *) D_80096A0C) + 0x85)))) + 0x8F)) = var_s0_2 | (~0x7F);
        temp_v1_2 = *((u8 *) (((s8 *) D_80096A0C) + 0x85));
        *((u8 *) (((s8 *) D_80096A0C) + 0x85)) = (u8) (temp_v1_2 + 1);
        D_802288C0[temp_v1_2 & 0xFF] = var_s0_2 | (~0x7F);
      }
      var_s0_2 += 1;
    }
    while ((float) (var_s0_2 < 8));
  }
  func_802273C8_code_80222D60(0);
  func_802273C8_code_80222D60(1);
}

