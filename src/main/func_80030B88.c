#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 squaredLengthS32Vec3(s32, s32, s32, void *);           /* extern */
M2C_UNK setSlotLevelByObjectId(s32, s32);                    /* extern */
extern f32 soundChannelVolumeDivisor;
extern M2C_UNK slotFadeEnabled;
extern M2C_UNK gSoundSlotFadeTargetVolume;
extern s32 slotFadeObjectIds[];
extern M2C_UNK D_80125340;

/* Ramps a sound channel's volume toward a target that falls off with the distance from the listener, then applies the new volume to the channel. */ void func_80030B88(s16 channel, void *srcPos, s16 baseVolume) {
    s32 curVolume;
    s32 targetVolume;
    s32 maxVolume;
    s32 dist;
    f32 volF;
    s32 volDelta;

    if ((channel != -1) && (*((u8 *)((s8 *)&slotFadeEnabled + channel)) != 0)) {
        dist = 0;
        if (srcPos != NULL) {
            dist = squaredLengthS32Vec3((s32) (M2C_FIELD(srcPos, s32 *, 0) + M2C_FIELD(&D_80125340, s32 *, 0)) >> 6, (s32) (M2C_FIELD(srcPos, s32 *, 4) + M2C_FIELD(&D_80125340, s32 *, 4)) >> 6, (s32) (M2C_FIELD(srcPos, s32 *, 8) + M2C_FIELD(&D_80125340, s32 *, 8)) >> 6, srcPos);
        }
        targetVolume = (s32) (baseVolume * 0x15E) / (s32) (dist + 1);
        maxVolume = (s32) baseVolume;
        if (maxVolume < targetVolume) {
            targetVolume = maxVolume;
        }
        curVolume = *((s16 *)((s8 *)&gSoundSlotFadeTargetVolume + ((s32) (channel << 0x10) >> 0xF)));
        if (curVolume < targetVolume) {
            if ((targetVolume - curVolume) >= 0x200) {
                curVolume = curVolume + 0x200;
            } else {
                curVolume = targetVolume;
            }
        } else {
            volDelta = curVolume - targetVolume;
            curVolume = curVolume - 0x200;
            if (volDelta < 0x200) {
                curVolume = targetVolume;
            }
        }
        volF = (f32) curVolume;
        volF = volF / soundChannelVolumeDivisor;
        setSlotLevelByObjectId(slotFadeObjectIds[channel], (s32) volF);
        *((s16 *)((s8 *)&gSoundSlotFadeTargetVolume + (channel * 2))) = (s16) curVolume;
    }
}

