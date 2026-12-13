#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
extern f32 gHeadingVectorScale;
extern f64 gHeadingComponentDivisor;
extern s32 gHeadingAngle;
extern f32 D_800BD408;
extern f32 D_800BD40C;

/* Recomputes the heading direction from gHeadingAngle, storing the sine and cosine components as scaled floats. */ void func_80066FF0(void) {
    f32 sinComponent;
    f32 scale;
    f32 cosComponent;

    sinComponent = -((f32) (fixedSin12(gHeadingAngle) * 0x10) / (scale = gHeadingVectorScale));
    cosComponent = (f32) (fixedCos12(gHeadingAngle) * 0x10) / scale;
    D_800BD408 = (f32) ((f64) sinComponent / gHeadingComponentDivisor);
    D_800BD40C = (f32) ((f64) cosComponent / gHeadingComponentDivisor);
}

