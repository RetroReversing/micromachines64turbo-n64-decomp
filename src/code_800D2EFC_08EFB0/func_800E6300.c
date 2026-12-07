#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 measureTextLineWidth(u8 *, s32);
extern s8 textLineIndex;
extern s16 textCenterX;
extern s8 D_80125430;
typedef struct { u16 f[4]; } Copy8;

/* Measures each newline-separated line of a string, keeps the widest, and sets the text centre and line state. */ s32 func_800E6300(u8 *text) {
    Copy8 lineWidths;
    u16 *widths;
    s16 slack;
    s16 centerX;
    s32 lineLen;
    u8 lineCount;
    u16 lineWidth;
    u16 maxWidth;
    u8 *lineStart;
    u8 *cursor;
    u8 ch;

    cursor = text;
    lineStart = cursor;
    lineCount = 0;
    lineLen = 0;
    lineWidths = *(Copy8 *)&D_800CDC20;
    maxWidth = 0;
    widths = lineWidths.f;
    for (;;) {
        ch = *cursor;
        if (ch == 0xA || ch == 0) {
            lineWidth = measureTextLineWidth(lineStart, lineLen);
            widths[lineCount] = lineWidth;
            lineStart = cursor + 1;
            lineLen = -1;
            if (widths[lineCount] > (maxWidth & 0xFFFF)) {
                maxWidth = lineWidth;
            }
            lineCount += 1;
            if (*cursor == 0) {
                break;
            }
        }
        lineLen += 1;
        cursor += 1;
    }
    slack = lineWidths.f[1] - (lineWidths.f[0] + 0x44);
    if (slack > 0) {
        centerX = (slack / 2) - 0x52;
    } else {
        centerX = -0x52;
    }
    textCenterX = centerX;
    D_80125430 = 1;
    textLineIndex = 0;
    return maxWidth & 0xFFFF;
}

