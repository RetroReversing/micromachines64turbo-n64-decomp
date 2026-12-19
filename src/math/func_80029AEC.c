#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
f32 sqrtf(f32); /* matched callee */
f32 vec3LengthSquared(f32 *vec); /* extern */

/* Returns the length of the 3-float vector at vec, or 0 for a zero-length vector. */
f32 func_80029AEC(f32 *vec) {
    f32 lengthSquared;
    f32 length;

    lengthSquared = vec3LengthSquared(vec);
    if ((f64) lengthSquared != 0.0) {
        length = sqrtf(lengthSquared);
        lengthSquared = length;
    }
    return lengthSquared;
}
