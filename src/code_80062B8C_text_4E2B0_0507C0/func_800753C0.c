#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s64 unsignedDivMod64(s32, s32, s32, s32, s32);

/* Divides a 64-bit unsigned dividend by a 64-bit divisor and returns the quotient; no remainder is stored. */ s64 func_800753C0(s32 dividendLo, s32 dividendHi, s32 divisorLo, s32 divisorHi) {
    return unsignedDivMod64(dividendLo, dividendHi, divisorLo, divisorHi, 0);
}

