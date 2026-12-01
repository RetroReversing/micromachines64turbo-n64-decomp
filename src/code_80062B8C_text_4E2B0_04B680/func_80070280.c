#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8006EE64(void *);
void *func_800D5DDC(void *, void *);

void func_80070280(void *arg0)
{
  s32 sp10[3];
  s16 sp20[3];
  s16 *p;
  sp10[0] = *((const s32 *) (((char *) arg0) + 0xD4));
  sp10[1] = *((const s32 *) (((char *) arg0) + 0xD8));
  sp10[2] = *((const s32 *) (((char *) arg0) + 0xDC));
  sp20[0] = ((*((const s16 *) (((char *) arg0) + 0x3C))) << 8) / 200;
  sp20[1] = ((*((const s16 *) (((char *) arg0) + 0x3E))) << 8) / 200;
  sp20[2] = (*((const u16 *) (((char *) arg0) + 0x40))) - 0xBB8;
  p = (s16 *) (((char *) arg0) + 0x258);
  if (*p > 0)
  {
    func_800D5DDC(sp10, sp20);
    *p = (s16) (((u16) *((u16 *) (((char *) arg0) + 0x258))) - 1);
  }
  if (*p == 0)
  {
    func_8006EE64(arg0);
  }
}

