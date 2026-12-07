#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char gAuxOverlayRam[];
extern char D_80243F70[];
extern char D_80247DE4[];
extern char gAuxOverlayBssStart[];
extern char gAuxOverlayBssEnd[];
extern char gAuxOverlayRom[];
extern char gAuxOverlayRomEnd[];
extern s32 initCameraSystem;
extern s32 readPakEntryName;

/* Loads the auxiliary overlay: invalidates its code and data caches, DMAs it from ROM into gAuxOverlayRam, and clears its BSS range. */ void func_80044588(void) {
    s32 *__base_func_80243F00_code_80243F00;
    char *__base_D_80247DE4;
    s32 *temp;
    __base_func_80243F00_code_80243F00 = &readPakEntryName;
    temp = __base_func_80243F00_code_80243F00 + 0x3;
    osInvalICache(&initCameraSystem, (s32) temp - (s32) &initCameraSystem);
    __base_D_80247DE4 = D_80247DE4;
    osInvalDCache(D_80243F70, (s32) __base_D_80247DE4 - (s32) &D_80243F70);
    dmaRomToRam(gAuxOverlayRom, gAuxOverlayRam, (s32) gAuxOverlayRomEnd - (s32) &gAuxOverlayRom);
    bzero(gAuxOverlayBssStart, (s32) gAuxOverlayBssEnd - (s32) &gAuxOverlayBssStart);
}


