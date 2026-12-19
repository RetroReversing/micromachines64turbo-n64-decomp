#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceHudPage;
extern u8 gRaceHudPageIndex;

void func_80041250(s8 *arg0, s8 *arg1) {
    s32 base;
    s8 value;

    if ((u32)(gRaceHudPage - 1) < 10) {
        base = 1;
        *arg0 = 0;
        goto done;
    }
    if ((u32)(gRaceHudPage - 11) < 10) {
        value = 6;
        base = 11;
        goto store;
    }
    if ((u32)(gRaceHudPage - 21) < 10) {
        value = 1;
        base = 21;
        goto store;
    }
    if ((u32)(gRaceHudPage - 31) < 10) {
        value = 5;
        base = 31;
        goto store;
    }
    if ((u32)(gRaceHudPage - 51) < 10) {
        value = 2;
        base = 51;
        goto store;
    }
    if ((u32)(gRaceHudPage - 61) < 10) {
        value = 4;
        base = 61;
        goto store;
    }
    if ((u32)(gRaceHudPage - 71) < 10) {
        value = 3;
        base = 71;
store:
        *arg0 = value;
    }
done:
    *arg1 = gRaceHudPageIndex - base;
}

