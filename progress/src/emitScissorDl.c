extern u32 *gfxCursor;

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

/* Emits a sync and a scissor command clipping to the pixel rectangle (ulx, uly)-(lrx, lry), clamped to the 320x240 screen; returns 1 and emits nothing if the rectangle is empty. */
s32 emitScissorDl(s32 ulx, s32 uly, s32 lrx, s32 lry) {
    s16 clipUlx = ulx;
    s16 clipLrx = lrx;
    s16 clipUly = uly;
    s16 clipLry = lry;
    u32 **cursor;
    u32 *syncCmd;
    u32 *scissorCmd;

    if ((clipUlx <= 0 && clipLrx <= 0) || (clipUly <= 0 && clipLry <= 0)) {
        return 1;
    }
    if (clipUlx <= 0) clipUlx = 0;
    if (clipUly <= 0) clipUly = 0;
    if (clipLrx >= 320) clipLrx = 320;
    if (clipLry >= 240) clipLry = 240;
    cursor = &gfxCursor;
    syncCmd = *cursor;
    *cursor = syncCmd + 2;
    syncCmd[0] = SHL(0xE7, 24, 8);
    syncCmd[1] = 0;
    scissorCmd = *cursor;
    *cursor = scissorCmd + 2;
    scissorCmd[0] = SHL(0xED, 24, 8) | SHL((int)((float)(clipUlx) * 4.0F), 12, 12) | SHL((int)((float)(clipUly) * 4.0F), 0, 12);
    scissorCmd[1] = SHL(0, 24, 2) | SHL((int)((float)(clipLrx) * 4.0F), 12, 12) | SHL((int)((float)(clipLry) * 4.0F), 0, 12);
    return 0;
}
