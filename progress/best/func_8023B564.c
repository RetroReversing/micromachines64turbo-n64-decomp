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
s32 func_800572EC(s32 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_8006862C(s32);                         /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
extern void *D_80096A0C;
extern s32 D_800BBB50;
extern s32 D_800BBB70;
extern s32 D_800BBBA8;
extern s32 D_800BBBE0;
extern u8 D_800BAC1A[];
extern u8 D_800BBC1A[];
extern s32 D_800BBC1B;
extern s32 D_800BBC1C;
extern s32 D_800BBC1D;
extern s32 D_800BBC1E;
extern s32 D_800BBC1F;
extern u8 D_800BBC28;
extern s32 D_800BBC29;
extern s8 D_800BBC2A;
extern s32 D_800BD0A0;
extern s32 D_80247B50;

typedef struct {
    s8 m0;
    s8 m1;
    char pad2[0x2];
    u8 m4;
    s8 m5;
} OffsetRow;
typedef struct {
    char pad[0x3];
    OffsetRow rows[1];
} OffsetRowTable;
extern OffsetRowTable D_800BBC24;

void func_8023B564(void) {
    
    s32 temp_a0;
    s32 temp_s3;
    s32 var_a0_2;
    s32 var_a1_2;
    s32 var_s0;
    u8 var_v0_2;
    s8 var_a0;
    s8 var_a1;
    s8 var_v0;
    s8 var_v1_2;
    u8 var_v1;

    do { do { do { temp_s3 = func_8006862C(0); } while (0); } while (0); } while (0);
    D_80247B50 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_800579AC(&D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130U, 0xCU);
    func_802248D4_code_80222D60(&D_800BBB70, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x4A, 0x5D, 0x18, 0x18);
    func_802248D4_code_80222D60(&D_800BBBA8, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x6A, 0x58, 0x14, 0x14);
    func_802248D4_code_80222D60(&D_800BBBE0, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x81, 0x5D, 0x18, 0x18);
    D_800BBC24.rows[0].m0 = (s8) (((*(s32 *)((s8 *)D_80096A0C + 0x70)) & 0xFFFF0000) == 0x07030000);
    D_800BBC24.rows[0].m4 = (u8) (((*(s32 *)((s8 *)D_80096A0C + 0x70)) & 0xFFFF0000) == 0x09030000);
    D_800BBC24.rows[0].m5 = (s8) (((*(s32 *)((s8 *)D_80096A0C + 0x70)) & 0xFFFF0000) == 0x08030000);
    var_a0 = 0;
    if (((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2) || (D_800BBC24.rows[0].m4 != 0)) {
        var_a0 = 1;
    }
    D_800BBC24.rows[0].m1 = var_a0;
    temp_a0 = (*(s32 *)((s8 *)D_80096A0C + 0x70)) & 0xFFFF0000;
    var_a1 = 0;
    if ((((temp_a0 == 0x08030000) | (temp_a0 == 0x03010000)) != 0) || (temp_a0 == 0x04010000)) {
        var_a1 = 1;
    }
    D_800BBC2A = var_a1;
    (*(s8 *)((s8 *)&D_800BBC29 + 0)) = (s8) ((*(u8 *)((s8 *)&D_800BBC29 + 1)) == 0);
    (*(s8 *)((s8 *)&D_800BBC29 + (-0x11))) = 0;
    if (((*(u8 *)((s8 *)&D_800BBC29 + (-1))) != 0) || (var_v0 = 2, ((*(u8 *)((s8 *)&D_800BBC29 + 3)) != 0))) {
        var_v0 = 4;
    }
    *(&D_800BBC29 - 0xF) = var_v0;
    var_v1 = 8;
    if ((*(u8 *)((s8 *)&D_800BBC1B + 0xC)) != 0) {
        var_v1 = 4;
    }
    (*(u8 *)((s8 *)&D_800BBC1B + 0)) = var_v1;
    var_v1_2 = 1;
    if ((*(u8 *)((s8 *)&D_800BBC1C + 0xC)) != 0) {
        var_v1_2 = 2;
    }
    (*(s8 *)((s8 *)&D_800BBC1C + 0)) = var_v1_2;
    func_800572EC(&D_800BBC1D, 2, 0xF, 0, 0x140, 0, 1);
    func_800572EC(&D_800BBC1E, 2, 0xF, 0, 0x140, 0, 1);
    var_s0 = 0;
    do {
        func_800572EC(var_s0 + (u8 *)&D_800BBC1F, 0, 1, 0, 0x140, 0x140, 0);
        var_s0 += 1;
    } while (var_s0 < 8);
    func_80031B14(0xA);
    if (D_800BBC28 != 0) {
        (*(u8 *)((s8 *)D_80096A0C + 0x6E)) = (u8) ((*(u8 *)((s8 *)D_80096A0C + 0x6E)) & 0xFE);
    }
    if ((u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) < (u8) *(u8 *) D_800BBC1A) {
        (*(u8 *)((s8 *)D_80096A0C + 0x6E)) = (u8) *(u8 *) D_800BBC1A;
    }
    if ((u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) > (u8) (*(u8 *)((s8 *)&D_800BBC1B + 0))) {
        (*(u8 *)((s8 *)D_80096A0C + 0x6E)) = (u8) (*(u8 *)((s8 *)&D_800BBC1B + 0));
    }
    if (temp_s3 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x6E))) {
        var_v0_2 = temp_s3;
        if (temp_s3 < (s32) *(u8 *) D_800BBC1A) {
            var_v0_2 = (s32) *(u8 *) (D_800BAC1A + 0x1000);
        }
        (*(u8 *)((s8 *)D_80096A0C + 0x6E)) = var_v0_2;
    }
    if ((u8) (*(s32 *)((s8 *)D_80096A0C + 0x70)) == 3) {
        func_800EA908(0x7B);
        var_a0_2 = var_s0;
        var_a1_2 = 0x18;
    } else if ((u8) (*(s32 *)((s8 *)D_80096A0C + 0x70)) == 4) {
        func_800EA908(0x7C);
        var_a0_2 = var_s0;
        var_a1_2 = 0x19;
    } else if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2) {
        func_800EA908(0x74);
        var_a0_2 = var_s0;
        var_a1_2 = 0x20;
    } else if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 1) {
        func_800EA908(0x73);
        var_a0_2 = var_s0;
        var_a1_2 = 0x21;
    } else if ((u8) (*(s32 *)((s8 *)D_80096A0C + 0x70)) == 7) {
        func_800EA908(0x7F);
        var_a0_2 = var_s0;
        var_a1_2 = 0x13;
    } else if ((u8) (*(s32 *)((s8 *)D_80096A0C + 0x70)) == 9) {
        func_800EA908(0x81);
        var_a0_2 = var_s0;
        var_a1_2 = 0x1A;
    } else {
        func_800EA908(0x80);
        var_a0_2 = var_s0;
        var_a1_2 = 0x14;
    }
    func_800E6A18(var_a0_2, var_a1_2, 0);
}
