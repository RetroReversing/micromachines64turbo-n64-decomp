typedef struct { u8 b; u8 pad[7]; } Rec8;
extern u8 gDrawListFreeHint;
extern u8 drawListCount;
extern Rec8 drawListEntries[];

/* Stores a value at the free-slot hint, then advances the hint to the next free entry; returns 0xFD when the list is full. */ /* Adds an entry to the draw list in the first free slot, returning its index or 0xFD when the list is full. */ s32 insertDrawListEntry(s8 value) {
    s32 scan;
    s32 next;
    u8 index;
    u8 freeMarker;

    if (drawListCount == 0x32) {
        return 0xFD;
    }
    freeMarker = 0xFE;
    index = gDrawListFreeHint;
    drawListEntries[index].b = value;
    drawListCount = drawListCount + 1;
    if ((u8)drawListCount < 0x32) {
        next = gDrawListFreeHint + 1;
        gDrawListFreeHint = next;
        scan = next;
        while ((u8)scan < 0x32) {
            if (drawListEntries[(u8)scan].b == freeMarker) {
                gDrawListFreeHint = scan;
                return index;
            }
            scan = scan + 1;
        }
    }
    return index;
}
