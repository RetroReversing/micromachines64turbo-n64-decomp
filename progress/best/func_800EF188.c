typedef struct { u8 b[8]; } Blob8;
typedef struct { s32 f[4]; } Copy4;
void func_8004AAC0(void *, void *);
void * func_8004AD28(void *, void *);
void func_8004AD48(void *);
void func_8004AD9C(void *);
void func_8004ADC0(void *, void *);
s32 func_800EAD20(void *, s32, s32, s32);
s32 func_800EEF9C(s16, s16, s16, s16, s32);
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern u8 D_800CE0E0[];
extern s32 D_800CE0E8[];
extern s32 D_80108148[];
extern s32 D_80108150[];
extern u8 D_80108154[];
extern u8 D_801083B0[];

void func_800EF188(u16 *arg0) {
    Blob8 sp18;
    s32 sp20[4];
    s16 sp30[6];
    s16 sp40[6];
    s32 sp50[8];
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    u16 temp_v0;
    u16 temp_v1;
    s32 var_fp;
    s32 var_s1;
    s32 var_s7;
    s32 var_a2;
    s8 var_a1;
    u8 var_a3;
    s32 *p_1;
    s32 *p_2;
    s32 *p_3;
    s32 *p_4;
    s32 *p_5;
    s32 *p_6;
    s32 *p_7;
    s32 *p_8;
    s32 *p_9;
    s32 *p_10;
    s32 *p_11;
    s32 *p_12;
    s32 *p_13;
    s32 **pp;
    s32 var_v0;
    u16 temp_v0_4;
    s16 temp_v0_5;
    s32 temp;

    sp18 = *(Blob8 *)D_800CE0E0;
    {
        s32 x = D_800CE0E8[0];
        s32 y = D_800CE0E8[1];
        s32 z = D_800CE0E8[2];
        sp20[0] = x;
        sp20[1] = y;
        sp20[2] = z;
    }
    sp20[3] = D_800CE0E8[3];
    temp_v1 = arg0[0xD];
    temp_s3 = (s16) temp_v1 - 0x80;
    temp_v0 = arg0[0xC];
    temp_s6 = (s16) temp_v0 - 0x80;
    temp_s5 = (s16) temp_v1 + 0x80;
    temp_s4 = (s16) temp_v0 + 0x80;
    func_8004AAC0(D_80108148, sp50);
    func_8004AD28(sp50, sp20);
    func_8004AD48(sp50);
    func_8004AD9C(sp50);
    if ((u32) (D_801083B0[*(u8 *)((u8 *)D_80096A0C + 0x72)] - 0x10) < 2U) {
        var_fp = 0x68;
        var_s1 = 0x68;
        var_s7 = 0x68;
        D_80108154[0] = var_a3 = 0;
        var_a2 = 0x3A;
        D_80108154[1] = var_a2;
        var_a1 = 0x48;
        D_80108154[2] = var_a1;
    } else {
        var_fp = 0x80;
        var_s1 = 0x80;
        var_s7 = 0x80;
        D_80108154[0] = var_a3 = 0;
        var_a2 = 0x60;
        D_80108154[1] = var_a2;
        var_a1 = 0x20;
        D_80108154[2] = var_a1;
    }
    pp = (s32 **)&D_800AD1E4;
    p_1 = *pp; *pp = p_1 + 2; p_1[0] = 0xE7000000; p_1[1] = 0;
    p_2 = *pp; *pp = p_2 + 2; p_2[0] = 0xB6000000; p_2[1] = -1;
    p_3 = *pp; *pp = p_3 + 2; p_3[0] = 0xB7000000; p_3[1] = 0x205;
    p_4 = *pp; *pp = p_4 + 2; p_4[0] = 0xB900031D; p_4[1] = 0x5049D8;
    p_5 = *pp; *pp = p_5 + 2; p_5[0] = 0xBB000000; p_5[1] = 0x80008000;
    p_6 = *pp; *pp = p_6 + 2; p_6[0] = 0xBA001301; p_6[1] = 0;
    p_7 = *pp; *pp = p_7 + 2; p_7[0] = 0xBA000C02; p_7[1] = 0x2000;
    p_8 = *pp; *pp = p_8 + 2; p_8[0] = 0xBA000E02; p_8[1] = 0;
    p_9 = *pp; *pp = p_9 + 2; p_9[0] = 0xFA000000; p_9[1] = (s32) (((var_a3 & 0xFF) << 0x18) | (var_a2 << 0x10) | (var_a1 << 8) | 0xFF);
    p_10 = *pp; *pp = p_10 + 2; p_10[0] = 0xFCFFFFFF; p_10[1] = 0xFFFDF6FB;
    p_11 = *pp; *pp = p_11 + 2; p_11[0] = 0xE7000000; p_11[1] = 0;
    func_800EAD20(D_80108150, 0, 0, 0);
    p_12 = *pp; *pp = p_12 + 2; p_12[0] = 0xE7000000; p_12[1] = 0;
    p_13 = *pp; *pp = p_13 + 2; p_13[0] = 0xFA000000; p_13[1] = (s32) ((var_s7 << 0x18) | (var_fp << 0x10) | (var_s1 << 8) | 0xB4);
    *(u16 *)&sp18.b[0] = temp_s6;
    while ((s16) * (u16 *)&sp18.b[0] <= temp_s4) {
        do { *(u16 *)&sp18.b[2] = temp_s3; } while (0);
        func_8004ADC0(&sp18, sp30);
        *(u16 *)&sp18.b[2] = temp_s5;
        func_8004ADC0(&sp18, sp40);
        func_800EEF9C(sp30[1], sp30[3], sp40[1], sp40[3], 0);
        *(u16 *)&sp18.b[0] = *(u16 *)&sp18.b[0] + 0x20;
    }
    *(u16 *)&sp18.b[2] = temp_s3;
    while ((s16) * (u16 *)&sp18.b[2] <= temp_s5) {
        *(u16 *)&sp18.b[0] = temp_s6;
        func_8004ADC0(&sp18, sp30);
        do { *(u16 *)&sp18.b[0] = temp_s4; } while (0);
        func_8004ADC0(&sp18, sp40);
        func_800EEF9C(sp30[1], sp30[3], sp40[1], sp40[3], 1);
        *(u16 *)&sp18.b[2] = *(u16 *)&sp18.b[2] + 0x20;
    }
}
