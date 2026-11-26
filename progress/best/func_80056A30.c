/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
s32 func_80056100();                                /* extern */
s32 func_8005630C();                                /* extern */
s32 func_800570B8(u8);                              /* extern */
M2C_UNK func_800572EC(); /* extern */
M2C_UNK func_80059868(M2C_UNK);                     /* extern */
M2C_UNK func_800598D0();                            /* extern */
s32 func_8005992C();                          /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBC70;
extern M2C_UNK D_800BBC78;
extern u8 D_800BBC79;
extern u8 D_800BBC7C;
extern u8 D_800BBC7D;
extern u8 D_800BBC7E;
extern s32 D_800BD0A4;

s32 func_80056A30(void) {
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    M2C_UNK var_a2;
    s32 temp_s1;
    s32 var_a0_4;
    s32 var_v0;
    s32 var_v0_1;
    s32 var_v0_2_;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 temp_s0;
    u8 temp_v0;
    u8 var_v0_2;

    temp_s1 = func_8005630C();
    switch (M2C_FIELD(&D_800BBC78, u8 *, 0)) {
    case 0:
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBC7C, u8 *, 0)) & 0xFF)) {
            var_v0 = 0;
            if (!(func_800570B8(M2C_FIELD(&D_800BBC7C, u8 *, -1)) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    M2C_FIELD(&D_800BBC7C, s8 *, -4) = 1;
                    var_a0 = &D_800BBC7C + 2;
                    var_a1 = 2;
                    var_a2 = 0x1E;
                    func_800572EC(var_a0, var_a1, var_a2, 0);
                    func_80031B14(9);
                    return 0;
                }
            default:
block_50:
                var_v0_1 = 0;
                /* Duplicate return node #51. Try simplifying control flow for better match */
                return var_v0_1;
            }
        }
        return var_v0;
    case 1:
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBC7E, u8 *, 0)) & 0xFF)) {
            M2C_FIELD(&D_800BBC7E, s8 *, -6) = 2;
            goto block_50;
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return var_v0;
    case 2:
        if (func_800684A0() & 0x4000) {
            func_800598D0();
            M2C_FIELD(&D_800BBC78, u8 *, 0) = 3U;
            M2C_FIELD(&D_800BBC78, s8 *, 2) = 1;
            func_800572EC(&D_800BBC78 + 4, 3, 0x1E, 0, 0, 0x140, 1);
            if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                var_a0_2 = &D_800BBC78 + 5;
                var_a1_2 = 3;
            } else {
                var_a0_2 = &D_800BBC7E;
                var_a1_2 = 2;
            }
            func_800572EC(var_a0_2, var_a1_2, 0x1E, 0);
            func_80031B14(0xA);
        }
        var_v0_2_ = 0;
        if (func_80056100() & 0xFF) {
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) && (M2C_FIELD(&D_800BBC79, u8 *, 0) != 0)) {
                M2C_FIELD(&D_800BBC79, s8 *, -1) = 3;
                M2C_FIELD(&D_800BBC79, s8 *, 1) = 1;
            } else if (((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) < 2U) || ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) && ((s32) M2C_FIELD(&D_800BBC79, u8 *, 0) >= (M2C_FIELD(D_80096A0C, u8 *, 0x6E) - 2))) || ((s32) M2C_FIELD(&D_800BBC79, u8 *, 0) >= (M2C_FIELD(D_80096A0C, u8 *, 0x6E) - 1))) {
                M2C_FIELD(&D_800BBC78, u8 *, 0) = 3U;
                M2C_FIELD(&D_800BBC78, s8 *, 2) = 1;
            } else {
                M2C_FIELD(&D_800BBC78, u8 *, 0) = 3U;
            }
            func_800572EC(&D_800BBC7C, 3, 0x1E, 0, 0, 0x140, 1);
            func_80031B14(0xA);
            if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                var_a0_3 = &D_800BBC7D;
                var_a1_3 = 3;
            } else {
                var_a0_3 = &D_800BBC7E;
                var_a1_3 = 2;
            }
            func_800572EC(var_a0_3, var_a1_3, 0x1E, 0);
            return 0;
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return var_v0_2_;
    case 3:
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBC7E, u8 *, 0)) & 0xFF)) {
            var_v0 = 0;
            if (!(func_800570B8(M2C_FIELD(&D_800BBC7E, u8 *, -1)) & 0xFF)) {
                if (M2C_FIELD(&D_800BBC7E, u8 *, -4) != 0) {
                    M2C_FIELD(&D_800BBC7E, s8 *, -6) = 4;
                    func_800E6C9C(6, 3);
                    func_800572EC(&D_800BBC7E - 3, 3, 0x1E, 0, 0, 0x140, 1);
                    func_80031B14(0xA);
                    return 0;
                }
                temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                if (temp_s0 == 9) {
                    if (func_800570B8(D_800BBC7D) & 0xFF) {
                        var_v0 = 0;
                        if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != temp_s0) {
                            goto block_34;
                        }
                        /* Duplicate return node #51. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    goto block_35;
                }
block_34:
                var_v0 = 0;
                if (!(func_800570B8(M2C_FIELD(&D_800BBC7E, u8 *, 0)) & 0xFF)) {
block_35:
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                      u8 var_v0_2_1;
                        var_v0_2_1 = M2C_FIELD(&D_800BBC79, u8 *, 0) + 2;
                      M2C_FIELD(&D_800BBC79, u8 *, 0) = var_v0_2_1;
                    } else {
                      u8 var_v0_2_2;
                        var_v0_2_2 = M2C_FIELD(&D_800BBC79, u8 *, 0) + 1;
                      M2C_FIELD(&D_800BBC79, u8 *, 0) = var_v0_2_2;
                    }
                    
                    M2C_FIELD(&D_800BBC78, u8 *, 0) = 1U;
                    func_800572EC(&D_800BBC78 + 4, 2, 0x1E, 0, 0x140, 0, 1);
                    func_800572EC(&D_800BBC78 + 6, 2, 0x1E, 0, 0, 0x2000, 1);
                    var_a0 = &D_800BBC78 + 5;
                    var_a2 = 1;
                    var_a1 = 0;
                    func_800572EC(var_a0, var_a1, var_a2, 0);
                    func_80031B14(9);
                    return 0;
                }
                /* Duplicate return node #51. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return var_v0;
    case 4:
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBC7C, u8 *, 0)) & 0xFF)) {
            var_v0 = 0;
            if (!(func_800570B8(M2C_FIELD(&D_800BBC7C, u8 *, -1)) & 0xFF)) {
                var_v0 = 0;
                if (temp_s1 & 0xFF) {
                    var_v0 = 1;
                    /*__repair_loop_weight*/do {do {do { var_a0_4 = 0; } while (0);} while (0);} while (0);
                    if (!(func_8005992C() & 0xFF)) {
                        
                        __repair_rows: {
                            M2C_FIELD((D_80096A0C + var_a0_4), u8 *, 0x79) = (u8) *(&D_800BBC70 + var_a0_4);
                            var_a0_4 += 1;
                        }
if (var_a0_4 < 8) goto __repair_rows;
                        temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                        if ((((temp_v0 == 8) | (temp_v0 == 3)) != 0) || (var_v0 = 1, (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 4))) {
                            var_v0 = 1;
                            if (!(func_8005992C(D_80096A0C) & 0xFF)) {
                                D_800BD0A4 = 0;
                                func_80059868(0);
                                return 0;
                            }
                        }
                        /* Duplicate return node #51. Try simplifying control flow for better match */
                        return var_v0;
                    }
                }
            }
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return var_v0;
    }
}
