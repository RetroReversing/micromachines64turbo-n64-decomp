/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 D_800B843C;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 cellIndex;
extern s8 D_800B84E0;

s32 func_80050F34(void) {
    D_800B84E0 = 1;
    currentSegment = D_800B843C;
    gridPos = cellIndex;
    return 0;
}
