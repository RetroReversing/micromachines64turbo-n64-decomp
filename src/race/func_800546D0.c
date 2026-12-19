#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 racerSlotCount;
extern u8 raceStartLatched;
extern u8 gridPlacementPending;
extern u8 gRaceObjects[];

/* Polls the race start gate for one racer: latches the start once every racer is ready and returns 1 when the racer should run the start action. */ s32 func_800546D0(u8 *racer) {
    s32 slotIndex;
    s32 allReady;
    s32 lastSlotIndex;
    s32 isReady;
    u8 *slot;

    allReady = 1;
    if (*(s16 *)(racer + 0x132) == 0) {
        *(s16 *)(racer + 0x132) = 1;
        raceStartLatched = 0;
    }
    if (raceStartLatched != 0) {
        return 1;
    }
    for (slotIndex = 0; slotIndex < racerSlotCount; slotIndex++) {
        slot = gRaceObjects + slotIndex * 0x270;
        if (*(u16 *)(slot + 0x12E) == 0 && *(u8 *)(slot + 0x9C) == 0) {
            isReady = (*(u16 *)(slot + 0x160) == 2);
            allReady &= -isReady;
        }
    }
    if ((allReady & 0xFF) == 0) {
        gridPlacementPending = 0;
        return 1;
    }
    allReady = 1;
    for (slotIndex = 0; slotIndex < racerSlotCount; slotIndex++) {
        slot = gRaceObjects + slotIndex * 0x270;
        if (*(u16 *)(slot + 0x12E) == 0) {
            isReady = (*(s16 *)(slot + 0x132) != 0);
            allReady &= -isReady;
            lastSlotIndex = *(s16 *)(slot + 0x216);
        }
    }
    if ((allReady & 0xFF) != 0) {
        if (lastSlotIndex == *(s16 *)(racer + 0x216)) {
            raceStartLatched = 1;
        }
    }
    return 0;
}

