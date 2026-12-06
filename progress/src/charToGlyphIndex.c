extern char D_80247A40[], D_80247A42[];
extern u16 D_80247A4C[];

/* Maps one character to its font glyph index. Space and punctuation, digits, uppercase, lowercase and a few symbols each use their own range of the font table. */
u16 charToGlyphIndex(s32 ch) {
    s32 key = ch;
    int rangeGroup = 0;
    int symbolBias = 0;
#define result ch
    ch -= 0x20;
    ch &= 0xff;
    ch = (u32)ch < 16;
    if (ch) { symbolBias = 1; goto found; }
    if ((u8)(key - 0x30) < 10) { rangeGroup = 0; goto found; }
    if ((u8)(key - 0x3a) < 7) { symbolBias = 0xB; goto found; }
    if ((u8)(key - 0x41) < 26) { rangeGroup = 1; goto found; }
    if ((u8)(key - 0x5b) < 6) { symbolBias = 0x25; goto found; }
    if ((u8)(key - 0x61) < 26) { rangeGroup = 2; goto found; }
    if ((u8)(key - 0x7b) >= 4) return 0;
    symbolBias = 0x3f;
found:
    if ((u8)symbolBias != 0) {
        int sum;
        result = D_80247A4C[(u8)key - (sum = (u8)symbolBias + 0x1f)];
    } else {
        int rangeOffset = rangeGroup * 4;
        result = *(u16 *)(D_80247A40 + rangeOffset) + (u8)key - *(u16 *)(D_80247A42 + rangeOffset);
    }
    return result;
}
