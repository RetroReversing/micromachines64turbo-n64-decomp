s32 loadSlotAssetTable();
s32 func_800449BC();
extern s32 dmaHeapTop;
extern s32 D_8009427C;
extern s32 groupSlotTable;
extern s32 groupTable;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041D78(void) {
    s32 a;
    s32 x;
    a = (D_8009427C + 0xF) & ~0xF;
    a = func_800449BC(a) + 0xF;
    x = a & ~0xF;
    groupTable = x;
    groupSlotTable = x + 0x1D58;
    dmaHeapTop = (x + 0x2DBF) & ~0xF;
    loadSlotAssetTable(1);
    D_801253C4 = D_8038F800 - dmaHeapTop;
}
