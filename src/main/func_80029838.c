#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern f64 D_80025CB0;
extern f32 D_80025CB8;
extern f32 D_80025CBC;
extern char gAtanAngleTable[];

/* Returns the signed angle for a ratio (y/x) by looking it up in gAtanAngleTable. Ratios beyond 1 use the complement (0x4000 - table entry), and the sign follows the input. */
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
    if (D_80025CB0 < absValue) {
        magnitude = (f32) (D_80025CB0 / absValue);
        angle = 0x4000 - *(u16 *)(gAtanAngleTable + ((s32) (magnitude * D_80025CB8) * 2));
        goto block_8;
    }
    if (absValue == D_80025CB0) {
        angleExact = -0x2000U;
        if (ratio > 0.0f) {
            return 0x2000;
        }
        return (s32) angleExact;
    }
    angle = *(u16 *)(gAtanAngleTable + ((s32) (magnitude * D_80025CBC) * 2));
block_8:
    if (!(ratio > 0.0f)) {
        goto negate;
    }
    return angle;
negate:
    return -angle;
}
