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

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
u8 func_8022FFB8_code_8022EED0(); /* extern */
M2C_UNK func_80231464_code_8022EED0(s32, s32);      /* extern */
void *func_80236DD4_code_8022EED0(void *, M2C_UNK); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern M2C_UNK D_3008910;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern f64 D_8022E2E8;
extern f64 D_8022E2F0;
extern M2C_UNK D_80246140;
extern s8 D_80246F25;

void func_80231A00_code_8022EED0(void) {
    struct {
        volatile s32 p10[3]; s32 pad10;
        s32 p20[4], p30[4], p40[4], p50[4];
        s16 p60[4], p68[4];
        s32 p70[4], p80[4], p90[4], pA0[4], pB0[4];
        u8 padC[7], c7, padD[7], cf, padE[7], d7, padF[7], df;
        u8 padG[6]; volatile u16 e6;
        u8 padH[6]; volatile u16 ee;
        u8 padI[7], f7;
        s32 padJ; volatile s32 fc;
        s32 padK; volatile s32 l104;
        s32 padL; volatile s32 l10c;
    } locals;
#define sp10 locals.p10
#define sp20 locals.p20
#define sp30 locals.p30
#define sp40 locals.p40
#define sp50 locals.p50
#define sp60 locals.p60
#define sp68 locals.p68
#define sp70 locals.p70
#define sp80 locals.p80
#define sp90 locals.p90
#define spA0 locals.pA0
#define spB0 locals.pB0
#define spC7 locals.c7
#define spCF locals.cf
#define spD7 locals.d7
#define spDF locals.df
#define spE6 locals.e6
#define spEE locals.ee
#define spF7 locals.f7
#define spFC locals.fc
#define sp104 locals.l104
#define sp10C locals.l10c
    s16 *sp114;
    s16 *sp11C;
    
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 temp_v1;
    u8 var_a0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v1;
    
    u32 temp_s2;
    u32 temp_v0_2;
    u8 temp_a1;
    u8 temp_fp;
    u8 temp_s3;
    u8 temp_s7;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_12;
    void *temp_a0_13;
    void *temp_a0_14;
    void *temp_a0_15;
    void *temp_a0_16;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;

    *(u8 *)&D_80246F25 = 0xFF;
    temp_a0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0 + 8);
    M2C_FIELD(temp_a0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_a0, s32 *, 4) = 0;
    temp_a0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_2 + 8);
    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_a0_2, s32 *, 4) = 0x2204;
    temp_a0_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_3 + 8);
    M2C_FIELD(temp_a0_3, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_a0_3, s32 *, 4) = 0x80008000;
    temp_a0_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_4 + 8);
    M2C_FIELD(temp_a0_4, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_a0_4, s32 *, 4) = 0x80000;
    temp_a0_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_5 + 8);
    M2C_FIELD(temp_a0_5, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_a0_5, s32 *, 4) = 0x2000;
    temp_a0_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_6 + 8);
    M2C_FIELD(temp_a0_6, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_a0_6, s32 *, 4) = 0;
    temp_a0_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_7 + 8);
    M2C_FIELD(temp_a0_7, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_a0_7, s32 *, 4) = 0x552038;
    temp_a0_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_8 + 8);
    M2C_FIELD(temp_a0_8, s32 *, 0) = 0xFC40FE81;
    M2C_FIELD(temp_a0_8, s32 *, 4) = -0xC07;
    temp_a0_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_9 + 8);
    M2C_FIELD(temp_a0_9, s32 *, 0) = 0xF5101000;
    M2C_FIELD(temp_a0_9, s32 *, 4) = 0x03094250;
    temp_a0_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_10 + 8);
    M2C_FIELD(temp_a0_10, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_a0_10, s32 *, 4) = 0x0307C07C;
    temp_a0_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_11 + 8);
    M2C_FIELD(temp_a0_11, s32 *, 0) = 0xF5101000;
    M2C_FIELD(temp_a0_11, s32 *, 4) = 0x04094150;
    temp_a0_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_12 + 8);
    M2C_FIELD(temp_a0_12, s32 *, 0) = 0xF207C000;
    M2C_FIELD(temp_a0_12, s32 *, 4) = 0x0400007C;
    temp_a0_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_13 + 8);
    M2C_FIELD(temp_a0_13, s32 *, 0) = 0xF5101000;
    M2C_FIELD(temp_a0_13, s32 *, 4) = 0x05054250;
    temp_a0_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_14 + 8);
    M2C_FIELD(temp_a0_14, s32 *, 0) = 0xF200007C;
    M2C_FIELD(temp_a0_14, s32 *, 4) = 0x0507C000;
    temp_a0_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_15 + 8);
    M2C_FIELD(temp_a0_15, s32 *, 0) = 0xF5101000;
    M2C_FIELD(temp_a0_15, s32 *, 4) = 0x06054150;
    temp_a0_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0_16 + 8);
    M2C_FIELD(temp_a0_16, s32 *, 0) = 0xF207C07C;
    M2C_FIELD(temp_a0_16, s32 *, 4) = 0x06000000;
    temp_v0 = func_80236DD4_code_8022EED0(temp_a0_16, 0xF5101000);
    var_v1 = (s32) ((f64) M2C_FIELD(temp_v0, f32 *, 4) + D_8022E2E8);
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    var_v1 = (u32) var_v1 >> 5;
    spE6 = var_v1;
    var_v1 = (s32) ((f64) M2C_FIELD(temp_v0, f32 *, 0xC) + D_8022E2F0);
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    
    var_v1 = (u32)var_v1 >> 5;
    spEE = var_v1;
    var_s4 = 0;
    spFC = (s16) spE6 < 0xD;
    do {
        var_s0 = 0;
        temp = var_s0 & 0xFFFF;
        temp_v0_2 = var_s4 & 0xFFFF;
        temp_s6 = (temp_v0_2 * 0x20) + 0x80;
        temp_s5 = (temp_v0_2 * 0x20) + 0x40;
        sp104 = temp_v0_2 < 0x11U;
        sp10C = temp_v0_2 == 0x20;
        sp10[0] = temp_v0_2 * 0x20;
#define X_LT sp104
#define X_EQ sp10C
loop_6:
        sp10[1] = 0;
        temp_s2 = var_s0 & 0xFFFF;
        temp = temp_s2 << 5;
        sp10[2] = temp;
        sp20[0] = temp_s6;
        sp20[1] = 0;
        sp20[2] = temp;
        sp30[0] = (temp_v0_2 * 0x20);
        sp30[1] = 0;
        temp_v1 = temp + 0x80;
        sp30[2] = temp_v1;
        sp40[0] = temp_s6;
        sp40[1] = 0;
        sp40[2] = temp_v1;
        sp70[0] = temp_s5;
        sp70[1] = 0;
        temp_v0_3 = temp + 0x40;
        sp70[2] = temp_v0_3;
        sp80[0] = (temp_v0_2 * 0x20);
        sp80[1] = 0;
        sp80[2] = temp_v0_3;
        sp90[0] = temp_s6;
        sp90[1] = 0;
        sp90[2] = temp_v0_3;
        spA0[0] = temp_s5;
        spA0[1] = 0;
        spA0[2] = temp;
        spB0[0] = temp_s5;
        spB0[1] = 0;
        spB0[2] = temp_v1;
        spC7 = func_8022FFB8_code_8022EED0((temp_v0_2 * 0x20), 0, temp);
        spCF = func_8022FFB8_code_8022EED0(sp20[0], sp20[1], sp20[2]);
        spD7 = func_8022FFB8_code_8022EED0(sp30[0], sp30[1], sp30[2]);
        spDF = func_8022FFB8_code_8022EED0(sp40[0], sp40[1], sp40[2]);
        spF7 = func_8022FFB8_code_8022EED0(sp70[0], sp70[1], sp70[2]);
        temp_fp = func_8022FFB8_code_8022EED0(sp80[0], sp80[1], sp80[2]);
        temp_s7 = func_8022FFB8_code_8022EED0(sp90[0], sp90[1], sp90[2]);
        temp_s3 = func_8022FFB8_code_8022EED0(spA0[0], spA0[1], spA0[2]);
        temp_a1 = func_8022FFB8_code_8022EED0(spB0[0], spB0[1], spB0[2]);
        var_a0 = 0;
        if ((spFC != 0) && ((temp_v0_2 < 0x11U) & (temp_s2 >= 0x18U))) {
            var_a0 = temp_s2 < 0x21U;
        }
        if ((((u32) ((spE6 - 0x25) & 0xFFFF) < 4U) & ((s16) spEE == 0x15)) && ((temp_v0_2 == 0x20) & ((var_s0 & 0xFFFF) == 0x18))) {
            var_a0 = 1;
        }
        if ((var_a0 & 0xFF) || (((spC7 == 0) & (spCF == 0)) < 1U) || (((spD7 == 0) & (spDF == 0)) < 1U) || (((spF7 == 0) & !(temp_fp & 0xFF)) < 1U) || ((!(temp_s7 & 0xFF) & !(temp_s3 & 0xFF)) < 1U) || ((temp_a1 & 0xFF) > 0U)) {
            func_80231464_code_8022EED0(var_s4 & 0xFFFF, var_s0 & 0xFFFF);
        }
        var_s0 += 4;
        if ((var_s0 & 0xFFFF) != 0x30) {
            goto loop_6;
        }
        var_s4 += 4;
    } while ((var_s4 & 0xFFFF) != 0x38);
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBC000002;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80000040;
    temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0x03860010;
    M2C_FIELD(temp_v1_4, M2C_UNK **, 4) = &D_80246140;
    temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0x03880010;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = (void *) ((u8 *)&D_80246140 - 8);
    temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x20205;
    temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
    sp60[2] = 0;
    sp60[0] = 0;
    sp60[1] = 0x4000;
    sp50[0] = 0x07000000;
    sp50[1] = 0;
    sp50[2] = 0;
    sp68[2] = 0x100;
    sp68[1] = 0x100;
    sp68[0] = 0x100;
#define sp114 sp60
#define sp11C sp68
    buildTransformMatrix(sp50, sp114, sp11C, temp_s0);
    temp_s2_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_2 + 8);
    M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_v1_7, M2C_UNK **, 4) = &D_3008910;
    temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
    temp_s0_3 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0_3 + 0x40);
    sp60[2] = 0;
    sp60[0] = 0;
    sp60[1] = 0xC000;
    sp50[0] = 0;
    sp50[1] = 0;
    sp50[2] = 0x05E00000;
    sp68[2] = 0x100;
    sp68[1] = 0x100;
    sp68[0] = 0x100;
    buildTransformMatrix(sp50, sp114, sp11C, temp_s0_3);
    temp_s2_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_3 + 8);
    M2C_FIELD(temp_s2_3, s32 *, 0) = 0x01040040;
    temp_s0_4 = osVirtualToPhysical(temp_s0_3);
    M2C_FIELD(temp_s2_3, s32 *, 4) = (s32) ((temp_s0_4 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    temp_v0_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_4 + 8);
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_v0_4, M2C_UNK **, 4) = &D_3008910;
    temp_v0_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_5 + 8);
    M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
    temp_v0_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_6 + 8);
    M2C_FIELD(temp_v0_6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
    temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x20000;
}
