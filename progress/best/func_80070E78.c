s32 func_8004AAC0(u16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(s16 *, s32 *, s32 *);
void func_80070E78(void *arg0)
{
  s32 sp42;
  char sp10[0x14];
  s32 sp24[3];
  s16 sp38[3];
  volatile unsigned long long sp40;
  u16 sp30[3];
  u8 sp50[0x8];
  sp30[0] = *((u16 *) (((char *) arg0) + 0xCA));
  sp30[1] = *((u16 *) (((char *) arg0) + 0xCC));
  sp30[2] = *((u16 *) (((char *) arg0) + 0xCE));
  func_8004AAC0(sp30, sp10);
  sp24[0] = *((s32 *) (((char *) arg0) + 0xD4));
  sp24[1] = *((s32 *) (((char *) arg0) + 0xD8));
  sp24[2] = *((s32 *) (((char *) arg0) + 0xDC));
  func_8004AD9C(sp10);
  func_8004AD48(sp10);
  sp38[0] = 0;
  sp38[1] = -0xD2;
  sp38[2] = 0;
  func_8004ADC0(sp38, &sp40, sp50);
  *((u16 *) (((char *) arg0) + 0x260)) = sp42;
  *((u16 *) (((char *) arg0) + 0x262)) = sp42;
  *((u16 *) (((char *) arg0) + 0x264)) = sp42;
}

