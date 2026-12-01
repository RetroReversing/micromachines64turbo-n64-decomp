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
extern char D_80202898[];

void func_80046020(s32 arg0, void *arg1, void *arg2) {
    void *temp_s0;

    temp_s0 = (arg0 * 0x54) + D_80202898;
    M2C_FIELD(temp_s0, u16 *, 0x20) = (u16) M2C_FIELD(arg2, u16 *, 0);
    M2C_FIELD(temp_s0, u16 *, 0x22) = (u16) M2C_FIELD(arg2, u16 *, 2);
    M2C_FIELD(temp_s0, u16 *, 0x24) = (u16) M2C_FIELD(arg2, u16 *, 4);
    func_8004AAC0(temp_s0 + 0x20, temp_s0);
    M2C_FIELD(temp_s0, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(temp_s0, u16 *, 0x2A) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(temp_s0, u16 *, 0x2C) = (u16) M2C_FIELD(arg1, u16 *, 4);
}

