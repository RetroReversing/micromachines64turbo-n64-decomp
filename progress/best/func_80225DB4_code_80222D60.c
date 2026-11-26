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
M2C_UNK func_80057B60(s8 *, s8 *, M2C_UNK);         /* extern */
s32 func_800E6A94();                                /* extern */
s8 *func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_800EABB0(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80224D84_code_80222D60(s8 *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, u8, M2C_UNK); /* extern */
s32 func_80225150_code_80222D60(u16);               /* extern */
s32 func_8022517C_code_80222D60(s32);               /* extern */
s32 func_80225A84_code_80222D60();                  /* extern */
M2C_UNK func_80227648_code_80222D60(M2C_UNK, s16, M2C_UNK, f32, f32, f32, s32); /* extern */
M2C_UNK func_80227A24_code_80222D60(M2C_UNK, s16, M2C_UNK, f32, f32, f32, s32, s32); /* extern */
M2C_UNK sprintf(); /* extern */
extern void *D_80096A0C;
extern s32 D_80096B14;
extern void *D_800AD1E4;
extern s8 D_800BBC04;
extern s8 D_800BBC43;
extern s8 D_800BBD2C;
extern s16 D_800BBDFC;
extern M2C_UNK D_800BBDFE;
extern s8 D_80222CC0;
extern f32 D_80222CD0;
extern M2C_UNK D_80228440_code_80222D60;

s32 func_80225DB4_code_80222D60(void) {
    f32 temp_fs0;
    s16 temp_s0_2;
    s32 temp_s1;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_a3;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_s1_2;
    s8 *temp_s3;
    s8 *var_a0_2;
    s8 *var_a1;
    u16 var_a0;
    u16 var_s2;
    u16 var_v0_2;
    u8 temp_s0;
    void *temp_s0_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x85);
    temp_s7 = func_80225A84_code_80222D60();
    var_s2 = M2C_FIELD(&D_800BBDFE, u16 *, 0);
    var_s1 = func_80057108(M2C_FIELD(&D_800BBDFE, u8 *, 7)) - 0x44;
    var_v0 = var_s1 < 0x78;
    if (var_s1 >= -0x77) {
        do {
            var_a0 = var_s2 - 1;
            if (var_s2 == 0) {
                var_a0 = temp_s0 & 0xFFFF;
            }
            var_s1 -= 0x88;
            var_s2 = var_a0;
        } while (var_s1 >= -0x77);
        var_v0 = var_s1 < 0x78;
    }
    if (var_v0 != 0) {
        temp_fs0 = D_80222CD0;
        __repair_rows: {
            temp_s0_2 = var_s1 + D_800BBDFC + 4;
            var_a3 = -temp_s0_2 + 0x6E;
            if (var_a3 >= 0xF1) {
                var_a3 = 0xF0;
            }
            func_800EABB0(0xAA, 0, 0xFE, (((s32) ~var_a3 >> 0x1F) & var_a3) + 2);
            func_80227648_code_80222D60(0x34, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, (s32) var_s2);
            func_80227A24_code_80222D60(0x34, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, 0xB, func_8022517C_code_80222D60((s32) var_s2));
            temp_v1 = D_800AD1E4;
            D_800AD1E4 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1, s32 *, 4) = 0;
            temp_v1_2 = D_800AD1E4;
            D_800AD1E4 = temp_v1_2 + 8;
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0xED000000;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x5003C0;
            func_80227A24_code_80222D60(0x34, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, 9, 0);
            var_s1 += 0x88;
            var_v0_2 = 0;
            if (var_s2 != (temp_s0 & 0xFFFF)) {
                var_v0_2 = var_s2 + 1;
            }
            var_s2 = var_v0_2;
        }
if (var_s1 < 0x78) goto __repair_rows;
    }
    temp_s1 = func_8022517C_code_80222D60((s32) M2C_FIELD(&D_800BBDFE, u16 *, 0));
    if (temp_s7 == 5) {
        func_80225034_code_80222D60(&D_800BBDFE - 0x272, M2C_FIELD(&D_800BBDFE, u8 *, 0x11) == 0, 0x1800);
        func_80225034_code_80222D60(&D_800BBDFE - 0x2AA, M2C_FIELD(&D_800BBDFE, u8 *, 0x11), 0x1800);
        func_80057B60(func_800EA908(0x55), &D_800BBDFE - 0x23A, 0);
        func_80224D84_code_80222D60(func_800EA908(3), &D_800BBDFE - 0x272, 0);
        func_80224D84_code_80222D60(func_800EA908(2), &D_800BBDFE - 0x2AA, 0);
        if (M2C_FIELD((D_80096A0C + M2C_FIELD(&D_800BBDFE, u16 *, 0)), u8 *, 0x8F) & 0x80) {
            var_a0_2 = ((M2C_FIELD(D_80096A0C, u8 *, 0x84) * 0x510) + D_80096A0C) - 0x467;
            goto block_25;
        }
        var_a0_2 = (M2C_FIELD((D_80096A0C + M2C_FIELD(&D_800BBDFE, u16 *, 0)), u8 *, 0x8F) * 0x510) + D_80096A0C + 0xA9;
        var_a1 = &D_800BBDFE - 0x1FA;
        goto block_26;
    }
    temp_v0 = func_80225150_code_80222D60(M2C_FIELD(&D_800BBDFE, u16 *, 0));
    if (temp_v0 == 1) {
        var_a0_2 = *(&D_80228440_code_80222D60 + ((temp_s1 & 0xFF) * 4));
        goto block_25;
    }
    if (temp_v0 != 0) {
        if (temp_v0 != 2) {

        } else {
            var_a0_2 = func_800EA908(0x90);
block_25:
            var_a1 = &D_800BBC04;
            goto block_26;
        }
    } else {
        temp_s0_3 = (M2C_FIELD((D_80096A0C + M2C_FIELD(&D_800BBDFE, u16 *, 0)), u8 *, 0x8F) * 0x510) + 0xA8 + D_80096A0C;
        temp_s3 = func_800EA908(0xBF);
        temp_s1_2 = func_800EA908(0xC0);
        sprintf(&D_800BBDFE - 0xD2, &D_80222CC0, temp_s3, M2C_FIELD(temp_s0_3, u16 *, 0x36C), temp_s1_2, (s32) M2C_FIELD(temp_s0_3, u16 *, 0x368), func_800EA908(0xC1), (s32) M2C_FIELD(temp_s0_3, u16 *, 0x36A));
        func_80057B60(temp_s0_3 + 1, &D_800BBDFE - 0x1FA, 0);
        var_a0_2 = &D_800BBDFE - 0xD2;
        var_a1 = &D_800BBDFE - 0x1BA;
block_26:
        func_80057B60(var_a0_2, var_a1, 0);
    }
    if ((D_80096B14 == 2) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 7)) {
        sprintf(&D_800BBD2C, func_800EA908(0xC2), M2C_FIELD(D_80096A0C, u8 *, 0x86) + 1, (u16) M2C_FIELD(D_80096A0C, u8 *, 0x6E));
        func_80057B60(&D_800BBD2C, &D_800BBD2C - 0x148, 0);
        D_800BBC43 = 0;
        func_80057B60(&D_800BBC43 + 0x21, &D_800BBC43 - 0x1F, 0);
        D_800BBC43 = 1;
    }
    return func_800E6A94() & 0xFF;
}
