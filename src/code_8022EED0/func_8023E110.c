#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void * volatile D_80096A0C;
inline static u16 *inline_fn(s8 *arg0, s8 arg1)
{
  return (u16 *) ((arg0 + (((s32) arg1) * 0x510)) + 0x414);
}

void func_8023E110(void)
{
  s8 i;
  s8 j;
  s8 *base;
  s8 *work;
  s8 *tmp;
  u8 count;
  tmp = (s8 *) D_80096A0C;
  count = *(u8 *)(tmp + 0x84);
  base = tmp;
  i = 0;
  if (count != 0)
  {
    work = (s8 *) D_80096A0C;
    do
    {
      *inline_fn(base, i) = 0;
      j = 0;
      do
      {
        if ((*(((u8 *) (work + ((((s32) i) * 0x510) + (((s32) j) * 12)))) + 0x443)) != 0)
        {
          *((u16 *) ((work + (((s32) i) * 0x510)) + 0x414)) = (u16) ((*inline_fn(work, i)) + 1);
        }
        j = (s8) (j + 1);
      }
      while (j < 0x1F);
      i = (s8) (i + 1);
    }
    while (i < (*(((u8 *) (base = (s8 *) D_80096A0C)) + 0x84)));
  }
}

