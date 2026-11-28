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

extern char D_800B3C10[];
extern char D_800B8344[];

int func_8004D9A4(s32 arg0, s32 arg1) {
  u8 var_v1;
  void *temp_a0;
  do
  {
    do
    {
      temp_a0 = ((arg0 & 0xFFFF) * 0x34) + D_800B3C10;
    }
    while (0);
  }
  while (0);
  if ((*(u8 *)((s8 *)temp_a0 + 0x2F)) == 1)
  {
    var_v1 = (*(u8 *)((s8 *)(temp_a0 + ((*(u8 *)((s8 *)temp_a0 + 0x23)) - (arg1 & 0xFF))) + (-1)));
  }
  else
  {
    var_v1 = *(u8 *)(temp_a0 + (arg1 & 0xFF));
  }
  if ((u32) ((var_v1 - 0x20) & 0xFF) >= 0x5FU)
  {
    var_v1 = 0x20;
  }
  return *(u8 *)(((var_v1 - 0x20) & 0xFF) + *(s32 *)(D_800B8344 + ((*(u8 *)((s8 *)temp_a0 + 0x28)) << 5)));
}

