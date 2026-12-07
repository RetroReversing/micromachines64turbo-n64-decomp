#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHudLineHeight(s32, s32);                        /* extern */

/* Returns the pixel height of a HUD string: one line height for each line, counting a line break as a new line. */ s32 func_8005766C(s32 style, s32 large, u8 *text) {
    s32 lineHeight;
    s32 nextHeight;
    s32 totalHeight;
    u8 *cursor;
    u8 ch;

    cursor = text;
    totalHeight = getHudLineHeight(style & 0xFF, large & 0xFF);
    lineHeight = totalHeight;
    if (cursor != NULL) {
loop_1:
        if (*cursor != 0) {
            ch = *cursor;
            if (((ch == 0xA) | (ch == 0)) != 0) {
                nextHeight = lineHeight + totalHeight;
                totalHeight = nextHeight;
            }
            cursor += 1;
            if (cursor == NULL) {
                goto block_5;
            }
            goto loop_1;
        }
    } else {
block_5:
    }
    return (s16) totalHeight;
}


