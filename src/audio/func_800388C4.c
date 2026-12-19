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

s32 setAudioSlotWord0();
s32 releaseSlot();
s16 spawnSceneObject();
s32 setTransformSlotPose();
s32 multiplyMatrix3x3Fixed();
s32 updateObjectEffectMode();
s32 applyAudioObjectMode();
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern char secondaryRacerObjectIds[];
extern s32 D_80094190;
extern char D_800941A8[];
extern s32 activeRacerCount;
extern char transformSlots[];
extern char D_802028D3[];
extern char D_802028DC[];

/* Keeps an audio object's primary and secondary sound slots in sync with the race state and refreshes its slot entry. */ void func_800388C4(void *audioObj, s32 distanceThreshold, s32 param) {
    s32 activeSlotScaled;
    s16 currentSlot;
    s16 oldSlot;
    s16 primarySlot;
    s32 activeSlot;
    s32 slotOffset;
    s32 var_s0;
    u8 primaryState;
    void *slotEntry;
    s32 slotScaled;

    if (gRaceObjectCount >= 2) {
        if ((activeRacerCount == 1) || ((gAltSoundMode != 0) && (M2C_FIELD(audioObj, s16 *, 0x216) == 0))) {
            if (M2C_FIELD(audioObj, s16 *, 0x92) == -1) {
                M2C_FIELD(audioObj, s16 *, 0x92) = spawnSceneObject(*(u16 *)(secondaryRacerObjectIds + (M2C_FIELD(audioObj, s16 *, 0x11E) * 2)), D_800941A8, D_800941A8, M2C_FIELD(audioObj, u16 *, 0x136), 0, 1);
            }
        } else {
            currentSlot = M2C_FIELD(audioObj, s16 *, 0x92);
            if (currentSlot != -1) {
                releaseSlot(currentSlot);
                M2C_FIELD(audioObj, s16 *, 0x92) = -1;
            }
        }
    }
    if (M2C_FIELD(audioObj, u8 *, 0x24C) == 0) {
        primarySlot = M2C_FIELD(audioObj, s16 *, 0x92);
        if (primarySlot >= 0) {
            primaryState = *(D_802028D3 + (primarySlot * 0x54));
        } else {
            primaryState = 0;
        }
        if (((((s32) (D_80094190 * 0x82) / 4096) < distanceThreshold) && (activeRacerCount >= 2)) || (primaryState == 0)) {
          
            setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x94), 1);
            setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x92), 0);
            activeSlot = M2C_FIELD(audioObj, s16 *, 0x94);
            activeSlotScaled = activeSlot * 4;
          slotScaled = (activeSlotScaled + activeSlot) * 4;
        } else {
          
            setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x94), 0);
            setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x92), 1);
            activeSlot = M2C_FIELD(audioObj, s16 *, 0x92);
            activeSlotScaled = activeSlot * 4;
          slotScaled = (activeSlotScaled + activeSlot) * 4;
        }
        
        slotOffset = (slotScaled + activeSlot) * 4;
        *(s32 *)(D_802028DC + slotOffset) = M2C_FIELD(audioObj, s32 *, 0x138);
        setTransformSlotPose(activeSlot, param, audioObj + 0xCA);
        slotEntry = slotOffset + transformSlots;
        multiplyMatrix3x3Fixed(slotEntry, audioObj + 0x5C, slotEntry);
    } else {
        setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x94), 0);
        oldSlot = M2C_FIELD(audioObj, s16 *, 0x92);
        if (oldSlot >= 0) {
            setAudioSlotWord0(oldSlot, 0);
        }
    }
    if (M2C_FIELD(audioObj, u8 *, 0x254) != 0) {
        applyAudioObjectMode(audioObj);
    }
    if (M2C_FIELD(audioObj, u16 *, 0x24A) != 0) {
        updateObjectEffectMode(audioObj);
    }
}

