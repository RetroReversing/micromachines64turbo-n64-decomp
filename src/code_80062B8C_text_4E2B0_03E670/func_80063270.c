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

s32 func_80062B8C();

void func_80063270(void *arg0, s32 arg1, s16 arg2) {
    s32 var_a3;
    s32 var_v1;

    var_a3 = 1;
    var_v1 = -0xD;
    if ((*(u8 *)((s8 *)arg0 + 0x18)) == 0) {
        var_v1 = 1;
    } else {
        var_a3 = 0;
    }
    if (var_a3 > 0 & ((*(u8 *)((s8 *)arg0 + 0x19)) == 0)) {
        var_v1 += 0x15;
    } else {
        var_a3 = 0;
    }
    do { if (var_a3 > 0 & ((*(u8 *)((s8 *)arg0 + 0x1A)) == 0)) {
        var_v1 += 0xE;
    } } while (0);
    func_80062B8C(arg0, (s16) (arg1 - var_v1), arg2, var_a3);
}

