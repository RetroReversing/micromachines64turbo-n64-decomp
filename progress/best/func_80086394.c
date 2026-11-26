u8 *func_80086394(void *arg0, u8 *arg1)
{
    s8 __repair_narrow_0;
  volatile int pad;
  u8 *temp_v1;
  arg1 = (arg1) + 1;
  __repair_narrow_0 = (s8) (((u8) (*(arg1))) >> 1);
  *((s8 *) (((char *) arg0) + 0xBD)) = __repair_narrow_0;
  return arg1;
}

