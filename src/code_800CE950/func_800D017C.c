#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 racerSlotCount;
typedef struct { u8 f0; u8 pad[623]; } Slot_802082D6;
extern Slot_802082D6 racerSlotEntries[];

/* Returns 1 when every racer slot outside racerIndex's pair is occupied, so no open slot is left for the racer. */ s32 func_800D017C(s32 racerIndex) {
    u8 __repair_frame[8];
    s32 foundOpenSlot;
    s32 var_v0;
    s32 slot;
    s32 racerPair;

    foundOpenSlot = 0;
    slot = 0;
    loop_goto_1:
    {
 if (racerSlotCount > 0) {
        do {
            racerPair = racerIndex & 0xFE;
            if ((racerPair != (slot & 0xFE)) && (racerSlotEntries[slot].f0 == 0)) {
                foundOpenSlot = 1;
            }
            slot += 1;
            
        } while (slot < racerSlotCount);
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    return foundOpenSlot ^ 1;
}


