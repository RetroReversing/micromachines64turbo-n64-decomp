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

s32 func_8002FCDC();
s32 func_8003FF48();
s32 func_8005FE90();
s32 func_800D4FB0();
s32 func_800D5600();
s32 func_800D610C();
s32 func_800D9C6C();

void func_800D6040(void *arg0) {
    char sp18[0x28];
    s32 temp_s0;

    temp_s0 = arg0 + 0x10;
    if ((func_800D4FB0(arg0, sp18, 1, 0) & 0xFF) || (M2C_FIELD(arg0, s16 *, 0x3C) != 0)) {
        func_8002FCDC(0x13, 0, 0x80, (arg0 + 0x10));
        func_8005FE90(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), 0xC8, 1);
        do { do { do { func_800D610C((arg0 + 0x10));
        func_8003FF48((arg0 + 0x10), 0x258); } while (0); } while (0); } while (0);
        do { func_800D5600(arg0); } while (0);
        return;
    }
    func_800D9C6C(arg0, sp18);
    M2C_FIELD(arg0, u8 *, 0x55) += 1;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x55) >= 0x10U) {
        M2C_FIELD(arg0, u8 *, 0x55) = 0U;
    }
}

