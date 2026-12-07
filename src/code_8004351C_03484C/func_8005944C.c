#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 stringLength(u8 *);
inline static int charMatchMask(u8 expected, u8 *actual)
{
  return -(expected == (*actual));
}

/* Returns 1 if the first maxLen characters of str1 and str2 match (stopping at NUL), else 0. Both strings must have equal length when either is shorter than maxLen. */
s32 func_8005944C(u8 *str1, u8 *str2, s32 maxLen)
{
  u8 *p1;
  u8 *p2;
  s32 limit;
  s32 matches;
  s32 index;
  s32 len1;
  s32 len2;
  u8 ch;
  p1 = str1;
  p2 = str2;
  limit = maxLen;
  do { matches = 1; } while (0);
  index = 0;
  len1 = stringLength(p1);
  len2 = stringLength(p2);
  if ((len1 < limit) | (len2 < limit))
  {
    if (len1 != len2)
    {
      return 0;
    }
  }
  ch = *p1;
  while ((ch != 0) & (index < limit))
  {
    matches &= charMatchMask(ch, p2);
    p1 += 1;
    p2 += 1;
    index += 1;
    ch = *p1;
  }

  if (index == limit)
  {
    return matches & 0xFF;
  }
  return 0;
}
