#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s8 keypadToCharIndex();
extern s8 keypadSelectedCharIndex;
extern u8 keypadChar;
extern char gKeypadCharTable[];
/* Looks up the keypad row and key code in the character table; when the key maps to a character, stores its index and character. */
void func_80031820(s8 row, s32 keyCode) {
    s8 charIndex;

    charIndex = keypadToCharIndex(row, keyCode & 0xFF);
    if (charIndex != -1) {
        keypadSelectedCharIndex = charIndex;
        keypadChar = *(gKeypadCharTable + charIndex);
    }
}

