s32 func_800681C8();
extern char D_800BD9C0[];
s32 func_800684FC(s8 *arg0)
{
  u8 *__base_D_800BD9C0;
  s32 __index_D_800BD9C0;
  short var_s0;
  s32 var_v1;
  s8 *var_v0;
  __base_D_800BD9C0 = 0;
  var_s0 = 0;
  func_800681C8(0);
  var_v1 = 0;
  var_v0 = arg0;
  do
  {
    if ((*var_v0) == (-1))
    {
      __index_D_800BD9C0 = var_v1 * 4;
      __base_D_800BD9C0 = D_800BD9C0;
      {
        u8 *__fence___base_D_800BD9C0;
        do
        {
          __fence___base_D_800BD9C0 = __base_D_800BD9C0;
        }
        while (0);
        var_s0 |= *((u16 *) (((char *) (__fence___base_D_800BD9C0 + __index_D_800BD9C0)) + 2));
      }
    }
    var_v1 += 1;
    var_v0 = arg0 + var_v1;
  }
  while (var_v1 < 8);
  return var_s0 & 0xFFFF;
}

