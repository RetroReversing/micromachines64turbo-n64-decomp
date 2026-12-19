#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern s32 racerPairDistance[][8];
typedef struct {
    char pad0[0x2];
    s16 m2;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x260];
} IndexedRow;
extern IndexedRow racerTrackPoints[];
s32 atan2Angle(s32, s32);
void dropRacerSideMarker(void *);

/* Counts down the racer's penalty timer and, when another racer is close and the angle is wrong, starts a new penalty and calls the handler. */ void func_800717C4(void *racer) {
    s32 otherIdx;
    s32 rankIdx;
    s32 angleDiff;
    s32 pairDist;
    s16 penaltyTimer;

    rankIdx = *(s16 *)((u8 *)racer + 0x216);
    penaltyTimer = *(s16 *)((u8 *)racer + 0x25C);
    if (penaltyTimer != 0) {
        *(s16 *)((u8 *)racer + 0x25C) = penaltyTimer - 1;
    }
    for (otherIdx = 0; otherIdx < gRaceObjectCount; otherIdx++) {
        if (otherIdx != rankIdx) {
            if (otherIdx < rankIdx) {
                pairDist = racerPairDistance[otherIdx][rankIdx];
            } else {
                pairDist = racerPairDistance[rankIdx][otherIdx];
            }
            if (pairDist < 0x2BC && *(s16 *)((u8 *)racer + 0x25C) == 0) {
                angleDiff = atan2Angle(*(s32 *)((u8 *)racer + 0xD4) - racerTrackPoints[otherIdx].m8,
                                     *(s32 *)((u8 *)racer + 0xD8) - racerTrackPoints[otherIdx].mC);
                angleDiff = ((racerTrackPoints[otherIdx].m2 - angleDiff - 0x400) & 0xFFF) - 0xE3;
                if ((u32)angleDiff >= 0xE3B) {
                    *(s16 *)((u8 *)racer + 0x25C) = 0x1E;
                    dropRacerSideMarker(racer);
                }
            }
        }
    }
}

