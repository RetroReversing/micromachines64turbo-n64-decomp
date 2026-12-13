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

void addVec3u16(u16 *, u16 *, s16 *); /* matched callee */
s32 allocPolySlot(s32, s32); /* matched callee */
void copyVec3s(void *, void *); /* matched callee */
void freeDrawListPolys(s32); /* matched callee */
void setPolySlotAlpha(s16, u8); /* matched callee */
void removePolyFromDrawList(s32, u8); /* matched callee */
u32 lcgRandomMod(u32); /* matched callee */
void normalizeVec3(void *, void *); /* matched callee */
void releaseDrawListSlot(u8); /* matched callee */
void scaleVec3(f32, void *, void *); /* matched callee */
s16 emitPolyEdge(u16 *, u16 *, u8, s16, u8, u8); /* extern */
extern f32 gEdgeInvalidValue;
extern u16 D_80096EE0[];
extern u8 polyStyleTable[];
extern u8 D_80097370[];
extern s8 polyFlushPending;
extern f32 circleCosTable[];
extern f32 circleSinTable[];
extern u8 drawListPolyCount[];
extern u8 polyRows[];
extern u8 polySlotStarts[];
extern u8 polyVertRows[];

/* Advances one poly emitter slot: frees it when spent, spawns new polys up to its count, then steps each live poly and unlinks dead ones. */ void updatePolyEmitterSlot(s32 arg0) {
    f32 sp18[3];
    s32 one;
    s32 tailone;
    f32 temp_f2;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 var_v1;
    s32 raw_link;
    s32 signed_current;
    s32 result_shift;
    s32 raw_copy;
    s32 temp_a0;
    s32 temp_s0;
    u8 bounded_slot;
    s32 var_v0_2;
    s32 var_v0_5;
    u16 *temp_s0_3;
    u16 temp_s0_4;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 var_s2;
    u32 var_v0_3;
    u8 temp_v1_3;
    u32 var_s4;
    u8 var_v0_4;
    u8 var_v0_6;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s0_2;
    s32 temp_s1;
    void *temp_s3;
    u8 * row_base;

    temp_s0 = arg0 & 0xFF;
    temp_a0 = temp_s0 * 8;
    row_base = polyVertRows;
    temp_s1 = *(s16 *)(polySlotStarts + temp_a0);
    temp_s1 = (s32)(row_base + temp_s1 * 0x24);
    temp_v1 = M2C_FIELD((void *)temp_s1, s16 *, 0x10);
    var_s4 = 0;
    if ((temp_v1 > 0) && (M2C_FIELD((void *)temp_s1, s16 *, 0x12) >= temp_v1) && (*(s16 *)(drawListPolyCount + temp_a0) == 1)) {
        freeDrawListPolys(temp_s0);
        bounded_slot = (u8)temp_s0;
        releaseDrawListSlot(bounded_slot);
        return;
    }
    do { do { do { do { do { temp_s3 = (M2C_FIELD((void *)temp_s1, u8 *, 0x15) * 6) + polyStyleTable; } while (0); } while (0); } while (0); } while (0); } while (0);
    if (M2C_FIELD(temp_s3, u8 *, 0) == 0) {
        polyFlushPending = 1;
    }
    
    if ((u32)(var_s4 & 0xFF) < (u8) M2C_FIELD((void *)temp_s1, u8 *, 0x14)) {
        one = 1;
        do {
        temp_v1_2 = M2C_FIELD((void *)temp_s1, s16 *, 0x10);
        if (temp_v1_2 <= 0) goto alloc_body;
        if (M2C_FIELD((void *)temp_s1, s16 *, 0x12) >= temp_v1_2) { var_v0_2 = arg0 & 0xFF; break; }
alloc_body:
            var_s2 = allocPolySlot(arg0 & 0xFF, 2);
            result_shift = (s32)((u32)var_s2 << 16);
            if ((result_shift >> 16) == -1) {
                M2C_FIELD((void *)temp_s1, s16 *, 0x12) = (s16) ((u16) M2C_FIELD((void *)temp_s1, s16 *, 0x12) + (M2C_FIELD((void *)temp_s1, u8 *, 0x14) - (var_s4 & 0xFF)));
                var_s4 = M2C_FIELD((void *)temp_s1, u8 *, 0x14);
                var_v0_3 = var_s4 & 0xFF;
            } else {
                temp_s0_2 = ((s16)var_s2 * 0x24) + polyVertRows;
                if (M2C_FIELD(temp_s3, u8 *, 5) == one) {
                    var_v0_4 = lcgRandomMod((u32) M2C_FIELD((void *)temp_s1, u8 *, 0x17)) + 5;
                } else {
                    var_v0_4 = M2C_FIELD((void *)temp_s1, u8 *, 0x17);
                }
                M2C_FIELD(temp_s0_2, u8 *, 0x1A) = var_v0_4;
                if (M2C_FIELD((void *)temp_s1, u8 *, 0x19) == one) {
                    M2C_FIELD(temp_s0_2, u8 *, 0x18) = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0xA);
                    M2C_FIELD(temp_s0_2, u8 *, 0x19) = lcgRandomMod(0x48U);
                    M2C_FIELD(temp_s0_2, s16 *, 0) = (s16) (s32) (circleCosTable[M2C_FIELD(temp_s0_2, u8 *, 0x19) * 2] * (f32)M2C_FIELD(temp_s0_2, u8 *, 0x18));
                    M2C_FIELD(temp_s0_2, s16 *, 2) = (s16) (s32) (circleSinTable[M2C_FIELD(temp_s0_2, u8 *, 0x19) * 2] * (f32)M2C_FIELD(temp_s0_2, u8 *, 0x18));
                    M2C_FIELD(temp_s0_2, s16 *, 4) = 0;
                    copyVec3s(temp_s0_2, temp_s0_2 + 6);
                } else {
                    copyVec3s((void *)temp_s1, temp_s0_2);
                    if (M2C_FIELD((void *)temp_s1, u8 *, 0x18) == one) {
                        sp18[0] = (f32) ((s16)lcgRandomMod(0xFEU) - 0x7F);
                        sp18[1] = (f32) ((s16)lcgRandomMod(0xFEU) - 0x7F);
                        temp_f2 = (f32) ((s16)lcgRandomMod(0xFEU) - 0x7F);
                        sp18[2] = temp_f2;
                        if (temp_f2 == 0.0f) {
                            sp18[0] = gEdgeInvalidValue;
                        }
                    } else {
                        { u32 roll = lcgRandomMod(M2C_FIELD((void *)temp_s1, u8 *, 0xA) * 2); u32 delta = roll - M2C_FIELD((void *)temp_s1, u8 *, 0xA); s32 axis = M2C_FIELD((void *)temp_s1, s8 *, 6); sp18[0] = (f32)(axis + (s16)delta); }
                        { u32 roll = lcgRandomMod(M2C_FIELD((void *)temp_s1, u8 *, 0xA) * 2); u32 delta = roll - M2C_FIELD((void *)temp_s1, u8 *, 0xA); s32 axis = M2C_FIELD((void *)temp_s1, s8 *, 7); sp18[1] = (f32)(axis + (s16)delta); }
                        { u32 roll = lcgRandomMod(M2C_FIELD((void *)temp_s1, u8 *, 0xA) * 2); u32 delta = roll - M2C_FIELD((void *)temp_s1, u8 *, 0xA); s32 axis = M2C_FIELD((void *)temp_s1, s8 *, 8); sp18[2] = (f32)(axis + (s16)delta); }
                    }
                    normalizeVec3(sp18, sp18);
                    scaleVec3((f32) M2C_FIELD((void *)temp_s1, u8 *, 9), sp18, sp18);
                    M2C_FIELD(temp_s0_2, s16 *, 6) = (s16) (s32) sp18[0];
                    M2C_FIELD(temp_s0_2, s16 *, 8) = (s16) (s32) sp18[1];
                    M2C_FIELD(temp_s0_2, s16 *, 0xA) = (s16) (s32) sp18[2];
                }
                if (M2C_FIELD(temp_s3, u8 *, 0) == 2) {
                    M2C_FIELD(temp_s0_2, s8 *, 0xC) = lcgRandomMod(0xFFU);
                    M2C_FIELD(temp_s0_2, s8 *, 0xD) = lcgRandomMod(0xFFU);
                    M2C_FIELD(temp_s0_2, s8 *, 0xE) = lcgRandomMod(0xFFU);
                    M2C_FIELD(temp_s0_2, s8 *, 0xF) = (s8) (lcgRandomMod(9U) - 4);
                    M2C_FIELD(temp_s0_2, s8 *, 0x10) = (s8) (lcgRandomMod(9U) - 4);
                    M2C_FIELD(temp_s0_2, s8 *, 0x11) = (s8) (lcgRandomMod(9U) - 4);
                } else if (M2C_FIELD(temp_s3, u8 *, 0) == one) {
                    temp_a0_2 = (M2C_FIELD(temp_s3, u8 *, 1) * 0x10) + D_80097370;
                    if (M2C_FIELD(temp_a0_2, u8 *, 0xE) == 3) {
                        M2C_FIELD(temp_s0_2, s8 *, 0x1B) = (s8) (M2C_FIELD(temp_a0_2, u8 *, 0xD) - 1);
                    } else if (M2C_FIELD(temp_a0_2, u8 *, 0xE) == one) {
                        M2C_FIELD(temp_s0_2, s8 *, 0x1B) = lcgRandomMod((u32) M2C_FIELD(temp_a0_2, u8 *, 0xD));
                    } else {
                        M2C_FIELD(temp_s0_2, s8 *, 0x1B) = 0;
                    }
                }
                M2C_FIELD(temp_s0_2, u8 *, 0x12) = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0xB);
                M2C_FIELD(temp_s0_2, u8 *, 0x13) = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0xC);
                M2C_FIELD(temp_s0_2, u8 *, 0x14) = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0xD);
                M2C_FIELD(temp_s0_2, u8 *, 0x15) = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0xE);
                M2C_FIELD(temp_s0_2, s16 *, 0x16) = 0;
                var_s4 += 1;
                if (M2C_FIELD((void *)temp_s1, s16 *, 0x10) > 0) {
                    M2C_FIELD((void *)temp_s1, s16 *, 0x12) = (s16) ((u16) M2C_FIELD((void *)temp_s1, s16 *, 0x12) + 1);
                }
                var_v0_3 = var_s4 & 0xFF;
            }

        if ((var_v1 = (u8) M2C_FIELD((void *)temp_s1, u8 *, 0x14), var_v0_3 >= (u32)var_v1)) { var_v0_2 = arg0 & 0xFF; break; }
        } while (1);
    } else {
        var_v0_2 = arg0 & 0xFF;
    }
    var_s2 = *(u16 *)(polyRows + (*(s16 *)(polySlotStarts + var_v0_2 * 8) * 0x24));
    raw_link = (s32)((u32)var_s2 << 16);
    do { raw_copy = raw_link; } while (0);
    do { do { signed_current = raw_link >> 16; } while (0); } while (0);
    if (signed_current != -2) {
        tailone = 1;
        var_v1 = (raw_copy >> 16);
final_link_body:
            var_v0_5 = var_v1 * 8;
            temp_s0_3 = (u16 *) (polyVertRows + (var_v0_5 + var_v1) * 4);
            if (M2C_FIELD(temp_s3, u8 *, 2) == tailone) {
                setPolySlotAlpha(emitPolyEdge(temp_s0_3, D_80096EE0, 3, 0x1E, 4, 0), M2C_FIELD(temp_s0_3, u8 *, 0x15));
            }
            if (M2C_FIELD((void *)temp_s1, u8 *, 0x19) == tailone) {
                temp_v1_3 = M2C_FIELD(temp_s0_3, u8 *, 0x19);
                M2C_FIELD(temp_s0_3, u8 *, 0x19) = (u8) (temp_v1_3 + 2);
                if ((u8) M2C_FIELD(temp_s0_3, u8 *, 0x19) >= 0x48U) {
                    M2C_FIELD(temp_s0_3, u8 *, 0x19) = (u8) (temp_v1_3 - 0x46);
                }
                M2C_FIELD(temp_s0_3, u8 *, 0x18) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0x18) + M2C_FIELD((void *)temp_s1, u8 *, 9));
                copyVec3s(temp_s0_3, temp_s0_3 + 3);
                var_v1 = M2C_FIELD(temp_s0_3, u8 *, 0x19) * 2; M2C_FIELD(temp_s0_3, u16 *, 0) = (u16) (s32) (circleCosTable[var_v1] * (f32)M2C_FIELD(temp_s0_3, u8 *, 0x18));
                var_v1 = M2C_FIELD(temp_s0_3, u8 *, 0x19) * 2; M2C_FIELD(temp_s0_3, s16 *, 2) = (s16) (s32) (circleSinTable[var_v1] * (f32)M2C_FIELD(temp_s0_3, u8 *, 0x18));
            } else {
                addVec3u16(temp_s0_3, temp_s0_3 + 3, (s16 *) temp_s0_3);
            }
            if (M2C_FIELD(temp_s3, u8 *, 3) == tailone) {
                temp_v0_2 = M2C_FIELD(temp_s0_3, u16 *, 0xA) + 5;
                M2C_FIELD(temp_s0_3, u16 *, 0xA) = temp_v0_2;
                if ((s16) temp_v0_2 >= 0x65) {
                    M2C_FIELD(temp_s0_3, u16 *, 0xA) = 0x64U;
                }
            }
            M2C_FIELD(temp_s0_3, u8 *, 0xC) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0xC) + M2C_FIELD(temp_s0_3, u8 *, 0xF));
            M2C_FIELD(temp_s0_3, u8 *, 0xD) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0xD) + M2C_FIELD(temp_s0_3, u8 *, 0x10));
            M2C_FIELD(temp_s0_3, u8 *, 0xE) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0xE) + M2C_FIELD(temp_s0_3, u8 *, 0x11));
            temp_v0_3 = M2C_FIELD(temp_s0_3, u16 *, 0x16) + 1;
            M2C_FIELD(temp_s0_3, u16 *, 0x16) = temp_v0_3;
            raw_link = (s32)((u32)temp_v0_3 << 16);
            if ((raw_link >> 16) >= 2) {
                if (M2C_FIELD(temp_s3, u8 *, 0) == tailone) {
                    temp_a0_3 = (M2C_FIELD(temp_s3, u8 *, 1) * 0x10) + D_80097370;
                    if (M2C_FIELD(temp_a0_3, u8 *, 0xE) == 3) {
                        if (M2C_FIELD(temp_s0_3, u8 *, 0x1B) == 0) {
                            var_v0_6 = M2C_FIELD(temp_a0_3, u8 *, 0xD) - 1;
                        } else {
                            var_v0_6 = M2C_FIELD(temp_s0_3, u8 *, 0x1B) - 1;
                        }
                        M2C_FIELD(temp_s0_3, u8 *, 0x1B) = var_v0_6;
                    } else if (M2C_FIELD(temp_a0_3, u8 *, 0xE) == tailone) {
                        M2C_FIELD(temp_s0_3, u8 *, 0x1B) = lcgRandomMod((u32) M2C_FIELD(temp_a0_3, u8 *, 0xD));
                    } else if (M2C_FIELD(temp_a0_3, u8 *, 0xE) == 2) {
                        M2C_FIELD(temp_s0_3, u8 *, 0x1B) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0x1B) + 1);
                        if (M2C_FIELD(temp_s0_3, u8 *, 0x1B) == M2C_FIELD(temp_a0_3, u8 *, 0xD)) {
                            M2C_FIELD(temp_s0_3, u8 *, 0x1B) = 0U;
                        }
                    }
                }
                if ((u8) M2C_FIELD(temp_s0_3, u8 *, 0x15) <= (u8) M2C_FIELD((void *)temp_s1, u8 *, 0x16)) {
                    temp_s0_4 = *(u16 *)(polyRows + ((s16) var_s2 * 0x24));
                    removePolyFromDrawList((s32) (s16) var_s2, arg0 & 0xFF);
                    var_s2 = temp_s0_4;
                } else {
                    M2C_FIELD(temp_s0_3, u8 *, 0x15) = (u8) (M2C_FIELD(temp_s0_3, u8 *, 0x15) - M2C_FIELD((void *)temp_s1, u8 *, 0x16));
                    goto block_64;
                }
            } else {
block_64:
                var_s2 = *(u16 *)(polyRows + ((s16) var_s2 * 0x24));
            }
            temp_a0 = (s32)((u32)var_s2 << 16);
            var_v1 = (temp_a0 >> 16);
            if (var_v1 != -2) goto final_link_body;
    }
}
