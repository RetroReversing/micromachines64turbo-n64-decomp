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

s32 func_8004AAC0();
extern s32 D_800B2FDC;
extern s32 D_800B2FE0;
extern char D_80202898[];
extern char D_802028E0[];

s32 func_80044D48(s32 arg0, void *arg1, void *arg2, s16 arg3, u16 arg4, u8 arg5) {
    s32 temp_s0;
    s32 temp_s1;
    void *temp_s0_2;

    temp_s1 = D_800B2FDC;
    if (temp_s1 == -1) {
        return -1;
    }
    temp_s0 = temp_s1 * 0x54;
    D_800B2FDC = *(s32 *)(D_802028E0 + temp_s0);
    *(s32 *)(D_802028E0 + temp_s0) = D_800B2FE0;
    D_800B2FE0 = temp_s1;
    temp_s0_2 = temp_s0 + D_80202898;
    M2C_FIELD(temp_s0_2, s32 *, 0x4C) = -1;
    M2C_FIELD(temp_s0_2, u16 *, 0x20) = (u16) M2C_FIELD(arg2, u16 *, 0);
    M2C_FIELD(temp_s0_2, u16 *, 0x22) = (u16) M2C_FIELD(arg2, u16 *, 2);
    M2C_FIELD(temp_s0_2, u16 *, 0x24) = (u16) M2C_FIELD(arg2, u16 *, 4);
    func_8004AAC0(temp_s0_2 + 0x20, temp_s0_2);
    M2C_FIELD(temp_s0_2, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(temp_s0_2, u16 *, 0x2A) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(temp_s0_2, u16 *, 0x2C) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(temp_s0_2, s32 *, 0x30) = arg0;
    M2C_FIELD(temp_s0_2, s16 *, 0x3A) = 1;
    M2C_FIELD(temp_s0_2, s16 *, 0x38) = 1;
    M2C_FIELD(temp_s0_2, s16 *, 0x3C) = arg3;
    M2C_FIELD(temp_s0_2, u16 *, 0x3E) = arg4;
    M2C_FIELD(temp_s0_2, u8 *, 0x40) = arg5;
    M2C_FIELD(temp_s0_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_s0_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_s0_2, s8 *, 0x41) = 1;
    M2C_FIELD(temp_s0_2, u8 *, 0x50) = 0xFF;
    return temp_s1;
}

