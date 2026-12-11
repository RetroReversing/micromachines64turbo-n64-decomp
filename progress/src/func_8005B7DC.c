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
s32 func_8005B2CC();
extern char D_80096C70[];
extern char D_80097370[];
extern char D_800BD0B0[];
extern char D_800BD0C0[];
typedef struct { u8 bytes[36]; } PolyVertRow;
extern PolyVertRow polyVertRows[];

void func_8005B7DC(s16 arg0) {
    s32 guardMask;
    s32 lastFlag;
    s32 leftCheck;
    s32 rightCheck;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_v1_9;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_7;
    u8 var_v0;
    s32 temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_s0 = arg0;
    temp_s0 = (s32)&polyVertRows[temp_s0];
    temp_s2 = ((*(u8 *)((s8 *)temp_s0 + 0x16)) * 0x28) + D_80096C70;
    temp_s1 = ((*(u8 *)((s8 *)temp_s2 + 0x24)) * 0x10) + D_80097370;
    
    if (((*(s8 *)((s8 *)temp_s0 + 0x1A))) > 0) {
        (*(s8 *)((s8 *)temp_s0 + 0x1A)) = (s8) (((*(s8 *)((s8 *)temp_s0 + 0x1A))) - 1);
        return;
    }
    if (((*(s8 *)((s8 *)temp_s0 + 0x1A))) == 0) {
        (*(s8 *)((s8 *)temp_s0 + 0x1A)) = -1;
        if ((*(u8 *)((s8 *)temp_s1 + 0xE)) == 0) {
            (*(u8 *)((s8 *)temp_s0 + 0x18)) = 0U;
            *(u16 *)(((*(u8 *)((s8 *)temp_s2 + 0x24)) * 2) + D_800BD0B0) += 1;
            return;
        }
        
        if ((*(u8 *)((s8 *)temp_s1 + 0xE)) == 3) {
            (*(u8 *)((s8 *)temp_s0 + 0x18)) = (u8)((*(u8 *)((s8 *)temp_s1 + 0xD)) - 1);
        } else if ((*(u8 *)((s8 *)temp_s1 + 0xE)) == 1) {
        (*(u8 *)((s8 *)temp_s0 + 0x18)) = lcgRandomMod((u32)(*(u8 *)((s8 *)temp_s1 + 0xD)));
        } else if ((*(u8 *)((s8 *)temp_s1 + 0xE)) == 5) {
        (*(u8 *)((s8 *)temp_s0 + 0x18)) = lcgRandomMod((u32)(*(u8 *)((s8 *)temp_s1 + 0xD)));
        } else { (*(u8 *)((s8 *)temp_s0 + 0x18)) = 0U; }
        *(u16 *)((((*(u16 *)((s8 *)temp_s1 + 8)) + (*(u8 *)((s8 *)temp_s0 + 0x18))) * 2) + D_800BD0C0) += 1;
        *(u16 *)(((*(u8 *)((s8 *)temp_s2 + 0x24)) * 2) + D_800BD0B0) += 1;
        return;
    }
    if ((isSlotExpired(temp_s2, temp_s0) & 0xFF) == 1) {
        if ((*(u8 *)((s8 *)temp_s1 + 0xE)) != 0) {
            *(u16 *)((((*(u16 *)((s8 *)temp_s1 + 8)) + (*(u8 *)((s8 *)temp_s0 + 0x18))) * 2) + D_800BD0C0) -= 1;
        }
        *(u16 *)(((*(u8 *)((s8 *)temp_s2 + 0x24)) * 2) + D_800BD0B0) -= 1;
        removePolyFromDrawList((s32) arg0, 0U);
        return;
    }
    if ((*(u8 *)((s8 *)temp_s1 + 0xE)) != 0) {
        (*(u8 *)((s8 *)temp_s0 + 0x19)) += 1;
        if ((u8) (*(u8 *)((s8 *)temp_s0 + 0x19)) >= (u8) (*(u8 *)((s8 *)temp_s2 + 0x25))) {
            *(u16 *)((((*(u16 *)((s8 *)temp_s1 + 8)) + (*(u8 *)((s8 *)temp_s0 + 0x18))) * 2) + D_800BD0C0) -= 1;
            (*(u8 *)((s8 *)temp_s0 + 0x19)) = 0U;
            if ((*(u8 *)((s8 *)temp_s1 + 0xE)) == 1) {
                (*(u8 *)((s8 *)temp_s0 + 0x18)) = lcgRandomMod((u32) (*(u8 *)((s8 *)temp_s1 + 0xD)));
            } else {
                
                if (((((*(u8 *)((s8 *)temp_s1 + 0xE))) == 2) | (((*(u8 *)((s8 *)temp_s1 + 0xE))) == 5)) != 0) {
                    (*(u8 *)((s8 *)temp_s0 + 0x18)) += 1;
                    if ((*(u8 *)((s8 *)temp_s0 + 0x18)) == (*(u8 *)((s8 *)temp_s1 + 0xD))) {
                        (*(u8 *)((s8 *)temp_s0 + 0x18)) = 0U;
                    }
                } else {
                    
                    if (((*(u8 *)((s8 *)temp_s1 + 0xE))) == 4) {
                        if ((s32) (*(u8 *)((s8 *)temp_s0 + 0x18)) < ((*(u8 *)((s8 *)temp_s1 + 0xD)) - 1)) {
                            var_v0 = (*(u8 *)((s8 *)temp_s0 + 0x18)) + 1;
                            goto block_33;
                        }
                    } else if (((*(u8 *)((s8 *)temp_s1 + 0xE))) == 3) {
                        if ((*(u8 *)((s8 *)temp_s0 + 0x18)) == 0) {
                            var_v0 = (*(u8 *)((s8 *)temp_s1 + 0xD)) - 1;
                        } else {
                            var_v0 = (*(u8 *)((s8 *)temp_s0 + 0x18)) - 1;
                        }
block_33:
                        (*(u8 *)((s8 *)temp_s0 + 0x18)) = var_v0;
                    }
                }
            }
            *(u16 *)((((*(u16 *)((s8 *)temp_s1 + 8)) + (*(u8 *)((s8 *)temp_s0 + 0x18))) * 2) + D_800BD0C0) += 1;
        }
    }
    (*(u16 *)((s8 *)temp_s0 + 0)) += (*(u16 *)((s8 *)temp_s0 + 6));
    (*(u16 *)((s8 *)temp_s0 + 2)) += (*(u16 *)((s8 *)temp_s0 + 8));
    (*(u16 *)((s8 *)temp_s0 + 4)) += (*(u16 *)((s8 *)temp_s0 + 0xA));
    var_s5 = (*(u8 *)((s8 *)temp_s0 + 0x17)) & 1;
    var_s4 = (((*(u8 *)((s8 *)temp_s0 + 0x17))) >> 1) & 3;
    var_s3 = (((*(u8 *)((s8 *)temp_s0 + 0x17))) >> 3) & 3;
    temp_s1_2 = var_s5 & 0xFF;
    if (temp_s1_2 == 1) {
        if ((func_8005B2CC(temp_s2, temp_s0 + 0xC) & 0xFF) == temp_s1_2) {
            var_s5 = 0;
        } else {
            stepTintTowardTargets(temp_s2, temp_s0 + 0xC);
        }
    }
    guardMask = var_s4 & 0xFF;
    if (guardMask != 0) {
        temp_v1_9 = guardMask;
        temp_v1_9 = ((((u8) (*(u8 *)((s8 *)temp_s2 + 0x27)) >> 1) & 3) == 2) & (temp_v1_9 == 1);
        temp_v0_5 = (u8 *)temp_s2 + temp_v1_9 * 4;
        if ((*(u8 *)((s8 *)temp_v0_5 + 0xC)) == (*(u8 *)((s8 *)temp_s0 + 0xF))) {
            var_s4 -= 1;
        } else {
            temp_v0_5 = temp_s2 + (temp_v1_9 * 4);
            (*(u8 *)((s8 *)temp_s0 + 0xF)) = stepTowardLimit((*(s16 *)((s8 *)temp_v0_5 + 0xA)), (s16) (*(u8 *)((s8 *)temp_v0_5 + 0xC)), (s16) (*(u8 *)((s8 *)temp_s0 + 0xF)), (*(u8 *)((s8 *)temp_v0_5 + 0xD)));
        }
    }
    guardMask = var_s3 & 0xFF;
    if (guardMask != 0) {
        temp_v1_9 = guardMask;
        temp_v1_9 = ((((u8) (*(u8 *)((s8 *)temp_s2 + 0x27)) >> 3) & 3) == 2) & (temp_v1_9 == 1);
        if (hasReachedTarget(temp_s2 + ((temp_v1_9 * 8) + 0x12), (*(s16 *)((s8 *)temp_s0 + 0x10)), (*(s16 *)((s8 *)temp_s0 + 0x12))) & 0xFF) {
            var_s3 -= 1;
        } else {
            temp_v0_6 = temp_s2 + (temp_v1_9 * 8);
            (*(s16 *)((s8 *)temp_s0 + 0x10)) = stepTowardLimit((*(s16 *)((s8 *)temp_v0_6 + 0x12)), (*(s16 *)((s8 *)temp_v0_6 + 0x14)), (*(s16 *)((s8 *)temp_s0 + 0x10)), (*(u8 *)((s8 *)temp_v0_6 + 0x18)));
            (*(s16 *)((s8 *)temp_s0 + 0x12)) = (s16) ((u16) (*(s16 *)((s8 *)temp_s0 + 0x12)) + 1);
        }
    }
    (*(u8 *)((s8 *)temp_s0 + 0x17)) = (u8) (var_s5 | (var_s4 * 2) | (var_s3 * 8));
    (*(u16 *)((s8 *)temp_s0 + 0x14)) += 1;
}
