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

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(u8 *, s16, M2C_UNK);          /* extern */
M2C_UNK func_80057B60(u8 *, u8 *, M2C_UNK);         /* extern */
M2C_UNK func_80059790(u8 *, s32);                   /* extern */
u8 *func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK sprintf();        /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBE10;
extern u8 D_800BC310;
extern u8 D_800BC330;
extern u8 D_800BC350;
extern u8 D_800BC418;
extern u8 D_800BC427;
extern u8 D_800BC42A;
extern M2C_UNK D_800BC42B;
extern s16 D_80107EA8;
extern M2C_UNK D_8022E7EC;
extern M2C_UNK D_8022E7F4;
extern M2C_UNK D_8022E7F8;
extern M2C_UNK D_80247AE4;
extern s32 D_80247B48;

void func_8023A608_code_8022EED0(s32 arg0) {
    M2C_UNK *var_a1;
    s16 temp_s4;
    s32 temp_a0;
    s32 temp_a3;
    s32 var_a0_2;
    s32 var_s1;
    u8 *temp_a0_2;
    u8 *temp_s0;
    u8 *var_a0;

    var_s1 = 0;
    temp_s4 = func_80057108(M2C_FIELD(&D_800BC42B, u8 *, 0));
    M2C_FIELD(&D_800BC42B, s8 *, -0xDA) = 0;
    do {
        D_800BC350 = *(&D_80247AE4 + var_s1);
        temp_s0 = (var_s1 << 5) + &D_800BBE10;
        func_80059790(temp_s0, var_s1 == arg0);
        func_800578C4(temp_s0, temp_s4, 0);
        func_80057B60(&D_800BC350, temp_s0, 0);
        var_s1 += 1;
    } while (var_s1 < 0x28);
    temp_a3 = MULT_HI((D_80247B48 + 1), 0x88888889);
    temp_a0 = (D_80247B48 + 1) % 15;
    D_80247B48 = temp_a0;
    if (temp_a0 < 0xA) {
        var_a0 = &D_800BC427 - 0xD7;
        if (D_800BC427 != 0) {
            var_a1 = &D_8022E7EC;
            goto block_7;
        }
        sprintf(&D_800BC350, &D_8022E7F4, &D_800BC427, temp_a3);
    } else {
        var_a0 = &D_800BC350;
        var_a1 = &D_8022E7F8;
block_7:
        sprintf(var_a0, var_a1, &D_800BC418, temp_a3);
    }
    if (D_800BC42A == 2) {
        func_800578C4(&D_800BC42A - 0x826, temp_s4, 0);
    }
    var_a0_2 = 8;
    if (D_80107EA8 == 1) {
        var_a0_2 = 0x10;
    }
    func_800578C4(&D_800BC310, (s16) (temp_s4 + var_a0_2), 0);
    func_800578C4(&D_800BC330, temp_s4, 0);
    func_80057B60(func_800EA908(0x96), &D_800BC310, 0);
    func_80057B60(&D_800BC350, &D_800BC350 - 0x20, 0);
    if (D_800BC427 == 0) {
        sprintf(&D_800BC427 - 0xD7, &D_8022E7F8, ((M2C_FIELD(D_80096A0C, u8 *, 0x84) * 0x510) + D_80096A0C) - 0x467);
        temp_a0_2 = &D_800BC427 - 0xD7;
        func_80057B60(temp_a0_2, temp_a0_2 - 0x20, 0);
    }
}
