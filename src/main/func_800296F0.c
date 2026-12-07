#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80025C70;
extern f32 D_80025C78;
extern f64 D_80025C80;
extern f32 D_80025C88;
extern f32 D_80025C8C;
extern f32 D_80025C90;
extern f64 D_80025C98;
extern f64 D_80025CA0;
extern char asinTable[];

/* Returns the inverse sine of sinValue in degrees using asinTable (1024 steps per unit); returns 0 outside [-1, 1]. */ /* Returns the inverse sine of sinValue in degrees, clamped to +-90, using asinTable with 1024 steps per unit; returns 0 outside [-1, 1]. */ f32 func_800296F0(f32 sinValue) {
    f32 absValue;
    s32 tableEntry;
    f64 sinValueF64;

    absValue = sinValue;
    if (!(sinValue > 0.0f)) {
        absValue = -sinValue;
    }
    if (!(!(D_80025C70 < (f64) absValue))) {
        return 0.0f;
    }
    do { sinValueF64 = (f64) sinValue; } while (0);
    if (sinValueF64 == D_80025C70) {
        return D_80025C78;
    }
    if ((f64) sinValue == D_80025C80) {
        return D_80025C88;
    }
    if (sinValue < 0.0f) {
        tableEntry = -(s32) *(u16 *)(asinTable + ((s32) (-sinValue * D_80025C8C) * 2));
    } else {
        tableEntry = (s32) *(u16 *)(asinTable + ((s32) (sinValue * D_80025C90) * 2));
    }
    return (f32) (((f64) (f32) tableEntry * D_80025C98) / D_80025CA0);
}

