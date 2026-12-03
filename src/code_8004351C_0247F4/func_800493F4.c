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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */

void func_800493F4(void *arg0) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, s16 *, 0x126) != 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x128) + 1;
        M2C_FIELD(arg0, u16 *, 0x128) = temp_v0;
        if ((s16) temp_v0 == 0x10) {
            func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
            func_80054824(arg0, 1);
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0x128) = 0U;
    }
    M2C_FIELD(arg0, s16 *, 0x126) = 0x14;
}

