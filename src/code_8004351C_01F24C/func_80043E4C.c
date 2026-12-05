#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80094270;
extern s32 D_80094274;

void func_80043E4C(void) {
    D_80094274 = (D_80094270 + 7) & ~7;
}
