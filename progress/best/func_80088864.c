extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

inline static int inline_fn2(volatile unsigned int arg0)
{
  return arg0 == 0;
}

s32 func_80088864(volatile unsigned int arg0)
{
  void *sp0;
  volatile int sp4;
  if (inline_fn2(arg0))
  {
    return 0;
  }
  sp0 = D_800CCF3C;
  sp4 = 0;
  loop_3:
  if ((((sp4 + 1) - 1) + 1) > ((D_800CCF34 + 1) - 1))
  {
    return 0;
  }

  if ((*((s32 *) (inline_fn(sp0) + 0x44))) == arg0)
  {
    if ((*((s32 **) (inline_fn(sp0) + 0x74))) != NULL)
    {
      return *((s32 *) (((char *) (*((s32 **) (((char *) sp0) + 0x74)))) + 0x20));
    }
    return *((s32 *) (inline_fn(*((s32 **) (inline_fn(sp0) + 0x78))) - (-0x14)));
  }
  sp4 += 1;
  sp0 += 0x130;
  goto loop_3;
}

