#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005939C();
s32 func_800593C0(u8 *arg0, u8 *arg1)
{
  s32 temp_s0;
  s32 var_s3;
  u8 *var_s1;
  u8 *var_s2;
  do
  {
    do
    {
      var_s1 = arg0;
    }
    while (0);
    var_s2 = arg1;
  }
  while (0);
  var_s3 = 1;
  temp_s0 = func_8005939C();
  if (temp_s0 != func_8005939C(var_s2))
  {
    return 0;
  }
  while (*var_s1)
  {
    { s32 mask = -((*var_s1) == (*var_s2)); var_s3 = var_s3 & mask; }
    var_s1++;
    var_s2++;
  }
  return var_s3 & 0xFF;
}

