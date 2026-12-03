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

s32 func_80087524(s32);                             /* extern */
s32 func_80088610();                                /* extern */
M2C_UNK func_80088674(s32);                         /* extern */

s32 func_8002F9D0(s32 arg0, s32 arg1) {
    s32 var_v0;

    { var_v0 = 0; }
    if (arg1 < func_80088610(arg0))
    {
    func_80088674(arg0);
    var_v0 = func_80087524(arg1);
    return var_v0;
    }
    return var_v0;
}

