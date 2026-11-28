/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s16 func_80049630();                   /* extern */
M2C_UNK func_8004AAC0(s16 *, void *);               /* extern */
extern M2C_UNK D_800BE270;
extern M2C_UNK D_800BE272;
extern M2C_UNK D_800BE274;

void func_800D82B4(void *arg0) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 sp10[3];
    s16 sp20[3];
    s16 temp_v0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    u16 temp_v1;
    void *temp_a0;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x82) + 1;
    M2C_FIELD(arg0, u16 *, 0x82) = temp_v1;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x84) < (u32) (temp_v1 & 0xFFFF)) {
        M2C_FIELD(arg0, u16 *, 0x82) = (u16) M2C_FIELD(arg0, u16 *, 0x80);
    }
    temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x82) * 8;
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
    temp_s2 = *(&D_800BE272 + temp_v1_2) - M2C_FIELD(temp_a0, s16 *, 0xA);
    temp_s1 = *(&D_800BE270 + temp_v1_2) - M2C_FIELD(temp_a0, s16 *, 8);
    temp_s3 = *(&D_800BE274 + temp_v1_2) - M2C_FIELD(temp_a0, s16 *, 0xC);
    temp_v0 = func_80049630(-temp_s2, temp_s1);
    temp_v1_3 = ((temp_v0 + 0xFFF) % 4095) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), s16 *, 4);
    var_v0 = temp_v1_3 - 0x800;
    if (var_v0 < 0) {
        var_v0 = temp_v1_3 - 0x7E1;
    }
    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (var_v0 >> 5);
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x96;
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = func_80049630(-temp_s2, temp_s1, MULT_HI((temp_v0 + 0xFFF), 0x80080081));
    func_8004AAC0(sp20, arg0 + 0x58);
    M2C_FIELD(arg0, s16 *, 0x78) = 0;
    sp10[0] = temp_s1 * 4;
    sp10[1] = temp_s2 * 4;
    sp10[2] = temp_s3 * 4;
    M2C_FIELD(arg0, u16 *, 0x30) = unksp12;
    M2C_FIELD(arg0, u16 *, 0x32) = unksp16;
    M2C_FIELD(arg0, u16 *, 0x34) = unksp1A;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), s16 *, 8) << 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), s16 *, 0xA) << 8);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), s16 *, 0xC) << 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) / 256);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) / 256);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / 256);
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0x80;
}
