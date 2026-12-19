#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
extern u8 slotEntryPresent[];
extern u8 slotEntryCount[];
extern s8 slotMenuIndex;
extern u8 slotMenuEntryCursor;

/* Moves the slot menu cursor to the nearest free entry in the current menu, probing alternate slots around the cursor, and plays a sound when it finds one. */ void func_8023E81C_code_8022EED0(void) {
    s32 menuBase;
    s32 wrapped;
    s32 candidate;
    char wrappedSlot;
    s32 slot;
    s8 offset;
    s8 nextOffset;
    int baseSlot;
    int entryIndex;

    offset = 0;
    if (slotMenuEntryCursor & 1) {
        for (;;) {
            baseSlot = slotMenuEntryCursor & 0xFE;
            candidate = baseSlot + offset;
            wrapped = candidate;
            if (candidate < 0) {
                wrapped = candidate + 0xF;
            }
            wrappedSlot = candidate - ((wrapped >>= 4) * 0x10);
            slot = (s8)wrappedSlot;
            candidate = (*(u8 *)((s8 *)&slotMenuIndex + 0)); menuBase = candidate * 0x134;
            if (slot < (s32) *(slotEntryCount + menuBase)) {
                s32 slotOffset;
                slotOffset = (slot * 0xF); entryIndex = slotOffset + menuBase;
                if (*(slotEntryPresent + entryIndex) == 0) {
                    playSfx(0);
                    (*(s8 *)((s8 *)&slotMenuIndex + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&slotMenuIndex + 1)) = wrappedSlot; } while (0); } while (0);
                    return;
                }
                nextOffset = offset + 2;
                goto block_8;
            }
            nextOffset = offset + 2;
block_8:
            offset = nextOffset;
            if (nextOffset >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
}

