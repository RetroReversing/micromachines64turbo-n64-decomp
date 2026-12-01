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

M2C_UNK func_8006D748(void *);                      /* extern */
M2C_UNK func_8006EA0C(void *, s32);                 /* extern */
M2C_UNK func_8006EA2C(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_800CEA20(void *);                      /* extern */
M2C_UNK func_800D71B0(void *, void *);              /* extern */

void func_800D0A08(void *arg0) {
    s32 temp_v0_s16;
    u16 temp_v0;
    void *temp_s0;
    void *temp_s1;
    int temp;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_v0 + 1);
    temp_v0_s16 = (s16) temp_v0;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (M2C_FIELD(temp_s0, u8 *, 0x9B) != 0) {
        func_800D71B0(temp_s0 + 0xD4, temp_s0);
    }
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    M2C_FIELD(temp_s1, u16 *, 0) = (u16) M2C_FIELD(temp_s0, u16 *, 0xD6);
    M2C_FIELD(temp_s1, u16 *, 2) = (u16) M2C_FIELD(temp_s0, u16 *, 0xDA);
    M2C_FIELD(temp_s1, u16 *, 4) = (u16) M2C_FIELD(temp_s0, u16 *, 0xDE);
    temp = 0xFF - (temp_v0_s16 * 5);
    func_8006EA2C(temp_s1, ~temp_v0_s16 & 0xFF, (-0x24 - temp_v0_s16) & 0xFF, 0x64);
    func_8006EA0C(temp_s1, temp & 0xFF);
    M2C_FIELD(temp_s1, u16 *, 0xC) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xC) + 0x46);
    if (temp_v0_s16 == 0x1E) {
        func_800CEA20(arg0);
        func_8006D748(temp_s1);
    }
}

