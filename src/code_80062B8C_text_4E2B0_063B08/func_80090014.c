#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 appendBusEntry(void *, s32, s32);
s32 storeWordIfModeOne(s32 *, s32, s32);
s32 initSoundFxState(s32, s32, s32);

typedef struct {
    char pad_0[0x30];
    void *field_30;
    s32 *field_34;
} Rec;

/* Initialises one effect slot in an auxiliary audio bus (slots are 0x4C bytes, starting at +0x20) and returns the slot's address. */ s32 func_80090014(void *auxBus, s16 slotIndex, s32 fxArg2, s32 fxArg3)
{
    initSoundFxState((s32)((Rec *)auxBus)->field_34 + slotIndex * 0x4C + 0x20, fxArg2, fxArg3);
    storeWordIfModeOne((s32 *)((s32)((Rec *)auxBus)->field_34 + slotIndex * 0x4C + 0x20), 1,
                  (s32)((Rec *)auxBus)->field_34 + slotIndex * 0x4C);
    appendBusEntry(((Rec *)auxBus)->field_30, 2,
                  (s32)((Rec *)auxBus)->field_34 + slotIndex * 0x4C + 0x20);
    return (s32)((Rec *)auxBus)->field_34 + slotIndex * 0x4C + 0x20;
}

