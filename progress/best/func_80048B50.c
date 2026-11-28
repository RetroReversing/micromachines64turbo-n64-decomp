extern char D_801D22E0[];
inline static int inline_fn(s32 arg0)
{
  return arg0 - 1;
}

s32 func_80048B50(void *arg0, s32 arg1, s32 arg2)
{
  s32 __repair_temp_lo_q;
  s32 __repair_temp_lo_arm;
  char *__base_D_801D22E0;
  s32 temp_a2;
  s32 temp_lo;
  s32 var_a0;
  s32 var_t0;
  s32 var_t2;
  u16 var_t3;
  u8 temp_v0;
  void *temp_t4;
  void *temp_v1;
  s32 temp;
  temp_v1 = *((s32 **) (((char *) arg0) + 0x108));
  temp_a2 = *((s32 *) (((char *) temp_v1) + 0x80));
  var_t0 = ((s16) (*((s16 *) (0xF8 + ((char *) arg0))))) / temp_a2;
  temp_lo = ((s16) (*((s16 *) (((char *) arg0) + 0xFA)))) / ((s32) (*((s32 *) (((char *) temp_v1) + 0x84)))); __repair_temp_lo_q = temp_lo;
  do
  {
    var_t3 = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x110)))) + 2));
  }
  while (0);
  var_t2 = (((s32) ((*((s16 *) (((char *) arg0) + 0x100))) * 8)) / temp_a2) + arg1;
  temp_t4 = arg0 + 0xF4;
  if (var_t2 < 0)
  {
    var_t0 -= 1;
    if (var_t0 != 0)
    {
      var_t3 = *((u16 *) (((char *) (((temp_lo + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))))) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
      var_t2 = 7;
      goto block_6;
    }
    goto block_11;
  }
  if (var_t2 >= 8)
  {
    var_t0 += 1;
    if (var_t0 != ((*((s32 *) (((char *) temp_v1) + 0x78))) - 1))
    {
      var_t3 = *((u16 *) (((char *) (((temp_lo + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))))) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
      var_t2 = 0;
      goto block_6;
    }
    goto block_11;
  }
  block_6:
  temp = (((s32) ((*((s16 *) (((char *) temp_t4) + 0xE))) * 8)) / ((s32) (*((s32 *) (((char *) (*((s32 **) (((char *) temp_t4) + 0x14)))) + 0x84))))) + arg2;

  if (temp < 0)
  {
    __repair_temp_lo_arm = __repair_temp_lo_q;
    if (__repair_temp_lo_arm != 0)
    {
      var_t3 = *((u16 *) (((char *) (((inline_fn(__repair_temp_lo_q) + (var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C))))) * 0xA) + (*((s32 *) (((char *) temp_v1) + 0x9C))))) + 2));
      var_a0 = 7;
      goto block_13;
    }
    goto block_11;
  }
  if (var_a0 >= 8)
  {
    if (temp_lo == ((*((s32 *) (((char *) temp_v1) + 0x7C))) - 1))
    {
      block_11:
      return 0;

    }
    {
      s32 span = temp_lo + 1;
      var_t3 = *((u16 *) (((char *) ((*((s32 *) (((char *) temp_v1) + 0x9C))) + (((var_t0 * (*((s32 *) (((char *) temp_v1) + 0x7C)))) + span) * 0xA))) + 2));
    }
    var_a0 = 0;
    goto block_13;
  }
  block_13:
  temp = var_t2 * 8;

  do
  {
    __base_D_801D22E0 = D_801D22E0;
    {
      char *__fence___base_D_801D22E0;
      do
      {
        __fence___base_D_801D22E0 = __base_D_801D22E0;
      }
      while (0);
      temp_v0 = *((u8 *) (((var_t3 << 6) + __fence___base_D_801D22E0) + (temp + var_a0)));
    }
  }
  while (0);
  return (temp_v0 == 1) | (temp_v0 == 0x20);
}

