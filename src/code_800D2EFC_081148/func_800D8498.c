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

s16 func_800302A4(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
void *func_800D55A4();                              /* extern */
M2C_UNK func_800D82B4(void *);                      /* extern */
extern s16 D_800936DA;

void *func_800D8498(s32 arg0, s16 arg1, s16 arg2, s8 arg3) {
    void *var_s0;

    if (arg0 != 0) {
        var_s0 = func_800D55A4();
        if (var_s0 != NULL) {
            M2C_FIELD(var_s0, s16 *, 0x80) = arg1;
            M2C_FIELD(var_s0, s16 *, 0x82) = arg1;
            M2C_FIELD(var_s0, s16 *, 0x84) = arg2;
            M2C_FIELD(var_s0, s32 *, 0x4C) = arg0;
            M2C_FIELD(var_s0, s8 *, 0x86) = arg3;
            M2C_FIELD(var_s0, s16 *, 0x7A) = func_800302A4(D_800936DA, 0x32, 0, 0, var_s0 + 0x10);
            M2C_FIELD(var_s0, s16 *, 0x46) = 0xE;
            func_800D82B4(var_s0);
        }
    }
    return var_s0;
}

