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

M2C_UNK func_80051B60(s32 *);                       /* extern */
M2C_UNK func_80051BC4(M2C_UNK *);                   /* extern */
extern s32 D_800B84F0;
extern M2C_UNK D_800B84F4;

void func_8004F558(void) {
    s32 *__base_D_800B84F0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(&D_800B84F4, s32 *, 0) + 0x80;
    M2C_FIELD(&D_800B84F4, s32 *, 0) = temp_v1;
    M2C_FIELD(&D_800B84F4, s32 *, -4) = (s32) (M2C_FIELD(&D_800B84F4, s32 *, -4) - 0x80);
    M2C_FIELD(&D_800B84F4, s32 *, -8) = (s32) (M2C_FIELD(&D_800B84F4, s32 *, -8) + 0x80);
    M2C_FIELD(&D_800B84F4, s32 *, -0xC) = (s32) (M2C_FIELD(&D_800B84F4, s32 *, -0xC) - 0x80);
    if (temp_v1 <= 0) {
        func_80051BC4(&D_800B84F4);
    }
    __base_D_800B84F0 = &D_800B84F0;
    if ((*__base_D_800B84F0) <= 0) {
        func_80051B60(__base_D_800B84F0);
    }
}

