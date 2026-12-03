#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80060BE8();
s32 func_800D4FB0();
s32 func_800D5600();
void func_800D6380(void *arg0)
{
  void *arg0_plus_10;
  u16 sp10[0x14];
  s32 var_v0;
  func_800D4FB0(arg0, sp10, 0, 0);
  if ((*((s16 *) (((char *) arg0) + 0x3C))) != 0)
  {
    if (sp10[0x13] == 7)
    {
      do
      {
        var_v0 = -(*((s16 *) (((char *) arg0) + 0x34)));
      }
      while (0);
      arg0_plus_10 = arg0 + 0x10;
      func_80060BE8(arg0_plus_10, var_v0 / 0x4, 0);
    }
    func_800D5600(arg0);
  }
}

