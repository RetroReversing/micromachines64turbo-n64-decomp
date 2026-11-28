extern s32 D_800CCF98;
void func_80089D00(void *arg0_in)
{
  void *arg0;
  volatile int pad;
  void *p;
  u16 temp;
  temp = *((u16 *) (((char *) arg0_in) + 0x9A));
  arg0 = arg0_in;
  arg0_in = 0;
  if (temp != 0x7FFF)
  {
    do
    {
      p = arg0;
    }
    while (0);
    if ((*((u16 *) (((char *) p) + ((char) 0xB2)))) != 0)
    {
      *((s32 *) (((char *) p) + 0x54)) = (s32) ((*((s32 *) (((char *) p) + 0x40))) + ((*((u16 *) (((char *) p) + 0xB2))) << 8));
    }
    else
    {
      *((s32 *) (((char *) p) + 0x54)) = (s32) ((*((s32 *) (((char *) p) + 0x3C))) - (((*((u16 *) (((char *) p) + 0xB4))) << 3) << 5));
    }
  }
  else
  {
    p = arg0;
    *((s32 *) (((char *) p) - -0x54)) = 0x7FFFFFFF;
  }
  *((u8 *) (((char *) arg0) + 0xC4)) = (u8) (*((u8 *) (((char *) arg0) + 0xC0)));
  *((u8 *) (((char *) arg0) + 0xC5)) = (u8) (*((u8 *) (((char *) arg0) + 0xBF)));
  *((s8 *) (((char *) arg0) + 0xC3)) = 1;
  D_800CCF98 = (s32) (*((u8 *) (((char *) arg0) + 0xC5)));
}

