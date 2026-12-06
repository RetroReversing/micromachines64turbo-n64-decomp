s32 loadAssetPairToSlot();
s32 func_800449BC();
extern s32 dmaHeapTop;
extern s32 heapBase;
extern s32 dmaHeapFree;
extern char ramHeapEnd[];

/* Moves the DMA heap top to just past heapBase (16-byte aligned), loads the asset pair into the given slot, then records the DMA space left before the RAM heap end. */
void resetDmaHeapAndLoadAssets(s32 slot, s32 assetId) {
    s32 x;
    x = (heapBase + 0xF) & ~0xF;
    x = (func_800449BC(x) + 0xF) & ~0xF;
    dmaHeapTop = x;
    loadAssetPairToSlot(slot, assetId);
    dmaHeapFree = ramHeapEnd - dmaHeapTop;
}
