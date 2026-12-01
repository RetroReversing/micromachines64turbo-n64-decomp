#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800D449C();
s32 func_800D4518();
s32 func_800D48EC();
extern s16 D_800FFCA0[];
extern s32 D_800FFCB8;
extern s32 D_800FFCC0;
extern char D_8010A500[];
extern s32 D_8010A53C;
extern u8 D_80109540[];
extern char D_8010A540[];
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

void func_800D4978(s32 arg0, s32 arg1)
{
  char *__base_D_8010A540;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_s0;
  s32 temp_s2;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 var_a0;
  s32 var_a1;
  s32 var_a2;
  s32 var_s1;
  s32 temp_v0;
  char *__base_D_800FFCA0;
  var_s1 = 0;
  func_800D4518();
  __base_D_8010A540 = D_8010A540;
  __base_D_800FFCA0 = D_800FFCA0;
  for (;;)
  {
    temp_v0 = func_800D48EC(arg0);
    if (temp_v0 != 0x100)
    {
      if (!(temp_v0 >= 0x100))
      {
        temp_v1 = D_800FFCC0;
        D_800FFCC0 = inline_fn(temp_v1, 1);
        *((u8 *) inline_fn(arg1, temp_v1)) = temp_v0;
        D_800FFCB8 += 1;
        *((u8 *) ((char *)(var_s1 + (int) __base_D_8010A540))) = temp_v0;
        var_s1 = inline_fn(var_s1, 1);
        var_s1 = (-(var_s1 != D_8010A53C)) & var_s1;
      }
      else
      {
        temp_s0 = (((s32) temp_v0) - ((s32) 0x101)) / 62;
        temp_s2 = temp_v0 - inline_fn(temp_s0 * 0x3E, 0xFE);
        var_a0 = var_s1 - inline_fn(inline_fn(func_800D449C(arg0, *((s16 *) ((temp_s0 * 2) + __base_D_800FFCA0))), temp_s2), *((s32 *) ((temp_s0 * 4) + D_8010A500)));
        var_a1 = var_s1;
        if (var_a0 < 0)
        {
          var_a0 += D_8010A53C;
        }
        var_a2 = 0;
        if (var_a2 < temp_s2)
        {
          for (;;)
          {
          {
            temp_v1_2 = D_800FFCC0;
            D_800FFCC0 = inline_fn(temp_v1_2, 1);
            *((u8 *) inline_fn(arg1, temp_v1_2)) = *((u8 *) (D_8010A540 + var_a0));
            D_800FFCB8 += 1;
            *((u8 *) ((char *)(var_a1 + (int) __base_D_8010A540))) = *((u8 *) ((char *)(var_a0 + (int) __base_D_8010A540)));
            temp_a0 = inline_fn(var_a0, 1);
            var_a1 = inline_fn(var_a1, 1);
            var_a1 = (-(var_a1 != D_8010A53C)) & var_a1;
            var_a0 = (-(temp_a0 != D_8010A53C)) & temp_a0;
            var_a2 += 1;
          }

          if (var_a2 < temp_s2)
          {
            continue;
          }
          break;
          }
        }
        var_s1 += temp_s2;
        if (var_s1 >= D_8010A53C)
        {
          var_s1 -= D_8010A53C;
        }
      }
      continue;
    }
    break;
  }

}

