/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 func_80027F00();
s32 func_80027F38();
s32 func_80027F68();
s32 func_80028EB0();
extern s8 D_8009AF30;
extern s8 D_8009AF32;

void func_800286E4(void) {
    s32 temp_s0;

    temp_s0 = func_80027F00();
    func_80028EB0();
    func_80027F68(0xB1FFFFF0, 0);
    func_80027F68(0xB1FFFFFC, 0);
    D_8009AF30 = 1;
    *(unsigned char *)&D_8009AF32 = 0xFF;
    func_80027F38(temp_s0);
}
