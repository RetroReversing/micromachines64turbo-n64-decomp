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

s32 func_800579AC();

void func_802248D4_code_80222D60(void *arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) arg6;
    M2C_FIELD(arg0, s16 *, 2) = (s16) arg7;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = (s16) arg8;
    M2C_FIELD(arg0, s8 *, 0x37) = arg2;
    M2C_FIELD(arg0, s8 *, 0x36) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = arg3;
    M2C_FIELD(arg0, u8 *, 0x11) = arg4;
    M2C_FIELD(arg0, u8 *, 0x12) = arg5;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    M2C_FIELD(arg0, u8 *, 0xA) = 0xFF;
    func_800579AC(arg0 + 0x14, arg2 & 0xFF, 1, 1, (s32) (s16) (arg6 - ((s32) ((s16) arg8 + ((u32) (arg8 << 0x10) >> 0x1F)) >> 1)), (s32) (s16) ((arg7 - ((s32) ((s16) arg9 + ((u32) (arg9 << 0x10) >> 0x1F)) >> 1)) - 1), (s32) (s16) arg8, (s32) (s16) arg9);
}

