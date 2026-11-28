f32 func_8008A310(void *arg0_in)
{
  volatile unsigned int pad;
  void *arg0;
  *((u8 *) (((s8 *) arg0_in) + 0xD0)) = (u8) ((*((u8 *) (((s8 *) arg0_in) + 0xD0))) - 1);
  arg0 = arg0_in;
  if ((*((u8 *) (((s8 *) arg0) + 0xD0))) == 0)
  {
    if ((*((s8 *) (((s8 *) arg0) + 0xD1))) == 0)
    {
      *((s8 *) (((s8 *) arg0) + 0xD1)) = (s8) (*((u8 *) (((s8 *) arg0) + 0xD8)));
      *((u8 *) (((s8 *) arg0) + 0xD0)) = (u8) (*((u8 *) (((s8 *) arg0) + 0xCE)));
    }
    else
    {
      *((s8 *) (((s8 *) arg0) + 0xD1)) = 0;
      *((u8 *) (((s8 *) arg0) + 0xD0)) = (u8) (*((u8 *) (((s8 *) arg0) + 0xCF)));
    }
  }
  return (f32) (*((s8 *) (((s8 *) arg0) + 0xD1)));
}

