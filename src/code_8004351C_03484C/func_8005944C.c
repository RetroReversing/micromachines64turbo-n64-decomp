#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005939C(u8 *);
inline static int inline_fn(u8 arg0, u8 *arg1)
{
  return -(arg0 == (*arg1));
}

s32 func_8005944C(u8 *arg0, u8 *arg1, s32 arg2)
{
  u8 *s1;
  u8 *s2;
  s32 limit;
  s32 result;
  s32 i;
  s32 len1;
  s32 len2;
  u8 c;
  s1 = arg0;
  s2 = arg1;
  limit = arg2;
  do { result = 1; } while (0);
  i = 0;
  len1 = func_8005939C(s1);
  len2 = func_8005939C(s2);
  if ((len1 < limit) | (len2 < limit))
  {
    if (len1 != len2)
    {
      return 0;
    }
  }
  c = *s1;
  while ((c != 0) & (i < limit))
  {
    result &= inline_fn(c, s2);
    s1 += 1;
    s2 += 1;
    i += 1;
    c = *s1;
  }

  if (i == limit)
  {
    return result & 0xFF;
  }
  return 0;
}


