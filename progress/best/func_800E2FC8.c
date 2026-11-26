/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800E2DA0();
extern f64 D_800CDA08;
extern s32 D_801005D0;
extern u8 D_801005D3;
extern char D_80122530[];
extern char D_801225C0[];
extern char D_801225EC[];
extern char D_80124B40[];
extern char D_80124B44[];

void func_800E2FC8(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = D_801005D0 * 0x30;
    *(u16 *)(D_801225EC + temp_v0) = 2;
    do { temp_a1 = arg1 & 0xFF; } while (0);
    *(s32 *)(D_801225C0 + temp_v0) = temp_a1;
    *(f32 *)(D_80124B40 + ((D_801005D0 << 3))) = (f32) (*(f64 *)(D_80122530 + (func_800E2DA0(arg0, temp_a1) * 4)) + D_800CDA08);
    *(D_80124B44 + (D_801005D0 * 8)) = D_801005D3;
    D_801005D0 += 1;
}
