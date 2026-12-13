#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 piReadChunked(s32, u8 *, s32);
extern s32 romParamReadPos;
inline static int inline_fn(u8 arg0)
{
  return arg0 == 0x2F;
}

/* Reads ROM text one byte at a time until the closing star-slash of a block comment. */
void func_80039B90(void)
{
  u8 byte;
  unsigned char prevWasStar;
  do
  {
    prevWasStar = 0;
  }
  while (0);
  loop_1:
  piReadChunked(romParamReadPos, &byte, 1);

  if (!(inline_fn(byte) & prevWasStar))
  {
    prevWasStar = byte == 0x2A;
    goto loop_1;
  }
}

