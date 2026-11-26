s32 func_8005939C();
s32 func_800593C0(u8 *arg0, u8 *arg1)
{
  s32 temp_s0;
  s32 var_s3;
  u8 *var_s1;
  u8 *var_s2;
  s32 temp_v0;
  int temp;
  do
  {
    do
    {
      var_s1 = arg0;
    }
    while (0);
    var_s2 = arg1;
  }
  while (0);
  var_s3 = 1;
  temp_s0 = func_8005939C();
  if (temp_s0 != func_8005939C(var_s2))
  {
    return 0;
  }
  for (;;)
  {
    temp_v0 = *var_s1;
    if (temp_v0 == 0)
    {
      break;
    }
    var_s1 += 1;
    temp = -((*var_s2) == temp_v0);
    var_s3 &= temp;
    var_s2 += 1;
  }

  return var_s3 & 0xFF;
}

