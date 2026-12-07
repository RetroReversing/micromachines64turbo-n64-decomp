#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80092CC0[];
extern char D_80093CC0[];
extern char gSineQuarterTable[];

/* Returns the cosine of a 12-bit angle (0x1000 = one full turn) as a fixed-point value, using quarter-wave table lookups. */ s32 func_80049530(s32 angle) {
    s32 index;

    index = angle & 0xFFF;
    if (index < 0x400) {
        return *(u16 *)(gSineQuarterTable + ((0x400 - index) * 2));
    }
    if (index < 0x800) {
        return -(s32) *(u16 *)(D_80093CC0 + (index * 2));
    }
    if (index < 0xC00) {
        return -(s32) *(u16 *)(gSineQuarterTable + ((0xC00 - index) * 2));
    }
    return *(u16 *)(D_80092CC0 + (index * 2));
}


