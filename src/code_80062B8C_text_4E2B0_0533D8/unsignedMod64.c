#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern u64 unsignedDivMod64(u32 dividendLo, u32 dividendHi, u32 divisorLo, u32 divisorHi, void *remainderOut);

/* Returns the 64-bit unsigned remainder of dividend / divisor; the quotient is discarded. */
u64 unsignedMod64(u32 dividendLo, u32 dividendHi, u32 divisorLo, u32 divisorHi) {
    u64 remainder;

    unsignedDivMod64(dividendLo, dividendHi, divisorLo, divisorHi, &remainder);
    return remainder;
}
