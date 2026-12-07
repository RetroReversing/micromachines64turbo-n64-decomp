#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 raceHudPage;

/* Maps a race HUD state code to its page value, then adds the byte offset to raceHudPage. */ void func_80041348(s32 hudState, s32 pageOffset) {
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
    raceHudPage = pageValue;
skip:
    raceHudPage += pageOffset & 0xFF;
}

