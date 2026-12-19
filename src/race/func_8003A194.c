#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern void *gameState;
extern char slotAssetIds[];
extern char gRaceObjects[];
typedef struct {
    u8 pad_0[0x11C];
    u16 field_11C;
    s16 field_11E;
    u8 pad_120[0x16];
    s16 field_136;
} Rec;
/* Fills one race object record per racer: asset id, slot id and a 16-bit value taken from the racer's state block. */ void func_8003A194(void) {
    volatile char dummy[8];
    s32 recordIdx;
    s32 recordIdx4;
    s32 assetOffset;
    s32 field136Value;
    s32 slotId;
    void *rec;
    char *assetIds;
    char *records;
    char *state;
    s32 sharedSlot;
    recordIdx = 0;
    if (gRaceObjectCount > 0) {
        records = gRaceObjects;
        sharedSlot = gAltSoundMode;
        state = gameState;
        assetIds = slotAssetIds;
        do {
            recordIdx4 = recordIdx * 4;
            rec = (void *)((((recordIdx4 + recordIdx) * 8 - recordIdx) * 16) + (s32)records);
            if (sharedSlot != 0) {
                slotId = *(u8 *)((s32)state + 0x298C);
                assetOffset = slotId * 2;
            } else {
                slotId = *(u8 *)((s32)state + (recordIdx << 4) + 0x298C);
                assetOffset = slotId * 2;
            }
            ((Rec *)rec)->field_11C = *(u16 *)(assetOffset + (s32)assetIds);
            ((Rec *)rec)->field_11E = (s16)slotId;
            if (((u32)(sharedSlot != 0)) & (recordIdx > 0)) {
                field136Value = 8;
            } else {
                field136Value = *(u8 *)((s32)state + (recordIdx << 4) + 0x298B);
            }
            ((Rec *)rec)->field_136 = (s16)field136Value;
            recordIdx += 1;
        } while (recordIdx < gRaceObjectCount);
    }
}

