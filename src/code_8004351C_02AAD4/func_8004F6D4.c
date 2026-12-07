#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 isRacerTargetWithinBounds();                                /* extern */
s32 isTargetZInRange(void);                       /* extern */
s32 isRacerZInRange(M2C_UNK *);                       /* extern */
M2C_UNK updateRacerTargetFromBoundary(M2C_UNK *);                   /* extern */
s32 computeRacerTargetPoint(M2C_UNK *);                       /* extern */
extern s16 racerLineSlopeB;
extern M2C_UNK racerX;
extern s16 D_800B8530;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 racerAbsLineSlopeB;

int abs(int);
/* Chooses the racer's steering target for the current track state and returns the state code (low byte). */ s32 func_8004F6D4(void) {
    M2C_UNK *racerPos;
    s16 absSlope;
    s32 targetState;

    do { do { do { do { racerPos = &racerX; } while (0); } while (0); } while (0); } while (0);
    if ((M2C_FIELD(racerPos, s32 *, 0) < D_800B8534) && (D_800B8542 < M2C_FIELD(racerPos, s32 *, 0)) && (M2C_FIELD(racerPos, s32 *, 4) < D_800B8538) && (D_800B8544 < M2C_FIELD(racerPos, s32 *, 4))) {
        targetState = computeRacerTargetPoint(racerPos);
    } else if (D_800B853E == D_800B8530) {
        targetState = isTargetZInRange();
    } else if (D_800B8542 != D_800B8534) {
        absSlope = abs(racerLineSlopeB);
        racerAbsLineSlopeB = absSlope;
        updateRacerTargetFromBoundary(racerPos);
        targetState = isRacerTargetWithinBounds();
    } else {
        targetState = isRacerZInRange(racerPos);
    }
    return targetState & 0xFF;
}

