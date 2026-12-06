/* Appends the NUL-terminated string src to the end of dst, copying the terminator too. */ void appendString(u8 *dst, u8 *src) {
    u8 *dstCursor;
    u8 *srcCursor;
    s32 v0;
    s32 v1;

    dstCursor = dst;
    srcCursor = src;
    v1 = 0;
    if (*dstCursor == 0) {
        goto block_7;
    }
loop_1:
    dstCursor += 1;
    if (*dstCursor != 0) {
        goto loop_1;
    }
    v0 = v1 & 0xFF;
    goto block_8;
block_3:
    *dstCursor = *srcCursor;
    if (*srcCursor != 0) {
        dstCursor += 1;
        srcCursor += 1;
        goto block_7;
    }
    v1 = 1;
block_7:
    v0 = v1 & 0xFF;
block_8:
    if (v0 == 0) {
        goto block_3;
    }
}
