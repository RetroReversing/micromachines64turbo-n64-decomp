s32 func_8008B51C(void *, s32, s32, s32, s32, s32);
extern s32 D_800CCF34;
extern void *D_800CCF40;
void func_8008B610(volatile unsigned long arg0_in, long arg1_in, s32 arg2, volatile unsigned int arg3, s32 arg4_in)
{
  volatile long sp18;
  volatile int arg4;
  volatile int arg1;
  s32 arg0;
  void *__repair_entry_sp20;
  s32 sp1C;
  void *sp20;
  void *sp24;
  arg1 = arg1_in;
  arg4 = (short) arg4_in;
  (void)&arg0;
  arg0 = arg0_in;
  if (arg4 == (-1))
  {
    arg4 = *((s32 *) (((char *) (arg0 + (arg1 + (arg1 * 7)))) + 0x1C));
  }
  do
  {
    do
    {
      sp1C = arg4 + 1;
    }
    while (0);
    sp18 = 4;
    sp20 = D_800CCF40;
  }
  while (0);
  loop_3:
  if (sp18 >= D_800CCF34)
  {
    goto repair_exit;
  }

  if ((*((s32 *) (((char *) sp20) + 4))) == 0)
  {
    return func_8008B51C(sp20, arg0_in, arg1, arg2, arg3, arg4);
  }
  if (((*((s32 *) (((char *) sp20) + 0x78))) != 0) && ((*((s32 *) (((char *) sp20) + 0x48))) < sp1C))
  {
    {
      void *__fence_sp20;
      do
      {
        __fence_sp20 = __repair_entry_sp20;
      }
      while (0);
      sp1C = *((s32 *) (((char *) __fence_sp20) + 0x48));
    }
    __repair_entry_sp20 = sp20;
    sp24 = sp20;
  }
  sp18 += 1;
  sp20 += 0x130;
  goto loop_3;
  return;
  repair_exit:
  if ((sp1C + 1) <= arg4)
  {
    return func_8008B51C(sp24, arg0, arg1, arg2, arg3, arg4);
  }

  return 0;
}

