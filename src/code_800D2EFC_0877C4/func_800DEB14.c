#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 getTrackTileIndex(u32, u32);

/* Counts how many of the four orthogonal neighbours of a track cell are non-empty (value >= 0x81) and returns the count scaled by 50 as a byte. */ s32 func_800DEB14(u8 *trackBuffer, u32 cellX, u32 cellY) {
    s32 index;
    s32 count;

    count = 0;
    index = getTrackTileIndex(cellX - 1, cellY);
    if ((index != -1) && (trackBuffer[index] >= 0x81)) {
        count++;
    }
    index = getTrackTileIndex(cellX + 1, cellY);
    if ((index != -1) && (trackBuffer[index] >= 0x81)) {
        count++;
    }
    index = getTrackTileIndex(cellX, cellY + 1);
    if ((index != -1) && (trackBuffer[index] >= 0x81)) {
        count++;
    }
    index = getTrackTileIndex(cellX, cellY - 1);
    if ((index != -1) && (trackBuffer[index] >= 0x81)) {
        count++;
    }
    return ((count & 0xFF) * 50) & 0xFF;
}

