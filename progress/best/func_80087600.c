s32 func_8008B51C(void *);
s32 func_8008B610(void *);
extern s32 D_800CCF34;
extern void *D_800CCF40;
extern s32 D_800CCF58;
extern void *D_800CCF68;
extern void *D_800CCF6C;
long func_80087600(volatile int arg0, s32 arg1, s32 arg2, volatile int arg3, volatile unsigned int arg4)
{
  s32 sp18;
  void *sp1C;
  s32 sp20;
  void *sp24;
  s32 temp_v0;
  unsigned int temp_v0_2;
  if (D_800CCF6C != NULL)
  {
    sp24 = D_800CCF6C;
    D_800CCF6C = NULL;
    goto block_4;
  }
  sp24 = D_800CCF68;
  if (D_800CCF68 == NULL)
  {
    goto repair_exit;
  }
  block_4:
  if (0 == D_800CCF58)
  {
    D_800CCF58 = *((s32 *) (((s8 *) sp24) + 0x10));
  }

  do
  {
    do
    {
      do
      {
        sp18 = 4;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if (arg3 != 0)
  {
    sp1C = D_800CCF40;
    for (;;)
    {
      if (sp18 >= D_800CCF34)
      {
        goto block_16;
      }
      if (((*((u16 *) (((s8 *) sp1C) + 0xA6))) == arg0) && ((*((s32 *) (((s8 *) sp1C) + 0x78))) == sp24))
      {
        if (arg4 == (-1))
        {
          arg4 = *((s32 *) (((s8 *) (sp24 + (arg0 * 8))) + 0x1C));
        }
        (void) (&temp_v0_2);
        temp_v0_2 = func_8008B51C(sp1C);
        sp20 = (float) temp_v0_2;
        D_800CCF58 = 0;
        return temp_v0_2;
      }
      sp1C += 0x130;
      sp18 += 1;
      continue;
      break;
    }

  }
  block_16:
  temp_v0 = func_8008B610(sp24);

  if (1)
  {
    sp20 = temp_v0;
    D_800CCF58 = 0;
    return temp_v0;
    repair_exit:
    D_800CCF58 = 0;

    return 0;
  }
}

