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

s32 func_8006EA0C(s32, s32);                    /* extern */
s32 func_8006EA48(s32, s16, s16);               /* extern */
s32 func_800D5600();                            /* extern */

void func_800D733C(void *arg0) {
    s16 temp_s0;
    s32 temp_v0_2;
    u16 temp_v0;
    int temp;

    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x50)) - 1;
    (*(u16 *)((s8 *)arg0 + 0x50)) = temp_v0;
    if (!(temp_v0 & 0xFFFF)) {
        func_800D5600();
        return;
    }
    temp_v0_2 = 0x14 - (*(u16 *)((s8 *)arg0 + 0x50));
    temp = (0xE6 - (temp_v0_2 * 8)) & 0xFF;
    temp_s0 = 0x50 - (temp_v0_2 * 2);
    func_8006EA0C((*(s32 *)((s8 *)arg0 + 0x4C)), temp);
    func_8006EA48((*(s32 *)((s8 *)arg0 + 0x4C)), temp_s0, temp_s0);
}

