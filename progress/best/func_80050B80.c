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

extern s32 D_800B8450;
extern s32 D_800B8454;

void func_80050B80(void *arg0) {
  s32 temp_lo;
  
  s32 var_v0_2;
  do
  {
    if (((*(s32 *)((s8 *)arg0 + 8)) - ((*(s32 *)((s8 *)arg0 + 0)))) != 0)
    {
      s32 temp;
      temp = (*(s32 *)((s8 *)arg0 + 8)) - ((*(s32 *)((s8 *)arg0 + 0)));
      temp_lo = ((s32) (((*(s32 *)((s8 *)arg0 + 0xC)) - (*(s32 *)((s8 *)arg0 + 4))) << 8) / temp) * ((*(s32 *)((s8 *)&D_800B8450 + 0)) - ((*(s32 *)((s8 *)arg0 + 0))));
      var_v0_2 = temp_lo & 0xFF800000;
      if (var_v0_2 == 0)
      {
        goto block_6;
      }
      if (var_v0_2 != 0xFF800000)
      {
        (*(s32 *)((s8 *)&D_800B8450 + 4)) = 0x7FFF;
        return;
      }
      temp = (*(s32 *)((s8 *)arg0 + 4)); block_6:
      var_v0_2 = (temp_lo >> 8) + temp;
      goto block_8;
    }
  }
  while (0);
  var_v0_2 = 0x7FFF;
  block_8:
  D_800B8454 = var_v0_2;
}


