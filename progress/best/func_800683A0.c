void *func_8002CC90();
s32 func_800683A0(s32 arg0)
{
  s32 var_s0;
  s32 var_v1;
  void *var_a0;
  var_s0 = 0;
  var_a0 = func_8002CC90();
  var_v1 = 0;
  do
  {
    var_v1 += 1;
    if (((char) (*((s32 *) (arg0 + var_v1)))) == (-1))
    {
      var_s0 |= *((u16 *) (((char *) var_a0) + 0xA));
    }
    var_a0 += 0x18;
  }
  while (var_v1 < 4);
  return var_s0;
}

