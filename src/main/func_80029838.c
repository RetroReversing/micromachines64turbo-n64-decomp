#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern f64 gAtanOneDouble;
extern f32 gAtanTableScale;
extern f32 gAtanTableScalePos;
extern char gArcTanAngleTable[];

/* Returns the signed angle for a ratio (y/x) by looking it up in gArcTanAngleTable. Ratios beyond 1 use the complement (0x4000 - table entry), and the sign follows the input. */
s32 func_80029838(f32 ratio) {
    f32 magnitude;
    f64 absValue;
    s32 angle;
    s32 angleExact;

    magnitude = ratio;
    if (!(ratio > 0.0f)) {
        magnitude = -ratio;
    }
    absValue = (f64) magnitude;
    if (gAtanOneDouble < absValue) {
        magnitude = (f32) (gAtanOneDouble / absValue);
        angle = 0x4000 - *(u16 *)(gArcTanAngleTable + ((s32) (magnitude * gAtanTableScale) * 2));
        goto block_8;
    }
    if (absValue == gAtanOneDouble) {
        angleExact = -0x2000U;
        if (ratio > 0.0f) {
            return 0x2000;
        }
        return (s32) angleExact;
    }
    angle = *(u16 *)(gArcTanAngleTable + ((s32) (magnitude * gAtanTableScalePos) * 2));
block_8:
    if (!(ratio > 0.0f)) {
        goto negate;
    }
    return angle;
negate:
    return -angle;
}
