#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_800954C8[];

/* Divides value by 4 per step until it is below 0x200, looks up the remainder in a table, and shifts the result by the step count. */ s32 func_80049710(s32 value) {
    s32 mantissa;
    s32 shift;
    u16 tableValue;

    mantissa = value;
    shift = 0;
    if (mantissa >= 0x200) {
        do {
            mantissa = mantissa >> 2;
            shift += 1;
        } while (mantissa >= 0x200);
    }
    tableValue = *(u16 *)(D_800954C8 + (mantissa * 2));
    if (shift >= 5) {
        return tableValue << (shift - 4);
    }
    return (s32) tableValue >> (4 - shift);
}

