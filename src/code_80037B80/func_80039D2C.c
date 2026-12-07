#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns TRUE for a decimal digit or a minus sign. */ s32 func_80039D2C(s32 c) {
    return ((u32) ((c - 0x30) & 0xFF) < 0xAU) | ((c & 0xFF) == 0x2D);
}

