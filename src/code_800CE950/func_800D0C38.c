#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800668D0(s32, s32);
s32 func_800CEA20(void);
s32 func_800D0CC0();
extern s8 D_80093285;
extern s32 D_800FFC70;
void func_800D0C38(void *arg0)
{
  s32 var_a1;
  u16 temp_v0;
  temp_v0 = (*((u16 *) (((char *) arg0) + 0x14))) + 1;
  *((u16 *) (((char *) arg0) + 0x14)) = temp_v0;
  var_a1 = (s16) temp_v0;
  if ((D_800FFC70 != 2) & (var_a1 < 0xA0))
  {
    *((u16 *) (((char *) arg0) + 0x14)) = 0xA0U;
    var_a1 = 0xA0;
  }
  if (var_a1 == 0x1E0)
  {
    func_800CEA20();
    D_80093285 = 1;
    func_800D0CC0();
    func_800668D0(0, 0);
  }
}

