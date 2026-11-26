/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern float D_80248130;
extern float D_80248134;
extern float D_80248138;
extern unsigned short D_8024813C;
extern unsigned short D_8024813E;
extern unsigned short D_80248140;
extern unsigned short D_80248142;
extern unsigned short D_80248144;
extern unsigned short D_80248146;
s32 func_80029B4C();
f32 func_80029BB8();
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];
extern char D_8024A220[];
extern char D_8024A221[];
extern char D_8024A222[];

void func_80230C30_code_8022EED0(void) {
    s32 unksp41;
    s32 unksp43;
    s32 unksp45;
    f32 sp10[3];
    f32 sp20[3];
    char sp30[0x10];
    s16 sp40;
    u16 sp42;
    u16 sp44;
    u16 sp48;
    u16 sp4A;
    u16 sp4C;
    u16 sp50;
    u16 sp52;
    u16 sp54;
    f32 var_ft0;
    s16 temp_v0;
    s16 temp_v0_4;
    s16 var_s0;
    s16 var_s3;
    s32 temp_fv1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_v1;
    u16 var_v1_2;
    u16 var_v1_3;

    sp20[0] = D_80248130;
    sp20[1] = D_80248134;
    sp20[2] = D_80248138;
    sp50 = D_8024813C;
    sp52 = D_8024813E;
    sp54 = D_80248140;
    sp48 = D_80248142;
    sp4A = D_80248144;
    sp4C = D_80248146;
    var_s3 = 0;
    var_s0 = 0;
    do {
        temp_fv1 = 0 << 0x10;
loop_2:
        temp_v0_2 = (var_s3 * 3) + ((temp_fv1 >> 0x10) * 0xAB);
        sp10[0] = *(f32 *)(D_80248160 + temp_v0_2);
        do { sp10[1] = *(f32 *)(D_80248161 + temp_v0_2);
        sp10[2] = *(f32 *)(D_80248162 + temp_v0_2);
        func_80029B4C(sp10, sp30);
        var_ft0 = func_80029BB8(sp30, sp20);
        if (var_ft0 < 0.0f) {
            var_ft0 = 0.0f;
        }
        temp_fv1 = (s32) ((var_ft0 * (f32) (s16) sp48) + (f32) (s16) sp50);
        var_a0 = temp_fv1;
        sp40 = (s16) var_a0;
        sp42 = (u16) (s32) ((var_ft0 * (f32) (s16) sp4A) + (f32) (s16) sp52);
        sp44 = (u16) (s32) ((var_ft0 * (f32) (s16) sp4C) + (f32) (s16) sp54); } while (0);
        if ((s16) temp_fv1 >= 0x100) {
            var_a0 = 0xFF;
        }
        sp40 = (s16) var_a0;
        var_v1_2 = sp42;
        if ((s16) sp42 >= 0x100) {
            var_v1_2 = 0xFF;
        }
        sp42 = var_v1_2;
        var_v1_3 = sp44;
        if ((s16) sp44 >= 0x100) {
            var_v1_3 = 0xFF;
        }
        sp44 = var_v1_3;
        temp_v0_3 = (var_s3 * 3) + (var_s0 * 0xAB);
        *(D_8024A220 + temp_v0_3) = unksp41;
        *(D_8024A221 + temp_v0_3) = unksp43;
        *(D_8024A222 + temp_v0_3) = unksp45;
        temp_v0_4 = var_s0 + 1;
        var_s0 = temp_v0_4;
        var_v1 = var_s0 << 0x10;
        if (temp_v0_4 != 0x31) {
            goto loop_2;
        }
        var_s0 = 0;
        temp_v0 = var_s3 + 1;
        var_s3 = temp_v0;
    } while (temp_v0 != 0x39);
}
