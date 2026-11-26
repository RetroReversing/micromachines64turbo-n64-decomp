/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800296B0();
s32 func_800494A0();
s32 func_80049530();
extern s32 D_800C2E90;
extern s32 D_800C2E94;
extern s32 D_800C2E98;
extern u32 D_800C2EA0;
extern s32 D_800C2EA4;
extern s32 D_800C2EAC;
extern s32 D_800C2EB0;
extern s32 D_800C2EB8;

void func_8006CA40(s32 arg0, u32 arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_v1;
    u32 var_a1;

    var_a1 = arg1;
    var_v0 = D_800C2EB8 - 1;
    if (D_800C2EB8 == 0) {
        temp_v0 = func_800296B0(0x7FFF);
        D_800C2EB8 = ((temp_v0 * 0x3C) / 32000) + 1;
        temp_v0_2 = func_800296B0(0x7FFF, MULTU_HI((temp_v0 * 0x3C), 0x10624DD3));
        var_a1 = MULTU_HI((temp_v0_2 * 0x96), 0x10624DD3);
        temp_v1 = (u32) (((temp_v0_2 * 0x96) / 32000) + 0x32) >> 1;
        D_800C2EA0 = temp_v1;
        D_800C2EAC = 0x9C40 / (s32) temp_v1;
        var_v0 = D_800C2EB8 - 1;
    }
    D_800C2EB8 = var_v0;
    temp_a0 = D_800C2E90 + D_800C2EAC;
    D_800C2E90 = temp_a0;
    D_800C2E94 += 0x78;
    D_800C2E98 = ((s32) (func_800494A0(temp_a0, var_a1) * D_800C2EA0) / 4096) + 0x1000;
    D_800C2EA4 = (s32) (func_800494A0(D_800C2E94) * 0x14) / 8192;
    D_800C2EB0 = (s32) (func_80049530(D_800C2E94) * 0x14) / 8192;
}
