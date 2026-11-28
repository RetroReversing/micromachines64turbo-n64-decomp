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

f32 func_80076950(f32, u8);                         /* extern */

f32 func_8008A3CC(void *arg0) {
    volatile u64 scratch;
  f32 __repair_ret_1;
  f32 temp_fv0;
  if ((M2C_FIELD(arg0, u16 *, 0xAA) - (M2C_FIELD(arg0, u8 *, 0xB6))) > 0)
  {
    temp_fv0 = func_80076950((f32) (M2C_FIELD(arg0, u16 *, 0xAA) - (M2C_FIELD(arg0, u8 *, 0xB6))) * M2C_FIELD(arg0, f32 *, 0xDC), (M2C_FIELD(arg0, u8 *, 0xB6))) * M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_fv0;
  }
  else
  {
    __repair_ret_1 = 0.0f;
  }
  return __repair_ret_1;
}

