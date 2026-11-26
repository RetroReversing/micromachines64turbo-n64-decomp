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

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
u8 func_800572EC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800579AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E6A18(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_802248D4_code_80222D60(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80230080_code_8022EED0(M2C_UNK, M2C_UNK); /* extern */

int func_802424D8(u8 arg0, s32 arg1) {
    int sp2F;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v1;
    s8 temp_fp;
    int var_v0;

    sp2F = arg0;
    *(s32 *)0x80247DC4 = 0xFFFF;
    *(s16 *)0x80247DC8 = 0;
    var_v0 = -0x64U;
    if (arg1 & 0x80) {
        temp_fp = M2C_FIELD(*(void **)0x80096A0C, u8 *, 0x84) - 1;
        func_800579AC(0x8025C140, 3, 1, 1, -0x64, -0x28, 0xC8, 0x64);
        func_800579AC(0x800BBE10, 1, 1, 1, -0xA0, -0x70, 0x140, 0x20);
        func_800579AC(0x800BBE30, 1, 1, 0, -0x8C, -0x34, 0xC0, 0x88);
        func_800579AC(0x800BBE50, 3, 1, 1, -0x8C, -0x41, 0xC0, 0xC);
        func_800579AC(0x800BC1F0, 3, 1, 1, 0x44, -0x41, 0x50, 0xC);
        func_800579AC(0x800BC3D0, 3, 1, 1, 0x44, 8, 0x50, 0xC);
        func_802248D4_code_80222D60(0x800BC428, 0x800BBB51, 3, 0, 0, 0xAA, -0x89, 0x60, 0x18, 0x10);
        func_802248D4_code_80222D60(0x800BC460, 0x800BBB51, 3, 0, 0, 0xAA, -0x2C, 0x5F, 0x8C, 0x10);
        func_802248D4_code_80222D60(0x800BC498, 0x800BBB51, 3, 0, 0, 0xAA, 0x28, 0x60, 0x18, 0x10);
        func_802248D4_code_80222D60(0x800BC3F0, 0x800BD0A0, 3, 0, 0, 0xAA, 0x68, 0x43, 0x4B, 0x20);
        func_802248D4_code_80222D60(0x800BC508, 0x800BBB51, 3, 0, 0, 0xAA, 0x68, 0x5F, 0x4B, 0x10);
        func_802248D4_code_80222D60(0x800BC540, 0x800BD0A0, 3, 0, 0, 0xAA, -0x65, 0x5E, 0x2A, 0x18);
        func_802248D4_code_80222D60(0x800BC578, 0x800BD0A0, 3, 0, 0, 0xAA, -0x28, 0x5E, 0x2A, 0x18);
        func_802248D4_code_80222D60(0x800BC5B0, 0x800BD0A0, 3, 0, 0, 0xAA, 0x15, 0x5E, 0x2A, 0x18);
        func_802248D4_code_80222D60(0x800BC5EC, 0x800BD0A0, 3, 0, 0, 0xAA, -0x46, 0x5E, 0x36, 0x18);
        func_802248D4_code_80222D60(0x800BC624, 0x800BD0A0, 3, 0, 0, 0xAA, -0xA, 0x5E, 0x36, 0x18);
        func_802248D4_code_80222D60(0x800BC65C, 0x800BD0A0, 3, 0, 0, 0xAA, -0x46, 0x5E, 0x3C, 0x18);
        func_802248D4_code_80222D60(0x800BC694, 0x800BD0A0, 3, 0, 0, 0xAA, 0xA, 0x5E, 0x3C, 0x18);
        *(s8 *)0x800BC40C = 0;
        do { temp_s0 = 0 * 0x38; } while (0);
        (void)&temp_a0;
        temp_a0 = (s32) ((u32) (0 << 0x18) >> 0x1F) >> 1;
        func_802248D4_code_80222D60(temp_s0 + 0x800BBE70, 0x800BBB50, 3, 0, 0, 0xAA, (s32) (s16) (((s8) (0 - (temp_a0 * 2)) * 0x61) - 0x5C), (temp_a0 * 0x11) - 0x2C, 0x60, 0x10);
        do { do { do { M2C_FIELD((temp_s0 + 0x800C0000), s8 *, -0x4174) = 0; } while (0); } while (0); } while (0);
        do { var_v0 = 1 < 0x10; } while (0);
        if (var_v0 == 0) {
            func_802248D4_code_80222D60((0 * 0x38) + 0x800BC210, 0x800BBB51, 3, 0, 0, 0xAA, 0x6C, (0 * 0x10) - 0x2C, 0x50, 0x10);
            var_v0 = 1 < 8;
            if (var_v0 == 0) {
                temp_v1 = 0 * 0x3C * 4;
                M2C_FIELD((temp_v1 + 0x800C0000), s8 *, -0x37FC) = 0x10;
                M2C_FIELD((temp_v1 + 0x800C0000), s8 *, -0x37FB) = 0;
                M2C_FIELD((temp_v1 + 0x800C0000), s8 *, -0x37F9) = 3;
                var_v0 = 1 << 0x18;
                if (1 >= 4) {
                    *(s8 *)0x80096B18 = 1;
                    func_80230080_code_8022EED0(3, 0x10);
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 0) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 1) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 2) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 3) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s16 *, 8) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s16 *, 0xA) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 0xC) = 0;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 0xE) = temp_fp;
                    M2C_FIELD((void *)0x800BCFA8, u8 *, 0xD) = sp2F;
                    M2C_FIELD((void *)0x800BCFA8, s8 *, 0xF6) = 0;
                    var_v0 = M2C_FIELD((void *)0x800BCFA8, u8 *, 0xD);
                    if (var_v0 != 0) {
                        func_800E6A18(func_800EA908(0xA8), 0x26, 0);
                        var_v0 = 0x7F;
                        if (sp2F == 0) {
                            return func_800572EC(0x800BCFAE, 0, 1, 0, 0x7F, 0x7F, 1);
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}
