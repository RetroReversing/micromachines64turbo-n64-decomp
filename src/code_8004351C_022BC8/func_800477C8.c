#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies count bytes from src to dst, one byte at a time; the loop tests only the low 16 bits of the remaining count. */ void func_800477C8(u8 *dst, u8 *src, s32 count) {
    s32 remaining;
    u8 *out;
    u8 *in;

    out = dst;
    in = src;
    remaining = count;
    if (remaining & 0xFFFF) {
        do {
            *out = *in;
            in += 1;
            remaining -= 1;
            out += 1;
        } while (remaining & 0xFFFF);
    }
}

