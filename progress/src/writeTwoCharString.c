/* Writes a 2-byte big-endian tag into dst followed by a NUL terminator. */ void writeTwoCharString(u16 twoCc, u8 *dst) {
    *dst = twoCc >> 8;
    dst++;
    *dst = twoCc;
    dst++;
    *dst = 0;
}
