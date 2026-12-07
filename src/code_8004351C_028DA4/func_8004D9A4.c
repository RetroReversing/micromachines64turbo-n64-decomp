#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern u8 textEntries[];
extern u8 fontTable[];

/* Returns the font glyph for the character at charPos in a text entry, reading backwards when the entry's reversed flag is set and clamping characters outside printable ASCII to space. */ int func_8004D9A4(s32 entryIndex, s32 charPos) {
    u8 *textEntry = textEntries + (entryIndex & 0xFFFF) * 0x34;
    u8 glyph;

    do { if (textEntry[0x2F] == 1) {
        glyph = *((u8 *)((s32)textEntry + (textEntry[0x23] - (charPos & 0xFF) - 1)));
    } else {
        glyph = *(u8 *)(textEntry + (charPos & 0xFF));
    }
    { s32 t = glyph - 0x20;
    if ((u32)(t & 0xFF) >= 0x5FU) {
        glyph = 0x20;
    }
    glyph = glyph - 0x20; } } while (0);
    return ((u8 *)*(s32 *)(fontTable + (textEntry[0x28] << 5)))[glyph];
}

