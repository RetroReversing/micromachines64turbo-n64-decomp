inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) (((char *) arg0) + 0xD2);
}

void func_80086340(void *arg0, u8 *arg1)
{
  volatile unsigned char pad2;
  volatile unsigned long long __repair_narrow_0;
  u8 *temp_v1;
  unsigned char pad;
  arg1 = 1 + arg1;
  __repair_narrow_0 = (u8) (*arg1);
  *((u8 *) (((char *) arg0) + 0xD3)) = __repair_narrow_0;
  *inline_fn(arg0) = 0;
  return arg1;
}

