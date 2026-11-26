s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32);
s32 func_8004CA54(u8, u8, u8, s32);
s32 func_8004D03C(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80025FAC;
extern s32 D_80025FF8;
extern s32 D_8002602C;
extern s32 D_80026224;
extern s32 D_80026228;
extern s32 D_8002651C;
extern s32 D_80026534;
extern s32 D_8002654C;
extern s32 D_80026568;
extern s32 D_80026588;
extern s32 D_800265A0;
extern s32 D_800265B0;
extern s32 D_800265CC;
extern s32 D_800265E8;
extern s32 D_800265FC;
extern s32 D_80026610;
extern s32 D_80026620;
extern s32 D_8002663C;
extern u8 D_80093B65;
extern u8 D_80093B67;
extern s32 D_80093B6C;
extern s32 D_80093B74;
extern u16 D_80093B84;
extern u8 D_80093B85;
extern s8 D_80093B86;
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_80036CBC(void)
{
  s32 sentinel_const0 = 2;
  s32 var_v0;
  u16 var_v0_2;
  u32 temp;
  func_8004C9D8(1, 0, 0, 0, 0, 1, 0);
  D_80093B84 += D_80093B86;
  do
  {
    var_v0 = D_80093B84;
  }
  while (0);
  temp = (u32) (var_v0 & 0xFFFF);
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
    D_80093B84 = var_v0;
  }
  while (0);
  var_v0_2 = D_80093B84;
  if (((u32) (var_v0_2 & 0xFFFF)) < 0x80U)
  {
    var_v0_2 = 0x80;
  }
  D_80093B84 = var_v0_2;
  if (D_80093B84 == 0xFF)
  {
    D_80093B86 = -0xA;
  }
  else
    if (D_80093B84 == 0x80)
  {
    D_80093B86 = 0xA;
  }
  func_8004CA54(0xFFU, 0xFFU, 0x5AU, 0xFF);
  func_8004D03C(&D_80026588, 0x4A, 0xF, 0, 0, 0, 0, 0, 0, 0);
  func_8004D03C(&D_800265A0, 0x64, 0x1E, 0, 0, 0, 0, 0, 0, 0);
  func_8004D03C(&D_80025FAC, 0x5E, 0x2D, 0, 0, 0, inline_fn(D_80093B74 + 1), 0, 0, 0);
  if (D_80093B65 != 0)
  {
    func_8004D03C(&D_800265B0, 0x32, 0x4B, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_800265CC, 0x3D, 0x5A, 0, 0, 0, 0, 0, 0, 0);
    func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
    func_8004D03C(&D_800265E8, 0x53, 0x7D, 0, 0, 0, 0, 0, 0, 0);
    if (D_80093B67 != 1)
    {
      if (((s32) D_80093B67) < 2)
      {
        if (D_80093B67 != 0)
        {
        }
        else
        {
          func_8004CA54(0x78U, 0x32U, 0x78U, 0xFF);
          func_8004D03C(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
          func_8004CA54(D_80093B85, D_80093B85, D_80093B85, 0xFF);
          func_8004D03C(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
        }
      }
      else
        if (D_80093B67 != 2)
      {
      }
      else
      {
        func_8004CA54(0x78U, 0x32U, 0x78U, 0xFF);
        func_8004D03C(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
        func_8004D03C(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
      }
    }
    else
    {
      func_8004CA54(D_80093B85, D_80093B85, D_80093B85, 0xFF);
      func_8004D03C(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
      func_8004CA54(0x78U, 0x32U, 0x78U, 0xFF);
      func_8004D03C(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
    }
    return;
  }
  if (D_80093B67 != 0)
  {
    if (D_80093B67 != sentinel_const0)
    {
      func_8004CA54(0U, 0xA0U, 0xDDU, 0xFF);
      if (D_80093B6C == 0)
      {
        func_8004D03C(&D_800265FC, 0x55, 0x64, 0, 0, 0, 0, 0, 0, 0);
        func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
        func_8004D03C(&D_8002602C, 0x3D, 0x96, 0, 0, 0, 0, 0, 0, 0);
        return;
      }
      func_8004D03C(&D_80026610, 0x69, 0x64, 0, 0, 0, 0, 0, 0, 0);
      func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
      func_8004D03C(&D_80026620, 0x36, 0x96, 0, 0, 0, 0, 0, 0, 0);
      func_8004D03C(&D_8002663C, 0x41, 0xA5, 0, 0, 0, 0, 0, 0, 0);
      func_8004D03C(&D_80025FF8, 0x39, 0xB4, 0, 0, 0, 0, 0, 0, 0);
    }
  }
  else
  {
    func_8004CA54(0x40U, 0xAAU, 0x19U, 0xFF);
    func_8004D03C(&D_8002651C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80026534, 0x3C, 0x6E, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_8002654C, 0x34, 0x7D, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80026568, 0x20, 0x8C, 0, 0, 0, 0, 0, 0, 0);
  }
}

