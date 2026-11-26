inline static u32 inline_fn(volatile unsigned int arg0)
{
  return arg0 + 2;
}

inline static unsigned long long inline_fn2(long arg0)
{
  return inline_fn(arg0);
}

s32 func_800863E4(volatile unsigned int arg0, long arg1)
{
  return inline_fn2(arg1);
}

