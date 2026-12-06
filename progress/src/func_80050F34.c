/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 selectedCellEntry;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 cellIndex;
extern s8 stopOnFirstSelect;

s32 func_80050F34(void) {
    stopOnFirstSelect = 1;
    currentSegment = selectedCellEntry;
    gridPos = cellIndex;
    return 0;
}
