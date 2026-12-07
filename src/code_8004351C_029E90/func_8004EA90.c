#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK buildRotationMatrix(s16 *, M2C_UNK *);            /* extern */
M2C_UNK scaleThreeVec3ByAxis(M2C_UNK *, s32 *);            /* extern */
extern s32 trackScale;
extern M2C_UNK identityMatrix;
extern M2C_UNK inverseScaleMatrix;
extern s32 gRacerSegmentIndex;
extern M2C_UNK *segmentGrid;
extern M2C_UNK D_80209528;
extern s32 trackScaleSetting;
extern s32 lastTrackScale;

/* Resets the segment index and builds the track's scale matrices from the track scale setting. */ void func_8004EA90(void) {
    s32 inverseScaleVec[3];
    s16 zeroAngles[3];
    s32 inverseScale;
    s32 scale;

    gRacerSegmentIndex = 0;
    segmentGrid = &D_80209528;
    scale = trackScaleSetting;
    trackScale = scale;
    zeroAngles[0] = 0;
    zeroAngles[1] = 0;
    zeroAngles[2] = 0;
    buildRotationMatrix(zeroAngles, &inverseScaleMatrix);
    inverseScale = 0x01000000 / scale;
    inverseScaleVec[0] = inverseScale;
    inverseScaleVec[1] = inverseScale;
    inverseScaleVec[2] = inverseScale;
    scaleThreeVec3ByAxis(&inverseScaleMatrix, inverseScaleVec);
    zeroAngles[0] = 0;
    zeroAngles[1] = 0;
    zeroAngles[2] = 0;
    buildRotationMatrix(zeroAngles, &identityMatrix);
    lastTrackScale = scale;
}

