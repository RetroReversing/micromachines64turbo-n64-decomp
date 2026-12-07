#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u8 b; u8 pad[7]; } Rec8;
extern u8 drawListFreeHint;
extern u8 drawListCount;
extern Rec8 drawListEntries[];

/* Stores a value at the free-slot hint, then advances the hint to the next free entry; returns 0xFD when the list is full. */ /* Adds an entry to the draw list in the first free slot, returning its index or 0xFD when the list is full. */ s32 func_800DB7F0(s8 value) {
    s32 scan;
    s32 next;
    u8 index;
    u8 freeMarker;

    if (drawListCount == 0x32) {
        return 0xFD;
    }
    freeMarker = 0xFE;
    index = drawListFreeHint;
    drawListEntries[index].b = value;
    drawListCount = drawListCount + 1;
    if ((u8)drawListCount < 0x32) {
        next = drawListFreeHint + 1;
        drawListFreeHint = next;
        scan = next;
        while ((u8)scan < 0x32) {
            if (drawListEntries[(u8)scan].b == freeMarker) {
                drawListFreeHint = scan;
                return index;
            }
            scan = scan + 1;
        }
    }
    return index;
}

