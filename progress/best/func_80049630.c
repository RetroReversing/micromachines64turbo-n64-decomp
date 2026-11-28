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

extern s32 D_80094CC4;

int abs(int);
s32 func_80049630(s32 arg0, s32 arg1) {
    u16 held_511;
  s32 temp_lo;
  s32 temp_v0;
  s32 var_a2;
  s32 var_t0;
  u16 *var_v1;
  u32 temp_a3;
    do { held_511 = 511; } while (0);
  var_a2 = 0x100;
  if (arg0 == 0)
  {
    return ((arg1 >> 0x1F) & 0xC00) | 0x400;
  }
  temp_lo = (s32) (arg1 << 0xC) / arg0;
  var_t0 = abs(temp_lo);
  var_v1 = ((held_511) * 2) + (u8 *)&D_80094CC4;
  if (0x100 > 0)
  {
    do
    {
      if (var_t0 < (s32) *var_v1)
      {
        var_v1 -= (var_a2 * 2);
      }
      else
      {
        var_v1 += (var_a2 * 2);
      }
      var_a2 = var_a2 >> 1;
    }
    while (var_a2 > 0);
  }
  temp_a3 = (u32) ((s32) var_v1 - (s32) &D_80094CC4) >> 1;
  if (arg1 < 0)
  {
    temp_v0 = temp_a3 & 0xFFFF;
    if (arg0 < 0)
    {
      return temp_v0 - 0x800;
    }
    return -temp_v0;
  }
  if (arg0 >= 0) {
      return temp_a3 & 0xFFFF;
  } else {
      return 0x800 - (temp_a3 & 0xFFFF);
  }
}

