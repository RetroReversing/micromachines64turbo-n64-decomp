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

M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);           /* extern */
s32 func_80091ECC(M2C_UNK);                         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
extern s32 D_800CCFD0;
extern s32 D_800CCFD4;

void func_80090A30(void) {
    D_800CCFD4 = func_80091ECC(0x58);
    osCreateMesgQueue(D_800CCFD4 + 8, D_800CCFD4 + 0x20, 4);
    osCreateMesgQueue(D_800CCFD4 + 0x30, D_800CCFD4 + 0x48, 4);
    osScAddClient(D_800CCFD0, D_800CCFD4, D_800CCFD4 + 8);
}

