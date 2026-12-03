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

s32 func_800E61EC(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK *D_800AD438;
extern M2C_UNK *D_800AD43C;
extern s32 D_800AD440;
extern s32 D_800AD444;
extern s32 D_800AD44C;
extern s32 D_800AD450;
extern M2C_UNK D_801C8500;
extern M2C_UNK D_801CB240;

void func_800316C4(void) {
    D_800AD450 = func_800E61EC(0x1D58, 0);
    D_800AD44C = func_800E61EC(0x1058, 0);
    D_800AD444 = func_800E61EC(0x47B8, 0);
    D_800AD440 = func_800E61EC(0xFB8, 0);
    D_800AD43C = &D_801C8500;
    D_800AD438 = &D_801CB240;
}

