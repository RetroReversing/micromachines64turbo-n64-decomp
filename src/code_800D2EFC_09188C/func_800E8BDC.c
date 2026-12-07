#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 sumGroupSlots(s32 arg0, s32 arg1);
extern void *gameState;

/* Returns the 2-bit tier stored for a group and slot in a record, read from the bit field for the current game mode; returns 3 for unknown modes. */
s32 func_800E8BDC(s32 record, s32 group, s32 slot) {
    u8 slotIndex = sumGroupSlots(group, slot);
    u8 gameMode = *(u8 *)((s8 *)gameState + 0x70);

    switch (gameMode) {
    case 0:
        return *(u8 *)((s8 *)record + slotIndex + 0x375) & 3;
    case 2:
        return (*(u8 *)((s8 *)record + slotIndex + 0x375) >> 2) & 3;
    case 1:
        return (*(u8 *)((s8 *)record + slotIndex + 0x375) >> 4) & 3;
    default:
        return 3;
    }
}
