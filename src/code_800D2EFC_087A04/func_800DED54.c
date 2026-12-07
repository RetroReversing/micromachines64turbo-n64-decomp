#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s8 classifyTrackCell();
s32 packTrackTileBlock();
extern char gTrackSlotRecords[], gTrackCellTables[];
extern s32 gTrackDataCursor;
extern s16 gTrackTileCount;
/* Records the data cursor for a track slot, checks the track border, then classifies each 11x11 cell into the slot's table and packs the buildable tiles. */ void func_800DED54(u8 *trackBuffer, u8 slotIndex) {
    u32 i, row;
    u8 *a, *b;
    a = trackBuffer;
    b = trackBuffer + 0x1e2a0;
    *(s32 *)(gTrackSlotRecords + slotIndex * 0x8c) = gTrackDataCursor;
    i = 0;
    do {
        if (*a || *b) i = 352;
        a++;
        i++;
        b++;
    } while (i < 352);
    a = trackBuffer;
    b = trackBuffer + 351;
    i = 0;
    do {
        if (*a || *b) i = 352;
        a += 352;
        i++;
        b += 352;
    } while (i < 352);
    {
        char *table;
        u32 offset;
        u8 value;
        u32 index;
        row = 0;
        { u32 n = slotIndex; index = n * 35; }
        i = 0;
outer:
        table = (char *)((s32 *)gTrackCellTables + index);
        offset = row * 11;
inner:
        value = classifyTrackCell(trackBuffer, i, row);
        table[offset + i] = value;
        if (value == 2) goto increment;
        if (value == 1) {
            if (gTrackTileCount == 300) return;
            packTrackTileBlock(trackBuffer, gTrackDataCursor, i, row);
            gTrackDataCursor += 512;
            gTrackTileCount++;
        }
increment:
        i++;
        if (i < 11) goto inner;
        row++;
        i = 0;
        if (row < 11) goto outer;
    }
}
