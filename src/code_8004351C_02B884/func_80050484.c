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

extern M2C_UNK D_800B8430;
extern s32 D_800B8434;
extern s32 D_800B843C;
extern s32 D_800B844C;
extern M2C_UNK D_800B8450;
extern s32 D_800B8454;
extern s32 D_800B84D8;
extern s32 D_800B84DC;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s32 D_800B8508;
extern s32 D_800B850C;
extern u8 D_800B8524;
extern s16 D_800B854C;

int abs(int);
void func_80050484(void) {
    s32 var_a0;
    s32 var_v0;

    if (D_800B8524 == 0) {
        D_800B8524 = 1;
        goto block_14;
    }
    if (D_800B854C < 0x100) {
        var_a0 = abs(M2C_FIELD(&D_800B8450, s32 *, 0) - D_800B84E8);
        var_v0 = M2C_FIELD(&D_800B8430, s32 *, 0) - D_800B84E8;
    } else {
        var_a0 = abs(D_800B8454 - D_800B84EC);
        var_v0 = D_800B8434 - D_800B84EC;
    }
    var_v0 = abs(var_v0);
    if (var_a0 == var_v0) {
        D_800B8508 = D_800B843C;
        D_800B850C = D_800B844C;
        return;
    }
    if (var_v0 >= var_a0) {
block_14:
        M2C_FIELD(&D_800B8430, s32 *, 0) = (s32) M2C_FIELD(&D_800B8450, s32 *, 0);
        M2C_FIELD(&D_800B8430, s32 *, 4) = (s32) M2C_FIELD(&D_800B8450, s32 *, 4);
        D_800B84D8 = D_800B843C;
        D_800B84DC = D_800B844C;
        D_800B8508 = 0;
    }
}

