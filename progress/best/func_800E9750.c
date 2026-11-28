s32 func_800591A0(s32, s32, s32);
s32 func_80059528(s32, s32 *);
s32 func_800E52A0(s32, s16 *, s32, s32 *);
s32 func_800E55A8(s32 *, s32, s32 *);
extern s32 D_800CDEB0;
extern s32 D_800CDEB4;
void func_800E9750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5)
{
  int arg0_flag;
  s16 sp10;
  s8 sp12;
  u8 sp13;
  long long sp18;
  s32 sp20;
  s32 temp_a2;
  s32 temp2;
  temp_a2 = arg2 & 0xFF;
  func_800591A0((arg5 & 0xFF), temp_a2 ^ 3, temp_a2);
  do
  {
    arg0_flag = arg0 != 0x7FFFFFFF;
  }
  while (0);
  sp10 = arg0;
  if (arg0_flag)
  {
    s32 temp;
    s32 temp3;
    do { do { temp3 = arg5 & 0xFF; } while (0); } while (0);
    do { do { temp2 = arg5 & 0xFF; } while (0); } while (0);
    do { temp = arg5 & 0xFF; } while (0);
    sp12 = (arg3 & 1) | (((arg1 & 0x3F) * 4) | ((temp_a2 == 3) * 2));
    sp13 = arg4;
    func_800E52A0((long long) 0, &sp10, 4, &sp18);
    func_800E55A8(&sp18, 4, &sp20);
    func_80059528(temp2, &D_800CDEB0);
    func_80059528(temp, &sp20);
    func_80059528(temp3, &D_800CDEB4);
  }
}

