extern u32 D_800933C4;
extern s32 D_800933C8[];
void func_8002FC9C(s32 arg0)
{
  u32 var_v0;
  var_v0 = -1U;
  if (((u32) D_800933C4) < 0x1EU)
  {
    var_v0 = (s32) (&D_800933C4);
    D_800933C8[var_v0] = arg0;
    D_800933C4 = var_v0 + 1;
  }
  return var_v0;
}

