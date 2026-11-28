extern void *D_800CCF5C;
s32 func_8008822C(void *arg0)
{
  int debug = 0;
  int arg0_flag1;
  volatile unsigned int arg0_flag;
  void *sp0;
  {
    { arg0_flag = arg0 != NULL; }
  }
  if (arg0_flag)
  {
    sp0 = arg0;
    for (;;) {
        {
          arg0_flag1 = (*((s32 *) (((s8 *) arg0) + 0x10))) & 0x80000000;
        }
        if (!(debug)) {
            break;
        }
    }
    if (arg0_flag1)
    {
      { D_800CCF5C = sp0; }
      return D_800CCF5C;
    }
  }
}

