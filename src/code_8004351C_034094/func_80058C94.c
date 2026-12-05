#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 guRandom();                                     /* extern */

s32 func_80058C94(void) {
    return guRandom() % 32000;
}
