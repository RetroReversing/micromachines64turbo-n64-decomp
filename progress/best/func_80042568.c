/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u16 func_80043950(u16);                             /* extern */
void *func_800462A4(u16, s16 *, s16 *, s16 *);      /* extern */
s16 func_80047780(s16 *, M2C_UNK);                  /* extern */
M2C_UNK func_800477C8(s16 *, u8 *, M2C_UNK);        /* extern */
s32 func_80047A40(s32, s32);                        /* extern */
M2C_UNK func_800671E0(M2C_UNK, u16 *, s16 *);       /* extern */
M2C_UNK func_80068C90(u16, s16 *, s16 *);           /* extern */
s32 func_8012C9E0(s32, s32);                        /* extern */
s16 *func_8012D90C();                               /* extern */
extern s32 D_80093278;
extern s32 D_800974B0;
extern s32 D_800974B4;
extern s8 D_800AD1D6;
extern u8 D_800B2CF0;
extern s16 D_800B2D08;
extern s16 D_800B2D0A;
extern s16 D_800B2D0C;
extern s16 D_800B2D10;
extern u16 D_800B2D14;
extern u8 D_800B2D20;
extern u8 D_800B2D40;
extern M2C_UNK D_800B3020;
extern M2C_UNK D_800B3022;
extern s16 D_800B31B4;
extern u8 D_800BD914;
extern s32 D_80125024;
extern M2C_UNK D_80125028;
extern M2C_UNK D_8012502A;
extern M2C_UNK D_8012502C;
extern M2C_UNK D_8012509A;
extern M2C_UNK D_801D22E0;
extern M2C_UNK D_801D6020;
extern M2C_UNK D_80202840;

s16 *func_80042568(u8 *arg0) {
    s32 unksp1E;
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s16 sp18;
    s16 sp1A;
    s16 sp1B;
    s16 sp1C;
    s16 sp1D;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    s16 sp28;
    s16 sp2A;
    u16 sp36;
    s16 *sp3C;
    s16 *sp44;
    s16 *sp4C;
    s16 *temp_s0;
    s16 *temp_s0_10;
    s16 *temp_s0_11;
    s16 *temp_s0_13;
    s16 *temp_s0_14;
    s16 *temp_s0_15;
    s16 *temp_s0_17;
    s16 *temp_s0_19;
    s16 *temp_s0_2;
    s16 *temp_s0_3;
    s16 *temp_s0_4;
    s16 *temp_s0_5;
    s16 *temp_s0_7;
    s16 *temp_s0_8;
    s16 *temp_s0_9;
    s16 *temp_s1;
    s16 *temp_s1_2;
    s16 *temp_s1_3;
    s16 *var_s0;
    s16 *var_s4;
    s16 temp_v0;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_s0_12;
    s32 temp_s0_16;
    s32 temp_s0_18;
    s32 temp_s0_6;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s5_3;
    s32 temp_s7;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_b2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s3_4;
    s32 var_s3_5;
    s32 var_s3_6;
    s32 var_s3_7;
    s32 var_s3_8;
    s32 var_s3_9;
    s8 temp_v0_2;
    u16 temp_v0_4;
    u8 *temp_s2_10;
    u8 *temp_s2_11;
    u8 *temp_s2_12;
    u8 *temp_s2_13;
    u8 *temp_s2_14;
    u8 *temp_s2_15;
    u8 *temp_s2_16;
    u8 *temp_s2_17;
    u8 *temp_s2_18;
    u8 *temp_s2_19;
    u8 *temp_s2_20;
    u8 *temp_s2_21;
    u8 *temp_s2_22;
    u8 *temp_s2_23;
    u8 *temp_s2_24;
    u8 *temp_s2_25;
    u8 *temp_s2_26;
    u8 *temp_s2_27;
    u8 *temp_s2_28;
    u8 *temp_s2_29;
    u8 *temp_s2_3;
    u8 *temp_s2_4;
    u8 *temp_s2_5;
    u8 *temp_s2_6;
    u8 *temp_s2_7;
    u8 *temp_s2_8;
    u8 *temp_s2_9;
    u8 *var_s2;
    u8 *var_s2_2;
    u8 *var_s2_4;
    u8 *var_s2_5;
    u8 *var_s2_6;
    u8 *var_s2_7;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *var_v1_3;
    void *temp_v0_3;
    u8 temp;
    u8 temp2;

    var_v1 = &D_800B2D20;
    var_s2 = arg0;
loop_2:
    temp = *var_s2;
    *var_v1 = temp;
    /*__repair_loop_weight*/do { var_s2 += 1; } while (0);
    if (*var_v1 != 0) {
        do { var_v1 += 1; } while (0);
        goto loop_2;
    }
    temp2 = *var_s2;
    var_v1_2 = &D_800B2D40;
loop_5:
    *var_v1_2 = temp2;
    do { var_s2 += 1; } while (0);
    if (*var_v1_2 != 0) {
        do { var_v1_2 += 1; } while (0);
        goto loop_5;
    }
    func_800477C8(&sp10, var_s2, 2);
    sp10 = func_80047780(&sp10, 2);
    var_s2 += 2;
    func_800477C8(&sp12, var_s2, 2);
    sp12 = func_80047780(&sp12, 2);
    var_s2 += 2;
    if (D_800974B0 == -1) {
        D_800974B0 = (s32) sp10;
    }
    if (D_800974B4 == -1) {
        D_800974B4 = (s32) sp12;
    }
    func_800477C8(&sp14, var_s2, 1);
    sp14 = func_80047780(&sp14, 1);
    if ((u8) sp14 != 0) {
        D_800AD1D6 = 1;
        var_s2_2 = var_s2 + 1;
    } else {
        D_800AD1D6 = 0;
        var_s2_2 = var_s2 + 1;
    }
    func_800477C8(&sp16, var_s2_2, 2);
    sp16 = func_80047780(&sp16, 2);
    do { sp36 = 0; } while (0);
    var_s2_2 += 2;
    if ((u16) sp16 != 0) {
        sp4C = &sp1D;
        sp3C = &sp1B;
        sp44 = &sp1C;
        do {
            var_s4 = func_8012D90C();
            func_800477C8(&sp18, var_s2_2, 2);
            temp_v0 = func_80047780(&sp18, 2);
            sp18 = temp_v0;
            M2C_FIELD(var_s4, s16 *, 0xB8) = temp_v0;
            var_v1_3 = &D_800B2CF0;
            var_s2_4 = var_s2_2 + 2;
loop_17:
            *var_v1_3 = *var_s2_4;
            do { var_s2_4 += 1; } while (0);
            if (*var_v1_3 != 0) {
                do { var_v1_3 += 1; } while (0);
                goto loop_17;
            }
            func_800477C8(var_s4, var_s2_4, 8);
            M2C_FIELD(var_s4, s16 *, 0) = func_80047780(var_s4, 2);
            M2C_FIELD(var_s4, s16 *, 2) = func_80047780(var_s4 + 2, 2);
            M2C_FIELD(var_s4, s16 *, 4) = func_80047780(var_s4 + 4, 2);
            temp_s2_3 = var_s2_4 + 8;
            temp_s0 = var_s4 + 8;
            func_800477C8(temp_s0, temp_s2_3, 8);
            M2C_FIELD(var_s4, s16 *, 8) = func_80047780(temp_s0, 2);
            M2C_FIELD(var_s4, s16 *, 0xA) = func_80047780(var_s4 + 0xA, 2);
            M2C_FIELD(var_s4, s16 *, 0xC) = func_80047780(var_s4 + 0xC, 2);
            temp_s2_4 = temp_s2_3 + 8;
            temp_s0_2 = (s8 *) var_s4 + 0x78;
            func_800477C8(temp_s0_2, temp_s2_4, 2);
            M2C_FIELD(var_s4, s32 *, 0x78) = func_80047780(temp_s0_2, 2);
            temp_s2_5 = temp_s2_4 + 2;
            temp_s0_3 = var_s4 + 0x7C;
            func_800477C8(temp_s0_3, temp_s2_5, 2);
            M2C_FIELD(var_s4, s32 *, 0x7C) = func_80047780(temp_s0_3, 2);
            temp_s2_6 = temp_s2_5 + 2;
            temp_s0_4 = var_s4 + 0x80;
            func_800477C8(temp_s0_4, temp_s2_6, 2);
            M2C_FIELD(var_s4, s32 *, 0x80) = func_80047780(temp_s0_4, 2);
            temp_s2_7 = temp_s2_6 + 2;
            temp_s0_5 = var_s4 + 0x84;
            func_800477C8(temp_s0_5, temp_s2_7, 2);
            M2C_FIELD(var_s4, s32 *, 0x84) = func_80047780(temp_s0_5, 2);
            var_s2_5 = temp_s2_7 + 2;
            temp_s7 = M2C_FIELD(var_s4, s32 *, 0x78);
            temp_s5 = M2C_FIELD(var_s4, s32 *, 0x7C);
            M2C_FIELD(var_s4, s32 *, 0x98) = func_8012C9E0(temp_s7, temp_s5);
            do { var_s3 = 0; } while (0);
            if (temp_s7 > 0) {
                do {
                    do { var_s1 = 0; } while (0);
                    if (temp_s5 > 0) {
                        do {
                            temp_s0_6 = (var_s1 + (var_s3 * temp_s5)) * 0x14;
                            func_800477C8(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98), var_s2_5, 2);
                            *(s32 *)(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98)) = func_80047780(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98), 2);
                            temp_s2_8 = var_s2_5 + 2;
                            func_800477C8(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98) + 2, temp_s2_8, 2);
                            M2C_FIELD((temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98)), s16 *, 2) = func_80047780(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98) + 2, 2);
                            do { var_s1 += 1; } while (0);
                            var_s2_5 = temp_s2_8 + 2;
                        } while (var_s1 < temp_s5);
                    }
                    do { var_s3 += 1; } while (0);
                } while (var_s3 < temp_s7);
            }
            temp_s0_7 = var_s4 + 0xA4;
            func_800477C8(temp_s0_7, var_s2_5, 2);
            M2C_FIELD(var_s4, s16 *, 0xA4) = func_80047780(temp_s0_7, 2);
            temp_s2_9 = var_s2_5 + 2;
            temp_s0_8 = var_s4 + 0xA6;
            func_800477C8(temp_s0_8, temp_s2_9, 2);
            M2C_FIELD(var_s4, s16 *, 0xA6) = func_80047780(temp_s0_8, 2);
            temp_s2_10 = temp_s2_9 + 2;
            temp_s0_9 = var_s4 + 0xA8;
            func_800477C8(temp_s0_9, temp_s2_10, 2);
            M2C_FIELD(var_s4, s16 *, 0xA8) = func_80047780(temp_s0_9, 2);
            temp_s2_11 = temp_s2_10 + 2;
            temp_s0_10 = var_s4 + 0xAC;
            func_800477C8(temp_s0_10, temp_s2_11, 2);
            M2C_FIELD(var_s4, s16 *, 0xAC) = func_80047780(temp_s0_10, 2);
            temp_s2_12 = temp_s2_11 + 2;
            func_800477C8(&sp1A, temp_s2_12, 1);
            sp1A = func_80047780(&sp1A, 1);
            temp_s2_13 = temp_s2_12 + 1;
            M2C_FIELD(var_s4, s16 *, 0xB2) = (s16) (u8) sp1A;
            temp_s0_11 = var_s4 + 0xB4;
            func_800477C8(temp_s0_11, temp_s2_13, 2);
            M2C_FIELD(var_s4, s16 *, 0xB4) = func_80047780(temp_s0_11, 2);
            M2C_FIELD(var_s4, s32 *, 0xBC) = 0;
            var_s2_6 = temp_s2_13 + 2;
            if (sp36 == 0) {
                M2C_FIELD(var_s4, s16 *, 0xA6) = 1;
            }
            if ((u16) M2C_FIELD(var_s4, s16 *, 0xA6) == 1) {
                M2C_FIELD(var_s4, s16 *, 0xAA) = 1;
            }
            var_s0 = var_s4 + 0xB6;
            if ((u16) M2C_FIELD(var_s4, s16 *, 0xA4) == 1) {
                M2C_FIELD(var_s4, s32 *, 0x9C) = func_80047A40(temp_s7, temp_s5);
                do { var_s3_2 = 0; } while (0);
                if (temp_s7 > 0) {
                    do {
                        do { var_s1_2 = 0; } while (0);
                        if (temp_s5 > 0) {
                            do {
                                temp_s0_12 = (var_s1_2 + (var_s3_2 * temp_s5)) * 0xA;
                                func_800477C8(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C), var_s2_6, 2);
                                *(s32 *)(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)) = func_80047780(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C), 2);
                                temp_s2_14 = var_s2_6 + 2;
                                func_800477C8(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 6, temp_s2_14, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 6) = func_80047780(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 6, 1);
                                temp_s2_15 = temp_s2_14 + 1;
                                func_800477C8(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 7, temp_s2_15, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 7) = func_80047780(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 7, 1);
                                temp_s2_16 = temp_s2_15 + 1;
                                func_800477C8(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 8, temp_s2_16, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 8) = func_80047780(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 8, 1);
                                temp_s2_17 = temp_s2_16 + 1;
                                func_800477C8(sp3C, temp_s2_17, 1);
                                sp1B = func_80047780(sp3C, 1);
                                temp_s2_18 = temp_s2_17 + 1;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s16 *, 4) = (s16) (u8) sp1B;
                                func_800477C8(sp44, temp_s2_18, 1);
                                sp1C = func_80047780(sp44, 1);
                                temp_s2_19 = temp_s2_18 + 1;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s16 *, 2) = (s16) (u8) sp1C;
                                func_800477C8(sp4C, temp_s2_19, 1);
                                temp_v0_2 = func_80047780(sp4C, 1);
                                sp1D = temp_v0_2;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 9) = temp_v0_2;
                                do { var_s1_2 += 1; } while (0);
                                var_s2_6 = temp_s2_19 + 1;
                            } while (var_s1_2 < temp_s5);
                        }
                        do { var_s3_2 += 1; } while (0);
                    } while (var_s3_2 < temp_s7);
                }
                var_s0 = var_s4 + 0xB6;
            }
            func_800477C8(var_s0, var_s2_6, 2);
            M2C_FIELD(var_s4, s16 *, 0xB6) = func_80047780(var_s0, 2);
            var_s2_7 = var_s2_6 + 2;
            do { var_s3_3 = 0; } while (0);
            if ((s32) (u16) M2C_FIELD(var_s4, s16 *, 0xB6) > 0) {
                do {
                    func_800477C8(&D_800B2D08, var_s2_7, 8);
                    D_800B2D08 = func_80047780(&D_800B2D08, 2);
                    D_800B2D0A = func_80047780(&D_800B2D08 + 2, 2);
                    D_800B2D0C = func_80047780(&D_800B2D08 + 4, 2);
                    temp_s2_20 = var_s2_7 + 8;
                    func_800477C8(&D_800B2D10, temp_s2_20, 8);
                    M2C_FIELD(&D_800B2D10, s16 *, 0) = func_80047780(&D_800B2D10, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 2) = func_80047780(&D_800B2D10 + 2, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 4) = func_80047780(&D_800B2D10 + 4, 2);
                    temp_s2_21 = temp_s2_20 + 8;
                    func_800477C8(&unksp1E, temp_s2_21, 2);
                    unksp1E = func_80047780(&unksp1E, 2);
                    temp_s2_22 = temp_s2_21 + 2;
                    if (D_80093278 == 0xD) {
                        if ((u16) unksp1E == 0x24) {
                            D_800B2D08 = 0;
                            D_800B2D0A = 0;
                        }
                    }
                    if (D_80093278 == 0x21) {
                        unksp1E = func_80043950((u16) unksp1E);
                    }
                    if (unksp1E == 0x24) {
                        if (D_800BD914 != 0) {
                            D_800B2D14 -= 0x4B;
                            func_800671E0(0, &D_800B2D14 - 4, var_s4);
                            var_s2_7 = temp_s2_22 + 2 + 2;
                        } else {
                            goto block_45;
                        }
                    } else {
block_45:
                        *(&D_80202840 + unksp1E) = 0;
                        temp_v0_3 = func_800462A4(unksp1E, &D_800B2D08, &D_800B2D10, var_s4);
                        temp_s0_13 = temp_v0_3 + 0x72;
                        func_800477C8(temp_s0_13, temp_s2_22, 1);
                        M2C_FIELD(temp_v0_3, s8 *, 0x72) = func_80047780(temp_s0_13, 1);
                        temp_s2_23 = temp_s2_22 + 1;
                        temp_s0_14 = temp_v0_3 + 0x73;
                        func_800477C8(temp_s0_14, temp_s2_23, 1);
                        M2C_FIELD(temp_v0_3, s8 *, 0x73) = func_80047780(temp_s0_14, 1);
                        temp_s2_24 = temp_s2_23 + 1;
                        temp_s0_15 = temp_v0_3 + 0x6C;
                        func_800477C8(temp_s0_15, temp_s2_24, 2);
                        M2C_FIELD(temp_v0_3, s16 *, 0x6C) = func_80047780(temp_s0_15, 2);
                        var_s2_7 = temp_s2_24 + 2;
                        if (((unksp1E == 0x34) | (unksp1E == 0x2C)) != 0) {
                            if ((D_80093278 / 10) == 3) {
                                M2C_FIELD(temp_v0_3, s8 *, 0x6F) = 0;
                            } else {
                                goto block_49;
                            }
                        } else {
block_49:
                            M2C_FIELD(temp_v0_3, s8 *, 0x6F) = 1;
                        }
                        if (((D_80093278 != 0x4B) || (var_v0 = 0x1F4, (unksp1E != 5))) && (((D_80093278 / 10) != 7) || (var_v0 = 0xFA, (unksp1E != 0x24))) && ((D_80093278 != 0x22) || (var_v0 = 0x154, (unksp1E != 0x25)))) {
                            var_v0 = 0x64;
                            if ((D_80093278 / 10) == 3) {
                                var_v0 = 0x64;
                                if (unksp1E == 0x13) {
                                    var_v0 = 0x1F4;
                                }
                            }
                        }
                        M2C_FIELD(temp_v0_3, s16 *, 0x70) = var_v0;
                    }
                    do { var_s3_3 += 1; } while (0);
                } while (var_s3_3 < (s32) (u16) M2C_FIELD(var_s4, s16 *, 0xB6));
            }
            func_800477C8(&sp20, var_s2_7, 2);
            sp20 = func_80047780(&sp20, 2);
            var_s2_2 = var_s2_7 + 2;
            do { var_s3_4 = 0; } while (0);
            if ((s32) (u16) sp20 > 0) {
                do {
                    func_800477C8(&sp22, var_s2_2, 2);
                    sp22 = func_80047780(&sp22, 2);
                    temp_s2_25 = var_s2_2 + 2;
                    func_800477C8(&sp24, temp_s2_25, 2);
                    sp24 = func_80047780(&sp24, 2);
                    temp_s2_26 = temp_s2_25 + 2;
                    func_800477C8(&D_800B2D10, temp_s2_26, 8);
                    M2C_FIELD(&D_800B2D10, s16 *, 0) = func_80047780(&D_800B2D10, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 2) = func_80047780(&D_800B2D10 + 2, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 4) = func_80047780(&D_800B2D10 + 4, 2);
                    var_s2_2 = temp_s2_26 + 8;
                    func_80068C90((u16) sp22, &D_800B2D10, var_s4);
                    do { var_s3_4 += 1; } while (0);
                } while (var_s3_4 < (s32) (u16) sp20);
            }
            do { sp36 += 1; } while (0);
        } while (sp36 < (u16) sp16);
    }
    func_800477C8(&D_800B31B4, var_s2_2, 2);
    D_800B31B4 = func_80047780(&D_800B31B4, 2);
    var_s2_2 += 2;
    temp_v0_4 = (u16) D_800B31B4;
    do { var_s3_5 = 0; } while (0);
    if ((s32) temp_v0_4 > 0) {
        do {
            func_800477C8(&sp1B, var_s2_2, 1);
            temp_s2_27 = var_s2_2 + 1;
            temp_s0_16 = var_s3_5 * 4;
            *(&D_800B3020 + temp_s0_16) = (s16) (u8) sp1B;
            func_800477C8(&sp1B, temp_s2_27, 1);
            *(&D_800B3022 + temp_s0_16) = (s16) (u8) sp1B;
            do { var_s3_5 += 1; } while (0);
            var_s2_2 = temp_s2_27 + 1;
        } while (var_s3_5 < (s32) (u16) D_800B31B4);
    }
    var_a2 = 0;
    do {
        do { var_s3_6 = 0; } while (0);
        if ((temp_v0_4 - 1) > 0) {
            var_a1 = 0 * 4;
            do {
                temp_a0 = (var_s3_6 + 1) * 4;
                do { var_s3_6 += 1; } while (0);
                if ((u16) *(&D_800B3020 + temp_a0) < (u16) *(&D_800B3020 + var_a1)) {
                    *(&D_800B3020 + var_a1) = *(&D_800B3020 + temp_a0);
                    *(&D_800B3020 + temp_a0) = *(&D_800B3020 + var_a1);
                    *(&D_800B3022 + var_a1) = *(&D_800B3022 + temp_a0);
                    *(&D_800B3022 + temp_a0) = *(&D_800B3022 + var_a1);
                    var_a2 = 1;
                }
                var_a1 = var_s3_6 * 4;
            } while (var_s3_6 < ((u16) D_800B31B4 - 1));
        }
        var_a2_b2 = 0;
    } while (var_a2_b2 & 0xFF);
    temp_v0_5 = (u16) D_800B31B4 * 4;
    *(&D_800B3020 + temp_v0_5) = 0xFFFF;
    *(&D_800B3022 + temp_v0_5) = 0xFFFF;
    D_800B31B4 = (u16) D_800B31B4 + 1;
    func_800477C8(&sp26, var_s2_2, 2);
    sp26 = func_80047780(&sp26, 2);
    var_s2_2 += 2;
    do { var_s1_3 = 0; } while (0);
    if ((s32) (u16) sp26 > 0) {
        do {
            do { var_s3_7 = 0; } while (0);
            temp_s5_2 = var_s1_3 << 6;
loop_79:
            temp_s0_17 = temp_s5_2 + (var_s3_7 + &D_801D6020);
            func_800477C8(temp_s0_17, var_s2_2, 1);
            *(s32 *)(temp_s5_2 + &D_801D6020 + var_s3_7) = func_80047780(temp_s0_17, 1);
            do { var_s3_7 += 1; } while (0);
            do { var_s2_2 += 1; } while (0);
            if (var_s3_7 < 0x40) {
                goto loop_79;
            }
            do { var_s1_3 += 1; } while (0);
        } while (var_s1_3 < (s32) (u16) sp26);
    }
    func_800477C8(&sp28, var_s2_2, 2);
    sp28 = func_80047780(&sp28, 2);
    var_s2_2 += 2;
    do { var_s3_8 = 0; } while (0);
    if ((s32) (u16) sp28 > 0) {
        do {
            temp_s0_18 = var_s3_8 * 6;
            temp_s1 = temp_s0_18 + &D_80125028;
            func_800477C8(temp_s1, var_s2_2, 2);
            *(&D_80125028 + temp_s0_18) = func_80047780(temp_s1, 2);
            temp_s2_28 = var_s2_2 + 2;
            temp_s1_2 = temp_s0_18 + &D_8012502A;
            func_800477C8(temp_s1_2, temp_s2_28, 2);
            *(&D_8012502A + temp_s0_18) = func_80047780(temp_s1_2, 2);
            temp_s1_3 = temp_s0_18 + &D_8012502C;
            temp_s2_29 = temp_s2_28 + 2;
            func_800477C8(temp_s1_3, temp_s2_29, 2);
            *(&D_8012502C + temp_s0_18) = func_80047780(temp_s1_3, 2);
            do { var_s3_8 += 1; } while (0);
            var_s2_2 = temp_s2_29 + 2;
        } while (var_s3_8 < (s32) (u16) sp28);
    }
    M2C_FIELD(&D_8012509A, s16 *, 0) = 0x200;
    M2C_FIELD(&D_8012509A, s16 *, 2) = 0x190;
    M2C_FIELD(&D_8012509A, s16 *, 4) = 0x2BC;
    D_80125024 = 0x200;
    func_800477C8(&sp2A, var_s2_2, 2);
    sp2A = func_80047780(&sp2A, 2);
    var_s2_2 += 2;
    do { var_s1_4 = 0; } while (0);
    if ((s32) (u16) sp2A > 0) {
        do {
            do { var_s3_9 = 0; } while (0);
            temp_s5_3 = var_s1_4 << 6;
loop_87:
            temp_s0_19 = temp_s5_3 + (var_s3_9 + &D_801D22E0);
            func_800477C8(temp_s0_19, var_s2_2, 1);
            *(s32 *)(temp_s5_3 + &D_801D22E0 + var_s3_9) = func_80047780(temp_s0_19, 1);
            do { var_s3_9 += 1; } while (0);
            do { var_s2_2 += 1; } while (0);
            if (var_s3_9 < 0x40) {
                goto loop_87;
            }
            do { var_s1_4 += 1; } while (0);
        } while (var_s1_4 < (s32) (u16) sp2A);
    }
    return var_s4;
}
