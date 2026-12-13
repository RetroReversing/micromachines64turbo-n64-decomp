#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 atan2Angle(s16, s16);                        /* extern */
M2C_UNK updateVehicleMotion();                            /* extern */
M2C_UNK updateLateralDamping(s32);                         /* extern */
M2C_UNK updateSegmentDamping(s32);                         /* extern */
s16 approxPlanarDistance(s16, s16);                        /* extern */
extern u16 D_80095CC8[];
extern s16 dampScale;
extern u16 racerHeading;
extern s16 lastSegmentIndex;
extern M2C_UNK vehicleMoveDelta;
extern void *nearestTrackSegment;
extern u16 gDampLevel;
extern u16 movingAgainstSegment;
extern s16 moveHeading;
extern u16 gDampVelocity;
extern s16 segmentHeading;
extern s16 gDampTarget;
extern s16 segmentIndex;
extern u16 headingReversed;
extern s16 gDampDirection;

/* Updates the racer's current track segment, heading and motion state from the best segment and the movement vector. */ void func_8005059C(void) {
    s16 segIndex;
    s16 flagXor;
    u16 headingDelta;
    u16 signedSpeed;

    segIndex = M2C_FIELD(nearestTrackSegment, u8 *, 4) & 0x1F & 0xFF;
    segmentIndex = segIndex;
    gDampLevel = D_80095CC8[segIndex];
    segmentHeading = M2C_FIELD(nearestTrackSegment, u16 *, 8) & 0x7FF;
    moveHeading = atan2Angle(M2C_FIELD(&vehicleMoveDelta, s16 *, 0), M2C_FIELD(&vehicleMoveDelta, s16 *, 2));
    if (segmentIndex != 0) {
        lastSegmentIndex = segmentIndex;
    }
    headingDelta = ((segmentHeading - moveHeading) * 2) & 0xFFF;
    racerHeading = headingDelta;
    if (headingDelta >= 0x800U) {
        racerHeading = headingDelta - 0x1000;
    }
    dampScale = approxPlanarDistance(M2C_FIELD(&vehicleMoveDelta, s16 *, 0), M2C_FIELD(&vehicleMoveDelta, s16 *, 2));
    updateLateralDamping((segmentHeading - moveHeading) & 0x7FF);
    updateSegmentDamping((segmentHeading - moveHeading) & 0x7FF);
    flagXor = movingAgainstSegment ^ headingReversed;
    gDampDirection = flagXor;
    if (flagXor != 0) {
        signedSpeed = gDampVelocity;
    } else {
        signedSpeed = (u16) -(s32) gDampVelocity;
    }
    gDampTarget = (s16) signedSpeed;
    updateVehicleMotion();
}

