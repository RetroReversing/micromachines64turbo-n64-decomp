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

s32 func_800E45B8(void *, void *);                  /* extern */

void func_800E4540(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xBC) = (u16) (M2C_FIELD(arg0, u16 *, 0xBC) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x90) != 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = func_800E45B8(arg0 + 0x80, arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_800E45B8(arg0 + 0x94, arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = func_800E45B8(arg0 + 0xA8, arg0);
    }
}

