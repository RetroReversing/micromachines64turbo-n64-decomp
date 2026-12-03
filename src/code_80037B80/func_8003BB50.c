#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_8009418C;
s32 func_8003F6D0();
s32 func_8004AAC0();
s32 func_8004B210();
int abs(int);

/* Updates the object's steering and position offsets for its current movement mode. */ void func_8003BB50(void *object) {
    s32 sp10[3];
    s16 targetOffset;
    s16 targetOffsetForMode6;
    s32 motionMode;
    s32 steeringTarget;
    s32 steeringTargetForMode6;
    s16 adjustedOffset;
    s16 adjustedOffsetForMode11;
    s16 adjustedOffsetForMode11Alt;
    s16 var_v0_9;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 motionDelta;
    s32 scaledSteering;
    s32 scaledSteeringForOtherMode;
    s32 roundedScaledSteering;
    s32 absoluteDifferenceForOtherMode;
    s32 offsetDifference;
    s32 var_v0_4;
    s32 absoluteDifference;
    s32 absoluteDifferenceForMode6;

    if (D_8009418C != 0) {
        motionMode = *(s16 *)((s8 *)object + 0x11C);
        if (motionMode == 0x11) {
            if (*(s32 *)((s8 *)object + 0x1CC) == 6 && *(u8 *)((s8 *)object + 0x99) != 0) {
                func_8003F6D0(object, (s8 *)object + 0x3C, *(s32 *)((s8 *)object + 0x1DC) / 2, 0x3E8);
                motionDelta = *(s32 *)((s8 *)object + 0x88);
                if (motionDelta >= 0xDAD) {
                    targetOffset = ((motionDelta - 0xDAC) / 20) + 0x64;
                    *(s16 *)((s8 *)object + 0x7C) = targetOffset;
                    if (targetOffset >= 0x191) {
                        *(s16 *)((s8 *)object + 0x7C) = 0x190;
                    }
                    *(s32 *)((s8 *)object + 0x28) = (*(s16 *)((s8 *)object + 0x7C) * 0xA) - 0x7D0;
                } else {
                    *(s16 *)((s8 *)object + 0x7C) = 0x64;
                    *(s32 *)((s8 *)object + 0x28) = -0x3E8;
                }
                steeringTarget = 0;
                if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                    steeringTarget = (-*(s16 *)((s8 *)object + 0xBA)) * 5;
                }
                motionDelta = *(s16 *)((s8 *)object + 0x7E) - steeringTarget;
                offsetDifference = abs(motionDelta);
                if (offsetDifference < 0x32) {
                    *(s16 *)((s8 *)object + 0x7E) = steeringTarget;
                } else {
                    if (motionDelta < 0) {
                        adjustedOffsetForMode11 = *(s16 *)((s8 *)object + 0x7E) + 0x32;
                    } else {
                        adjustedOffsetForMode11 = *(s16 *)((s8 *)object + 0x7E) - 0x32;
                    }
                    *(s16 *)((s8 *)object + 0x7E) = adjustedOffsetForMode11;
                }
                goto block_67;
            }
            scaledSteering = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                scaledSteering = (*(s16 *)((s8 *)object + 0xBA) * *(s32 *)((s8 *)object + 0x88)) / 200;
            }
            temp_lo = scaledSteering * *(s32 *)((s8 *)object + 0x1F0);
            var_v0_4 = temp_lo;
            if (temp_lo < 0) {
                var_v0_4 = temp_lo + 0xFFF;
            }
            temp_lo = var_v0_4 >> 0xC;
            motionDelta = *(s16 *)((s8 *)object + 0x7E) - temp_lo;
            absoluteDifference = abs(motionDelta);
            if (absoluteDifference < 0x14) {
                *(s16 *)((s8 *)object + 0x7E) = (s16) temp_lo;
            } else {
                if (motionDelta < 0) {
                    adjustedOffsetForMode11Alt = *(s16 *)((s8 *)object + 0x7E) + 0x14;
                } else {
                    adjustedOffsetForMode11Alt = *(s16 *)((s8 *)object + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)object + 0x7E) = adjustedOffsetForMode11Alt;
            }
            *(s16 *)((s8 *)object + 0x7C) = 0;
            func_8004AAC0((s8 *)object + 0x7C, (s8 *)object + 0x5C);
            *(s32 *)((s8 *)object + 0x28) = 0;
        } else if (motionMode == 6) {
            motionDelta = *(s32 *)((s8 *)object + 0x88);
            if (motionDelta >= 0xDAD) {
                targetOffsetForMode6 = ((motionDelta - 0xDAC) / 5);
                *(s16 *)((s8 *)object + 0x7C) = targetOffsetForMode6;
                if (targetOffsetForMode6 >= 0x12D) {
                    *(s16 *)((s8 *)object + 0x7C) = 0x12C;
                }
                *(s32 *)((s8 *)object + 0x28) = (*(s16 *)((s8 *)object + 0x7C) * 0xA) + 0x3E8;
            } else {
                *(s16 *)((s8 *)object + 0x7C) = 0;
                *(s32 *)((s8 *)object + 0x28) = 0x3E8;
            }
            steeringTargetForMode6 = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                steeringTargetForMode6 = (-*(s16 *)((s8 *)object + 0xBA)) * 5;
            }
            motionDelta = *(s16 *)((s8 *)object + 0x7E) - steeringTargetForMode6;
            absoluteDifferenceForMode6 = abs(motionDelta);
            if (absoluteDifferenceForMode6 < 0x32) {
                *(s16 *)((s8 *)object + 0x7E) = steeringTargetForMode6;
            } else {
                if (motionDelta < 0) {
                    var_v0_9 = *(s16 *)((s8 *)object + 0x7E) + 0x32;
                } else {
                    var_v0_9 = *(s16 *)((s8 *)object + 0x7E) - 0x32;
                }
                *(s16 *)((s8 *)object + 0x7E) = var_v0_9;
            }
            func_8004AAC0((s8 *)object + 0x7C, (s8 *)object + 0x5C);
            if ((*(s32 *)((s8 *)object + 0x1DC) * 0x11F8) / 5000 < *(s32 *)((s8 *)object + 0x88) && *(u8 *)((s8 *)object + 0x99) != 0 && *(s32 *)((s8 *)object + 0x1CC) == 6) {
                *(s16 *)((s8 *)object + 0x40) = -0x44C;
                *(s32 *)((s8 *)object + 0x84) = (*(s32 *)((s8 *)object + 0x1DC) * 0xF3C) / 5000;
            }
        } else {
            scaledSteeringForOtherMode = 0;
            if (*(s16 *)((s8 *)object + 0xB8) == 0) {
                scaledSteeringForOtherMode = (*(s16 *)((s8 *)object + 0xBA) * *(s32 *)((s8 *)object + 0x88)) / 200;
            }
            temp_lo_2 = scaledSteeringForOtherMode * *(s32 *)((s8 *)object + 0x1F0);
            roundedScaledSteering = temp_lo_2;
            if (temp_lo_2 < 0) {
                roundedScaledSteering = temp_lo_2 + 0xFFF;
            }
            temp_lo_2 = roundedScaledSteering >> 0xC;
            motionDelta = *(s16 *)((s8 *)object + 0x7E) - temp_lo_2;
            absoluteDifferenceForOtherMode = abs(motionDelta);
            if (absoluteDifferenceForOtherMode < 0x14) {
                *(s16 *)((s8 *)object + 0x7E) = (s16) temp_lo_2;
            } else {
                if (motionDelta < 0) {
                    adjustedOffset = *(s16 *)((s8 *)object + 0x7E) + 0x14;
                } else {
                    adjustedOffset = *(s16 *)((s8 *)object + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)object + 0x7E) = adjustedOffset;
            }
            *(s16 *)((s8 *)object + 0x7C) = 0;
block_67:
            func_8004AAC0((s8 *)object + 0x7C, (s8 *)object + 0x5C);
        }
        sp10[0] = *(s32 *)((s8 *)object + 0x1F4);
        sp10[1] = *(s32 *)((s8 *)object + 0x1F4);
        absoluteDifferenceForMode6 = *(s32 *)((s8 *)object + 0x1F4);
        sp10[2] = absoluteDifferenceForMode6;
        func_8004B210((s8 *)object + 0x5C, sp10);
    }
}

