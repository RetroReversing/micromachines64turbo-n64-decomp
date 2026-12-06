s32 loadAssetPairToSlot();
s32 func_800449BC();
extern s32 dmaHeapTop;
extern s32 heapBase;
extern s32 dmaHeapFree;
extern char ramHeapEnd[];

void resetDmaHeapAndLoadAssets(s32 arg0, s32 arg1) {
    s32 x;
    x = (heapBase + 0xF) & ~0xF;
    x = (func_800449BC(x) + 0xF) & ~0xF;
    dmaHeapTop = x;
    loadAssetPairToSlot(arg0, arg1);
    dmaHeapFree = ramHeapEnd - dmaHeapTop;
}
