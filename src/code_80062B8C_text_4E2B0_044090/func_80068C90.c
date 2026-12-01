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

extern char D_800BDBA0[];
extern s32 D_800BDEC0;

void func_80068C90(s16 arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = D_800BDEC0;
    D_800BDEC0 = temp_v0 + 1;
    temp_v0_2 = (temp_v0 * 0x10) + D_800BDBA0;
    M2C_FIELD(temp_v0_2, s16 *, 0) = arg0;
    M2C_FIELD(temp_v0_2, s16 *, 2) = 1;
    M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_v0_2, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(temp_v0_2, u16 *, 6) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(temp_v0_2, u16 *, 8) = (u16) M2C_FIELD(arg1, u16 *, 4);
}

