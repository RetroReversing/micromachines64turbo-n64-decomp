#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 atanTableAngle(f32);                             /* extern */

/* Returns the angle of the vector (x, y) in 16-bit angle units, from the atan table for x / y plus a quadrant offset. */ s32 func_80029910(f32 x, f32 y) {
    s32 angle;
    s32 result;
    s32 base;

    if (y == 0.0f) {
        result = 0x4000;
        if (x < 0.0f) {
            return 0xC000;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return result;
    }
    angle = atanTableAngle(x / y);
    if (x < 0.0f) {
        base = 0x8000;
        do { if (!(y < 0.0f)) {
            base = 0x10000;
        } } while (0);
        {
result = (base) + (angle);
return result;
}
    }
    base = 0x8000;
    if (!(!(y <= 0.0f))) {

        result = angle + base;
        return result;
    }
    return angle;
}

