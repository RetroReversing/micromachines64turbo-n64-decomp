#include "decompdecomp_sync_89bbfed07b4f8d918f81.h"
#line 1 "func.c"
s32 setOwnedSlotOffset(s32, f32);
extern f64 slotFadeScale;
extern f32 slotFadeBias;
extern u8 slotFadeEnabled[];
extern char slotFadeObjectIds[];
extern char slotFadeOffsets[];
extern char slotFadeBase[];

/* Converts a slot's position (relative to its base, 1/128 units) into a fade offset, stores it, and applies it to the slot's owned object. */ /* Moves a slot's fade offset toward the given position and pushes it to the slot's owned object. */ s32 func_80030AC0(s16 slotIndex, s32 position) {
    f32 fadeOffset;
    s32 delta;
    s32 remaining;

    remaining = position;
    do {
        if (slotIndex == -1) return;
        if (slotFadeEnabled[slotIndex] == 0) return;
    } while (0);
    if (position > 0) fadeOffset = 1;
    delta = remaining - ((*((s16 *) (slotFadeBase + (slotIndex * 2)))) << 7);
    fadeOffset = (f32) (((f64) ((f32) ((s16) delta))) / slotFadeScale);
    delta = slotIndex * 4;
    setOwnedSlotOffset(*((s32 *) (slotFadeObjectIds + delta)), fadeOffset + slotFadeBias);
    *(f32 *) (slotFadeOffsets + delta) = fadeOffset;
}

