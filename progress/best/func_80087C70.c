extern s32 D_800CCF34;
extern void *D_800CCF3C;
s32 func_80087C70(volatile long arg0, u16 arg1)
{
  void *sp0;
  s32 sp4;
  volatile unsigned int pad;
  s32 sp8;
  s32 ret = 0;
  if (arg0 == 0)
  {
    do { ret = 0; } while (0);
    return ret;
  }
  do
  {
    do
    {
      do
      {
        sp4 = 0;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  sp0 = D_800CCF3C;
  sp8 = 0;
  loop_3:
  if (sp4 <= (D_800CCF34 + -1))
  {
    if ((*((s32 *) (((char *) sp0) - (-0x44)))) == arg0)
    {
      *((u16 *) (((char *) sp0) + 0x9E)) = arg1;
      sp8 += 1;
    }
    sp4 += 1;
    sp0 += 0x130;
    goto loop_3;
  }

  ret = sp8;
  return ret;
  return ret;

}

