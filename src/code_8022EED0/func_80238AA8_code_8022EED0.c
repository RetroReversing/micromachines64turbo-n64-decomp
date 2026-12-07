#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Converts a Shift-JIS full-width text run (after the 0x8169 start marker, up to 0x816A) to single-byte ASCII in dstBuf and returns dstBuf. */ s8 *func_80238AA8_code_8022EED0(u8 *srcText, s8 *dstBuf) {
    u8 *src;
    s8 *outPtr;
    u16 code;
    u16 hiByte;

    src = srcText;
    outPtr = dstBuf;
    hiByte = src[0] << 8;
    src++;
    code = hiByte | src[0];
    src++;
    while (code != 0x8169) {
        hiByte = src[0] << 8;
        src++;
        code = hiByte | src[0];
        src++;
    }
    hiByte = src[0] * 256;
    src++;
    code = hiByte | src[0];
    src++;
    if (code != 0x816A) {
        do {
            if ((u16) (code + 0x7DA0) < 0x1A) {
                *outPtr++ = code + 0xE1;
            } else if ((u16) (code + 0x7DB1) < 0xA) {
                *outPtr++ = code + 0xE1;
            } else if (code == 0x8144) {
                *outPtr++ = 0x2E;
            } else if (code == 0x8149) {
                *outPtr++ = 0x2E;
            } else {
                *outPtr++ = 0x3F;
            }
            hiByte = src[0] << 8;
            src++;
            code = hiByte | src[0];
            src++;
        } while (code != 0x816A);
    }
    *outPtr = 0;
    return dstBuf;
}

