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

void func_80031B14(s32); /* matched callee */
void func_800579AC(void *, s8, s8, s8, s32, s32, u16, u16); /* matched callee */
void func_800E6A18(s32, s32, s32); /* matched callee */
void func_800EA908(s16); /* matched callee */
void func_802248D4_code_80222D60(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s8 func_800E8F1C(void *);                           /* extern */
extern void *D_80096A0C;
extern s16 D_80096B10;
extern M2C_UNK D_800BBB70;
extern M2C_UNK D_800BBB90;
extern u8 D_800BBC70[];
extern M2C_UNK D_800BBDF8;
extern M2C_UNK D_800BBE34;
extern M2C_UNK D_800BD0A0;
extern s32 D_80228350_code_80222D60;

void func_802231C8_code_80222D60(void) {
    s32 unset_v0;
    s32 temp_s0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s1;
    u8 temp_v1;

    D_80228350_code_80222D60 = 0xFFFF;
    func_800E6C9C(5, 3);
    var_s1 = 0;
    do {
        temp_s0 = var_s1 * 0x14;
        func_802248D4_code_80222D60((var_s1 * 0x38) + D_800BBC70, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x50, (s32) (s16) (temp_s0 - 0x20), 0x62, 0x10);
        func_800579AC((var_s1 << 5) + &D_800BBB90, 3, 0, 1, -0x60, (s32) (s16) (temp_s0 - 0x30), 0x80U, 0xCU);
        var_s1 += 1;
    } while (var_s1 < 7);
    func_800579AC(&D_800BBB70, 3, 2, 0, -0xA0, -0x46, 0x130U, 0xCU);
    func_802248D4_code_80222D60(&D_800BBDF8, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x74, 0x58, 0x38, 0x18);
    M2C_FIELD(&D_800BBE34, s8 *, 0) = func_800E8F1C((M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510) + 0xA8 + D_80096A0C);
    M2C_FIELD(D_80096A0C, s8 *, 0x2950) = 0;
    M2C_FIELD(&D_800BBE34, s8 *, -4) = 0;
    func_800572EC(&D_800BBE34 - 2, 2, 0xF, 0, 0x140, 0, 1);
    func_800572EC(&D_800BBE34 - 3, 2, 0xF, 0, 0x140, 0, 1);
    func_80031B14(9);
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    if (temp_v1 != 1) {
        if ((s32) temp_v1 >= 2) {
            if (temp_v1 != 2) {
                return;
            }
            func_800EA908(0x7A);
            var_a0 = unset_v0;
            var_a1 = 0x17;
            goto block_13;
        }
        if (temp_v1 != 0) {
            return;
        }
        func_800EA908(0x79);
        var_a0 = unset_v0;
        var_a1 = 0x11;
        goto block_13;
    }
    func_800EA908(0x77);
    var_a0 = unset_v0;
    var_a1 = 0x12;
block_13:
    func_800E6A18(var_a0, var_a1, 0);
}
