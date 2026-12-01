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

s32 func_8002C52C();
s32 func_8002C53C();
s32 func_80037DF8();
s32 func_80037E78();
s32 func_80037ED0();
s32 func_8003824C();
extern s32 D_80093B90;
extern u8 D_800B25D0;
extern u8 D_800B25D1;
extern char D_800B2620[];
extern char D_800B2634[];
extern s8 D_800B2680;
extern u8 D_800B2682;
extern u8 D_800B2683;

void func_80038314(void) {
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;
    void *temp_v1;

    D_800B2680 = 0;
    temp_s5 = func_8002C53C() & 0xFF;
    temp_s4 = func_8002C52C();
    if (D_800B2682 != 0) {
        if (D_800B2683 == 0) {
            func_8003824C();
        }
        D_800B2683 = 1;
        return;
    }
    temp_v0 = D_80093B90;
    D_80093B90 = temp_v0 + 1;
    var_s3 = 0;
    if (temp_v0 >= 0x14) {
        D_80093B90 = 0;
        var_s3 = 1;
    }
    do { var_s1 = 0; } while (0);
    do {
        var_v0 = 1 << var_s1;
        if ((temp_s5 & var_v0) && (temp_v1 = (var_s1 * 4) + temp_s4, ((M2C_FIELD(temp_v1, u16 *, 0) & 4) != 0)) && (M2C_FIELD(temp_v1, u8 *, 2) & 1)) {
            if (!(((s32) D_800B25D1 >> var_s1) & 1)) {
                do { temp_v0_2 = var_s1 * 0x18; } while (0);
                *(s32 *)(D_800B2620 + temp_v0_2) = 0;
                *(D_800B2634 + temp_v0_2) = 0;
                D_800B2680 = 1;
                do { func_80037DF8(var_s1, 0); } while (0);
                do { var_s1 += 1; } while (0);
            } else {
                if (var_s3 & 0xFF) {
                    D_800B2680 = 1;
                    do { func_80037DF8(var_s1, 0); } while (0);
                }
                do { temp_s0 = (var_s1 * 0x18) + D_800B2620; } while (0);
                if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
                    if (M2C_FIELD(temp_s0, s32 *, 0xC) != 0) {
                        if (!(((s32) D_800B25D0 >> var_s1) & 1)) {
                            do { func_80037E78(var_s1); } while (0);
                        }
                        temp_v0_3 = M2C_FIELD(temp_s0, s32 *, 0xC) - 1;
                        M2C_FIELD(temp_s0, s32 *, 0xC) = temp_v0_3;
                        if (temp_v0_3 == 0) {
                            temp_v0_4 = M2C_FIELD(temp_s0, s32 *, 8);
                            if (temp_v0_4 != 0) {
                                M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0_4;
                            } else {
                                M2C_FIELD(temp_s0, s32 *, 0) -= 1;
                                M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) M2C_FIELD(temp_s0, s32 *, 4);
                            }
                        }
                    } else {
                        if (((s32) D_800B25D0 >> var_s1) & 1) {
                            do { func_80037ED0(var_s1); } while (0);
                        }
                        temp_v0_5 = M2C_FIELD(temp_s0, s32 *, 0x10) - 1;
                        M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0_5;
                        if (temp_v0_5 == 0) {
                            M2C_FIELD(temp_s0, s32 *, 0) -= 1;
                            temp_v0_6 = M2C_FIELD(temp_s0, s32 *, 4);
                            if (temp_v0_6 != 0) {
                                M2C_FIELD(temp_s0, s32 *, 0xC) = temp_v0_6;
                            } else {
                                M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) M2C_FIELD(temp_s0, s32 *, 8);
                            }
                        }
                    }
                    goto block_33;
                } else {
                    M2C_FIELD(temp_s0, s8 *, 0x14) = 0;
                    if (((s32) D_800B25D0 >> var_s1) & 1) {
                        do { func_80037ED0(var_s1); } while (0);
                        do { var_s1 += 1; } while (0);
                    } else {
                        goto block_33;
                    }
                }
            }
        } else {
            do { D_800B25D1 &= ~(1 << var_s1); } while (0);
block_33:
            var_s1 += 1;
        }
    } while (var_s1 < 4);
}

