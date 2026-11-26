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
M2C_UNK func_80059868(M2C_UNK);                     /* extern */
M2C_UNK func_800598D0();                            /* extern */
s32 func_8005992C();                                /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800E8FD4();                            /* extern */
s32 func_80222D60_code_80222D60();                  /* extern */
extern void *D_80096A0C;
extern u8 D_800BBE30;
extern M2C_UNK D_800BBE31;
extern u8 D_800BBE34;
extern s32 D_800BD0A4;
extern u8 D_80125590;
extern u8 D_80125592;
extern s32 D_80228350_code_80222D60;

s32 func_802234A4_code_80222D60(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    temp_v0 = func_800684A0();
    temp_v0_2 = temp_v0 ^ D_80228350_code_80222D60;
    temp_v1 = temp_v0 & 0xFFFF;
    D_80228350_code_80222D60 = temp_v1;
    temp_s0 = temp_v0_2 & temp_v1;
    temp_s2 = func_80068454();
    temp_s1 = func_80222D60_code_80222D60();
    if (D_800BBE30 != 1) {
        if ((s32) D_800BBE30 >= 2) {
            if (D_800BBE30 != 2) {
                return 0;
            }
            if (D_80125592 != 0) {
                if ((temp_s0 & 0x800) || (var_v0_2 = temp_s0 & 0x400, ((temp_s2 & 1) != 0))) {
                    var_v0_2 = temp_s0 & 0x400;
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x2950) != 0) {
                        func_80031B14(0);
                        M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2950) - 1);
                        var_v0_2 = temp_s0 & 0x400;
                    }
                }
                if ((var_v0_2 != 0) || (var_v0_3 = temp_s0 & 0x4000, ((temp_s2 & 2) != 0))) {
                    var_v0_3 = temp_s0 & 0x4000;
                    if ((s32) M2C_FIELD(D_80096A0C, u8 *, 0x2950) < (D_800BBE34 - 1)) {
                        func_80031B14(0);
                        M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2950) + 1);
                        goto block_20;
                    }
                }
            } else {
block_20:
                var_v0_3 = temp_s0 & 0x4000;
            }
            if (var_v0_3 != 0) {
                func_800598D0();
                goto block_25;
            }
            var_v0 = 0;
            if (temp_s0 & 0x9000) {
                func_80031B14(6);
block_25:
                D_800BBE30 = 1;
                func_800572EC(&D_800BBE30 + 2, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(&D_800BBE30 + 1, 3, 0xF, 0, 0, 0x140, 1);
                func_800E6C9C(6, 3);
                func_80031B14(0xA);
                return 0;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_v0;
        }
        if (D_800BBE30 != 0) {
            return 0;
        }
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBE31, u8 *, 0)) & 0xFF)) {
            if (temp_s1 & 0xFF) {
                M2C_FIELD(&D_800BBE31, s8 *, -1) = 2;
            }
            goto block_32;
        }
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 0;
    if (!(func_800570B8(M2C_FIELD(&D_800BBE31, u8 *, 0)) & 0xFF)) {
        var_v0 = 0;
        if (temp_s1 & 0xFF) {
            if (D_80125590 == 0) {
                var_v0 = 1;
                if (!(func_8005992C() & 0xFF)) {
                    func_800E8FD4();
                    return 1;
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_v0;
            }
            D_800BD0A4 = 6;
            func_80059868(6);
block_32:
            var_v0 = 0;
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
