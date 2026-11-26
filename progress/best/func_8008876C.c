extern s32 D_800CCF34;
extern void *D_800CCF3C;
s32 func_8008876C(volatile unsigned long long arg0)
{
  void *sp0;
  volatile int sp4;
  if (arg0 == 0)
  {
    return 0;
  }
  sp0 = D_800CCF3C;
  sp4 = 0;
  loop_3:
  if ((sp4 + 1) > D_800CCF34)
  {
    return 0;
  }

  if ((*((s32 *) (((char *) sp0) + 0x44))) == arg0)
  {
    if ((*((s32 **) (((char *) sp0) + 0x74))) != NULL)
    {
      return *((s32 *) (((char *) (*((s32 **) (((char *) sp0) + 0x74)))) + 8));
    }
    return *((s32 *) (((char *) (*((s32 **) (((char *) sp0) + 0x78)))) + 8));
  }
  sp4 += 1;
  sp0 += 0x130;
  goto loop_3;
}

