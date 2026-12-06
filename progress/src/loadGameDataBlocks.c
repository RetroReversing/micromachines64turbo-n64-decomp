s32 func_80041734();
s32 func_8004360C();
s32 func_80043728();
s32 func_8004383C();
s32 func_80043928();
s32 loadRaceHudPage();
s32 loadRaceHudPageAlt();
s32 loadSlotAssetTable();
s32 func_800447C8();
s32 func_800449BC();
u32 *func_800E61EC();
s32 func_800E6240();
s32 func_800E6270();
extern char D_20575F0[];
extern char D_B03E8320[];
extern s32 D_80094260;
extern s32 D_80094254;
extern s32 D_80094258;
extern u32 D_800B2D6C;
extern s32 D_800B2D7C;
extern s32 sHudBufferBase;
extern u32 D_800B2D84;
extern s32 gTrackDataEnd;
extern u8 D_800B2D94;
extern s32 D_800B2D98;
extern u32 *hudSlotTable;
extern s32 gTrackDataBase;

/* Loads the game's data blocks into the heap in turn, aligning each to 16 bytes and recording the pointers and sizes that later code uses. */ void loadGameDataBlocks(void) {
    s32 heapCursor;
    s32 blockPtr;
    s32 blockSize;
    s32 blockIndex;

    func_800449BC(func_800E61EC(0x380, 0));
    func_800447C8();
    loadSlotAssetTable(1);
    heapCursor = (gTrackDataEnd + 0xF) & ~0xF;
    blockSize = func_800E61EC(4, 0);
    func_8004360C(heapCursor, blockSize, 4);
    D_800B2D6C = *(u32 *)blockSize;
    func_800E6240(4);
    heapCursor += 4;
    blockSize = func_800E61EC(4, 0);
    func_8004360C(heapCursor, blockSize, 4);
    D_800B2D84 = *(u32 *)blockSize;
    func_800E6240(4);
    heapCursor += 4;
    blockSize = D_800B2D6C * 12;
    hudSlotTable = func_800E61EC(blockSize, 0);
    func_80043928(hudSlotTable, heapCursor, blockSize);
    heapCursor = (heapCursor + blockSize + 0xF) & ~0xF;
    func_8004383C(&heapCursor, &sHudBufferBase);
    if (D_800B2D94 == 5) {
        blockPtr = loadRaceHudPage();
        func_800E6240(func_800E6270(1) - (blockPtr += sHudBufferBase));
    }
    heapCursor = (heapCursor + 0xF) & ~0xF;
    func_8004383C(&heapCursor, &D_800B2D98);
    if (D_800B2D94 == 5) {
        blockPtr = loadRaceHudPageAlt();
        func_800E6240(func_800E6270(1) - (blockPtr += D_800B2D98));
    }
    for (blockIndex = 0; blockIndex < D_800B2D6C; blockIndex++) {
        func_80043728(blockIndex);
    }
    heapCursor = (heapCursor + 0xF) & ~0xF;
    blockSize = D_800B2D7C - heapCursor;
    blockPtr = (s32)func_800E61EC(blockSize, 0);
    func_80043928(blockPtr, heapCursor, blockSize);
    blockPtr -= (heapCursor - gTrackDataBase);
    D_80094254 = blockPtr;
    D_80094258 = func_800E6270(1);
    blockSize = func_80041734(0);
    heapCursor = ((u32)D_20575F0 & 0xFFFFFF) + (u32)D_B03E8320;
    blockSize -= heapCursor;
    D_80094260 = (s32)func_800E61EC(blockSize, 0);
    func_80043928((u32 *)D_80094260, heapCursor, blockSize);
    D_80094260 -= (heapCursor - (u32)D_B03E8320);
}
