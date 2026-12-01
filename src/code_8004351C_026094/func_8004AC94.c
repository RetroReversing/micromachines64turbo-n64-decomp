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

s32 func_800494A0();                                /* extern */
s16 func_80049530(s32);                             /* extern */
M2C_UNK func_8004B0A0(s16 *, s32, s32);             /* extern */

s32 func_8004AC94(s32 arg0, s32 arg1) {
    s16 sp10[13];
    s16 temp_s0;
    s16 temp_v0;

    temp_s0 = func_800494A0();
    temp_v0 = func_80049530(arg0);
    sp10[0] = temp_v0;
    temp_v0 = sp10[0];
    sp10[1] = -temp_s0;
    sp10[2] = 0;
    sp10[3] = temp_s0;
    sp10[4] = temp_v0;
    sp10[5] = 0;
    sp10[6] = 0;
    sp10[7] = 0;
    sp10[8] = 0x1000;
    func_8004B0A0(sp10, arg1, arg1);
    return arg1;
}

