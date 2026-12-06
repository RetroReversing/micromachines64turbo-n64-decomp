/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 guMtxCatF();
s32 guMtxL2F();
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;
extern char gViewProjMatrix[];

void func_8022FE80_code_8022EED0(void) {
    u8 sp10[0x40];
    u8 sp50[0x40];

    guMtxL2F(sp10, viewMatrixAddr);
    guMtxL2F(sp50, projMatrixAddr);
    guMtxCatF(sp10, sp50, gViewProjMatrix);
}
