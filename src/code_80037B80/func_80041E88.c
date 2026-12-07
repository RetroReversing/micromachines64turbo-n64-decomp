#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 loadAssetPairToSlot();
s32 loadAssetTableFromRom();
extern s32 dmaHeapTop;
extern s32 sceneHeapBase;
extern s32 dmaHeapFree;
extern char ramHeapEnd[];

/* Moves the DMA heap top to just past sceneHeapBase (8-byte aligned), loads the asset pair into the given slot, then records the DMA space left before the RAM heap end. */
void func_80041E88(s32 slot, s32 assetId) {
    s32 x;
    x = (sceneHeapBase + 7) & ~7;
    x = (loadAssetTableFromRom(x) + 7) & ~7;
    dmaHeapTop = x;
    loadAssetPairToSlot(slot, assetId);
    dmaHeapFree = ramHeapEnd - dmaHeapTop;
}
