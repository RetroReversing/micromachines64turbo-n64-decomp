#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 fixedSin12(s16);                             /* extern */
s32 fixedCos12(s16);                             /* extern */
s32 atan2Angle(s16, s16);                        /* extern */
s16 approxPlanarDistance(s16, s16);                        /* extern */
s32 advanceRacerPosition(void);        /* extern */
void wrapRacerX(s32 *);                       /* extern */
s32 wrapRacerZ(s32 *);                   /* extern */
extern s32 bestTargetX;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 D_800B84B8;
extern s16 D_800B84BA;
extern s32 racerX;
extern s32 gRacerShadowX;
extern s32 gRacerShadowZ;
extern u16 D_800B84F6;
extern s32 tieCellEntry;
extern s32 tieCellIndex;

/* Per-frame update of the racer's track point: resets it when the racer reaches the goal, otherwise advances it along the racer's heading and wraps it when it leaves the course. */ void func_80050064(void) {
    s16 deltaX;
    s16 deltaZ;
    s16 segmentLength;
    s16 headingOffset;
    s16 heading;
    s32 angle;
    s8 *pointBase;
    u16 *pointStep;

    if ((((*(s32 *)((s8 *)&bestTargetX + 0)) == (*(s32 *)((s8 *)&racerX + 0))) && ((*(s32 *)((s8 *)&bestTargetX + 4)) = (s32) (*(s32 *)((s8 *)&racerX + 4)), ((*(s32 *)((s8 *)&racerX + 4)) != 0))) || ((*(s16 *)((s8 *)&D_800B84B8 + 2)) != 0)) {
        (*(s16 *)((s8 *)&D_800B84B8 + 2)) = 0;
        gridPos = tieCellIndex;
        currentSegment = tieCellEntry;
        advanceRacerPosition();
        return;
    }
    D_800B84BA = (s16) ((u16) D_800B84BA + 1);
    pointBase = (s8 *)&gRacerShadowZ;
    pointStep = (u16 *)(pointBase + (-6));
    deltaZ = D_800B84F6 - (*pointStep);
    deltaX = (*(u16 *)((s8 *)&gRacerShadowZ + (-2))) - (*(u16 *)((s8 *)&gRacerShadowZ + (-0xA)));
    segmentLength = approxPlanarDistance(deltaX, deltaZ);
    angle = atan2Angle(deltaX, deltaZ);
    headingOffset = angle + 0x40;
    heading = headingOffset;
    if (headingOffset >= 0x800) {
        heading = angle - 0xFC0;
    }
    (*(s32 *)((s8 *)&gRacerShadowZ + 0)) = (s32) (((s32) (segmentLength * fixedSin12(heading)) >> 0xC) + (*(s32 *)((s8 *)&gRacerShadowZ + (-8))));
    (*(s32 *)((s8 *)&gRacerShadowZ + (-4))) = (s32) (((s32) (segmentLength * fixedCos12(heading)) >> 0xC) + (*(s32 *)((s8 *)&gRacerShadowZ + (-0xC))));
    if ((*(s32 *)((s8 *)&gRacerShadowZ + 0)) <= 0) {
        wrapRacerZ(&gRacerShadowZ);
    }
    {
        s32 *p0 = &gRacerShadowX;
        if (*p0 <= 0) {
            wrapRacerX(p0);
        }
    }
}

