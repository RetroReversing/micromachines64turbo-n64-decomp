#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
/* Reads bitCount bits from the LZ input stream, least significant bit first, and returns them packed into one value. */ s32 func_800D449C(s32 bitStream, s32 bitCount) {
    s32 i;
    s32 bitValue;
    s32 result;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    bitValue = 1;
    i = 0;
    result = 0;
    if (bitCount > 0) {
        do {
            if (readInputBit(bitStream) != 0) {
                result |= bitValue;
            }
            i += 1;
            bitValue *= 2;
        } while (i < bitCount);
    }
    return result;
}

