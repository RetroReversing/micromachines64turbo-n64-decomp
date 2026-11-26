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

M2C_UNK func_80059360(void *, void *);              /* extern */
M2C_UNK func_800E5300(M2C_UNK, M2C_UNK *, s32, void *); /* extern */
s32 func_802304B0_code_8022EED0(M2C_UNK *, void *, u8, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_8023EC00_code_8022EED0(u8, s32);       /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK *, void *); /* extern */
extern void *D_80096A0C;
extern u8 D_800BC6D4[];
extern M2C_UNK D_800BC6D6;
extern M2C_UNK D_800BC6D7;
extern M2C_UNK D_800BC6D8;
extern M2C_UNK D_800BC6D9;
extern M2C_UNK D_800BCFA9;
extern M2C_UNK D_800BCFAA;
extern M2C_UNK D_800BD07F;
extern M2C_UNK D_8022E950;
extern M2C_UNK D_8022E958;
extern u16 D_80247DC8;
extern M2C_UNK D_8025A7F0;

s32 func_8023F988_code_8022EED0(s8 arg0) {
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_s0;
  int var_s0_web;
    s8 var_v0_2;
    u8 temp_a0;
    void *temp_s2;
    void *temp;
    void *temp2;

    temp_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x84);
    temp = (temp_a0 * 0x510) + 0xA8 + D_80096A0C;
    temp_s2 = temp;
    temp2 = (temp_a0 * 5) + D_80096A0C;
    temp2 += 0x2928;
    if ((temp_a0 == 8) || (*(D_800BC6D4 + ((M2C_FIELD(&D_800BCFAA, u8 *, 0) * 0xF) + (M2C_FIELD(&D_800BCFAA, u8 *, -1) * 0x134))) != 0)) {
        return 0;
    }
    temp_a0 = arg0 * 0xF;
    M2C_FIELD(temp2, u8 *, 1) = (u8) *(&D_800BC6D7 + (temp_a0 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)));
    M2C_FIELD(temp2, u8 *, 2) = (u8) *(&D_800BC6D8 + (temp_a0 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)));
    M2C_FIELD(temp2, u8 *, 3) = (u8) *(&D_800BC6D9 + (temp_a0 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)));
    M2C_FIELD(temp2, u8 *, 4) = (u8) *(&D_800BC6D6 + (temp_a0 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)));
    sprintf(&D_800BCFA9 + 0xD6, &D_8022E958, &D_8022E950, (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134) + (temp_a0 + (&D_800BCFA9 - 0x8D5)) + 6);
    func_80059360(&D_800BCFA9 + 0xF0, (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134) + (&D_800BCFA9 - 0x7E5) + (arg0 * 4));
    do {

    } while (!(func_802304B0_code_8022EED0(&D_800BD07F, &D_800BD07F + 0x1A, M2C_FIELD(&D_800BD07F, u8 *, -0xD6), &D_8025A7F0, 0x58F & 0xF80, 0) & 0xFF));
    func_800E5300(0, &D_8025A7F0, 0x510 & 0xFFFF, temp_s2);
    M2C_FIELD(temp2, u8 *, 0) = (u8) M2C_FIELD(&D_800BCFA9, u8 *, 0);
    func_8023EC00_code_8022EED0(M2C_FIELD(&D_800BCFA9, u8 *, 0), arg0 & 0xFFFF);
    M2C_FIELD(&D_800BCFA9, s8 *, 0xF5) = 0x10;
    M2C_FIELD(temp_s2, s8 *, 0xB) = 1;
    D_80247DC8 += 1;
    var_s0 = 0;
    var_v0 = 0 << 0x18;
    do {
        temp_v0 = var_v0 >> 0x18;
        if ((M2C_FIELD(((temp_v0 * 4) + temp_s2), s32 *, 0xC) < (M2C_FIELD((D_80096A0C + (temp_v0 << 6)), s32 *, 0x2A00))) || (var_v0_3 = var_s0 << 0x18, ((M2C_FIELD((D_80096A0C + (temp_v0 << 6)), s32 *, 0x2A00)) == 0x7FFFFFFF))) {
            temp_a0_3 = var_s0 << 6;
            M2C_FIELD((D_80096A0C + temp_a0_3), s32 *, 0x2A00) = (s32) M2C_FIELD(((var_s0 * 4) + temp_s2), s32 *, 0xC);
            func_80059360(temp_a0_3 + D_80096A0C + 0x2A04, temp_s2 + 1);
            var_v0_3 = var_s0 << 0x18;
        }
        temp_v0_2 = var_v0_3 >> 0x18;
        if ((M2C_FIELD(((temp_v0_2 * 4) + temp_s2), s32 *, 0xB8) < (M2C_FIELD((D_80096A0C + (temp_v0_2 << 6)), s32 *, 0x2A10))) || (var_v0_4 = var_s0 << 0x18, ((M2C_FIELD((D_80096A0C + (temp_v0_2 << 6)), s32 *, 0x2A10)) == 0x7FFFFFFF))) {
            temp_a0_4 = var_s0 << 6;
            M2C_FIELD((D_80096A0C + temp_a0_4), s32 *, 0x2A10) = (s32) M2C_FIELD(((var_s0 * 4) + temp_s2), s32 *, 0xB8);
            func_80059360(temp_a0_4 + D_80096A0C + 0x2A14, temp_s2 + 1);
            var_v0_4 = var_s0 << 0x18;
        }
        temp_v0_3 = var_v0_4 >> 0x18;
        temp_v1_3 = M2C_FIELD((D_80096A0C + (temp_v0_3 << 6)), s32 *, 0x2A20);
        if ((M2C_FIELD(((temp_v0_3 * 4) + temp_s2), s32 *, 0x164) < temp_v1_3) || (var_v0_5 = var_s0 << 0x18, (temp_v1_3 == 0x7FFFFFFF))) {
            temp_a0_5 = var_s0 << 6;
            M2C_FIELD((D_80096A0C + temp_a0_5), s32 *, 0x2A20) = (s32) M2C_FIELD(((var_s0 * 4) + temp_s2), s32 *, 0x164);
            func_80059360(temp_a0_5 + D_80096A0C + 0x2A24, temp_s2 + 1);
            var_v0_5 = var_s0 << 0x18;
        }
        temp_v0_4 = var_v0_5 >> 0x18;
        temp_v1_4 = M2C_FIELD((D_80096A0C + (temp_v0_4 << 6)), s32 *, 0x2A30);
        if ((M2C_FIELD(((temp_v0_4 * 4) + temp_s2), s32 *, 0x210) < temp_v1_4) || (var_v0_2 = var_s0 + 1, (temp_v1_4 == 0x7FFFFFFF))) {
            temp_a0_6 = var_s0 << 6;
            M2C_FIELD((D_80096A0C + temp_a0_6), s32 *, 0x2A30) = (s32) M2C_FIELD(((var_s0 * 4) + temp_s2), s32 *, 0x210);
            func_80059360(temp_a0_6 + D_80096A0C + 0x2A34, temp_s2 + 1);
            var_v0_2 = var_s0 + 1;
        }
        var_s0_web = var_v0_2;
        var_v0 = var_s0_web << 0x18;
    } while (var_v0_2 < 0x2B);
    return 1;
}
