#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void dmaRomToRamShim(s32, s32 *, s32);
void popDmaHeapBlock(s32);
s32 getDmaHeapCursor(s32);
void func_80042568(s32 *);
void loadRomBlockToHeap(s32 *, s32 **);
s32 *heapAlloc(s32, s32);
extern s32 *D_8009425C;
extern s32 D_800B2DA0;

/* Loads a bank's size table over DMA, allocates heap space for its entries, and stores the bank's base pointer in D_8009425C. */ void func_80041770(s32 entryCount)
{
    char sp10[0x10];
    s32 *headerBuf;
    s32 *sizeTable;
    s32 bankCount;
    s32 tableBytes;
    s32 i;
    s32 paddedBytes;

    headerBuf = heapAlloc(4, 0);
    dmaRomToRamShim(D_800B2DA0, headerBuf, 4);
    bankCount = *headerBuf;
    popDmaHeapBlock(4);
    tableBytes = bankCount * 4;
    sizeTable = heapAlloc(tableBytes, 0);
    dmaRomToRamShim(D_800B2DA0 + 4, sizeTable, tableBytes);
    i = 0;
    paddedBytes = 0;
    if (entryCount > 0) {
        do {
            paddedBytes += (sizeTable[i] + 0xF) & ~0xF;
            i += 1;
        } while (i < entryCount);
    }
    *((s32 *) sp10) = (((bankCount * 4) + 0x13) & ~0xF) + D_800B2DA0 + paddedBytes;
    D_8009425C = heapAlloc((sizeTable[entryCount] + 1) & ~1, 0);
    loadRomBlockToHeap((s32 *) sp10, &D_8009425C);
    func_80042568(D_8009425C);
    popDmaHeapBlock((s32) getDmaHeapCursor(0) - (s32) D_8009425C);
}

