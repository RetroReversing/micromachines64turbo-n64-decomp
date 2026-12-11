/* Writes a 4-byte big-endian tag into dst followed by a NUL terminator. */ void writeFourCharString(u32 fourCc, u8 *dst) {
    *dst = fourCc >> 24;
    dst++;
    *dst = fourCc >> 16;
    dst++;
    *dst = fourCc >> 8;
    dst++;
    *dst = fourCc;
    dst++;
    *dst = 0;
}
