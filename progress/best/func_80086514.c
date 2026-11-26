inline static volatile int inline_fn(volatile int arg0)
{
  return arg0;
}

s32 func_80086514(volatile long arg0, volatile int arg1_in)
{
  s32 arg1;
  arg1_in = 0;
  arg1_in += 1;
  return inline_fn(arg1_in);
}

