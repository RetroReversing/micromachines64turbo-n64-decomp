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

extern s32 D_80093278;
extern M2C_UNK D_801DE134;

s32 func_800E346C(void *arg0, s32 arg1) {
    s32 var_v0_1;
    s32 var_v0_2;
    void *temp_a0;

    var_v0_1 = arg1;
    if (D_80093278 == 0xC) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
        if (temp_a0 != &D_801DE134) {
            return arg1;
        }
        var_v0_2 = M2C_FIELD(temp_a0, s16 *, 4) - 0x64;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0_2;
    }
    return var_v0_1;
}

