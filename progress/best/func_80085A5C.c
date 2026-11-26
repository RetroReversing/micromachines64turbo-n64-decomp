s32 func_80085A5C(void *arg0, volatile unsigned long long arg1)
{
  volatile int pad;
  *((s32 *) (((char *) arg0) + 0x68)) = arg1 * 0;
  *((s8 *) (((char *) arg0) + 0xD5)) = 0;
  return arg1;
}

