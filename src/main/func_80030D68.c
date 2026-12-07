#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 dmaRomToRam();
s32 registerAssetSlot();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern s16 segmentBTableIndex;
extern char segmentARamBase[];
extern char segmentBRamBase[];
extern char segmentARomStart[];
extern char segmentARomEnd[];
extern char segmentBRomStart[];
extern char segmentBRomEnd[];

/* Copies asset segments A and B from ROM into RAM, relocates them, and records segment B's table index. */
void func_80030D68(void) {
    dmaRomToRam(segmentARomStart, segmentARamBase, segmentARomEnd - (s32) &segmentARomStart);
    dmaRomToRam(segmentBRomStart, segmentBRamBase, segmentBRomEnd - (s32) &segmentBRomStart);
    do { } while (0);
    relocateAssetSegment(segmentARamBase, segmentARomEnd);
    relocateVoiceRecord(segmentBRamBase);
    setSegmentRecordLink(segmentBRamBase, segmentARamBase);
    segmentBTableIndex = registerAssetSlot(segmentBRamBase);
}

