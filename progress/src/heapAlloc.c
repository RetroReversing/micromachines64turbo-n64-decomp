extern s32 D_801253C0;
extern u32 dmaHeapFree;

s32 heapAlloc(u32 arg0) {
    s32 old;
    s32 aligned;

    if (dmaHeapFree >= arg0) {
        old = D_801253C0;
        aligned = (old + 0xF) & ~0xF;
        D_801253C0 = arg0 + aligned;
        dmaHeapFree = dmaHeapFree - (D_801253C0 - old);
        return aligned;
    }
    return 0;
}
