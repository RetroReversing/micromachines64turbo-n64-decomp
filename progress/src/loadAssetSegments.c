s32 dmaRomToRam();
s32 registerAssetSlot();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern s16 segmentBTableIndex;
extern char gAssetSegmentARam[];
extern char gAssetSegmentBRam[];
extern char segmentARomStart[];
extern char segmentARomEnd[];
extern char segmentBRomStart[];
extern char segmentBRomEnd[];

/* Copies asset segments A and B from ROM into RAM, relocates them, and records segment B's table index. */
void loadAssetSegments(void) {
    dmaRomToRam(segmentARomStart, gAssetSegmentARam, segmentARomEnd - (s32) &segmentARomStart);
    dmaRomToRam(segmentBRomStart, gAssetSegmentBRam, segmentBRomEnd - (s32) &segmentBRomStart);
    do { } while (0);
    relocateAssetSegment(gAssetSegmentARam, segmentARomEnd);
    relocateVoiceRecord(gAssetSegmentBRam);
    setSegmentRecordLink(gAssetSegmentBRam, gAssetSegmentARam);
    segmentBTableIndex = registerAssetSlot(gAssetSegmentBRam);
}
