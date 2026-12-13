/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 hasReachedTarget();
s16 stepTowardLimit();
void stepTintTowardTargets();
s32 isSlotExpired();
void removePolyFromDrawList();
u32 lcgRandomMod(u32); /* matched callee */
s32 isTintAtTarget();
extern char D_80096C70[];
extern char D_80097370[];
extern char D_800BD0B0[];
extern char D_800BD0C0[];
typedef struct { u8 bytes[36]; } PolyVertRow;
extern PolyVertRow polyVertRows[];

/* Advances one poly slot by one frame: runs its countdown and sequence step, updates its type and definition counters, and moves its position and animated tint/mode fields. */ void updatePolySlot(s16 slotIndex) {
    s32 bitsA;
    s32 unusedFlag;
    s32 unusedLeft;
    s32 unusedRight;
    s32 lodFlag;
    s32 tintTarget;
    s32 modeTarget;
    s32 targetIndex;
    s32 modeWork;
    s32 modeFlagA;
    s32 rotFlag;
    s8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_7;
    u8 nextSeq;
    s32 slot;
    void *defEntry;
    void *typeEntry;
    void *tintPtr;
    void *posPtr;

    slot = slotIndex;
    slot = (s32)&polyVertRows[slot];
    typeEntry = ((*(u8 *)((s8 *)slot + 0x16)) * 0x28) + D_80096C70;
    defEntry = ((*(u8 *)((s8 *)typeEntry + 0x24)) * 0x10) + D_80097370;
    
    if (((*(s8 *)((s8 *)slot + 0x1A))) > 0) {
        (*(s8 *)((s8 *)slot + 0x1A)) = (s8) (((*(s8 *)((s8 *)slot + 0x1A))) - 1);
        return;
    }
    if (((*(s8 *)((s8 *)slot + 0x1A))) == 0) {
        (*(s8 *)((s8 *)slot + 0x1A)) = -1;
        if ((*(u8 *)((s8 *)defEntry + 0xE)) == 0) {
            (*(u8 *)((s8 *)slot + 0x18)) = 0U;
            *(u16 *)(((*(u8 *)((s8 *)typeEntry + 0x24)) * 2) + D_800BD0B0) += 1;
            return;
        }
        
        if ((*(u8 *)((s8 *)defEntry + 0xE)) == 3) {
            (*(u8 *)((s8 *)slot + 0x18)) = (u8)((*(u8 *)((s8 *)defEntry + 0xD)) - 1);
        } else if ((*(u8 *)((s8 *)defEntry + 0xE)) == 1) {
        (*(u8 *)((s8 *)slot + 0x18)) = lcgRandomMod((u32)(*(u8 *)((s8 *)defEntry + 0xD)));
        } else if ((*(u8 *)((s8 *)defEntry + 0xE)) == 5) {
        (*(u8 *)((s8 *)slot + 0x18)) = lcgRandomMod((u32)(*(u8 *)((s8 *)defEntry + 0xD)));
        } else { (*(u8 *)((s8 *)slot + 0x18)) = 0U; }
        *(u16 *)((((*(u16 *)((s8 *)defEntry + 8)) + (*(u8 *)((s8 *)slot + 0x18))) * 2) + D_800BD0C0) += 1;
        *(u16 *)(((*(u8 *)((s8 *)typeEntry + 0x24)) * 2) + D_800BD0B0) += 1;
        return;
    }
    if ((isSlotExpired(typeEntry, slot) & 0xFF) == 1) {
        if ((*(u8 *)((s8 *)defEntry + 0xE)) != 0) {
            *(u16 *)((((*(u16 *)((s8 *)defEntry + 8)) + (*(u8 *)((s8 *)slot + 0x18))) * 2) + D_800BD0C0) -= 1;
        }
        *(u16 *)(((*(u8 *)((s8 *)typeEntry + 0x24)) * 2) + D_800BD0B0) -= 1;
        removePolyFromDrawList((s32) slotIndex, 0U);
        return;
    }
    if ((*(u8 *)((s8 *)defEntry + 0xE)) != 0) {
        (*(u8 *)((s8 *)slot + 0x19)) += 1;
        if ((u8) (*(u8 *)((s8 *)slot + 0x19)) >= (u8) (*(u8 *)((s8 *)typeEntry + 0x25))) {
            *(u16 *)((((*(u16 *)((s8 *)defEntry + 8)) + (*(u8 *)((s8 *)slot + 0x18))) * 2) + D_800BD0C0) -= 1;
            (*(u8 *)((s8 *)slot + 0x19)) = 0U;
            if ((*(u8 *)((s8 *)defEntry + 0xE)) == 1) {
                (*(u8 *)((s8 *)slot + 0x18)) = lcgRandomMod((u32) (*(u8 *)((s8 *)defEntry + 0xD)));
            } else {
                
                if (((((*(u8 *)((s8 *)defEntry + 0xE))) == 2) | (((*(u8 *)((s8 *)defEntry + 0xE))) == 5)) != 0) {
                    (*(u8 *)((s8 *)slot + 0x18)) += 1;
                    if ((*(u8 *)((s8 *)slot + 0x18)) == (*(u8 *)((s8 *)defEntry + 0xD))) {
                        (*(u8 *)((s8 *)slot + 0x18)) = 0U;
                    }
                } else {
                    
                    if (((*(u8 *)((s8 *)defEntry + 0xE))) == 4) {
                        if ((s32) (*(u8 *)((s8 *)slot + 0x18)) < ((*(u8 *)((s8 *)defEntry + 0xD)) - 1)) {
                            nextSeq = (*(u8 *)((s8 *)slot + 0x18)) + 1;
                            goto block_33;
                        }
                    } else if (((*(u8 *)((s8 *)defEntry + 0xE))) == 3) {
                        if ((*(u8 *)((s8 *)slot + 0x18)) == 0) {
                            nextSeq = (*(u8 *)((s8 *)defEntry + 0xD)) - 1;
                        } else {
                            nextSeq = (*(u8 *)((s8 *)slot + 0x18)) - 1;
                        }
block_33:
                        (*(u8 *)((s8 *)slot + 0x18)) = nextSeq;
                    }
                }
            }
            *(u16 *)((((*(u16 *)((s8 *)defEntry + 8)) + (*(u8 *)((s8 *)slot + 0x18))) * 2) + D_800BD0C0) += 1;
        }
    }
    (*(u16 *)((s8 *)slot + 0)) += (*(u16 *)((s8 *)slot + 6));
    (*(u16 *)((s8 *)slot + 2)) += (*(u16 *)((s8 *)slot + 8));
    (*(u16 *)((s8 *)slot + 4)) += (*(u16 *)((s8 *)slot + 0xA));
    rotFlag = (*(u8 *)((s8 *)slot + 0x17)) & 1;
    modeFlagA = (((*(u8 *)((s8 *)slot + 0x17))) >> 1) & 3;
    modeWork = (((*(u8 *)((s8 *)slot + 0x17))) >> 3) & 3;
    lodFlag = rotFlag & 0xFF;
    if (lodFlag == 1) {
        if ((isTintAtTarget(typeEntry, slot + 0xC) & 0xFF) == lodFlag) {
            rotFlag = 0;
        } else {
            stepTintTowardTargets(typeEntry, slot + 0xC);
        }
    }
    bitsA = modeFlagA & 0xFF;
    if (bitsA != 0) {
        targetIndex = bitsA;
        targetIndex = ((((u8) (*(u8 *)((s8 *)typeEntry + 0x27)) >> 1) & 3) == 2) & (targetIndex == 1);
        tintPtr = (u8 *)typeEntry + targetIndex * 4;
        if ((*(u8 *)((s8 *)tintPtr + 0xC)) == (*(u8 *)((s8 *)slot + 0xF))) {
            modeFlagA -= 1;
        } else {
            tintPtr = typeEntry + (targetIndex * 4);
            (*(u8 *)((s8 *)slot + 0xF)) = stepTowardLimit((*(s16 *)((s8 *)tintPtr + 0xA)), (s16) (*(u8 *)((s8 *)tintPtr + 0xC)), (s16) (*(u8 *)((s8 *)slot + 0xF)), (*(u8 *)((s8 *)tintPtr + 0xD)));
        }
    }
    bitsA = modeWork & 0xFF;
    if (bitsA != 0) {
        targetIndex = bitsA;
        targetIndex = ((((u8) (*(u8 *)((s8 *)typeEntry + 0x27)) >> 3) & 3) == 2) & (targetIndex == 1);
        if (hasReachedTarget(typeEntry + ((targetIndex * 8) + 0x12), (*(s16 *)((s8 *)slot + 0x10)), (*(s16 *)((s8 *)slot + 0x12))) & 0xFF) {
            modeWork -= 1;
        } else {
            posPtr = typeEntry + (targetIndex * 8);
            (*(s16 *)((s8 *)slot + 0x10)) = stepTowardLimit((*(s16 *)((s8 *)posPtr + 0x12)), (*(s16 *)((s8 *)posPtr + 0x14)), (*(s16 *)((s8 *)slot + 0x10)), (*(u8 *)((s8 *)posPtr + 0x18)));
            (*(s16 *)((s8 *)slot + 0x12)) = (s16) ((u16) (*(s16 *)((s8 *)slot + 0x12)) + 1);
        }
    }
    (*(u8 *)((s8 *)slot + 0x17)) = (u8) (rotFlag | (modeFlagA * 2) | (modeWork * 8));
    (*(u16 *)((s8 *)slot + 0x14)) += 1;
}
