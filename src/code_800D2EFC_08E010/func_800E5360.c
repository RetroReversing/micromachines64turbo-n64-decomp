#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 stringLength(u8 *);

/* Combines each byte of src with the repeating key by adding it, or subtracting it when subtractKey is set, and writes the result to dst. */ void func_800E5360(u8 subtractKey, u8 *key, u8 *src, s32 length, u8 *dst) {
    volatile u64 pad;
    s32 count;
    s32 keyLen;
    s32 index;
    s32 keyIndex;

    count = length & 0xFFFF;
    keyLen = stringLength(key);
    keyIndex = 0;
    index = 0;
    if (count != 0) {
        do {
            if (!(subtractKey)) {
                dst[index] = src[index] + key[keyIndex];
            } else {
                dst[index] = src[index] - key[keyIndex];
            }
            keyIndex = keyIndex + 1;
            keyIndex = -((keyLen - 1) >= keyIndex) & keyIndex;
            index += 1;
        } while (index < count);
    }
}

