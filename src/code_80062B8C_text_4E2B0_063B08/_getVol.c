#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Scales baseVol by a 16.16 fixed-point ratio raised to the power steps>>3, using square-and-multiply. */ f32 _getVol(f32 baseVol, s32 steps, s32 ratioInt, s32 ratioFrac) {
    f32 result;
    f32 ratio;
    s32 remaining;
    s32 bitIndex;

    remaining = steps >> 3;
    if (remaining == 0) {
        return baseVol;
    }
    result = 1.0f;
    bitIndex = 0;
    ratio = ((f32) (ratioInt << 0x10) + (f32) (ratioFrac & 0xFFFF)) / 65536.0f;
loop_3:
    if (remaining & 1) {
        result *= ratio;
    }
    remaining = remaining >> 1;
    if (remaining != 0) {
        bitIndex += 1;
        ratio *= ratio;
        if (bitIndex >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return baseVol * result;
}

