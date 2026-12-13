#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80028B4C();
s32 func_80028BDC();
s16 readRomTextParam();
extern char gRaceStandardsFileName[];
extern s16 gRaceStandardsA;
extern s16 gRaceStandardsB;
extern s32 romParamReadPos;
extern u8 gTurboParamEndFlag;

/* Reads race standards from RaceStandards.c in ROM: fills gRaceStandardsA with 16-bit values up to the end flag, then fills gRaceStandardsB the same way. */ /* Reads the race standards table from RaceStandards.c in ROM: a header value, then a list of 16-bit values into gRaceStandardsA, then a second list into gRaceStandardsB, each list ended by a terminator flag. */ void func_8003A098(void) {
u8 terminator = 59;

    char *dst;
    
    u16 valueA;
    s16 valueB;

    do { romParamReadPos = func_80028B4C(gRaceStandardsFileName, 0, 0);
    dst = &gRaceStandardsA;
    valueA = readRomTextParam(0x3B);
    do {
        *(s16 *)dst = valueA;
        valueA = readRomTextParam(terminator);
        dst += 2;
    } while (gTurboParamEndFlag == 0); } while (0);
    readRomTextParam(terminator);
    dst = &gRaceStandardsB;
    valueB = readRomTextParam(terminator);
    do {
        *(s16 *)dst = valueB;
        valueB = readRomTextParam(terminator);
        dst += 2;
    } while (gTurboParamEndFlag == 0);
    func_80028BDC(romParamReadPos);
}

