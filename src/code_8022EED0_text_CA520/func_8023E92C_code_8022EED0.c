#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 hasMissingSlotId(void);
extern u8 slotEntryPresent[];
extern u8 slotEntryCount[];
extern s8 slotMenuIndex;
extern u8 slotMenuEntryCursor;
extern s8 gSlotMenuState;

/* Searches the current menu for a free slot, probing with stride 2 from the cursor's parity; on success it plays a sound, sets menu state 9 and moves the cursor there. If none is free and a slot id is missing, it sets menu state 10. */ void func_8023E92C_code_8022EED0(s32 slotIndex, s8 probe) {
    s32 menuBase;
    s32 wrapped;
    s32 candidate;
    char candidateSlot;
    s8 nextProbe;
    int cursorOdd;
    int entryOffset;

    probe = 0;
    if ((slotMenuEntryCursor & 1) == 0) {
        for (;;) {
            cursorOdd = slotMenuEntryCursor | 1;
            candidate = cursorOdd + probe;
            wrapped = candidate;
            if (candidate < 0) {
                wrapped = candidate + 0xF;
            }
            candidateSlot = candidate - ((wrapped >>= 4) * 0x10);
            slotIndex = (s8)candidateSlot;
            candidate = (*(u8 *)((s8 *)&slotMenuIndex + 0)); menuBase = candidate * 0x134;
            if (slotIndex < (s32) *(slotEntryCount + menuBase)) {
                s32 slotOffset;
                slotOffset = (slotIndex * 0xF); entryOffset = slotOffset + menuBase;
                if (*(slotEntryPresent + entryOffset) == 0) {
                    playSfx(0);
                    (*(s8 *)((s8 *)&slotMenuIndex + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&slotMenuIndex + 1)) = candidateSlot; } while (0); } while (0);
                    return;
                }
                nextProbe = probe + 2;
                goto block_8;
            }
            nextProbe = probe + 2;
block_8:
            probe = nextProbe;
            if (nextProbe >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
    if (hasMissingSlotId() & 0xFF) {
        gSlotMenuState = 0xA;
    }
}

