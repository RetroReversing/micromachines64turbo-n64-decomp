#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80057108(u8);
s32 func_800578C4(void *, s16, s32);
s32 func_80057B60(s32 *, void *, s32);
s32 func_800E6A94();
s32 *func_800EA908(s32);
s32 func_800F5480_code_800F4F08(s32, s16, s16);
s32 func_800F54FC_code_800F4F08(s32, s32, s32);
s32 func_8022489C_code_80222D60(void *, s32, s16);
s32 func_80224D84_code_80222D60(s32 *, void *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
extern u8 *D_80096A0C;
extern s32 D_800BBC1D;
extern s32 D_800BBC1F;
extern s32 D_800BBC24;
extern s32 D_8022E800;
extern s32 D_8022E804;
extern s16 D_80247B54[];
extern s16 D_80247B64[];
extern u8 D_80247B74[];
extern s16 D_80247B7C[];
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_8023B270_code_8022EED0(void)
{
    int named_sum_2;
    int named_sum;
  s32 var_a0;
  s32 temp_a0; s32 width; u32 shifted;
  s16 temp_s0;
  s16 temp_s2;
  s32 var_a1_2;
  s32 var_v1;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_s3;
  s32 var_a2;
  s32 var_s0;
  u32 var_a0_2;
  u8 *p74;
  u8 *p54;
  u8 *q;
  u32 temp;
  u32 temp2;
  temp_s0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 0)));
  temp_s2 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 1)));
  func_800578C4((u8 *)(&D_800BBC1D) - 0xCD, temp_s0, 0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0xAD, 0, temp_s0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x75, 0, temp_s0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x3D, 0, temp_s0);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0xA8, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 4, 0x1800);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x70, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 5, 0x1800);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x38, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 6, 0x1800);
  temp_s3 = func_800E6A94();
  { u8 *p = (u8 *)&D_800BBC1D; s32 *s = func_800EA908(0xCE); func_80057B60(s, p - 0xCD, 0x3E8); }
  func_80224D84_code_80222D60(&D_8022E800, (u8 *)(&D_800BBC1D) - 0xAD, 0x3E8);
  func_80224D84_code_80222D60(&D_8022E804, (u8 *)(&D_800BBC1D) - 0x3D, 0x3E8);
  func_80224D84_code_80222D60(func_800EA908(0), (u8 *)(&D_800BBC1D) - 0x75, 0x3E8);
  temp_a1 = temp_s2 + 0x30;
  temp_a2 = 0x44 - temp_s2 / 2;
  if (*((u8 *)&D_800BBC1D + 0xA) ||
      (D_80096A0C[0x71] == 1 && (u32)(D_80096A0C[0x70] - 3) >= 2U) ||
      D_80096A0C[0x71] == 2) {
      func_800F54FC_code_800F4F08(0xD, (s16)temp_a1, (s16)temp_a2);
  } else {
      func_800F54FC_code_800F4F08(0xE, (s16)temp_a1, (s16)temp_a2);
  }
  var_s0 = 0;
  p74 = (u8 *)D_80247B74;
  p54 = (u8 *)D_80247B54;
  loop_0: {
temp_a0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1F)) + var_s0)));
    if (*((u8 *)&D_800BBC24 + 3) ||
        (((u8*)(var_a1_2=(s32)D_80096A0C))[0x71] == 1 && (u32)(((u8*)var_a1_2)[0x70] - 3) >= 2U) ||
        D_80096A0C[0x71] == 2) {
        var_a2 = var_s0 * 2;
        goto main_table;
    }
    var_a2 = var_s0 * 2;
    goto alt_table;
main_table:
    var_a1_2 = *(s16 *)(var_a2 + (s32)p74);
    temp_a0 = (s32)((u32)temp_a0 << 16);
    width = temp_a0 >> 16;
    var_v1 = width + 0x14;
    var_a1_2 -= var_v1;
    var_v1 = *(s16 *)((u8 *)D_80247B7C + var_a2);
    temp_a0 = (u32)temp_a0 >> 31;
    goto call;
alt_table:
    var_a1_2 = *(s16 *)(var_a2 + (s32)p54);
    temp_a0 = (s32)((u32)temp_a0 << 16);
    width = temp_a0 >> 16;
    var_v1 = width + 0x14;
    var_a1_2 -= var_v1;
    var_v1 = *(s16 *)((u8 *)D_80247B64 + var_a2);
    temp_a0 = (u32)temp_a0 >> 31;
call:
    width = (s32)((u32)width + temp_a0); width >>= 1; width += 0x22; temp = (u32)var_v1 + (u32)width;
    if (var_v1 > width) { func_800F5480_code_800F4F08(inline_fn(var_s0, 5) & 0xFF, var_a1_2, (s16)temp); } else { func_800F5480_code_800F4F08(inline_fn(var_s0, 5) & 0xFF, var_a1_2, (s16)temp); }
    var_s0 += 1;
  } if (var_s0 < 8) { goto loop_0; }
  return temp_s3 & 0xFF;
}

