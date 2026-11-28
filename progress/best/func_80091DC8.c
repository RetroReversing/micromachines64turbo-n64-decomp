u32 func_80091E60();
extern s32 D_800CD330;
extern s32 D_800CD334;
extern s32 D_800CD338;
inline static int inline_fn(int arg0, int arg1)
{
  return arg0 - ((func_80091E60() >> 2) - arg1);
}

s32 func_80091DC8(void)
{
    s32 temp;
  int debug = 0;
  s32 sp10_b1;
  s32 sp10;
  s32 temp_v0;
  loop_goto_1:
  {
    do
    {
      (void) (&temp_v0);
      temp = D_800CD330 + D_800CD338;
      temp = inline_fn(temp, 0x10) & (~0xF);
      temp_v0 = temp;
      (void)&sp10;
      sp10_b1 = temp_v0;
      temp_v0 = sp10_b1;
    }
    while (0);
    if (temp_v0 < D_800CD334)
    {
      return D_800CD334;
    }
  }

  if (debug)
  {
    goto loop_goto_1;
  }
  return sp10;
}

