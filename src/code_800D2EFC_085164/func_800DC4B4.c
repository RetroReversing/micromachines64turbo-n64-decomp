#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

void func_800DC4B4(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s16 temp_a3;

    M2C_FIELD(arg4, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0) - arg2);
    M2C_FIELD(arg4, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 2) - arg2);
    M2C_FIELD(arg4, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg4, s16 *, 6) = 0;
    M2C_FIELD(arg4, s16 *, 8) = 0;
    M2C_FIELD(arg4, s16 *, 0xA) = 0;
    M2C_FIELD(arg4, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg4, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg4, u8 *, 0xE) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg4, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg4, s16 *, 0x10) = (s16) (arg2 + M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg4, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 2) - arg2);
    M2C_FIELD(arg4, u16 *, 0x14) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg4, s16 *, 0x16) = 0;
    temp_a3 = arg3 << 6;
    M2C_FIELD(arg4, s16 *, 0x18) = temp_a3;
    M2C_FIELD(arg4, s16 *, 0x1A) = 0;
    M2C_FIELD(arg4, u8 *, 0x1C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg4, u8 *, 0x1D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg4, u8 *, 0x1E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg4, u8 *, 0x1F) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg4, s16 *, 0x20) = (s16) (arg2 + M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg4, s16 *, 0x22) = (s16) (arg2 + M2C_FIELD(arg0, u16 *, 2));
    M2C_FIELD(arg4, u16 *, 0x24) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg4, s16 *, 0x26) = 0;
    M2C_FIELD(arg4, s16 *, 0x28) = temp_a3;
    M2C_FIELD(arg4, s16 *, 0x2A) = temp_a3;
    M2C_FIELD(arg4, u8 *, 0x2C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg4, u8 *, 0x2D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg4, u8 *, 0x2E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg4, u8 *, 0x2F) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg4, s16 *, 0x30) = (s16) (M2C_FIELD(arg0, u16 *, 0) - arg2);
    M2C_FIELD(arg4, s16 *, 0x32) = (s16) (arg2 + M2C_FIELD(arg0, u16 *, 2));
    M2C_FIELD(arg4, u16 *, 0x34) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg4, s16 *, 0x36) = 0;
    M2C_FIELD(arg4, s16 *, 0x38) = 0;
    M2C_FIELD(arg4, s16 *, 0x3A) = temp_a3;
    M2C_FIELD(arg4, u8 *, 0x3C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg4, u8 *, 0x3D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg4, u8 *, 0x3E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg4, u8 *, 0x3F) = (u8) M2C_FIELD(arg1, u8 *, 3);
}

