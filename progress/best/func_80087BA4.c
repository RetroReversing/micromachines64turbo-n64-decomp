extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static int inline_fn(volatile unsigned int arg0)
{
  return arg0 != 0;
}

inline static volatile long inline_fn2(volatile long arg0)
{
  return arg0;
}

s32 func_80087BA4(volatile unsigned int arg0)
{
  void *sp0;
  volatile unsigned long sp8;
  volatile long sp4;
  if (arg0 != 0)
  {
    sp4 = 0;
    sp0 = D_800CCF3C;
    sp8 = 0;
    loop_3:
    if ((inline_fn2(sp4) + 1) <= D_800CCF34)
    {
      if ((*((s32 *) (((char *) sp0) + 0x44))) == arg0)
      {
        sp8 += 1;
      }
      sp4 += 1;
      sp0 += 0x130;
      goto loop_3;
    }

    return sp8;
  }
  return ((sp4 + 1) <= D_800CCF34) * 0;
}

