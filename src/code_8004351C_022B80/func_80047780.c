#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Packs up to count bytes starting at bytes into one word, little-endian: byte i is shifted left by 8*i. count is treated as unsigned 16-bit. */
s32 func_80047780(u8 *bytes, s32 count) {
    u8 __repair_frame[8];
    s32 limit;
    s32 countU16;
    s32 nextIndex;
    s32 i;
    s32 sum;

    i = 0;
    countU16 = count & 0xFFFF;
    count = countU16;
    limit = count;
    do { sum = 0; } while (0);
    if (countU16 > 0) {
        do {
            sum += *bytes << (i * 8);
            nextIndex = i + 1;
            i = nextIndex;
            bytes += 1;
        } while (i < limit);
    }
    return sum;
}

