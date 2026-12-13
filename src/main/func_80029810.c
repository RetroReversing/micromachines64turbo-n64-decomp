#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 arcSinDegrees();                                /* extern */
extern f32 gArcCos90Degrees;

/* Returns the arc cosine in degrees, computed as 90 minus arcSinDegrees(). */ f32 func_80029810(void) {
    return gArcCos90Degrees - arcSinDegrees();
}

