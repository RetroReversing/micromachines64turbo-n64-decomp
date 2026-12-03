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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_800BD3B0;

void func_800405FC(void *arg0) {
    s32 temp_a1;

    temp_a1 = D_800BD3B0 - M2C_FIELD(arg0, s32 *, 0x23C);
    M2C_FIELD(arg0, s32 *, 0x23C) = (s32) D_800BD3B0;
    if (temp_a1 < M2C_FIELD(arg0, s32 *, 0x240)) {
        M2C_FIELD(arg0, s32 *, 0x240) = temp_a1;
    }
}

