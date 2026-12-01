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

extern char D_80096574[];

s32 func_800570B8(s32 arg0) {
    void *temp_a0;

    temp_a0 = ((arg0 & 0xFF) * 0x24) + D_80096574;
    if (M2C_FIELD(temp_a0, u8 *, 0x10) != 0) {
        return (s32) M2C_FIELD(temp_a0, u16 *, 0x22) < (M2C_FIELD(temp_a0, u16 *, 2) + 3);
    }
    return (u16) M2C_FIELD(temp_a0, u16 *, 0x22) < (u16) M2C_FIELD(temp_a0, u16 *, 2);
}

