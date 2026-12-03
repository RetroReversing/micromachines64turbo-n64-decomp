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

M2C_UNK func_800D5600();                            /* extern */

void func_800D6194(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    if (M2C_FIELD(arg0, u16 *, 0x50) == 0) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x10) + 0xA;
        M2C_FIELD(temp_v1, s32 *, 0x10) = temp_v0;
        if (temp_v0 >= 0x79) {
            M2C_FIELD(arg0, u16 *, 0x50) = 1U;
        }
    } else {
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
        temp_v0_2 = M2C_FIELD(temp_v1_2, s32 *, 0x10) - 4;
        M2C_FIELD(temp_v1_2, s32 *, 0x10) = temp_v0_2;
        if (temp_v0_2 < 0xA) {
            func_800D5600();
        }
    }
}

