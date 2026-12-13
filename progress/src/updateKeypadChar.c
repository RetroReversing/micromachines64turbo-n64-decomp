s8 keypadToCharIndex();
extern s8 keypadSelectedCharIndex;
extern u8 keypadChar;
extern char gKeypadCharTable[];
/* Looks up the keypad row and key code in the character table; when the key maps to a character, stores its index and character. */
void updateKeypadChar(s8 row, s32 keyCode) {
    s8 charIndex;

    charIndex = keypadToCharIndex(row, keyCode & 0xFF);
    if (charIndex != -1) {
        keypadSelectedCharIndex = charIndex;
        keypadChar = *(gKeypadCharTable + charIndex);
    }
}
