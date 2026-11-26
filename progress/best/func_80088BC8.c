s32 func_80092014(s32, s32, s32);
extern s32 D_800CCF74;
extern s32 D_800CCF78;
extern s32 D_800CCF7C;
extern s32 D_800CCF80;
s32 func_80088BC8(volatile unsigned int arg0)
{
  s32 ret;
  s32 temp_hi;
  for (;;)
  {
    {
      (void) (&temp_hi);
      temp_hi = ((s32) (1 + D_800CCF78)) % ((s32) D_800CCF7C);
    }
    if (!0)
    {
      break;
    }
  }

  ret = 0;
  if (temp_hi == D_800CCF74)
  {
  }
  else
  {
    s32 sp10;
    do
    {
      sp10 = temp_hi;
    }
    while (0);
    func_80092014((D_800CCF78 * 8) + D_800CCF80, arg0, 8);
    D_800CCF78 = sp10;
    ret = 1;
  }
  return ret;
}

