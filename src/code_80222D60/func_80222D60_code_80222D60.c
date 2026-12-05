#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_80057108(u8);
s32 func_800577C0(s32 *, s32, s32, s32, s32, s32);
s32 func_800578C4(s32 *, s16, s32);
s32 func_80057B60(s32 *, s32 *, s32);
u8 func_800E6A94();
s32 func_800E89D0(s32);
s32 *func_800E8B6C(s32);
s32 func_800E8BDC(void *, s32, s32);
s32 func_800F5480_code_800F4F08(s32, s16, s16);
s32 func_8022489C_code_80222D60(u8 *, s16, s16);
s32 func_80224D84_code_80222D60(s32 *, u8 *, s32);
s32 func_80225034_code_80222D60(u8 *, s32, s32);
extern void *D_80096A0C;
extern s16 D_80096B10;
extern s32 D_800BBB70;
extern s32 D_800BBB90;
extern s32 D_800BBC70;
extern u8 D_800BBE30;
extern u8 D_800BBE31;
extern u8 D_800BBE34;
extern u8 D_80125592;
extern s32 D_80222C30;
u8 func_80222D60_code_80222D60(void)
{
    void *__repair_ptr1;
  u8 sp1F;
  void *sp24;
  s32 sp2C;
  s32 *temp_s0_2;
  s16 temp_fp;
  int temp_s5;
  s16 temp_v0;
  s32 temp_a1;
  s32 temp_s0_3;
  s32 temp_s5_2;
  s32 temp_s7;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_s1;
  s32 var_s2;
  s32 var_s4;
  s32 var_v1;
  u8 *temp_s0;
  s32 temp_v1;
  s32 temp;
  s32 temp2;
  void *temp3;
  void *base_top;
  int temp4;
  u8 *ptrBBE30;
  temp_fp = func_80057108(*((u8 *) (((char *) (&D_800BBE31)) + 0)));
  temp_s5 = ((s32 (*)(u8)) func_80057108)(*((u8 *) (((char *) (&D_800BBE31)) + 1)));
  do { base_top = D_80096A0C;
  temp4 = D_80096B10 * 0x10;
  {
    u32 off = *((u8 *)base_top + temp4 + 0x298A) * 0x510 + 0xA8;
    temp3 = (void *)(2u * off - (off - (u32)base_top));
  }
  sp24 = temp3;
  func_8022489C_code_80222D60((&D_800BBE31) - 0x39, 0, temp_fp);
  func_800578C4((&D_800BBE31) - 0x2C1, temp_fp, 0);
  do { var_s1 = 0; } while (0);
  do
  {
    var_a0 = var_s1 << 5;
    func_800578C4(var_a0 + ((u8 *)&D_800BBB90), temp_fp, 0);
    temp = var_s1 * 0x38;
    func_8022489C_code_80222D60(temp + ((u8 *)&D_800BBC70), temp_fp, 0);
    var_s1 += 1;
    var_a0 = var_s1 << 5;
  }
  while (var_s1 < 6);
  ptrBBE30 = &D_800BBE30;
  temp2 = *ptrBBE30 == 2;
  func_80225034_code_80222D60(ptrBBE30 - 0x38, temp2, 0x1800);
  if (D_80125592 == 0)
  {
    func_80224D84_code_80222D60(&D_80222C30, (u8 *)((u32)ptrBBE30 * 2 - ((u32)ptrBBE30 + 0x38)), 1);
  } } while (0);
  temp_v1 = *((u8 *) (((char *) D_80096A0C) + 0x70));
  switch (temp_v1) {
    case 0:
      var_s4 = 2;
      break;
    case 1:
      var_s4 = 1;
      break;
    case 2:
      var_s4 = 1;
      break;
  }
  var_s1 = 0;
  sp1F = func_800E6A94();
  temp_s7 = ((-(D_80125592 != 0)) & (~0x27)) | 0xFFD0;
  {
    s32 t = temp_s5 - 0xA;
    sp2C = t << 0x10;
  }
  temp_s5_2 = temp_s5 - 8;
  do
  {
    if (var_s1 < ((s32) D_800BBE34))
    {
      if (D_80125592 != 0)
      {
        u8 *rowBase = (u8 *)&D_800BBC70;
        temp_s0 = (void *)((u32)rowBase + (u32)(var_s1 * 0x38));
        func_8022489C_code_80222D60(temp_s0, temp_fp, 0);
        func_80225034_code_80222D60(temp_s0, (*((u8 *) (((char *) D_80096A0C) + 0x2950))) == var_s1, 0x1800);
        func_80224D84_code_80222D60(func_800E8B6C(var_s1), temp_s0, 1);
        var_s2 = 0;
      }
      else
      {
        temp_s0_2 = (var_s1 << 5) + ((u8 *)&D_800BBB90);
        func_800577C0(temp_s0_2, 0x80, 0x80, 0x80, 0, 0x1000);
        ((s32 (*)(s32 *, s32, s32)) func_800578C4)(temp_s0_2, sp2C >> 0x10, 0);
        func_80057B60(func_800E8B6C(var_s1), temp_s0_2, 1);
        var_s2 = 0;
      }
      temp_v0 = (temp_s7 + (var_s1 * 0x14)) + 0x6F;
      for (;;)
      {
        if (var_s2 < func_800E89D0(var_s1))
        {
          temp_s0_3 = func_800E8BDC(sp24, var_s1, var_s2);
          func_800F5480_code_800F4F08(0, (s16) (((var_s2 << 5) + temp_s5_2) + 0x98), temp_v0);
          var_v1 = 0;
          if (temp_s0_3 != 3)
          {
            if ((*((u8 *) (((char *) D_80096A0C) + 0x70))) == 0)
            {
              switch (temp_s0_3) {
                  case 0:
                      var_s4 = 2;
                      break;
                  case 1:
                      var_s4 = 3;
                      break;
                  default:
                      var_s4 = 3;
                      var_v1 = 1;
                      var_s4 = 0;
                      break;
              }
            }
            if (!(var_v1 & 0xFF))
            {
              temp_a1 = var_s2 << 5;
              if ((*((u8 *) (((char *) D_80096A0C) + 0x70))) == 2)
              {
                var_a0_2 = var_s4 & 0xFF;
                func_800F5480_code_800F4F08(var_a0_2, (temp_a1 + temp_s5_2) + 0x98, temp_v0);
              }
              else
              {
                var_a0_2 = var_s4 & 0xFF;
                func_800F5480_code_800F4F08(var_a0_2, (temp_a1 + temp_s5_2) + 0x98, (temp_s7 + (var_s1 * 0x14)) + 0x6F);
              }
              goto block_36;
            }
            else
            {
              var_s2 += 1;
            }
          }
          else
          {
            block_36:
            var_s2 += 1;

          }
          continue;
        }
        break;
      }

    }
    var_s1 += 1;
  }
  while (var_s1 < 6);
  temp3 = D_80096A0C;
  __repair_ptr1 = temp3 + (D_80096B10 * 0x10);
  func_80057B60((void *)(((u32)(*((u8 *)__repair_ptr1 + 0x298A)) * 0x510 + (u32)temp3) + 0xA9), &D_800BBB70, 1);
  return sp1F;
}

