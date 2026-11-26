inline static int inline_fn(volatile int arg0, volatile unsigned long arg1)
{
  return arg0 < arg1;
}

void func_80092014(u32 arg0, volatile int arg1, s32 arg2)
{
  volatile unsigned long sp0;
  u32 key;
  volatile unsigned int sp4;
  s32 temp_v1;
  u16 temp_v1_4;
  u8 *temp_v1_2;
  u8 *temp_v1_3;
  sp0 = arg0;
  sp4 = arg1;
  if (inline_fn(arg1, sp0))
  {
    sp0 += arg2;
    sp4 += arg2;
    for (;;)
    {
      do
      {
        temp_v1_4 = arg2 - 1;
        arg2 = temp_v1_4;
        if (temp_v1_4 != (-1))
        {
          temp_v1_2 = sp0 - 1; { u8 *__fence_temp_v1_2; do { __fence_temp_v1_2 = temp_v1_2; } while (0); sp0 = __fence_temp_v1_2; } temp_v1_3 = sp4 - 1;
          *temp_v1_2 = *temp_v1_3;
          do
          {
            sp4 = temp_v1_3;
            temp_v1_3 = sp4;
            sp4 = temp_v1_3;
            temp_v1_3 = sp4;
            continue;
          }
          while (0);
        }
        break;
      }
      while (0);
    }

    return;
  }
  for (;;)
  {
    temp_v1_4 = arg2 - 1;
    arg2 = temp_v1_4;
    if (temp_v1_4 != (-1))
    {
      key = sp0;
      sp0 = key;
      do
      {
        temp_v1_2 = key;
        temp_v1_3 = sp4;
      }
      while (0);
      key = temp_v1_2 + 1;
      sp4 = temp_v1_3 + 1;
      *temp_v1_2 = *temp_v1_3;
      continue;
    }
    break;
  }

}

