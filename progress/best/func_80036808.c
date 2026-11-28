s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32);
s32 func_8004CA54(u8, u8, u8, s32);
s32 func_8004D03C(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80025FAC;
extern s32 D_80026224;
extern s32 D_80026228;
extern s32 D_800264D4;
extern s32 D_800264E8;
extern s32 D_80026504;
extern s32 D_8002651C;
extern s32 D_80026534;
extern s32 D_8002654C;
extern s32 D_80026568;
extern u8 D_80093B61;
extern u8 D_80093B63;
extern s32 D_80093B74;
extern u16 D_80093B80;
extern u8 D_80093B81;
extern s8 D_80093B82;
void func_80036808(void)
{
  s32 *__base_D_80026224;
  typeof(D_80093B63) mode;
  s32 var_v0;
  u16 var_v0_2;
  u32 temp;
  func_8004C9D8(3, 1, 0, 0, 0, 1, 0);
  D_80093B80 += D_80093B82;
  do
  {
    var_v0 = D_80093B80;
  }
  while (0);
  temp = (u32) (((short) var_v0) & 0xFFFF);
  if (temp >= 0x100U)
  {
    do
    {
      var_v0 = 0xFF;
    }
    while (0);
  }
  do
  {
    D_80093B80 = var_v0;
  }
  while (0);
  var_v0_2 = D_80093B80;
  if (((u32) (var_v0_2 & 0xFFFF)) < 0x80U)
  {
    var_v0_2 = 0x80;
  }
  D_80093B80 = var_v0_2;
  if (D_80093B80 == 0xFF)
  {
    D_80093B82 = -0xA;
  }
  else
    if (D_80093B80 == 0x80)
  {
    D_80093B82 = 0xA;
  }
  func_8004C9D8(1, 0, 0, 0, 0, 1, 0);
  func_8004CA54(0xFFU, 0xFFU, 0x5AU, 0xFF);
  func_8004D03C(&D_800264D4, 0x50, 0x23, 0, 0, 0, 0, 0, 0, 0);
  func_8004D03C(&D_80025FAC, 0x5E, 0x32, 0, 0, 0, D_80093B74 + 1, 0, 0, 0);
  do
  {
    do
    {
      mode = D_80093B63;
    }
    while (0);
  }
  while (0);
  if (mode != 0)
  {
    func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
    func_8004D03C(&D_800264E8, 0x37, 0x5F, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80026504, 0x46, 0x6E, 0, 0, 0, 0, 0, 0, 0);
    if (D_80093B61 == 1)
    {
      func_8004CA54(D_80093B81, D_80093B81, D_80093B81, 0xFF);
      func_8004D03C(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
      func_8004CA54(0x78U, 0x32U, 0x78U, 0xFF);
      __base_D_80026224 = &D_80026224;
      func_8004D03C(__base_D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
    }
    else
    {
      func_8004CA54(0x78U, 0x32U, 0x78U, 0xFF);
      func_8004D03C(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
      func_8004CA54(D_80093B81, D_80093B81, D_80093B81, 0xFF);
      func_8004D03C(__base_D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
    }
    return;
  }
  if (D_80093B61 == 0)
  {
    func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
    func_8004D03C(&D_8002651C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80026534, 0x3C, 0x6E, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_8002654C, 0x34, 0x7D, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80026568, 0x20, 0x8C, 0, 0, 0, 0, 0, 0, 0);
  }
}

