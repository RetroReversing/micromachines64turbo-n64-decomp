inline static int inline_fn(volatile unsigned int arg0, int arg1)
{
  return arg0 * arg1;
}

unsigned int func_8008543C(void *arg0, unsigned int arg1)
{
  volatile long pad;
  do
  {
    *((s8 *) (0xB8 + ((char *) arg0))) = inline_fn(arg1, 0);
    do
    {
      return arg1;
    }
    while (0);
  }
  while (0);
}

