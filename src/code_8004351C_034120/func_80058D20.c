#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Exchange sort over numElems elements of elemSize bytes: for each element i, any later element j that compares below it (compare(i, j) > 0) is swapped with it byte by byte. */
void func_80058D20(s32 arrayBase, s32 numElems, u32 elemSize, s32 (*compareFn)(s32, s32)) {
    s32 pad[2];
    s32 n;
    u32 stride;
    s32 (*cmp)(s32, s32);
    s32 base;
    s32 i;
    s32 j;
    s32 iOffset;
    u32 byteIdx;
    u8 *jByte;
    u8 *iByte;
    u8 tmp;

    n = numElems;
    stride = elemSize;
    cmp = compareFn;
    base = arrayBase;
    i = 0;
    while (i < n) {
        j = n - 1;
        if (i < j) {
            iOffset = i * stride;
            do {
                if (cmp(base + iOffset, base + (j * stride)) > 0) {
                    byteIdx = 0;
                    if (stride != 0) {
                        do {
                            jByte = base + ((j * stride) + byteIdx);
                            tmp = *jByte;
                            iByte = base + (iOffset + byteIdx);
                            *jByte = *iByte;
                            byteIdx += 1;
                            *iByte = tmp;
                        } while (byteIdx < stride);
                    }
                }
                j -= 1;
            } while (i < j);
        }
        i += 1;
    }
}

