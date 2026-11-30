s32 func_80031B14(s32);
s32 func_8023E92C_code_8022EED0();
extern u8 D_800BC805[];
extern u8 D_800BC807[];
extern u8 D_800BCFA9;
extern u8 D_800BD09E[];

void func_80240E80_code_8022EED0(void)
{
  u8 *base;
  u8 var_v0;
  s32 var_v1;
  u8 temp_s0;

  base = &D_800BD09E[0];
  temp_s0 = D_800BD09E[0];
  switch (D_800BD09E[0])
  {
  case 9:
    func_8023E92C_code_8022EED0();
    var_v1 = temp_s0;
    break;
  case 0xC:
    if (base[-0xE9] == 0 || D_800BC805[base[-0xF5] * 0x134] == 0)
    {
      var_v0 = 0xB;
      if (D_800BC807[D_800BCFA9 * 0x134] == 4)
        var_v0 = 0xE;
    }
    else
      var_v0 = 0xE;
    *base = var_v0;
    var_v1 = temp_s0;
    break;
  case 0xB:
    D_800BD09E[0] = 0xD;
    var_v1 = temp_s0;
    break;
  case 0xE:
    D_800BD09E[0] = 0xE;
    var_v1 = temp_s0;
    break;
  default:
    var_v1 = temp_s0;
    break;
  }
  if (var_v1 != D_800BD09E[0])
  {
    func_80031B14(0);
  }
}
