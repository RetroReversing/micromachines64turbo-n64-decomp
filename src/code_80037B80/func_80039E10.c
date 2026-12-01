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

s32 func_80028B4C(s32 *, s32, s32);     /* extern */
s32 func_80028BDC(s32);                         /* extern */
s16 func_80039D4C(s32);                         /* extern */
extern s32 D_800266F0;
extern s32 D_80093BA0;
extern s32 D_800B2824;
extern u8 D_800B2828;

void func_80039E10(void) {
    u8 held_59 = 59;
    s32 *var_s1;
    s16 var_v1;

    var_s1 = &D_80093BA0;
    D_800B2824 = func_80028B4C(&D_800266F0, 0, 0);
    var_v1 = func_80039D4C(0x3B);
    do {
        M2C_FIELD(var_s1, s16 *, 0) = var_v1;
        M2C_FIELD(var_s1, s16 *, 2) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 4) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 6) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 8) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 0xA) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 0xC) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 0xE) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 0x10) = func_80039D4C(held_59);
        M2C_FIELD(var_s1, s16 *, 0x12) = func_80039D4C(held_59);
        var_v1 = func_80039D4C(held_59);
        var_s1 += 5;
    } while (D_800B2828 == 0);
    func_80028BDC(D_800B2824);
}

