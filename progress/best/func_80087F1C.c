extern s32 D_800CCF34;
extern void *D_800CCF3C;
volatile unsigned short func_80087F1C(volatile unsigned int arg0, s32 arg1)
{
  volatile int sp4;
  void *sp0;
  volatile short pad;
  s32 sp8;
  if (arg0 == 0)
  {
    return 0;
  }
  do
  {
    if (arg1 <= (sp8 * 0))
    {
      arg1 = 1;
    }
    else
      if (arg1 >= 0x101)
    {
      arg1 = 0x100;
    }
  }
  while (0);
  sp4 = 0;
  sp0 = D_800CCF3C;
  sp8 = 0;
  loop_7:
  if ((sp4 + 1) <= ((D_800CCF34 - 1) + 1))
  {
    if ((*((s32 *) (((char *) sp0) + 0x44))) == arg0)
    {
      *((u16 *) (((char *) sp0) + 0x98)) = (u16) arg1;
      *((s16 *) (((char *) sp0) + 0x9C)) = (s16) (((s32) ((*((u16 *) (((char *) sp0) + 0xA8))) * arg1)) >> 7);
      sp8 += 1;
    }
    sp4 += 1;
    sp0 += 0x130;
    if (1)
    {
      if (1)
      {
      }
    }
    goto loop_7;
  }

  return sp8;
}

