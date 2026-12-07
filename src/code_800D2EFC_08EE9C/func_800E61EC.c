#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 dmaHeapCursor;
extern u32 dmaHeapFree;

/* Bump-allocates size bytes (16-byte aligned) from the DMA heap, returning 0 when the free space is too small */ s32 func_800E61EC(u32 size) {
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

