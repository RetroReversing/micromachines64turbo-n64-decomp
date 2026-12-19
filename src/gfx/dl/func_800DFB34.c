#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s16 cameraScreenOffset[2];
s32 loadTexturePiece();
void emitQuadBatch(s32, s32);
extern char D_20899F0[];
extern s32 wobbleScale;
extern s32 wobbleOffsetX;
extern s32 wobbleOffsetY;
extern u8 D_800C2EB4;
extern s16 D_8011AEA0;
extern s16 D_8011AEA2;
extern s16 D_8011AEA4;
extern char gTrackSlotRecords[];
extern char D_8011AEB8[];
extern char D_8011AEBA[];
extern char D_8011AEBC[];
extern char gTrackCellTables[];
extern s16 D_8011EAD0[];
extern s16 D_8011EB10[];
extern u16 D_8011EB50;
extern u16 D_8011EB52;
extern f32 D_80125010;
/* Emits the billboard quads for one track slot: loads each occupied cell's texture piece and writes its corners into the batch, flushing every eight quads. */ void func_800DFB34(s32 trackSlot)
{
    s32 x;
    s32 y;
    s32 *texSrc;
    u16 texOffset;
    u32 index;
    char *cellTable;
    u32 offset;
    s32 rowOffsetY;
    u16 vertCount;
    s32 quadCount;
    s32 cellSize;
    s32 halfSize;
    s32 row;
    s32 col;
    s32 off;
    s16 vx;
    s16 vy;
    s32 d;
    s16 z;
    s32 zz;
    s16 h;
    s32 recOffset;
    s32 w;

    off = (trackSlot & 0xFF) * 0x8C;
    texSrc = *(s32 **)(gTrackSlotRecords + off);
    texOffset = 0;
    vertCount = 0;
    D_8011AEA4 = *(u16 *)(D_8011AEBC + off) - 5;
    zz = (s16)(s32)D_80125010;
    quadCount = 0;
    d = zz - D_8011AEA4;
    if (d > 0) {
        if (d < 100) return;
    } else if (D_8011AEA4 - (s16)(s32)D_80125010 < 100) {
        return;
    }
    cellSize = 0x14C;
    if (D_800C2EB4 != 0) {
        cellSize = ((wobbleScale - 0x1000) / 32) * 2 + 0x14C;
        x = wobbleOffsetX / 2;
        x += cameraScreenOffset[0];
        y = wobbleOffsetY / 2;
        y += cameraScreenOffset[1];
    } else {
        x = cameraScreenOffset[0];
        y = cameraScreenOffset[1];
    }
    halfSize = cellSize / 2;
    row = 0;
    do {
    { u32 t = trackSlot & 0xFF; index = t * 35; }
outer:
        col = 0;
        recOffset = index * 4;
        cellTable = gTrackCellTables + recOffset;
        offset = row * 11;
        rowOffsetY = (row - 5) * cellSize;
        do {
            if (cellTable[offset + col] != 0) {
                if (cellTable[offset + col] == 2) {
                    w = 0x20;
                    loadTexturePiece(D_20899F0, texOffset, quadCount & 0xFF, 0x20, w);
                } else {
                    w = 0x20;
                    loadTexturePiece(texSrc, texOffset, quadCount & 0xFF, 0x20, w);
                    texSrc += 128;
                }
                texOffset += 0x40;
                vx = D_8011AEA0 = *(u16 *)(D_8011AEB8 + recOffset) + (col - 5) * cellSize + D_8011EB50 + x;
                vy = D_8011AEA2 = *(u16 *)(D_8011AEBA + recOffset) + rowOffsetY + D_8011EB52 + y;
                D_8011EAD0[vertCount] = vx - halfSize;
                D_8011EB10[vertCount] = vy - halfSize;
                vertCount++;
                D_8011EAD0[vertCount] = vx + halfSize;
                D_8011EB10[vertCount] = vy - halfSize;
                vertCount++;
                D_8011EAD0[vertCount] = vx + halfSize;
                D_8011EB10[vertCount] = vy + halfSize;
                vertCount++;
                D_8011EAD0[vertCount] = vx - halfSize;
                D_8011EB10[vertCount] = vy + halfSize;
                vertCount++;
                quadCount++;
                if ((u16)quadCount == 8) {
                    emitQuadBatch(D_8011AEA4, quadCount & 0xFF);
                    quadCount = 0;
                    vertCount = 0;
                }
            }
            col++;
        } while (col < 11);
        row++;
        if (row < 11) goto outer;
    } while (0);
    if ((u16)quadCount != 0) {
        emitQuadBatch(D_8011AEA4, quadCount & 0xFF);
    }
}

