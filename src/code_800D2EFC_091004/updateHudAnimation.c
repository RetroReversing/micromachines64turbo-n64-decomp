#include "decompdecomp_sync_22bb2a4bce11f42f3f7e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setPlayerSlotData(void *, s32, u8);
void *getSlotTableEntry(void *, s16, s32, s32);
extern f64 D_800CDCB8;

/* Advances each HUD animation track toward its next keyframe; returns 1 once all tracks have finished and the HUD is idle. */ s32 updateHudAnimation(void *hud) {
    f32 interpolationStep;
    f64 stepNumerator;
    s16 animationIndex;
    s16 nextAnimationIndex;
    s32 allAnimationsFinished;
    s32 trackStart;
    s32 trackPosition;
    s32 horizontalTrackIndex;
    s32 horizontalTrackEnd;
    s32 verticalTrackIndex;
    s32 verticalTrackEnd;
    void *animation;
    void *verticalKeyframe;
    void *horizontalKeyframe;
    void *depthKeyframe;

    allAnimationsFinished = 1;
    animationIndex = 0;
    if ((*(s32 *)((s8 *)hud + 0x87C)) != 0) {
        stepNumerator = D_800CDCB8;
        do {
            animation = (hud + (((s32)animationIndex * 0x30) + 0x880));
            verticalTrackIndex = (*(u8 *)((s8 *)animation + 0xA));
            verticalTrackEnd = (*(u8 *)((s8 *)animation + 8));
            horizontalTrackIndex = (*(u8 *)((s8 *)animation + 6));
            horizontalTrackEnd = (*(u8 *)((s8 *)animation + 4));
            trackPosition = (*(u8 *)((s8 *)animation + 2));
            trackStart = (*(u8 *)((s8 *)animation + 0));
            if ((((s32) verticalTrackIndex >= (s32) verticalTrackEnd) & ((s32) horizontalTrackIndex >= (s32) horizontalTrackEnd)) == 0 || (nextAnimationIndex = animationIndex + 1, (((s32) trackPosition < (s32) trackStart) != 0))) {
                (*(s8 *)((s8 *)hud + 0x87B)) = 1;
                allAnimationsFinished = 0;
                if (((s32) trackPosition) < (s32) trackStart) {
                    verticalKeyframe = getSlotTableEntry(hud, animationIndex, trackPosition, 1);
                    interpolationStep = (f32) (stepNumerator / (f64) ((*(u8 *)((s8 *)verticalKeyframe + 6)) - (*(u8 *)((s8 *)animation + 1))));
                    (*(f32 *)((s8 *)animation + 0x1C)) = (f32) ((((f32) (*(s16 *)((s8 *)verticalKeyframe + 0)) - ((*(f32 *)((s8 *)animation + 0x1C)))) * interpolationStep) + ((*(f32 *)((s8 *)animation + 0x1C))));
                    (*(f32 *)((s8 *)animation + 0x20)) = (f32) ((((f32) (*(s16 *)((s8 *)verticalKeyframe + 2)) - ((f32)((*(f32 *)((s8 *)animation + 0x20))))) * interpolationStep) + ((f32)((*(f32 *)((s8 *)animation + 0x20)))));
                    (*(f32 *)((s8 *)animation + 0x24)) = (f32) ((((f32) (*(s16 *)((s8 *)verticalKeyframe + 4)) - ((*(f32 *)((s8 *)animation + 0x24)))) * interpolationStep) + ((*(f32 *)((s8 *)animation + 0x24))));
                    (*(u8 *)((s8 *)animation + 1)) = (u8) ((*(u8 *)((s8 *)animation + 1)) + 1);
                    if ((u8) (*(u8 *)((s8 *)animation + 1)) >= (u8) (*(u8 *)((s8 *)verticalKeyframe + 6))) {
                        (*(f32 *)((s8 *)animation + 0x1C)) = (f32) (*(s16 *)((s8 *)verticalKeyframe + 0));
                        (*(f32 *)((s8 *)animation + 0x20)) = (f32) (*(s16 *)((s8 *)verticalKeyframe + 2));
                        (*(f32 *)((s8 *)animation + 0x24)) = (f32) (*(s16 *)((s8 *)verticalKeyframe + 4));
                        (*(u8 *)((s8 *)animation + 2)) = (u8) ((*(u8 *)((s8 *)animation + 2)) + 1);
                        (*(u8 *)((s8 *)animation + 1)) = 0U;
                    }
                }
                trackPosition = horizontalTrackIndex;
                if (((s32) trackPosition) < (s32) horizontalTrackEnd) {
                    horizontalKeyframe = getSlotTableEntry(hud, animationIndex, (s32) trackPosition, 0);
                    interpolationStep = (f32) (stepNumerator / (f64) ((*(u8 *)((s8 *)horizontalKeyframe + 6)) - (*(u8 *)((s8 *)animation + 5))));
                    (*(f32 *)((s8 *)animation + 0x10)) = (f32) ((((f32) -(*(s16 *)((s8 *)horizontalKeyframe + 0)) - ((*(f32 *)((s8 *)animation + 0x10)))) * interpolationStep) + ((*(f32 *)((s8 *)animation + 0x10))));
                    (*(f32 *)((s8 *)animation + 0x14)) = (f32) ((((f32) -(*(s16 *)((s8 *)horizontalKeyframe + 2)) - ((*(f32 *)((s8 *)animation + 0x14)))) * interpolationStep) + ((*(f32 *)((s8 *)animation + 0x14))));
                    (*(f32 *)((s8 *)animation + 0x18)) = (f32) ((((f32) -(*(s16 *)((s8 *)horizontalKeyframe + 4)) - ((*(f32 *)((s8 *)animation + 0x18)))) * interpolationStep) + ((*(f32 *)((s8 *)animation + 0x18))));
                    (*(u8 *)((s8 *)animation + 5)) = (u8) ((*(u8 *)((s8 *)animation + 5)) + 1);
                    if ((u8) (*(u8 *)((s8 *)animation + 5)) >= (u8) (*(u8 *)((s8 *)horizontalKeyframe + 6))) {
                        (*(f32 *)((s8 *)animation + 0x10)) = (f32) -(*(s16 *)((s8 *)horizontalKeyframe + 0));
                        (*(f32 *)((s8 *)animation + 0x14)) = (f32) -(*(s16 *)((s8 *)horizontalKeyframe + 2));
                        (*(f32 *)((s8 *)animation + 0x18)) = (f32) -(*(s16 *)((s8 *)horizontalKeyframe + 4));
                        (*(u8 *)((s8 *)animation + 6)) = (u8) ((*(u8 *)((s8 *)animation + 6)) + 1);
                        (*(u8 *)((s8 *)animation + 5)) = 0U;
                    }
                }
                trackPosition = verticalTrackIndex;
                if ((s32) trackPosition < (s32) verticalTrackEnd) {
                    depthKeyframe = getSlotTableEntry(hud, animationIndex, trackPosition, 2);
                    interpolationStep = (f32) (stepNumerator / (f64) ((*(u8 *)((s8 *)depthKeyframe + 6)) - (*(u8 *)((s8 *)animation + 9))));
                    (*(s16 *)((s8 *)animation + 0x28)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)animation + 0x28))) + ((f32) ((*(s16 *)((s8 *)depthKeyframe + 0)) - ((*(s16 *)((s8 *)animation + 0x28)))) * interpolationStep));
                    (*(s16 *)((s8 *)animation + 0x2A)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)animation + 0x2A))) + ((f32) ((*(s16 *)((s8 *)depthKeyframe + 2)) - ((*(s16 *)((s8 *)animation + 0x2A)))) * interpolationStep));
                    nextAnimationIndex = animationIndex + 1;
                    (*(s16 *)((s8 *)animation + 0x2C)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)animation + 0x2C))) + ((f32) ((*(s16 *)((s8 *)depthKeyframe + 4)) - ((*(s16 *)((s8 *)animation + 0x2C)))) * interpolationStep));
                    (*(u8 *)((s8 *)animation + 9)) = (u8) ((*(u8 *)((s8 *)animation + 9)) + 1);
                    if ((u8) (*(u8 *)((s8 *)animation + 9)) >= (u8) (*(u8 *)((s8 *)depthKeyframe + 6))) {
                        (*(s16 *)((s8 *)animation + 0x28)) = (s16) (u16) (*(s16 *)((s8 *)depthKeyframe + 0));
                        (*(s16 *)((s8 *)animation + 0x2A)) = (s16) (u16) (*(s16 *)((s8 *)depthKeyframe + 2));
                        (*(s16 *)((s8 *)animation + 0x2C)) = (s16) (u16) (*(s16 *)((s8 *)depthKeyframe + 4));
                        (*(u8 *)((s8 *)animation + 0xA)) = (u8) ((*(u8 *)((s8 *)animation + 0xA)) + 1);
                        (*(u8 *)((s8 *)animation + 9)) = 0U;
                        goto block_15;
                    }
                } else {
block_15:
                    nextAnimationIndex = animationIndex + 1;
                }
            }
            animationIndex = (nextAnimationIndex = animationIndex + 1);
        } while (animationIndex != (*(s32 *)((s8 *)hud + 0x87C)));
    }
    if (allAnimationsFinished & 0xFF) {
        if ((*(u8 *)((s8 *)hud + 0x879)) == 0) {
            (*(s8 *)((s8 *)hud + 0x87A)) = 1;
            (*(s8 *)((s8 *)hud + 0x87B)) = 0;
            return 1;
        }
        setPlayerSlotData(hud, (*(s32 *)((s8 *)hud + 0x870)), (*(u8 *)((s8 *)hud + 0x879)));
        return 0;
    }
    return 0;
}

