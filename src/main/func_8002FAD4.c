#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern char gAuxOverlayRomEnd[];
extern char D_B00DB4D0[];
extern char D_B011DDD0[];
extern char segmentARomStart[];

/* Copies two ROM segments into RAM, then relocates the asset pointers in both loaded regions. */ void func_8002FAD4(s32 ramCodeBase, s32 ramDataBase) {
    dmaRomToRam(gAuxOverlayRomEnd, ramCodeBase, D_B00DB4D0 - (s32) &gAuxOverlayRomEnd);
    dmaRomToRam(D_B011DDD0, ramDataBase, segmentARomStart - (s32) &D_B011DDD0);
    do { } while (0);
    relocateAssetSegment(ramCodeBase, D_B00DB4D0);
    relocateVoiceRecord(ramDataBase);
    setSegmentRecordLink(ramDataBase, ramCodeBase);
}

