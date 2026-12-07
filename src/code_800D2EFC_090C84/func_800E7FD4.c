#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
/* Stores value and the slot count in player, then resets each of its 0x30-byte slots to default values (the last three fields to 0x100). */ void func_800E7FD4(u8 *player, s32 value, s32 arg2, s32 slotCount) {
    u8 slot;
    u8 count;
    u8 *entry;

    *(s32 *)(player + 0x874) = value;
    count = slotCount;
    *(s32 *)(player + 0x87C) = (s32)count;
    slot = 0;
    if (count != 0) {
        do {
            entry = player + slot * 0x30;
            *(s32 *)(entry + 0x890) = 0;
            *(s32 *)(entry + 0x894) = 0;
            *(s32 *)(entry + 0x898) = 0;
            *(s32 *)(entry + 0x89C) = 0;
            *(s32 *)(entry + 0x8A0) = 0;
            *(s32 *)(entry + 0x8A4) = 0;
            *(s16 *)(entry + 0x8A8) = 0x100;
            *(s16 *)(entry + 0x8AA) = 0x100;
            slot++;
            *(s16 *)(entry + 0x8AC) = 0x100;
        } while (slot != count);
    }
}

