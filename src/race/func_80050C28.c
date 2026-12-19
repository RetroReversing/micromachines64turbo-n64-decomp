#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s32 v0; s32 v1; } Pair;
extern Pair racerX;
extern s32 racerZ;
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 racerLineSlope;
extern s16 racerLineSlopeB;
extern s16 D_800B84E4;
extern s32 racerBoundaryX0;
extern s32 racerBoundaryZ;
extern s16 D_800B8530;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 racerAbsLineSlopeB;
s32 isRacerTargetWithinBounds(void);
s32 isRacerZInRange(void);
s32 updateRacerTargetFromBoundary(void);
s32 resetRacerTargetAndCheckBounds(void);
s32 stopAtSelectedCell(void);
s32 updateRacerExitTarget(void);
int abs(int);

/* Picks the racer's steering target point for the current track state and returns the state code (low byte). */ s32 func_80050C28(void) {
    u32 overflowBits;
    s32 scaledDelta;
    s32 q;

    if (D_800B84E4 == 0) return stopAtSelectedCell() & 0xFF;
    if (D_800B853E == D_800B8530) return updateRacerExitTarget() & 0xFF;
    if (D_800B8542 == D_800B8534) return isRacerZInRange() & 0xFF;
    if (D_800B8544 == D_800B8538) {
        racerAbsLineSlopeB = abs(racerLineSlopeB);
        updateRacerTargetFromBoundary();
        return isRacerTargetWithinBounds() & 0xFF;
    }
    racerAbsLineSlopeB = abs(racerLineSlopeB);
    scaledDelta = racerLineSlopeB * (racerX.v0 - racerBoundaryX0);
    overflowBits = scaledDelta & 0xFF800000u;
    if (overflowBits == 0) goto cont0;
    if (overflowBits == 0xFF800000u) goto cont0;
    return resetRacerTargetAndCheckBounds() & 0xFF;
cont0:
    scaledDelta = (scaledDelta >> 8) + racerBoundaryZ;
    if (D_800B84E4 == 0x40) {
        if (racerZ < scaledDelta) return stopAtSelectedCell() & 0xFF;
    } else if (scaledDelta < racerZ) {
        return stopAtSelectedCell() & 0xFF;
    }
    if (racerLineSlope == racerLineSlopeB) return resetRacerTargetAndCheckBounds() & 0xFF;
    racerTargetX = racerX.v0 + (((scaledDelta - racerX.v1) << 8) / (racerLineSlope - racerLineSlopeB));
    if (racerLineSlopeB < racerLineSlope) {
        scaledDelta = racerLineSlopeB * (racerTargetX - racerBoundaryX0);
        overflowBits = scaledDelta & 0xFF800000u;
        if (overflowBits == 0) goto cont1;
        if (overflowBits == 0xFF800000u) goto cont1;
        return resetRacerTargetAndCheckBounds() & 0xFF;
cont1:
        racerTargetZ = (scaledDelta >> 8) + racerBoundaryZ;
    } else {
        scaledDelta = racerLineSlope * (racerTargetX - racerX.v0);
        overflowBits = scaledDelta & 0xFF800000u;
        if (overflowBits == 0) goto cont2;
        if (overflowBits == 0xFF800000u) goto cont2;
        return resetRacerTargetAndCheckBounds() & 0xFF;
cont2:
        racerTargetZ = (scaledDelta >> 8) + racerZ;
    }
    return isRacerTargetWithinBounds() & 0xFF;
}

