inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 % arg1;
}

void func_80044330(u16 *arg0, u16 *arg1, u32 arg2)
{
  u16 *var_a0;
  u16 *var_a1;
  u32 temp_a2;
  u32 temp_a3;
  u32 var_v1;
  u32 var_v1_2;
  var_a0 = arg0;
  var_a1 = arg1;
  temp_a3 = arg2 >> 1;
  var_v1 = 0;
  if (temp_a3 > var_v1)
  {
    loop_goto_1:
    {
      *var_a1 = *var_a0;
      var_a1 += 1;
      var_v1 += 1;
      var_a0 += 1;
    }

    if (var_v1 < temp_a3)
    {
      goto loop_goto_1;
    }
  }
  temp_a2 = inline_fn(arg2, 2);
  var_v1_2 = 0;
  if (temp_a2 != 0)
  {
    do
    {
      *var_a1 = (u8) (*var_a0);
      var_a1 += 1;
      var_v1_2 += 1;
      var_a0 += 1;
    }
    while (var_v1_2 < temp_a2);
  }
}

