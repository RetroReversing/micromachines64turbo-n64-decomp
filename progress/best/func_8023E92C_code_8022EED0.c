s32 func_80031B14(s32);
s32 func_8023E4E8_code_8022EED0(s8, s8);
extern s32 D_800BC6D4;
extern s32 D_800BC805;
extern s32 D_800BCFA9;
extern u8 D_800BCFAA;
extern s8 D_800BD09E;
long long func_8023E92C_code_8022EED0(s8 arg0)
{
  s32 temp_v1;
  s32 var_v0;
  s8 temp_v0;
  s8 var_a0;
  s8 var_a1;
  s8 var_v0_2;
  int temp;
  s32 shift_stage;
  int temp2;
  temp = D_800BCFAA & 1;
  var_a0 = arg0;
  var_a1 = 0;
  if (!temp)
  {
    loop_2:
    temp2 = (D_800BCFAA | 1) + var_a1;

    temp_v1 = temp2;
    var_v0 = temp_v1;
    if (temp_v1 < 0)
    {
      var_v0 = temp_v1 + 0xF;
    }
    do
    {
      shift_stage = var_v0 >> 4;
    }
    while (0);
    temp_v0 = temp_v1 - (shift_stage * 0x10);
    var_a0 = temp_v0;
    if (var_a0 < ((s32) (*((u8 *) (((s8 *) (&D_800BC805)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134))))))
    {
      if ((*((u8 *) (((s8 *) (&D_800BC6D4)) - (-((var_a0 * 0xF) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134)))))) == 0)
      {
        func_80031B14(0);
        *((s8 *) (((char *) (&D_800BCFA9)) + 0xF5)) = 9;
        *((s8 *) (((char *) (&D_800BCFA9)) + 1)) = temp_v0;
        return;
      }
      var_v0_2 = var_a1 + 2;
      goto block_8;
    }
    var_v0_2 = var_a1 + 2;
    block_8:
    do { var_a1 = var_v0_2; } while (0);

    if (var_v0_2 >= 0x10)
    {
      goto block_9;
    }
    goto loop_2;
  }
  block_9:
  if (func_8023E4E8_code_8022EED0(var_a0, var_a1) & 0xFF)
  {
    D_800BD09E = 0xA;
  }

}

