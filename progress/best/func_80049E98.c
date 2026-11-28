/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_80049E98(void *arg0, s16 arg1) {
  u16 key;
  s16 temp_v0;
  s16 temp_v1;
  s16 var_a2;
  s32 var_v0;
  u16 var_a3;
  void *temp_a0;
  void *temp_a0_2;
  do
  {
    var_a3 = M2C_FIELD(arg0, u16 *, 2);
  }
  while (0);
  temp_a0 = (void *) ((0xC) + (s32) arg0);
  do
  {
    var_a2 = 0;
  }
  while (0);
  if (M2C_FIELD(((char *)(((arg1 + (arg1 + (arg1 * 0x16))) + temp_a0))), u16 *, 0x16) != 0)
  {
    temp_a0_2 = (void *) (((arg1 * 0x18)) + (s32) temp_a0);
    key = M2C_FIELD(temp_a0_2, u16 *, 0x16);
    do
    {
      temp_v1 = M2C_FIELD((temp_a0_2 + ((var_a2 << 0x10) >> 0xE)), s16 *, 4);
      if ((s16) var_a3 < temp_v1)
      {
        var_a3 = (u16) temp_v1;
      }
      temp_v0 = var_a2 + 1;
      var_a2 = temp_v0;
    }
    while (temp_v0 < (s32) key);
  }
  return (s16) var_a3;
}

