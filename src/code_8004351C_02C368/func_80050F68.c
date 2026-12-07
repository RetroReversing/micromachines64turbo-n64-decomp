#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 updateRacerSegment();
void endRacerRun(void);
void wrapRacerX(s32 *);
void wrapRacerZ(s32 *);
extern u16 gRacerFrameCount;
extern u16 racerHeading;
extern s32 racerX;
extern s32 racerZ;
extern s32 gRacerShadowX;
extern s32 gRacerShadowZ;

/* Advances the racer one step along its heading each frame. Frames are counted in gRacerFrameCount; the run ends after 20 frames or when the segment check fails. Otherwise the Z and X positions (and their shadow copies) move by the sine and cosine step, and a value that drops to zero or below calls its bound handler. */
void func_80050F68(void) {
    s32 *axisPtr;
    s32 headingStep, newRacerZ, newZ2, newRacerX, newX2;
    u16 frameCount;

    frameCount = gRacerFrameCount + 1;
    gRacerFrameCount = frameCount;
    if (((s16) frameCount >= 0x14) || !(updateRacerSegment() & 0xFF)) {
        endRacerRun();
        return;
    }
    headingStep = fixedSin12(racerHeading) >> 4;
    axisPtr = &racerZ;
    newRacerZ = headingStep + *axisPtr;
    *axisPtr = newRacerZ;
    if (newRacerZ <= 0) { wrapRacerZ(axisPtr); }
    axisPtr = &gRacerShadowZ;
    newZ2 = headingStep + *axisPtr;
    *axisPtr = newZ2;
    if (newZ2 <= 0) { wrapRacerZ(axisPtr); }
    headingStep = fixedCos12(racerHeading) >> 4;
    axisPtr = &racerX;
    newRacerX = headingStep + *axisPtr;
    *axisPtr = newRacerX;
    if (newRacerX <= 0) { wrapRacerX(axisPtr); }
    axisPtr = &gRacerShadowX;
    newX2 = headingStep + *axisPtr;
    *axisPtr = newX2;
    if (newX2 <= 0) { wrapRacerX(axisPtr); }
}
