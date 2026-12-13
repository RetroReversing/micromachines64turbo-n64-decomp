#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void updateRacerLineSlope(void);
void advanceRacerTrackPoint(void);
void selectContainingCell(void);
typedef struct { s16 w; s16 h; } Grid;
extern u16 racerWrapCountX;
extern u16 racerWrapCountZ;
extern s32 cellIndex;
extern u8 stopOnFirstSelect;
extern s32 racerX;
extern u16 D_800B84EA;
extern s32 racerZ;
extern u16 D_800B84EE;
extern s32 gRacerShadowX;
extern u16 D_800B84F2;
extern s32 gRacerShadowZ;
extern u16 D_800B84F6;
extern s32 tieCellEntry;
extern Grid *segmentGrid;
extern u8 bestTargetInitDone;
extern s16 racerCellOffsetX;
extern s16 racerCellOffsetZ;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;

/* Scans the grid cells around the racer (clamped to the segment grid), selecting the containing cell for each, and steps the track point while a tie is pending. */ s32 func_8004FCA0(void)
{
    s16 xs, xe, zs, ze, x, z;

    do {
        updateRacerLineSlope();
        if (racerX <= gRacerShadowX) {
            D_800B8530 = D_800B84F2;
            D_800B853E = D_800B84EA;
        } else {
            D_800B8530 = D_800B84EA;
            D_800B853E = D_800B84F2;
        }
        if (racerZ <= gRacerShadowZ) {
            D_800B8532 = D_800B84F6;
            D_800B8540 = D_800B84EE;
        } else {
            D_800B8532 = D_800B84EE;
            D_800B8540 = D_800B84F6;
        }
        xs = racerWrapCountX;
        if ((s16)racerWrapCountX < 0) xs = 0;
        if (xs >= segmentGrid->w) return 0;
        xe = D_800B8530 / 8192 + racerWrapCountX;
        if (xe >= segmentGrid->w) xe = segmentGrid->w - 1;
        if (xe < 0) return 0;
        zs = racerWrapCountZ;
        if ((s16)racerWrapCountZ < 0) zs = 0;
        if (zs >= segmentGrid->h) return 0;
        ze = D_800B8532 / 8192 + racerWrapCountZ;
        if (ze >= segmentGrid->h) ze = segmentGrid->h - 1;
        if (ze < 0) return 0;
        bestTargetInitDone = 0;
        stopOnFirstSelect = 0;
        racerCellOffsetZ = (zs - (s16)racerWrapCountZ) * 0x2000;
        for (z = zs; z <= ze; z++) {
            { s32 t = xs - (s16)racerWrapCountX; racerCellOffsetX = t << 13; }
            for (x = xs; x <= xe; x++) {
                cellIndex = segmentGrid->w * z + x;
                selectContainingCell();
                if (stopOnFirstSelect) return 0;
                racerCellOffsetX += 0x2000;
            }
            racerCellOffsetZ += 0x2000;
        }
        if (!bestTargetInitDone) break;
        if (tieCellEntry) advanceRacerTrackPoint();
    } while (bestTargetInitDone && tieCellEntry);
}

