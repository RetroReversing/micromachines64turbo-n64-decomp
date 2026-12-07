#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
static __inline__ u8 __repair_inline(u8 a) { return a; }
/* Packs one 32x32 block of track tiles into dest, two tiles per byte; each tile is classified by its neighbour score via scoreTileNeighbours. */
u8 scoreTileNeighbours(s32, s32, s32);                    /* extern */

/* Packs one 32x32 block of track tiles into dest, one byte per tile pair: high nibble from the tile flag, low nibble from the neighbour-scored cell value. */ void func_800DEC28(s32 trackBuffer, s32 dest, s32 cellX, s32 cellY) {
    s32 baseX;
    s32 baseY;
    s32 pending;
    s32 bufferOffset;
    s32 outIndex;
    u32 subCol;
    u32 subRow;
    u8 *cellPtr;
    u8 tileFlag;
    u8 cellValue;

    pending = 0;
    /*__repair_loop_weight*/do {do {do { outIndex = 0; } while (0);} while (0);} while (0);
    bufferOffset = (cellY * 0x2C00); do { bufferOffset += (cellX << 5); } while (0);
    subRow = 0;
    __repair_rows: { baseX = cellX << 5; }
if (0) goto __repair_rows;
    baseY = cellY << 5;
    do {
        subCol = 0;
do {
        cellPtr = (u8 *)(pending & 0xFF);
        if (cellPtr == 0 ? (cellPtr = (u8 *)(trackBuffer + bufferOffset), 1) : (cellPtr = (u8 *)(trackBuffer + bufferOffset), 0)) {
            do { tileFlag = __repair_inline(*cellPtr); } while (0);
            if (tileFlag == 0) {
                do { tileFlag = scoreTileNeighbours(trackBuffer, baseX + subCol, baseY + subRow); } while (0);
                pending = 1;
            } else {
                pending = 1;
            }
        } else {
            cellValue = *cellPtr;
            pending = 0;
            if (cellValue == 0) {
                do { cellValue = scoreTileNeighbours(trackBuffer, baseX + subCol, baseY + subRow); } while (0);
                pending = 0;
            }
            *(u8 *)(dest + outIndex) = (tileFlag & 0xF0) | ((u32) (cellValue & 0xFF) >> 4);
            outIndex += 1;
        }
        subCol += 1;
        bufferOffset += 1;
        } while (subCol < 0x20U);
        subRow += 1;
        bufferOffset += 0x140;
    } while (subRow < 0x20U);
}
