#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern s32 setSlotLevelByObjectId(s32, s32);
extern f32 slotFadeDurationFrames;
extern f64 slotFadeLevelDivisor;
extern u8 slotFadeActive;
extern u8 slotFadeReverse;
extern u8 slotFadeEnabled[];
extern s16 gSoundSlotFadeTargetVolume[];
extern s32 slotFadeObjectIds[];
extern u16 slotFadeLastLevel;
extern s32 slotFadeFrame;

/* Advances the per-slot level fade once per frame: after ten frames each enabled slot's object gets its target level (scaled by progress, inverted when reversed), then the fade stops. */ void func_800308C0(void) {
    f32 progress;
    f32 level;
    s32 objectId;
    s32 slot;
    s16 *targets;
    s32 *objectIds;
    f64 levelScale;

    slot = 0;
    if (slotFadeActive != 0) {
        slotFadeFrame += 1;
        progress = (f32) slotFadeFrame / slotFadeDurationFrames;
        targets = gSoundSlotFadeTargetVolume;
        objectIds = slotFadeObjectIds;
        levelScale = slotFadeLevelDivisor;
        do {
            if (*(slotFadeEnabled + slot) == 0) {
                slot += 1;
            } else {
                s16 target;
                if (slotFadeReverse != 0) {
                    slotFadeLastLevel = 0;
                    target = targets[slot];
                    level = target - (progress * target);
                } else {
                    slotFadeLastLevel = (u16)targets[slot];
                    level = progress * (f32)targets[slot];
                }
                objectId = objectIds[slot];
                setSlotLevelByObjectId(objectId, (s32)((f64)level / levelScale));
                slot += 1;
            }
        } while (slot < 0x18);
        if (slotFadeFrame == 0xA) {
            slotFadeFrame = 0;
            slotFadeActive = 0;
        }
    }
}

