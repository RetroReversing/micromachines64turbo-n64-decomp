#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 getRacerPlace(s32);
extern s32 gRaceMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern u8 D_8009328D;
extern s16 D_800941B0[];
extern s16 gRaceStandardsB[];
extern s16 gRaceStandardsA[];
extern s16 D_80094250;
extern void *gameState;

/* Returns the value for a racer's current rank, from the rank tables for the race mode; falls back to a time-based value in the alternate mode. */ s32 func_80038BAC(void *racer) {
    s32 rank;
    s32 otherIdx;
    s32 racerKey;
    s32 value;
    s32 cupIndex;
    s32 courseIndex;

    rank = 0;
    racerKey = getRacerPlace(*(s16 *)((u8 *)racer + 0x216)) & 0xFF;
    racerKey = D_800941B0[racerKey];
    otherIdx = racersFinished;
    if (otherIdx < gRaceObjectCount) {
        do {
            rank += (racerKey >= D_800941B0[getRacerPlace(otherIdx) & 0xFF]);
            otherIdx++;
        } while (otherIdx < gRaceObjectCount);
    }
    rank = rank - 1;
    if (D_80094250 != 0) {
        rank = D_80094250 - 1;
    }
    if (D_8009328D == 0) {
        cupIndex = ((u8 *)gameState)[0x2950];
        courseIndex = ((u8 *)gameState)[0x2951];
        if (gRaceMode == 1) {
            value = gRaceStandardsB[cupIndex * 5 + courseIndex];
        } else {
            value = gRaceStandardsA[((rank * 16 - rank) * 2) + (cupIndex * 5 + courseIndex)];
        }
    } else {
        value = rank * 0x64 + 0xE10;
    }
    return (s16)value;
}

