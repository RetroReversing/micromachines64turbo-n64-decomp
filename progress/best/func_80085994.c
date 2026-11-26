extern f64 D_800276C8;
extern f64 D_800276D0;
u8 *func_80085994(void *arg0, u8 *arg1)
{
  volatile unsigned short pad;
  u8 *temp_v1;
  u8 *temp_v1_3;
  u8 *temp;
  temp_v1 = arg1;
  temp = temp_v1 + 1;
  arg1 = temp;
  *((u8 *) (((char *) arg0) + 0xB6)) = (u8) (*temp_v1);
  do
  {
    temp_v1 = arg1;
  }
  while (0);
  do
  {
    do
    {
      do
      {
        arg1 = temp_v1 + 1;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  *((u8 *) (((char *) arg0) + 0xD5)) = (u8) (*temp_v1);
  do
  {
    temp_v1_3 = arg1;
  }
  while (0);
  arg1 = temp_v1_3 + 1;
  *((f32 *) (((char *) arg0) + 0x20)) = (f32) (((f64) (-((f32) (*temp_v1_3)))) / D_800276C8);
  *((f32 *) (((char *) arg0) + 0xDC)) = (f32) (D_800276D0 / ((f64) ((f32) (*((u8 *) (((char *) arg0) + 0xD5))))));
  return arg1;
}

