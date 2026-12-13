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

extern M2C_UNK D_80125340;
s32 tryAllocVoiceSlot();
s32 squaredLengthS32Vec3();
s32 updateSlotFadeOffset();
s32 setActiveSoundBank();
s16 lookupSoundTableValue();
s32 countSlotsByFilter();
s32 setGroupSlotState();
s32 setSlotLevelByObjectId();
extern f32 gSfxPositionalVolumeScale;
extern char gAssetSlots[];
extern char D_80093446[];
extern char D_80093448[];
extern u16 D_800936D8;
extern s16 D_800936DA;
extern u16 segmentBTableIndex;
extern u16 segmentDTableIndex;
extern char slotAssetIdCopies[];
extern char D_800936F0[];
extern char D_80093710[];
extern char D_80093958[];
extern char slotFadeEnabled[];
extern char D_800AD240[];
extern char gSoundSlotFadeTargetVolume[];
extern char D_800AD2A0[];
extern char D_800AD2D0[];
extern char slotFadeObjectIds[];
extern char slotFadeOffsets[];
extern char slotFadeBase[];
extern s16 activeSoundSlot;
extern s16 activeSoundBank;
extern u8 gGameMode;

/* Starts a sound effect on a free voice slot from a 24-slot ring, optionally attenuated by distance from soundPos; returns the slot index or -1 if no slot is free. */
s16 func_800302A4(s16 assetGroup, s16 soundIndex, s32 pitchOffset, s16 volume, void *soundPosIn) {
    void * soundPos;
    s16 saved_reg_s6;
    s16 pitch;
    s16 voiceId;
    s16 var_s0;
    s16 var_s1;
    s16 var_v0;
    s32 oldObjectId;
    s32 temp_v0;
    s32 slotOffset;
    s32 var_a0_2;
    s32 var_s0_2;
    s32 var_v0_2;
    s32 distSq;
    u16 temp_v1;
    u16 var_a0;
    s16 baseVolume;

    s16 a0_copy, a1_copy;
    s32 a2_copy;
    soundPos = soundPosIn;
    a0_copy = assetGroup;
    a1_copy = soundIndex;
    a2_copy = pitchOffset;
    var_s0 = volume;
#define assetGroup a0_copy
#define soundIndex a1_copy
#define pitchOffset a2_copy
    if (countSlotsByFilter(3) >= 0x18) goto no_slot;
    do { a0_copy = (s16)a0_copy; a1_copy = (s16)a1_copy; } while (0);
    {
        if (assetGroup == D_800936DA) {
            if (soundIndex < 0x32) {
                setActiveSoundBank(1);
                assetGroup = (s16) segmentBTableIndex;
            } else {
                setActiveSoundBank(2);
                assetGroup = (s16) segmentDTableIndex;
            }
        }
        switch (activeSoundBank) {
            case 0:
                var_s1 = *(u8 *)(D_800936F0 + *(s16 *)(slotAssetIdCopies + (activeSoundSlot * 2)));
                var_s1 += soundIndex;
                break;
            case 1:
                if ((gGameMode == 2) && (((u32) ((u16)((u16)soundIndex - 0x18)) < 6U) != 0)) {
                    assetGroup = (s16) segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s1 = (s16) *(u16 *)(D_80093958 + ((s32)((u32)(u16)soundIndex << 16) >> 15));
                } else {
                    var_s1 = (s16) *(u16 *)(D_80093710 + ((s32)(soundIndex << 0x10) >> 0xF));
                }
                break;
            case 2:
                if (soundIndex == 0x64) {
                    assetGroup = (s16) segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s1 = 3;
                } else if (soundIndex == 0x65) {
                    assetGroup = (s16) segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s1 = 4;
                } else {
                    var_s1 = lookupSoundTableValue(soundIndex);
                }
                break;
        default:
                var_s1 = soundIndex;
                break;
            }
        if ((s16)var_s1 == -1) goto no_slot;
        voiceId = var_s1;
        {
            var_a0 = D_800936D8;
            {
            s32 slotCursor;
            var_v0_2 = var_a0 << 0x10;
            slotCursor = var_v0_2;
            if (*(slotFadeEnabled + (var_v0_2 >> 0x10)) != 0) {
                do {
                    var_a0 = ((slotCursor >> 0x10) + 1) % 24;
                    if ((s16) var_a0 == (s16) D_800936D8) {
                        goto no_slot;
                    }
                    slotCursor = var_a0 << 0x10;
                } while (*(slotFadeEnabled + (slotCursor >> 0x10)) != 0);
                var_v0_2 = slotCursor;
            }
            }
            D_800936D8 = var_a0;
            if (var_s0 >= 0x80) {
                var_s0 = 0x7F;
            }
            { s32 clampedVolume = var_s0; var_a0_2 = clampedVolume * *(s16 *)(D_80093448 + (soundIndex * 6)); }
            if (var_a0_2 < 0) {
                var_a0_2 += 0x7F;
            }
            baseVolume = (u32) var_a0_2 >> 7;
            pitch = *(u16 *)(D_80093446 + (soundIndex * 6)) + pitchOffset;
            if (soundPos == NULL) {
                distSq = 0;
            } else {
                goto have_pos;
no_slot:
                return -1;
have_pos:
                distSq = squaredLengthS32Vec3((s32) (M2C_FIELD(soundPos, s32 *, 0) + M2C_FIELD(&D_80125340, s32 *, 0)) >> 6, (s32) (M2C_FIELD(soundPos, s32 *, 4) + M2C_FIELD(&D_80125340, s32 *, 4)) >> 6, (s32) (M2C_FIELD(soundPos, s32 *, 8) + M2C_FIELD(&D_80125340, s32 *, 8)) >> 6);
            }
            var_s0_2 = (s32) ((s16) baseVolume * 0x15E) / (s32) (distSq + 1);
            if ((s16) baseVolume < var_s0_2) {
                var_s0_2 = (s16) baseVolume;
            }
            oldObjectId = *(s32 *)(slotFadeObjectIds + ((s16) D_800936D8 * 4));
            if (oldObjectId != 0) {
                setGroupSlotState(oldObjectId, 0);
            }
            temp_v0 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + (((s32)(assetGroup << 0x10)) >> 0xE)), var_s1);
            *(s32 *)(slotFadeObjectIds + ((s16) D_800936D8 * 4)) = temp_v0;
            setSlotLevelByObjectId(temp_v0, (s32) ((f32) var_s0_2 * gSfxPositionalVolumeScale));
            {
                s32 slot = (s16) D_800936D8;
                *(s32 *)(slotFadeOffsets + (slot * 4)) = 0;
                *(s16 *)(slotFadeBase + (slot * 2)) = *(u16 *)(D_80093446 + (soundIndex * 6));
                updateSlotFadeOffset(slot, (s16) (pitch << 7));
            }
            *(slotFadeEnabled + (s16) D_800936D8) = 1;
            var_v0 = (s16) D_800936D8;
            D_800936D8 = (var_v0 + 1) % 24;
            slotOffset = var_v0 * 2;
            *(s16 *)(D_800AD240 + slotOffset) = saved_reg_s6;
            *(s16 *)(D_800AD2A0 + slotOffset) = pitch;
            *(s16 *)(D_800AD2D0 + slotOffset) = 0;
            *(s16 *)(gSoundSlotFadeTargetVolume + slotOffset) = (s16) var_s0_2;
            return var_v0;
        }
        return -1;
    }
    return -1;
}
