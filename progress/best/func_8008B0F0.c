extern s32 D_800CCF34;
extern void *D_800CCF3C;
extern void *D_800CCF40;
inline static s32 inline_fn(char *arg0)
{
  return *((s32 *) arg0);
}

inline static int inline_fn2(s32 arg0, int arg1)
{
  return arg0 >= arg1;
}

s32 func_8008B0F0(void *arg0, s32 arg1_in)
{
  s32 arg1;
  u32 guard_value;
  int __repair_constant = 4;
  void *sp0;
  s32 sp4;
  s32 __repair_phase_sp4;
  s32 sp8;
  int spC;
  guard_value = (arg1_in < 0);
  arg1 = arg1_in;
  arg1_in = 0;
  __repair_phase_sp4 = 0;
  if (guard_value)
  {
    sp0 = D_800CCF3C;
    loop_2:
    if (inline_fn2(__repair_phase_sp4, 4))
    {
      goto block_7;
    }

    if ((*((s32 *) (((char *) sp0) + 4))) == 0)
    {
      return __repair_phase_sp4;
      __repair_phase_sp4 += 1;
    }
    sp0 += 0x130;
    goto loop_2;
  }
  block_7:
  sp4 = __repair_constant;

  sp0 = D_800CCF40;
  loop_8:
  do
  {
    __repair_phase_sp4 = __repair_constant;
  }
  while (0);

  if (sp4 >= D_800CCF34)
  {
    sp8 = 0x7FFFFFFF;
    spC = 3;
    sp0 = D_800CCF40;
    do
    {
      loop_14:
      if (__repair_phase_sp4 < D_800CCF34)
      {
        if ((((short) inline_fn(((char *) sp0) + 0x78)) != 0) && ((*((s32 *) (((char *) sp0) + 0x48))) <= sp8))
        {
          sp8 = inline_fn(((char *) sp0) + 0x48); spC = __repair_phase_sp4;
        }
        sp0 += 0x130; __repair_phase_sp4 += 1;
        goto loop_14;
      }

      if (spC >= 4)
      {
        return spC;
      }
      sp4 = __repair_constant; sp0 = D_800CCF40;
    }
    while (0 != 0);
    for (;;)
    {
      if (sp4 >= D_800CCF34)
      {
        spC = __repair_constant;
        sp0 = D_800CCF40;
        loop_30:
        if (spC >= D_800CCF34)
        {
          return (arg1 % ((s32) (D_800CCF34 - 4))) + 4;
        }

        if ((inline_fn(((char *) sp0) + 0x74) == arg0) && (inline_fn(((char *) sp0) + 0x80) == (*((s32 *) ((arg1 * 4) + inline_fn(((char *) arg0) + 0xC))))))
        {
          return spC;
        }
        sp0 += 0x130;
        spC += 1;
        goto loop_30;
      }
      if (((*((s32 *) (((char *) sp0) + 0x78))) == 0) && ((*((s32 *) (((char *) sp0) + 0x74))) != arg0))
      {
        return sp4;
      }
      sp4 += 1;
      continue;
      break;
    }

  }
  if (inline_fn(((char *) sp0) + 4) == 0)
  {
    return sp4;
  }
  sp0 += 0x130;
  sp4 += 1;
  goto loop_8;
}

