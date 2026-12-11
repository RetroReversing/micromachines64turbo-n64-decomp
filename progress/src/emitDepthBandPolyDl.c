void emitPolyMatrixRowsDl(s32);
typedef struct {
    u8 kind;
    u8 pad1;
    s16 row;
    u8 pad4[4];
} DrawEntry;
typedef struct {
    u8 pad[4];
    s16 depth;
    u8 pad6[0xF];
    u8 style;
    u8 pad16[0xE];
} PolyRow;
typedef struct {
    u8 hidden;
    u8 pad[5];
} StyleRec;
extern u8 drawListCount;
extern DrawEntry drawListEntries[];
extern PolyRow polyVertRows[];
extern StyleRec polyStyleTable[];

/* Walks the draw list and emits matrix-row display lists for hidden-style poly rows whose depth lies in [depthStart, depthEnd). */ void emitDepthBandPolyDl(s16 depthEnd, s16 depthStart) {
    u8 entryIdx = 0;
    u8 visibleCount = 0;
    DrawEntry *entry;
    PolyRow *polyRow;
    s32 drawIdx;

    for (; visibleCount < drawListCount; entryIdx++) {
        drawIdx = entryIdx;
        entry = &drawListEntries[drawIdx];
        if (entry->kind == 1) {
            polyRow = &polyVertRows[entry->row];
            if (polyStyleTable[polyRow->style].hidden == 2 && polyRow->depth < depthEnd && polyRow->depth >= depthStart) {
                emitPolyMatrixRowsDl(drawIdx);
            }
        }
        if (entry->kind != 0xFE) {
            visibleCount++;
        }
    }
}
