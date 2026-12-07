#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Transposes the 3x3 f32 matrix src into dst (dst[row][col] = src[col][row]). */ void func_8002A614(s32 src, s32 dst) {
    f32 *dstPtr;
    f32 value;
    u32 col;
    u32 row;
    u32 dstOffset;
    u32 rowOffset;

    row = 0;
    do {
        col = 0;
for (;;)
{
        rowOffset = row * 0xC;
        dstOffset = (col * 4) + (rowOffset + dst);
        dstPtr = dstOffset;
        value = *(f32 *)((row * 4) + ((col * 0xC) + src));
        col += 1;
        *dstPtr = value;
        if (col < 3U) {
            continue;
        }
break;
}
        row += 1;
    } while (row < 3U);
}


