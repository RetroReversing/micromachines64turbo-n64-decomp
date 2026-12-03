#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_800577C0(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);
extern f32 D_800CE18C;
extern f32 D_800CE190;
extern f32 D_800CE194;
extern f32 D_800CE198;
extern f64 D_800CE1A0;
extern f32 D_800CE1A8;
extern f32 D_80108168;
void func_800F12FC(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv1;
  f32 temp_fv1_2;
  s32 red;
  s32 green;
  u32 var_v0;
  u32 var_v0_2;
  register s32 alpha = 0xFF;
  temp_fv1 = D_80108168;
  temp_fv1 *= D_800CE18C;
  if (!(D_800CE190 <= temp_fv1))
  {
    red = (s32) temp_fv1;
  }
  else
  {
    f32 t = temp_fv1 - D_800CE190;
    s32 sign = 0x80000000;
    red = (s32) t | sign;
  }
  var_v0 = red & 0xFFFF;
  if (var_v0 >= 0x100U)
  {
    red = (s32) (*((u8 *) (((s8 *) arg0) + 0xB)));
  }
  temp_fv1_2 = D_80108168;
  temp_fv1_2 *= D_800CE194;
  if (!(D_800CE198 <= temp_fv1_2))
  {
    green = (s32) temp_fv1_2;
    var_v0_2 = green & 0xFFFF;
  }
  else
  {
    f32 t = temp_fv1_2 - D_800CE198;
    s32 sign = 0x80000000;
    green = (s32) t | sign;
    var_v0_2 = green & 0xFFFF;
  }
  if (var_v0_2 >= 0x100U)
  {
    green = (s32) (*((u8 *) (((s8 *) arg0) + 0xC)));
  }
  temp_fv0 = (f32) (((f64) D_80108168) + D_800CE1A0);
  D_80108168 = temp_fv0;
  if (D_800CE1A8 < temp_fv0)
  {
    D_80108168 = 0.0f;
  }
  func_800577C0(arg0, alpha, red, green, *((s32 *) (((s8 *) arg0) + 0x18)), *((s16 *) (((s8 *) arg0) + 0x1C)));
}

