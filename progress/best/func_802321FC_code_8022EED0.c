/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 osVirtualToPhysical(s32); /* matched callee */
M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
M2C_UNK func_8002C12C(M2C_UNK);                     /* extern */
M2C_UNK func_800E7DD4(void *);                      /* extern */
s32 func_8022FFB8_code_8022EED0(s16, s16, s16);     /* extern */
extern M2C_UNK D_30002C0;
extern M2C_UNK D_3025BD8;
extern M2C_UNK D_3049480;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern M2C_UNK D_8022E2F8;
extern M2C_UNK D_8022E310;
extern M2C_UNK D_8022E328;
extern M2C_UNK D_8022E340;
extern f32 D_8022E370;
extern f64 D_8022E378;
extern f32 D_8022E380;
extern f64 D_8022E388;
extern f64 D_8022E390;
extern M2C_UNK D_80246120;
extern M2C_UNK D_80246128;
extern M2C_UNK D_802468BC;
extern M2C_UNK D_802468BD;
extern M2C_UNK D_802468BE;
extern M2C_UNK D_802468C0;
extern M2C_UNK D_802468C2;
extern M2C_UNK D_802468C4;
extern M2C_UNK D_802468C6;
extern s32 D_8024C2E0;

void func_802321FC_code_8022EED0(void) {
    s32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 sp30[6];
    s32 sp48[6];
    s32 sp60[6];
    M2C_UNK sp78;
    s32 spAC;
    s32 spB4;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f32 temp_fs4;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_fp;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_fv1_5;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s7;
    s32 temp_v1_16;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_s0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    u8 temp_v1_3;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_2;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_9;

    sp30[0] = M2C_FIELD(&D_8022E2F8, s32 *, 0);
    sp30[1] = M2C_FIELD(&D_8022E2F8, s32 *, 4);
    sp30[2] = M2C_FIELD(&D_8022E2F8, s32 *, 8);
    sp30[3] = M2C_FIELD(&D_8022E2F8, s32 *, 0xC);
    sp30[4] = M2C_FIELD(&D_8022E2F8, s32 *, 0x10);
    sp30[5] = M2C_FIELD(&D_8022E2F8, s32 *, 0x14);
    sp48[0] = M2C_FIELD(&D_8022E310, s32 *, 0);
    sp48[1] = M2C_FIELD(&D_8022E310, s32 *, 4);
    sp48[2] = M2C_FIELD(&D_8022E310, s32 *, 8);
    sp48[3] = M2C_FIELD(&D_8022E310, s32 *, 0xC);
    sp48[4] = M2C_FIELD(&D_8022E310, s32 *, 0x10);
    sp48[5] = M2C_FIELD(&D_8022E310, s32 *, 0x14);
    sp60[0] = M2C_FIELD(&D_8022E328, s32 *, 0);
    sp60[1] = M2C_FIELD(&D_8022E328, s32 *, 4);
    sp60[2] = M2C_FIELD(&D_8022E328, s32 *, 8);
    sp60[3] = M2C_FIELD(&D_8022E328, s32 *, 0xC);
    sp60[4] = M2C_FIELD(&D_8022E328, s32 *, 0x10);
    sp60[5] = M2C_FIELD(&D_8022E328, s32 *, 0x14);
    var_a3 = &sp78;
    var_a2 = &D_8022E340;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_8022E340 + 0x30));
    var_s6 = 0;
    temp_fs4 = D_8022E370;
    temp_fs1 = D_8022E378;
    temp_fs0 = D_8022E380;
    temp_fs2 = D_8022E388;
    temp_fs3 = D_8022E390;
    var_s3 = 0 & 0xFFFF;
    do {
        temp_s2 = var_s3 * 0x14;
        temp_s0 = func_8022FFB8_code_8022EED0(*(&D_802468C0 + temp_s2), *(&D_802468C2 + temp_s2), *(&D_802468C4 + temp_s2));
        if (!(!(temp_s0 & 0xFF) & !(func_8022FFB8_code_8022EED0(*(&D_802468C0 + temp_s2), *(&D_802468C2 + temp_s2) + 0x28, *(&D_802468C4 + temp_s2)) & 0xFF))) {
            temp_s0_2 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0_2 + 0x40);
            sp20[2] = 0;
            sp20[0] = 0;
            sp20[1] = (s16) (s32) ((f64) (*(f32 *)(&D_802468C6 + temp_s2) * temp_fs4) / temp_fs1);
            sp10[0] = (s32) (*(f32 *)(&D_802468C0 + temp_s2) * temp_fs0);
            sp10[1] = (s32) (*(f32 *)(&D_802468C2 + temp_s2) * temp_fs0);
            sp10[2] = (s32) (*(f32 *)(&D_802468C4 + temp_s2) * temp_fs0);
            sp28[2] = 0x80;
            sp28[1] = 0x80;
            sp28[0] = 0x80;
            buildTransformMatrix(sp10, sp20, sp28, temp_s0_2);
            temp_s1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1 + 8);
            M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
            temp_s0_3 = osVirtualToPhysical(temp_s0_2);
            M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_3 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
            func_800E7DD4((var_s3 * 0x4D0) + D_8024C2E0);
            if ((u32) ((var_s6 - 7) & 0xFFFF) < 4U) {
                temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
                M2C_FIELD(temp_v1, s32 *, 0) = 0x06000000;
                M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_30002C0;
            }
            temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
            temp_a0 = (var_s6 & 0xFFFF) * 0x14;
            if (*(&D_802468BC + temp_a0) != 0xFA) {
                temp_v1_3 = *(&D_802468BD + temp_a0);
                if (temp_v1_3 != 2) {
                    if ((s32) temp_v1_3 < 3) {
                        if (temp_v1_3 != 1) {
                            var_s6 += 1;
                        } else {
                            temp_s2_2 = (*(&D_802468BE + ((var_s6 & 0xFFFF) * 0x14)) * 0x4D0) + D_8024C2E0;
                            temp_v1_4 = M2C_FIELD(temp_s2_2, s32 *, 0x3B4);
                            if ((temp_v1_4 == &D_3049480) || (temp_v1_4 == &D_3025BD8)) {
                                func_8002C12C(0);
                            }
                            temp_s0_4 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
                            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0_4 + 0x40);
                            sp20[2] = 0;
                            sp20[0] = 0;
                            temp_a0_2 = (var_s6 & 0xFFFF) * 0x14;
                            sp20[1] = (s16) (s32) ((f64) ((f32) (*(&D_802468C6 + temp_a0_2) + M2C_FIELD(temp_s2_2, s16 *, 0x3BC)) * temp_fs4) / temp_fs1);
                            sp10[0] = (s32) (*(f32 *)(&D_802468C0 + temp_a0_2) * temp_fs0);
                            sp10[1] = (s32) ((f32) (*(&D_802468C2 + temp_a0_2) + 0x27) * temp_fs0);
                            sp10[2] = (s32) (*(f32 *)(&D_802468C4 + temp_a0_2) * temp_fs0);
                            temp_fv1 = (s32) ((f64) M2C_FIELD(temp_s2_2, f32 *, 0x3B8) * temp_fs2 * temp_fs3);
                            sp28[2] = (s16) temp_fv1;
                            sp28[1] = (s16) temp_fv1;
                            sp28[0] = (s16) temp_fv1;
                            buildTransformMatrix(sp10, sp20, sp28, temp_s0_4);
                            temp_s1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1_2 + 8);
                            M2C_FIELD(temp_s1_2, s32 *, 0) = 0x01040040;
                            temp_s0_5 = osVirtualToPhysical(temp_s0_4);
                            M2C_FIELD(temp_s1_2, s32 *, 4) = (s32) ((temp_s0_5 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
                            func_800E7DD4(temp_s2_2);
                            temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
                            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBD000000;
                            M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
                            goto block_38;
                        }
                    } else {
                        var_s4 = 0;
                        if (temp_v1_3 != 4) {
                            var_s6 += 1;
                        } else {
                            temp_s3 = (var_s6 & 0xFFFF) * 0x14;
                            do {
                                temp_s2_3 = (*(&D_802468BE + temp_s3) * 0x4D0) + D_8024C2E0 + ((var_s4 & 0xFFFF) * 0x4D0);
                                temp_v1_6 = M2C_FIELD(temp_s2_3, s32 *, 0x3B4);
                                if ((temp_v1_6 == &D_3049480) || (temp_v1_6 == &D_3025BD8)) {
                                    func_8002C12C(0);
                                }
                                temp_s0_6 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
                                M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0_6 + 0x40);
                                sp20[2] = 0;
                                sp20[0] = 0;
                                sp20[1] = (s16) (s32) ((f64) ((f32) (*(&D_802468C6 + temp_s3) + M2C_FIELD(temp_s2_3, s16 *, 0x3BC)) * temp_fs4) / temp_fs1);
                                temp_a0_3 = &sp78 + ((var_s4 & 0xFFFF) * 0xC);
                                sp10[0] = (s32) ((f32) (*(&D_802468C0 + temp_s3) + M2C_FIELD(temp_a0_3, s32 *, 0)) * temp_fs0);
                                sp10[1] = (s32) ((f32) (*(&D_802468C2 + temp_s3) + (M2C_FIELD(temp_a0_3, s32 *, 4) + 0x27)) * temp_fs0);
                                sp10[2] = (s32) ((f32) (*(&D_802468C4 + temp_s3) + M2C_FIELD(temp_a0_3, s32 *, 8)) * temp_fs0);
                                temp_fv1_2 = (s32) ((f64) M2C_FIELD(temp_s2_3, f32 *, 0x3B8) * temp_fs2 * temp_fs3);
                                sp28[2] = (s16) temp_fv1_2;
                                sp28[1] = (s16) temp_fv1_2;
                                sp28[0] = (s16) temp_fv1_2;
                                buildTransformMatrix(sp10, sp20, sp28, temp_s0_6);
                                temp_s1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1_3 + 8);
                                M2C_FIELD(temp_s1_3, s32 *, 0) = 0x01040040;
                                temp_s0_7 = osVirtualToPhysical(temp_s0_6);
                                M2C_FIELD(temp_s1_3, s32 *, 4) = (s32) ((temp_s0_7 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
                                func_800E7DD4(temp_s2_3);
                                temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
                                M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBD000000;
                                M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                                var_s4 += 1;
                            } while ((var_s4 & 0xFFFF) != 4);
                            goto block_38;
                        }
                    }
                } else {
                    var_s4_2 = 0;
                    temp_s3_2 = var_s6 & 0xFFFF;
                    spAC = temp_s3_2 == 0xD;
                    spB4 = temp_s3_2 * 0x14;
                    temp_fp = temp_s3_2 * 0x14;
                    temp_s7 = temp_s3_2 * 0x14;
                    var_v0 = temp_s3_2 * 4;
                    do {
                        temp_s2_4 = (*(&D_802468BE + ((var_v0 + temp_s3_2) * 4)) * 0x4D0) + D_8024C2E0 + ((var_s4_2 & 0xFFFF) * 0x4D0);
                        temp_v1_8 = M2C_FIELD(temp_s2_4, s32 *, 0x3B4);
                        if ((temp_v1_8 == &D_3049480) || (var_v0_2 = temp_s3_2 ^ 0x12, (temp_v1_8 == &D_3025BD8))) {
                            temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
                            M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
                            temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
                            M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB900031D;
                            M2C_FIELD(temp_v1_10, s32 *, 4) = 0x552038;
                            temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
                            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xBC000002;
                            M2C_FIELD(temp_v1_11, s32 *, 4) = 0x80000040;
                            temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
                            M2C_FIELD(temp_v1_12, s32 *, 0) = 0x03860010;
                            M2C_FIELD(temp_v1_12, M2C_UNK **, 4) = &D_80246128;
                            temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
                            M2C_FIELD(temp_v1_13, s32 *, 0) = 0x03880010;
                            M2C_FIELD(temp_v1_13, M2C_UNK **, 4) = &D_80246120;
                            temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
                            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB7000000;
                            M2C_FIELD(temp_v1_14, s32 *, 4) = 0x22205;
                            func_8002C12C(0);
                            var_v0_2 = temp_s3_2 ^ 0x12;
                        }
                        if ((spAC | (var_v0_2 == 0)) != 0) {
                            var_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
                            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (var_s0 + 0x40);
                            sp20[2] = 0;
                            sp20[0] = 0;
                            sp20[1] = (s16) (s32) ((f64) ((f32) (*(&D_802468C6 + spB4) + M2C_FIELD(temp_s2_4, s16 *, 0x3BC)) * temp_fs4) / temp_fs1);
                            temp_a0_4 = sp60 + ((var_s4_2 & 0xFFFF) * 0xC);
                            sp10[0] = (s32) ((f32) (*(&D_802468C0 + spB4) + M2C_FIELD(temp_a0_4, s32 *, 0)) * temp_fs0);
                            sp10[1] = (s32) ((f32) (*(&D_802468C2 + spB4) + (M2C_FIELD(temp_a0_4, s32 *, 4) + 0x27)) * temp_fs0);
                            sp10[2] = (s32) ((f32) (*(&D_802468C4 + spB4) + M2C_FIELD(temp_a0_4, s32 *, 8)) * temp_fs0);
                            temp_fv1_3 = (s32) ((f64) M2C_FIELD(temp_s2_4, f32 *, 0x3B8) * temp_fs2 * temp_fs3);
                            sp28[2] = (s16) temp_fv1_3;
                            sp28[1] = (s16) temp_fv1_3;
                            sp28[0] = (s16) temp_fv1_3;
                            buildTransformMatrix(sp10, sp20, sp28, var_s0);
                        } else if ((u32) ((var_s6 - 8) & 0xFFFF) >= 2U) {
                            var_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
                            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (var_s0 + 0x40);
                            sp20[2] = 0;
                            sp20[0] = 0;
                            sp20[1] = (s16) (s32) ((f64) ((f32) (*(&D_802468C6 + temp_s7) + M2C_FIELD(temp_s2_4, s16 *, 0x3BC)) * temp_fs4) / temp_fs1);
                            temp_a0_5 = sp30 + ((var_s4_2 & 0xFFFF) * 0xC);
                            sp10[0] = (s32) ((f32) (*(&D_802468C0 + temp_s7) + M2C_FIELD(temp_a0_5, s32 *, 0)) * temp_fs0);
                            sp10[1] = (s32) ((f32) (*(&D_802468C2 + temp_s7) + (M2C_FIELD(temp_a0_5, s32 *, 4) + 0x27)) * temp_fs0);
                            sp10[2] = (s32) ((f32) (*(&D_802468C4 + temp_s7) + M2C_FIELD(temp_a0_5, s32 *, 8)) * temp_fs0);
                            temp_fv1_4 = (s32) ((f64) M2C_FIELD(temp_s2_4, f32 *, 0x3B8) * temp_fs2 * temp_fs3);
                            sp28[2] = (s16) temp_fv1_4;
                            sp28[1] = (s16) temp_fv1_4;
                            sp28[0] = (s16) temp_fv1_4;
                            buildTransformMatrix(sp10, sp20, sp28, var_s0);
                        } else {
                            var_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
                            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (var_s0 + 0x40);
                            sp20[2] = 0;
                            sp20[0] = 0;
                            sp20[1] = (s16) (s32) ((f64) ((f32) (*(&D_802468C6 + temp_fp) + M2C_FIELD(temp_s2_4, s16 *, 0x3BC)) * temp_fs4) / temp_fs1);
                            temp_a0_6 = sp48 + ((var_s4_2 & 0xFFFF) * 0xC);
                            sp10[0] = (s32) ((f32) (*(&D_802468C0 + temp_fp) + M2C_FIELD(temp_a0_6, s32 *, 0)) * temp_fs0);
                            sp10[1] = (s32) ((f32) (*(&D_802468C2 + temp_fp) + (M2C_FIELD(temp_a0_6, s32 *, 4) + 0x27)) * temp_fs0);
                            sp10[2] = (s32) ((f32) (*(&D_802468C4 + temp_fp) + M2C_FIELD(temp_a0_6, s32 *, 8)) * temp_fs0);
                            temp_fv1_5 = (s32) ((f64) M2C_FIELD(temp_s2_4, f32 *, 0x3B8) * temp_fs2 * temp_fs3);
                            sp28[2] = (s16) temp_fv1_5;
                            sp28[1] = (s16) temp_fv1_5;
                            sp28[0] = (s16) temp_fv1_5;
                            buildTransformMatrix(sp10, sp20, sp28, var_s0);
                        }
                        temp_s1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1_4 + 8);
                        M2C_FIELD(temp_s1_4, s32 *, 0) = 0x01040040;
                        temp_s0_8 = osVirtualToPhysical(var_s0);
                        M2C_FIELD(temp_s1_4, s32 *, 4) = (s32) ((temp_s0_8 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
                        func_800E7DD4(temp_s2_4);
                        temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
                        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBD000000;
                        M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
                        temp_v1_16 = M2C_FIELD(temp_s2_4, s32 *, 0x3B4);
                        if ((temp_v1_16 == &D_3049480) || (temp_v1_16 == &D_3025BD8)) {
                            temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_17 + 8);
                            M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
                            temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_18 + 8);
                            M2C_FIELD(temp_v1_18, s32 *, 0) = 0xB6000000;
                            M2C_FIELD(temp_v1_18, s32 *, 4) = 0x60000;
                        }
                        var_s4_2 += 1;
                        var_v0 = temp_s3_2 * 4;
                    } while ((var_s4_2 & 0xFFFF) != 2);
                    var_s6 += 1;
                }
            } else {
                goto block_38;
            }
        } else {
block_38:
            var_s6 += 1;
        }
        var_s3 = var_s6 & 0xFFFF;
    } while ((var_s6 & 0xFFFF) != 0x16);
}
