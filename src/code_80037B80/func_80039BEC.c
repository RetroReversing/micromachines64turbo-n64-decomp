#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 romParamReadPos;
s32 piReadChunked(s32 arg0, u8 *arg1, s32 arg2);
s32 isNumberChar(u8);

/* Parses a signed decimal integer from ROM data, starting with the first character already read (firstChar). Reads the rest of the digits from romParamReadPos one byte at a time. */
s32 func_80039BEC(u8 firstChar) {
    char digits[16];
    u8 ch;
    s32 result;
    s32 scale;
    s32 digitCount;
    s32 isNegative;
    s32 i;

    ch = firstChar;
    result = 0;
    scale = 1;
    digitCount = 0;
    isNegative = 0;
    if (ch == 0x2D) {
        piReadChunked(romParamReadPos, &ch, 1);
        isNegative = 1;
    }
    do {
        digits[digitCount] = ch - 0x30;
        digitCount++;
        piReadChunked(romParamReadPos, &ch, 1);
        scale *= 10;
    } while (isNumberChar(ch) & 0xFF);
    scale = scale / 10;
    for (i = 0; i < digitCount; i++) {
        result += scale * digits[i];
        scale = scale / 10;
    }
    if (isNegative & 0xFF) {
        result = -result;
    }
    return result;
}
