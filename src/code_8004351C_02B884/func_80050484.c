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

extern M2C_UNK bestTargetX;
extern s32 bestTargetZ;
extern s32 selectedCellEntry;
extern s32 cellIndex;
extern M2C_UNK racerTargetX;
extern s32 racerTargetZ;
extern s32 nearestTrackSegment;
extern s32 bestCellIndex;
extern s32 racerX;
extern s32 racerZ;
extern s32 tieCellEntry;
extern s32 tieCellIndex;
extern u8 bestTargetInitDone;
extern s16 racerLineSlopeAbs;

int abs(int);
/* Keeps the best target point: adopts the racer's current target when it is strictly closer than the stored one, and records equal distances as a tie. */ /* Keeps the best target point: adopts the racer's current target when it is at least as close as the stored one, and records ties separately. */ void func_80050484(void) {
    s32 targetDist;
    s32 bestDist;

    if (bestTargetInitDone == 0) {
        bestTargetInitDone = 1;
        goto block_14;
    }
    if (racerLineSlopeAbs < 0x100) {
        targetDist = abs(M2C_FIELD(&racerTargetX, s32 *, 0) - racerX);
        bestDist = M2C_FIELD(&bestTargetX, s32 *, 0) - racerX;
    } else {
        targetDist = abs(racerTargetZ - racerZ);
        bestDist = bestTargetZ - racerZ;
    }
    bestDist = abs(bestDist);
    if (targetDist == bestDist) {
        tieCellEntry = selectedCellEntry;
        tieCellIndex = cellIndex;
        return;
    }
    if (bestDist >= targetDist) {
block_14:
        M2C_FIELD(&bestTargetX, s32 *, 0) = (s32) M2C_FIELD(&racerTargetX, s32 *, 0);
        M2C_FIELD(&bestTargetX, s32 *, 4) = (s32) M2C_FIELD(&racerTargetX, s32 *, 4);
        nearestTrackSegment = selectedCellEntry;
        bestCellIndex = cellIndex;
        tieCellEntry = 0;
    }
}

