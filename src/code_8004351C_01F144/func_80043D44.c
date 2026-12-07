#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char gRaceOverlayRam[];
extern char gBannerPhase[];
extern char D_801086C1[];
extern char gRaceOverlayBssStart[];
extern char gRaceOverlayBssEnd[];
extern char gRaceOverlayRom[];
extern char gRaceOverlayRomEnd[];
extern s32 initObjectNodePool;
extern s32 updateRaceRecords;

/* Loads the race overlay: invalidates its code cache, DMAs it from ROM into gRaceOverlayRam, and clears its BSS range. */ void func_80043D44(void) {
    s32 *__base_func_800FF7E8_code_800F784C;
    char *__base_D_801086C1;
    s32 *temp;
    __base_func_800FF7E8_code_800F784C = &updateRaceRecords;
    temp = __base_func_800FF7E8_code_800F784C + 0xF6;
    osInvalICache(&initObjectNodePool, (s32) temp - (s32) &initObjectNodePool);
    __base_D_801086C1 = D_801086C1;
    osInvalDCache(gBannerPhase, (s32) __base_D_801086C1 - (s32) &gBannerPhase);
    dmaRomToRam(gRaceOverlayRom, gRaceOverlayRam, (s32) gRaceOverlayRomEnd - (s32) &gRaceOverlayRom);
    bzero(gRaceOverlayBssStart, (s32) gRaceOverlayBssEnd - (s32) &gRaceOverlayBssStart);
}


