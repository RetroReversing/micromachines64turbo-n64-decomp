#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceHudPage;

/* Maps a race HUD state code to its page value, then adds the byte offset to gRaceHudPage. */ void func_80041348(s32 hudState, s32 pageOffset) {
    s32 pageValue;
    switch (hudState & 0xFF) {
    default:
        goto skip;
    case 0: pageValue = 1; break;
    case 1: pageValue = 0x15; break;
    case 2: pageValue = 0x33; break;
    case 3: pageValue = 0x47; break;
    case 4: pageValue = 0x3D; break;
    case 5: pageValue = 0x1F; break;
    case 6: pageValue = 0xB;
    }
    gRaceHudPage = pageValue;
skip:
    gRaceHudPage += pageOffset & 0xFF;
}

