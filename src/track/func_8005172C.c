#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 updateRacerSegment();
s32 findNearestSegmentInCell();
extern char D_80095D40[];
extern char D_80095D44[];
extern void *currentSegment;
extern s32 gridPos;
extern u16 racerHeading;
extern s32 cellIndex;
extern s16 bestDistance;
extern u16 bestSegmentDir;
extern void *nearestTrackSegment;
extern s32 racerX;
extern s32 racerZ;
extern void *segmentGrid;
extern u16 racerGridX;
extern s16 racerGridZ;
extern u16 racerCellOffsetX;
extern u16 racerCellOffsetZ;

/* Finds the track segment nearest the racer by scanning the 3x3 grid cells around its position, stores the best one, and sets the racer heading. Returns 1 when a segment was found. */ s32 func_8005172C(void) {
    s16 prevRow;
    s16 prevCol;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 cellCol;
    s16 cellRow;
    s16 colsLeft;
    s16 colsToScan;
    s32 temp_v0;
    s32 gridWidth;
    s16 rowsToScan;
    s32 found;
    s32 var_v1;
    u16 headingValue;
    s32 racerZMasked;
    s32 racerXMasked;
    s32 gridRow;
    s32 cellColClamped;
    s32 gridCol;

    racerXMasked = (s32) (racerX & 0x1FFF);
    racerGridX = (racerXMasked / 128) + 0x40;
    racerZMasked = (s32) (racerZ & 0x1FFF);
    temp_v0 = racerZMasked / 128;
    racerGridZ = temp_v0 + 0x40;
    gridWidth = (s16)(M2C_FIELD(segmentGrid, s16 *, 0));
    gridRow = (s32) gridPos / gridWidth;
    gridCol = (s32) gridPos % gridWidth;
    cellCol = (s16) gridCol;
    colsToScan = 3;
    prevRow = gridRow - 1;
    cellRow = prevRow;
    rowsToScan = 3;
    if ((s16) prevRow < 0) {
        rowsToScan = 2;
        racerGridZ = (s16) temp_v0;
        cellRow = 0;
    }
    {
        s32 a1s = cellRow;
        if ((M2C_FIELD(segmentGrid, s16 *, 2) - 2) < a1s) {
            rowsToScan -= 1;
        }
    }
    prevCol = cellCol - 1;
    cellCol = prevCol;
    if ((s16) prevCol < 0) {
        colsToScan -= 1;
        racerGridX -= 0x40;
        cellCol = 0;
    }
    var_v1 = cellCol << 0x10;
    cellColClamped = var_v1 >> 0x10;
    if ((M2C_FIELD(segmentGrid, s16 *, 0) - 2) < cellColClamped) {
        colsToScan -= 1;
    }
    cellIndex = (cellRow * M2C_FIELD(segmentGrid, s16 *, 0)) + cellCol;
    bestDistance = 0xFF;
    racerCellOffsetZ = 0;
    if ((rowsToScan << 0x10) != 0) {
        s32 temp_v0_4_a1;
        do {
            racerCellOffsetX = 0;
            colsLeft = colsToScan;
            if (colsToScan != 0) {
                do {
                    findNearestSegmentInCell();
                    cellIndex += 1;
                    racerCellOffsetX += 0x40;
                    temp_v0_5 = colsLeft - 1;
                    colsLeft = temp_v0_5;
                } while ((temp_v0_5 << 0x10) != 0);
            }
            cellIndex += M2C_FIELD(segmentGrid, s16 *, 0) - colsToScan;
            racerCellOffsetZ += 0x40;
            rowsToScan = rowsToScan - 1;
        } while ((rowsToScan << 0x10) != 0);
    }
    found = 0;
    if (bestDistance != 0xFF) {
        if (M2C_FIELD(nearestTrackSegment, u8 *, 0) == M2C_FIELD(nearestTrackSegment, u8 *, 2)) {
            headingValue = *(u16 *)(D_80095D44 + ((bestSegmentDir & 1) * 2));
            goto block_19;
        }
        if (M2C_FIELD(nearestTrackSegment, u8 *, 1) == M2C_FIELD(nearestTrackSegment, u8 *, 3)) {
            currentSegment = nearestTrackSegment;
            return updateRacerSegment(nearestTrackSegment) & 0xFF;
        }
        headingValue = *(u16 *)(D_80095D40 + (((s32) (bestSegmentDir << 0x10) >> 0x11) * 2));
block_19:
        racerHeading = headingValue;
        found = 1;
        return found;
    }
    return found;
}

