#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 getGlyphWidth();
extern s8 fadeActive;
extern s8 fadeRising;
extern s16 fadeLevel;
extern char fadeMessageBuf[];
extern u16 fadeMessageX;

/* Starts a fading message: copies text into fadeMessageBuf, sums its glyph widths, and centres it on x=160 by setting fadeMessageX. */ void func_800668D0(s8 fadeMode, u8 *text) {
    s32 length;
    s32 termIndex;
    char *cursor;
    u8 ch;

    length = 0;
    cursor = text;
    fadeActive = fadeMode;
    fadeRising = 1;
    fadeLevel = 0;
    fadeMessageX = 0;
    if (cursor != NULL) {
loop_1:
        ch = *(u8 *)cursor;
        do { termIndex = length & 0xFF; } while (0);
        if (ch != 0) {
            fadeMessageX += getGlyphWidth(ch, 2);
            *(fadeMessageBuf + (length & 0xFF)) = *(u8 *)cursor;
            cursor += 1;
            length += 1;
            if (cursor == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        termIndex = length & 0xFF;
    }
    *(fadeMessageBuf + termIndex) = 0;
    fadeMessageX = 0xA0 - ((s16) fadeMessageX / 2);
}

