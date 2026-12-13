#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 loadAssetSegments();
s32 setSoundBanksReady();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern char gOverlayCodeRam[];
extern char overlayDataRam[];
extern char D_B03D1330[];
extern char romOverlayCodeStart[];
extern char romOverlayDataStart[];
extern char romOverlayDataEnd[];

/* DMAs the overlay code and data segments from ROM into RAM, then runs the post-load setup: relocation, table fixups and asset loading. */ void func_80031CC0(void) {
    loop_goto_1:
    {
 dmaRomToRam(romOverlayCodeStart, gOverlayCodeRam, romOverlayDataStart - (s32) &romOverlayCodeStart);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    dmaRomToRam(romOverlayDataStart, overlayDataRam, romOverlayDataEnd - (s32) &romOverlayDataStart);
    relocateAssetSegment(gOverlayCodeRam, D_B03D1330);
    relocateVoiceRecord(overlayDataRam);
    setSegmentRecordLink(overlayDataRam, gOverlayCodeRam);
    loadAssetSegments();
    setSoundBanksReady(0);
}

