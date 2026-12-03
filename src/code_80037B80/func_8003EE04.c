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

s32 func_8003E8D0();       /* extern */

void func_8003EE04(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    var_v0 = func_8003E8D0() - M2C_FIELD(arg0, s32 *, 0xDC);
    if (var_v0 < 0) {
        var_v0 = -var_v0;
    }
    if (var_v0 >= 0x65) {
        do { var_v0_2 = func_8003E8D0(arg0, arg1, arg2, -arg3) - M2C_FIELD(arg0, s32 *, 0xDC); } while (0);
        if (var_v0_2 < 0) {
            var_v0_2 = -var_v0_2;
        }
        if (var_v0_2 >= 0x65) {
            var_v0_3 = func_8003E8D0(arg0, arg1, -arg2, arg3) - M2C_FIELD(arg0, s32 *, 0xDC);
            if (var_v0_3 < 0) {
                var_v0_3 = -var_v0_3;
            }
            if (var_v0_3 >= 0x65) {
                func_8003E8D0(arg0, arg1, 0, 0);
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s16 *, 0xC2) = 0;
    M2C_FIELD(arg0, s16 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC6) = 0;
}

