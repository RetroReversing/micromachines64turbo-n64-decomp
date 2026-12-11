void emitFrameSetupDl(void);
void emitPolySlotDl(u8);
void buildPolyStripDisplayList(u8);
typedef struct {
    u8 kind;
    u8 pad1;
    s16 row;
    u8 pad4[4];
} DrawEntry;
typedef struct {
    u8 pad[0x15];
    u8 style;
    u8 pad16[0xE];
} PolyRow;
typedef struct {
    u8 hidden;
    u8 pad[5];
} StyleRec;
extern u8 polyFlushPending;
extern u8 cameraAssistSuppressed;
extern u8 drawListCount;
extern DrawEntry drawListEntries[];
extern PolyRow polyVertRows[];
extern StyleRec polyStyleTable[];

/* When a flush is pending (or camera assist is suppressed), emits the frame setup and then walks the draw list, drawing poly-slot and strip entries, and clears the pending flag. */ void flushPolyDrawList(void) {
    u8 entryIdx = 0;
    u8 visibleCount = 0;
    DrawEntry *entry;
    PolyRow *polyRow;

    if (polyFlushPending == 1 || cameraAssistSuppressed == 1) {
        emitFrameSetupDl();
        for (; visibleCount < drawListCount; entryIdx++) {
            entry = &drawListEntries[entryIdx];
            if (entry->kind == 1) {
                polyRow = &polyVertRows[entry->row];
                if (polyStyleTable[polyRow->style].hidden == 0) {
                    emitPolySlotDl(entryIdx);
                }
            } else if (entry->kind == 3) {
                buildPolyStripDisplayList(entryIdx);
            }
            if (entry->kind != 0xFE) {
                visibleCount++;
            }
        }
    }
    polyFlushPending = 0;
}
