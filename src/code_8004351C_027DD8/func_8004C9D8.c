#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s8 D_800B83D0;
extern s8 D_800B83D1;
extern u8 D_800B83D2;
extern s8 D_800B83D3;
extern s8 D_800B83D4;
extern s8 D_800B83D5;
extern u8 D_800B83D6[];
extern s8 D_800B83D7;
extern u8 D_800B83D8;
extern s8 D_800B83D9;
extern u8 D_800B83DA;

/* Stores the text draw origin and style bytes; when resetColors is 0, also resets the colour bytes to 0xFF. */ void func_8004C9D8(s8 originX, s8 originY, s8 arg2, s8 arg3, u8 arg4, u8 resetColors, u8 arg6) {
int __repair_constant = 0xFF;

    D_800B83D0 = originX;
    D_800B83D1 = originY;
    D_800B83D9 = arg2;
    D_800B83D3 = arg3;
    D_800B83D8 = arg4;
    D_800B83D2 = resetColors;
    D_800B83DA = arg6;
    if (D_800B83D2 == 0) {
        *(unsigned char *)D_800B83D6 = 0xFF;
        D_800B83D5 = __repair_constant;
        D_800B83D4 = __repair_constant;
        D_800B83D7 = __repair_constant;
    }
}

