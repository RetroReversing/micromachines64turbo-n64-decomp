#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyString();
s32 stringLength();
extern char hudTextBuffer[];
extern s32 gHudTextLength;
extern s32 D_80125494;
extern s32 D_80125498;

/* Copies a HUD string into the shared HUD text buffer and records its length and two display parameters. */ void func_800E6A18(s32 text, s32 textY, s32 textFlag) {
    gHudTextLength = stringLength();
    D_80125498 = textY;
    D_80125494 = textFlag;
    copyString(hudTextBuffer, text);
    *(hudTextBuffer + gHudTextLength) = 0;
}

