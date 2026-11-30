extern int D_800AD200;
s32 buildTransformMatrix();
s32 func_80045A18();
s32 func_80046020();
s32 func_800578C4();
s32 func_80057B60();
s32 func_800588E4();
s32 func_800E909C();
s32 func_800EA908();
s32 func_800EABB0();
s32 func_800EAD20();
s32 func_800F557C_code_800F4F08();
s32 func_80227A24_code_80222D60();
s32 osVirtualToPhysical();
extern u8 D_80093268;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern char D_800AD1E4[];
extern f32 D_800CE3DC;
extern f32 D_800CE3E0;
extern s32 D_801081E4;
extern char D_80108210[];
extern void *D_80108220;
extern char D_8010838C[];
extern s32 D_80125FF0;
extern char D_80202898[];
void func_800F87FC_code_800F784C(s32 arg0, s16 arg1)
{
  s16 sp20[3];
  s16 sp28;
  s16 sp2A;
  s16 sp2C;
  s16 sp30[3];
  s16 sp38;
  s16 sp3A;
  s16 sp3C;
  s32 sp40[3];
  s16 sp50[3];
  s16 sp58[3];
  s32 var_a0;
  f32 temp_fs0;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 var_s1;
  u16 temp_s0_4;
  u16 temp_s0_5;
  u16 temp_s0_6;
  void *temp_s2;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  sp20[0] = 0xAAA;
  sp20[1] = 0;
  sp20[2] = ((*((s16 *) (((s8 *) D_80108220) + 0x520))) * (-0x1000)) / 360;
  sp28 = 0xAAA;
  sp2A = 0;
  sp2C = ((*((s16 *) (((s8 *) D_80108220) + 0x520))) << 0xC) / 360;
  sp30[0] = arg1 - 0x2D;
  sp30[1] = 0x32;
  sp30[2] = 0xC8;
  sp38 = arg1 - 0x87;
  sp3A = 0x32;
  sp3C = 0xC8;
  func_800578C4(D_80108220 + 0x1EC, arg1, 0);
  if ((D_8009328E != 0) & (arg0 != 9))
  {
    temp_s0 = *((s32 *) (((s8 *) D_800AD200) + 0x11308));
    *((s32 *) (((s8 *) D_800AD200) + 0x11308)) = (s32) (temp_s0 + 0x40);
    sp50[0] = 0;
    sp50[1] = 0;
    sp50[2] = 0;
    sp40[0] = 0;
    sp40[1] = 0;
    sp40[2] = 0;
    sp58[0] = 0xCC;
    sp58[1] = -0xCC;
    sp58[2] = 0xCC;
    buildTransformMatrix(sp40, sp50, sp58, temp_s0);
    temp_s2 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_s2 + 8);
    *((s32 *) (((s8 *) temp_s2) + 0)) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    *((s32 *) (((s8 *) temp_s2) + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(D_800AD200)) + 0x01000000);
    temp_v1 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1 + 8);
    *((s32 *) (((s8 *) temp_v1) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v1) + 4)) = 0;
    temp_v1_2 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_2 + 8);
    *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xB6000000;
    *((s32 *) (((s8 *) temp_v1_2) + 4)) = -1;
    temp_v1_3 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_3 + 8);
    *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xBA001301;
    *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x80000;
    temp_v1_4 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_4 + 8);
    *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xB7000000;
    *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0x20205;
    temp_v1_5 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_5 + 8);
    *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xB900031D;
    *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x552078;
    temp_v1_6 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_6 + 8);
    *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xBC000002;
    *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0x80000040;
    temp_v1_7 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_7 + 8);
    *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0x03860010;
    *((s32 *) (((s8 *) temp_v1_7) + 4)) = D_80108210;
    temp_v1_8 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_8 + 8);
    *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0x03880010;
    *((s32 *) (((s8 *) temp_v1_8) + 4)) = (void *) (D_80108210 - 8);
    var_s1 = 0;
    do
    {
      ;
      func_80046020(*((s32 *) (((s8 *) (D_80108220 + (var_s1 * 8))) + 0x510)), sp30 + (var_s1 * 8), sp20 + (var_s1 * 8));
      func_80045A18(((*((s32 *) (((s8 *) (D_80108220 + ((var_s1 << 3)))) + 0x510))) * 0x54) + D_80202898);
      var_s1 += 1;
    }
    while (var_s1 < 2);
    temp_v1_9 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_9 + 8);
    *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0;
    temp_v1_10 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_10 + 8);
    *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xB6000000;
    *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0x20000;
    temp_v1_11 = *((s32 **) (((s8 *) D_800AD1E4) + 0));
    *((s32 **) (((s8 *) D_800AD1E4) + 0)) = (void *) (temp_v1_11 + 8);
    *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xBD000000;
    *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0;
    *((s16 *) (((s8 *) D_80108220) + 0x520)) = (s16) (((u16) (*((s16 *) (((s8 *) D_80108220) + 0x520)))) + 3);
    func_80057B60(func_800588E4(0), D_80108220 + 0x1EC, 0);
    if ((arg0 == 3) || (((arg0 == 5) && ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 6)) && ((temp_s0_4 = *((u16 *) (((s8 *) (((*((u8 *) (((s8 *) D_80096A0C) + 0x298A))) & 0xFE) + D_80096A0C)) + 0x295A)), (((s32) temp_s0_4) < func_800E909C(*((u8 *) (((s8 *) D_80096A0C) + 0x2950)))) == 0))))
    {
      var_a0 = 0x3F;
      if (func_800F557C_code_800F4F08() != 0)
      {
        func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
        return;
      }
    }
  }
  else
  {
    arg1 -= 0x43;
    func_800EABB0((s16) (arg1 + 0x7E), 0x54, (s16) (arg1 + 0xC3), 0xC6);
    if (D_8009328E != 0)
    {
    }
    else
    {
      func_80227A24_code_80222D60(arg1, -0x4E, 0, *(s32 *)&temp_fs0, *(s32 *)&temp_fs0, *(s32 *)&temp_fs0, D_801081E4, 0);
    }
    func_80227A24_code_80222D60(arg1, -0x4E, 0, 0x3F4CCCCD, *(s32 *)&temp_fs0, *(s32 *)&temp_fs0, 0xB, D_801081E4);
    func_80057B60(D_80125FF0, D_80108220 + 0x1EC, 0);
    do
    {
      {
        s32 span = arg1 + 0xA0;
        func_800EAD20(D_8010838C, 0, (s16) (span - 0x28), 0xB7);
      }
    }
    while (0);
    func_800EABB0(0, 0, 0x140, 0xF0);
    func_80227A24_code_80222D60(arg1, -0x4E, 0, D_800CE3E0, D_800CE3E0, D_800CE3E0, 0xA, 0);
    if (arg0 == 8)
    {
      var_a0 = 0x39;
      func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
      return;
    }
    if (((arg0 == 3) || (((arg0 == 5) && ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 1)) && ((temp_s0_5 = *((u16 *) (((s8 *) (D_80096A0C + ((*((u8 *) (((s8 *) D_80096A0C) + 0x298A))) * 0x510))) + 0x416)), (((s32) temp_s0_5) < func_800E909C(*((u8 *) (((s8 *) D_80096A0C) + 0x2950)))) == 0)))) && ((D_80093268 == 0) || (((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 1) && ((temp_s0_6 = *((u16 *) (((s8 *) (D_80096A0C + ((*((u8 *) (((s8 *) D_80096A0C) + 0x298A))) * 0x510))) + 0x416)), (((s32) temp_s0_6) < func_800E909C(*((u8 *) (((s8 *) D_80096A0C) + 0x2950)))) == 0)))))
    {
      var_a0 = 0x3E;
      if (func_800F557C_code_800F4F08() != 0)
      {
        func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
      }
    }
  }
}
