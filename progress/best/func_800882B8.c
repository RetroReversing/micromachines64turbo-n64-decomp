extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static long long inline_fn(void *arg0)
{
  return (long long) (*((s32 *) (((char *) arg0) + 0x7C)));
}

s32 func_800882B8(s32 arg0)
{
  void *sp0;
  volatile int sp4;
  volatile unsigned int sp8;
  if (arg0 == 0)
  {
    return 0;
  }
  sp4 = (sp4 >= D_800CCF34) * 0;
  sp0 = D_800CCF3C;
  sp8 = 0;
  loop_3:
  if (sp4 >= D_800CCF34)
  {
    return 0;
  }

  if ((*((s32 *) (((char *) sp0) + 0x44))) == arg0)
  {
    return inline_fn(sp0);
  }
  sp4 += 1;
  sp0 += 0x130;
  goto loop_3;
}

