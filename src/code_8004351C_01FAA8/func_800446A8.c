#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char overlayHeapBase[];
extern char lastPadPressedBits[];
extern char gMainOverlayDataEnd[];
extern char raceEntryOrder[];
extern char gBaseOverlayRam[];
extern char gMainOverlayRom[];
extern char gBaseOverlayRom[];
extern s32 drawPlayerSelectRows;
extern s32 func_80227A24_code_80222D60;

/* Loads the main overlay: invalidates its code and data caches, DMAs it from ROM into overlayHeapBase, and clears the gap up to gBaseOverlayRam. */ void func_800446A8(void) {
    s32 *__base_func_80227A24_code_80222D60;
    char *__base_D_80228888;
    s32 *temp;
    __base_func_80227A24_code_80222D60 = &func_80227A24_code_80222D60;
    temp = __base_func_80227A24_code_80222D60 + 0x241;
    osInvalICache(&drawPlayerSelectRows, (s32) temp - (s32) &drawPlayerSelectRows);
    __base_D_80228888 = gMainOverlayDataEnd;
    osInvalDCache(lastPadPressedBits, (s32) __base_D_80228888 - (s32) &lastPadPressedBits);
    dmaRomToRam(gMainOverlayRom, overlayHeapBase, (s32) gBaseOverlayRom - (s32) &gMainOverlayRom);
    bzero(raceEntryOrder, (s32) gBaseOverlayRam - (s32) &raceEntryOrder);
}


