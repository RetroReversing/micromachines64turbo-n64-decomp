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

s32 func_80030A10(s32, s32, s32, void *);           /* extern */
M2C_UNK func_80031EB8(s32);               /* extern */
extern M2C_UNK D_80125340;

void func_80031DB8(void *arg0, s16 arg1, s16 arg2) {
    s32 var_a0;
    s32 var_a1;

    if (arg0 == NULL) {
        var_a1 = 0;
    } else {
        var_a1 = func_80030A10((s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(&D_80125340, s32 *, 0)) >> 6, (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(&D_80125340, s32 *, 4)) >> 6, (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(&D_80125340, s32 *, 8)) >> 6, arg0);
    }
    var_a0 = (s32) (arg1 * 0x6D6) / (s32) (var_a1 + 1);
    if (arg1 < var_a0) {
        var_a0 = (s32) arg1;
    }
    if (var_a0 < arg2) {
        var_a0 = (s32) arg2;
    }
    func_80031EB8(var_a0);
}

