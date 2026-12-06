s32 loadAssetPairToSlot();
s32 func_800449BC();
extern s32 dmaHeapTop;
extern s32 D_80094278;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041E88(s32 arg0, s32 arg1) {
    s32 x;
    x = (D_80094278 + 7) & ~7;
    x = (func_800449BC(x) + 7) & ~7;
    dmaHeapTop = x;
    loadAssetPairToSlot(arg0, arg1);
    D_801253C4 = D_8038F800 - dmaHeapTop;
}
