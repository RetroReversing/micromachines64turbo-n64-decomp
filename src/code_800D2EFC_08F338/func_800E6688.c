#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E6300();
s32 func_800E6438();
extern u8 D_8012542D;

void func_800E6688(u8 *arg0)
{
  s16 var_a1;
  s16 var_a3;
  s16 var_s2;
  s32 temp_s4;
  s32 temp_s0;
  s32 temp_s1;
  u8 *temp_s3;
  u8 *var_a0;
  u8 *var_s0;

  var_s0 = arg0;
  temp_s1 = func_800E6300();
  temp_s3 = var_s0;
  var_a0 = temp_s3;
  var_s2 = 0;
  var_a1 = 0;
  var_a3 = 0;
  if (*temp_s3 != 0)
  {
    do
    {
      if (*var_s0 == 0xA)
      {
        var_s2 = var_a1;
        func_800E6438(var_a0, var_a1, temp_s1 & 0xFFFF, var_a3, 0);
        var_a0 = var_s0 + 1;
        var_a3 = var_s2;
        D_8012542D += 1;
        var_a1 = 0;
      }
      else
      {
        var_a1 += 1;
      }
      var_s0 += 1;
    }
    while (*var_s0 != 0);
  }
  temp_s4 = var_s2;
  temp_s0 = 1;
  if (temp_s4 > (var_a1 + 1))
  {
    do
    {
      do
      {
        func_800E6438(var_a0, (s16) (var_a1 + 1), temp_s1 & 0xFFFF, var_a3, temp_s0);
      }
      while (0);
    }
    while (0);
    temp_s1 = func_800E6300(temp_s3);
    func_800E6438(temp_s3, temp_s4, temp_s1 & 0xFFFF, 0, temp_s0);
  }
  else
  {
    func_800E6438(var_a0, (s16) (var_a1 + 1), temp_s1 & 0xFFFF, var_a3, temp_s0);
    temp_s1 = func_800E6300(temp_s3);
    func_800E6438(temp_s3, var_s2, temp_s1 & 0xFFFF, 0, temp_s0);
  }
}

