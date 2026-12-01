#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80235680_code_8022EED0(s32);
s32 func_80237C54_code_8022EED0(s32, s32);
extern void *D_80096A0C;
extern f32 D_8022E454;
extern f32 D_8022E458;
extern f32 D_8022E45C;
extern s8 D_80257AF0;
extern s32 D_80257AF4;
extern f32 D_80257AF8;
extern s8 D_8025A5E8;
void func_80235840_code_8022EED0(void)
{
  s32 var_a0;
  s32 var_s0;
  s32 var_s1;
  *((u8 *) (&D_8025A5E8)) = 1;
  *((f32 *) (((s8 *) (&D_80257AF4)) + 0)) = (f32) D_8022E454;
  *((s32 *) (((s8 *) (&D_80257AF4)) + 4)) = 0;
  *((f32 *) (((s8 *) (&D_80257AF4)) + 8)) = (f32) D_8022E458;
  var_s0 = 0;
  var_s1 = 8;
__repair_rows:
  var_a0 = var_s0 & 0xFF;
  *((&D_80257AF0) + (var_a0 * 0x3C)) = 0;
  var_s0 += 1;
  func_80235680_code_8022EED0(var_a0);
  if ((var_s0 & ((char) 0xFF)) == var_s1)
  {
    if ((*((u8 *) (((s8 *) D_80096A0C) + 0x73))) != 0)
    {
      D_80257AF8 = D_8022E45C;
      func_80237C54_code_8022EED0(0, 8);
    }
    else
    {
      D_80257AF8 = 0;
    }
    *((u8 *) (&D_80257AF0)) = 1;
  }
  else {
    goto __repair_rows;
  }
}

