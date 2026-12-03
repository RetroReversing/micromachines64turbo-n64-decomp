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

s32 func_80038DA4();
s32 func_8003F6D0();
extern char D_800B2CD8[];

void func_800719CC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x24A) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0x1DC);
    M2C_FIELD(arg0, u16 *, 0x11C) = (u16) *(u16 *)(D_800B2CD8 + (M2C_FIELD(arg0, s16 *, 0x11E) * 2));
    func_80038DA4();
    func_8003F6D0(arg0, arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x1DC), 0x3A98);
}

