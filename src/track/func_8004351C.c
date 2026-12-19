#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 clearTrackGridCells();
s32 readTrackGrid();
extern s32 gTrackGridStream;
extern s32 gTrackGridSelect;
extern s32 gTrackGridCursor;
extern u32 gTrackGridRecordCount;
extern s32 D_800B3000;
extern s32 gTrackGridIndex;
extern s32 D_800B3008;
extern char D_80209528[];

/* Resets the grid tables, parses each track grid from the stream (or the default grid when its select byte is zero), and returns how many grids were loaded. */ s32 func_8004351C(void) {
    s32 loadedCount;
    s32 streamPos;
    u32 selectIndex;
    void *gridSlot;

    clearTrackGridCells();
    gTrackGridIndex = 0;
    D_800B3008 = 0;
    D_800B3000 = 0;
    streamPos = gTrackGridCursor;
    selectIndex = 0;
    loadedCount = 0;
    if (selectIndex < gTrackGridRecordCount) {
        do {
            gridSlot = (gTrackGridIndex * 0x18) + D_80209528;
            gTrackGridIndex += 1;
            if (*(u8 *)(gTrackGridSelect + selectIndex) != 0) {
                streamPos = readTrackGrid(streamPos, gridSlot);
            } else {
                readTrackGrid(gTrackGridStream, gridSlot);
            }
            selectIndex += 1;
            loadedCount += 1;
        } while (selectIndex < (u32) gTrackGridRecordCount);
    }
    return loadedCount;
}

