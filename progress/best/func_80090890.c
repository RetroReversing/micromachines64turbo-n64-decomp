extern char D_8009ABB4[];
s32 func_80090890(void)
{
  char *__base_D_8009ABB4;
  volatile int sp4;
  volatile int sp0;
  void *sp8;
  void *temp_v1;
  {
    sp4 = 0;
    do { sp0 = 0; __base_D_8009ABB4 = D_8009ABB4; } while (0);
  }
  loop_1:
  if ((*((s32 *) ((sp0 * 4) + __base_D_8009ABB4))) != 0)
  {
    temp_v1 = *((s32 *) ((sp0 * 4) + __base_D_8009ABB4));
    if (sp4 < (*((s32 *) (((s8 *) temp_v1) + 4))))
    {
      sp4 = *((s32 *) (((s8 *) sp8) + 4));
    }
    sp0 += 1;
    goto loop_1;
  }
  else
  {
    return sp4;
    sp8 = temp_v1;
  }

}

