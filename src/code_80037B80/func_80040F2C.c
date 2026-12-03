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

s16 func_800302A4();
s32 func_80030A40();
s32 func_80030D1C();
s32 func_80030D2C();
extern u8 D_80093284;
extern char D_800936E0[];

void func_80040F2C(void *arg0, s32 arg1) {

    if (M2C_FIELD(arg0, s16 *, 0x21C) >= 0) {
        func_80030A40(M2C_FIELD(arg0, s16 *, 0x21E));
    }
    if (arg1 >= 0) {
        func_80030D1C(0);
        func_80030D2C(M2C_FIELD(arg0, u8 *, 0x11F));
        M2C_FIELD(arg0, s16 *, 0x21E) = func_800302A4(*(s16 *)(D_800936E0 + (M2C_FIELD(arg0, s16 *, 0x11E) * 2)), 0, 0, 0, arg0 + 0xD4);
        if (D_80093284 == 0) {
            M2C_FIELD(arg0, s16 *, 0x222) = 0x9C4;
        } else {
            M2C_FIELD(arg0, s16 *, 0x222) = 0x4E2;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x21C) = arg1;
}

