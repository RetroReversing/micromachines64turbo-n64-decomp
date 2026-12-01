#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 func_80028C44(s32, u8 *, s32);
extern s32 D_800B2824;
inline static int inline_fn(u8 arg0)
{
  return arg0 == 0x2F;
}

void func_80039B90(void)
{
  u8 sp10;
  unsigned char var_s0;
  do
  {
    var_s0 = 0;
  }
  while (0);
  loop_1:
  func_80028C44(D_800B2824, &sp10, 1);

  if (!(inline_fn(sp10) & var_s0))
  {
    var_s0 = sp10 == 0x2A;
    goto loop_1;
  }
}


