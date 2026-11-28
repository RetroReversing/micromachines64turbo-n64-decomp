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

s32 func_80031B14();
s32 func_800572EC();
s32 func_800579AC();
s32 func_800E6A18();
s32 func_800E6C9C();
s8 func_800E909C();
s32 func_800EA908();
s32 func_80223D10_code_80222D60();
s32 func_802248D4_code_80222D60();
extern char D_304E6E0[];
extern char D_3053520[];
extern char D_3057830[];
extern void *D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB90[];
extern char D_800BBBC8[];
extern char D_800BBC00[];
extern char D_800BBD88[];
extern char D_800BBD8C[];
extern char D_800BBD90[];
extern char D_800BBD94[];
extern char D_800BBD9C[];
extern char D_800BBD9E[];
extern char D_800BBDA0[];
extern char D_800BBDA4[];
extern char D_800BBDA8[];
extern char D_800BBDAC[];
extern char D_800BBE0E[];
extern char D_800BD0A0[];
extern s32 D_80228370_code_80222D60;

void func_80224014_code_80222D60(void) {
    s32 var_a1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;

    D_80228370_code_80222D60 = 0xFFFF;
    M2C_FIELD(D_800BBD88, s32 **, 0) = D_304E6E0;
    M2C_FIELD(D_800BBD88, s32 **, 0x2C) = D_3053520;
    M2C_FIELD(D_800BBD88, s32 **, 0x58) = D_3057830;
    var_v1 = 0;
    var_v0 = 0 * 2;
    do {
        temp_v0 = (((var_v0 + var_v1) * 4) - var_v1) * 4;
        *(D_800BBD9C + temp_v0) = 0;
        *(D_800BBD9E + temp_v0) = 0;
        *(D_800BBDA0 + temp_v0) = 0;
        *(D_800BBD8C + temp_v0) = 0x1666;
        *(D_800BBD90 + temp_v0) = 0x1666;
        *(D_800BBD94 + temp_v0) = 0x1666;
        *(D_800BBDA4 + temp_v0) = 0x5A;
        *(D_800BBDA8 + temp_v0) = -0x12;
        *(D_800BBDAC + temp_v0) = 0;
        var_v1 += 1;
        var_v0 = var_v1 * 2;
    } while (var_v1 != 3);
    func_800E6C9C(5, 3, -0x12, 0x5A);
    func_800579AC(D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_800579AC(D_800BBB70, 1, 1, 1, -0x40, -0x20, 0x80, 0x30);
    func_802248D4_code_80222D60(D_800BBB90, D_800BD0A0, 3, 0, 0, 0xAA, -0x24, 0x20, 0x40, 0x18);
    func_802248D4_code_80222D60(D_800BBBC8, D_800BD0A0, 3, 0, 0, 0xAA, 0x24, 0x20, 0x40, 0x18);
    var_s0 = 0;
    do {
        func_802248D4_code_80222D60((var_s0 * 0x38) + D_800BBC00, D_800BD0A0, 3, 0, 0, 0xAA, -0x30, (s32) (s16) ((var_s0 * 0x14) - 0x20), 0xA0, 0x10);
        var_s0 += 1;
    } while (var_s0 < 7);
    M2C_FIELD(D_800BBE0E, s8 *, 0) = 0;
    M2C_FIELD(D_800BBE0E, s8 *, 1) = 0;
    M2C_FIELD(D_800BBE0E, s8 *, -2) = func_800E909C(0);
    M2C_FIELD(D_800BBE0E, s8 *, -1) = 0;
    func_800572EC(D_800BBE0E + 2, 2, 0x1E, 0, -0x140, 0, 1);
    func_800572EC(D_800BBE0E + 4, 0, 1, 0, 0, 0, 1);
    func_800572EC(D_800BBE0E + 3, 2, 0x1E, 0, -0x140, 0, 1);
    func_80031B14(9);
    func_80223D10_code_80222D60();
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 4) {
        var_a0 = func_800EA908(0x7C);
        var_a1 = 0x19;
    } else {
        var_a0 = func_800EA908(0x7E);
        var_a1 = 0x16;
    }
    func_800E6A18(var_a0, var_a1, 0);
}
