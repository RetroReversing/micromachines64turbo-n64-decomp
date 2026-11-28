static inline int __repair_pointer_bits(void *value)
{
  return (int)value;
}

extern unsigned char D_800BCFAA;
s32 func_80059360();
s32 func_800E5300();
s32 func_802304B0_code_8022EED0();
s32 func_8023EC00_code_8022EED0();
s32 sprintf();
extern void *D_80096A0C;
extern u8 D_800BC6D4[];
extern char D_800BC6D6[];
extern char D_800BC6D7[];
extern char D_800BC6D8[];
extern char D_800BC6D9[];
extern char D_800BCFA9[];
extern char D_800BD07F[];
extern char D_8022E950[];
extern char D_8022E958[];
extern u16 D_80247DC8;
extern char D_8025A7F0[];
inline static s32 *inline_fn(s32 arg0)
{
  return (s32 *) (((char *) (D_80096A0C + (arg0 << 6))) + 0x2A20);
}

inline static u8 *inline_fn2()
{
  return D_800BC6D4 + ((D_800BCFAA * 0xF) + ((*((u8 *) (((char *) (&D_800BCFAA)) + (-1)))) * 0x134));
}

inline static char *inline_fn23(void *arg0, int arg1)
{
  return ((char *) arg0) + arg1;
}

s32 func_8023F988_code_8022EED0(s8 arg0)
{
  s32 temp_a0_3;
  s32 temp_a0_4;
  s32 temp_a0_5;
  s32 temp_a0_6;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 temp_v1_4;
  s8 var_v0;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s32 var_s0;
  int var_s0_web;
  s32 var_v0_2;
  u8 temp_a0;
  void *temp_s2;
  void *temp;
  void *temp2;
  temp_a0 = *((u8 *) inline_fn23(D_80096A0C, 0x84));
  temp = ((temp_a0 * 0x510) + 0xA8) + D_80096A0C;
  temp_s2 = temp;
  temp2 = (temp_a0 * 5) + D_80096A0C;
  temp2 += 0x2928;
  if ((temp_a0 == 8) || ((*inline_fn2()) != 0))
  {
    return 0;
  }
  temp_a0 = arg0 * 0xF;
  *((u8 *) inline_fn23(temp2, 1)) = (u8) (*(D_800BC6D7 + (((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134) + (arg0 * 0xF))));
  *((u8 *) inline_fn23(temp2, 2)) = (u8) (*(D_800BC6D8 - (-((arg0 * 0xF) + ((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134)))));
  *((u8 *) inline_fn23(temp2, 3)) = (u8) (*(D_800BC6D9 + ((arg0 * 0xF) + ((*((u8 *) inline_fn23(D_800BCFA9, 0))) * 0x134))));
  *((u8 *) inline_fn23(temp2, 4)) = (u8) (*(D_800BC6D6 + (((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134) + (arg0 * 0xF))));
  sprintf(D_800BCFA9 + 0xD6, D_8022E958, D_8022E950, ((((*((u8 *) inline_fn23(D_800BCFA9, 0))) * 0x134) + (D_800BCFA9 - 0x8D5)) + (arg0 * 0xF)) + 6);
  func_80059360(D_800BCFA9 + 0xF0, (((*((u8 *) inline_fn23(D_800BCFA9, 0))) * 0x134) + (D_800BCFA9 - 0x7E5)) + (2 * (arg0 * 2)));
  do
  {
  }
  while (!(func_802304B0_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, *((u8 *) (((char *) D_800BD07F) + (-0xD6))), D_8025A7F0, 0x58F & 0xF80, 0) & 0xFF));
  func_800E5300(0, D_8025A7F0, 0x510 & 0xFFFF, temp_s2);
  *((u8 *) (((char *) temp2) + 0)) = (u8) (*((u8 *) (((char *) D_800BCFA9) + 0)));
  func_8023EC00_code_8022EED0(*((u8 *) inline_fn23(D_800BCFA9, 0)), arg0 & 0xFFFF);
  *((s8 *) (((char *) D_800BCFA9) + 0xF5)) = 0x10;
  *((s8 *) (((char *) temp_s2) + 0xB)) = 1;
  D_80247DC8 += 1;
  var_s0 = 0;
  var_v0 = 0;
  do
  {
    if (((*((s32 *) inline_fn23((var_v0 * 4) + temp_s2, 0xC))) < (*((s32 *) (((char *) ((var_v0 << 6) + (__repair_pointer_bits(D_80096A0C)))) + 0x2A00)))) || ((var_v0_3 = var_s0 << 0x18, (*((s32 *) (((char *) (D_80096A0C + (var_v0 << 6))) + 0x2A00))) == 0x7FFFFFFF)))
    {
      *((s32 *) inline_fn23(D_80096A0C + temp_a0_3, 0x2A00)) = (s32) (*((s32 *) inline_fn23((var_s0 * 4) + temp_s2, 0xC)));
      func_80059360(((var_s0 << 6) + D_80096A0C) + 0x2A04, temp_s2 + 1);
      var_v0_3 = var_s0 << 0x18;
    }
    do
    {
      if (((*((s32 *) (((char *) (((var_v0_3 >> 0x18) * 4) + temp_s2)) + 0xB8))) < (*((s32 *) (((char *) (((var_v0_3 >> 0x18) << 6) + (__repair_pointer_bits(D_80096A0C)))) + 0x2A10)))) || ((var_v0_4 = var_s0 << 0x18, (*((s32 *) (((char *) (D_80096A0C + ((var_v0_3 >> 0x18) << 6))) + 0x2A10))) == 0x7FFFFFFF)))
      {
        temp_a0_4 = var_s0 << 6;
        *((s32 *) inline_fn23(D_80096A0C + temp_a0_4, 0x2A10)) = (s32) (*((s32 *) inline_fn23((var_s0 * 4) + temp_s2, 0xB8)));
        func_80059360((temp_a0_4 + D_80096A0C) + 0x2A14, temp_s2 + 1);
        var_v0_4 = var_s0 << 0x18;
      }
    }
    while (0);
    do
    {
      if (((*((s32 *) (((char *) (((var_v0_4 >> 0x18) * 4) + temp_s2)) + 0x164))) < (*inline_fn(var_v0_4 >> 0x18))) || ((var_v0_5 = var_s0 << 0x18, (*inline_fn(var_v0_4 >> 0x18)) == 0x7FFFFFFF)))
      {
        temp_a0_5 = var_s0 << 6;
        *((s32 *) inline_fn23(D_80096A0C + temp_a0_5, 0x2A20)) = (s32) (*((s32 *) (((char *) ((var_s0 * 4) + temp_s2)) + 0x164)));
        func_80059360((temp_a0_5 + D_80096A0C) + 0x2A24, temp_s2 + 1);
        var_v0_5 = var_s0 << 0x18;
      }
    }
    while (0);
    do { if (((*((s32 *) inline_fn23(((var_v0_5 >> 0x18) * 4) + temp_s2, 0x210))) < (*((s32 *) inline_fn23(D_80096A0C + ((var_v0_5 >> 0x18) << 6), 0x2A30)))) || ((var_v0_2 = var_s0 + 1, (*((s32 *) (((char *) (D_80096A0C + ((var_v0_5 >> 0x18) << 6))) + 0x2A30))) == 0x7FFFFFFF)))
    {
      temp_a0_6 = var_s0 << 6;
      *((s32 *) (((char *) (D_80096A0C + temp_a0_6)) + 0x2A30)) = (s32) (*((s32 *) (((char *) ((4 * var_s0) + temp_s2)) + 0x210)));
      func_80059360((temp_a0_6 + D_80096A0C) + 0x2A34, temp_s2 + 1);
      var_v0_2 = var_s0 + 1;
    } } while (0);
    var_v0 = var_v0_2;
  }
  while (var_v0_2 < 0x2B);
  return 1;
}

