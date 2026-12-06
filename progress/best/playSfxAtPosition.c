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
extern f32 D_80025DE0;
extern f32 D_80025DE4;
extern f64 D_80025DE8;
extern f32 D_80025DF0;
extern f64 D_80025DF8;
extern f32 D_80025E00;
extern f32 D_80025E04;
extern char gAssetSlots[];
extern u8 soundBanksReady;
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
extern u8 gSoundTableMode;
extern char overlayDataRam[];

void playSfxAtPosition(s16 arg0, s16 arg1, s16 arg2, void *arg3) {
    s32 saved_reg_fp;
    f32 var_a1_2;
    f32 var_fs0;
    s16 temp_s7;
    s16 temp_v1;
    s16 var_a0_2;
    s16 orig_idx;

    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_s3;
    u16 var_s2;
    u16 var_s3;
    u32 temp_s5;

    temp_s7 = arg2;
    var_fs0 = 0.0f;
    if (countSlotsByFilter(3) < 0x18) {
        if (soundBanksReady != 0) {
            var_fs0 = D_80025DE0;
            if (arg0 < 0x32) {
                if ((gSoundTableMode == 2) && ((u32) ((unsigned short)(arg0 - 0x18)) < 6U)) {
                    var_s3 = segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s2 = *(u16 *)(D_80093958 + (arg0 * 2));
                    var_v0 = var_s2 << 0x10;
                } else {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = *(u16 *)(D_80093710 + ((s32) (arg0 << 0x10) >> 0xF));
                    var_v0 = var_s2 << 0x10;
                }
            } else {
                if (arg0 == 0x64) {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = 3;
                } else if (arg0 == 0x65) {
                    var_s3 = segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s2 = 4;
                } else {
                    var_s3 = segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s2 = lookupSoundTableValue(arg0);
                }
                var_v0 = var_s2 << 0x10;
            }
            if ((var_v0 >> 0x10) != -1) {
                goto block_14;
            }
        } else {
block_14:
            if (temp_s7 >= 0x80) {
                temp_s7 = 0x7F;
            }
            var_a0 = temp_s7 * *(s16 *)(D_80093448 + (arg0 * 6));
            if (var_a0 < 0) {
                var_a0 += 0x7F;
            }
            do { do { temp_s5 = (u32) var_a0 >> 7; } while (0); } while (0);
            arg1 += *(u16 *)(D_80093446 + (arg0 * 6));
#define temp_s7 arg1
            if (arg3 == NULL) {
                do { var_v1 = 0; } while (0);
            } else {
                do { var_v1 = squaredLengthS32Vec3((s32) (M2C_FIELD(arg3, s32 *, 0) + D_80125340[0]) >> 6, (s32) (M2C_FIELD(arg3, s32 *, 4) + D_80125340[1]) >> 6, (s32) (M2C_FIELD(arg3, s32 *, 8) + D_80125340[2]) >> 6); } while (0);
            }
            var_s1 = (s32) ((s16) temp_s5 * 0x15E) / (s32) (var_v1 + 1);
            if ((s16) temp_s5 < var_s1) {
                var_s1 = (s32) (s16) temp_s5;
            }
            if (var_s1 >= 2) {
                var_a0_2 = D_800936D8;
                if (*(slotFadeEnabled + D_800936D8) != 0) {
                    do {
                        var_a0_2 = (var_a0_2 + 1) % 24;
                        if (var_a0_2 == D_800936D8) return;
                    } while (*(slotFadeEnabled + var_a0_2));
                }
                {
                    D_800936D8 = var_a0_2;
                    if (soundBanksReady != 0) {
                        var_s2_2 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + ((s16) var_s3 * 4)), (s16) var_s2);
                          if ((s16) var_s3 == (s16) segmentBTableIndex) {
                              if (arg0 == 0x27) {
                                  var_a1 = (s32) ((f64) ((f32) var_s1 * D_80025DE4) * D_80025DE8);
                                  var_a0_3 = var_s2_2;
                              } else {
                                  var_a0_3 = var_s2_2;
                                  if (arg0 == 0x31) {
                                      var_a1 = (s32) ((f64) ((f32) var_s1 * D_80025DF0) * D_80025DF8);
                                  } else {
                                      goto block_37;
                                  }
                              }
                          } else {
                              goto block_37;
                          }
                          setSlotLevelByObjectId(var_a0_3, var_a1);
                          var_a0_4 = var_s2_2;
                          var_a1_2 = (f32) (temp_s7 - *(s16 *)(D_80093446 + (arg0 * 6))) + var_fs0;
                        setOwnedSlotOffset(var_a0_4, var_a1_2);
                    } else {
                        if (arg0 == 0x3E) {
                            temp_s3 = segmentBTableIndex;
                            setActiveSoundBank(1);
                            temp_v0 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + ((s32) (temp_s3 << 0x10) >> 0xE)), D_80093756);
                            setSlotLevelByObjectId(temp_v0, (s32) ((f32) var_s1 * D_80025E00));
                            var_a1_2 = 5.0f;
                            var_a0_4 = temp_v0;
                          setOwnedSlotOffset(var_a0_4, var_a1_2);
                        } else {
                            var_s2_2 = tryAllocVoiceSlot(overlayDataRam, (s16) mapSfxIdToSlot(arg0 & 0xFF));
block_37:
                            var_a1 = (s32) ((f32) var_s1 * D_80025E04);
                            var_a0_3 = var_s2_2;
                            setSlotLevelByObjectId(var_a0_3, var_a1);
                            var_a0_4 = var_s2_2;
                            var_a1_2 = (f32) (temp_s7 - *(s16 *)(D_80093446 + (arg0 * 6))) + var_fs0;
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
