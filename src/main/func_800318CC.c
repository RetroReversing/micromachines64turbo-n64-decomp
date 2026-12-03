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

s32 func_8002F9D0(M2C_UNK *, s8);                   /* extern */
s32 func_80087950(M2C_UNK);                         /* extern */
M2C_UNK func_80087A4C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80087C70(s32, M2C_UNK);                /* extern */
M2C_UNK func_80087E34(s32, f32);                /* extern */
extern s32 D_80093998;
extern M2C_UNK D_801CE6C0;

void func_800318CC(s8 arg0) {

    if ((func_80087950(3) < 0x18) && (arg0 != -1)) {
        if (D_80093998 != 0) {
            func_80087A4C(D_80093998, 0);
        }
        D_80093998 = func_8002F9D0(&D_801CE6C0, arg0);
        func_80087E34(D_80093998, 5.0f);
        func_80087C70(D_80093998, 0x100);
    }
}

