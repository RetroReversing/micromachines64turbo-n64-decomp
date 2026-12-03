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

M2C_UNK func_8004C9D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8004D03C(M2C_UNK *, s16, s16, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s16 func_800667B8();                                /* extern */
extern M2C_UNK D_80027120;

void func_80066838(s32 arg0, s16 arg1) {
    s16 temp_s0;

    temp_s0 = func_800667B8();
    func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
    func_8004D03C(&D_80027120, temp_s0, arg1, 0, 0, 0, 0, 0, 0, arg0);
}

