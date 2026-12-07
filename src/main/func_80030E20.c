#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 dmaRomToRam();
s32 registerAssetSlot();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern s16 segmentDTableIndex;
extern s32 segmentDRamBase;
extern s32 segmentCRamBase;
extern char segmentBRomEnd[];
extern char segmentCRomEnd[];
extern char segmentDRomStart[];
extern char segmentDRomEnd[];

/* Copies asset segments C and D from ROM into RAM, relocates them, and records segment D's table index. */
void func_80030E20(void) {
    dmaRomToRam(segmentBRomEnd, segmentCRamBase, segmentCRomEnd - (s32) &segmentBRomEnd);
    dmaRomToRam(segmentDRomStart, segmentDRamBase, segmentDRomEnd - (s32) &segmentDRomStart);
    do { } while (0);
    relocateAssetSegment(segmentCRamBase, segmentCRomEnd);
    relocateVoiceRecord(segmentDRamBase);
    setSegmentRecordLink(segmentDRamBase, segmentCRamBase);
    segmentDTableIndex = registerAssetSlot(segmentDRamBase);
}

