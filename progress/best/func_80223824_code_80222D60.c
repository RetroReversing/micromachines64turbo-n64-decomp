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

void func_80031B14();
void func_800579AC();
void func_800E6A18();
void func_800EA908();
void func_802248D4_code_80222D60();
s32 func_800572EC();
s32 func_800E6C9C();
extern void *D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB90[];
extern char D_800BBBC8[];
extern char D_800BBC00[];
extern char D_800BBD50[];
extern char D_800BD0A0[];
extern s32 D_80228360_code_80222D60;

void func_80223824_code_80222D60(void) {
    s32 unset_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s0;
    u8 temp_v1;

    D_80228360_code_80222D60 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_800579AC(D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130U, 0xCU);
    func_800579AC(D_800BBB70, 1, 1, 1, -0xA0, -0x20, 0x140U, 0x30U);
    func_802248D4_code_80222D60(D_800BBB90, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x20, 0x20, 0x38, 0x18);
    func_802248D4_code_80222D60(D_800BBBC8, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x20, 0x20, 0x38, 0x18);
    var_s0 = 0;
    var_a0 = 0 * 8;
    do {
        func_802248D4_code_80222D60(((var_a0 - var_s0) * 8) + D_800BBC00, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x50, (s32) (s16) ((var_s0 * 0x14) - 0x20), 0x80, 0x10);
        var_s0 += 1;
        var_a0 = var_s0 * 8;
    } while (var_s0 < 6);
    M2C_FIELD(D_800BBD50, s8 *, 0) = 0;
    M2C_FIELD(D_800BBD50, s8 *, 1) = 0;
    func_800572EC(D_800BBD50 + 3, 2, 0x1E, 0, 0x140, 0, 1);
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 1:
        func_800EA908(0x77);
        var_a0_2 = unset_v0;
        var_a1 = 0x12;
block_9:
        func_800E6A18(var_a0_2, var_a1, 0);
        break;
    case 0:
        func_800EA908(0x79);
        var_a0_2 = unset_v0;
        var_a1 = 0x11;
        goto block_9;
    case 2:
        func_800EA908(0x7A);
        var_a0_2 = unset_v0;
        var_a1 = 0x17;
        goto block_9;
    case 4:
        func_800EA908(0x7C);
        var_a0_2 = unset_v0;
        var_a1 = 0x19;
        goto block_9;
    case 6:
        func_800EA908(0x7E);
        var_a0_2 = unset_v0;
        var_a1 = 0x16;
        goto block_9;
    }
}
