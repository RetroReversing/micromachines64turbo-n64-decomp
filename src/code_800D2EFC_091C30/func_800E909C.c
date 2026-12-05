#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80100AB4[];

u8 func_800E909C(s32 arg0) {
    return *(D_80100AB4 + arg0);
}
