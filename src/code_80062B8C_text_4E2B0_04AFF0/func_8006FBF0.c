#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80030B88(s16, void *, s16);
s32 func_8006EE64(void *);
void func_8006FBF0(void *arg0)
{
  s16 temp_v0_2;
  s16 temp_v1;
  s16 temp_v0_3;
  u16 temp_v0;
  void *temp_s1;
  temp_s1 = arg0 + 0x258;
  temp_v0 = (*((u16 *) (((char *) arg0) + 0x25C))) + (*((u16 *) (((char *) arg0) + 0x260)));
  *((u16 *) (((char *) arg0) + 0x25C)) = temp_v0;
  if (((s16) temp_v0) > (*((s16 *) (((char *) arg0) + 0x25E))))
  {
    *((u16 *) (((char *) arg0) + 0x260)) = (u16) (-((s32) (*((u16 *) (((char *) arg0) + 0x260)))));
  }
  temp_v1 = *((s16 *) temp_s1);
  if (((*((s16 *) (((char *) temp_s1) + 4))) < temp_v1) && ((*((u8 *) (((char *) temp_s1) + 0xC))) == 0))
  {
    *((s16 *) (((char *) temp_s1) + 4)) = temp_v1;
    *((s16 *) (((char *) temp_s1) + 8)) = 0;
    temp_v0_2 = ((u16) (*((s16 *) (((char *) arg0) + 0x258)))) - 0xA;
    *((s16 *) (((char *) arg0) + 0x258)) = temp_v0_2;
    if (temp_v0_2 < 0x47)
    {
      func_8006EE64(arg0);
    }
  }
  temp_v0_3 = *((s16 *) temp_s1);
  if (((*((s16 *) (((char *) temp_s1) + 4))) > temp_v0_3) && ((*((u8 *) (((char *) temp_s1) + 0xC))) != 0))
  {
    *((s16 *) (((char *) temp_s1) + 4)) = temp_v0_3;
    *((s16 *) (((char *) temp_s1) + 8)) = 0;
    *((u8 *) (((char *) temp_s1) + 0xC)) = 0U;
  }
  func_80030B88(*((s16 *) (((char *) arg0) + 0x236)), arg0 + 0xD4, *((s16 *) (((char *) arg0) + 0x252)));
}


