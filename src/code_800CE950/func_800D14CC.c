#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80066C94(s32);
void func_80066CB0(s32, void *);
void *func_800CE9D0();
extern s32 D_800FFC70;
extern s32 func_800D1310;
void func_800D14CC(void)
{
  u16 sp10;
  s16 sp12;
  void *temp_v0;
  sp10 = 0x68;
  sp12 = -0x46;
  temp_v0 = func_800CE9D0();
  *((s16 *) (((char *) temp_v0) + 0)) = 7;
  *((s32 **) (((char *) temp_v0) + 4)) = &func_800D1310;
  func_80066C94(3);
  *((s16 *) (((char *) temp_v0) + 0xC)) = *((volatile u16 *) &sp10);
  *((s16 *) (((char *) temp_v0) + 0xE)) = *((volatile u16 *) &sp12);
  *((s16 *) (((char *) temp_v0) + 0x12)) = 0x800;
  func_80066CB0(3, temp_v0 + 0xC);
  *((s16 *) (((char *) temp_v0) + 0x14)) = 0;
  D_800FFC70 = 3;
}

