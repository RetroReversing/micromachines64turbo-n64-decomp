inline static int inline_fn(volatile long arg0)
{
  return arg0 - 1;
}

void func_80091F9C(u8 *arg0, s32 arg1, volatile long arg2)
{
  long __repair_entry_temp_a0;
  int debug;
  int sp0;
  u8 *sp4;
  long temp_a0;
  u8 *temp_v1;
  u8 *temp;
  debug = 0;
  sp0 = arg1;
  do { do { do { sp4 = arg0; } while (0); } while (0); } while (0);
  loop_1:
  temp_a0 = inline_fn(arg2);

do { __repair_entry_temp_a0 = temp_a0; } while (0);
  loop_goto_1:
  {
    arg2 = __repair_entry_temp_a0;
    temp_v1 = sp4;
  }
  if (0)
  {
      goto loop_goto_1;
  }
  temp = temp_v1 + 1;
  if (temp_a0 != (-1))
  {
    *temp_v1 = sp0;
    do { sp4 = temp; } while (0);
    goto loop_1;
  }
}

