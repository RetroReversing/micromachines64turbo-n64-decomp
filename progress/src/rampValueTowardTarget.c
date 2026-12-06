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
extern volatile f32 D_800AD3F4;

/* While the ramp is active, moves the current value toward the target by a bounded step, then pushes it to the output setter. */ void rampValueTowardTarget(void) {
    f32 targetValue;
    f32 clampedTarget;
    f32 nextValue;

    if (D_8009399D != 0) {
        if (D_8009399E != 0) {
            D_800AD3F0 = 0;
        }
        if (D_8009399F != 0) {
            targetValue = (f32) D_800AD3F0;
            if ((D_800AD3F4 - D_80025E4C) < targetValue) {
                nextValue = targetValue;
            } else {
                nextValue = D_800AD3F4 - D_80025E50;
            }
            D_800AD3F4 = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (nextValue <= clampedTarget) {
                D_800AD3F4 = clampedTarget;
                D_8009399D = 0;
            }
        } else {
            targetValue = (f32) D_800AD3F0;
            if (targetValue < (D_800AD3F4 + D_80025E54)) {
                nextValue = targetValue;
            } else {
                nextValue = D_800AD3F4 + D_80025E58;
            }
            D_800AD3F4 = nextValue;
            clampedTarget = (f32) D_800AD3F0;
            if (clampedTarget <= nextValue) {
                D_800AD3F4 = clampedTarget;
                D_8009399D = 0;
            }
        }
        setSlotLevelByObjectId(currentGroupSlot, (s32) (D_800AD3F4 * D_80025E5C));
    }
}
