extern char D_8009ABB4[];
void func_800907D4(void)
{
  s32 sp0;
  s32 sp4;
  s32 *sp8;
  do
  {
    sp4 = 0;
    sp0 = 0;
  }
  while (0);
  loop_1:
  if ((*((s32 *) ((sp0 * ((unsigned long long) 4)) + D_8009ABB4))) != 0)
  {
    sp8 = *((s32 *) ((sp0 * 4) + D_8009ABB4));
    if ((sp4 + 1) <= (*sp8))
    {
      sp4 = *sp8;
    }
    sp0 += 1;
    goto loop_1;
  }

  return sp4;
}

