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

M2C_UNK func_80044A68(s16, M2C_UNK);                /* extern */
M2C_UNK func_80044B70(s16);                         /* extern */
s16 func_80044D48(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8006D748(s32);                         /* extern */
extern M2C_UNK D_80094240;

void func_800406D0(void *arg0, M2C_UNK arg1) {
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_v0;

    temp_a0 = M2C_FIELD(arg0, s16 *, 0x92);
    if (temp_a0 != -1) {
        func_80044B70(temp_a0);
        M2C_FIELD(arg0, s16 *, 0x92) = -1;
    }
    temp_a0_2 = M2C_FIELD(arg0, s16 *, 0x94);
    if (temp_a0_2 != -1) {
        func_80044B70(temp_a0_2);
    }
    func_8006D748(M2C_FIELD(arg0, s32 *, 0xEC));
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    temp_v0 = func_80044D48(arg1, &D_80094240, &D_80094240, 0, 0, 1);
    M2C_FIELD(arg0, s16 *, 0x94) = temp_v0;
    func_80044A68(temp_v0, 0);
}

