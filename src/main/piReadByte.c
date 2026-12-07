#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C54 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80300924 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(s32);
inline static u32 inline_fn(s32 address, int wordMask, int shift)
{
  return piReadWord(address & wordMask) >> shift;
}

/* Reads one byte from a PI bus address: fetches the containing aligned word and shifts the byte down. */
s32 piReadByte(s32 address)
{
int __repair_literal;

__repair_literal = 8;

  return inline_fn(address, ~3, ((~address) & 3) * __repair_literal) & 0xFF;
}
