#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 getRaceSlotTier(s32 arg0, s32 arg1, s32 arg2);
extern void *gameState;
extern u8 groupSlotCounts[];
extern u8 groupSlotCountsAlt[];

/* Raises the stored unlock level for the current mode, unless a slot in the relevant groups already has the top tier (3). Group range and level depend on the progress byte at gameState+0x2950. */ /* Raises the stored unlock level for the current mode, unless a slot in the relevant groups already has the top tier (3). Group range and level depend on the progress byte at gameState+0x2950. */ void func_800E8D50(void *arg0) {
    s32 temp_s1;
    s32 slotByte;
    s32 slot;
    s32 hasMore;
    u8 firstGroup;
    u8 lastGroup;
    u8 group;
    u8 unlockLevel;

    if ((u8) (*(u8 *)((s8 *)gameState + 0x2950)) < 3U) {
        unlockLevel = 4;
        firstGroup = 0;
        lastGroup = 2;
    } else {
        lastGroup = (*(u8 *)((s8 *)gameState + 0x2950));
        firstGroup = lastGroup;
        unlockLevel = lastGroup + 2;
    }
    group = firstGroup;
    for (; group <= lastGroup; group++) {
        for (slot = 0; ; slot++) {
            firstGroup = (*(u8 *)((s8 *)gameState + 0x70));
            slotByte = slot & 0xFF;
            if (firstGroup == 4) goto LoopUseAlternate;
            if (firstGroup == 6) {
            LoopUseAlternate:
                hasMore = slotByte < (s32) groupSlotCountsAlt[group];
            } else {
                hasMore = slotByte < (s32) groupSlotCounts[group];
            }
            if (!hasMore) break;
            if (getRaceSlotTier((s32)arg0, group, slot & 0xFF) == 3) return;
        }
    }
    {
        if ((u32) (unlockLevel & 0xFF) >= 7U) {
            unlockLevel = 6;
        }
        switch (*(u8 *)((s8 *)gameState + 0x70)) {
        case 0:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x372)) < (u32) (unlockLevel & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x372)) = unlockLevel;
            }
            break;
        case 2:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x373)) < (u32) (unlockLevel & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x373)) = unlockLevel;
            }
            break;
        case 1:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x374)) < (u32) (unlockLevel & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x374)) = unlockLevel;
            }
            break;
        default:
            break;
        }
    }
}


