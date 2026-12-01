#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8006EA1C(void *, u16);
s32 func_800D5600(void *);
void func_800D76EC(void *arg0)
{
  s32 var_v0;
  void *temp_a0;
  temp_a0 = *((s32 **) (((char *) arg0) + 0x4C));
  if ((*((u8 *) (((char *) temp_a0) + 0x19))) != 0)
  {
    *((s32 *) (((char *) arg0) + 0)) = (s32) ((*((s16 *) (((char *) arg0) + 0x30))) + (*((s32 *) (((char *) arg0) + 0))));
    *((s32 *) (((char *) arg0) + 4)) = (s32) ((*((s16 *) (((char *) arg0) + 0x32))) + (*((s32 *) (((char *) arg0) + 4))));
    var_v0 = (*((s16 *) (((char *) arg0) + 0x34))) + (*((s32 *) (((char *) arg0) + 8)));
    *((s32 *) (((char *) arg0) + 8)) = var_v0;
    if ((var_v0 / 0x100) > (*((s16 *) (((char *) arg0) + 0x56))))
    {
      *((u8 *) (((char *) temp_a0) + 0x19)) = 0U;
    }
  }
  *((s32 *) (((char *) arg0) + 0x10)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 0)))) / 256);
  *((s32 *) (((char *) arg0) + 0x14)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 4)))) / 256);
  *((s32 *) (((char *) arg0) + 0x18)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 8)))) / 256);
  *((s16 *) (((char *) arg0) + 0x34)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0x34)))) + 0xC8);
  *((u16 *) (((char *) arg0) + 0x52)) = (u16) ((*((u16 *) (((char *) arg0) + 0x52))) + 1);
  if (((u16) (*((u16 *) (((char *) arg0) + 0x52)))) >= 0x2EU)
  {
    *((u16 *) (((char *) arg0) + 0x52)) = 0x26U;
  }
  func_8006EA1C(*((s32 **) (((char *) arg0) + 0x4C)), *((u16 *) (((char *) arg0) + 0x52)));
  if ((*((s32 *) (((char *) arg0) + 0x18))) < (*((s16 *) (((char *) arg0) + 0x58))))
  {
    func_800D5600(arg0);
  }
}


