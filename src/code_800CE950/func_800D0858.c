#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK func_8004038C(void *);
M2C_UNK func_8006D748(void *);
M2C_UNK func_800CEA20(void *);
M2C_UNK func_800D6ED4(void *, void *);

void func_800D0858(void *arg0) {
    u16 temp_v0;
    s32 temp_s3;
    s16 temp_v0_2;
    void *temp_s0;
    void *temp_s1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_v0 + 1);
    temp_s3 = (s16) temp_v0;
    temp_s1 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_s1, u8 *, 0x9B) != 0) {
        func_800D6ED4((s8 *)temp_s1 + 0xD4, temp_s1);
        func_800D6ED4((s8 *)temp_s1 + 0xD4, temp_s1);
    }
    if (temp_s3 == 0xF) {
        func_8004038C(temp_s1);
    }
    temp_s0 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_s0, u16 *, 0) = (u16) M2C_FIELD(temp_s1, u16 *, 0xD6);
    M2C_FIELD(temp_s0, u16 *, 2) = (u16) M2C_FIELD(temp_s1, u16 *, 0xDA);
    M2C_FIELD(temp_s0, u16 *, 4) = (u16) M2C_FIELD(temp_s1, u16 *, 0xDE);
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xE) + 1;
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) temp_v0_2;
    if (temp_v0_2 == 0x10) {
        M2C_FIELD(arg0, u16 *, 0xE) = 0;
    }
    if (temp_s3 == 0x1E) {
        func_800CEA20(arg0);
        func_8006D748(temp_s0);
        M2C_FIELD(temp_s1, u8 *, 0x9F) = 0;
    }
}

