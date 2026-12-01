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

s32 func_8005B4D4();
s32 func_800DBB9C();
extern char D_80100470[];
extern char D_8011745E[];

void func_800DD0DC(s16 arg0) {
    void *temp_s0;

    temp_s0 = (void *)((char *)((void *)((arg0 * 0x24))) + (s32)(D_8011745E));
    M2C_FIELD(temp_s0, u8 *, 0xF) += 1;
    if ((u8) M2C_FIELD(temp_s0, u8 *, 0xF) >= 0x10U) {
        M2C_FIELD(temp_s0, u8 *, 0xF) = 0U;
    }
    if (M2C_FIELD(temp_s0, u8 *, 0x12) == 1) {
        if ((u8) M2C_FIELD(temp_s0, u8 *, 9) < 0xBU) {
            func_800DBB9C(arg0, 1);
            return;
        }
        M2C_FIELD(temp_s0, u8 *, 9) -= 0xA;
        goto block_6;
    }
block_6:
    if (M2C_FIELD(temp_s0, u8 *, 0x13) == 1) {
        func_8005B4D4(temp_s0, D_80100470, 1, 0x78, 0, 0);
        M2C_FIELD(temp_s0, u8 *, 0x13) = 0U;
        return;
    }
    M2C_FIELD(temp_s0, u8 *, 0x13) = 1U;
}

