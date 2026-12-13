#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern s32 D_80125340[3];
s32 tryAllocVoiceSlot();
s32 squaredLengthS32Vec3();
s32 setActiveSoundBank();
s16 lookupSoundTableValue();
s8 mapSfxIdToSlot();
s32 countSlotsByFilter();
s32 setSlotLevelByObjectId();
s32 setOwnedSlotOffset(s32, f32);                    /* extern */
extern f32 gSfxBaseOffset;
extern f32 gSfxVolumeScaleSpecialA;
extern f64 gSfxLevelMulSpecialA;
extern f32 gSfxVolumeScaleSpecialB;
extern f64 gSfxLevelMulSpecialB;
extern f32 gSfxFallbackVolumeScale;
extern f32 gSfxDefaultVolumeScale;
extern char gAssetSlots[];
extern u8 gSoundBanksReady;
extern char D_80093446[];
extern char D_80093448[];
extern s16 D_800936D8;
extern u16 segmentBTableIndex;
extern u16 segmentDTableIndex;
extern char D_80093710[];
extern s16 D_80093756;
extern char D_80093958[];
extern char slotFadeEnabled[];
extern char D_800AD240[];
extern char D_800AD2A0[];
extern char D_800AD2D0[];
extern u8 gGameMode;
extern char overlayDataRam[];

/* Plays a sound effect at a world position: picks a sound bank and voice slot, attenuates volume by distance from sourcePos, and records the slot's fade/offset state. */ void func_8002FCDC(s16 sfxId, s16 arg1, s16 volumeIn, void *sourcePos) {
    s32 saved_reg_fp;
    f32 var_a1_2;
    f32 var_fs0;
    s16 temp_s7;
    s16 volume;
    s16 temp_v1;
    s16 var_a0_2;
    s16 orig_idx;

    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a1;
    s32 attenuatedVol;
    s32 var_s2_2;
    s32 var_v0;
    s32 distSq;
    s32 var_v1_2;
    u16 temp_s3;
    u16 var_s2;
    u16 var_s3;
    u32 temp_s5;

    volume = volumeIn;
    var_fs0 = 0.0f;
    if (countSlotsByFilter(3) < 0x18) {
        if (gSoundBanksReady != 0) {
            var_fs0 = gSfxBaseOffset;
            if (sfxId < 0x32) {
                if ((gGameMode == 2) && ((u32) ((unsigned short)(sfxId - 0x18)) < 6U)) {
                    var_s3 = segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s2 = *(u16 *)(D_80093958 + (sfxId * 2));
                                    } else {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = *(u16 *)(D_80093710 + ((s32) (sfxId << 0x10) >> 0xF));
                                    }
            } else {
                if (sfxId == 0x64) {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = 3;
                } else if (sfxId == 0x65) {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = 4;
                } else {
                    var_s3 = segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s2 = lookupSoundTableValue(sfxId);
                }
                            }
            if ((s16) var_s2 != -1) {
                goto block_14;
            }
        } else {
block_14:
            if (volume >= 0x80) {
                volume = 0x7F;
            }
            { s32 cv = volume; var_a0 = cv * *(s16 *)(D_80093448 + (sfxId * 6)); }
            if (var_a0 < 0) {
                var_a0 += 0x7F;
            }
            volume = (u32) var_a0 >> 7;
            arg1 += *(u16 *)(D_80093446 + (sfxId * 6));
#define temp_s7 arg1
            if (sourcePos == NULL) {
                distSq = 0;
            } else {
                distSq = squaredLengthS32Vec3((s32) (M2C_FIELD(sourcePos, s32 *, 0) + D_80125340[0]) >> 6, (s32) (M2C_FIELD(sourcePos, s32 *, 4) + D_80125340[1]) >> 6, (s32) (M2C_FIELD(sourcePos, s32 *, 8) + D_80125340[2]) >> 6);
            }
            attenuatedVol = (s32) (volume * 0x15E) / (s32) (distSq + 1);
            if (volume < attenuatedVol) {
                attenuatedVol = (s32) volume;
            }
            if (attenuatedVol >= 2) {
                var_a0_2 = D_800936D8;
                if (*(slotFadeEnabled + D_800936D8) != 0) {
                    do {
                        var_a0_2 = (var_a0_2 + 1) % 24;
                        if (var_a0_2 == D_800936D8) return;
                    } while (*(slotFadeEnabled + var_a0_2));
                }
                {
                    D_800936D8 = var_a0_2;
                    if (gSoundBanksReady != 0) {
                        var_s2_2 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + ((s16) var_s3 * 4)), (s16) var_s2);
                          if ((s16) var_s3 == (s16) segmentBTableIndex) {
                              if (sfxId == 0x27) {
                                  var_a1 = (s32) ((f64) ((f32) attenuatedVol * gSfxVolumeScaleSpecialA) * gSfxLevelMulSpecialA);
                                  var_a0_3 = var_s2_2;
                              } else {
                                  var_a0_3 = var_s2_2;
                                  if (sfxId == 0x31) {
                                      var_a1 = (s32) ((f64) ((f32) attenuatedVol * gSfxVolumeScaleSpecialB) * gSfxLevelMulSpecialB);
                                  } else {
                                      goto block_37;
                                  }
                              }
                          } else {
                              goto block_37;
                          }
                          setSlotLevelByObjectId(var_a0_3, var_a1);
                          goto tail;
                    } else {
                        if (sfxId == 0x3E) {
                            do { var_s3 = segmentBTableIndex; } while (0);
                            setActiveSoundBank(1);
                            var_s2 = D_80093756;
                            var_s2_2 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + ((s32) (var_s3 << 0x10) >> 0xE)), (s16) var_s2);
                            setSlotLevelByObjectId(var_s2_2, (s32) ((f32) attenuatedVol * gSfxFallbackVolumeScale));
                            setOwnedSlotOffset(var_s2_2, 5.0f);
                        } else {
                            var_s2_2 = tryAllocVoiceSlot(overlayDataRam, (s16) mapSfxIdToSlot(sfxId & 0xFF));
block_37:
                            var_a1 = (s32) ((f32) attenuatedVol * gSfxDefaultVolumeScale);
                            var_a0_3 = var_s2_2;
                            setSlotLevelByObjectId(var_a0_3, var_a1);
tail:
                            var_a0_4 = var_s2_2;
                            var_a1_2 = (f32) (temp_s7 - *(s16 *)(D_80093446 + (sfxId * 6))) + var_fs0;
                          setOwnedSlotOffset(var_a0_4, var_a1_2);
                        }
                    }
                    *(slotFadeEnabled + D_800936D8) = 0;
                    temp_v0_2 = D_800936D8 * 2;
                    *(s16 *)(D_800AD240 + temp_v0_2) = saved_reg_fp;
                    *(s16 *)(D_800AD2A0 + temp_v0_2) = temp_s7;
                    *(s16 *)(D_800AD2D0 + temp_v0_2) = 0;
                    D_800936D8 = (D_800936D8 + 1) % 24;
                }
            }
        }
    }
}

