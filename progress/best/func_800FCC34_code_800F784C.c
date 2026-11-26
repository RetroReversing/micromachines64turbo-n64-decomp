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

M2C_UNK func_80057B60(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_800591A0(s32, void *);                 /* extern */
void *func_800EA908(M2C_UNK);                       /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
M2C_UNK func_800F5750_code_800F4F08(s32 *, s32 *);  /* extern */
s32 func_800F5A64_code_800F4F08(M2C_UNK *);         /* extern */
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F7B2C_code_800F784C();              /* extern */
M2C_UNK func_800F7BAC_code_800F784C();              /* extern */
s32 func_800F844C_code_800F784C(M2C_UNK);           /* extern */
M2C_UNK func_800F87FC_code_800F784C(s32, s16);      /* extern */
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_8009329A;
extern void *D_80096A0C;
extern void *D_80108220;
extern u8 D_8010824C;

void func_800FCC34_code_800F784C(s32 arg0, s16 arg1) {
    s32 sp10;
    s32 sp14;
    M2C_UNK sp18;
    M2C_UNK var_a0;
    s32 temp_v1;
    u8 var_v1;
    s32 temp;

    var_v1 = 0;
    if ((D_80093297 != 0) || (D_80093296 != 0) || (D_8009329A != 0)) {
        var_v1 = 1;
    }
    D_8010824C = var_v1;
    func_800F5750_code_800F4F08(&sp10, &sp14);
    func_800F87FC_code_800F784C(arg0, arg1);
    func_800591A0(sp14, D_80108220 + 6);
    func_80057B60(func_800EA908(0x41), D_80108220 + 0x30C, 0);
    func_80057B60(D_80108220 + 6, D_80108220 + 0x40C, 0);
    func_800591A0(sp10, D_80108220 + 6);
    func_80057B60(func_800EA908(0x42), D_80108220 + 0x32C, 0);
    if ((sp10 >= sp14) || (func_800F557C_code_800F4F08() != 0)) {
        func_80057B60(D_80108220 + 6, D_80108220 + 0x42C, 0);
    }
    if (D_8010824C != 0) {
        var_a0 = 0x6C;
        if (func_800F557C_code_800F4F08() != 0) {
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 0;
            func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 1;
        }
    } else if ((sp10 < sp14) && (sp10 <= 0x7FFFFFFE)) {
        var_a0 = 6;
        if (func_800F557C_code_800F4F08() != 0) {
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 0;
            func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 1;
        }
    } else {
        func_80057B60(func_800EA908(7), D_80108220 + 0x18C, 0);
    }
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        (void)&temp_v1;
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (temp_v1 != 3) {
            temp = (s32) temp_v1;
            if (temp < 4) {
                if (temp_v1 != 2) {
                    return;
                }
                if (func_800F5A64_code_800F4F08(&sp18) & 0xFF) {
                    func_800F7B2C_code_800F784C();
                    return;
                }
                func_800F7BAC_code_800F784C();
            } else if (temp_v1 == 0xB) {
                goto block_22;
            }
        } else {
block_22:
            func_800F784C_code_800F784C(0xB, 1, 1);
        }
    }
}
