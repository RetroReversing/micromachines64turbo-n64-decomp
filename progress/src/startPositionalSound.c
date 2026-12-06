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
s32 func_80030AC0();
s32 setActiveSoundBank();
s16 lookupSoundTableValue();
s32 countSlotsByFilter();
s32 setGroupSlotState();
s32 setSlotLevelByObjectId();
extern f32 D_80025E08;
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
extern char slotFadeTargets[];
extern char D_800AD2A0[];
extern char D_800AD2D0[];
extern char slotFadeObjectIds[];
extern char D_800AD360[];
extern char D_800AD3C0[];
extern s16 activeSoundSlot;
extern s16 activeSoundBank;
extern u8 gSoundTableMode;

s16 startPositionalSound(s16 arg0, s16 arg1, s32 arg2, s16 arg3, void *arg4_in) {
    void * arg4;
    s16 saved_reg_s6;
    s16 temp_s5;
    s16 var_s0;
    s16 var_s1;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_s0_2;
    s32 var_v0_2;
    s32 var_v1_2;
    u16 temp_v1;
    u16 var_a0;
    s16 temp_s0;

    s16 a0_copy, a1_copy;
    s32 a2_copy;
    arg4 = arg4_in;
    a0_copy = arg0;
    a1_copy = arg1;
    a2_copy = arg2;
    var_s0 = arg3;
#define arg0 a0_copy
#define arg1 a1_copy
#define arg2 a2_copy
    if (countSlotsByFilter(3) >= 0x18) goto no_slot;
    do { a0_copy = (s16)a0_copy; a1_copy = (s16)a1_copy; } while (0);
    {
        if (arg0 == D_800936DA) {
            if (arg1 < 0x32) {
                setActiveSoundBank(1);
                arg0 = (s16) segmentBTableIndex;
            } else {
                setActiveSoundBank(2);
                arg0 = (s16) segmentDTableIndex;
            }
        }
        switch (activeSoundBank) {
            case 0:
                var_s1 = *(u8 *)(D_800936F0 + *(s16 *)(slotAssetIdCopies + (activeSoundSlot * 2)));
                var_s1 += arg1;
                break;
            case 1:
                if ((gSoundTableMode == 2) && (((u32) ((u16)((u16)arg1 - 0x18)) < 6U) != 0)) {
                    arg0 = (s16) segmentDTableIndex;
                    setActiveSoundBank(2);
                    var_s1 = (s16) *(u16 *)(D_80093958 + ((s32)((u32)(u16)arg1 << 16) >> 15));
                } else {
                    var_s1 = (s16) *(u16 *)(D_80093710 + ((s32)(arg1 << 0x10) >> 0xF));
                }
                break;
            case 2:
                if (arg1 == 0x64) {
                    arg0 = (s16) segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s1 = 3;
                } else if (arg1 == 0x65) {
                    arg0 = (s16) segmentBTableIndex;
                    setActiveSoundBank(1);
                    var_s1 = 4;
                } else {
                    var_s1 = lookupSoundTableValue(arg1);
                }
                break;
        default:
                var_s1 = arg1;
                break;
            }
        if ((s16)var_s1 == -1) goto no_slot;
        {
            var_a0 = D_800936D8;
            {
            s32 w;
            var_v0_2 = var_a0 << 0x10;
            w = var_v0_2;
            if (*(slotFadeEnabled + (var_v0_2 >> 0x10)) != 0) {
                do {
                    var_a0 = ((w >> 0x10) + 1) % 24;
                    if ((s16) var_a0 == (s16) D_800936D8) {
                        goto no_slot;
                    }
                    w = var_a0 << 0x10;
                } while (*(slotFadeEnabled + (w >> 0x10)) != 0);
                var_v0_2 = w;
            }
            }
            D_800936D8 = var_a0;
            if (var_s0 >= 0x80) {
                var_s0 = 0x7F;
            }
            { s32 vol = var_s0; var_a0_2 = vol * *(s16 *)(D_80093448 + (arg1 * 6)); }
            if (var_a0_2 < 0) {
                var_a0_2 += 0x7F;
            }
            temp_s0 = (u32) var_a0_2 >> 7;
            temp_s5 = *(u16 *)(D_80093446 + (arg1 * 6)) + arg2;
            if (arg4 == NULL) {
                var_v1_2 = 0;
            } else {
                goto have_pos;
no_slot:
                return -1;
have_pos:
                var_v1_2 = squaredLengthS32Vec3((s32) (M2C_FIELD(arg4, s32 *, 0) + M2C_FIELD(&D_80125340, s32 *, 0)) >> 6, (s32) (M2C_FIELD(arg4, s32 *, 4) + M2C_FIELD(&D_80125340, s32 *, 4)) >> 6, (s32) (M2C_FIELD(arg4, s32 *, 8) + M2C_FIELD(&D_80125340, s32 *, 8)) >> 6);
            }
            var_s0_2 = (s32) ((s16) temp_s0 * 0x15E) / (s32) (var_v1_2 + 1);
            if ((s16) temp_s0 < var_s0_2) {
                var_s0_2 = (s16) temp_s0;
            }
            temp_a0 = *(s32 *)(slotFadeObjectIds + ((s16) D_800936D8 * 4));
            if (temp_a0 != 0) {
                setGroupSlotState(temp_a0, 0);
            }
            temp_v0 = tryAllocVoiceSlot(*(s32 *)(gAssetSlots + (((s32)(arg0 << 0x10)) >> 0xE)), var_s1);
            *(s32 *)(slotFadeObjectIds + ((s16) D_800936D8 * 4)) = temp_v0;
            setSlotLevelByObjectId(temp_v0, (s32) ((f32) var_s0_2 * D_80025E08));
            {
                s32 slot = (s16) D_800936D8;
                *(s32 *)(D_800AD360 + (slot * 4)) = 0;
                *(s16 *)(D_800AD3C0 + (slot * 2)) = *(u16 *)(D_80093446 + (arg1 * 6));
                func_80030AC0(slot, (s16) (temp_s5 << 7));
            }
            *(slotFadeEnabled + (s16) D_800936D8) = 1;
            var_v0 = (s16) D_800936D8;
            D_800936D8 = (var_v0 + 1) % 24;
            temp_v1_2 = var_v0 * 2;
            *(s16 *)(D_800AD240 + temp_v1_2) = saved_reg_s6;
            *(s16 *)(D_800AD2A0 + temp_v1_2) = temp_s5;
            *(s16 *)(D_800AD2D0 + temp_v1_2) = 0;
            *(s16 *)(slotFadeTargets + temp_v1_2) = (s16) var_s0_2;
            return var_v0;
        }
        return -1;
    }
    return -1;
}
