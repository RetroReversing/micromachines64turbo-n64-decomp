extern s8 D_800CCF34;
extern void *D_800CCF3C;
inline static volatile unsigned int inline_fn(volatile unsigned int arg0)
{
  return arg0;
}

volatile long long func_8008804C(volatile unsigned int arg0, volatile long arg1)
{
  void *sp0;
  volatile int sp4;
  volatile unsigned long sp8;
  if (arg0 == 0)
  {
    return 0; }
  __repair_rows:
  {
    if (arg1 < 0)
    {
      arg1 = 0;
    }
    else
      if (arg1 >= 0x80)
    {
      arg1 = 0x7F;
    }
  }

  if (0)
  {
    goto __repair_rows;
  }
  sp8 = 0;
  sp0 = D_800CCF3C;
  sp4 = 0;
  loop_7:
  if ((sp4 + 1) <= (((*((s32 *) (&D_800CCF34))) - 1) + 1))
  {
    if (inline_fn(arg0) == (*((s32 *) (((char *) sp0) + 0x44))))
    {
      *((u8 *) (((char *) sp0) + 0xCB)) = (u8) arg1;
      *((u8 *) (((char *) sp0) + 0xCC)) = 0xFF;
      sp8 += 1;
    }
    sp4 += 1;
    sp0 += 0x130;
    goto loop_7;
  }

  if (1)
  {
    return sp8;
  }
}

