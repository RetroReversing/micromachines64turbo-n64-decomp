#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80039D2C(s32 arg0) {
    return ((u32) ((arg0 - 0x30) & 0xFF) < 0xAU) | ((arg0 & 0xFF) == 0x2D);
}
