#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80031B14(s32);
s32 func_800570B8(s32);
void func_80059868(s32);
void func_800598D0(void);
s32 func_8005992C(void);
s32 func_800684A0(void);
s32 func_80056100(void);
s32 func_8005630C(void);
void func_800572EC(u8 *, s32, s32, s16, u16, u16, u8);
void func_800E6C9C(s32, s32);
extern void *D_80096A0C;
extern u8 D_800BBC70[];
extern u8 D_800BBC78[];
extern u8 D_800BBC79[];
extern u8 D_800BBC7C[];
extern u8 D_800BBC7D;
extern u8 D_800BBC7E[];
extern s32 D_800BD0A4;

/* probe */
s32 func_80056A30(void)
{
    s32 temp_s1;
    u8 temp_v0;
    s32 var_a0_4;
    u8 temp_s0;

    temp_s1 = func_8005630C();
    switch (D_800BBC78[0]) {
    case 0:
        if (!(func_800570B8(D_800BBC7C[0]) & 0xFF)) {
            if (!(func_800570B8(D_800BBC7C[-1]) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    D_800BBC7C[-4] = 1;
                    func_800572EC(&D_800BBC7C[2], 2, 0x1E, 0, 0, 0x2000, 1);
                    func_80031B14(9);
                    return 0;
                }
            }
        }
        return 0;
    case 1:
        if (!(func_800570B8(D_800BBC7E[0]) & 0xFF)) {
            D_800BBC7E[-6] = 2;
        }
        return 0;
    case 2:
        if (func_800684A0() & 0x4000) {
            func_800598D0();
            D_800BBC78[0] = 3;
            D_800BBC78[2] = 1;
            func_800572EC(&D_800BBC78[4], 3, 0x1E, 0, 0, 0x140, 1);
            if (((u8 *)D_80096A0C)[0x70] == 9) {
                func_800572EC(&D_800BBC78[5], 3, 0x1E, 0, 0, 0x3E8, 1);
            } else {
                func_800572EC(D_800BBC7E, 2, 0x1E, 0, 0x2000, 0, 1);
            }
            func_80031B14(0xA);
        }
        if (!(func_80056100() & 0xFF)) {
            return 0;
        }
        if ((((u8 *)D_80096A0C)[0x70] == 8) && (D_800BBC79[0] != 0)) {
            D_800BBC79[-1] = 3;
            D_800BBC79[1] = 1;
        } else if (((u32)(((u8 *)((union { void *a; void *b; } *)&D_80096A0C)->b)[0x70] - 3) < 2) ||
                   ((((u8 *)D_80096A0C)[0x70] == 9) && (D_800BBC79[0] >= ((u8 *)D_80096A0C)[0x6E] - 2)) ||
                   (D_800BBC79[0] >= ((u8 *)D_80096A0C)[0x6E] - 1)) {
            D_800BBC78[0] = 3;
            D_800BBC78[2] = 1;
        } else {
            D_800BBC78[0] = 3;
        }
        func_800572EC(D_800BBC7C, 3, 0x1E, 0, 0, 0x140, 1);
        func_80031B14(0xA);
        if (((u8 *)D_80096A0C)[0x70] == 9) {
            func_800572EC(&D_800BBC7D, 3, 0x1E, 0, 0, 0x3E8, 1);
        } else {
            func_800572EC(D_800BBC7E, 2, 0x1E, 0, 0x2000, 0, 1);
        }
        return 0;
    case 3:
        if (!(func_800570B8(D_800BBC7E[0]) & 0xFF)) {
            if (!(func_800570B8(D_800BBC7E[-1]) & 0xFF)) {
                if (D_800BBC7E[-4] != 0) {
                    D_800BBC7E[-6] = 4;
                    func_800E6C9C(6, 3);
                    func_800572EC(&D_800BBC7E[-3], 3, 0x1E, 0, 0, 0x140, 1);
                    func_80031B14(0xA);
                    return 0;
                }
                temp_s0 = ((u8 *)D_80096A0C)[0x70];
                if (temp_s0 == 9) {
                    if (func_800570B8(D_800BBC7D) & 0xFF) {
                        if (((u8 *)D_80096A0C)[0x70] != temp_s0) {
                            goto check_update;
                        }
                        return 0;
                    }
                    goto do_update;
                }
check_update:
                if (!(func_800570B8(D_800BBC7E[0]) & 0xFF)) {
do_update:
                    if (((u8 *)D_80096A0C)[0x70] == 9) {
                        D_800BBC79[0] = D_800BBC79[0] + 2;
                    } else {
                        D_800BBC79[0] = D_800BBC79[0] + 1;
                    }
                    D_800BBC78[0] = 1;
                    func_800572EC(&D_800BBC78[4], 2, 0x1E, 0, 0x140, 0, 1);
                    func_800572EC(&D_800BBC78[6], 2, 0x1E, 0, 0, 0x2000, 1);
                    func_800572EC(&D_800BBC78[5], 0, 1, 0, 0, 0, 1);
                    func_80031B14(9);
                }
            }
        }
        return 0;
    case 4:
        if (!(func_800570B8(D_800BBC7C[0]) & 0xFF)) {
            if (!(func_800570B8(D_800BBC7C[-1]) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    if (!(func_8005992C() & 0xFF)) {
                        for (var_a0_4 = 0; var_a0_4 < 8; var_a0_4++) {
                            ((u8 *)((u8 *)D_80096A0C + var_a0_4))[0x79] = D_800BBC70[var_a0_4];
                        }
                        temp_v0 = ((u8 *)D_80096A0C)[0x70];
                        if (((temp_v0 == 8) | (temp_v0 == 3)) || (((u8 *)D_80096A0C)[0x70] == 4)) {
                            if (!(func_8005992C() & 0xFF)) {
                                D_800BD0A4 = 0;
                                func_80059868(0);
                                return 0;
                            }
                        }
                        return 1;
                    }
                    return 1;
                }
            }
        }
        return 0;
    default:
        return 0;
    }
}

