extern s32 D_800CCF34;
extern void *D_800CCF3C;
void func_80087A4C(s32 arg0, s32 arg1)
{
  int debug = 0;
  s32 sp0;
  s32 sp8;
  void *spC;
  volatile int var_v0;
  volatile int pad;
  var_v0 = arg1;
  do
  {
    loop_goto_1:
    {
      do
      {
        sp0 = 0;
      }
      while (0);
    }
    if (debug)
    {
        goto loop_goto_1;
    }
  }
  while (0);
  if (arg0 != 0)
  {
    if ((double) (arg1 == ((unsigned long) 0)))
    {
      var_v0 = 1;
    }
    sp8 = 0;
    spC = D_800CCF3C;
    loop_5:
    if ((sp0 + 1) <= D_800CCF34)
    {
      s32 sp4;
      do
      {
        sp4 = var_v0;
      }
      while (0);
      if (((*((s32 *) (((s8 *) spC) + 0x44))) == arg0) && ((*((s32 *) (((s8 *) spC) + 0x10))) == (-1)))
      {
        if ((*((s32 *) (((s8 *) spC) + 0))) & 1)
        {
          *((s32 *) (((s8 *) spC) + 0x1C)) = 1;
          *((s32 *) (((s8 *) spC) + 0x10)) = 0;
          *((s32 *) (((s8 *) spC) + 0)) = (s32) ((*((s32 *) (((s8 *) spC) + 0))) & (~1));
        }
        else
        {
          *((s32 *) (((s8 *) spC) + 0x1C)) = sp4;
          *((s32 *) (((s8 *) spC) + 0x10)) = arg1;
        }
        sp8 += 1;
      }
      spC += 0x130;
      sp0 += 1;
      goto loop_5;
    }

    return sp8;
  }
  return 0;
}

