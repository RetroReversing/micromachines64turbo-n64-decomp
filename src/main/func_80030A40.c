#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80087A4C();
extern char D_800AD220[];
extern char D_800AD300[];

void func_80030A40(s16 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    if (*(D_800AD220 + arg0) != 0) {
        temp_a0 = *(s32 *)(D_800AD300 + (arg0 * 4));
        if (temp_a0 != 0) {
            func_80087A4C(temp_a0, 0);
        }
        temp_v0 = (arg0 << 0x10) >> 0x10;
        *(D_800AD220 + temp_v0) = 0;
        *(s32 *)(D_800AD300 + (temp_v0 * 4)) = 0;
    }
}

