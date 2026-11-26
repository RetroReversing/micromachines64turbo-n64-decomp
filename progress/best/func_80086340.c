u8 *func_80086340(void *arg0, u8 *arg1)
{
    u8 __repair_narrow_0;
  u8 *temp_v1;
  volatile unsigned char pad;
  arg1 = (arg1) + 1;
  __repair_narrow_0 = (u8) (*(arg1));
  *((u8 *) (((char *) arg0) + 0xD3)) = __repair_narrow_0;
  *((s8 *) (((char *) arg0) + 0xD2)) = 0;
  return arg1;
}

