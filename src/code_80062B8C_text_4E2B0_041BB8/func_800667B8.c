#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s8 func_8004DB9C(u8, M2C_UNK);                      /* extern */

s16 func_800667B8(u8 *arg0) {
    s32 var_s1;
    s32 temp_v0;
    s32 var_v0;
    u8 *var_s0;
    u8 temp_a0;

    var_s0 = arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
loop_1:
        temp_a0 = *var_s0;
        var_v0 = var_s1 << 0x10;
        if (temp_a0 != 0) {
            temp_v0 = func_8004DB9C(temp_a0, 2) + var_s1;
            var_s1 = temp_v0;
            var_s0 += 1;
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_v0 = var_s1 << 0x10;
    }
    return (s16) (0xA0 - ((s32) ((var_v0 >> 0x10) + ((u32) var_v0 >> 0x1F)) >> 1));
}


