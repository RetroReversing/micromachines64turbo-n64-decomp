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

M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
s32 func_800570B8(u8);                              /* extern */
M2C_UNK func_800572EC(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800598D0();                            /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_80223730_code_80222D60();                  /* extern */
extern void *D_80096A0C;
extern u8 D_800BBD50;
extern u8 D_800BBD51[];
extern M2C_UNK D_800BBD53;
extern s32 D_80228360_code_80222D60;

s32 func_80223ABC_code_80222D60(void) {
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

    temp_v0 = func_800684A0();
    temp_v0_2 = temp_v0 ^ D_80228360_code_80222D60;
    temp_v1 = temp_v0 & 0xFFFF;
    D_80228360_code_80222D60 = temp_v1;
    temp_s1 = temp_v0_2 & temp_v1;
    temp_s2 = func_80068454();
    temp_s3 = func_80223730_code_80222D60();
    if (D_800BBD50 != 1) {
        if ((s32) D_800BBD50 >= 2) {
            if (D_800BBD50 != 2) {
                return 0;
            }
            goto block_23;
        }
        if (D_800BBD50 != 0) {
            return 0;
        }
        var_v0 = 0;
        if (!(func_800570B8(M2C_FIELD(&D_800BBD53, u8 *, 0)) & 0xFF)) {
            if (temp_s3 & 0xFF) {
                M2C_FIELD(&D_800BBD53, s8 *, -3) = 1;
            }
            goto block_25;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_v0;
    }
    if (((temp_v0_2 & temp_v1) & 0x800) || (var_v0_2 = temp_s1 & 0x400, ((temp_s2 & 1) != 0))) {
        var_v0_2 = temp_s1 & 0x400;
        if (M2C_FIELD(D_800BBD51, u8 *, 0) != 0) {
            func_80031B14(0);
            M2C_FIELD(D_800BBD51, u8 *, 0) = (u8) (M2C_FIELD(D_800BBD51, u8 *, 0) - 1);
            var_v0_2 = temp_s1 & 0x400;
        }
    }
    if ((var_v0_2 != 0) || (var_v0_3 = temp_s1 & 0x9000, ((temp_s2 & 2) != 0))) {
        var_v0_3 = temp_s1 & 0x9000;
        if ((u8) M2C_FIELD(D_800BBD51, u8 *, 0) < 5U) {
            func_80031B14(0);
            M2C_FIELD(D_800BBD51, u8 *, 0) = (u8) (M2C_FIELD(D_800BBD51, u8 *, 0) + 1);
            var_v0_3 = temp_s1 & 0x9000;
        }
    }
    var_v0_4 = temp_s1 & 0x4000;
    if (var_v0_3 != 0) {
        M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) M2C_FIELD(D_800BBD51, u8 *, 0);
        M2C_FIELD(D_800BBD51, s8 *, -1) = 2;
        func_80031B14(6);
        func_800572EC(D_800BBD51 + 2, 3, 0x1E, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
        var_v0_4 = temp_s1 & 0x4000;
    }
    if (var_v0_4 != 0) {
        D_800BBD50 = 2;
        func_800598D0();
        func_800572EC(&D_800BBD50 + 3, 3, 0x1E, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
    }
block_23:
    var_v0 = 0;
    if (!(func_800570B8(M2C_FIELD(&D_800BBD53, u8 *, 0)) & 0xFF)) {
        var_v0 = 1;
        if (!(temp_s3 & 0xFF)) {
block_25:
            var_v0 = 0;
        }
    }
    return var_v0;
}
