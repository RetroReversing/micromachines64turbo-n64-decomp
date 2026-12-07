#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
extern s8 D_800B83D0;
extern s8 D_800B83D1;
extern s8 D_800B83D2;
extern s8 D_800B83D3;
extern s8 D_800B83D4;
extern s8 D_800B83D5;
extern s8 D_800B83D6;
extern s8 D_800B83D7;
extern s8 D_800B83D8;
extern s8 D_800B83D9;
extern s8 D_800B83DA;

/* Sets the default values for the resource slot table's trailing flag bytes; called at the end of initResourceSlotTable. */ void func_8004C970(void) {
    (*(u8 *)&D_800B83D0) = 1;
    (*(u8 *)&D_800B83D1) = 1;
    (*(u8 *)&D_800B83D2) = 0;
    (*(u8 *)&D_800B83D3) = 0;
    (*(u8 *)&D_800B83D8) = 0;
    (*(u8 *)&D_800B83D9) = 0;
    *(unsigned char *)&D_800B83D6 = 0xFF;
    (*(u8 *)&D_800B83D5) = 0xFF;
    (*(u8 *)&D_800B83D4) = 0xFF;
    (*(u8 *)&D_800B83D7) = 0xFF;
    (*(u8 *)&D_800B83DA) = 0;
}

