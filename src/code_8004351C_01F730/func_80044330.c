#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Copies size bytes from srcBase to dstBase, moving aligned halfwords first and any odd tail byte last. */ void func_80044330(u16 *srcBase, u16 *dstBase, u32 size) {
    u16 *srcPtr = srcBase;
    u16 *dstPtr = dstBase;
    u32 halfCount = size >> 1;
    u32 i;

    for (i = 0; i < halfCount; i++) {
        *dstPtr = *srcPtr;
        dstPtr++;
        srcPtr++;
    }
    {
        u32 tailBytes = size - halfCount * 2;
        u8 *srcBytes = (u8 *)srcPtr;
        u8 *dstBytes = (u8 *)dstPtr;
        for (i = 0; i < tailBytes; i++) {
            *dstBytes = *srcBytes;
            dstBytes++;
            srcBytes++;
        }
    }
}

