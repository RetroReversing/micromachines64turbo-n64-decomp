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

extern char D_802477F4[];
extern char D_802477F9[];
extern char D_80257B20[];
extern char D_80257B21[];
extern char D_80257E10[];
extern char D_80257E11[];

void func_80235918_code_8022EED0(s8 arg0, s32 arg1) {
    u8 sp[0x58];
    s8 sp0;
    s8 sp1;
    s8 sp2;
    u8 sp3;
    u8 sp5;
    s16 temp_v0_11;
    s16 temp_v0_14;
    s16 temp_v0_24;
    s16 temp_v0_2;
    s16 temp_v0_5;
    s16 var_a0;
    s16 var_a0_2;
    s16 var_t0;
    s16 var_t0_2;
    s16 var_t0_3;
    s16 var_t0_4;
    s16 var_t0_5;
    s16 var_t1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    u8 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_12;
    s32 temp_v0_18;
    s32 temp_v0_20;
    s32 temp_v0_22;
    s32 temp_v0_23;
    s32 temp_v0_25;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_7;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_t1_2;
    s32 var_t1_3;
    s32 var_t2;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_15;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    char *var_a3;
    char *var_a3_5;
    char *var_a3_8;
    u8 temp_s0;
    u8 temp_v0_19;
    u8 temp_v0_7;
    void *temp_v0_13;
    void *temp_v0_15;
    void *temp_v0_17;
    void *temp_v0_21;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;
    void *var_a3_6;
    void *var_a3_7;

    /* baseline compile for handoff */
    temp_s0 = *(D_802477F9 + ((arg0 & 0xFF) * 8));
    temp_v1 = temp_s0 & 0xFF;
    var_a1 = 0;
    if (temp_v1 != 3) {
        if (temp_v1 < 4) {
            if (temp_v1 != 2) {
            } else {
                var_a3 = *(s32 *)(D_802477F4 + (*(D_80257B20 + ((arg1 & 0xFF) * 0x3C)) * 8));
loop_8:
                if (*(u8 *)var_a3 != 0xFF) {
                    var_a3 += 2;
                    goto loop_8;
                }
                var_a3_2 = var_a3 - 2;
                temp_v1_2 = arg1 & 0xFF;
                var_a0 = temp_v1_2 * 2;
                var_t1 = 0;
                if ((*(D_80257B20 + (temp_v1_2 * 0x3C)) == 1) & (temp_v1_2 != 0)) {
                    var_a1 = 1;
                }
                if (((((u32) ((unsigned char)(arg0 - 3)) < 2U) | ((arg0 & 0xFF) == 5)) != 0) && (arg1 & 0xFF)) {
                    var_a1 = 1;
                }
                if (var_a1 & 0xFF) {
                    sp0 = 9;
                    sp1 = 1;
                    sp2 = 0;
                    sp3 = (arg1 & 0xFF) * 2;
                    var_t1 = 2;
                    goto block_28;
                }
                var_v0_2 = arg1 & 0xFF;
                if ((var_a0 << 0x10) > 0) {
                    __repair_rows: {
                        var_v0_3 = var_a0 << 0x10;
                        if ((*(u8 *)((s8 *)var_a3_2 + 0)) == 0xA) {
                            var_a3_2 -= 2;
                        } else {
                            temp_v0 = var_t1 << 0x10;
                            if ((s32) (*(u8 *)((s8 *)var_a3_2 + 1)) >= var_a0) {
                                temp_v1_3 = sp + (temp_v0 >> 0xF);
                                (*(u8 *)((s8 *)temp_v1_3 + 0)) = (u8) (*(u8 *)((s8 *)var_a3_2 + 0));
                                (*(s8 *)((s8 *)temp_v1_3 + 1)) = (s8) var_a0;
                            } else {
                                temp_v1_4 = sp + (temp_v0 >> 0xF);
                                (*(u8 *)((s8 *)temp_v1_4 + 0)) = (u8) (*(u8 *)((s8 *)var_a3_2 + 0));
                                (*(u8 *)((s8 *)temp_v1_4 + 1)) = (u8) (*(u8 *)((s8 *)var_a3_2 + 1));
                                var_a3_2 -= 2;
                            }
                            var_a0 -= (*(u8 *)((s8 *)(sp + ((s32) (var_t1 << 0x10) >> 0xF)) + 1));
                            var_t1 += 1;
                            var_v0_3 = var_a0 << 0x10;
                        }
                    }
if (var_v0_3 > 0) goto __repair_rows;
block_28:
                    var_v0_2 = arg1 & 0xFF;
                }
                if (var_v0_2 != 0) {
                    temp_v1_5 = sp + ((s32) (var_t1 << 0x10) >> 0xF);
                    (*(s8 *)((s8 *)temp_v1_5 + 0)) = 9;
                    (*(s8 *)((s8 *)temp_v1_5 + 1)) = 1;
                    var_t1 += 1;
                }
                if ((var_t1 << 0x10) != 0) {
                    var_t0 = 0;
                    var_v0_4 = 0 << 0x10;
                    do {
                        temp_v0_3 = var_v0_4 >> 0x10;
                        temp_v1_6 = (((s16) (var_t1 - 1) - temp_v0_3) * 2) + sp;
                        temp_v0_4 = (temp_v0_3 * 2) + sp;
                        (*(s8 *)((s8 *)temp_v1_6 + 0x28)) = (s8) (*(s8 *)((s8 *)temp_v0_4 + 0));
                        (*(s8 *)((s8 *)temp_v1_6 + 0x29)) = (s8) (*(s8 *)((s8 *)temp_v0_4 + 1));
                        temp_v0_2 = var_t0 + 1;
                        var_t0 = temp_v0_2;
                        var_v0_4 = var_t0 << 0x10;
                    } while (temp_v0_2 != var_t1);
                    var_t0_2 = 0;
                    if ((var_t1 << 0x10) != 0) {
                        var_v0_5 = 0 << 0x10;
                        do {
                            temp_v0_6 = (var_v0_5 >> 0xF) + sp;
                            (*(s8 *)((s8 *)temp_v0_6 + 0)) = (s8) (*(s8 *)((s8 *)temp_v0_6 + 0x28));
                            (*(s8 *)((s8 *)temp_v0_6 + 1)) = (s8) (*(s8 *)((s8 *)temp_v0_6 + 0x29));
                            temp_v0_5 = var_t0_2 + 1;
                            var_t0_2 = temp_v0_5;
                            var_v0_5 = var_t0_2 << 0x10;
                        } while (temp_v0_5 != var_t1);
                    }
                }
                temp_a0 = arg1 & 0xFF;
                if ((*(D_80257B20 + (temp_a0 * 0x3C)) == 0x38) & (temp_a0 != 0)) {
                    sp0 = 9;
                    sp1 = 1;
                    sp2 = 0;
                    sp3 = temp_a0 * 2;
                    var_t1 = 2;
                }
                var_a3_3 = *(s32 *)(D_802477F4 + ((arg0 & 0xFF) * 8));
loop_40:
                temp_v0_7 = (*(u8 *)((s8 *)var_a3_3 + 0));
                if (temp_v0_7 != 0xFF) {
                    if (temp_v0_7 == 9) {
                        if (arg1 & 0xFF) {
                            var_a3_3 += 2;
                        } else {
                            goto block_45;
                        }
                    } else {
block_45:
                        temp_v0_8 = ((s32) (var_t1 << 0x10) >> 0xF) + sp;
                        (*(s8 *)((s8 *)temp_v0_8 + 0)) = (s8) (*(u8 *)((s8 *)var_a3_3 + 0));
                        (*(s8 *)((s8 *)temp_v0_8 + 1)) = (s8) (*(s8 *)((s8 *)var_a3_3 + 1));
                        var_t1 += 1;
                        var_a3_3 += 2;
                    }
                    goto loop_40;
                }
                goto block_110;
            }
        } else if (temp_v1 != 4) {
            if (temp_v1 != 5) {
            } else {
                var_a3_4 = *(s32 *)(D_802477F4 + ((arg0 & 0xFF) * 8));
                var_t1 = 0;
loop_108:
                if ((*(u8 *)((s8 *)var_a3_4 + 0)) != 0xFF) {
                    temp_v0_9 = ((s32) (var_t1 << 0x10) >> 0xF) + sp;
                    (*(s8 *)((s8 *)temp_v0_9 + 0)) = (s8) (*(u8 *)((s8 *)var_a3_4 + 0));
                    (*(s8 *)((s8 *)temp_v0_9 + 1)) = (s8) (*(s8 *)((s8 *)var_a3_4 + 1));
                    var_a3_4 += 2;
                    var_t1 += 1;
                    goto loop_108;
                }
                goto block_110;
            }
        } else {
            temp_v1_7 = arg1 & 0xFF;
            var_t1 = 0;
            if (temp_v1_7 != 0) {
                var_a3_5 = *(s32 *)(D_802477F4 + (*(D_80257B20 + (temp_v1_7 * 0x3C)) * 8));
loop_82:
                if (*(u8 *)var_a3_5 != 0xFF) {
                    var_a3_5 += 2;
                    goto loop_82;
                }
                var_a3_6 = var_a3_5 - 2;
                var_t1 = 0;
                var_v0_6 = arg1 & 0xFF;
                var_a0_2 = var_v0_6 * 2;
                if (var_v0_6 != 0) {
                    do {
                        var_v0_7 = var_a0_2 << 0x10;
                        if ((*(u8 *)((s8 *)var_a3_6 + 0)) == 0xA) {
                            var_a3_6 -= 2;
                        } else {
                            temp_v0_10 = var_t1 << 0x10;
                            if ((s32) (*(u8 *)((s8 *)var_a3_6 + 1)) >= var_a0_2) {
                                temp_v1_8 = sp + (temp_v0_10 >> 0xF);
                                (*(u8 *)((s8 *)temp_v1_8 + 0)) = (u8) (*(u8 *)((s8 *)var_a3_6 + 0));
                                (*(s8 *)((s8 *)temp_v1_8 + 1)) = (s8) var_a0_2;
                            } else {
                                temp_v1_9 = sp + (temp_v0_10 >> 0xF);
                                (*(u8 *)((s8 *)temp_v1_9 + 0)) = (u8) (*(u8 *)((s8 *)var_a3_6 + 0));
                                (*(u8 *)((s8 *)temp_v1_9 + 1)) = (u8) (*(u8 *)((s8 *)var_a3_6 + 1));
                                var_a3_6 -= 2;
                            }
                            var_a0_2 -= (*(u8 *)((s8 *)(sp + ((s32) (var_t1 << 0x10) >> 0xF)) + 1));
                            var_t1 += 1;
                            var_v0_7 = var_a0_2 << 0x10;
                        }
                        var_v0_6 = arg1 & 0xFF;
                    } while (var_v0_7 > 0);
                }
                if (var_v0_6 != 0) {
                    temp_v1_10 = sp + ((s32) (var_t1 << 0x10) >> 0xF);
                    (*(s8 *)((s8 *)temp_v1_10 + 0)) = 9;
                    (*(s8 *)((s8 *)temp_v1_10 + 1)) = 1;
                    var_t1 += 1;
                }
                if ((var_t1 << 0x10) != 0) {
                    var_t0_3 = 0;
                    var_v0_8 = 0 << 0x10;
                    do {
                        temp_v0_12 = var_v0_8 >> 0x10;
                        temp_v1_11 = (((s16) (var_t1 - 1) - temp_v0_12) * 2) + sp;
                        temp_v0_13 = (temp_v0_12 * 2) + sp;
                        (*(s8 *)((s8 *)temp_v1_11 + 0x28)) = (s8) (*(s8 *)((s8 *)temp_v0_13 + 0));
                        (*(s8 *)((s8 *)temp_v1_11 + 0x29)) = (s8) (*(s8 *)((s8 *)temp_v0_13 + 1));
                        temp_v0_11 = var_t0_3 + 1;
                        var_t0_3 = temp_v0_11;
                        var_v0_8 = var_t0_3 << 0x10;
                    } while (temp_v0_11 != var_t1);
                    var_t0_4 = 0;
                    if ((var_t1 << 0x10) != 0) {
                        var_v0_9 = 0 << 0x10;
                        do {
                            temp_v0_15 = (var_v0_9 >> 0xF) + sp;
                            (*(s8 *)((s8 *)temp_v0_15 + 0)) = (s8) (*(s8 *)((s8 *)temp_v0_15 + 0x28));
                            (*(s8 *)((s8 *)temp_v0_15 + 1)) = (s8) (*(s8 *)((s8 *)temp_v0_15 + 0x29));
                            temp_v0_14 = var_t0_4 + 1;
                            var_t0_4 = temp_v0_14;
                            var_v0_9 = var_t0_4 << 0x10;
                        } while (temp_v0_14 != var_t1);
                    }
                }
            }
            var_a3_7 = *(u32 *)(D_802477F4 + ((arg0 & 0xFF) * 8));
            if ((arg0 & 0xFF) == 0x36) {
                temp_v1_12 = sp + ((s32) (var_t1 << 0x10) >> 0xF);
                (*(s8 *)((s8 *)temp_v1_12 + 0)) = 0;
                (*(s8 *)((s8 *)temp_v1_12 + 1)) = 0xD;
                temp_v1_13 = sp + ((s32) ((var_t1 + 1) << 0x10) >> 0xF);
                { void *__fence_temp_v1_13; do { __fence_temp_v1_13 = temp_v1_13; } while (0); (*(u8 *)((s8 *)__fence_temp_v1_13 + 0)) = 0xFF; }
                (*(s8 *)((s8 *)temp_v1_13 + 1)) = 0;
            } else {
loop_105:
                if ((*(u8 *)((s8 *)var_a3_7 + 0)) != 0xFF) {
                    temp_v0_17 = ((s32) (var_t1 << 0x10) >> 0xF) + sp;
                    (*(s8 *)((s8 *)temp_v0_17 + 0)) = (s8) (*(u8 *)((s8 *)var_a3_7 + 0));
                    (*(s8 *)((s8 *)temp_v0_17 + 1)) = (s8) (*(s8 *)((s8 *)var_a3_7 + 1));
                    var_a3_7 += 2;
                    var_t1 += 1;
                    goto loop_105;
                }
block_110:
                var_v0_10 = var_t1 << 0x10;
                goto block_111;
            }
            goto block_112;
        }
    } else {
        temp_a0_2 = arg0 & 0xFF;
        var_a3_8 = *(u32 *)(D_802477F4 + (temp_a0_2 * 8));
        var_t1_2 = 0;
        if ((((temp_a0_2 == 1) | (temp_a0_2 == 6)) != 0) || (var_t2 = arg0 & 0xFF, (temp_a0_2 == 7))) {
            temp_v0_18 = arg1 & 0xFF;
            if (temp_v0_18 != 0) {
                sp0 = 9;
                sp1 = 1;
                sp2 = 0;
                sp3 = temp_v0_18 * 2;
                var_t1_2 = 2;
            }
            var_t2 = arg0 & 0xFF;
        }
        temp_t0 = arg1 & 0xFF;
loop_52:
        if (((((var_t2 == 1) | (var_t2 == 6)) != 0) || (var_t2 == 7)) && (temp_t0 != 0) && (*(u8 *)var_a3_8 == 9)) {
            var_a3_8 += 2;
        }
        temp_v0_19 = (*(u8 *)((s8 *)var_a3_8 + 0));
        if (temp_v0_19 != 0xFF) {
            temp_v0_20 = var_t1_2 << 0x10;
            if (temp_v0_19 == 0xA) {
                var_v0_11 = temp_v0_20 >> 0xF;
                if (temp_t0 != 0) {
                    var_a3_8 += 2;
                } else {
                    goto block_64;
                }
            } else {
                var_v0_11 = temp_v0_20 >> 0xF;
block_64:
                temp_v0_21 = var_v0_11 + sp;
                (*(s8 *)((s8 *)temp_v0_21 + 0)) = (s8) (*(u8 *)((s8 *)var_a3_8 + 0));
                (*(s8 *)((s8 *)temp_v0_21 + 1)) = (s8) (*(s8 *)((s8 *)var_a3_8 + 1));
                var_a3_8 += 2;
                var_t1_2 += 1;
            }
            goto loop_52;
        }
        temp_a0_3 = arg1 & 0xFF;
        if (((arg0 & 0xFF) == 0x38) & (temp_a0_3 != 0)) {
            sp5 += temp_a0_3 * 2;
        }
        temp_a0_4 = arg1 & 0xFF;
        if (((arg0 & 0xFF) == 0x3D) & (temp_a0_4 != 0)) {
            sp3 += temp_a0_4 * 2;
        }
        var_t1_3 = var_t1_2 - 1;
        var_v0_12 = arg1 & 0xFF;
        var_a0_3 = var_v0_12 * 2;
        if (var_v0_12 != 0) {
            var_v0_13 = var_t1_3 << 0x10;
            do {
                temp_v1_14 = sp + (var_v0_13 >> 0xF);
                if ((u8) (*(u8 *)((s8 *)temp_v1_14 + 1)) < 2U) {
                    var_t1_3 -= 1;
                } else {
                    (*(u8 *)((s8 *)temp_v1_14 + 1)) -= 1;
                }
                temp_v0_22 = var_a0_3 - 1;
                var_a0_3 = temp_v0_22;
                var_v0_13 = var_t1_3 << 0x10;
            } while ((temp_v0_22 << 0x10) != 0);
            var_v0_12 = arg1 & 0xFF;
        }
        var_t1_3 += 1;
        if (var_v0_12 != 0) {
            temp_v1_15 = sp + ((s32) (var_t1_3 << 0x10) >> 0xF);
            (*(s8 *)((s8 *)temp_v1_15 + 0)) = 0xA;
            (*(s8 *)((s8 *)temp_v1_15 + 1)) = 1;
            var_t1_3 += 1;
        }
        var_v0_10 = var_t1_3 << 0x10;
block_111:
        temp_v1_16 = sp + (var_v0_10 >> 0xF);
        (*(u8 *)((s8 *)temp_v1_16 + 0)) = 0xFF;
        (*(s8 *)((s8 *)temp_v1_16 + 1)) = 0;
block_112:
    }
    temp_a0_5 = arg1 & 0xFF;
    if (((temp_s0 & 0xFF) != 2) & (temp_a0_5 != 0)) {
        temp_v0_23 = temp_a0_5 * 0x3C;
        *(D_80257B20 + temp_v0_23) = arg0;
        *(D_80257B21 + temp_v0_23) = arg1;
    }
    var_t0_5 = 0;
    if (!(arg1 & 0x8000)) {
        var_v0_15 = 0 << 0x10;
        do {
            temp_v0_25 = var_v0_15 >> 0xF;
            temp_a0_6 = temp_v0_25 + ((arg1 & 0xFF) * 0x28);
            temp_v1_17 = sp + temp_v0_25;
            *(D_80257E10 + temp_a0_6) = (*(u8 *)((s8 *)temp_v1_17 + 0));
            *(D_80257E11 + temp_a0_6) = (*(u8 *)((s8 *)temp_v1_17 + 1));
            temp_v0_24 = var_t0_5 + 1;
            var_t0_5 = temp_v0_24;
            var_v0_15 = var_t0_5 << 0x10;
        } while ((s16) arg1 >= temp_v0_24);
    }
}
