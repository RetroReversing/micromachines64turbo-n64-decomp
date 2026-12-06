extern s32 dmaHeapCursor;
extern u32 dmaHeapFree;

/* Bump-allocates size bytes (16-byte aligned) from the DMA heap, returning 0 when the free space is too small */ s32 heapAlloc(u32 size) {
    s32 cursorBefore;
    s32 alignedStart;

    if (dmaHeapFree >= size) {
        cursorBefore = dmaHeapCursor;
        alignedStart = (cursorBefore + 0xF) & ~0xF;
        dmaHeapCursor = size + alignedStart;
        dmaHeapFree = dmaHeapFree - (dmaHeapCursor - cursorBefore);
        return alignedStart;
    }
    return 0;
}
