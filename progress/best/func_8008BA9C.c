extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_8008BA9C(volatile unsigned int arg0, volatile unsigned int arg1, volatile unsigned int arg2)
{
  volatile unsigned int sp0;
  void *sp4;
  sp0 = 0;
  sp4 = D_800CCF3C;
  loop_1:
  if (inline_fn((sp0 + 1) - 1) <= (D_800CCF34 - 1))
  {
    if ((*((s32 *) (((char *) sp4) + 0x44))) == arg0)
    {
      do
      {
        *((s32 *) (((char *) sp4) + 0)) = (s32) ((*((s32 *) (((char *) sp4) + 0))) & arg1);
      }
      while (0);
      *((s32 *) (((char *) sp4) + 0)) = (s32) ((*((s32 *) (((char *) sp4) + 0))) | arg2);
    }
    sp0 += 1;
    sp4 += (unsigned long) 0x130;
    goto loop_1;
  }

}

