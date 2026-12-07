#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 fixedSin12(s32);
s32 fixedCos12(s32);
void stepDampedSpring(void);
extern u8 D_80095D08[];
extern s16 D_800B8420;
extern s32 bestTargetX;
extern u16 racerHeading;
extern s32 vehicleMoveDelta;
extern struct { u16 value; } D_800B84CA;
extern s16 gDampLevel;
extern s32 gRacerShadowX;
extern s16 movingAgainstSegment;
extern s16 gDampVelocity;
extern u16 segmentHeading;
extern s16 D_800B853A;
extern s16 D_800B853C;
extern s16 headingReversed;

/* Advances the vehicle position along its heading and speed, then updates the move delta and steering phase used for the next frame. */
void func_80050714(void) {
    s32 __repair_phase_temp_v1;
    s32 steerHeading;
    s32 steerPhaseOut;
    s32 headingSin;
    s32 newPosX;
    s32 deltaZ;
    s32 deltaX;
    s16 headingCos;
    s32 speedScaled;
    s32 phaseInput;
    s16 moveHeading16;

    headingCos = fixedCos12(racerHeading) >> 4;
    headingSin = fixedSin12(racerHeading);
    (void)&deltaX;
    deltaX = (*(s32 *)((s8 *)&gRacerShadowX + 0)) - (*(s32 *)((s8 *)&bestTargetX + 0));
    (void)&deltaZ;
    deltaZ = (*(s32 *)((s8 *)&gRacerShadowX + 4)) - (*(s32 *)((s8 *)&bestTargetX + 4));
    newPosX = (((s32) (deltaX * headingCos) >> 8) + (*(s32 *)((s8 *)&bestTargetX + 0))) - ((s32) ((((s32) (headingSin << 0xC) >> 0x10)) * deltaZ) >> 8);
    (*(s32 *)((s8 *)&gRacerShadowX + 0)) = newPosX;
    (*(s32 *)((s8 *)&gRacerShadowX + 4)) = (s32) (((s32) ((((s32) (headingSin << 0xC) >> 0x10)) * deltaX) >> 8) + (*(s32 *)((s8 *)&bestTargetX + 4)) + ((s32) (headingCos * deltaZ) >> 8));
    (*(s32 *)((s8 *)&gRacerShadowX + (-8))) = (s32) (*(s32 *)((s8 *)&bestTargetX + 0));
    (*(s32 *)((s8 *)&gRacerShadowX + (-4))) = (s32) (*(s32 *)((s8 *)&bestTargetX + 4));
    stepDampedSpring();
    if (movingAgainstSegment != 0) {
        steerHeading = segmentHeading ^ 0xF800;
    } else {
        steerHeading = segmentHeading;
    }
    moveHeading16 = (s16)steerHeading;
    (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) ((s32) (gDampVelocity * fixedCos12(moveHeading16)) >> 0xC);
    (*(s16 *)((s8 *)&vehicleMoveDelta + 2)) = (s16) ((s32) (gDampVelocity * fixedSin12(moveHeading16)) >> 0xC);
    speedScaled = (s32) (D_800B8420 * *(s16 *)(D_80095D08 + (gDampLevel * 2))) >> 8;
    { s32 first_input = segmentHeading;
    steerHeading = ({
      s32 phase = ({ first_input & 0x7FF; });
      s32 dest; do { dest = phase; } while(0);
      if ((s16)phase != 0x400) {
        if (!(first_input & 0x400)) goto first_pos;
        dest = ({ s32 n = -phase; n; }) & 0x3FF;
        goto first_done;
first_pos:    dest &= 0x3FF;
      }
first_done: dest;
    });
    }
    if (headingReversed != 0) {
      s16 sinPositive;
        sinPositive = fixedSin12((s16) steerHeading);
      D_800B853A = sinPositive;
    } else {
      s16 sinNegative;
        sinNegative = -fixedSin12((s16) steerHeading);
      D_800B853A = sinNegative;
    }
    (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) ((*(u16 *)((s8 *)&vehicleMoveDelta + 0)) + ((s32) (D_800B853A * speedScaled) >> 0xC));
    do { phaseInput = segmentHeading - 0x400; } while (0);
    steerPhaseOut = ({
      s32 phase = ({ phaseInput & 0x7FF; });
      s32 dest; do { dest = phase; } while(0);
      if ((s16)phase != 0x400) {
        if (!(phaseInput & 0x400)) goto pos;
        dest = ({ s32 n = -phase; n; }) & 0x3FF;
        goto done;
pos:    dest &= 0x3FF;
      }
done: dest;
    });
    if ((segmentHeading & 0x400) != (headingReversed << 0xA)) {
        s16 lateralNeg;
        lateralNeg = -fixedSin12((s16) steerPhaseOut);
        D_800B853C = lateralNeg;
    } else {
        s16 lateralPos;
        lateralPos = fixedSin12((s16) steerPhaseOut);
        D_800B853C = lateralPos;
    }
    D_800B84CA.value += (s32) (D_800B853C * speedScaled) >> 0xC;
}

