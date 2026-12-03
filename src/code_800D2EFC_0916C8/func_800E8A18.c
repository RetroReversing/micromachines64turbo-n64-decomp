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

extern void *D_80096A0C;
extern u8 D_80100A48[];
extern u8 D_80100A8C[];

s32 func_800E8A18(s32 arg0, s32 arg1) {
    s32 temp_v0;
    u8 var_a3;
    s32 var_v1;
    u8 temp_a2;
    s32 value;

    var_a3 = 0;
    var_v1 = 0;
    if (arg0 > 0) {
        temp_a2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        do {
            temp_v0 = var_v1 & 0xFF;
            if ((temp_a2 == 4) || (temp_a2 == 6)) {
                value = *(D_80100A8C + temp_v0);
            } else {
                value = *(D_80100A48 + temp_v0);
            }
            var_a3 += value;
            var_v1 += 1;
        } while ((var_v1 & 0xFF) < arg0);
    }
    return (var_a3 & 0xFF) + arg1;
}

