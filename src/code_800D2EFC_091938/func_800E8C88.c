#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 sumGroupSlots(s32 arg0, s32 arg1);
extern void *gameState;

/* Writes a 2-bit value into a group slot's flag byte; the bit pair depends on the game mode (0, 1 or 2), other modes do nothing. */
void func_800E8C88(s32 slotFlags, s32 groupA, s32 groupB, s32 value) {
    s32 slotIndex = sumGroupSlots(groupA, groupB);
    s32 gameMode = *(u8 *)((s8 *)gameState + 0x70);

    switch (gameMode) {
    case 0:
        *(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) & 0xFC) | value;
        break;
    case 2:
        *(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) & 0xF3) | (value << 2);
        break;
    case 1:
        *(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)slotFlags + (slotIndex & 0xFF) + 0x375) & 0xCF) | (value << 4);
        break;
    default:
        break;
    }
}

