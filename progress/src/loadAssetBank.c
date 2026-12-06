void func_8004360C(s32, s32 *, s32);
void func_800E6240(s32);
s32 func_800E6270(s32);
void func_80042568(s32 *);
void func_8004383C(s32 *, s32 **);
s32 *func_800E61EC(s32, s32);
extern s32 *D_8009425C;
extern s32 D_800B2DA0;

/* Loads a bank's size table over DMA, allocates heap space for its entries, and stores the bank's base pointer in D_8009425C. */ void loadAssetBank(s32 entryCount)
{
    char sp10[0x10];
    s32 *headerBuf;
    s32 *sizeTable;
    s32 bankCount;
    s32 tableBytes;
    s32 i;
    s32 paddedBytes;

    headerBuf = func_800E61EC(4, 0);
    func_8004360C(D_800B2DA0, headerBuf, 4);
    bankCount = *headerBuf;
    func_800E6240(4);
    tableBytes = bankCount * 4;
    sizeTable = func_800E61EC(tableBytes, 0);
    func_8004360C(D_800B2DA0 + 4, sizeTable, tableBytes);
    i = 0;
    paddedBytes = 0;
    if (entryCount > 0) {
        do {
            paddedBytes += (sizeTable[i] + 0xF) & ~0xF;
            i += 1;
        } while (i < entryCount);
    }
    *((s32 *) sp10) = (((bankCount * 4) + 0x13) & ~0xF) + D_800B2DA0 + paddedBytes;
    D_8009425C = func_800E61EC((sizeTable[entryCount] + 1) & ~1, 0);
    func_8004383C((s32 *) sp10, &D_8009425C);
    func_80042568(D_8009425C);
    func_800E6240((s32) func_800E6270(0) - (s32) D_8009425C);
}
