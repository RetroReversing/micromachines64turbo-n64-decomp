#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800934C0[];
extern char D_800944C0[];

s32 func_800494A0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFF;
    if (temp_a0 < 0x400) {
        return *(u16 *)(D_800944C0 + (temp_a0 * 2));
    }
    if (temp_a0 < 0x800) {
        return *(u16 *)(D_800944C0 + ((0x800 - temp_a0) * 2));
    }
    if (temp_a0 < 0xC00) {
        return -(s32) *(u16 *)(D_800934C0 + (temp_a0 * 2));
    }
    return -(s32) *(u16 *)(D_800944C0 + ((0x1000 - temp_a0) * 2));
}


