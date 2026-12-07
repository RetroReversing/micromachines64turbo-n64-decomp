#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 dmaRomToRam();
s32 setPendingSegmentGroup();
s32 updateSegmentGroup();
s32 setMasterVolumes();
s32 completePendingSlots();
s32 countSlotsByFilter();
s32 relocateAssetSegment();
extern s32 currentGroupSlot;
extern s8 groupRespawnEnabled;
extern s8 D_8009399D;
extern s8 D_8009399E;
extern char segmentIdTable[];
extern char segmentSizeTable[];
extern s16 D_800AD3F0;
extern s32 segmentLoadBase;
extern char D_805FBFF0[];
extern char D_805FD210[];
extern char D_805FD470[];
extern char D_805FD7E0[];
extern char D_805FDE40[];
extern char D_805FE1A0[];
extern char D_805FE430[];
extern char D_805FE5F0[];
extern char D_805FE8A0[];
extern char D_805FF810[];
extern char D_805FFC5C[];
extern char segmentDRomEnd[];
extern char D_B02D2AA0[];
extern char D_B02D57A0[];

/* Boot-time setup: DMA-loads segment data from ROM, resets segment state, and lays out the 10-entry segmentIdTable (start and size per entry, chained from the end of the ROM range). */ void func_80030FD0(void) {
    s32 entryIndex;
    s32 prevOffset;
    s32 entryOffset;
    s32 prevStart;
    s32 prevSize;

    setMasterVolumes(2, 0x7FFF);
    completePendingSlots(2, 0);
    do {
    } while (countSlotsByFilter(2) != 0);
    dmaRomToRam((s32)D_B02D2AA0, segmentLoadBase, (s32)D_B02D57A0 - (s32)D_B02D2AA0);
    relocateAssetSegment(segmentLoadBase, (s32)segmentDRomEnd);
    currentGroupSlot = 0;
    groupRespawnEnabled = 0;
    D_8009399D = 0;
    D_8009399E = 1;
    D_800AD3F0 = 0;
    *(s32 *)(segmentSizeTable + 0) = (s32)D_805FD210 - (s32)D_805FBFF0;
    *(s32 *)(segmentSizeTable + 8) = (s32)D_805FD470 - (s32)D_805FD210;
    *(s32 *)(segmentSizeTable + 0x10) = (s32)D_805FD7E0 - (s32)D_805FD470;
    *(s32 *)(segmentSizeTable + 0x18) = (s32)D_805FDE40 - (s32)D_805FD7E0;
    *(s32 *)(segmentSizeTable + 0x20) = (s32)D_805FE1A0 - (s32)D_805FDE40;
    *(s32 *)(segmentSizeTable + 0x28) = (s32)D_805FE430 - (s32)D_805FE1A0;
    *(s32 *)(segmentSizeTable + 0x30) = (s32)D_805FE5F0 - (s32)D_805FE430;
    *(s32 *)(segmentSizeTable + 0x38) = (s32)D_805FE8A0 - (s32)D_805FE5F0;
    *(s32 *)(segmentSizeTable + 0x40) = (s32)D_805FF810 - (s32)D_805FE8A0;
    *(s32 *)(segmentSizeTable + 0x48) = (s32)D_805FFC5C - (s32)D_805FF810;
    entryIndex = 0;
    do {
        if (entryIndex == 0) {
            *(s32 *)segmentIdTable = (s32)D_B02D57A0;
        } else {
            entryOffset = entryIndex * 8;
            prevOffset = (entryIndex - 1) * 8;
            prevStart = *(s32 *)(segmentIdTable + prevOffset);
            prevSize = *(s32 *)(segmentSizeTable + prevOffset);
            *(s32 *)(segmentIdTable + entryOffset) = prevStart + prevSize;
        }
        entryIndex += 1;
    } while (entryIndex < 10);
    setPendingSegmentGroup(0);
    updateSegmentGroup();
}

