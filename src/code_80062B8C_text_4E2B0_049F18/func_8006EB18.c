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

M2C_UNK func_8006F5A0();                            /* extern */
M2C_UNK func_8006FBF0();                            /* extern */
M2C_UNK func_80070380();                            /* extern */
M2C_UNK func_80070590();                            /* extern */
M2C_UNK func_80070A30();                            /* extern */
M2C_UNK func_80070DCC();                            /* extern */
M2C_UNK func_800712B4();                            /* extern */
M2C_UNK func_8007166C();                            /* extern */
M2C_UNK func_80071924();                            /* extern */
M2C_UNK func_80071B1C();                            /* extern */

void func_8006EB18(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (temp_v0) {
    case 1:
        func_8006F5A0();
        return;
    case 2:
        func_8006FBF0();
        return;
    case 5:
        func_80070380();
        return;
    case 6:
        func_80070A30();
        return;
    case 7:
        func_80070DCC();
        return;
    case 11:
        func_8007166C();
        return;
    case 9:
        func_800712B4();
        return;
    case 12:
        func_80071924();
        return;
    case 3: case 4: case 10: break;
    default:
        if (M2C_FIELD(arg0, s16 *, 0x11C) == 0xE) {
        case 8:
            func_80070590();
            return;
        }
        func_80071B1C();
        return;
    }
}

