extern volatile unsigned char D_800B00C0;
inline static int inline_fn()
{
  return 0;
}

void func_800366C8(void)
{
  volatile short pad;
  D_800B00C0 = (double) inline_fn();
}

