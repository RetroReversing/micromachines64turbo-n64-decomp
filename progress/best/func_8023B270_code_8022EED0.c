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
extern void *D_80096A0C;
extern s32 D_800BBC1D;
extern s32 D_800BBC1F;
extern s32 D_800BBC24;
extern s32 D_8022E800;
extern s32 D_8022E804;
extern s32 D_80247B54;
extern s32 D_80247B64;
extern s32 D_80247B74;
extern s32 D_80247B7C;
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_8023B270_code_8022EED0(void)
{
  s32 var_a0;
  s16 *var_v0;
  s16 temp_a0;
  s16 temp_s0;
  s16 temp_s2;
  s16 var_a1_2;
  s32 var_v1;
  unsigned int temp_a1;
  s32 temp_a2;
  s32 temp_s3;
  s32 var_a2;
  s32 var_s0;
  u32 var_a0_2;
  void *temp_s0_2;
  u32 temp;
  temp_s0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 0)));
  temp_s2 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1D)) + 1)));
  func_800578C4((&D_800BBC1D) - 0xCD, temp_s0, 0);
  func_8022489C_code_80222D60((&D_800BBC1D) - 0xAD, 0, temp_s0);
  func_8022489C_code_80222D60((&D_800BBC1D) - 0x75, 0, temp_s0);
  func_8022489C_code_80222D60((&D_800BBC1D) - 0x3D, 0, temp_s0);
  temp_s0_2 = (&D_800BBC1D) - 5;
  func_80225034_code_80222D60(temp_s0_2 - 0xA8, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 4, 0x1800);
  func_80225034_code_80222D60(temp_s0_2 - 0x70, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 5, 0x1800);
  func_80225034_code_80222D60(temp_s0_2 - 0x38, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 6, 0x1800);
  temp_s0_2 = 0;
  temp_s3 = func_800E6A94();
  func_80057B60(func_800EA908(0xCE), (&D_800BBC1D) - 0xCD, 0x3E8);
  func_80224D84_code_80222D60(&D_8022E800, (&D_800BBC1D) - 0xAD, 0x3E8);
  func_80224D84_code_80222D60(&D_8022E804, (&D_800BBC1D) - 0x3D, 0x3E8);
  func_80224D84_code_80222D60(func_800EA908(0), (&D_800BBC1D) - 0x75, 0x3E8);
  temp = (u32) (temp_s2 << 0x10);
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
  }
  func_800F54FC_code_800F4F08(var_a0, (temp_a1 << 0x10) >> 0x10, var_a2 >> 0x10);
  var_s0 = 0;
  do
  {
    temp_a0 = func_80057108(*((u8 *) (((s8 *) (&D_800BBC1F)) + var_s0)));
    var_a2 = var_s0 * 2;
    if ((*((u8 *) (((s8 *) (&D_800BBC24)) + 3))) == 0)
    {
      if (((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 1) || ((var_v0 = var_a2 + ((u8 *) (&D_80247B74)), (((u32) ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) - 3)) < 2U) != 0)))
      {
        var_a2 = var_s0 * 2;
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 2)
        {
          var_v0 = (void *) var_a2; var_v0 = (void *) (((char *) var_v0) + ((s32) (&D_80247B74)));
          goto block_14;
        }
        temp_a1 = *((s16 *) (var_a2 + (&D_80247B54))); var_a1_2 = temp_a1 - inline_fn(temp_a0, 0x14);
        var_v1 = *((s16 *) (((s8 *) (&D_80247B64)) + var_a2));
        var_a0_2 = ((u32) (temp_a0 << 0x10)) >> 0x1F;
      }
      else
      {
        goto block_14;
      }
    }
    else
    {
      block_13:
      var_v0 = var_a2 + ((u8 *) (&D_80247B74));

      block_14:
      var_a1_2 = (*var_v0) - inline_fn(temp_a0, 0x14);

      var_v1 = *((s16 *) (((s8 *) (&D_80247B7C)) + var_a2));
      var_a0_2 = ((u32) (temp_a0 << 0x10)) >> 0x1F;
    }
    func_800F5480_code_800F4F08(inline_fn(var_s0, 5) & 0xFF, var_a1_2, (s16) inline_fn(var_v1, inline_fn(((s32) inline_fn(temp_a0, var_a0_2)) >> 1, 0x22)));
    var_s0 += 1;
  }
  while (var_s0 < 8);
  return temp_s3 & 0xFF;
}

