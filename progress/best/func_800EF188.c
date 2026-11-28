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

void func_8004AAC0(void *, void *); /* matched callee */
void * func_8004AD28(void *, void *); /* matched callee */
void func_8004AD48(void *); /* matched callee */
void func_8004AD9C(void *); /* matched callee */
void func_8004ADC0(void *, void *); /* matched callee */
M2C_UNK func_800EAD20(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EEF9C(s16, s16, s16, s16, s32);     /* extern */
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern M2C_UNK D_800CE0E0;
extern M2C_UNK D_800CE0E8;
extern M2C_UNK D_80108148;
extern M2C_UNK D_80108150;
extern M2C_UNK D_80108154;
extern M2C_UNK D_801083B0;

void func_800EF188(void *arg0) {
    s32 sp32;
    s32 sp36;
    s32 sp42;
    s32 sp46;
    u16 sp18[2];
    M2C_UNK sp1C;
    s32 sp20[4];
    M2C_UNK sp30;
    M2C_UNK sp40;
    M2C_UNK sp50;
    s16 temp_s3;
    s16 temp_s4;
    s16 temp_s5;
    s16 temp_v0_5;
    s32 var_a2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s7;
    s32 var_v0;
    s8 var_a1;
    u16 temp_s6;
    u16 temp_v0;
    u16 temp_v0_4;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    sp18[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 0));
    sp1C = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 4));
    sp20[0] = M2C_FIELD(&D_800CE0E8, s32 *, 0);
    sp20[1] = M2C_FIELD(&D_800CE0E8, s32 *, 4);
    sp20[2] = M2C_FIELD(&D_800CE0E8, s32 *, 8);
    sp20[3] = M2C_FIELD(&D_800CE0E8, s32 *, 0xC);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1A);
    temp_s3 = (s16) temp_v1 - 0x80;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x18);
    temp_s6 = (s16) temp_v0 - 0x80;
    temp_s5 = (s16) temp_v1 + 0x80;
    temp_s4 = (s16) temp_v0 + 0x80;
    func_8004AAC0(&D_80108148, &sp50);
    func_8004AD28(&sp50, sp20);
    func_8004AD48(&sp50);
    func_8004AD9C(&sp50);
    var_fp = 0x68;
    if ((u32) (*(&D_801083B0 + M2C_FIELD(D_80096A0C, u8 *, 0x72)) - 0x10) < 2U) {
        var_s1 = 0x68;
        var_s7 = 0x68;
        M2C_FIELD(&D_80108154, s8 *, 0) = 0;
        var_a2 = 0x3A;
        M2C_FIELD(&D_80108154, s8 *, 1) = 0x3A;
        var_a1 = 0x48;
    } else {
        var_fp = 0x80;
        var_s1 = 0x80;
        var_s7 = 0x80;
        M2C_FIELD(&D_80108154, s8 *, 0) = 0;
        var_a2 = 0x60;
        M2C_FIELD(&D_80108154, s8 *, 1) = 0x60;
        var_a1 = 0x20;
    }
    M2C_FIELD(&D_80108154, s8 *, 2) = var_a1;
    temp_v1_2 = D_800AD1E4;
    D_800AD1E4 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = D_800AD1E4;
    D_800AD1E4 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = -1;
    temp_v1_4 = D_800AD1E4;
    D_800AD1E4 = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x205;
    temp_v1_5 = D_800AD1E4;
    D_800AD1E4 = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x5049D8;
    temp_v1_6 = D_800AD1E4;
    D_800AD1E4 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBB000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80008000;
    temp_v1_7 = D_800AD1E4;
    D_800AD1E4 = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = D_800AD1E4;
    D_800AD1E4 = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x2000;
    temp_v1_9 = D_800AD1E4;
    D_800AD1E4 = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
    temp_a0 = D_800AD1E4;
    D_800AD1E4 = temp_a0 + 8;
    M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_a0, s32 *, 4) = (s32) (((0 & 0xFF) << 0x18) | (var_a2 << 0x10) | (var_a1 << 8) | 0xFF);
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0xFFFDF6FB;
    temp_v0_2 = D_800AD1E4;
    D_800AD1E4 = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    func_800EAD20(&D_80108150, 0, 0, 0);
    temp_v0_3 = D_800AD1E4;
    D_800AD1E4 = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    temp_a0_2 = D_800AD1E4;
    D_800AD1E4 = temp_a0_2 + 8;
    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((var_s7 << 0x18) | (var_fp << 0x10) | (var_s1 << 8) | 0xB4);
    sp18[0] = temp_s6;
    var_v0 = temp_s6 << 0x10;
loop_5:
    sp18[1] = temp_s3;
    if (temp_s4 >= (var_v0 >> 0x10)) {
        func_8004ADC0(sp18, &sp30);
        sp18[1] = temp_s5;
        func_8004ADC0(sp18, &sp40);
        func_800EEF9C(sp32, sp36, sp42, sp46, 0);
        temp_v0_4 = sp18[0] + 0x20;
        sp18[0] = temp_v0_4;
        var_v0 = temp_v0_4 << 0x10;
        goto loop_5;
    }
    if (temp_s5 >= temp_s3) {
        do {
            sp18[0] = temp_s6;
            func_8004ADC0(sp18, &sp30);
            sp18[0] = temp_s4;
            func_8004ADC0(sp18, &sp40);
            func_800EEF9C(sp32, sp36, sp42, sp46, 1);
            temp_v0_5 = (u16) sp18[1] + 0x20;
            sp18[1] = temp_v0_5;
        } while (temp_s5 >= temp_v0_5);
    }
}
