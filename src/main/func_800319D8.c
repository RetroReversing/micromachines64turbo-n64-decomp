#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Maps a keypad row and key code to an index in the character table: row 0 gives the symbol keys ('+' or '*', or -1 for other codes), rows 1 to 7 select the base index of their character block and key codes 4 to 10 add the column offset. Returns -1 for codes outside the grid. */
s8 func_800319D8(s8 row, s32 key, s32 fallbackBase)
{
    s32 keyByte;
    s32 charBase;
    s32 column;
    s32 key2;
    s8 rowIndex;

    key2 = key;
    charBase = fallbackBase;
    rowIndex = row - 1;
    switch (rowIndex) {
    case 0:
        charBase = 0x23;
        break;
    case 1:
        charBase = 0x2C;
        break;
    case 2:
        charBase = 0xE;
        break;
    case 3:
        charBase = 0x15;
        break;
    case 4:
        charBase = 0x1C;
        break;
    case 5:
        charBase = 7;
        break;
    case 6:
        charBase = 0;
        break;
    }
    if ((row << 0x18) == 0) {
        if ((key2 & 0xFF) == 9) {
            return 0x2A;
        }
        return -((key2 & 0xFF) != 0xA) | 0x2B;
    }
    if ((row == 4) & ((key2 & 0xFF) == 9)) {
        key2 = 8;
    }
    keyByte = key2 & 0xFF;
    switch (keyByte) {
    case 6:
        column = 0;
        break;
    case 5:
        column = 1;
        break;
    case 7:
        column = 2;
        break;
    case 8:
        column = 3;
        break;
    case 9:
        column = 4;
        break;
    case 10:
        column = 5;
        break;
    case 4:
        column = 6;
        break;
    default:
        return -1;
    }
    return (s8) (charBase + column);
}
