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

extern u8 D_80093292;

void func_80039454(void *arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v0_2;

    temp_a1 = arg1;
    if (D_80093292 != 0) {
        temp_a1 = temp_a1 / 2;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) ((s32) (temp_a1 * M2C_FIELD(arg0, s32 *, 0x1E0)) / 4096);
    M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) ((s32) (temp_a1 * M2C_FIELD(arg0, s32 *, 0x1DC)) / 4096);
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) ((s32) (temp_a1 * M2C_FIELD(arg0, s32 *, 0x1D0)) / 4096);
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) ((s32) (temp_a1 * M2C_FIELD(arg0, s32 *, 0x1EC)) / 4096);
    if (temp_a1 > 0x1000) {
        M2C_FIELD(arg0, s16 *, 0x1E4) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1E4) * temp_a1) / 4096);
    }
    if (temp_a1 < 0xAF0) {
        M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1D4) * 0xAF0) / 4096);
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0x1D8) * 0xAF0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) ((s32) (temp_a1 * M2C_FIELD(arg0, s32 *, 0x1D4)) / 4096);
        var_v0_2 = temp_a1 * M2C_FIELD(arg0, s32 *, 0x1D8);
    }
    M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (var_v0_2 / 4096);
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 0x32);
    M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D4) + 0x46);
}

