#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 getOverlayDataAddress();
s32 dmaRomToRamShim();
s32 initHudSlotEntry();
s32 loadRomBlockToHeap();
s32 func_80043928();
s32 loadRaceHudPage();
s32 loadRaceHudPageAlt();
s32 loadSlotAssetTable();
s32 allocSlotAssetBuffer();
s32 loadAssetTableFromRom();
u32 *heapAlloc();
s32 popDmaHeapBlock();
s32 getDmaHeapCursor();
extern char D_20575F0[];
extern char romOverlayDataEnd[];
extern s32 dmaRamBase;
extern s32 D_80094254;
extern s32 D_80094258;
extern u32 gRecordCount;
extern s32 D_800B2D7C;
extern s32 sHudBufferBase;
extern u32 D_800B2D84;
extern s32 gTrackDataEnd;
extern u8 gSoundTableMode;
extern s32 gRecordTable;
extern u32 *hudSlotTable;
extern s32 gTrackDataBase;

/* Loads the game's data blocks into the heap in turn, aligning each to 16 bytes and recording the pointers and sizes that later code uses. */ void func_80041A94(void) {
    s32 heapCursor;
    s32 blockPtr;
    s32 blockSize;
    s32 blockIndex;

    loadAssetTableFromRom(heapAlloc(0x380, 0));
    allocSlotAssetBuffer();
    loadSlotAssetTable(1);
    heapCursor = (gTrackDataEnd + 0xF) & ~0xF;
    blockSize = heapAlloc(4, 0);
    dmaRomToRamShim(heapCursor, blockSize, 4);
    gRecordCount = *(u32 *)blockSize;
    popDmaHeapBlock(4);
    heapCursor += 4;
    blockSize = heapAlloc(4, 0);
    dmaRomToRamShim(heapCursor, blockSize, 4);
    D_800B2D84 = *(u32 *)blockSize;
    popDmaHeapBlock(4);
    heapCursor += 4;
    blockSize = gRecordCount * 12;
    hudSlotTable = heapAlloc(blockSize, 0);
    func_80043928(hudSlotTable, heapCursor, blockSize);
    heapCursor = (heapCursor + blockSize + 0xF) & ~0xF;
    loadRomBlockToHeap(&heapCursor, &sHudBufferBase);
    if (gSoundTableMode == 5) {
        blockPtr = loadRaceHudPage();
        popDmaHeapBlock(getDmaHeapCursor(1) - (blockPtr += sHudBufferBase));
    }
    heapCursor = (heapCursor + 0xF) & ~0xF;
    loadRomBlockToHeap(&heapCursor, &gRecordTable);
    if (gSoundTableMode == 5) {
        blockPtr = loadRaceHudPageAlt();
        popDmaHeapBlock(getDmaHeapCursor(1) - (blockPtr += gRecordTable));
    }
    for (blockIndex = 0; blockIndex < gRecordCount; blockIndex++) {
        initHudSlotEntry(blockIndex);
    }
    heapCursor = (heapCursor + 0xF) & ~0xF;
    blockSize = D_800B2D7C - heapCursor;
    blockPtr = (s32)heapAlloc(blockSize, 0);
    func_80043928(blockPtr, heapCursor, blockSize);
    blockPtr -= (heapCursor - gTrackDataBase);
    D_80094254 = blockPtr;
    D_80094258 = getDmaHeapCursor(1);
    blockSize = getOverlayDataAddress(0);
    heapCursor = ((u32)D_20575F0 & 0xFFFFFF) + (u32)romOverlayDataEnd;
    blockSize -= heapCursor;
    dmaRamBase = (s32)heapAlloc(blockSize, 0);
    func_80043928((u32 *)dmaRamBase, heapCursor, blockSize);
    dmaRamBase -= (heapCursor - (u32)romOverlayDataEnd);
}

