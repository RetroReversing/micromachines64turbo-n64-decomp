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

s32 func_8005CE64();
extern char D_80117458[];
extern char D_8011745E[];

void func_800DD050(s16 arg0, s16 arg1, s32 arg2, s16 arg3, u8 arg4) {
    s32 temp_a0;
    u8 temp_a1;
    void *temp_a0_2;

    if (arg3 != -1) {
        temp_a0 = arg3 * 0x24;
        if (*(D_80117458 + temp_a0) == 3) {
            temp_a0_2 = temp_a0 + D_8011745E;
            M2C_FIELD(temp_a0_2, s16 *, 0) = arg0;
            M2C_FIELD(temp_a0_2, s16 *, 2) = arg1;
            M2C_FIELD(temp_a0_2, s16 *, 4) = (s16) (arg2 - 0x1E);
            M2C_FIELD(temp_a0_2, u8 *, 0x14) = arg4;
            temp_a1 = M2C_FIELD(temp_a0_2, u8 *, 0x11);
            if (temp_a1 != 0xFD) {
                func_8005CE64(temp_a0_2, temp_a1);
            }
        }
    }
}

