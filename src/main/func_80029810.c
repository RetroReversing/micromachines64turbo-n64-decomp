#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_800296F0();                                /* extern */
extern f32 D_80025CA8;

f32 func_80029810(void) {
    return D_80025CA8 - func_800296F0();
}
