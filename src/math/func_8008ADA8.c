#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern f32 gRandomStateScale;
extern f32 gRandomFractionScale;
extern s32 randomState;

/* Advances the shared random state by eight steps, then returns a random integer from 0 up to limit. */ s32 func_8008ADA8(s32 limit) {
    s32 maskedBits;
    s32 step;
    f32 fraction;
    for (step = 0; step < 8; step++) {
        maskedBits = randomState & 0x48000000;
        randomState <<= 1;
        if ((maskedBits == 0x48000000) || (maskedBits == 0x08000000)) {
            randomState |= 1;
        }
    }
    fraction = (f32) randomState / gRandomStateScale;
    fraction = fraction / gRandomFractionScale;
    return (s32) ((f32) limit * fraction);
}

