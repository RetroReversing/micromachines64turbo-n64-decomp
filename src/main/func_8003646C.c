#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to copyGameStringToAscii (matched), with its names changed by decompdecomp */
s8 charToFontGlyph(u8);
/* Copies a NUL-terminated ASCII string into dst as font glyph indices, then terminates dst. A NULL src writes only the terminator. */ void func_8003646C(u8 *src, s8 *dst) {
    if (src != NULL) {
        while (*src != 0) {
            *dst++ = charToFontGlyph(*src++);
        }
    }
    *dst = 0;
}

