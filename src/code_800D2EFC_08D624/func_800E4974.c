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

extern s8 D_80100668;
extern u8 D_801252B8[];
extern M2C_UNK D_801252C8;

void func_800E4974(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_lo;

    M2C_FIELD(D_801252B8, s32 *, 0) = arg0;
    M2C_FIELD(D_801252B8, s32 *, 4) = arg1;
    M2C_FIELD(D_801252B8, s32 *, 8) = arg2;
    M2C_FIELD(D_801252B8, s8 *, 0x2E) = 1;
    M2C_FIELD(D_801252B8, s16 *, 0x2A) = (s16) arg4;
    M2C_FIELD(D_801252B8, s32 *, -0x10) = (s32) (M2C_FIELD(D_801252B8, s32 *, -0x20) << 8);
    M2C_FIELD(D_801252B8, s32 *, -0xC) = (s32) (M2C_FIELD(D_801252B8, s32 *, -0x1C) << 8);
    M2C_FIELD(D_801252B8, s32 *, -8) = (s32) (M2C_FIELD(D_801252B8, s32 *, -0x18) << 8);
    M2C_FIELD(D_801252B8, s16 *, 0x28) = arg3;
    if (arg3 == 0) {
        M2C_FIELD(D_801252B8, s32 *, 0x10) = (s32) ((s32) ((arg0 - M2C_FIELD(D_801252B8, s32 *, -0x20)) << 8) / arg4);
        M2C_FIELD(D_801252B8, s32 *, 0x14) = (s32) ((s32) ((arg1 - M2C_FIELD(D_801252B8, s32 *, -0x1C)) << 8) / arg4);
        loop_goto_1:
        {
 M2C_FIELD(D_801252B8, s32 *, 0x18) = (s32) ((s32) ((arg2 - M2C_FIELD(D_801252B8, s32 *, -0x18)) << 8) / arg4);
        }
        if (0)
        {
            goto loop_goto_1;
        }
    } else {
        M2C_FIELD(&D_801252C8, s32 *, 0) = 0;
        M2C_FIELD(&D_801252C8, s32 *, 4) = 0;
        M2C_FIELD(&D_801252C8, s32 *, 8) = 0;
        temp_lo = arg4 * arg4;
        M2C_FIELD(&D_801252C8, s16 *, 0x10) = (s16) ((s32) ((arg0 - M2C_FIELD(&D_801252C8, s32 *, -0x30)) << 0xA) / (arg4 * arg4));
        M2C_FIELD(&D_801252C8, s16 *, 0x12) = (s16) ((s32) ((arg1 - M2C_FIELD(&D_801252C8, s32 *, -0x2C)) << 0xA) / (arg4 * arg4));
        M2C_FIELD(&D_801252C8, s16 *, 0x14) = (s16) ((s32) ((arg2 - M2C_FIELD(&D_801252C8, s32 *, -0x28)) << 0xA) / (arg4 * arg4));
        M2C_FIELD(&D_801252C8, s16 *, 0x1C) = (s16) (arg4 / 2);
    }
    D_80100668 = 0;
}

