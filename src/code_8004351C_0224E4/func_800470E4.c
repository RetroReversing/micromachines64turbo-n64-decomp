#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f64 twoPiDouble;
extern f64 angleUnitsPerTurn;
extern f32 minusOneF;
f32 cosRadians(f32);
f32 sinRadians(f32);

/* Writes an up vector tilted by yaw then pitch (2048 units per turn) into outVec; the angles are negated first, so it is the inverse tilt. */ /* Writes the down vector (0, -1, 0) rotated by yaw then pitch, then negated, into outVec; angles are in 2048 units per turn. */ void func_800470E4(s32 yawAngle, s32 pitchAngle, f32 *outVec) {
    f64 twoPi;
    f64 angleRange;
    f32 tmpVec[3];
    f32 yawRad;
    f32 pitchRad;
    f32 sinYaw;
    f32 cosYaw;
    f32 sinPitch;
    f32 cosPitch;
    s32 yawNeg;
    s32 pitchNeg;

    yawNeg = -yawAngle;
    pitchNeg = -pitchAngle;
    yawRad = (f32)((f64)(f32)yawNeg * (twoPi = twoPiDouble) / (angleRange = angleUnitsPerTurn));
    sinYaw = sinRadians(yawRad);
    cosYaw = cosRadians(yawRad);
    pitchRad = (f32)((f64)(f32)pitchNeg * twoPi / angleRange);
    sinPitch = sinRadians(pitchRad);
    cosPitch = cosRadians(pitchRad);

    outVec[0] = 0.0f;
    outVec[1] = minusOneF;
    outVec[2] = 0.0f;
    tmpVec[0] = outVec[0];
    tmpVec[1] = cosYaw * outVec[1] - sinYaw * outVec[2];
    tmpVec[2] = sinYaw * outVec[1] + cosYaw * outVec[2];
    outVec[0] = cosPitch * tmpVec[0] - sinPitch * tmpVec[1];
    outVec[1] = sinPitch * tmpVec[0] + cosPitch * tmpVec[1];
    outVec[2] = tmpVec[2];
    outVec[0] = -outVec[0];
    outVec[1] = -outVec[1];
    outVec[2] = -outVec[2];
}

