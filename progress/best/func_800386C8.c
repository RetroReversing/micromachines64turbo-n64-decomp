s32 func_800388C4();
s32 func_80038B10();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
s32 func_8004AEA4();
extern char D_800958D0[];
extern s32 D_80132834;
extern char D_802081A8[];
void func_800386C8(s32 arg0, void *arg1)
{
  char sp10[0x14];
  char sp24[0xC];
  u16 sp30[3];
  u16 sp38[3];
  s16 sp40;
  s16 sp42;
  s32 temp_lo;
  s32 temp_lo_2;
  s32 var_a1;
  void *temp_s1;
  volatile int pad;
  temp_s1 = (arg0 * 0x270) + D_802081A8;
  sp30[0] = *((u16 *) (((s8 *) arg1) + 0x16));
  sp30[1] = *((volatile u16 *) (((s8 *) arg1) + 0x1A));
  sp30[2] = *((volatile u16 *) (((s8 *) arg1) + 0x1E));
  func_8004AD9C(D_800958D0);
  func_8004AD48(arg1);
  func_8004ADC0(sp30, sp24);
  func_8004AD9C(sp10);
  sp38[0] = *((volatile u16 *) (((s8 *) temp_s1) + 0xD6));
  sp38[1] = *((volatile u16 *) (((s8 *) temp_s1) + 0xDA));
  sp38[2] = (*((u16 *) (((s8 *) temp_s1) + 0xDE))) - (((s32) (*((s32 *) (((s8 *) temp_s1) + 0x28)))) / 256);
  var_a1 = func_8004AEA4(sp38, sp30);
  if (var_a1 == 0)
  {
    var_a1 = 1;
  }
  do
  {
    temp_lo = ((s32) (0x32 << 6)) / var_a1;
  }
  while (0);
  temp_lo_2 = ((s32) (0x32 << 6)) / var_a1;
  if (((((((var_a1 < 0x40) || ((((s32) D_80132834) / 4) < var_a1)) || (((s16) sp30[0]) < (-temp_lo))) || ((temp_lo + 0x140) < ((s16) sp30[0]))) || (((s16) sp30[1]) < (-temp_lo_2))) || ((temp_lo_2 + 0xF0) < ((s16) sp30[1]))) || ((*((u8 *) (((s8 *) temp_s1) + 0x98))) == 0))
  {
    func_80038B10(temp_s1, var_a1, temp_lo_2);
    *((s8 *) (((s8 *) temp_s1) + 0x9B)) = 0;
    sp40 = 0x3E8;
    return;
  }
  func_800388C4(temp_s1, var_a1, sp38);
  *((s8 *) (((s8 *) temp_s1) + 0x9B)) = 1;
  sp40 = sp30[0] - 5;
  sp42 = sp30[1] - 0x2D;
}

