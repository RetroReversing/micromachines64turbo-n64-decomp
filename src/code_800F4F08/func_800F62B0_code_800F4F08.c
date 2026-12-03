#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800572EC();
extern void *D_80108220;
extern s8 D_80108224;
void func_800F62B0_code_800F4F08(void)
{
  s16 sp[3];
  char *p;
  func_800572EC(D_80108220 + 0x97B, 1, 0xF, 0, -0x3E8, 0, 1);
  *((u8 *) (&D_80108224)) = 0xFF;
  *((s8 *) (((char *) D_80108220) + 0xFF3)) = 1;
  p = (char *) D_80108220;
  sp[0] = 0;
  *((s32 *) (p + 0xC4)) = 0;
  sp[1] = 0;
  *((s32 *) (p + 0xC8)) = 0;
  sp[2] = 0;
  *((s32 *) (p + 0xCC)) = 0;
  *((s16 *) (p + 0xBC)) = 0xE3;
  *((s16 *) (p + 0xBE)) = 0;
  *((s16 *) (p + 0xC0)) = 0;
  *((s8 *) (p + 0xFC4)) = 1;
}

