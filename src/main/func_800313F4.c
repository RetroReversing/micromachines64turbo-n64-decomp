#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setSlotLevelByObjectId(s32, s32);
extern f32 D_80025E4C;
extern f32 D_80025E50;
extern f32 D_80025E54;
extern f32 D_80025E58;
extern f32 D_80025E5C;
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
            if ((groupLevelScale - D_80025E4C) < targetValue) {
                nextValue = targetValue;
            } else {
                nextValue = groupLevelScale - D_80025E50;
            }
            groupLevelScale = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (nextValue <= clampedTarget) {
                groupLevelScale = clampedTarget;
                D_8009399D = 0;
            }
        } else {
            targetValue = (f32) D_800AD3F0;
            if (targetValue < (groupLevelScale + D_80025E54)) {
                nextValue = targetValue;
            } else {
                nextValue = groupLevelScale + D_80025E58;
            }
            groupLevelScale = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (clampedTarget <= nextValue) {
                groupLevelScale = clampedTarget;
                D_8009399D = 0;
            }
        }
        setSlotLevelByObjectId(currentGroupSlot, (s32) (groupLevelScale * D_80025E5C));
    }
}

