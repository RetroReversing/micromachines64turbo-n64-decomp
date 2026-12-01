#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C54 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80300924 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(s32);
inline static u32 inline_fn(s32 arg0, int arg1, int arg2)
{
  return piReadWord(arg0 & arg1) >> arg2;
}

s32 func_80028024(s32 arg0)
{
int __repair_literal;

__repair_literal = 8;

  return inline_fn(arg0, ~3, ((~arg0) & 3) * __repair_literal) & 0xFF;
}


