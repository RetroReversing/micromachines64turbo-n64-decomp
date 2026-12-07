#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xB3];
    u8 f;
    u8 pad2[0x510 - 0xB4];
} Item;
typedef struct {
    Item items[1];
} Outer;
extern Outer *gameState;
extern u8 slotEntryPresent[], slotEntryId3[], slotEntryId0[], slotEntryId1[], slotEntryId2[], slotMenuIndex[];
extern s8 slotEntryCount[];

/* Recomputes slotEntryPresent for the current slot-menu group: an entry is present when a live game item matches its four id bytes and has its flag set. */
void func_8023E1F8_code_8022EED0(void) {
    s32 groupBase = slotMenuIndex[0] * 0x134;
    s8 entryIdx = 0;
    s8 entryCount = slotEntryCount[groupBase];

    if (entryCount > 0) do {
        s8 itemIdx;
        {
            s32 entryPos = entryIdx * 15;
            entryPos += slotMenuIndex[0] * 0x134;
            slotEntryPresent[entryPos] = 0;
        }
        for (itemIdx = 0; itemIdx < ((u8 *)gameState)[0x84]; itemIdx++) {
            s32 entryPos = entryIdx * 15 + slotMenuIndex[0] * 0x134;
            Outer *state = gameState;
            u8 *itemBytes = (u8 *)state + itemIdx * 5;
            if (slotEntryId0[entryPos] == itemBytes[0x2929] && slotEntryId1[entryPos] == itemBytes[0x292A] && slotEntryId2[entryPos] == itemBytes[0x292B] && slotEntryId3[entryPos] == itemBytes[0x292C] && state->items[itemIdx].f) {
                slotEntryPresent[entryPos] = 1;
                break;
            }
        }
        entryIdx++;
    } while (entryIdx < entryCount);
}
