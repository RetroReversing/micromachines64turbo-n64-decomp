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

s32 func_800588E4(s32);                             /* extern */
s32 sprintf(s8 *, M2C_UNK *, s32);                  /* extern */
extern u8 D_8009328E;
extern void *D_80096A0C;
extern M2C_UNK D_800CDF4C;

void func_800EC880(s8 *arg0, s32 arg1) {
    s32 var_s0;
    s8 *var_s1;

    var_s1 = arg0;
    var_s0 = arg1;
    if (D_8009328E != 0) {
        *var_s1 = 0;
        if (var_s0 < (s32) ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >> 1)) {
loop_2:
            var_s1 = &var_s1[sprintf(var_s1, &D_800CDF4C, func_800588E4(var_s0 * 2))];
            var_s0 += 2;
            if (var_s0 < (s32) ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >> 1)) {
                goto loop_2;
            }
        }
    } else {
        *var_s1 = 0;
        while (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E)) {
            var_s1 = &var_s1[sprintf(var_s1, &D_800CDF4C, func_800588E4(var_s0))];
            var_s0 += 2;
        }
    }
}

