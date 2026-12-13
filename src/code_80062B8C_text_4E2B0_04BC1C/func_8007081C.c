#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 atan2Angle(s32, s32);
void updateRacerSkidEffect(void *);
void spawnExhaustEffect(void *);
extern s32 gRaceObjectCount;
extern s32 racerPairDistance[][8];
extern s32 racerPosX[];
extern s32 racerPosZ[];

/* Counts down this racer's reaction timer; when it is idle, checks each other race object at about targetDist and, if the bearing to it is outside a cone around the racer's heading, starts a new reaction timer. */ /* Counts down this racer's reaction timer, then for each other race object at about targetDist whose timer is idle, checks its heading against that racer and sets the reaction timer when the angle is outside the cone. */ void func_8007081C(void *racer, s32 targetDist) {
    s32 otherIndex;
    s32 playerIndex;
    s32 pairDist;
    s32 angleDelta;
    s32 otherOffset;
    s32 headingRef;
    s16 reactionTimer;

    playerIndex = *(s16 *)((u8 *)racer + 0x216);
    if (*(s16 *)((u8 *)racer + 0x25C) != 0) {
        *(s16 *)((u8 *)racer + 0x25C) = *(s16 *)((u8 *)racer + 0x25C) - 1;
    }
    for (otherIndex = 0; otherIndex < gRaceObjectCount; otherIndex++) {
        if (otherIndex != playerIndex) {
            if (otherIndex < playerIndex) {
                pairDist = racerPairDistance[otherIndex][playerIndex];
            } else {
                pairDist = racerPairDistance[playerIndex][otherIndex];
            }
            if (targetDist - 0x64 < pairDist && pairDist < targetDist + 0x64 && *(s16 *)((u8 *)racer + 0x25C) == 0) {
                otherOffset = otherIndex * 0x270;
                angleDelta = atan2Angle(*(s32 *)((u8 *)racerPosX + otherOffset) - *(s32 *)((u8 *)racer + 0xD4),
                                     *(s32 *)((u8 *)racerPosZ + otherOffset) - *(s32 *)((u8 *)racer + 0xD8));
                headingRef = *(s16 *)((u8 *)racer + 0xCE) - 0x400;
                angleDelta = ((angleDelta - headingRef) & 0xFFF) - 0xE3;
                if ((u32)angleDelta >= 0xE3B) {
                    if (*(u16 *)((u8 *)racer + 0x24A) == 8) {
                        updateRacerSkidEffect(racer);
                        reactionTimer = 0xA;
                    } else {
                        spawnExhaustEffect(racer);
                        reactionTimer = 0x1E;
                    }
                    *(s16 *)((u8 *)racer + 0x25C) = reactionTimer;
                }
            }
        }
    }
}

