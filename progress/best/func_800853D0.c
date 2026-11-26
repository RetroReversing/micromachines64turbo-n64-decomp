u8 *func_800853D0(void *arg0, u8 *arg1)
{
  u8 *temp_v1;
  volatile short pad;
  temp_v1 = arg1;
  arg1 = temp_v1 + 1;
  *((u8 *) (((char *) arg0) + 0xB8)) = (u8) (*temp_v1);
  if ((*((u8 *) (((char *) arg0) + 0xB8))) != 0)
  {
    *((f32 *) (((char *) arg0) + 0x50)) = (f32) (*((f32 *) (((char *) arg0) + 0x2C)));
  }
  return arg1;
}

