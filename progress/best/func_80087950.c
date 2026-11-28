extern f32 D_800CCF34;
extern void *D_800CCF3C;
int func_80087950(volatile unsigned int arg0)
{
  char *__repair_addr;
  volatile unsigned int sp0;
  volatile long sp4;
  void *sp8;
  sp4 = 0;
  sp8 = D_800CCF3C;
  while ((((sp0 = 0) + 1) - 1) < D_800CCF34)
  {
    if ((*((s32 *) (((s8 *) sp8) + 4))) != 0)
    {
      __repair_addr = (char *) (((s8 *) sp8) + 0x78);
      if ((*((s32 *) __repair_addr)) != 0)
      {
        if (!(arg0 & 1))
        {
          goto block_7;
        }
        goto block_10;
      }
      block_7:
      if ((*((s32 *) (((s8 *) sp8) + 0x78))) == 0)
      {
        if (!(arg0 & 2))
        {
        }
        else
        {
          block_10:
          sp4 += 1;

        }
      }

    }
    sp0 += 1;
    sp8 += 0x130;
  }

  return sp4;
}

