#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadSlotAssetTable();
s32 loadAssetTableFromRom();
extern s32 dmaHeapTop;
extern s32 assetHeapBase;
extern s32 groupSlotTable;
extern s32 groupTable;
extern s32 dmaHeapFree;
extern char ramHeapEnd[];

/* Lays out the asset heap, 16-byte aligned from assetHeapBase: the group table, then the group slot table 0x1D58 bytes later, with the DMA heap top after them. Loads the slot asset table and sets the free DMA space. */
void func_80041D78(void) {
    s32 a;
    s32 x;

    a = (assetHeapBase + 0xF) & ~0xF;
    a = loadAssetTableFromRom(a) + 0xF;
    x = a & ~0xF;
    groupTable = x;
    groupSlotTable = x + 0x1D58;
    dmaHeapTop = (x + 0x2DBF) & ~0xF;
    loadSlotAssetTable(1);
    dmaHeapFree = ramHeapEnd - dmaHeapTop;
}
