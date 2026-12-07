#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 stringLength();
/* Returns 1 when the two strings have the same length and the same bytes, otherwise 0. */ s32 func_800593C0(u8 *left, u8 *right)
{
  s32 leftLen;
  s32 equal;
  u8 *leftPtr;
  u8 *rightPtr;
  do
  {
    do
    {
      leftPtr = left;
    }
    while (0);
    rightPtr = right;
  }
  while (0);
  equal = 1;
  leftLen = stringLength();
  if (leftLen != stringLength(rightPtr))
  {
    return 0;
  }
  while (*leftPtr)
  {
    { s32 mask = -((*leftPtr) == (*rightPtr)); equal = equal & mask; }
    leftPtr++;
    rightPtr++;
  }
  return equal & 0xFF;
}

