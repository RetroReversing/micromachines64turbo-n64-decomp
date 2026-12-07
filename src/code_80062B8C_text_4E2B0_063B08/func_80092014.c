#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Copies size bytes from src to dst, safe for overlapping buffers: copies backwards when dst is above src, forwards otherwise. */ void func_80092014(u8 *dst, u8 *src, s32 size)
{
    u8 *dstCursor;
    u8 *srcCursor;

    dstCursor = dst;
    srcCursor = src;
    if ((u32)srcCursor < (u32)dstCursor) {
        dstCursor += size;
        srcCursor += size;
loop_2:
        if (--size == -1) goto end_if;
        *--dstCursor = *--srcCursor;
        goto loop_2;
end_if:
    } else {
loop_6:
        if (--size == -1) return;
        *dstCursor++ = *srcCursor++;
        goto loop_6;
    }
}

