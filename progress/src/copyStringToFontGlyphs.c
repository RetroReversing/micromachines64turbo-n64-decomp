/* identical to copyGameStringToAscii (matched), with its names changed by decompdecomp */
s8 charToFontGlyph(u8);
/* Copies a NUL-terminated ASCII string into dst as font glyph indices, then terminates dst. A NULL src writes only the terminator. */ void copyStringToFontGlyphs(u8 *src, s8 *dst) {
    if (src != NULL) {
        while (*src != 0) {
            *dst++ = charToFontGlyph(*src++);
        }
    }
    *dst = 0;
}
