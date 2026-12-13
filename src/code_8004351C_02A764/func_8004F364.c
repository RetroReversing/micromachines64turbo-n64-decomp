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

M2C_UNK snapRacerToScratchCell();                            /* extern */
M2C_UNK stepRacerTrackSegment();                            /* extern */
s32 stepRacerSearch();                                /* extern */
M2C_UNK searchRacerNeighborCells();                            /* extern */
M2C_UNK advanceRacerPosition();                            /* extern */
extern s16 gRacerFrameCount;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 gSegmentStepCount;
extern s32 gRacerSegmentIndex;
extern u8 stopOnFirstSelect;
extern M2C_UNK gRacerShadowX;
extern s16 D_800B8510;
extern s16 racerCellCountX;
extern s16 racerCellCountZ;
extern u8 bestTargetInitDone;

/* Snaps the racer to the scratch cell, steps it until a target is selected, runs the track-segment search when the target is initialised, then writes the scratch position. Returns 1 if that search ran. */ s32 func_8004F364(void) {
    s32 searchRan;

    searchRan = 0;
    snapRacerToScratchCell();
    gRacerFrameCount = 0;
    gSegmentStepCount = 0;
loop_1:
    searchRacerNeighborCells();
    if (stopOnFirstSelect != 0) {
        advanceRacerPosition();
        if (stopOnFirstSelect != 0) {
            goto loop_1;
        }
    }
    D_800B8510 = 0;
    if (bestTargetInitDone == 0) {
        gRacerSegmentIndex = 0;
    } else {
        searchRan = 1;
        do {
            stepRacerTrackSegment();
        } while (stepRacerSearch() & 0xFF);
    }
    scratchPosX = (racerCellCountX << 8) + M2C_FIELD(&gRacerShadowX, s32 *, 0);
    scratchPosZ = (racerCellCountZ << 8) + M2C_FIELD(&gRacerShadowX, s32 *, 4);
    gRacerSegmentIndex = 0;
    return searchRan & 0xFF;
}

