extern s32 D_800CD330;
extern s32 D_800CD334;
extern s32 D_800CD338;
volatile unsigned long long func_80091D20(f32 arg0, f32 arg1, f32 arg2, volatile int arg3)
{
  s32 temp;
  int debug = 0;
  f32 temp_fv0;
  do
  {
    do
    {
      (void) (&temp_fv0);
      temp_fv0 = (arg0 * arg1) / arg2;
    }
    while (0);
    do
    {
      do
      {
        temp = (((s32) temp_fv0) + 0xF) & (~0xF);
      }
      while (0);
    }
    while (0);
    D_800CD330 = temp;
  }
  while (0);
  D_800CD334 = D_800CD330 - 0x10;
  loop_goto_1:
  {
    volatile u64 scratch;
    D_800CD338 = arg3;
  }

  if (debug)
  {
    goto loop_goto_1;
  }
  {
    s32 span = arg3 + 0x10;
    return ((((((((((((span & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) + D_800CD330;
  }
}

