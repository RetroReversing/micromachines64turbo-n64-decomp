#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32);
s32 func_800E6C9C(s32, s32);
s32 func_8023CA24_code_8022EED0(s16);
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern u8 D_800BBB50[];
extern u32 D_800BC0E4;
extern s32 D_800BC123;
extern u8 D_800BC125;
extern s32 D_80247B90;
extern s32 D_80247BB4;
inline static s8 *inline_fn(s8 *arg0)
{
  return arg0 + 0x443;
}

inline static int inline_fn2(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

void func_8023CB6C_code_8022EED0(void)
{
  u8 *base;
  u8 *rowbase;
  u8 *p125;
  s16 *p0e4;
  s32 var_a1;
  s32 var_v1;
  u8 temp_v0;
  D_80247B90 = 0xFFFF;
  func_800E6C9C(5, 3);
  *((s8 *) (&D_800BC123)) = 0;
  *((s8 *) (&D_800BC123) - 1) = 0xB;
  do
  {
    *((s8 *) (&D_800BC123) + 2) = 0;
    do
    {
      var_a1 = 0;
    }
    while (0);
    base = (u8 *) D_80096A0C;
    rowbase = base + (D_80096B10 << 4);
    p125 = &D_800BC125;
    p0e4 = (s16 *) &D_800BC0E4;
    var_v1 = var_a1 * 2;
    do
    {
      do
      {
        if (*((u8 *) inline_fn((s8 *) inline_fn2((s32) base, inline_fn2(inline_fn2(inline_fn2(var_v1, var_a1), inline_fn2(var_a1, var_v1) * 3), *(u8 *) (rowbase + 0x298A) * 0x510)))) != 0)
        {
do {
          temp_v0 = *p125;
          *p125 = temp_v0 + 1;
          p0e4[temp_v0] = var_a1;
} while (0);
}
        do
        {
          var_a1 += 1;
        }
        while (0);
        var_v1 = var_a1 * 2;
      }
      while (0);
    }
    while (var_a1 < 0x1F);
  }
  while (0);
  *((s32 *) (((s8 *) D_800BBB50) + 0)) = (s32) (*((u8 *) (((s8 *) D_800BBB50) + 0x5D5)));
  func_800572EC(D_800BBB50 + 0x5D6, 2, 0x1E, 0, 0x140, 0, 1);
  func_800572EC(D_800BBB50 + 0x5D7, 2, 0x1E, 0, 0xC8, 0, 1);
  func_800572EC(D_800BBB50 + 0x5D8, 2, 0x1E, 0, 0x140, 0, 1);
  func_800572EC(D_800BBB50 + 0x5D9, 2, 0xF, 0, 0x500, 0, 1);
  func_80031B14(0xA);
  D_80247BB4 = 0;
  func_8023CA24_code_8022EED0(*((s16 *) (((s8 *) (D_800BBB50 + ((*((u8 *) (((s8 *) D_800BBB50) + 0x5D3))) * 2))) + 0x594)));
}

