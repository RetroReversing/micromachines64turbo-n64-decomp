s32 func_8002C12C();
s32 func_800570B8();
s32 func_800572EC();
s32 func_800578C4();
s32 func_80057B60();
s32 func_800588E4();
s32 func_80059360();
s32 func_800E6C9C();
s32 func_800EA908();
s32 func_800EABB0();
s32 func_800F557C_code_800F4F08();
s32 func_800F5A04_code_800F4F08();
s32 func_800F784C_code_800F784C();
s32 func_800FEEAC_code_800F784C();
s32 func_8022596C_code_80222D60();
s32 func_80227A24_code_80222D60(s16, s32, s32, f32, f32, f32, s32, s32);
s32 func_802290D8();
s32 func_8022916C();
s32 sprintf();
extern void *D_80096A0C;
extern u8 D_800AD1B0;
extern f64 D_800CE440;
extern f64 D_800CE448;
extern f32 D_800CE450;
extern char D_801081D0[];
extern u32 D_801081E4;
extern s8 D_801081E7;
extern void *D_80108220;
extern s32 D_80125FE8;
inline static s32 inline_fn(u8 arg0)
{
  return (s32) arg0;
}

void func_800F9DE8_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  s32 __repair_temp_v1_wide;
  s32 cmpFlag;
  u32 guard_value;
  s32 var_a0;
  f32 temp_fs0;
  f64 temp_fv1;
  s16 temp_s0;
  s32 temp_s0_2;
  s32 temp_v0;
  unsigned char var_s2;
  unsigned long var_v0;
  u8 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_3_1;
  s32 temp;
  s32 temp2;
  __repair_temp_v1_wide = *((u8 *) (((char *) D_80108220) + 0x58E));
  do
  {
    var_s2 = 0;
  }
  while (0);
  if (__repair_temp_v1_wide != 1)
  {
    __repair_temp_v1_wide = __repair_temp_v1_wide;
    temp = (s32) __repair_temp_v1_wide;
    if (!(temp >= 2))
    {
      if (__repair_temp_v1_wide != 0)
      {
      }
      else
        if ((!(func_800570B8(*((u8 *) (((char *) D_80108220) + 0xFCD))) & 0xFF)) && (!(func_800570B8(*((u8 *) (((char *) D_80108220) + 0xFCE))) & 0xFF)))
      {
        func_800F5A04_code_800F4F08(4);
        *((u8 *) (((char *) D_80108220) + 0x58E)) = 1U;
        *((u16 *) (((char *) D_80108220) + 0x590)) = 0xFFFF;
      }
    }
    else
      if (__repair_temp_v1_wide != 2)
    {
    }
    else
    {
      temp_v0 = D_80125FE8 - 1;
      {
        D_80125FE8 = temp_v0;
      }
      if (temp_v0 < 0)
      {
        func_8022916C(D_80108220 + 0x594);
        *((u8 *) (((char *) D_80108220) + 0x58E)) = (var_v0 = 3);
      }
    }
  }
  else
    if (func_8022596C_code_80222D60(D_801081E7) & 0xFF)
  {
    D_80125FE8 = 1;
    *((s32 **) (((char *) D_80108220) + 0xFC8)) = D_801081D0;
    func_800572EC(D_80108220 + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
    func_800FEEAC_code_800F784C();
    *((u8 *) (((char *) D_80108220) + 0x58E)) = (var_v0 = 2);
  }
  func_800578C4(D_80108220 + 0x54C, 0, (s16) (arg2 * (-1)));
  func_800578C4(D_80108220 + 0x56C, 0, (s16) (arg2 - 0xA));
  temp_s0 = arg1 - 4;
  temp_fv1 = (f64) ((s16) (arg1 + 0x9C));
  func_800EABB0((s16) ((s32) (temp_fv1 - D_800CE440)), 0x44, (s16) ((s32) ((temp_fv1 + D_800CE440) + D_800CE448)), 0xB6);
  func_80227A24_code_80222D60(temp_s0, -0x3E, 0, temp_fs0 = D_800CE450, temp_fs0, temp_fs0, D_801081E4, 0);
  func_8002C12C(0);
  func_80227A24_code_80222D60(temp_s0, -0x3E, 0, temp_fs0, temp_fs0, temp_fs0, 0x10, D_801081E4);
  func_80227A24_code_80222D60(temp_s0, -0x3E, 0, 1.2f, temp_fs0, temp_fs0, 0xB, D_801081E4);
  func_800EABB0(0, 0, 0x140, 0xF0);
  func_80227A24_code_80222D60(temp_s0, -0x3E, 0, 1.2f, temp_fs0, temp_fs0, 0xA, 0);
  temp_v1_2 = *((u8 *) (((char *) D_80108220) + 0x58E));
  if ((inline_fn(temp_v1_2) < 3) && (inline_fn(temp_v1_2) >= 0))
  {
    temp_v1_3 = *((u8 *) (((char *) D_80096A0C) + 0x70));
    if ((*((u8 *) (((char *) D_80096A0C) + 0x70))) != 1)
    {
      temp2 = (s32) temp_v1_3;
      var_a0 = 0x48;
      if (!(temp2 >= 2))
      {
        var_a0 = 0x46;
        if (temp_v1_3 != 0)
        {
        }
        else
        {
          goto block_27;
        }
      }
      else
        if (temp_v1_3 != 2)
      {
      }
      else
      {
        goto block_27;
      }
    }
    else
    {
      var_a0 = 0x47;
      block_27:
      func_80059360(D_80108220 + 6, func_800EA908(var_a0));

    }
    func_80057B60(D_80108220 + 6, D_80108220 + 0x54C, 0);
    if (func_800F557C_code_800F4F08() != 0)
    {
      temp_s0_2 = func_800EA908(0x68);
      sprintf(D_80108220 + 6, temp_s0_2, func_800588E4(0));
      func_80057B60(D_80108220 + 6, D_80108220 + 0x56C, 0);
    }
  }
  else
  {
    var_s2 = func_802290D8(D_80108220 + 0x594, (s16) (arg1 * (-1)));
  }
  temp_v1_3_1 = ((*((u8 *) (((char *) D_80108220) + 0x58E))) == 3) & 0xFF;
  if ((temp_v1_3_1 & var_s2) && (D_800AD1B0 == 0))
  {
    D_800AD1B0 = 1;
    *((u8 *) (((char *) D_80108220) + 0xFC4)) = 0;
    func_800F784C_code_800F784C(0xC, 1, 1);
    func_800E6C9C(2, 3);
    func_800572EC(D_80108220 + 0x58D, 0, 0xA, 0, 0x3FFF, 0, 1);
  }
}

