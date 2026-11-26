/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8002FA20();
s32 func_8002FAD4();
s32 func_8002FC0C();
s32 func_80030E20();
s32 func_80031CC0();
s32 func_80041734();
extern s32 D_80094260;
extern void *D_800AD440;
extern s32 *D_800AD444;
extern void *D_800AD44C;
extern void *D_800AD450;
extern s32 D_800B2D68;
extern char D_80222C30[];
extern char D_B03E8320[];

void func_800448E0(void) {
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    char *__base_D_80222C30;

    __base_D_80222C30 = D_80222C30;

    func_8002FC0C();
    func_80031CC0();
    D_800AD444 = __base_D_80222C30;
    temp_s0 = __base_D_80222C30 + 0x47B8;
    { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); D_800AD440 = __fence_temp_s0; }
    temp_s0_2 = temp_s0 + 0xFB8;
temp_s0 = 0;
    do { func_80030E20();
    D_800AD450 = temp_s0_2;
    temp_s0_3 = temp_s0_2 + 0x1D58;
    D_800AD44C = temp_s0_3; } while (0);
    func_8002FAD4(D_800AD450, D_800AD44C);
    temp_v0 = func_80041734(0);
    temp_s0_4 = (s32) (temp_s0_3 + 0x1058 + 7) & ~7;
    D_80094260 = temp_s0_4;
    temp_s1 = temp_v0 - (s32) &D_B03E8320;
    func_8002FA20(D_B03E8320, temp_s0_4, temp_s1);
    D_800B2D68 = (temp_s1 + D_80094260 + 7) & ~7;
}
