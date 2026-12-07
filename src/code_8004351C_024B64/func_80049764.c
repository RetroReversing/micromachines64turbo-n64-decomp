#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Squares a value and scales the result down by 8 bits, for fixed-point 8.8 math. */ s32 func_80049764(s32 value) {
    return (s32) (value * value) >> 8;
}

