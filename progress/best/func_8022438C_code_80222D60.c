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

M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
s32 func_800570B8(u8);                              /* extern */
M2C_UNK func_800572EC(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80059868(s32);                         /* extern */
M2C_UNK func_800598D0();                            /* extern */
s32 func_8005992C();                                /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s8 func_800E909C(u8);                               /* extern */
M2C_UNK func_80223D10_code_80222D60();              /* extern */
s32 func_80223D2C_code_80222D60();                  /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBE0C;
extern u8 D_800BBE0E;
extern M2C_UNK D_800BBE0F;
extern M2C_UNK D_800BBE10;
extern u8 D_800BBE12;
extern s32 D_800BD0A4;
extern s32 D_80228370_code_80222D60;

s32 func_8022438C_code_80222D60(void) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u8 temp_s0;
    u8 temp_v1_2;

    temp_v0 = func_800684A0();
    temp_v0_2 = temp_v0 ^ D_80228370_code_80222D60;
    temp_v1 = temp_v0 & 0xFFFF;
    D_80228370_code_80222D60 = temp_v1;
    temp_s2 = temp_v0_2 & temp_v1;
    temp_s3 = func_80068454();
    temp_s1 = func_80223D2C_code_80222D60();
    if (D_800BBE0E != 1) {
        if ((s32) D_800BBE0E >= 2) {
            if (D_800BBE0E != 2) {
                if (D_800BBE0E != 3) {
                    return 0;
                }
                var_v0 = 0;
                if (!(func_800570B8(M2C_FIELD(&D_800BBE10, u8 *, 0)) & 0xFF)) {
                    var_v0 = 0;
                    if (!(func_800570B8(M2C_FIELD(&D_800BBE10, u8 *, 1)) & 0xFF)) {
                        var_v0 = 0;
                        if (temp_s1 & 0xFF) {
                            var_v0 = 1;
                            if (!(func_8005992C() & 0xFF)) {
                                temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                                if (temp_v1_2 != 4) {
                                    var_v0_2 = 0xB;
                                    if (temp_v1_2 != 6) {

                                    } else {
                                        goto block_39;
                                    }
                                } else {
                                    var_v0_2 = 0xC;
block_39:
                                    D_800BD0A4 = var_v0_2;
                                }
                                func_80059868(D_800BD0A4);
                                goto block_41;
                            }
                        }
                    }
                }
                /* Duplicate return node #42. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = 0;
            if (!(func_800570B8(M2C_FIELD(&D_800BBE12, u8 *, 0)) & 0xFF)) {
                M2C_FIELD(&D_800BBE12, s8 *, -4) = 3;
                func_80031B14(0xA);
                func_800572EC(&D_800BBE12 - 1, 3, 0x1E, 0, 0, -0x140, 1);
                func_800E6C9C(6, 3);
                func_8005992C();
                return 0;
            }
            /* Duplicate return node #42. Try simplifying control flow for better match */
            return var_v0;
        }
        if (D_800BBE0E != 0) {
            return 0;
        }
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBE10, u8 *, 0)) & 0xFF)) {
            var_v0 = 0;
            if (!(func_800570B8(M2C_FIELD(&D_800BBE10, u8 *, 1)) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    M2C_FIELD(&D_800BBE10, s8 *, -2) = 1;
                    func_800572EC(&D_800BBE10 + 2, 2, 0xF, 0, 0, 0x1666, 1);
                    func_80031B14(9);
                    return 0;
                }
                goto block_41;
            }
        }
        /* Duplicate return node #42. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0_3 = temp_s2 & 0x800;
    if (!(func_800570B8(M2C_FIELD(&D_800BBE12, u8 *, 0)) & 0xFF)) {
        if (M2C_FIELD(&D_800BBE12, u8 *, -5) != 0) {
            func_80223D10_code_80222D60();
            M2C_FIELD(&D_800BBE12, s8 *, -6) = func_800E909C(M2C_FIELD(&D_800BBE12, u8 *, -3));
            M2C_FIELD(&D_800BBE12, u8 *, -5) = 0U;
            func_800572EC(&D_800BBE12, 2, 0xF, 0, 0, 0x1666, 1);
            func_80031B14(9);
            var_v0_3 = temp_s2 & 0x800;
        } else {
            temp_s0 = M2C_FIELD(&D_800BBE0C, u8 *, 0);
            if (temp_s0 != func_800E909C(M2C_FIELD(&D_800BBE0C, u8 *, 3))) {
                func_800572EC(&D_800BBE0C + 6, 3, 0xF, 0, 0x1666, 0, 1);
                func_80031B14(0xA);
                M2C_FIELD(&D_800BBE0C, s8 *, 1) = 1;
            }
            var_v0_3 = temp_s2 & 0x800;
        }
    }
    var_v0_4 = temp_s2 & 0x400;
    if ((var_v0_3 | (temp_s3 & 1)) != 0) {
        var_v0_4 = temp_s2 & 0x400;
        if (M2C_FIELD(&D_800BBE0F, u8 *, 0) != 0) {
            func_80031B14(0);
            M2C_FIELD(&D_800BBE0F, u8 *, 0) = (u8) (M2C_FIELD(&D_800BBE0F, u8 *, 0) - 1);
            var_v0_4 = temp_s2 & 0x400;
        }
    }
    var_v0_5 = temp_s2 & 0x9000;
    if ((var_v0_4 | (temp_s3 & 2)) != 0) {
        var_v0_5 = temp_s2 & 0x9000;
        if ((u8) M2C_FIELD(&D_800BBE0F, u8 *, 0) < 6U) {
            func_80031B14(0);
            M2C_FIELD(&D_800BBE0F, u8 *, 0) = (u8) (M2C_FIELD(&D_800BBE0F, u8 *, 0) + 1);
            var_v0_5 = temp_s2 & 0x9000;
        }
    }
    if (var_v0_5 != 0) {
        M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) M2C_FIELD(&D_800BBE0F, u8 *, 0);
        M2C_FIELD(&D_800BBE0F, s8 *, -1) = 2;
        func_800572EC(&D_800BBE0F + 3, 3, 0xF, 0, 0x1666, 0, 1);
        func_80031B14(0xA);
        func_80031B14(6);
    }
    if (temp_s2 & 0x4000) {
        D_800BBE0E = 2;
        func_800598D0();
        func_800572EC(&D_800BBE0E + 4, 3, 0xF, 0, 0x1666, 0, 1);
        func_80031B14(0xA);
        return 0;
    }
block_41:
    var_v0 = 0;
    return var_v0;
}
