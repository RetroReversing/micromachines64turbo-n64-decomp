#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 getPadSlotSelection();
s32 collectPadRecordEntries();
extern u8 slotSelectFlags[];
extern char slotSelectAux[];

/* Resolves a slot's selection state: when it is confirmed (state 1, or state 2 with a pending flag or button press) the slot's flags are cleared and its pad records are collected if recordIndex is set. */ s32 func_8023013C_code_8022EED0(s32 slot, u8 buttonFlag, s32 recordIndex) {
    s32 state;
    s32 result;

    state = getPadSlotSelection(slot);
    result = state;
    if ((state == 1) || ((state == 2) && ((slotSelectFlags[slot] != 0) | ((buttonFlag & 0xFF) != 0)))) {
        result = 1;
        slotSelectFlags[slot] = 0;
        slotSelectAux[slot] = 0;
        if (recordIndex != 0) {
            collectPadRecordEntries(slot, recordIndex);
        }
    }
    return result;
}

