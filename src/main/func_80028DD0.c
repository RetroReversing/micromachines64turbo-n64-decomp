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

s32 func_80027F00();                                /* extern */
M2C_UNK func_80027F38(s32);                         /* extern */
s32 func_8002897C(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */

s32 func_80028DD0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0_2 = func_80027F00();
    temp_s0 = func_8002897C(0x707, arg0, arg1, arg2);
    func_80027F38(temp_s0_2);
    return temp_s0;
}

