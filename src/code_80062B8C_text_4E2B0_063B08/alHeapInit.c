#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Initializes an audio heap header: the start is aligned up to 16 bytes, and the size is recorded. */
typedef struct AlHeap {
    s32 base;
    s32 cur;
    s32 len;
    s32 used;
} AlHeap;

void alHeapInit(AlHeap *heap, s32 base, s32 len) {
    s32 alignAdjust;

    alignAdjust = 0x10 - (base & 0xF);
    if (alignAdjust != 0x10) {
        heap->base = (s32) (base + alignAdjust);
    } else {
        heap->base = base;
    }
    heap->len = len;
    heap->used = 0;
    heap->cur = (s32) heap->base;
}

