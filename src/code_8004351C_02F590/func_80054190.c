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

M2C_UNK func_80054FF8();                            /* extern */
M2C_UNK func_800552EC();                            /* extern */
M2C_UNK func_800554A4();                            /* extern */
M2C_UNK func_800556B8();                            /* extern */
M2C_UNK func_80055C74();                            /* extern */
M2C_UNK func_800560E0();                            /* extern */

void func_80054190(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x160);
    switch (temp_v0) {
    case 1:
        func_80054FF8();
        return;
    case 3:
        func_80055C74();
        return;
    case 6:
        func_800552EC();
        return;
    case 7:
        func_800554A4();
        return;
    case 8:
        func_800556B8();
        return;
    case 9:
        func_800560E0();
        /* fallthrough */
    default:
        return;
    }
}

