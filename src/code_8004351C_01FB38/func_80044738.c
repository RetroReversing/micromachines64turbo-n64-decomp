#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char gRaceOverlayBssEnd[];
extern char gSessionOverlayDataStart[];
extern char gSessionOverlayDataEnd[];
extern char gSessionOverlayBssStart[];
extern char gRaceOverlayRomEnd[];
extern char gMainOverlayRom[];
extern s32 func_8012C910;

/* Loads the session overlay: invalidates its code and data caches, DMAs it from ROM to RAM after the race overlay, and clears its BSS range. */ void func_80044738(void) {
    loop_goto_1:
    {
 osInvalICache(&func_8012C910, gSessionOverlayDataStart - (s32) &func_8012C910);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    osInvalDCache(gSessionOverlayDataStart, gSessionOverlayDataEnd - (s32) &gSessionOverlayDataStart);
    dmaRomToRam(gRaceOverlayRomEnd, gRaceOverlayBssEnd, gMainOverlayRom - (s32) &gRaceOverlayRomEnd);
    {
        extern char D_801328d0[];
        bzero(gSessionOverlayBssStart, (s32) D_801328d0 - (s32) &gSessionOverlayBssStart);
    }
}

