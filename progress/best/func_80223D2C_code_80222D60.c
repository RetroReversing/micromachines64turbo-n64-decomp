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

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_80057B60(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_800E6A94();                                /* extern */
s32 func_800E8B6C(s32);                             /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_800EFB58(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, s16, M2C_UNK); /* extern */
M2C_UNK func_80224D84_code_80222D60(s32, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, s32, M2C_UNK); /* extern */
extern M2C_UNK D_800BBB50;
extern M2C_UNK D_800BBC00;
extern M2C_UNK D_800BBD88;
extern M2C_UNK D_800BBD8C;
extern M2C_UNK D_800BBD9C;
extern M2C_UNK D_800BBD9E;
extern u8 D_800BBE0C;
extern M2C_UNK D_800BBE10;
extern f64 D_80222C60;
extern f64 D_80222C68;
extern f64 D_80222C70;
extern f64 D_80222C78;
extern M2C_UNK D_80228378_code_80222D60;
extern s32 D_80228418_code_80222D60;
extern s32 D_8022841C_code_80222D60;
extern s32 D_80228420_code_80222D60;

s32 func_80223D2C_code_80222D60(void) {
    s16 temp_a0;
    s16 temp_s3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_s0;
    void *temp_v0;

    func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 0));
    temp_s3 = func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 1));
    temp_a0 = func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 2));
    var_a1 = temp_s3 << 0x10;
    if (((s32) M2C_FIELD(&D_800BBE10, u8 *, -2) < 3) && (M2C_FIELD(&D_800BBE10, u8 *, -2) != 0)) {
        var_s1 = 2;
        if (M2C_FIELD(&D_800BBE10, u8 *, -4) != 7) {
            var_s1 = D_800BBE0C == 5;
        }
        temp_v1 = var_s1 * 0x2C;
        temp_v0 = temp_v1 + &D_800BBB50;
        M2C_FIELD(temp_v0, s32 *, 0x244) = (s32) temp_a0;
        M2C_FIELD(temp_v0, s32 *, 0x240) = (s32) temp_a0;
        *((M2C_UNK *)((s8 *)&D_800BBD8C + temp_v1)) = (s32) temp_a0;
        *((M2C_UNK *)((s8 *)&D_800BBD9C + temp_v1)) = (s16) (s32) (((((f64) *(f32 *)((M2C_UNK *)((s8 *)&D_80228378_code_80222D60 + (D_8022841C_code_80222D60 * 4))) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
        *((M2C_UNK *)((s8 *)&D_800BBD9E + temp_v1)) = (s16) (s32) (((((f64) *(f32 *)((M2C_UNK *)((s8 *)&D_80228378_code_80222D60 + (D_80228420_code_80222D60 * 4))) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
        temp_v0_2 = D_80228418_code_80222D60 + 1;
        D_80228418_code_80222D60 = temp_v0_2;
        var_a0 = var_s1 * 2;
        if (temp_v0_2 == 2) {
            D_80228418_code_80222D60 = 0;
            temp_v0_3 = D_8022841C_code_80222D60 + 1;
            D_8022841C_code_80222D60 = temp_v0_3;
            D_80228420_code_80222D60 += 1;
            if (temp_v0_3 >= 0x28) {
                D_8022841C_code_80222D60 = 0;
            }
            var_a0 = var_s1 * 2;
            if (D_80228420_code_80222D60 >= 0x28) {
                D_80228420_code_80222D60 = 0;
            }
        }
        func_800EFB58(((((var_a0 + var_s1) * 4) - var_s1) * 4) + &D_800BBD88, 3, 0);
        var_a1 = temp_s3 << 0x10;
    }
    func_800578C4(&D_800BBB50, var_a1 >> 0x10, 0);
    func_80057B60(func_800EA908(0xC5), &D_800BBB50, 0x7FD);
    var_s1_2 = 0;
    var_s0 = 0 * 8;
    do {
        temp_s0 = ((var_s0 - var_s1_2) * 8) + &D_800BBC00;
        func_8022489C_code_80222D60(temp_s0, temp_s3, 0);
        var_a1_2 = 0;
        if (M2C_FIELD(&D_800BBC00, u8 *, 0x20E) == 1) {
            var_a1_2 = M2C_FIELD(&D_800BBC00, u8 *, 0x20F) == var_s1_2;
        }
        func_80225034_code_80222D60(temp_s0, var_a1_2, 0x1000);
        func_80224D84_code_80222D60(func_800E8B6C(var_s1_2), (var_s1_2 * 0x38) + &D_800BBC00, 0x7FF);
        var_s1_2 += 1;
        var_s0 = var_s1_2 * 8;
    } while (var_s1_2 < 7);
    return func_800E6A94() & 0xFF;
}
