#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char gBaseOverlayRam[];
extern char gBaseOverlayCodeStart[];
extern char gBaseOverlayCodeEnd[];
extern char gBaseOverlayDataStart[];
extern char gBaseOverlayDataEnd[];
extern char gBaseOverlayBssStart[];
extern char gAuxOverlayRam[];
extern char gBaseOverlayRom[];
extern char gAuxOverlayRom[];

/* Loads the base overlay: invalidates its code and data caches, DMAs it from ROM into gBaseOverlayRam, and clears its BSS range up to gAuxOverlayRam. */ void func_80044618(void) {
    osInvalICache(gBaseOverlayCodeStart, gBaseOverlayCodeEnd - (s32) &gBaseOverlayCodeStart);
    osInvalDCache(gBaseOverlayDataStart, gBaseOverlayDataEnd - (s32) &gBaseOverlayDataStart);
    dmaRomToRam(gBaseOverlayRom, gBaseOverlayRam, gAuxOverlayRom - (s32) &gBaseOverlayRom);
    bzero(gBaseOverlayBssStart, gAuxOverlayRam - (s32) &gBaseOverlayBssStart);
}

