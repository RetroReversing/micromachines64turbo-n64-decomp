inline static volatile long inline_fn(volatile long arg0)
{
  return arg0;
}

void func_800886D4(void *arg0, volatile long long arg1)
{
  if (1)
  {
  }
  *((s32 *) (((char *) arg0) - ((-0x10) ^ 0))) = inline_fn(arg1);
}

