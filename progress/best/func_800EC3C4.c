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

extern int D_800CDF3C;
extern int D_800CDF40;
extern int D_800CDF44;
extern int D_800CDF48;
s16 func_800302A4();
s32 func_80030A40();
s32 func_80030D1C();
s32 func_80030D2C();
s32 func_8004AAC0();
s32 func_8004AD28();
s32 func_8004BA10();
s32 func_800EBB40();
s32 func_800FEE54_code_800F784C();
extern char D_800936E0[];
extern void *D_80096A0C;
extern s16 D_80108124;
extern s16 D_8010812A;
extern void *D_80108220;
extern char D_802081A8[];

void func_800EC3C4(void *arg0, s16 arg1, s16 arg2) {
    s32 sp18[4];
    s32 sp28[2];
    u8 sp38[0x30];
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s32 temp_a0;
    
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    u16 temp_v0;
    u16 var_v0_3;
    u16 var_v0_5;
    u8 temp_s0;
    void *temp_a0_3;
    s16 temp;
    int temp2;
    void *temp3;

    sp18[0] = D_800CDF3C;
    sp18[1] = D_800CDF40;
    sp18[2] = D_800CDF44;
    sp18[3] = D_800CDF48;
    (*(s16 *)((s8 *)arg0 + 0x7A)) = arg1;
    if ((*(s32 *)((s8 *)arg0 + 0x58)) != 1) {
        if (arg1 & 0x8000) {
            temp_v0 = (*(u16 *)((s8 *)arg0 + 0x4E)) + 0x55;
            (*(u16 *)((s8 *)arg0 + 0x4E)) = temp_v0;
            temp = (s16) temp_v0;
            if (temp >= 0xA01) {
                (*(u16 *)((s8 *)arg0 + 0x4E)) = 0xA00U;
            }
        }
        if ((arg1 & 0x10) != 0) {
            if ((*(s32 *)((s8 *)arg0 + 0x58)) == 0) {
                (*(s32 *)((s8 *)arg0 + 0x54)) = 0xC;
                (*(s32 *)((s8 *)arg0 + 0x58)) = 1;
            }
        }
        var_v0_2 = arg1 & 0x4000;
        if (var_v0_2 != 0) {
            temp_v0_2 = (s16) (*(u16 *)((s8 *)arg0 + 0x4E));
            if (temp_v0_2 >= 0) {
                temp2 = temp_v0_2 - 0x80;
                var_v0_3 = temp2;
            } else {
                var_v0_3 = temp_v0_2 - 0x2A;
            }
            (*(u16 *)((s8 *)arg0 + 0x4E)) = var_v0_3;
            if ((s16) var_v0_3 < -0x500) {
                (*(u16 *)((s8 *)arg0 + 0x4E)) = -0x500U;
            }
        }
    }
    temp_v0_3 = arg1 & 0x2026;
    if ((*(s16 *)((s8 *)arg0 + 0x5C)) < 0) {
        var_v0_4 = arg1 & 0x200;
        if (temp_v0_3 != 0) {
            var_v0_4 = arg1 & 0x200;
            if ((*(u8 *)((s8 *)arg0 + 0x1C)) == 0) {
                temp_s0 = (*(u8 *)((s8 *)(D_80096A0C + (((s32) ((arg0 - 0x320) - D_80108220) >> 7) * 0x10)) + 0x298C));
                do { func_80030D2C(temp_s0 & 0xFF); } while (0);
                func_80030D1C(0);
                (*(s16 *)((s8 *)arg0 + 0x5C)) = func_800302A4(*(s16 *)(D_800936E0 + (temp_s0 * 2)), 1, 0, 0x7F, 0);
                goto block_21;
            }
        }
    } else if ((temp_v0_3 == 0) || (var_v0_4 = arg1 & 0x200, ((*(u8 *)((s8 *)arg0 + 0x1C)) != 0))) {
        func_80030A40((*(s16 *)((s8 *)arg0 + 0x5C)));
        (*(s16 *)((s8 *)arg0 + 0x5C)) = -1;
block_21:
        var_v0_4 = arg1 & 0x200;
    }
    if (var_v0_4 != 0) {
        do { var_v0_5 = (*(u16 *)((s8 *)arg0 + 0x4C)) - 5; } while (0);
    } else {
        if (arg1 & 0x100) {
            do { do { do { var_v0_5 = (*(u16 *)((s8 *)arg0 + 0x4C)) + 5; } while (0); } while (0); } while (0);
        } else {
            do { var_v0_5 = (*(u16 *)((s8 *)arg0 + 0x4C)) + (arg2 / 10); } while (0);
        }
    }
    (*(u16 *)((s8 *)arg0 + 0x4C)) = var_v0_5;
    if ((arg1 & 0x1000) && ((*(u8 *)((s8 *)arg0 + 0x1C)) == 0) && ((*(u16 *)((s8 *)D_80108220 + 0x898)) == 8)) {
        func_800FEE54_code_800F784C();
        if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 9) {
            func_800EBB40();
        } else {
            (*(u8 *)((s8 *)arg0 + 0x1C)) = 1U;
        }
    }
    if ((*(s32 *)((s8 *)arg0 + 0x50)) == 0) {
        temp_v0_4 = (s16) (*(u16 *)((s8 *)arg0 + 0x4E));
        if (temp_v0_4 >= 0x16) {
            (*(u16 *)((s8 *)arg0 + 0x4E)) = (u16) (temp_v0_4 - 0x15);
        } else {
            temp_v0_5 = (s16) (*(u16 *)((s8 *)arg0 + 0x4E));
            if (temp_v0_5 < -0x15) {
                (*(u16 *)((s8 *)arg0 + 0x4E)) = (u16) (temp_v0_5 + 0x15);
            } else {
                (*(u16 *)((s8 *)arg0 + 0x4E)) = 0U;
            }
        }
    }
    if ((*(s32 *)((s8 *)arg0 + 0x58)) > 0) {
        (*(s32 *)((s8 *)arg0 + 0x50)) += (*(s32 *)((s8 *)arg0 + 0x54));
        (*(s32 *)((s8 *)arg0 + 0x54)) -= 2;
        if ((*(s32 *)((s8 *)arg0 + 0x50)) <= 0) {
            temp_v1 = (*(s32 *)((s8 *)arg0 + 0x58));
            var_v0_6 = 2;
            if (temp_v1 != 2) {
                if (temp_v1 < 3) {
                    if (temp_v1 == 1) {
                        var_v0_6 = 4;
                        goto block_53;
                    }
                    (*(s32 *)((s8 *)arg0 + 0x50)) = 0;
                } else {
                    if (temp_v1 == 3) {
                        (*(s32 *)((s8 *)arg0 + 0x54)) = 0;
                        (*(s32 *)((s8 *)arg0 + 0x58)) = 0;
                        goto block_55;
                    }
                    (*(s32 *)((s8 *)arg0 + 0x50)) = 0;
                }
            } else {
block_53:
                (*(s32 *)((s8 *)arg0 + 0x54)) = var_v0_6;
                (*(s32 *)((s8 *)arg0 + 0x58)) += 1;
block_55:
                (*(s32 *)((s8 *)arg0 + 0x50)) = 0;
            }
        }
    }
    D_8010812A = -(s16) (*(u16 *)((s8 *)arg0 + 0x4E));
    D_80108124 = ((s16) (*(u16 *)((s8 *)arg0 + 0x4C)) << 0xC) / 360;
    func_8004AAC0(&D_80108124 - 4, sp38);
    func_8004AD28(sp38, sp18);
    func_8004BA10(sp38, &D_8010812A - 2, sp28);
    (*(s32 *)((s8 *)arg0 + 0)) -= sp28[0];
    (*(s32 *)((s8 *)arg0 + 4)) += sp28[1];
    temp_a0 = (s32) (*(s32 *)((s8 *)arg0 + 0)) >> 8;
    temp_v1_2 = temp_a0 + 0x20;
    var_v0_7 = temp_v1_2;
    if (temp_v1_2 < 0) {
        var_v0_7 = temp_a0 + 0x3F;
    }
    (*(s16 *)((s8 *)arg0 + 0x18)) = (s16) (temp_v1_2 - ((var_v0_7 >> 5) << 5));
    temp_a0 = (s32) (*(s32 *)((s8 *)arg0 + 4)) >> 8;
    temp_v1_3 = temp_a0 + 0x20;
    var_v0_8 = temp_v1_3;
    if (temp_v1_3 < 0) {
        var_v0_8 = temp_a0 + 0x3F;
    }
    (*(s16 *)((s8 *)arg0 + 0x1A)) = (s16) (temp_v1_3 - ((var_v0_8 >> 5) << 5));
    temp3 = arg0 - 0x320;
    temp_a0_3 = (((s32) (temp3 - D_80108220) >> 7) * 0x270) + D_802081A8;
    (*(u16 *)((s8 *)temp_a0_3 + 0xBC)) = (u16) (((*(u16 *)((s8 *)temp_a0_3 + 0xBC)) + (((s16) (*(u16 *)((s8 *)arg0 + 0x4E)) * 0xBB8) / 20480)) & 0x3FF);
}
