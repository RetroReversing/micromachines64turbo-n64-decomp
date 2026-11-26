extern s32 D_800CCF34;
extern void *D_800CCF3C;
void func_80087D4C(volatile int arg0, volatile unsigned int arg1)
{
  void *sp0;
  volatile int sp4;
  volatile unsigned long sp8;
  if (arg0 == 0)
  {
    return 0;
  }
  sp8 = 0;
  sp0 = D_800CCF3C;
  sp4 = 0;
  for (;;)
  {
    if ((sp4 + 1) <= D_800CCF34)
    {
      if ((*((s32 *) (((char *) sp0) + 0x44))) == arg0)
      {
        *((u16 *) (((char *) sp0) + 0xB0)) = arg1;
        *((u8 *) (((char *) sp0) + 0xBE)) = 0xFF;
        sp8 += 1;
      }
      sp4 += 1;
      sp0 += 0x130;
      continue;
    }
    break;
  }

  return sp8;
}

