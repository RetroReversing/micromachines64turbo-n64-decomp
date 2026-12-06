s32 resetRacerTargetPoint(void);

extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 racerLineSlopeA;
extern s16 racerLineSlopeB;
extern s32 racerX;
extern s32 racerZ;
extern s32 racerBoundaryX;
extern s32 racerBoundaryZ;
extern s16 targetAxisSelect;
extern s16 racerAbsLineSlopeB;

void updateRacerTargetFromBoundary(void) {
    s32 a1;
    s32 a0;
    s32 t;
    s32 t2;

    if (targetAxisSelect > racerAbsLineSlopeB) {
        a1 = racerLineSlopeB * (racerX - racerBoundaryX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + racerBoundaryZ - racerZ;
        t = racerLineSlopeA - racerLineSlopeB;
        if (t == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((a1 << 8) / t) + racerX;
        a1 = racerLineSlopeB * (racerTargetX - racerBoundaryX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (a1 >> 8) + racerBoundaryZ;
    } else {
        a1 = racerLineSlopeA * (racerBoundaryX - racerX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + racerZ - racerBoundaryZ;
        t = racerLineSlopeB - racerLineSlopeA;
        if (t == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((a1 << 8) / t) + racerBoundaryX;
        a1 = racerLineSlopeA * (racerTargetX - racerX);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (a1 >> 8) + racerZ;
    }
}
