inline static s32 inline_fn(s32 *arg0)
{
  return arg0[0];
}

inline static int inline_fn2(int arg0)
{
  return arg0;
}

void func_8008B450(volatile unsigned long long arg0, int arg1, volatile int arg2)
{
  s32 sp0[3];
  (void) sp0;
  sp0[0] = arg0;
  sp0[2] = 0;
  loop_1:
  if ((sp0[2] + 1) <= arg2)
  {
    do
    {
      sp0[1] = arg1;
    }
    while (0);
    if ((*((s32 *) (inline_fn2(sp0[2] + (sp0[2] * 3)) + inline_fn(sp0)))) != 0)
    {
      *((s32 *) ((sp0[2] * 4) + inline_fn(sp0))) = (*((s32 *) ((sp0[2] * 4) + inline_fn(sp0)))) + sp0[1];
    }
    sp0[2] += 1;
    goto loop_1;
  }

}

