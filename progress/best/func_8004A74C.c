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

void func_8004AD48(void *); /* matched callee */
void func_8004AD9C(void *); /* matched callee */
s16 func_8004AEA4(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_80026C00;
extern M2C_UNK D_80026C08;
extern s32 D_80132834;

s32 func_8004A74C(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s16 sp14;
    M2C_UNK sp18;
    s16 sp1C;
    M2C_UNK sp20;
    s16 sp24;
    M2C_UNK sp28;
    s16 sp2C;
    s16 sp30;
    s16 sp32;
    s16 sp34;
    s16 sp38;
    s16 sp3A;
    s16 sp3C;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;

    sp30 = M2C_UNALIGNED32(M2C_FIELD(&D_80026C00, M2C_UNK *, 0));
    sp34 = M2C_UNALIGNED32(M2C_FIELD(&D_80026C00, M2C_UNK *, 4));
    sp38 = M2C_UNALIGNED32(M2C_FIELD(&D_80026C08, M2C_UNK *, 0));
    sp3C = M2C_UNALIGNED32(M2C_FIELD(&D_80026C08, M2C_UNK *, 4));
    func_8004AD9C(arg0);
    func_8004AD48(arg0);
    sp14 = func_8004AEA4(arg1 + 0x18, &sp10);
    sp1C = func_8004AEA4(arg1 + 0x20, &sp18);
    sp24 = func_8004AEA4(arg1 + 0x28, &sp20);
    sp2C = func_8004AEA4(arg1 + 0x30, &sp28);
    var_a1 = 0;
    var_v0_2 = 0 * 8;
    do {
        temp_v1 = *(&sp10 + var_v0_2);
        if (temp_v1 < sp30) {
            sp30 = temp_v1;
        }
        temp_v1_2 = M2C_FIELD((&sp10 + (var_a1 * 8)), s16 *, 2);
        if (temp_v1_2 < sp32) {
            sp32 = temp_v1_2;
        }
        temp_v1_3 = M2C_FIELD((&sp10 + (var_a1 * 8)), s16 *, 4);
        if (temp_v1_3 < sp34) {
            sp34 = temp_v1_3;
        }
        temp_v1_4 = *(&sp10 + (var_a1 * 8));
        if (sp38 < temp_v1_4) {
            sp38 = temp_v1_4;
        }
        temp_v1_5 = M2C_FIELD((&sp10 + (var_a1 * 8)), s16 *, 2);
        if (sp3A < temp_v1_5) {
            sp3A = temp_v1_5;
        }
        temp_v1_6 = M2C_FIELD((&sp10 + (var_a1 * 8)), s16 *, 4);
        if (sp3C < temp_v1_6) {
            sp3C = temp_v1_6;
        }
        var_a1 += 1;
        var_v0_2 = var_a1 * 8;
    } while (var_a1 < 4);
    var_v0 = 1;
    if (sp30 < 0x141) {
        var_v0 = 1;
        if (sp38 >= 0) {
            var_v0 = 1;
            if (sp32 < 0xF1) {
                var_v0 = 1;
                if (sp3A >= 0) {
                    var_v0 = 1;
                    if (((s32) D_80132834 / 4) >= sp34) {
                        var_v0 = 1;
                        if (sp3C >= 0x40) {
                            var_v0 = 0;
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}
