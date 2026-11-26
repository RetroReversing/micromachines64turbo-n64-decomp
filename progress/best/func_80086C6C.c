inline static int inline_fn(volatile unsigned int arg0, int arg1)
{
  return arg0 * arg1;
}

s32 func_80086C6C(void *arg0, unsigned int arg1)
{
  *((s16 *) (((char *) arg0) + 0xAC)) = (int) inline_fn(arg1, 0);
  return arg1;
}

