typedef struct {
    s16 v[3];
    u8 x6, x7, x8;
    u8 x9;
    u8 xA;
    u8 col[4];
    u8 xF;
    s16 x10;
    s16 x12;
    u8 x14;
    u8 x15;
    u8 x16;
    u8 x17;
    u8 x18;
    u8 x19;
    u8 pad[10];
} PolyRow2;
typedef struct { u8 c[4]; } Rgba;
s32 allocPolySlot(s32, s32);
void copyVec3s(void *, void *);
s32 insertDrawListEntry(s8);
void releaseDrawListSlot(u8);
extern Rgba polyColorTable[];
extern PolyRow2 polyVertRows[];

/* Queues one polygon in the draw list: takes a new draw-list entry and poly slot, copies the vertex position and a palette colour into its row, and returns the entry (0xFD if no slot was free). */ u8 addPolyDrawEntry(s16 *vtxSrc, u8 colorIdx, u8 arg2, s16 sortKey, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8) {
    s32 drawEntry;
    u8 drawSlot;
    s32 polySlot;
    PolyRow2 *row;

    drawEntry = insertDrawListEntry(1);
    drawSlot = drawEntry;
    if (drawSlot != 0xFD) {
        polySlot = allocPolySlot(drawSlot, 1);
        if ((s16)polySlot == -1) {
            releaseDrawListSlot(drawSlot);
            return 0xFD;
        }
        row = (PolyRow2 *)((s16)polySlot * 36 + (s32)polyVertRows);
        copyVec3s(vtxSrc, row);
        row->x9 = arg2;
        row->x10 = sortKey;
        row->x14 = arg5;
        row->x12 = 0;
        row->x15 = arg7;
        row->col[0] = polyColorTable[colorIdx].c[0];
        row->col[1] = polyColorTable[colorIdx].c[1];
        row->col[2] = polyColorTable[colorIdx].c[2];
        row->col[3] = polyColorTable[colorIdx].c[3];
        row->x17 = arg6;
        row->x16 = arg4;
        row->x19 = 1;
        row->xA = arg8;
    }
    return drawEntry;
}
