extern s32 D_801D22E0;
s32 func_800D5364(void *arg0, s32 arg1, s32 arg2)
{
  int named_sum;
  s32 __repair_temp_lo_arm;
  s32 *__base_D_801D22E0;
  s32 temp_a0;
  s32 temp_lo;
  s32 var_t0;
  s32 var_t2;
  u16 var_t4;
  u8 temp_v0;
  void *temp_v1;
  s32 *temp;
  s32 sum;
  s32 sum_1;
  s32 temp2;
  temp_v1 = *((s32 **) (((char *) arg0) + 0x14));
  temp_a0 = *((s32 *) (((char *) temp_v1) + 0x80));
  var_t0 = ((s16) (*((s16 *) (((char *) arg0) + 4)))) / temp_a0;
  temp_lo = ((s16) (*((s16 *) (((char *) arg0) + 6)))) / ((s32) (*((s32 *) (((char *) temp_v1) + 0x84))));
  do
  {
    do
    {
      var_t4 = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x1C)))) + 2));
    }
    while (0);
  }
  while (0);
  var_t2 = (((s32) ((*((s16 *) (((char *) arg0) + 0xC))) * 8)) / temp_a0) + arg1;
  if (var_t2 >= 0)
  {
    if (var_t2 >= 8)
    {
      temp2 = (*((s32 *) (((char *) temp_v1) + 0x78))) - 1;
      var_t0 += 1;
      if (var_t0 != temp2)
      {
        var_t4 = *((u16 *) (((char *) (((temp_lo + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))))) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
        var_t2 = 0;
        goto block_8;
      }
      return 0;
    }
    goto block_8;
  }
  var_t0 -= 1;
  if (var_t0 != 0)
  {
    var_t2 = 7;
    __repair_temp_lo_arm = temp_lo;
    sum = __repair_temp_lo_arm + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))));
    do
    {
      do
      {
        var_t4 = *((u16 *) (((char *) ((sum * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
      }
      while (0);
    }
    while (0);
    block_8:
    temp_a0 = (((s32) ((*((s16 *) (((char *) arg0) + 0xE))) * 8)) / ((s32) (*((s32 *) (((char *) (*((s32 **) (((char *) arg0) + 0x14)))) + 0x84))))) + arg2;

    if (temp_a0 < 0)
    {
      if (__repair_temp_lo_arm != 0)
      {
        var_t4 = *((u16 *) (((char *) ((((var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C)))) + (named_sum = __repair_temp_lo_arm - 1)) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) - (-2)));
        temp_a0 = 7;
        goto block_15;
      }
      return 0;
    }
    if (((temp_a0 - 1) + 1) > (8 - 1))
    {
      sum_1 = __repair_temp_lo_arm + 1;
      if (__repair_temp_lo_arm == ((*((s32 *) (((char *) temp_v1) + 0x7C))) - 1))
      {
        return 0;
      }
      var_t4 = *((u16 *) (((char *) (((sum_1 + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))))) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
      temp_a0 = 0;
      goto block_15;
    }
    __base_D_801D22E0 = &D_801D22E0;
    block_15:
    temp = (void *) ((var_t2 * 8) + ((s32) __base_D_801D22E0));

    do
    {
      var_t2 = (var_t4 << 6) + temp_a0;
    }
    while (0);
    temp_v0 = *((u8 *) (var_t2 + temp));
    return (temp_v0 == 1) | (temp_v0 == 0x20);
  }
  return 0;
}

