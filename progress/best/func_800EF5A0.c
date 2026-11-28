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

s32 func_800570B8(s32); /* matched callee */
void func_800578C4(void *, s16, s16); /* matched callee */
void * func_800588E4(s32); /* matched callee */
void func_800EA908(s16); /* matched callee */
s32 func_800F557C_code_800F4F08(void); /* matched callee */
s16 func_80057108(u8);                              /* extern */
M2C_UNK func_80057B60(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_800591A0(s32, void *);                 /* extern */
M2C_UNK func_800EFB58(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern M2C_UNK D_800CE0E0;
extern s16 D_80107EA8;
extern M2C_UNK D_80108158;
extern void *D_80108220;
extern void *D_80125F80;
extern M2C_UNK D_E008AD0;

void func_800EF5A0(s32 arg1, s32 *arg2) {
    s32 unset_v0;
    M2C_UNK sp10;
    u16 sp12;
    M2C_UNK sp14;
    M2C_UNK *sp18;
    s32 sp1C[3];
    M2C_UNK sp2C;
    M2C_UNK sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s16 temp_s3;
    s16 temp_v0;
    s32 var_s0;
    s32 var_v0;
    u8 temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0;

    temp_s3 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x88C));
    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 4));
    var_s0 = 1;
    if (M2C_FIELD(&D_80108158, s16 *, 0) < 0xA0) {
        var_s0 = (func_800570B8((s32) M2C_FIELD(D_80108220, u8 *, 0x28C)) & 0xFF) != 0;
    }
    func_800591A0(*arg2, D_80108220 + 0x6A);
    if (*arg2 == 0x7FFFFFFF) {
        if ((func_800F557C_code_800F4F08() != 0) && !(var_s0 & 0xFF)) {
            if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0) {
                M2C_FIELD(D_80108220, s8 *, 0x2AF) = 0;
            }
            func_800EA908(0x6E);
            func_80057B60(unset_v0, D_80108220 + 0x290, 0);
            if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0) {
                M2C_FIELD(D_80108220, s8 *, 0x2AF) = 1;
            }
        }
    } else {
        if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 0) {
            temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            if (temp_v1 != 2) {
                if (temp_v1 == 0xB) {
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                        var_a0 = (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A24;
                    } else {
                        var_a0 = (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A34;
                    }
                } else if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                    var_a0 = (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A04;
                } else {
                    var_a0 = (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A14;
                }
            } else {
                func_800EA908(0x41);
                var_a0 = unset_v0;
            }
        } else {
            var_a0 = D_80125F80;
        }
        if (!(var_s0 & 0xFF)) {
            func_80057B60(var_a0, D_80108220 + 0x290, 0);
        }
        var_v0 = var_s0 & 0xFF;
        if (((M2C_FIELD(D_80096A0C, u8 *, 0x296D) == 0) || (var_v0 = var_s0 & 0xFF, ((*arg2 < arg1) != 0)) || (var_v0 = var_s0 & 0xFF, (func_800F557C_code_800F4F08() != 0))) && (var_v0 == 0)) {
            func_80057B60(D_80108220 + 0x6A, D_80108220 + 0x2B0, 0);
        }
    }
    func_800578C4(D_80108220 + 0x2F0, (s16) (temp_s3 * -1), 0);
    func_800578C4(D_80108220 + 0x2D0, 0, temp_s3);
    if ((M2C_FIELD(D_80096A0C, s32 *, 0x296C) & 0xFFFF0000) && (M2C_FIELD(D_80096A0C, u8 *, 0x296D) != 0)) {
        if ((*arg2 >= arg1) & (arg1 <= 0x7FFFFFFE)) {
            if (func_800F557C_code_800F4F08() != 0) {
                M2C_FIELD(D_80108220, s8 *, 0x2EF) = 0;
                func_800EA908(6);
                func_80057B60(unset_v0, D_80108220 + 0x2D0, 0);
                M2C_FIELD(D_80108220, s8 *, 0x2EF) = 1;
            }
            D_80125F80 = func_800588E4(0);
            *arg2 = arg1;
        } else {
            func_800EA908(7);
            func_80057B60(unset_v0, D_80108220 + 0x2D0, 0);
            if (func_800F557C_code_800F4F08() != 0) {
                func_800591A0(arg1, D_80108220 + 0x6A);
                func_80057B60(D_80108220 + 0x6A, D_80108220 + 0x2F0, 1);
            }
        }
    }
    sp12 += func_80057108(M2C_FIELD(D_80108220, u8 *, 0x28D));
    temp_v0 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x28C)) + 0x39;
    M2C_FIELD(&D_80108158, s16 *, 0) = temp_v0;
    sp34 = (s32) temp_v0;
    sp38 = (s32) M2C_FIELD(&D_80108158, s16 *, 2);
    sp3C = (s32) M2C_FIELD(&D_80108158, s16 *, 4);
    sp2C = M2C_UNALIGNED32(sp10);
    sp30 = M2C_UNALIGNED32(sp14);
    sp1C[0] = 0x1999;
    sp1C[1] = 0x1999;
    sp1C[2] = 0x1999;
    sp18 = &D_E008AD0;
    temp_v1_2 = D_800AD1E4;
    D_800AD1E4 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = D_800AD1E4;
    D_800AD1E4 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = D_800AD1E4;
    D_800AD1E4 = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001001;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    temp_v1_5 = D_800AD1E4;
    D_800AD1E4 = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v1_6 = D_800AD1E4;
    D_800AD1E4 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA001102;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = D_800AD1E4;
    D_800AD1E4 = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x80000;
    temp_v1_8 = D_800AD1E4;
    D_800AD1E4 = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x2000;
    temp_v1_9 = D_800AD1E4;
    D_800AD1E4 = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBA000903;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0xC00;
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBA000801;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
    temp_v1_11 = D_800AD1E4;
    D_800AD1E4 = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB9000002;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
    func_800EFB58(&sp18, 0x32, 0);
}
