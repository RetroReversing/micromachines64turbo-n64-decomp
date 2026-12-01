#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_8023E448_code_8022EED0();
s32 func_8023E6F0_code_8022EED0(s32);
extern u8 D_800BCFAB;
extern struct { u8 value; } D_800BD09E;

void func_80240B00_code_8022EED0(void)
{
  u8 *base;
  u8 temp_s1;
  u8 var_v1;
  u8 temp_s2;

  temp_s2 = D_800BD09E.value;
  switch (D_800BD09E.value)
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
      func_80031B14(0);
      var_v1 = temp_s2;
    }
    break;
  case 15:
    D_800BD09E.value = 0xD;
    var_v1 = temp_s2;
    break;
  default:
    var_v1 = temp_s2;
    break;
  }
  if (var_v1 != D_800BD09E.value)
  {
    func_80031B14(0);
  }
}

