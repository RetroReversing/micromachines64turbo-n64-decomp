typedef s32 (*CmpFn)(u32, u32);
s32 func_800E3640(u32, u32);
extern CmpFn D_80124FF0;
extern u32 D_80124FF4;
extern u32 D_80124FF8;
extern u32 D_80124FFC;
inline static int inline_fn()
{
  return 0;
}

void func_800E3918(u32 arg0, u32 arg1, u32 arg2, CmpFn arg3)
{
  u32 s3;
  u32 s4;
  u32 s2;
  u32 s1;
  u32 s0;
  u32 v1;
  u8 temp_a0;
  s3 = arg0;
  if (arg1 < 2U)
  {
    return;
  }
  D_80124FF4 = arg2;
  D_80124FF0 = arg3;
  D_80124FF8 = arg2 * 4;
  D_80124FFC = arg2 * 6;
  s4 = s3 + (arg1 * arg2);
  if (arg1 < 4U)
  {
    s2 = s4;
  }
  else
  {
    func_800E3640(arg0, s4);
    s2 = s3 + D_80124FF8;
  }
  s0 = s3;
  goto sel_test;
  sel_cmp:
  if (D_80124FF0(s1, s0) <= inline_fn())
  {
    goto sel_next;
  }

  sel_test:
  s1 = s0;

  sel_next:
  s0 += D_80124FF4;

  do
  {
    if (s0 < s2)
    {
      goto sel_cmp;
    }
  }
  while (0);
  v1 = s3;
  if (s1 != s3)
  {
    do
    {
      s2 = v1 + D_80124FF4;
    }
    while (inline_fn());
    while (v1 < s2)
    {
      temp_a0 = *((u8 *) s1);
      *((u8 *) s1) = *((u8 *) v1);
      *((u8 *) v1) = temp_a0;
      v1++;
      s1++;
    }

  }
  s3 += D_80124FF4;
  s2 = s3;
  while (s3 < s4)
  {
    for (;;)
    {
      s2 -= D_80124FF4;
      if (D_80124FF0(s2, s3) <= inline_fn())
      {
        break;
      }
    }

    s2 += D_80124FF4;
    if (s2 != s3)
    {
      s1 = s3 + D_80124FF4;
      for (;;)
      {
        s1 -= 1;
        if (s1 < s3)
        {
          break;
        }
        temp_a0 = *((u8 *) s1);
        s0 = s1 - D_80124FF4;
        v1 = s1;
        if (s0 >= s2)
        {
          do
          {
            *((u8 *) v1) = *((u8 *) s0);
            v1 = s0;
            s0 -= D_80124FF4;
          }
          while (s0 >= s2);
        }
        *((u8 *) v1) = temp_a0;
      }

    }
    s3 += D_80124FF4;
    s2 = s3;
  }

}

