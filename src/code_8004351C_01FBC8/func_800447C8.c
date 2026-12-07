#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s16 getRacerAssetIndex();
s32 heapAlloc();
extern s32 dmaHeapTop;
extern void *gameState;
extern s32 assetInfoTable;
extern s32 assetRomAddrs;
/* Adds up the heap bytes needed by the active slots' asset records, allocates one aligned buffer for them, and stores its start in dmaHeapTop. */
void func_800447C8(s32 arg0, s32 arg1, s32 arg2) {
    u8 pad[8]; s32 assetIndex, byteOffset, halfIndex, slot, slotCount, totalSize; s32 *record;
    do { byteOffset = arg1; } while (0);
    halfIndex = arg2;
    slotCount = 2;
    if (*(u8 *)((s8 *)gameState + 0x70) == 7) slotCount = *(u8 *)((s8 *)gameState + 0x6E);
    slot = 0;
    totalSize = 0;
    if (slotCount != 0) {
        do {
            s32 tmp;
            assetIndex = (s16)getRacerAssetIndex(slot);
            { s32 base; do { base = assetRomAddrs; } while (0); byteOffset = assetIndex * 4; arg2 = *(s32 *)(byteOffset + base); }
            halfIndex = (assetIndex *= 2);
            if (arg2 != 0) {
                s32 hi = *(s32 *)((s8 *)(((byteOffset + halfIndex) * 4) + assetInfoTable) + 4);
                tmp = hi - arg2; totalSize += tmp;
            }
            { s32 base; do { base = assetInfoTable; } while (0); record = (s32 *)(((halfIndex << 1) + halfIndex) * 4 + base); }
            {
                s32 t2 = record[2]; s32 t1; do { t1 = record[1]; } while (0);
                tmp = t2 - t1; totalSize += tmp;
                { s32 hi, lo; do { hi = record[5]; } while (0); lo = record[4]; totalSize += hi - lo; }
            }
            totalSize = ((totalSize + 0xF) & ~0xF) + 0x40;
            slot += 1;
        } while (slot < slotCount);
    }
    dmaHeapTop = heapAlloc(totalSize, 0, halfIndex);
}

