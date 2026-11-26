extern s32 D_800CCF34;
extern void *D_800CCF3C;
volatile unsigned long long func_80087E34(volatile unsigned int arg0, f32 arg1)
{
  void *sp0;
  volatile int sp4;
  volatile unsigned short pad;
  volatile unsigned int sp8;
  s32 temp;
  if (arg0 == 0)
  {
    if (1)
    {
      do
      {
        return 0;
      }
      while (0);
    }
  }
  sp0 = D_800CCF3C;
  sp4 = 0;
  sp8 = 0;
  loop_3:
  if ((sp4 + 1) <= D_800CCF34)
  {
    temp = *((s32 *) (((char *) sp0) - (-0x44)));
    if (temp == arg0)
    {
      *((f32 *) (((char *) sp0) + 0x30)) = (f32) (arg1 + (*((f32 *) (((char *) sp0) + 0x90))));
      sp8 += 1;
    }
    sp4 += 1;
    sp0 += 0x130;
    goto loop_3;
  }

  return sp8;
}

