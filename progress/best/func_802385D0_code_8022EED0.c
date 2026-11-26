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

s32 func_80031B14();
s32 func_800572EC();
s32 func_800579AC();
s32 func_800E6A18();
s32 func_800E6C9C();
s32 func_802248D4_code_80222D60();
extern void *volatile D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern s8 D_800BBBA8;
extern char D_800BD0A0[];
extern char D_8022E5B4[];
extern s32 D_80247A30;

void func_802385D0_code_8022EED0(void) {
    s32 var_s1;
    u8 temp_v0;
    u8 temp_v1;

    D_80247A30 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_800579AC(D_800BBB50, 1, 1, 1, -0xA0, -0x24, 0x140, 0x40);
    func_802248D4_code_80222D60(D_800BBB70, D_800BD0A0, 3, 0, 0, 0xAA, 0, 0x50, 0x1A, 0x18);
    func_800572EC((0) + 1, 2, 0xF, 0, 0x140, 0, 1);
    func_80031B14(9);
    temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v0) {                              /* switch 1 */
        var_s1 = 0x15;
        break;
        var_s1 = 0x16;
        break;
        var_s1 = 0x13;
        break;
        var_s1 = 0x14;
        break;
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
        switch (temp_v1) {                          /* switch 2; irregular */
            var_s1 = 0x1A;
            break;
            var_s1 = 0x1C;
            break;
            var_s1 = 0x1B;
            break;
        }
        break;
        var_s1 = 0x11;
        break;
    }
    func_800E6A18(D_8022E5B4, var_s1, 0);
}
