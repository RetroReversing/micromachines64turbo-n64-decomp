#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_8004AAC0(u16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(s16 *, u16 *);
s32 func_800D5F10(s32 *, u16 *);
void func_80070718(void *arg0)
{
  s32 sp10[3];
  u16 sp20[8];
  u16 sp30[3];
  u16 sp38[3];
  s16 sp40[3];
  s32 sp48[4];
  s32 sp5C[4];
  sp38[0] = *((u16 *) (((char *) arg0) + 0xCA));
  sp38[1] = *((u16 *) (((char *) arg0) + 0xCC));
  sp38[2] = *((u16 *) (((char *) arg0) + 0xCE));
  func_8004AAC0(sp38, sp48);
  sp5C[1] = (s32) (*((s16 *) (((char *) arg0) + 0x3C)));
  sp5C[2] = (s32) (*((s16 *) (((char *) arg0) + 0x3E)));
  sp5C[3] = (s32) (*((s16 *) (((char *) arg0) + 0x40)));
  func_8004AD9C(sp48);
  do
  {
    func_8004AD48(sp48);
  }
  while (0);
  sp40[0] = 0;
  sp40[1] = -0xA6A;
  sp40[2] = -0xC80;
  do
  {
    func_8004ADC0(sp40, sp20);
  }
  while (0);
  sp30[0] = sp20[1];
  sp30[1] = sp20[3];
  sp30[2] = sp20[5];
  sp10[0] = *((s32 *) (((char *) arg0) + 0xD4));
  sp10[1] = *((s32 *) (((char *) arg0) + 0xD8));
  sp10[2] = *((s32 *) (((char *) arg0) + 0xDC));
  if ((*((s16 *) (((char *) arg0) + 0x25A))) == 0)
  {
    func_800D5F10(sp10, sp30);
    *((s16 *) (((char *) arg0) + 0x25C)) = 0x3C;
    *((s16 *) (((char *) arg0) + 0x25A)) = 0x32;
    func_8002FCDC(0x2C, 0, 0x80, arg0 + 0xD4);
  }
}

