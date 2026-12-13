#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 resolveSlotSelection(u8, s32, void *);
typedef struct { u8 cap; u8 cnt; u8 prev; u8 state; u8 pad[0x130]; } SlotRec;
extern SlotRec slotCapacity[];
extern u8 slotMenuIndex[];

/* Moves the slot menu cursor one step (wrapping through four slots), re-resolving the selected slot's state before or after the step depending on resolveBeforeStep; sets resultCode and returns 1 when the selection ends the menu. */ s32 func_8023F3A8_code_8022EED0(s32 resolveBeforeStep, s8 *resultCode)
{
    if (resolveBeforeStep & 0xFF) {
        slotCapacity[slotMenuIndex[0]].prev = slotCapacity[slotMenuIndex[0]].state;
        slotCapacity[slotMenuIndex[0]].state = resolveSlotSelection(slotMenuIndex[0], 0, slotMenuIndex - 0x205);
        switch (slotCapacity[slotMenuIndex[0]].state) {
        case 4:
            slotCapacity[slotMenuIndex[0]].cap = 0;
            *resultCode = 4;
            return 1;
        case 1:
        case 2:
            *resultCode = 2;
            return 1;
        case 5:
            *resultCode = 5;
            return 1;
        }
    }
    {
        u8 *indexPtr = slotMenuIndex;
        u8 *wrapFlagPtr = indexPtr + 0xB;
        if (*wrapFlagPtr != 0) {
            indexPtr[0] = (indexPtr[0] + 5) % 4;
        } else {
            indexPtr[0] = (slotMenuIndex[0] + 3) % 4;
        }
    }
    if (!(resolveBeforeStep & 0xFF)) {
        slotCapacity[slotMenuIndex[0]].prev = slotCapacity[slotMenuIndex[0]].state;
        slotCapacity[slotMenuIndex[0]].state = resolveSlotSelection(slotMenuIndex[0], 0, slotMenuIndex - 0x205);
        switch (slotCapacity[slotMenuIndex[0]].state) {
        case 4:
            slotCapacity[slotMenuIndex[0]].cap = 0;
            *resultCode = 4;
            return 1;
        case 1:
        case 2:
            *resultCode = 2;
            return 1;
        case 5:
            *resultCode = 5;
            return 1;
        }
    }
    return 0;
}

