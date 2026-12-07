#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 selectedCellEntry;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 cellIndex;
extern s8 stopOnFirstSelect;

/* Latches stopOnFirstSelect and copies the selected cell's segment and grid position into the current-target globals; returns state 0. */ s32 func_80050F34(void) {
    stopOnFirstSelect = 1;
    currentSegment = selectedCellEntry;
    gridPos = cellIndex;
    return 0;
}

