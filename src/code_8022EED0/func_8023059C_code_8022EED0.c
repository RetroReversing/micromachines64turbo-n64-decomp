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

s32 func_80034DAC(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_8023059C_code_8022EED0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    s32 temp_v0;

    temp_v0 = func_80034DAC(arg2, arg0, arg1);
    *arg3 = temp_v0;
    return ~temp_v0 != 0;
}

