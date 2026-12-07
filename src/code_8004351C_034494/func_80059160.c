#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies a NUL-terminated string from src to dst, replacing each control character (below 0x20) with a space, and terminates dst. */ void func_80059160(u8 *src, u8 *dst) {
    u8 *dstSlot;
    u8 *srcCursor;
    u8 *dstCursor;
    u8 ch;

    srcCursor = src;
    dstCursor = dst;
    if (*srcCursor != 0) {
        do {
            ch = *srcCursor;
            dstSlot = dstCursor;
            dstCursor += 1;
            if (ch < 0x20U) {
                ch = 0x20;
            }
            *dstSlot = ch;
            srcCursor += 1;
        } while (*srcCursor != 0);
    }
    *dstCursor = 0;
}

