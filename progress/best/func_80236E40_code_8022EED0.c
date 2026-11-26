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

s32 func_80031B14();
f32 func_80075A30();
f32 func_80076950(f32);                             /* extern */
s32 func_800E775C();
s8 func_800E78E8();
extern f32 D_8022E4F4;
extern f32 D_8022E4F8;
extern f32 D_8022E4FC;
extern f32 D_8022E500;
extern f64 D_8022E508;
extern f64 D_8022E510;
extern f32 D_8022E518;
extern char D_80247008[];
extern char D_80247020[];
extern char D_80247038[];
extern char D_8024705C[];
extern char D_802470C8[];
extern char D_80247134[];
extern char D_80247200[];
extern char D_8024726C[];
extern char D_802472D8[];
extern char D_80247344[];
extern char D_802473B0[];
extern char D_8024741C[];
extern char D_8024747C[];
extern char D_802479F4[];
extern s16 D_80247A14;
extern char D_80257AF4[];
extern char D_80257AF8[];
extern char D_80257AFC[];
extern char D_80257B00[];
extern char D_80257B04[];
extern char D_80257B18[];
extern char D_80257B24[];
extern char D_80257B28[];
extern char D_80257F68[];
extern char D_80258318[];
extern char D_E0B34D8[];
extern char D_E0B3588[];
extern char D_E0B3618[];
extern char D_E0B36D8[];
extern char D_E0B3788[];
extern char D_E0B3838[];
extern char D_E0B38F8[];

s32 func_80236E40_code_8022EED0(s32 arg0, s32 arg1) {
    u8 arg0_byte;
    f32 sp10[3];
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a1_4;
    s32 *var_v0_5;
    s32 *var_v1;
    f32 *temp_s1;
    f32 *temp_s1_3;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_7;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1_2;
    void *temp_s1_2;
    void *temp_s1_4;
    void *var_a0_2;
    void *var_a0_3;
    void *var_a0_4;
    void *var_a0_5;
    arg0_byte = arg0;

    var_a0 = arg1 & 0xFF;
    if (*(u32 *)(D_80258318 + (var_a0 * 0x4D0)) == D_E0B3788) {
        temp_v1 = var_a0 * 0x3C;
        var_v0_2 = var_a0 * 4;
        if (*(D_80257B28 + temp_v1) != 0) {
            *(D_80257B04 + temp_v1) = *(D_80257B04 + temp_v1) + D_8022E4F4;
            var_a0 = arg1 & 0xFF;
            goto block_3;
        }
    } else {
block_3:
        var_v0_2 = var_a0 * 4;
    }
    var_v0_3 = arg1 & 0xFF;
    if (*(D_80258318 + ((((((var_v0_2 + var_a0) * 4) - var_a0) * 4) + var_a0) * 0x10)) == D_E0B3838) {
        temp_v1_2 = var_a0 * 0x3C;
        var_v0_3 = arg1 & 0xFF;
        if (*(D_80257B28 + temp_v1_2) != 0) {
            *(D_80257B04 + temp_v1_2) = *(D_80257B04 + temp_v1_2) - D_8022E4F8;
        }
    }
    var_s0 = arg1 & 0xFF;
    if (*(u32 *)(D_80257B18 + (var_v0_3 * 0x3C)) == 0) {
        temp_v1_3 = arg0_byte & 0xFF;
        if (temp_v1_3 != 9) {
            if (temp_v1_3 < 0xA) {
                if (temp_v1_3 != 4) {
                    if (temp_v1_3 >= 5) {
                        temp_a1 = arg1 & 0xFF;
                        var_s0 = 6;
                        if (temp_v1_3 != var_s0) {
                            if (temp_v1_3 >= 6) {
                                if (temp_v1_3 != 7) {
                                    if (temp_v1_3 != 8) {
                                        var_s0 = arg1 & 0xFF;
                                    } else {
                                        *(D_80257B18 + (temp_a1 * 0x3C)) = D_802473B0;
                                        var_a1 = D_E0B3838;
                                        var_a0_2 = (temp_a1 * 0x4D0) + D_80257F68;
                                        goto block_53;
                                    }
                                } else {
                                    var_v1 = D_802472D8;
                                    var_v0_4 = temp_a1 * 0x3C;
                                    goto block_52;
                                }
                            } else {
                                *(D_80257B18 + (temp_a1 * 0x3C)) = D_80247200;
                                var_a0_2 = (temp_a1 * 0x4D0) + D_80257F68;
                                var_a1 = D_E0B3838;
                                goto block_53;
                            }
                        } else {
                            var_v1 = D_80247344;
                            temp_a1_2 = temp_a1 * 0x3C;
block_52:
                            *(D_80257B18 + temp_a1_2) = var_v1;
                            var_a0_2 = (temp_a1 * 0x4D0) + D_80257F68;
                            var_a1 = D_E0B3788;
                            goto block_53;
                        }
                    } else {
                        temp_a1_2 = arg1 & 0xFF;
                        if (temp_v1_3 != 0) {
                            if (temp_v1_3 >= 0) {
                                var_v0_5 = D_80247008;
                                var_v1_2 = (arg1 & 0xFF) * 0x3C;
                                goto block_56;
                            }
                        } else {
                            *(D_80257B18 + (temp_a1_2 * 0x3C)) = D_80247008;
                            var_a1 = D_E0B3618;
                            var_a0_2 = (temp_a1_2 * 0x4D0) + D_80257F68;
                            goto block_53;
                        }
                    }
                } else {
                    temp_a1_3 = arg1 & 0xFF;
                    *(D_80257B18 + (temp_a1_3 * 0x3C)) = D_80247020;
                    var_a1 = D_E0B3618;
                    var_a0_2 = (temp_a1_3 * 0x4D0) + D_80257F68;
                    goto block_53;
                }
            } else if (temp_v1_3 != 0xE) {
                if (temp_v1_3 < 0xF) {
                    if (temp_v1_3 != 0xB) {
                        temp_a1_4 = arg1 & 0xFF;
                        if (temp_v1_3 >= 0xB) {
                            if (temp_v1_3 != 0xC) {
                                if (temp_v1_3 != 0xD) {
                                    var_s0 = arg1 & 0xFF;
                                } else {
                                    *(D_80257B18 + (temp_a1_4 * 0x3C)) = D_8024747C;
                                    var_a0_3 = (temp_a1_4 * 0x4D0) + D_80257F68;
                                    var_a1_2 = D_E0B38F8;
                                    goto block_43;
                                }
                            } else {
                                *(D_80257B18 + (temp_a1_4 * 0x3C)) = D_8024741C;
                                var_a1_2 = D_E0B36D8;
                                var_a0_3 = (temp_a1_4 * 0x4D0) + D_80257F68;
block_43:
                                func_800E775C(var_a0_3, var_a1_2, 0);
                                func_80031B14(8);
                                var_s0 = arg1 & 0xFF;
                            }
                        } else {
                            *(D_80257B18 + (temp_a1_4 * 0x3C)) = D_802470C8;
                            var_a1_3 = D_E0B3588;
                            var_a0_4 = (temp_a1_4 * 0x4D0) + D_80257F68;
                            goto block_40;
                        }
                    } else {
                        temp_a1_5 = arg1 & 0xFF;
                        *(D_80257B18 + (temp_a1_5 * 0x3C)) = D_8024705C;
                        var_a1 = D_E0B3618;
                        var_a0_2 = (temp_a1_5 * 0x4D0) + D_80257F68;
                        goto block_53;
                    }
                } else if (temp_v1_3 != 0x10) {
                    if (temp_v1_3 >= 0x10) {
                        if (temp_v1_3 != 0x11) {
                            if (temp_v1_3 != 0xFF) {
                                var_s0 = arg1 & 0xFF;
                            } else {
                                var_v0_5 = D_8024705C;
                                var_s0 = (arg1 & 0xFF) * 0x3C;
block_56:
                                *(D_80257B18 + var_s0) = var_v0_5;
                                var_s0 = arg1 & 0xFF;
                            }
                        } else {
                            temp_a1_6 = arg1 & 0xFF;
                            *(D_80257B18 + (temp_a1_6 * 0x3C)) = D_80247038;
                            var_a0_5 = (temp_a1_6 * 0x4D0) + D_80257F68;
                            var_a1_4 = D_E0B3618;
                            goto block_37;
                        }
                    } else {
                        *(D_80257B18 + ((arg1 & 0xFF) * 0x3C)) = D_80247134;
                        D_80247A14 = 0;
                        var_s0 = arg1 & 0xFF;
                    }
                } else {
                    temp_a1_7 = arg1 & 0xFF;
                    *(D_80257B18 + (temp_a1_7 * 0x3C)) = D_80247038;
                    var_a0_4 = (temp_a1_7 * 0x4D0) + D_80257F68;
                    var_a1_3 = D_E0B3618;
block_40:
                    func_800E775C(var_a0_4, var_a1_3, 0);
                    func_80031B14(2);
                    var_s0 = arg1 & 0xFF;
                }
            } else {
                temp_a1_8 = arg1 & 0xFF;
                *(D_80257B18 + (temp_a1_8 * 0x3C)) = D_8024726C;
                var_a1 = D_E0B3838;
                var_a0_2 = (temp_a1_8 * 0x4D0) + D_80257F68;
block_53:
                func_800E775C(var_a0_2, var_a1, 0);
                var_s0 = arg1 & 0xFF;
            }
        } else {
            temp_a1_9 = arg1 & 0xFF;
            *(D_80257B18 + (temp_a1_9 * 0x3C)) = D_802470C8;
            var_a1_4 = D_E0B34D8;
            var_a0_5 = (temp_a1_9 * 0x4D0) + D_80257F68;
block_37:
            func_800E775C(var_a0_5, var_a1_4, 0);
            func_80031B14(1);
            var_s0 = arg1 & 0xFF;
        }
    }
    temp_a0 = var_s0 * 0x3C;
    *(D_80257B28 + temp_a0) = func_800E78E8((var_s0 * 0x4D0) + D_80257F68);
    if ((arg0 & 0xFF) == 0xF) {
        *(D_80257B04 + temp_a0) = *(D_80257B04 + temp_a0) - D_8022E4FC;
        *(D_80257AF8 + temp_a0) = *(f32 *)(D_802479F4 + (D_80247A14 * 2));
        D_80247A14 += 1;
    }
    temp_v1_4 = arg0_byte & 0xFF;
    if (*(s32 *)*(u32 *)(D_80257B18 + ((arg1 & 0xFF) * 0x3C)) != D_8022E500) {
        if ((temp_v1_4 == 9) || (temp_v1_4 == 0xA)) {
            D_80247A14 = (u16) D_80247A14 + 1;
        } else {
            temp_v0 = (arg1 & 0xFF) * 0x3C;
            *(D_80257B00 + temp_v0) = 0;
            *(D_80257B24 + temp_v0) = 0;
        }
        temp_s0 = (arg1 & 0xFF) * 0x3C;
        temp_fs0 = (f32) ((*(f64 *)(D_80257B04 + temp_s0) * D_8022E508) / D_8022E510);
        temp_s1 = *(D_80257B18 + temp_s0);
        temp_fs1 = func_80075A30() * *temp_s1;
        temp_s1_2 = *(D_80257B18 + temp_s0);
        sp10[0] = temp_fs1 - (func_80076950(temp_fs0) * M2C_FIELD(temp_s1_2, f32 *, 8));
        sp10[1] = M2C_FIELD(*(D_80257B18 + temp_s0), f32 *, 4);
        temp_s1_3 = *(D_80257B18 + temp_s0);
        temp_fs1_2 = func_80076950(temp_fs0) * *temp_s1_3;
        temp_s1_4 = *(D_80257B18 + temp_s0);
        sp10[2] = temp_fs1_2 + (func_80075A30() * M2C_FIELD(temp_s1_4, f32 *, 8));
        *(D_80257AF4 + temp_s0) = *(D_80257AF4 + temp_s0) + sp10[0];
        *(D_80257AF8 + temp_s0) = *(D_80257AF8 + temp_s0) + sp10[1];
        *(D_80257AFC + temp_s0) = *(D_80257AFC + temp_s0) + sp10[2];
    }
    temp_v1_5 = (arg1 & 0xFF) * 0x3C;
    *(D_80257B18 + temp_v1_5) = *(D_80257B18 + temp_v1_5) + 0xC;
    var_v0 = 0 & 0xFF;
    if (*(s32 *)*(D_80257B18 + temp_v1_5) == D_8022E518) {
        *(D_80257B18 + temp_v1_5) = 0;
        var_v0 = 1 & 0xFF;
    }
    return var_v0;
}
