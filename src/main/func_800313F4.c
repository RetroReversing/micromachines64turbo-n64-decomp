#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setSlotLevelByObjectId(s32, s32);
extern f32 groupLevelRampDownSnap;
extern f32 groupLevelRampDownStep;
extern f32 groupLevelRampUpSnap;
extern f32 groupLevelRampUpStep;
extern f32 groupLevelToSlotScale;
extern s32 currentGroupSlot;
extern u8 D_8009399D;
extern u8 D_8009399E;
extern u8 D_8009399F;
extern s16 D_800AD3F0;
extern volatile f32 groupLevelScale;

/* While the ramp is active, moves the current value toward the target by a bounded step, then pushes it to the output setter. */ void func_800313F4(void) {
    f32 targetValue;
    f32 clampedTarget;
    f32 nextValue;

    if (D_8009399D != 0) {
        if (D_8009399E != 0) {
            D_800AD3F0 = 0;
        }
        if (D_8009399F != 0) {
            targetValue = (f32) D_800AD3F0;
            if ((groupLevelScale - groupLevelRampDownSnap) < targetValue) {
                nextValue = targetValue;
            } else {
                nextValue = groupLevelScale - groupLevelRampDownStep;
            }
            groupLevelScale = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (nextValue <= clampedTarget) {
                groupLevelScale = clampedTarget;
                D_8009399D = 0;
            }
        } else {
            targetValue = (f32) D_800AD3F0;
            if (targetValue < (groupLevelScale + groupLevelRampUpSnap)) {
                nextValue = targetValue;
            } else {
                nextValue = groupLevelScale + groupLevelRampUpStep;
            }
            groupLevelScale = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (clampedTarget <= nextValue) {
                groupLevelScale = clampedTarget;
                D_8009399D = 0;
            }
        }
        setSlotLevelByObjectId(currentGroupSlot, (s32) (groupLevelScale * groupLevelToSlotScale));
    }
}

