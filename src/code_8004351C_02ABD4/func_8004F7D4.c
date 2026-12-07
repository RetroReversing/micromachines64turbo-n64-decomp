#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8540;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 racerLineSlopeAbs;
extern s16 racerAbsLineSlopeB;

/* Returns 1 when the racer's target point lies inside both boundary tests for the active steering axis, 0 otherwise. */ s32 func_8004F7D4(void) {
    s32 exceedsFirstBound;
    s32 exceedsSecondBound;

    if (racerLineSlopeAbs >= 0x100) {
        if (racerTargetZ >= D_800B8540) {
            exceedsFirstBound = D_800B8532 < racerTargetZ;
            goto block_5;
        }
    } else {
        if (racerTargetX >= D_800B853E) {
            exceedsFirstBound = D_800B8530 < racerTargetX;
block_5:
            if (exceedsFirstBound == 0) {
                if (racerAbsLineSlopeB >= 0x100) {
                    if (racerTargetZ >= D_800B8544) {
                        exceedsSecondBound = D_800B8538 < racerTargetZ;
                        goto block_11;
                    }
                } else {
                    if (racerTargetX >= D_800B8542) {
                        exceedsSecondBound = D_800B8534 < racerTargetX;
block_11:
                        if (exceedsSecondBound == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

