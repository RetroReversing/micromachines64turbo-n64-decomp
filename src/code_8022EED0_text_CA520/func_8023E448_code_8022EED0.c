#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 hasSlotWithId(s32);
extern void *gameState;
extern u8 gCurrentSlotIndex;
extern s8 gSlotMenuState;

/* Moves the slot selection forward to the next slot without a matching id, or ends the slot menu when the last slot is reached. */ void func_8023E448_code_8022EED0(void) {
    s32 slotIndex;
    s8 *slotIndexPtr = (s8 *)&gCurrentSlotIndex;
    s8 *slotMenuStatePtr = slotIndexPtr + 0xF3;

    slotIndex = *(u8 *)slotIndexPtr;
    *slotMenuStatePtr = 0xA;
    if (slotIndex == (*(u8 *)((s8 *)gameState + 0x84) - 1)) {
        *slotMenuStatePtr = 0xD;
        return;
    }
    slotIndex++;
    while (1) {
        if (!(hasSlotWithId(slotIndex) & 0xFF)) {
            *(u8 *)&gCurrentSlotIndex = (u8)slotIndex;
            return;
        }
        if (slotIndex == (*(u8 *)((s8 *)gameState + 0x84) - 1)) {
            gSlotMenuState = 0xD;
            return;
        }
        slotIndex++;
    }
}

