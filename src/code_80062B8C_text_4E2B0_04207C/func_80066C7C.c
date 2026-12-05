#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800BD350[];

void func_80066C7C(s32 arg0) {
    *(D_800BD350 + (arg0 & 0xFF)) = 0;
}
