#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 clearRaceScratchTables(void);
void setDrawListEntry(s32, s32);
extern s32 gRaceObjectCount;
extern u8 D_80093277;
extern s8 drawListFreeHint;
extern s16 firstFreePolyIndex;
extern s16 activePolyCount;
extern s8 gShowTrackMapFlag;
extern u8 D_80117437;
extern s8 D_80117438;
extern s8 drawListCount;
extern char polyRecords[];
extern u8 drawListEntries[];
extern char drawListSlotFlags[];
extern char polySlotStarts[];
extern char drawListPolyTailSlots[];
extern char drawListPolyCount[];

/* Clears the draw-list tables and track-map flags, then sets the list counts and the road/object limits for a new race. */ void func_800DC86C(void) {
    s16 slotIndex;
    s32 slotOffset;
    s32 emptyMarker;
    s32 entryOffset;

    gShowTrackMapFlag = 0;
    drawListCount = 0;
    drawListFreeHint = 0;
    activePolyCount = 0;
    firstFreePolyIndex = 0;

    slotIndex = 0;
    do {
        slotOffset = (slotIndex << 16) >> 13;
        *(drawListEntries + slotOffset) = 0xFE;
        *(s16 *)(polySlotStarts + slotOffset) = -4;
        *(s16 *)(drawListPolyTailSlots + slotOffset) = -4;
        *(s16 *)(drawListPolyCount + slotOffset) = 0;
        *(drawListSlotFlags + slotOffset) = 0;
        slotIndex++;
    } while (slotIndex < 0x32);

    for (slotIndex = 0; slotIndex < 0x190; slotIndex++) {
        emptyMarker = 0xFC;
        entryOffset = slotIndex * 0x24;
        *(polyRecords + entryOffset) = emptyMarker;
    }

    setDrawListEntry(0, 0);
    setDrawListEntry(2, 1);
    clearRaceScratchTables();
    D_80117437 = D_80093277;
    if (D_80117437 < 2) {
        D_80117437 = 2;
    }
    D_80117438 = 0x23 - gRaceObjectCount * 3;
}

