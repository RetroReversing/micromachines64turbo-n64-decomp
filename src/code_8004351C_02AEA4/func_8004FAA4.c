#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 chooseRacerTargetPoint(void);
void updateBestCellTarget(void);
s32 loadRacerBoundaryRecord(void *);
extern void *selectedCellEntry;
extern s32 cellIndex;
extern s32 gRacerSegmentIndex;
extern u8 stopOnFirstSelect;
extern s16 D_800B84E4;
extern void *segmentGrid;
extern s16 racerCellOffsetX;
extern s16 racerCellOffsetZ;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;

/* Scans the cells of the current grid for one whose bounds contain the region (in 128-unit steps) and selects it; returns after the first match when stopOnFirstSelect is set. */ /* Scans the cells of the current grid for one whose bounds contain the region (in 128-unit steps); selects it and, unless stopOnFirstSelect is set, keeps scanning. */ void func_8004FAA4(void) {
    s32 minZ;
    s32 maxZ;
    s32 minX;
    s32 maxX;
    s32 cellsLeft;
    void *cellEntry;

    maxX = (D_800B853E - racerCellOffsetX) >> 7;
    minX = (D_800B8530 - racerCellOffsetX) >> 7;
    maxZ = (D_800B8540 - racerCellOffsetZ) >> 7;
    minZ = (D_800B8532 - racerCellOffsetZ) >> 7;
    cellEntry = (void *) ((s32 *) *(s32 *)((s8 *)segmentGrid + 8))[cellIndex];
    cellsLeft = *(u8 *)((s8 *)*(s32 *)((s8 *)segmentGrid + 0x14) + cellIndex);
    if (cellsLeft > 0) {
        do {
            if ((minX >= (s32) *(u8 *)((s8 *)cellEntry + 0)) && ((s32) *(u8 *)((s8 *)cellEntry + 2) >= maxX) && (minZ >= (s32) *(u8 *)((s8 *)cellEntry + 1)) && ((s32) *(u8 *)((s8 *)cellEntry + 3) >= maxZ)) {
                selectedCellEntry = cellEntry;
                if (cellEntry != (void *) gRacerSegmentIndex) {
                    loadRacerBoundaryRecord(cellEntry);
                    if ((chooseRacerTargetPoint() & 0xFF) && (D_800B84E4 != 0)) {
                        updateBestCellTarget();
                    }
                }
                if (stopOnFirstSelect != 0) {
                    return;
                }
            }
            cellsLeft -= 1;
            cellEntry = (s8 *)cellEntry + 0xA;
        } while (cellsLeft > 0);
    }
}

