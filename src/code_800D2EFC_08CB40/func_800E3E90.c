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

int abs(int);
void func_800E3E90(void *arg0, void *arg1) {
    s32 temp_v1;
    s32 var_v0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0_2;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0);
    var_v0 = abs(temp_v1);
    if (var_v0 >= 0x7D1) {
        var_v0_2 = 0x7D0;
        if (temp_v1 < 0) {
            var_v0_2 = -0x7D0U;
        }
    } else {
        var_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0);
    }
    M2C_FIELD(arg1, u16 *, 0) = var_v0_2;
    M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
    temp_v0 = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 8) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_v0;
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0xC4) = temp_v0_2;
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x10) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_v0_3;
}

