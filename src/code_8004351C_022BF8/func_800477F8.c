#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
inline static int __repair_inline(s32 a, s32 b)
{
  return a < b;
}

s32 func_80047724(u8 *, s32);
void func_800477C8(u8 *, u8 *, s32);
extern s32 D_800B3000;
extern s32 D_800B3008;
extern char D_801D59E0[];
extern char D_801DFAE8[];
extern char D_80209D20[];
s32 func_800477F8(u8 *p, void *arg1)
{
  s32 sp14;
  s32 sp1C;
  s32 temp_lo;
  s32 temp_s7;
  s32 temp_s4;
  s32 temp_v0;
  void *temp_s0;
  char *out;
  s32 var_s1;
  s32 var_s3;
  s32 var_s5;
  out = (char *) arg1;
  temp_s7 = func_80047724(p++, 1);
  sp14 = func_80047724(p++, 1);
  *((s16 *) (out + 0)) = (s16) temp_s7;
  *((u16 *) (out + 2)) = (u16) sp14;
  *((s32 **) (out + 0x14)) = (void *) (D_800B3000 + D_801D59E0);
  *((s32 **) (out + 8)) = (void *) ((D_800B3000 * 4) + D_801DFAE8);
  temp_lo = temp_s7 * sp14;
  D_800B3000 += temp_lo;
  *((s16 *) (out + 4)) = func_80047724(p, 2);
  *((s16 *) (out + 6)) = func_80047724(p + 2, 2);
  *((s32 *) (out + 0xC)) = (s32) (func_80047724(p + 4, 2) * 4);
  p += 6;
  p += temp_lo * 2;
  var_s5 = 0;
  if (__repair_inline(0, sp14))
  {
    do
    {
      var_s3 = 0;
      if (__repair_inline(0, temp_s7))
      {
        sp1C = temp_s7 * var_s5;
        do
        {
          temp_v0 = func_80047724(p++, 1);
          *((u8 *) ((*((u8 **) (out + 0x14))) + (sp1C + var_s3))) = (u8) temp_v0;
          temp_s4 = temp_v0 & 0xFF;
          ((s32 *) (*((s32 **) (out + 8))))[sp1C + var_s3] = (s32) ((D_800B3008 * 0xA) + D_80209D20);
          var_s1 = 0;
          if (temp_s4 > var_s1)
          {
            do
            {
              temp_s0 = (void *) ((D_800B3008 * 0xA) + D_80209D20);
              func_800477C8(temp_s0, p, 5);
              p += 5;
              *((s16 *) (((char *) temp_s0) + 6)) = func_80047724(p, 2);
              *((s16 *) (((char *) temp_s0) + 8)) = func_80047724(p + 2, 2);
              D_800B3008 += 1;
              var_s1 += 1;
              p += 4;
            }
            while (var_s1 < temp_s4);
          }
          var_s3 += 1;
        }
        while (var_s3 < temp_s7);
      }
      var_s5 += 1;
    }
    while (var_s5 < sp14);
  }
  return (s32) p;
}

