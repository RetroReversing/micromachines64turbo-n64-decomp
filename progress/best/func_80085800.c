u8 *func_80085800(void *arg0, u8 *arg1)
{
    s16 __repair_narrow_0;
  volatile unsigned short pad;
  u8 *temp_v1;
  arg1 = (arg1) + 1;
  __repair_narrow_0 = (s16) (*(arg1));
  *((s16 *) (((char *) arg0) + 0xB4)) = __repair_narrow_0;
  *((s16 *) (((char *) arg0) + 0xB2)) = 0;
  return arg1;
}

