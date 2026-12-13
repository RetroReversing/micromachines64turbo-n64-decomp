#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 gArcSinOneDouble;
extern f32 gArcSin90Degrees;
extern f64 gArcSinNegOneDouble;
extern f32 gArcSinNeg90Degrees;
extern f32 gAsinTableScale;
extern f32 gAsinTableScalePos;
extern f64 gDegreesPer180;
extern f64 gAsinTableFullScale;
extern char gArcSinTable[];

/* Returns the inverse sine of sinValue in degrees using gArcSinTable (1024 steps per unit); returns 0 outside [-1, 1]. */ /* Returns the inverse sine of sinValue in degrees, clamped to +-90, using gArcSinTable with 1024 steps per unit; returns 0 outside [-1, 1]. */ f32 func_800296F0(f32 sinValue) {
    f32 absValue;
    s32 tableEntry;
    f64 sinValueF64;

    absValue = sinValue;
    if (!(sinValue > 0.0f)) {
        absValue = -sinValue;
    }
    if (!(!(gArcSinOneDouble < (f64) absValue))) {
        return 0.0f;
    }
    do { sinValueF64 = (f64) sinValue; } while (0);
    if (sinValueF64 == gArcSinOneDouble) {
        return gArcSin90Degrees;
    }
    if ((f64) sinValue == gArcSinNegOneDouble) {
        return gArcSinNeg90Degrees;
    }
    if (sinValue < 0.0f) {
        tableEntry = -(s32) *(u16 *)(gArcSinTable + ((s32) (-sinValue * gAsinTableScale) * 2));
    } else {
        tableEntry = (s32) *(u16 *)(gArcSinTable + ((s32) (sinValue * gAsinTableScalePos) * 2));
    }
    return (f32) (((f64) (f32) tableEntry * gDegreesPer180) / gAsinTableFullScale);
}

