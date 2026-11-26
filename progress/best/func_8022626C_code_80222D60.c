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
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800579AC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800685E4(s32 *, s8);           /* extern */
M2C_UNK func_800E6A18(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_802248D4_code_80222D60(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802253FC_code_80222D60();              /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBB54;
extern M2C_UNK D_800BBB8C;
extern M2C_UNK D_800BBBC4;
extern M2C_UNK D_800BBBE4;
extern M2C_UNK D_800BBC04;
extern M2C_UNK D_800BBC24;
extern M2C_UNK D_800BBC44;
extern M2C_UNK D_800BBC64;
extern s32 D_800BBE00;
extern M2C_UNK D_800BBE04;
extern M2C_UNK D_800BD0A0;

void func_8022626C_code_80222D60(void) {
    s32 temp_a0;
    s8 var_a1;

    func_802253FC_code_80222D60();
    func_802248D4_code_80222D60(&D_800BBB8C, &D_800BD0A0, 3, 0, 0, 0, 0, 0x18, 0x50, 0x18);
    func_802248D4_code_80222D60(&D_800BBB54, &D_800BD0A0, 3, 0, 0, 0, 0, 0x38, 0x50, 0x18);
    func_800579AC(&D_800BBBC4, 1, 1, 1, -0xA0, -0x14, 0x140, 0x18);
    func_800579AC(&D_800BBBE4, 3, 1, 1, -0xA0, -0x28, 0x9C, 0x20);
    func_800579AC(&D_800BBC04, 1, 1, 1, -0xA0, -0x18, 0x9C, 0x20);
    func_800579AC(&D_800BBC24, 1, 1, 1, -0xA0, 8, 0x9C, 0x40);
    func_800579AC(&D_800BBC44, 3, 1, 1, -0xA0, 0x20, 0x9C, 0x40);
    func_800E6C9C(5, 3);
    func_800572EC((char *)&D_800BBE04 + 1, 0, 1, 0, 0, 0, 0);
    func_800572EC((char *)&D_800BBE04 + 3, 0, 1, 0, 0x3FFF, 0x3FFF, 1);
    func_80031B14(9);
    M2C_FIELD(&D_800BBC64, s8 *, 0) = 0;
    M2C_FIELD(&D_800BBC64, s16 *, 0x19A) = 0;
    M2C_FIELD(&D_800BBC64, s8 *, 0x1A8) = -1;
    M2C_FIELD(&D_800BBC64, s8 *, 0x1AA) = 1;
    M2C_FIELD(&D_800BBC64, s8 *, 0x1AB) = 0;
    temp_a0 = M2C_FIELD(D_80096A0C, s32 *, 0x70) & 0xFFFF0000;
    var_a1 = 0;
    if ((((temp_a0 == 0x08030000) | (temp_a0 == 0x03010000)) != 0) || (temp_a0 == 0x04010000)) {
        var_a1 = 1;
    }
    M2C_FIELD(((M2C_UNK *) ((u8 *) &D_800BBB8C + 0xD8)), s8 *, 0x1A9) = var_a1;
    D_800BBE00 = 0;
    func_800685E4(&D_800BBE00 - 0xC, var_a1);
    func_800E6A18(func_800EA908(0x76), -1, 0);
}
