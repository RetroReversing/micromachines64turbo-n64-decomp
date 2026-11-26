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
M2C_UNK func_800572EC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800579AC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_8006862C(M2C_UNK);                         /* extern */
M2C_UNK func_800E6A18(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800EA908(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_802248D4_code_80222D60(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBB50;
extern M2C_UNK D_800BBB70;
extern M2C_UNK D_800BBBA8;
extern M2C_UNK D_800BBBE0;
extern u8 D_800BBC1A;
extern M2C_UNK D_800BBC1B;
extern M2C_UNK D_800BBC1C;
extern M2C_UNK D_800BBC1D;
extern M2C_UNK D_800BBC1E;
extern M2C_UNK D_800BBC1F;
extern M2C_UNK D_800BBC24;
extern u8 D_800BBC28;
extern M2C_UNK D_800BBC29;
extern s8 D_800BBC2A;
extern M2C_UNK D_800BD0A0;
extern s32 D_80247B50;

void func_8023B564(void) {
    M2C_UNK var_a1_2;
    s32 temp_a0;
    s32 temp_s3;
    s32 var_a0_2;
    s32 var_s0;
    char var_v0_2;
    s8 var_a0;
    s8 var_a1;
    s8 var_v0;
    s8 var_v1_2;
    u8 var_v1;
    void *temp_a2;

    temp_s3 = func_8006862C(0);
    D_80247B50 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_800579AC(&D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_802248D4_code_80222D60(&D_800BBB70, &D_800BD0A0, 3, 0, 0, 0xAA, 0x4A, 0x5D, 0x18, 0x18);
    func_802248D4_code_80222D60(&D_800BBBA8, &D_800BD0A0, 3, 0, 0, 0xAA, 0x6A, 0x58, 0x14, 0x14);
    func_802248D4_code_80222D60(&D_800BBBE0, &D_800BD0A0, 3, 0, 0, 0xAA, 0x81, 0x5D, 0x18, 0x18);
    do { do { do { do { temp_a2 = (char *)&D_800BBC24 + 3; } while (0); } while (0); } while (0); } while (0);
    M2C_FIELD(&D_800BBC24, s8 *, 3) = (s8) ((M2C_FIELD(D_80096A0C, s32 *, 0x70) & 0xFFFF0000) == 0x07030000);
    M2C_FIELD(temp_a2, u8 *, 4) = (u8) ((M2C_FIELD(D_80096A0C, s32 *, 0x70) & 0xFFFF0000) == 0x09030000);
    M2C_FIELD(temp_a2, s8 *, 5) = (s8) ((M2C_FIELD(D_80096A0C, s32 *, 0x70) & 0xFFFF0000) == 0x08030000);
    do { var_a0 = 0; } while (0);
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) || (M2C_FIELD(temp_a2, u8 *, 4) != 0)) {
        do { var_a0 = 1; } while (0);
    }
    M2C_FIELD(temp_a2, s8 *, 1) = var_a0;
    temp_a0 = M2C_FIELD(D_80096A0C, s32 *, 0x70) & 0xFFFF0000;
    var_a1 = 0;
    if ((((temp_a0 == 0x08030000) | (temp_a0 == 0x03010000)) != 0) || (temp_a0 == 0x04010000)) {
        var_a1 = 1;
    }
    D_800BBC2A = var_a1;
    M2C_FIELD(&D_800BBC29, s8 *, 0) = (s8) (M2C_FIELD(&D_800BBC29, u8 *, 1) == 0);
    M2C_FIELD(&D_800BBC29, s8 *, -0x11) = 0;
    if ((M2C_FIELD(&D_800BBC29, u8 *, -1) != 0) || (var_v0 = 2, (M2C_FIELD(&D_800BBC29, u8 *, 3) != 0))) {
        var_v0 = 4;
    }
    *(&D_800BBC29 - 0xF) = var_v0;
    var_v1 = 8;
    if (M2C_FIELD(&D_800BBC1B, u8 *, 0xC) != 0) {
        var_v1 = 4;
    }
    M2C_FIELD(&D_800BBC1B, u8 *, 0) = var_v1;
    var_v1_2 = 1;
    if (M2C_FIELD(&D_800BBC1C, u8 *, 0xC) != 0) {
        var_v1_2 = 2;
    }
    M2C_FIELD(&D_800BBC1C, s8 *, 0) = var_v1_2;
    func_800572EC(&D_800BBC1D, 2, 0xF, 0, 0x140, 0, 1);
    func_800572EC(&D_800BBC1E, 2, 0xF, 0, 0x140, 0, 1);
    var_s0 = 0;
    do {
        func_800572EC(var_s0 + &D_800BBC1F, 0, 1, 0, 0x140, 0x140, 0);
        var_s0 += 1;
    } while (var_s0 < 8);
    func_80031B14(0xA);
    if (D_800BBC28 != 0) {
        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x6E) & 0xFE);
    }
    if ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) < (u8) D_800BBC1A) {
        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = (u8) D_800BBC1A;
    }
    if ((u8) M2C_FIELD(&D_800BBC1B, u8 *, 0) < (u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E)) {
        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = (u8) M2C_FIELD(&D_800BBC1B, u8 *, 0);
    }
    if (temp_s3 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E)) {
        var_v0_2 = temp_s3;
        if (temp_s3 < (s32) D_800BBC1A) {
            var_v0_2 = (s32) D_800BBC1A;
        }
        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = (u8) var_v0_2;
    }
    if ((u8) M2C_FIELD(D_80096A0C, s32 *, 0x70) == 3) {
        var_a0_2 = func_800EA908(0x7B, &D_800BBC1B);
        var_a1_2 = 0x18;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else if ((u8) M2C_FIELD(D_80096A0C, s32 *, 0x70) == 4) {
        var_a0_2 = func_800EA908(0x7C, &D_800BBC1B);
        var_a1_2 = 0x19;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) {
        var_a0_2 = func_800EA908(0x74, &D_800BBC1B);
        var_a1_2 = 0x20;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 1) {
        var_a0_2 = func_800EA908(0x73, &D_800BBC1B);
        var_a1_2 = 0x21;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else if ((u8) M2C_FIELD(D_80096A0C, s32 *, 0x70) == 7) {
        var_a0_2 = func_800EA908(0x7F, &D_800BBC1B);
        var_a1_2 = 0x13;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else if ((u8) M2C_FIELD(D_80096A0C, s32 *, 0x70) == 9) {
        var_a0_2 = func_800EA908(0x81, &D_800BBC1B);
        var_a1_2 = 0x1A;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    } else {
        var_a0_2 = func_800EA908(0x80, &D_800BBC1B);
        var_a1_2 = 0x14;
      func_800E6A18(var_a0_2, var_a1_2, 0);
    }
}
