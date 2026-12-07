#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 racePhysicsActive;
s32 approachHeadingSpeed();
s32 buildRotationMatrix();
s32 scaleThreeVec3ByAxis();
int abs(int);

/* Updates the object's steering and position offsets for its current movement mode. */ /* Updates the object's steering and position offsets for its current movement mode. */ void updateRaceObjectMotion(void *object) {
    s32 motionValues[3];
    s16 targetSpeedOffset;
    s16 targetSpeedOffsetMode6;
    s32 motionMode;
    s32 steerTarget;
    s32 steerTargetMode6;
    s16 adjustedOffset;
    s16 adjustedOffsetForMode11;
    s16 adjustedOffsetForMode11Alt;
    s16 adjustedOffsetForMode6;
    s32 scaledSteerOffset;
    s32 scaledSteerOffsetOther;
    s32 steeringDelta;
    s32 scaledSteer;
    s32 scaledSteerOther;
    s32 roundedScaledSteerOther;
    s32 steerDistanceOther;
    s32 steerDistanceCore;
    s32 roundedScaledSteer;
    s32 steerDistance;
    s32 steerDistanceMode6;

    if (racePhysicsActive != 0) {
        motionMode = *(s16 *)((s8 *)object + 0x11C);
        if (motionMode == 0x11) {
            if (*(s32 *)((s8 *)object + 0x1CC) == 6 && *(u8 *)((s8 *)object + 0x99) != 0) {
                approachHeadingSpeed(object, (s8 *)object + 0x3C, *(s32 *)((s8 *)object + 0x1DC) / 2, 0x3E8);
                steeringDelta = *(s32 *)((s8 *)object + 0x88);
                if (steeringDelta >= 0xDAD) {
                    targetSpeedOffset = ((steeringDelta - 0xDAC) / 20) + 0x64;
                    *(s16 *)((s8 *)object + 0x7C) = targetSpeedOffset;
                    if (targetSpeedOffset >= 0x191) {
                        *(s16 *)((s8 *)object + 0x7C) = 0x190;
                    }
                    *(s32 *)((s8 *)object + 0x28) = (*(s16 *)((s8 *)object + 0x7C) * 0xA) - 0x7D0;
                } else {
                    *(s16 *)((s8 *)object + 0x7C) = 0x64;
                    *(s32 *)((s8 *)object + 0x28) = -0x3E8;
                }
                steerTarget = 0;
                if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                    steerTarget = (-*(s16 *)((s8 *)object + 0xBA)) * 5;
                }
                steeringDelta = *(s16 *)((s8 *)object + 0x7E) - steerTarget;
                steerDistanceCore = abs(steeringDelta);
                if (steerDistanceCore < 0x32) {
                    *(s16 *)((s8 *)object + 0x7E) = steerTarget;
                } else {
                    if (steeringDelta < 0) {
                        adjustedOffsetForMode11 = *(s16 *)((s8 *)object + 0x7E) + 0x32;
                    } else {
                        adjustedOffsetForMode11 = *(s16 *)((s8 *)object + 0x7E) - 0x32;
                    }
                    *(s16 *)((s8 *)object + 0x7E) = adjustedOffsetForMode11;
                }
                goto block_67;
            }
            scaledSteer = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                scaledSteer = (*(s16 *)((s8 *)object + 0xBA) * *(s32 *)((s8 *)object + 0x88)) / 200;
            }
            scaledSteerOffset = scaledSteer * *(s32 *)((s8 *)object + 0x1F0);
            roundedScaledSteer = scaledSteerOffset;
            if (scaledSteerOffset < 0) {
                roundedScaledSteer = scaledSteerOffset + 0xFFF;
            }
            scaledSteerOffset = roundedScaledSteer >> 0xC;
            steeringDelta = *(s16 *)((s8 *)object + 0x7E) - scaledSteerOffset;
            steerDistance = abs(steeringDelta);
            if (steerDistance < 0x14) {
                *(s16 *)((s8 *)object + 0x7E) = (s16) scaledSteerOffset;
            } else {
                if (steeringDelta < 0) {
                    adjustedOffsetForMode11Alt = *(s16 *)((s8 *)object + 0x7E) + 0x14;
                } else {
                    adjustedOffsetForMode11Alt = *(s16 *)((s8 *)object + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)object + 0x7E) = adjustedOffsetForMode11Alt;
            }
            *(s16 *)((s8 *)object + 0x7C) = 0;
            buildRotationMatrix((s8 *)object + 0x7C, (s8 *)object + 0x5C);
            *(s32 *)((s8 *)object + 0x28) = 0;
        } else if (motionMode == 6) {
            steeringDelta = *(s32 *)((s8 *)object + 0x88);
            if (steeringDelta >= 0xDAD) {
                targetSpeedOffsetMode6 = ((steeringDelta - 0xDAC) / 5);
                *(s16 *)((s8 *)object + 0x7C) = targetSpeedOffsetMode6;
                if (targetSpeedOffsetMode6 >= 0x12D) {
                    *(s16 *)((s8 *)object + 0x7C) = 0x12C;
                }
                *(s32 *)((s8 *)object + 0x28) = (*(s16 *)((s8 *)object + 0x7C) * 0xA) + 0x3E8;
            } else {
                *(s16 *)((s8 *)object + 0x7C) = 0;
                *(s32 *)((s8 *)object + 0x28) = 0x3E8;
            }
            steerTargetMode6 = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                steerTargetMode6 = (-*(s16 *)((s8 *)object + 0xBA)) * 5;
            }
            steeringDelta = *(s16 *)((s8 *)object + 0x7E) - steerTargetMode6;
            steerDistanceMode6 = abs(steeringDelta);
            if (steerDistanceMode6 < 0x32) {
                *(s16 *)((s8 *)object + 0x7E) = steerTargetMode6;
            } else {
                if (steeringDelta < 0) {
                    adjustedOffsetForMode6 = *(s16 *)((s8 *)object + 0x7E) + 0x32;
                } else {
                    adjustedOffsetForMode6 = *(s16 *)((s8 *)object + 0x7E) - 0x32;
                }
                *(s16 *)((s8 *)object + 0x7E) = adjustedOffsetForMode6;
            }
            buildRotationMatrix((s8 *)object + 0x7C, (s8 *)object + 0x5C);
            if ((*(s32 *)((s8 *)object + 0x1DC) * 0x11F8) / 5000 < *(s32 *)((s8 *)object + 0x88) && *(u8 *)((s8 *)object + 0x99) != 0 && *(s32 *)((s8 *)object + 0x1CC) == 6) {
                *(s16 *)((s8 *)object + 0x40) = -0x44C;
                *(s32 *)((s8 *)object + 0x84) = (*(s32 *)((s8 *)object + 0x1DC) * 0xF3C) / 5000;
            }
        } else {
            scaledSteerOther = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                scaledSteerOther = (*(s16 *)((s8 *)object + 0xBA) * *(s32 *)((s8 *)object + 0x88)) / 200;
            }
            scaledSteerOffsetOther = scaledSteerOther * *(s32 *)((s8 *)object + 0x1F0);
            roundedScaledSteerOther = scaledSteerOffsetOther;
            if (scaledSteerOffsetOther < 0) {
                roundedScaledSteerOther = scaledSteerOffsetOther + 0xFFF;
            }
            scaledSteerOffsetOther = roundedScaledSteerOther >> 0xC;
            steeringDelta = *(s16 *)((s8 *)object + 0x7E) - scaledSteerOffsetOther;
            steerDistanceOther = abs(steeringDelta);
            if (steerDistanceOther < 0x14) {
                *(s16 *)((s8 *)object + 0x7E) = (s16) scaledSteerOffsetOther;
            } else {
                if (steeringDelta < 0) {
                    adjustedOffset = *(s16 *)((s8 *)object + 0x7E) + 0x14;
                } else {
                    adjustedOffset = *(s16 *)((s8 *)object + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)object + 0x7E) = adjustedOffset;
            }
            *(s16 *)((s8 *)object + 0x7C) = 0;
block_67:
            buildRotationMatrix((s8 *)object + 0x7C, (s8 *)object + 0x5C);
        }
        motionValues[0] = *(s32 *)((s8 *)object + 0x1F4);
        motionValues[1] = *(s32 *)((s8 *)object + 0x1F4);
        steerDistanceMode6 = *(s32 *)((s8 *)object + 0x1F4);
        motionValues[2] = steerDistanceMode6;
        scaleThreeVec3ByAxis((s8 *)object + 0x5C, motionValues);
    }
}

