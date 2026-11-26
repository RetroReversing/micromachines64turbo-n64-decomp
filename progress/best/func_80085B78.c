u8 *func_80085B78(void *arg0, u8 *arg1_in)
{
  u8 *__fence_temp_v1;
  u8 * arg1;
  volatile int pad;
  u8 *temp_v1;
  temp_v1 = arg1_in;
  *((u8 *) (((char *) arg0) + 0xB9)) = (u8) (*temp_v1);
  arg1 = arg1_in;
  return arg1;
}

