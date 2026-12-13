#include "decompdecomp_sync_78466f95b8b8f84cf53c.h"
#line 1 "func.c"
extern s32 setTrackMapVisibleFlag(s32);
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern s32 rankedRacerCount;
extern u8 racerRankOrder;

/* Inserts a racer into the rank-order array at its new position, shifting the others along, then records its rank. */ s32 func_8003F46C(void *racer) {
    s32 newCount;
    s32 shiftCount;
    s32 rankIdx;
    u16 rawPos;
    s16 rawPos16;
    u16 rawPosCopy;
    s32 prevIdx;
    s32 nextIdx;
    s32 firstRank;

    firstRank = racerRankOrder;
    rawPos = *(volatile u16 *)((s8 *)racer + 0x216);
    rankIdx = 0;
    rawPos16 = (s32)((u32)rawPos << 16) >> 16;
    rawPosCopy = rawPos;
    if (firstRank != rawPos16) {
        do {
            rankIdx += 1;
        } while ((&racerRankOrder)[rankIdx] != (s16) rawPosCopy);
    }
    shiftCount = gRaceObjectCount - rankIdx;
    newCount = rankedRacerCount + 1;
    rankedRacerCount = newCount;
    if (shiftCount != newCount) {
        rankIdx = shiftCount;
        if (shiftCount < newCount) {
loop_5:
            (&racerRankOrder)[gRaceObjectCount - rankIdx] = (&racerRankOrder)[(prevIdx = gRaceObjectCount - 1) - rankIdx];
            rankIdx += 1;
            if (rankIdx < rankedRacerCount) {
                goto loop_5;
            }
        } else {
            while (rankedRacerCount < rankIdx) {
                (&racerRankOrder)[gRaceObjectCount - rankIdx] = (&racerRankOrder)[(nextIdx = gRaceObjectCount + 1) - rankIdx];
                rankIdx -= 1;
            }
        }
        (&racerRankOrder)[gRaceObjectCount - rankedRacerCount] = *(u8 *)((s8 *)racer + 0x217);
    }
    if (gAltSoundMode == 0) {
        *(s8 *)((s8 *)racer + 0xF0) = 1;
        setTrackMapVisibleFlag(1);
    }
    return rankedRacerCount;
}

