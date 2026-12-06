s32 resetRacerTargetPoint(void);

extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 racerLineSlopeA;
extern s16 racerLineSlopeB;
extern s32 racerX;
extern s32 racerZ;
extern s32 racerBoundaryX;
extern s32 racerBoundaryZ;
extern s16 D_800B854C;
extern s16 racerAbsLineSlopeB;

/* Intersects the racer's line with the track boundary along the steeper axis and stores the target point; falls back to resetRacerTargetPoint on overflow or a zero slope. */ void updateRacerTargetFromBoundary(void) {
    s32 scaledDelta;
    s32 overflowBits;
    s32 slopeDelta;
    s32 shiftedDelta;

    if (D_800B854C > racerAbsLineSlopeB) {
        scaledDelta = racerLineSlopeB * (racerX - racerBoundaryX);
        overflowBits = scaledDelta & 0xFF800000;
        if ((overflowBits != 0) && (overflowBits != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        shiftedDelta = scaledDelta >> 8;
        scaledDelta = shiftedDelta + racerBoundaryZ - racerZ;
        slopeDelta = racerLineSlopeA - racerLineSlopeB;
        if (slopeDelta == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((scaledDelta << 8) / slopeDelta) + racerX;
        scaledDelta = racerLineSlopeB * (racerTargetX - racerBoundaryX);
        overflowBits = scaledDelta & 0xFF800000;
        if ((overflowBits != 0) && (overflowBits != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (scaledDelta >> 8) + racerBoundaryZ;
    } else {
        scaledDelta = racerLineSlopeA * (racerBoundaryX - racerX);
        overflowBits = scaledDelta & 0xFF800000;
        if ((overflowBits != 0) && (overflowBits != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        shiftedDelta = scaledDelta >> 8;
        scaledDelta = shiftedDelta + racerZ - racerBoundaryZ;
        slopeDelta = racerLineSlopeB - racerLineSlopeA;
        if (slopeDelta == 0) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetX = ((scaledDelta << 8) / slopeDelta) + racerBoundaryX;
        scaledDelta = racerLineSlopeA * (racerTargetX - racerX);
        overflowBits = scaledDelta & 0xFF800000;
        if ((overflowBits != 0) && (overflowBits != 0xFF800000)) {
            resetRacerTargetPoint();
            return;
        }
        racerTargetZ = (scaledDelta >> 8) + racerZ;
    }
}
