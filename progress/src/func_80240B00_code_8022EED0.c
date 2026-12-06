s32 playSfx(s32);
s32 func_8023E448_code_8022EED0();
s32 func_8023E6F0_code_8022EED0(s32);
extern u8 D_800BCFAB;
extern struct { u8 value; } slotMenuState;

void func_80240B00_code_8022EED0(void)
{
  u8 *base;
  u8 temp_s1;
  u8 var_v1;
  u8 temp_s2;

  temp_s2 = slotMenuState.value;
  switch (slotMenuState.value)
  {
  case 9:
    func_8023E6F0_code_8022EED0(0);
    var_v1 = temp_s2;
    break;
  case 10:
    base = &D_800BCFAB;/*__repair_loop_weight*/do {
    temp_s1 = *base;} while (0);
    func_8023E448_code_8022EED0();
    var_v1 = temp_s2;
    if (temp_s1 != *base)
    {
      playSfx(0);
      var_v1 = temp_s2;
    }
    break;
  case 15:
    slotMenuState.value = 0xD;
    var_v1 = temp_s2;
    break;
  default:
    var_v1 = temp_s2;
    break;
  }
  if (var_v1 != slotMenuState.value)
  {
    playSfx(0);
  }
}
