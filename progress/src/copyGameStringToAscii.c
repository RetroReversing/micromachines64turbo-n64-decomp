s8 gameCharToAscii(u8);
void copyGameStringToAscii(u8 *arg0, s8 *arg1) {
    if (arg0 != NULL) {
        while (*arg0 != 0) {
            *arg1++ = gameCharToAscii(*arg0++);
        }
    }
    *arg1 = 0;
}
