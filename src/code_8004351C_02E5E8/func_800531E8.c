#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sequenceState;
extern s32 activeScriptCount;
extern char scriptSlotActive[];
extern s32 settleCount;

/* Clears a script slot's active flag and decrements activeScriptCount; when the last script is released, resets sequenceState and settleCount. */ void func_800531E8(s32 slot) {
    s32 remaining;
    s32 slotOffset;

    slotOffset = slot * 0x18;
    if (*(scriptSlotActive + slotOffset) != 0) {
        *(scriptSlotActive + slotOffset) = 0;
        remaining = activeScriptCount - 1;
        activeScriptCount = remaining;
        if (remaining == 0) {
            sequenceState = 0;
            settleCount = 0;
        }
    }
}

