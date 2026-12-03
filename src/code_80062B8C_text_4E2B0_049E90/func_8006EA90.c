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

M2C_UNK func_8006F190();                            /* extern */
M2C_UNK func_8006FB74();                            /* extern */
M2C_UNK func_80070350();                            /* extern */
M2C_UNK func_800709A0();                            /* extern */
M2C_UNK func_80070B10();                            /* extern */

void func_8006EA90(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (temp_v0) {
    case 1:
        func_8006F190();
        return;
    case 2:
        func_8006FB74();
        return;
    case 5:
        func_80070350(arg0);
        return;
    case 6:
        func_800709A0();
        return;
    case 7:
        func_80070B10();
        /* fallthrough */
    case 12:
    default:
        return;
    }
}

