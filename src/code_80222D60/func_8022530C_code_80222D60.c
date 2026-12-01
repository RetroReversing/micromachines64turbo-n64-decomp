#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8022517C_code_80222D60(s32);               /* extern */
extern void *D_80096A0C;

s32 func_8022530C_code_80222D60(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x85)) {
do {
        if (!(func_8022517C_code_80222D60(var_s0) != arg0))
      break;

            var_s0 += 1;
            } while (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x85));
    }
    return var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x85);
}

