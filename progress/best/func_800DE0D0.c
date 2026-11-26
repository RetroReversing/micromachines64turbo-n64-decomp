inline static s8 inline_fn(s32 *arg0)
{
  return (s8) arg0[0];
}

s32 func_800DE0D0(void *arg0, void *arg1)
{
  s32 sp0[2];
  s16 var_a2;
  s32 var_v1;
  void *var_t0;
  void *var_t1;
  s32 temp;
  var_t1 = arg0;
  var_t0 = arg1;
  var_a2 = 0;
  do
  {
    s32 temp2;
    temp2 = *((s32 *) (((s8 *) var_t1) + 0));
    temp = *((s32 *) (((s8 *) var_t1) + 4));
    sp0[0] = temp2;
    sp0[1] = temp;
    var_t1 += 8;
    if ((((((s8) sp0[0]) == (-0x41)) | (((s8) sp0[0]) == (-0x4F))) != 0) || ((var_v1 = ((s8) sp0[0]) << 0x18, ((inline_fn(sp0) == (-0x48)) | (inline_fn(sp0) == 4)) != 0)))
    {
      *((s32 *) (((s8 *) var_t0) + 0)) = sp0[0];
      *((s32 *) (((s8 *) var_t0) + 4)) = sp0[1];
      var_t0 += 8;
      var_a2 += 1;
      var_v1 = inline_fn(sp0) << 0x18;
    }
  }
  while (((var_v1 >> 0x18) != (-0x48)) & (var_a2 < 0x140));
  return var_a2 < 0x140;
}

