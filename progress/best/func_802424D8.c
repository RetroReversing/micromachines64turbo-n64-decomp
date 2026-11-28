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

void func_800579AC(void *, s8, s8, s8, s32, s32, u16, u16); /* matched callee */
void func_800E6A18(s32, s32, s32); /* matched callee */
void func_800EA908(s16); /* matched callee */
void func_802248D4_code_80222D60(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32); /* matched callee */
void func_80230080_code_8022EED0(void); /* matched callee */
M2C_UNK func_800572EC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern void *D_80096A0C;
extern s8 D_80096B18;
extern M2C_UNK D_800BBE10;
extern M2C_UNK D_800BBE30;
extern M2C_UNK D_800BBE50;
extern M2C_UNK D_800BBE70;
extern M2C_UNK D_800BBE8C;
extern M2C_UNK D_800BC1F0;
extern M2C_UNK D_800BC210;
extern M2C_UNK D_800BC3D0;
extern M2C_UNK D_800BC3F0;
extern s8 D_800BC40C;
extern M2C_UNK D_800BC428;
extern M2C_UNK D_800BC460;
extern M2C_UNK D_800BC498;
extern M2C_UNK D_800BC508;
extern M2C_UNK D_800BC540;
extern M2C_UNK D_800BC578;
extern M2C_UNK D_800BC5B0;
extern M2C_UNK D_800BC5EC;
extern M2C_UNK D_800BC624;
extern M2C_UNK D_800BC65C;
extern M2C_UNK D_800BC694;
extern M2C_UNK D_800BC804;
extern M2C_UNK D_800BC805;
extern M2C_UNK D_800BC807;
extern M2C_UNK D_800BCFA8;
extern M2C_UNK D_800BCFAE;
extern M2C_UNK D_800BD0A0;
extern s32 D_80247DC4;
extern s16 D_80247DC8;
extern M2C_UNK D_8025C140;

void func_802424D8(u8 arg0, s8 arg1) {
    s32 unset_v0;
    u8 sp2F;
    s16 var_a0_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v0_3;
    s8 var_fp;
    s8 var_s1;
    s8 var_s1_2;
    s8 var_s1_3;

    var_fp = arg1;
    sp2F = arg0;
    D_80247DC4 = 0xFFFF;
    D_80247DC8 = 0;
    if (var_fp & 0x80) {
        var_fp = M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1;
    }
    func_800579AC(&D_8025C140, 3, 1, 1, -0x64, -0x28, 0xC8U, 0x64U);
    func_800579AC(&D_800BBE10, 1, 1, 1, -0xA0, -0x70, 0x140U, 0x20U);
    func_800579AC(&D_800BBE30, 1, 1, 0, -0x8C, -0x34, 0xC0U, 0x88U);
    func_800579AC(&D_800BBE50, 3, 1, 1, -0x8C, -0x41, 0xC0U, 0xCU);
    func_800579AC(&D_800BC1F0, 3, 1, 1, 0x44, -0x41, 0x50U, 0xCU);
    func_800579AC(&D_800BC3D0, 3, 1, 1, 0x44, 8, 0x50U, 0xCU);
    func_802248D4_code_80222D60(&D_800BC428, (s32) (&D_800BC428 - 0x8D7), 3, 0, 0U, 0xAAU, -0x89, 0x60, 0x18, 0x10);
    func_802248D4_code_80222D60(&D_800BC460, (s32) (&D_800BC460 - 0x90F), 3, 0, 0U, 0xAAU, -0x2C, 0x5F, 0x8C, 0x10);
    func_802248D4_code_80222D60(&D_800BC498, (s32) (&D_800BC498 - 0x947), 3, 0, 0U, 0xAAU, 0x28, 0x60, 0x18, 0x10);
    func_802248D4_code_80222D60(&D_800BC3F0, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x68, 0x43, 0x4B, 0x20);
    func_802248D4_code_80222D60(&D_800BC508, (s32) (&D_800BC508 - 0x9B7), 3, 0, 0U, 0xAAU, 0x68, 0x5F, 0x4B, 0x10);
    func_802248D4_code_80222D60(&D_800BC540, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x65, 0x5E, 0x2A, 0x18);
    func_802248D4_code_80222D60(&D_800BC578, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x28, 0x5E, 0x2A, 0x18);
    func_802248D4_code_80222D60(&D_800BC5B0, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x15, 0x5E, 0x2A, 0x18);
    func_802248D4_code_80222D60(&D_800BC5EC, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x46, 0x5E, 0x36, 0x18);
    func_802248D4_code_80222D60(&D_800BC624, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0xA, 0x5E, 0x36, 0x18);
    func_802248D4_code_80222D60(&D_800BC65C, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x46, 0x5E, 0x3C, 0x18);
    func_802248D4_code_80222D60(&D_800BC694, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0xA, 0x5E, 0x3C, 0x18);
    D_800BC40C = 0;
    var_s1 = 0;
    var_a0 = 0 << 0x18;
    do {
        temp_v1 = var_a0 >> 0x18;
        temp_s0 = temp_v1 * 0x38;
        temp_a0 = (s32) (temp_v1 + ((u32) var_a0 >> 0x1F)) >> 1;
        func_802248D4_code_80222D60(temp_s0 + &D_800BBE70, (s32) (&D_800BBE70 - 0x320), 3, 0, 0U, 0xAAU, (s32) (s16) (((s8) (temp_v1 - (temp_a0 * 2)) * 0x61) - 0x5C), (temp_a0 * 0x11) - 0x2C, 0x60, 0x10);
        *(&D_800BBE8C + temp_s0) = 0;
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
        var_a0 = var_s1 << 0x18;
    } while (temp_v0 < 0x10);
    var_s1_2 = 0;
    var_v1 = 0 << 0x18;
    do {
        temp_v1_2 = var_v1 >> 0x18;
        func_802248D4_code_80222D60((temp_v1_2 * 0x38) + &D_800BC210, (s32) (&D_800BC210 - 0x6BF), 3, 0, 0U, 0xAAU, 0x6C, (temp_v1_2 * 0x11) - 0x2C, 0x50, 0x10);
        temp_v0_2 = var_s1_2 + 1;
        var_s1_2 = temp_v0_2;
        var_v1 = var_s1_2 << 0x18;
    } while (temp_v0_2 < 8);
    var_s1_3 = 0;
    var_v0 = 0 << 0x18;
    do {
        temp_v1_3 = (var_v0 >> 0x18) * 0x134;
        *(&D_800BC804 + temp_v1_3) = 0x10;
        *(&D_800BC805 + temp_v1_3) = 0;
        *(&D_800BC807 + temp_v1_3) = 3;
        temp_v0_3 = var_s1_3 + 1;
        var_s1_3 = temp_v0_3;
        var_v0 = var_s1_3 << 0x18;
    } while (temp_v0_3 < 4);
    D_80096B18 = 1;
    func_80230080_code_8022EED0();
    M2C_FIELD(&D_800BCFA8, s8 *, 0) = 0;
    M2C_FIELD(&D_800BCFA8, s8 *, 1) = 0;
    M2C_FIELD(&D_800BCFA8, s8 *, 2) = 0;
    M2C_FIELD(&D_800BCFA8, s8 *, 3) = 0;
    M2C_FIELD(&D_800BCFA8, s16 *, 8) = 0;
    M2C_FIELD(&D_800BCFA8, s16 *, 0xA) = 0;
    M2C_FIELD(&D_800BCFA8, s8 *, 0xC) = 0;
    M2C_FIELD(&D_800BCFA8, s8 *, 0xE) = var_fp;
    M2C_FIELD(&D_800BCFA8, u8 *, 0xD) = sp2F;
    M2C_FIELD(&D_800BCFA8, s8 *, 0xF6) = 0;
    var_a0_2 = 0xA9;
    if (M2C_FIELD(&D_800BCFA8, u8 *, 0xD) != 0) {
        var_a0_2 = 0xA8;
    }
    func_800EA908(var_a0_2);
    func_800E6A18(unset_v0, 0x26, 0);
    if (sp2F == 0) {
        func_800572EC(&D_800BCFAE, 0, 1, 0, 0x7F, 0x7F, 1);
    }
}
