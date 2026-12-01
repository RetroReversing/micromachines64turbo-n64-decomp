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

s32 func_800588E4(M2C_UNK);                         /* extern */
s32 func_800589B0(M2C_UNK);                         /* extern */
extern s32 D_801081E4;
extern void *D_80108220;
extern s32 D_80125FF0;

void func_800F676C_code_800F4F08(void) {
    D_801081E4 = func_800589B0(0) & 0xFF;
    D_80125FF0 = func_800588E4(0);
    M2C_FIELD(D_80108220, s8 *, 0x50C) = 0;
}

