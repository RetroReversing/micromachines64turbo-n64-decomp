#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
/* Adds numerator/denominator in 16.16 fixed point to the accumulator, keeps its low 16 bits, and returns the whole-number part. */ s32 func_80069A5C(s32 numerator, s32 denominator, s32 *accumulator) {
    s32 total;

    total = ((s32) (numerator << 0x10) / denominator) + *accumulator;
    *accumulator = total & 0xFFFF;
    return total >> 0x10;
}

