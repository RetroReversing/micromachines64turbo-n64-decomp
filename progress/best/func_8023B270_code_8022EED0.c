s16 func_80057108(u8);
s32 func_800578C4(void *, s16, s32);
s32 func_80057B60(s32 *, void *, s32);
s32 func_800E6A94();
s32 *func_800EA908(s32);
s32 func_800F5480_code_800F4F08(s32, s16, s16);
s32 func_800F54FC_code_800F4F08(s32, s32, s32);
s32 func_8022489C_code_80222D60(void *, s32, s16);
s32 func_80224D84_code_80222D60(s32 *, void *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
extern u8 *D_80096A0C;
extern s32 D_800BBC1D;
extern s32 D_800BBC1F;
extern s32 D_800BBC24;
extern s32 D_8022E800;
extern s32 D_8022E804;
extern s16 D_80247B54[];
extern s16 D_80247B64[];
extern u8 D_80247B74[];
extern s16 D_80247B7C[];
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_8023B270_code_8022EED0(void)
{
    int named_sum_2;
    int named_sum;
  s32 var_a0;
  s16 temp_a0;
  s16 temp_s0;
  s16 temp_s2;
  s32 var_a1_2;
  s32 var_v1;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_s3;
  s32 var_a2;
  s32 var_s0;
  u32 var_a0_2;
  u8 *p74;
  u8 *p54;
  u8 *q;
  u32 temp;
  u32 temp2;
  temp_s0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 0)));
  temp_s2 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 1)));
  func_800578C4((u8 *)(&D_800BBC1D) - 0xCD, temp_s0, 0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0xAD, 0, temp_s0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x75, 0, temp_s0);
  func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x3D, 0, temp_s0);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0xA8, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 4, 0x1800);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x70, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 5, 0x1800);
  func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x38, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 6, 0x1800);
  temp_s3 = func_800E6A94();
  func_80057B60(func_800EA908(0xCE), (u8 *)(&D_800BBC1D) - 0xCD, 0x3E8);
  func_80224D84_code_80222D60(&D_8022E800, (u8 *)(&D_800BBC1D) - 0xAD, 0x3E8);
  func_80224D84_code_80222D60(&D_8022E804, (u8 *)(&D_800BBC1D) - 0x3D, 0x3E8);
  func_80224D84_code_80222D60(func_800EA908(0), (u8 *)(&D_800BBC1D) - 0x75, 0x3E8);
  temp2 = (u32) (temp_s2 << 0x10);
  temp = temp2;
  temp_a2 = 0x44 - (((s32) inline_fn(temp_s2, temp >> 0x1F)) >> 1);
  temp_a1 = inline_fn(temp_s2, 0x30);
  if (((*((u8 *) (((s8 *) (&D_800BBC1D)) + 0xA))) == 0) && (((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 1) || (((u32) ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) - 3)) < 2U)))
  {
    if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 2)
    {
      var_a2 = temp_a2 << 0x10;
      var_a0 = 0xE;
    }
    else
    {
      goto block_6;
    }
    func_800F54FC_code_800F4F08(var_a0, (temp_a1 << 0x10) >> 0x10, var_a2 >> 0x10);
  }
  else
  {
    do
    {
      block_6:
      var_a2 = temp_a2 << 0x10;

      var_a0 = 0xD;
    }
    while (0);
    func_800F54FC_code_800F4F08(var_a0, (temp_a1 << 0x10) >> 0x10, var_a2 >> 0x10);
  }
  p74 = (u8 *)D_80247B74;
  var_s0 = 0;
  p54 = (u8 *)D_80247B54;
  loop_0: {
    temp_a0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1F)) + var_s0)));
    q = p74;
    var_a2 = var_s0 * 2;
    if ((*((u8 *) (((s8 *) (&D_800BBC24)) + 3))) == 0)
    {
      if (((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 1) || (((u32) ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) - 3)) < 2U))
      {
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 2)
        {
          { u8 *__fence_p54; do { do { __fence_p54 = p54; } while (0); } while (0); q = __fence_p54; }
          var_a1_2 = *(s16 *)(q + var_a2) - (named_sum = temp_a0 + 0x14);
          var_a0_2 = ((u32) (temp_a0 << 0x10)) >> 0x1F;
          var_v1 = *((s16 *) (((s8 *) (&D_80247B64)) + var_a2));
          goto call;
        }
      }
    }
    var_a1_2 = *(s16 *)(q + var_a2) - (named_sum_2 = temp_a0 + 0x14);
    var_v1 = *((s16 *) (((s8 *) (&D_80247B7C)) + var_a2));
    var_a0_2 = ((u32) (temp_a0 << 0x10)) >> 0x1F;
call:
    func_800F5480_code_800F4F08(inline_fn(var_s0, 5) & 0xFF, var_a1_2, (s16) inline_fn(var_v1, inline_fn(((s32) inline_fn(temp_a0, var_a0_2)) >> 1, 0x22)));
    var_s0 += 1;
  } if (var_s0 < 8) { goto loop_0; }
  return temp_s3 & 0xFF;
}
