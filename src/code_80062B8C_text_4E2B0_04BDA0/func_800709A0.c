#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8006EE64(void *arg0);
extern u8 D_80093288;
inline static int inline_fn(s16 arg0, int arg1)
{
  return arg0 & arg1;
}

void func_800709A0(void *arg0)
{
  s16 *timer = (s16 *) (((s8 *) arg0) + 0x258);
  s16 temp_v1;
  u16 temp_v0;
  if (D_80093288 == 0)
  {
    temp_v1 = *((s16 *) (((s8 *) arg0) + 0x25A));
    if (temp_v1 != 0)
    {
      int temp;
      temp = temp_v1 - 1;
      *((s16 *) (((s8 *) arg0) + 0x25A)) = (s16) (temp_v1 - 1);
      if (inline_fn(temp_v1, 2))
      {
        *((s8 *) (((s8 *) arg0) + 0x24C)) = 0;
      }
      else
      {
        *((s8 *) (((s8 *) arg0) + 0x24C)) = 1;
      }
    }
    temp_v0 = (*timer) - 1;
    *timer = temp_v0;
    if ((temp_v0 << 16) == 0)
    {
      func_8006EE64(arg0);
    }
    if ((*timer) == 0x1E)
    {
      timer[1] = 0x1E;
    }
  }
}


