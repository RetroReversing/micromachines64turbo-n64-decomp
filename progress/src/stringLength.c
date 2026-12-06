/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the number of bytes before the terminating NUL in a string. */ s32 stringLength(u8 *str) {
    s32 length;
    u8 *cursor;

    cursor = str;
    length = 0;
    if (*cursor != 0) {
        do {
            cursor += 1;
            length += 1;
        } while (*cursor != 0);
    }
    return length;
}
