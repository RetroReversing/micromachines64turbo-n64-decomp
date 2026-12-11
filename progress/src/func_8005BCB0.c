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

void buildQuadVertices(void *, void *, s32, s32, void *); /* matched callee */
void buildQuadVerticesXZ(void *, void *, s32, s32, void *); /* matched callee */
void buildSpriteVertexBlock(s32, u8 *, s16, s32, s32, u8 *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
extern u8 D_80096C70[];
extern u8 D_80097370[];
typedef struct { u32 word0, word1; } DrawCommand;
extern void *gfxCursor;
extern u8 polyRows[];
extern u16 polySlotStarts;
extern u8 polyVertRows[];
extern void *renderState;

void func_8005BCB0(u16 arg0, u16 arg1) {
    u32 word_part;
    s32 xz_count;
    u8 flush_partial_batch;
    s16 guard_slot;
    u16 selector_one;
    u8 sp18[8];
    u16 sp26;
    u16 sp2E;
    s16 temp_v1;
    s16 var_s1;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    u8 temp_a1_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a3;
    s32 var_s0;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_s4;
    u8 temp_s2;
    u8 temp_v0_2;
    void *temp_a1;
    void *temp_a1_2;
    s32 temp_a2;
    void *temp_t0;
    void *temp_v1_2;
    void *temp_v1_3;

    sp26 = arg0;
    sp2E = arg1;
    temp_a0 = M2C_FIELD(renderState, s32 *, 0x1130C);
    M2C_FIELD(renderState, s32 *, 0x1130C) = temp_a0;
    var_s1 = 0;
    temp_s0 = osVirtualToPhysical(temp_a0);
    var_s0 = (temp_s0 - osVirtualToPhysical((s32) renderState)) + 0x01000000;
    do { guard_slot = (s16)polySlotStarts; } while (0);
    var_a0 = (s32)((u32)guard_slot << 16);
    if ((guard_slot) == -4) goto finished;
    if ((guard_slot) == -2) goto finished;
    do { selector_one = 1; } while (0);
    {
        do {
            temp_a0_2 = (var_a0 >> 16) * 0x24;
            temp_a1 = temp_a0_2 + polyVertRows;
            temp_a2 = (M2C_FIELD(temp_a1, u8 *, 0x16) * 0x28) + D_80096C70;
            temp_t0 = (M2C_FIELD(temp_a2, u8 *, 0x24) * 0x10) + D_80097370;
            temp_s4 = *(u16 *)(polyRows + temp_a0_2);
            temp_s2 = M2C_FIELD(temp_a2, u8 *, 0x24);
            do { temp_v0 = temp_s2 & 0xFF; } while (0);
            if ((temp_v0 != 1) & (temp_v0 != 4)) {
                temp_v1 = M2C_FIELD(temp_a1, s16 *, 4);
                if (temp_v1 < (s16) sp26) {
                    if (temp_v1 >= (s16) sp2E) {
                        temp_a0_7 = M2C_FIELD(renderState, s32 *, 0x1130C);
                        var_v1 = temp_a0_7 + 0x40;
                        M2C_FIELD(renderState, s32 *, 0x1130C) = var_v1;
                        temp_v0_2 = M2C_FIELD(temp_a2, u8 *, 0x26);
                        if (temp_v0_2 == selector_one) {
                            temp_a2 = M2C_FIELD(temp_a1, s16 *, 0x10);
                            buildQuadVertices(temp_a1, temp_a1 + 0xC, temp_a2, (s32) M2C_FIELD(temp_t0, u8 *, 0xB), (void *) temp_a0_7);
                            do { var_v0_3 = var_s1 << 0x10; } while (0);
                        } else if (temp_v0_2 == 0) {
                            buildSpriteVertexBlock((s32) temp_a1, temp_a1 + 0xC, M2C_FIELD(temp_a1, s16 *, 0x10), (s32) M2C_FIELD(temp_t0, u8 *, 0xB), (s32) M2C_FIELD(temp_t0, u8 *, 0xC), (u8 *) temp_a0_7);
                            do { var_v0_3 = var_s1 << 0x10; } while (0);
                        } else {
                            if (M2C_FIELD(temp_a2, u8 *, 0x26) == 2) {
                                buildQuadVerticesXZ(temp_a1, temp_a1 + 0xC, (s32) M2C_FIELD(temp_a1, s16 *, 0x10), (s32) M2C_FIELD(temp_t0, u8 *, 0xB), (void *) temp_a0_7);
                                xz_count = var_s1 << 0x10;
                            } else {
                                xz_count = var_s1 << 0x10;
                            }
                            var_v0_3 = (s32)xz_count;
                        }
                        *(sp18 + (var_v0_3 >> 0x10)) = temp_s2;
                        var_s1 += 1;
                    }
                }
            }
            temp_a0_4 = (s16)var_s1;
            if ((temp_a0_4 == 8) || (flush_partial_batch = ((s16)temp_s4 == -2) & (temp_a0_4 > 0),
                                      var_a0 = (s32)((u32)temp_s4 << 16),
                                      flush_partial_batch)) {
                temp_a1_2 = (*(DrawCommand **)&gfxCursor)++;
                M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) ((((var_s1 << 0xC) | ((var_s1 << 6) - 1)) & 0xFFFF) | 0x04000000);
                M2C_FIELD(temp_a1_2, s32 *, 4) = var_s0;
                var_a3 = 0;
                if (var_s1 > 0) {
                    do {
                        temp_v1_2 = (*(DrawCommand **)&gfxCursor)++;
                        temp_a0_5 = var_a3 & 0xFF;
                        M2C_FIELD(temp_v1_2, s32 *, 0) = (s32) (((*(sp18 + temp_a0_5) & 7) << 8) | 0xBB000001);
                        M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
                        temp_a1_3 = temp_a0_5 * 4;
                        temp_v1_3 = (*(DrawCommand **)&gfxCursor)++;
                        temp_v0_3 = temp_a1_3 & 0xFF;
                        if (temp_v0_3 == 0) {
                            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB1000206;
                            goto block_22;
                        }
                        temp_a0 = temp_a1_3 & 0xFF;
                        if (temp_v0_3 == selector_one) {
                            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB1040802;
                        } else {
                            var_v1 = (((((temp_a0 + 3) * 2) & 0xFF) << 0x10) | ((temp_a0 << 9) & 0xF800));
                            temp_a0 += 1; temp_a0 <<= 1; temp_a0 &= 0xFF;
                            var_v1 |= temp_a0; var_v1 |= 0xB1000000;
                            M2C_FIELD(temp_v1_3, s32 *, 0) = var_v1;
block_22:
                            temp_a0 = temp_a1_3 & 0xFF;
                        }
                        temp_v0_4 = temp_a0 + 2;
                        if (temp_v0_4 == 0) {
                            var_v1 = ((((temp_a0 + 1) * 2) & 0xFF) << 0x10) | (u8)((temp_a0 + 3) * 2);
                        } else if (temp_v0_4 == selector_one) {
                            word_part = (((temp_a0 + 3) << 9) & 0xFE00) | 0x20000;
                            var_v1 = word_part | (((temp_a0 + 1) * 2) & 0xFF);
                        } else {
                            temp_a0_6 = temp_a1_3 & 0xFF;
                            var_v1 = ((((temp_a0_6 + 3) * 2) & 0xFF) << 0x10) | (((temp_a0_6 + 1) << 9) & 0xFE00) | (((temp_a0_6 + 2) * 2) & 0xFF);
                        }
                        var_a3 += 1;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = var_v1;
                    } while ((var_a3 & 0xFF) < var_s1);
                }
                temp_a0_7 = M2C_FIELD(renderState, s32 *, 0x1130C);
                M2C_FIELD(renderState, s32 *, 0x1130C) = temp_a0_7;
                var_s1 = 0;
                temp_s0_2 = osVirtualToPhysical(temp_a0_7);
                var_s0 = (temp_s0_2 - osVirtualToPhysical((s32) renderState)) + 0x01000000;
                do { var_a0 = (s32)((u32)temp_s4 << 16); } while (0);
            }
        } while ((var_a0 >> 0x10) != -2);
    }
finished: ;
}
