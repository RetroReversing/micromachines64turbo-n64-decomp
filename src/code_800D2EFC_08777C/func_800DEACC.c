#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
inline static int inline_fn(u32 arg0)
{
  return arg0 >= 0x160U;
}

s32 func_800DEACC(u32 arg0, u32 arg1)
{
  u32 temp;
  temp = inline_fn(arg0) | (arg1 >> 0x1F);
  if (temp == 0)
  {
    s32 var_v0_a1;
    if (((s32) arg1) >= 0x160)
    {
      __shared_return_1n:
    return -1;
    }
    var_v0_a1 = (arg1 * 0x160) + arg0;
    return var_v0_a1;
  }
  goto __shared_return_1n;
}


