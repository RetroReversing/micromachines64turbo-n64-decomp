#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 cheatPending3;
extern s16 slotAssetIds;

/* Builds the race record key from the slot asset id, setting bit 0 when cheatPending3 is active. */ s32 func_800F55B8_code_800F4F08(void) {
    s32 slotKey;

    slotKey = slotAssetIds * 8;
    if (cheatPending3 == 0) {
        return slotKey & 0xFF;
    }
    return (slotKey | 1) & 0xFF;
}

