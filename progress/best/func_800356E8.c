s32 func_80036250();
s32 func_8004C9D8();
s32 func_8004CA54();
s32 func_8004D03C();
extern char D_800261B0[];
extern char D_800261C4[];
extern char D_800261D0[];
extern char D_800261D8[];
extern char D_800261DC[];
extern char D_800261E0[];
extern char D_800261E8[];
extern char D_800261F8[];
extern char D_8002621C[];
extern char D_80026224[];
extern char D_80026228[];
extern char D_8002622C[];
extern char D_80026240[];
extern char D_80026254[];
extern u8 D_80093B60;
extern s32 D_80093B74;
extern u16 D_80093B7C;
extern u8 D_80093B7D;
extern s8 D_80093B7E;
extern s32 D_800AF898;
extern s32 D_800AF89C;
extern s32 D_800AF8A0;
extern u8 D_800AF8A5;
extern char D_800AF8B0[];
extern char D_800B00C8[];
extern char D_800B01C8[];
s32 func_800356E8(void)
{
    __typeof__(D_80093B7C) mode;
  u8 *__base_D_800B00C8;
  s32 __index_D_800B00C8;
  s32 __index_D_800AF8B0;
  s32 sp28;
  s32 sp2C;
  u32 sp30;
  s32 sp34;
  s32 sp34_entry;
  s8 sp38;
  s8 sp50;
  s32 temp_v0;
  u16 var_v0;
  u16 var_v0_2;
  __base_D_800B00C8 = 0;
  func_8004C9D8(3, 1, 0, 0, 0);
  sp34_entry = -1;
  D_80093B7C += D_80093B7E;
  var_v0 = D_80093B7C;
  if (((u32) (var_v0 & 0xFFFF)) >= 0x100U)
  {
    var_v0 = 0xFF;
  }
  D_80093B7C = var_v0;
  var_v0_2 = D_80093B7C;
  if (((u32) (var_v0_2 & 0xFFFF)) < 0x80U)
  {
    var_v0_2 = 0x80;
  }
  D_80093B7C = var_v0_2;
  if (!(D_80093B7C == 0xFF))
  {
    D_80093B7E = -0xA;
    do { do { mode = D_80093B7C; } while (0); } while (0);
    if (mode == 0)
    {
      D_80093B7E = 0xA;
    }
  }
  func_8004CA54(0x32U, 0xC8U, 0x32U, 0xFF);
  func_8004D03C(D_800261B0, 0x19, 0x10, 0, 0, 0, 0U, 0, 0, NULL);
  func_8004CA54(0xC8U, 0xC8U, 0x32U, 0xFF);
  func_8004D03C(D_800261C4, 0x19, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
  func_8004D03C(D_800261D0, 0xEB, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
  D_800AF89C = D_800AF898 + 6;
  sp28 = 0;
  loop_9:
  if (sp28 < 7)
  {
    temp_v0 = sp28 + D_800AF898;
    sp2C = temp_v0;
    if (temp_v0 == D_800AF8A0)
    {
      func_8004CA54(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
        do { __index_D_800B00C8 = D_80093B74 << 6; } while (0);
    }
    else
    {
      func_8004CA54(0x80U, 0x80U, 0x80U, 0xFF);
        do { __index_D_800B00C8 = D_80093B74 << 6; } while (0);
    }
    __base_D_800B00C8 = D_800B00C8;
    if ((*((s32 *) ((sp2C * 4) + (__base_D_800B00C8 - (-__index_D_800B00C8))))) == 0)
    {
      do
      {
        func_80036250((((D_80093B74 << 9) + D_800AF8B0) + (sp2C << 5)) + 0xE, &sp38);
      }
      while (0);
      sp50 = 0;
      __index_D_800AF8B0 = sp2C << 5;
      do
      {
        func_80036250(((D_80093B74 << 9) + (D_800AF8B0 + __index_D_800AF8B0)) + 0xA, &sp50);
        func_8004D03C(D_800261D8, 0x19, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, sp2C + 1, 0, 0, NULL);
      }
      while (0);
      do
      {
        func_8004D03C(D_800261DC, 0x28, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, 0U, 0, 0, &sp38);
      }
      while (0);
      func_8004D03C(D_800261DC, 0xC8, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, 0U, 0, 0, &sp50);
      sp30 = ((u32) ((*((s32 *) (D_800AF8B0 + ((sp2C << 5) + (D_80093B74 << 9))))) + 0xFF)) >> 8;
    }
    else
    {
      func_8004D03C(D_800261D8, 0x19, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, sp2C + 1, 0, 0, NULL);
      sp30 = 0;
      func_8004D03C(D_800261E0, 0x28, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, 0U, 0, 0, NULL);
    }
    func_8004D03C(D_800261D8, 0xFA, (s16) ((sp28 * 0xC) + 0x34), 0, 0, 0, sp30, 0, 0, NULL);
    sp28 += 1;
    goto loop_9;
  }

  func_8004CA54(0xFFU, 0xFFU, 0xFFU, 0xFF);
  func_8004D03C(D_800261E8, 0x19, 0x96, 0, 0, 0, *((s32 *) ((D_80093B74 * 4) + D_800B01C8)), 0, 0, NULL);
  func_8004D03C(D_800261F8, 0x19, 0xA2, 0, 0, 0, *((s32 *) ((D_80093B74 * 4) + D_800B01C8)), 0, 0, NULL);
  func_8004CA54(0xFFU, 0x80U, 0xFFU, 0xFF);
  if ((*((s32 *) ((D_800AF8A0 * 4) + ((D_80093B74 << 6) + D_800B00C8)))) == 0)
  {
    if (D_800AF8A5 != 0)
    {
      func_8004D03C(D_8002621C, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
      sp34 = D_800AF8A0;
      if (D_80093B60 != 0)
      {
        func_8004CA54(0xFFU, 0x80U, 0xFFU, 0xFF);
        func_8004D03C(D_80026224, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
        func_8004CA54(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
        func_8004D03C(D_80026228, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
      }
      else
      {
        func_8004CA54(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
        func_8004D03C(D_80026224, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
        func_8004CA54(0xFFU, 0x80U, 0xFFU, 0xFF);
        func_8004D03C(D_80026228, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
      }
    }
    else
    {
      func_8004D03C(D_8002622C, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
      func_8004CA54(0xC8U, 0xC8U, 0x32U, 0xFF);
      func_8004D03C(D_80026240, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
    }
  }
  else
  {
    D_800AF8A5 = 0;
    func_8004D03C(D_80026254, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
    func_8004CA54(0xC8U, 0xC8U, 0x32U, 0xFF);
    func_8004D03C(D_80026240, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
  }
  func_8004CA54(0xFFU, 0xFFU, 0xFFU, 0xFF);
  return sp34;
}

