u8 *func_80086858(void *arg0, u8 *arg1_in)
{
  u8 *__fence_temp_v1;
  u8 * arg1;
  u8 *temp_v1;
  volatile unsigned char pad;
  temp_v1 = arg1_in;
  arg1 = arg1_in;
  arg1_in = 0;
  *((u8 *) (((char *) arg0) + 0xBC)) = (u8) (*temp_v1);
  return arg1;
}

