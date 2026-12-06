/* Copies at most maxLen bytes from src to dest, stopping at the source NUL and terminating dest when there is room. */ void copyStringBounded(u8 *dest, u8 *src, s32 maxLen) {
    s32 index;

    if (src != NULL) {
        for (index = 0; *src != 0 && index < maxLen; index++) {
            *dest = *src;
            src += 1;
            dest += 1;
        }
        if (index < maxLen) {
            *dest = *src;
        }
    } else {
        *dest = 0;
    }
}
