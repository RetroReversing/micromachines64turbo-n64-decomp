#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 updateSoundChannelVolume();
s16 fixedSin12();
u32 fixedCos12();
s32 loadTransformMatrix();
s32 setTransformOrigin();
s32 transformPointByMatrix();
s32 steerToTrackMarker();
s32 updateRacerSlotTransitions();
extern char gViewCamera[];
extern char racerSlots[];

/* Advances an object's motion and updates its linked render/effect state. */
/* Advances one object's heading and position for this frame, updates its linked effect state, and counts down its phase timer. */ void updateVehicleMotionEffect(void *object) {
    s16 velocity[3];
    s32 motionDelta[6];
    s32 headingNew;
    s32 headingS16;
    s32 headingWrapTemp;
    s32 var_v0_3;
    s32 phaseTimer;
    u32 temp_v0;
    void *effectState;
    int temp2;

    phaseTimer = (*(u16 *)((s8 *)object + 0x7C));
    updateRacerSlotTransitions(((*(u8 *)((s8 *)object + 0x86)) * 0x4D0) + racerSlots);
    velocity[0] = fixedSin12((*(s16 *)((s8 *)object + 0x78)));
    temp_v0 = fixedCos12((*(s16 *)((s8 *)object + 0x78)));
    velocity[1] = ((s16) ((s32) ((temp_v0 >> 0x1F) + temp_v0) >> 1));
    velocity[2] = 0;
    loadTransformMatrix(object + 0x58);
    setTransformOrigin(gViewCamera);
    transformPointByMatrix(velocity, motionDelta, &motionDelta[4]);
    do { headingNew = (u16) (*(s16 *)((s8 *)object + 0x78)) + 0x40; } while (0);
    (*(volatile s16 *)((s8 *)object + 0x78)) = headingNew;
    headingS16 = (s16) headingNew;
    if (headingS16 < 0x1001) {
        goto block_2;
    }
    headingWrapTemp = headingS16;
    if (headingS16 < 0) {
        headingWrapTemp = headingS16 + 0xFFF;
    }
    (*(s16 *)((s8 *)object + 0x78)) = (s16) (headingS16 - ((headingWrapTemp >> 0xC) << 0xC));
block_2:
    if ((s16) phaseTimer >= 0x41) {
        if ((s16) phaseTimer >= 0x61) {
            effectState = (*(s32 **)((s8 *)object + 0x4C));
            (*(u16 *)((s8 *)effectState + 4)) += (*(u16 *)((s8 *)object + 0x54));
            if ((s16) phaseTimer >= 0x71) {
                (*(u16 *)((s8 *)object + 0x52)) += ((s16) (*(u16 *)((s8 *)object + 0x54)) / 2);
                (*(u16 *)((s8 *)object + 0x50)) -= 0x28;
            } else {
                (*(u16 *)((s8 *)object + 0x52)) -= ((s16) (*(u16 *)((s8 *)object + 0x54)) / 2);
            }
        } else {
            (*(u16 *)((s8 *)object + 0x52)) = 0U;
            (*(u16 *)((s8 *)object + 0x50)) += 0x14;
        }
        (*(s32 *)((s8 *)object + 0)) = (s32) ((*(s16 *)((s8 *)object + 0x30)) + (*(s32 *)((s8 *)object + 0)));
        (*(s32 *)((s8 *)object + 4)) = (s32) ((*(s16 *)((s8 *)object + 0x32)) + (*(s32 *)((s8 *)object + 4)));
        (*(s32 *)((s8 *)object + 8)) = (s32) ((*(s16 *)((s8 *)object + 0x34)) + (*(s32 *)((s8 *)object + 8)));
        (*(s32 *)((s8 *)object + 0x10)) = (s32) ((s32) ((motionDelta[0] * 0xA) + (*(s32 *)((s8 *)object + 0))) / 256);
        (*(s32 *)((s8 *)object + 0x14)) = (s32) ((s32) ((motionDelta[1] * 0xA) + (*(s32 *)((s8 *)object + 4))) / 256);
        (*(s32 *)((s8 *)object + 0x18)) = (s32) ((s32) ((*(s32 *)((s8 *)object + 8)) + motionDelta[0]) / 256);
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 8)) = (u16) (*(u16 *)((s8 *)object + 0x12));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xA)) = (u16) (*(u16 *)((s8 *)object + 0x16));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xC)) = (u16) (*(u16 *)((s8 *)object + 0x1A));
        if ((s16) phaseTimer < 0x41) {
            goto block_14;
        }
    } else {
block_14:
        (*(s32 *)((s8 *)object + 0)) = (s32) (*(s32 *)((s8 *)object + 0));
        (*(s32 *)((s8 *)object + 4)) = (s32) (*(s32 *)((s8 *)object + 4));
        (*(s32 *)((s8 *)object + 8)) = (s32) (*(s32 *)((s8 *)object + 8));
        (*(s32 *)((s8 *)object + 0x10)) = (s32) ((s32) ((motionDelta[0] * 0xA) + (*(s32 *)((s8 *)object + 0))) / 256);
        (*(s32 *)((s8 *)object + 0x14)) = (s32) ((s32) ((motionDelta[1] * 0xA) + (*(s32 *)((s8 *)object + 4))) / 256);
        (*(s32 *)((s8 *)object + 0x18)) = (s32) ((s32) ((motionDelta[0] * 5) + (*(s32 *)((s8 *)object + 8))) / 256);
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 8)) = (u16) (*(u16 *)((s8 *)object + 0x12));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xA)) = (u16) (*(u16 *)((s8 *)object + 0x16));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xC)) = (u16) (*(u16 *)((s8 *)object + 0x1A));
        (*(u16 *)((s8 *)object + 0x50)) = (u16) ((motionDelta[0] / 80) + 0x96);
        (*(u16 *)((s8 *)object + 0x52)) = (u16) (motionDelta[1] / 60);
    }
    var_v0_3 = phaseTimer << 0x10;
    if (phaseTimer == 0) {
        do { do { steerToTrackMarker(object); } while (0); } while (0);
        var_v0_3 = phaseTimer << 0x10;
    }
    if (var_v0_3 > 0) {
        (*(u16 *)((s8 *)object + 0x7C)) -= 1;
    }
    do { do { updateSoundChannelVolume((*(s16 *)((s8 *)object + 0x7A)), object + 0x10, 0xF00); } while (0); } while (0);
}

