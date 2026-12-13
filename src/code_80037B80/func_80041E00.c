#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadAssetPairToSlot();
s32 loadAssetTableFromRom();
extern s32 dmaHeapTop;
extern s32 assetHeapBase;
extern s32 dmaHeapFree;
extern char ramHeapEnd[];

/* Moves the DMA heap top to just past assetHeapBase (16-byte aligned), loads the asset pair into the given slot, then records the DMA space left before the RAM heap end. */
void func_80041E00(s32 slot, s32 assetId) {
    s32 x;
    x = (assetHeapBase + 0xF) & ~0xF;
    x = (loadAssetTableFromRom(x) + 0xF) & ~0xF;
    dmaHeapTop = x;
    loadAssetPairToSlot(slot, assetId);
    dmaHeapFree = ramHeapEnd - dmaHeapTop;
}
