#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern s32 racerPairDistance[][8];
extern s32 racerPosX[];
extern s32 racerPosZ[];
s32 atan2Angle(s32, s32);
void updateRacerSparkEffect(void *);

/* Ticks the racer's proximity cooldown and, when another racer is close and the cooldown has expired, checks that racer's bearing against this racer's heading and reacts if it is outside the allowed window. */ void func_8007151C(void *racer) {
    s32 otherIndex;
    s32 racerIndex;
    s32 angleDelta;
    s32 otherOffset;
    s32 headingOffset;
    s16 cooldown;

    racerIndex = *(s16 *)((u8 *)racer + 0x216);
    cooldown = *(s16 *)((u8 *)racer + 0x25A);
    if (cooldown != 0) {
        *(s16 *)((u8 *)racer + 0x25A) = cooldown - 1;
    }
    for (otherIndex = 0; otherIndex < gRaceObjectCount; otherIndex++) {
        if (otherIndex != racerIndex) {
            s32 pairDistance;
            if (otherIndex < racerIndex) {
                pairDistance = racerPairDistance[otherIndex][racerIndex];
            } else {
                pairDistance = racerPairDistance[racerIndex][otherIndex];
            }
            if (pairDistance < 0x2BC && *(s16 *)((u8 *)racer + 0x25A) == 0) {
                otherOffset = otherIndex * 0x270;
                angleDelta = atan2Angle(*(s32 *)((u8 *)racerPosX + otherOffset) - *(s32 *)((u8 *)racer + 0xD4),
                                     *(s32 *)((u8 *)racerPosZ + otherOffset) - *(s32 *)((u8 *)racer + 0xD8));
                headingOffset = *(s16 *)((u8 *)racer + 0xCE) - 0x400;
                angleDelta = ((angleDelta - headingOffset) & 0xFFF) - 0xE3;
                if ((u32)angleDelta >= 0xE3B) {
                    *(s16 *)((u8 *)racer + 0x25A) = 0x1E;
                    updateRacerSparkEffect(racer);
                }
            }
        }
    }
}

