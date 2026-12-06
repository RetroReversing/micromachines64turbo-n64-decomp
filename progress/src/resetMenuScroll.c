/* Resets the menu scroll state: clears the first 16-bit value and sets the second to 0x400 (1.0 in 8.8 fixed point). */ void resetMenuScroll(void) {
    *(s16 *)0x80228374 = 0;
    *(s16 *)0x80228376 = 0x400;
}
