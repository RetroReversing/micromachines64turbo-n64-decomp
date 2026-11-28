s32 func_8004AEA4();
inline static void *inline_fn(void *arg0)
{
  return arg0;
}

s32 func_8004B7B0(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7)
{
  s32 temp_a2_2;
  s32 temp_t1;
  s32 var_v0;
  u16 temp_a3;
  u16 temp_t0;
  volatile short temp_t0_copy;
  func_8004AEA4(arg0, arg4);
  do
  {
    func_8004AEA4(arg1, arg5);
  }
  while (0);
  do { func_8004AEA4(arg2, arg6);
  func_8004AEA4(arg3, arg7); } while (0);
  loop_goto_1:
  {
    do
    {
      do
      {
        temp_t0 = *((volatile u16 *) (((s8 *) arg4) + 0));
      }
      while (0);
    }
    while (0);
    temp_a3 = *((volatile u16 *) (((s8 *) arg4) + 2));
  }

  if (0)
  {
    goto loop_goto_1;
  }
  do
  {
    do
    {
      do
      {
        do
        {
          do
          {
            temp_t0_copy = temp_t0;
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  do
  {
    temp_t1 = ((s16) (*((u16 *) (((s8 *) arg6) + 2)))) - ((s16) temp_a3);
  }
  while (0);
  for (;;)
  {
    {
      var_v0 = ((((s16) (*((u16 *) (((s8 *) arg5) + 0)))) - ((s16) temp_t0_copy)) * temp_t1) - ((((s16) (*((u16 *) (((s8 *) arg5) + 2)))) - ((s16) temp_a3)) * (((s16) (*((u16 *) (((s8 *) arg6) + 0)))) - ((s16) temp_t0_copy)));
      temp_a2_2 = ((((s16) (*((u16 *) (((s8 *) arg6) + 0)))) - ((s16) temp_t0)) * (((s16) (*((u16 *) (2 + ((s8 *) inline_fn(arg7)))))) - ((s16) temp_a3))) - ((((s16) (*((u16 *) (((s8 *) arg7) + 0)))) - ((s16) temp_t0)) * temp_t1);
    }
    if (0)
    {
      continue;
    }
    break;
  }

  if (temp_a2_2 >= var_v0)
  {
    var_v0 = temp_a2_2;
  }
  return var_v0;
}

