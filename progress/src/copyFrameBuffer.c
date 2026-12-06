extern u16 *frameBufferTable[];
extern s32 frameBufferIndex;

/* Copies one full 320x240 frame of 16-bit pixels from the selected frame buffer into dst. */
void copyFrameBuffer(u16 *dst) {
    u16 **table = frameBufferTable;
    s32 index = frameBufferIndex;
    u16 *src = table[index];
    s32 i;

    for (i = 0; i != 0x12C00; i++) {
        dst[i] = src[i];
    }
}
