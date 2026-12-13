#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 resetRacerTargetPoint(void);

extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 racerLineSlope;
extern s16 racerLineSlopeB;
extern s32 racerX;
extern s32 racerZ;
extern s32 racerBoundaryX0;
extern s32 racerBoundaryZ;
extern s16 racerLineSlopeAbs;
extern s16 racerAbsLineSlopeB;

void func_8005021C(void) {
    s32 a1;
    s32 a0;
    s32 t;
    s32 t2;

    if (racerLineSlopeAbs > racerAbsLineSlopeB) {
        a1 = racerLineSlopeB * (racerX - racerBoundaryX0);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + racerBoundaryZ - racerZ;
        t = racerLineSlope - racerLineSlopeB;
        if (t == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((a1 << 8) / t) + racerX;
        a1 = racerLineSlopeB * (racerTargetX - racerBoundaryX0);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (a1 >> 8) + racerBoundaryZ;
    } else {
        a1 = racerLineSlope * (racerBoundaryX0 - racerX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + racerZ - racerBoundaryZ;
        t = racerLineSlopeB - racerLineSlope;
        if (t == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((a1 << 8) / t) + racerBoundaryX0;
        a1 = racerLineSlope * (racerTargetX - racerX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (a1 >> 8) + racerZ;
    }
}

