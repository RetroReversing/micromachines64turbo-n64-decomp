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

extern u16 D_800B842C;
extern M2C_UNK D_800B84F4;
extern u16 D_800B851A;

void func_80051BC4(s32 *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;

    temp_v1 = ((s32) -*arg0 >> 0xD) + 1;
    do { D_800B842C -= temp_v1; } while (0);
    do { temp_v1_2 = temp_v1 << 5; } while (0);
    D_800B851A -= temp_v1_2;
    temp_v1_3 = temp_v1_2 << 8;
    M2C_FIELD(&D_800B84F4, s32 *, 0) = (s32) (temp_v1_3 + M2C_FIELD(&D_800B84F4, s32 *, 0));
    M2C_FIELD(&D_800B84F4, s32 *, -8) = (s32) (temp_v1_3 + M2C_FIELD(&D_800B84F4, s32 *, -8));
}

