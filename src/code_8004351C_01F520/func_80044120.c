#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 loadAssetSegmentPair(s32, s32);
s16 registerAssetSlot(s32);
s16 getRacerAssetIndex(s32);
s32 loadAssetPairToSlot(s16, s32);
extern s32 slotAltIds;
extern s32 slotAssetIdCopies;
extern void *gameState;
extern s32 groupSlotTable;
extern s32 groupTable;
extern s32 slotAssetIds;

/* Loads the asset pair for each active slot (2 slots, or gameState's count when state is 7) and records its id; if reload is set, the first four slots also fill the alt-id tables. */ void func_80044120(u8 reload) {
    s16 *idEntry;
    s16 assetId;
    s32 byteOffset;
    s32 slot;
    s32 slotCount;
    s32 wantAlt;
    u8 *altIds;
    u8 *idCopies;
    u8 *idBase;

    if (reload & 0xFF) {
        loadAssetSegmentPair(groupTable, groupSlotTable);
    }
    slotCount = 2;
    if ((*(u8 *)((s8 *)gameState + 0x70)) == 7) {
        slotCount = (*(u8 *)((s8 *)gameState + 0x6E));
    }
    { slot = 0; if (slotCount > slot) {
        do {
            idBase = (u8 *)&slotAssetIds;
            wantAlt = (reload & 0xFF) != 0;
            assetId = getRacerAssetIndex(slot);
            byteOffset = slot * 2;
            idEntry = (s16 *)((u8 *)(byteOffset + (int) idBase));
            *idEntry = assetId;
            loadAssetPairToSlot(assetId, slot);
            if (wantAlt && (slot < 4)) {
                altIds = (u8 *)&slotAltIds;
                idCopies = (u8 *)&slotAssetIdCopies;
                *(s16 *)((u8 *)(byteOffset + (int) altIds)) = registerAssetSlot(groupSlotTable);
                *(s16 *)((u8 *)(byteOffset + (int) idCopies)) = *idEntry;
            }
            slot += 1;
        } while (slot < slotCount);
    } }
}

