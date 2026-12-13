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
void buildSpriteVertexBlock(s32, u8 *, s16, s32, s32, u8 *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
void loadTexturePiece(u32, u16, u16, u8, u8); /* matched callee */
extern u8 polyStyleTable[];
extern u8 D_80096EE9[];
extern u8 D_80097370[];
extern void *gfxCursor;
extern u8 polyRows[];
extern u8 gPolySlotVertCount[];
extern u8 polySlotStarts[];
extern u8 polyVertRows[];
extern void *renderState;

void func_8005D6A0(s32 arg0, s16 arg1, s16 arg2) {
    s32 case_one = 1;
    s32 word_default = 0xB1000000;
    s32 word_one = 0xB1040802;
    s32 word_zero = 0xB1000206;
    struct { s16 vertex[3]; } frame;
    s32 physical_word;
    u32 triangle_upper;
    void **cursor;
    s32 row_home;
    u8 sp37;
    s16 temp_v0_2;
    s16 temp_v1;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    u8 var_a2;
    s32 var_fp;
    u16 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    u8 *var_s6;
    u16 var_s7;
    u8 temp_a3;
    u8 temp_a3_2;
    u8 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    u8 *temp_s5;
    void *temp_v1_2;
    void *temp_v1_4;
    void *command_start;

    temp_v0 = (arg0 & 0xFF) * 8;
    var_s7 = *(u16 *)(polySlotStarts + temp_v0);
    temp_v0_2 = *(s16 *)(polySlotStarts + temp_v0);
    row_home = temp_v0_2;
    row_home = (u32) (u16 *)(polyVertRows + ((8 * (s32)temp_v0_2 + (s32)row_home) * 4));
    do { temp_v1 = polyStyleTable[M2C_FIELD(((u16 *)(u32)row_home), u8 *, 0x15) * 6]; } while (0);
    if ((temp_v1 == 1) && ((temp_v1 = M2C_FIELD(((u16 *)(u32)row_home), s16 *, 4), ((temp_v1 < arg1) != 0)) || (temp_v1 >= arg2))) {
        temp_s5 = D_80097370 + (D_80096EE9[M2C_FIELD((u16 *)(u32)row_home, u8 *, 0x15) * 6] * 0x10);
        if (M2C_FIELD(temp_s5, u8 *, 0xE) == 0) {
            temp_a3 = M2C_FIELD(temp_s5, u8 *, 0xB);
            loadTexturePiece(M2C_FIELD(temp_s5, u32 *, 0), 0, 0, temp_a3, temp_a3);
            cursor = &gfxCursor;
            temp_v1_2 = *cursor;
            *cursor = (u8 *)temp_v1_2 + 8;
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBB000001;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
            sp37 = 0;
            goto block_11;
        }
        temp_v1_3 = M2C_FIELD(temp_s5, u8 *, 0xD);
        if (temp_v1_3 < 9U) {
            var_s0 = 0;
            if ((M2C_FIELD(temp_s5, u16 *, 4) * temp_v1_3) < 0x201) {
                var_s1 = 0;
                if (temp_v1_3 != 0) {
                    do {
                        var_a2 = var_s1 & 0xFF;
                        temp_a3_2 = M2C_FIELD(temp_s5, u8 *, 0xB);
                        loadTexturePiece((var_a2 * M2C_FIELD(temp_s5, u16 *, 6)) + M2C_FIELD(temp_s5, u32 *, 0), var_s0 & 0xFFFF, var_a2, temp_a3_2, temp_a3_2);
                        var_s0 += M2C_FIELD(temp_s5, u16 *, 4);
                        var_s1 += 1;
                    } while ((u32) (var_s1 & 0xFF) < (u8) M2C_FIELD(temp_s5, u8 *, 0xD));
                }
                sp37 = 1;
block_11:
                var_v1 = (s32)((u32)var_s7 << 16); var_v1 = (s32)var_v1 >> 16; var_s7 = *(u16 *)(polyRows + ((s32)var_v1 * 0x24));
                var_fp = gPolySlotVertCount[(arg0 & 0xFF) * 8] - 1;
                goto test_batch;
loop_41: {
                do { do { do { temp_s2 = var_s3 & 0xFF; } while (0); } while (0); } while (0);
                    temp_s4 = M2C_FIELD(renderState, s32 *, 0x1130C);
                    M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) ((temp_s2 << 6) + temp_s4);
                    do { do { do { do { temp_s0 = osVirtualToPhysical(temp_s4); } while (0); } while (0); } while (0); } while (0);
                    do { physical_word = (temp_s0 - osVirtualToPhysical((s32) renderState)) + 0x01000000; } while (0);
                    if (M2C_FIELD((u16 *)(u32)row_home, u8 *, 0x19) == case_one) {
                        var_s1 = 0;
                        if (temp_s2 != 0) {
                            do { temp_s2 = (u8)var_s3; } while (0);
                            do {
                                do { var_v0_2 = (s16)var_s7; } while (0);
                                temp_s0_3 = var_v0_2 * 0x24;
                                var_s6 = polyVertRows + temp_s0_3;
                                addVec3u16((u16 *)var_s6, (u16 *)(u32)row_home, frame.vertex);
                                buildSpriteVertexBlock((s32)frame.vertex, var_s6 + 0x12, (s16) M2C_FIELD(var_s6, u8 *, 0x1A), (s32) M2C_FIELD(temp_s5, u8 *, 0xB), (s32) M2C_FIELD(temp_s5, u8 *, 0xC), (u8 *)temp_s4 + ((var_s1 & 0xFF) << 6));
                                var_s7 = *(u16 *)(polyRows + temp_s0_3);
                                var_s1 += 1;
                            } while ((u32) (var_s1 & 0xFF) < (u32)temp_s2);
                        }
                    } else {
                        var_s1 = 0;
                        if (var_s3 & 0xFF) {
                            do { temp_s2 = (u8)var_s3; } while (0);
                            var_v0 = (s32)((u32)var_s7 << 16);
                            do {
                                temp_s0_2 = (var_v0 >> 0x10) * 0x24;
                                var_s6 = polyVertRows + temp_s0_2;
                                buildSpriteVertexBlock((s32) var_s6, var_s6 + 0x12, (s16) M2C_FIELD((u16 *)(u32)row_home, u8 *, 0x17), (s32) M2C_FIELD(temp_s5, u8 *, 0xB), (s32) M2C_FIELD(temp_s5, u8 *, 0xC), (u8 *)temp_s4 + ((var_s1 & 0xFF) << 6));
                                var_s7 = *(u16 *)(polyRows + temp_s0_2);
                                var_s1 += 1;
                            } while (((u32) (var_s1 & 0xFF) < (u32)temp_s2) && (var_v0 = (s32)((u32)var_s7 << 16), 1));
                        }
                    }
                    temp_a0 = gfxCursor;
                    gfxCursor = temp_a0 + 8;
                    do { temp_v0_4 = (u8)var_s3; } while (0);
                    M2C_FIELD(temp_a0, s32 *, 0) = (s32) ((((temp_v0_4 << 0xC) | ((temp_v0_4 << 6) - 1)) & 0xFFFF) | 0x04000000);
                    M2C_FIELD(temp_a0, s32 *, 4) = physical_word;
                    if (sp37 == case_one) {
                        temp_a0_2 = gfxCursor;
                        gfxCursor = temp_a0_2 + 8;
                        do { M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (((M2C_FIELD(var_s6, u8 *, 0x1B) & 7) << 8) | 0xBB000001); } while (0);
                        M2C_FIELD(temp_a0_2, s32 *, 4) = 0x80008000;
                        var_v0_3 = var_s3 & 0xFF;
                    } else {
                        var_v0_3 = var_s3 & 0xFF;
                    }
                    var_s1 = 0;
                    if (var_v0_3 != 0) {
                        do {
                            temp_a1 = (var_s1 & 0xFF) * 4;
                            command_start = gfxCursor;
                            gfxCursor = (u8 *)command_start + 8;
                            temp_v1_4 = command_start;
                            temp_v0_5 = temp_a1 & 0xFF;
                            if (temp_v0_5 == 0) {
                                M2C_FIELD(temp_v1_4, s32 *, 0) = word_zero;
                                goto block_31;
                            }
                            var_a0 = temp_a1 & 0xFF;
                            if (temp_v0_5 == case_one) {
                                M2C_FIELD(temp_v1_4, s32 *, 0) = word_one;
                            } else {
                                var_v1 = (((((var_a0 + 3) * 2) & 0xFF) << 0x10) | ((var_a0 << 9) & 0xF800));
                                var_a0 += 1; var_a0 <<= 1; var_a0 &= 0xFF;
                                var_v1 |= var_a0; var_v1 |= word_default;
                                M2C_FIELD(temp_v1_4, s32 *, 0) = var_v1;
block_31:
                                var_a0 = temp_a1 & 0xFF;
                            }
                            temp_v0_6 = var_a0 + 2;
                            if (temp_v0_6 == 0) {
                                var_v1 = ((((var_a0 + 1) * 2) & 0xFF) << 0x10) | (u8)((var_a0 + 3) * 2);
                            } else if (temp_v0_6 == case_one) {
                                triangle_upper = (((var_a0 + 3) << 9) & 0xFE00) | 0x20000;
                                var_v1 = triangle_upper | (((var_a0 + 1) * 2) & 0xFF);
                            } else {
                                var_a0 = temp_a1 & 0xFF;
                                var_v1 = ((((var_a0 + 3) * 2) & 0xFF) << 0x10) | (((var_a0 + 1) << 9) & 0xFE00); var_a0 += 2; var_a0 <<= 1; var_a0 &= 0xFF; var_v1 |= var_a0;
                            }
                            var_s1 += 1;
                            M2C_FIELD(temp_v1_4, s32 *, 4) = var_v1;
                        } while ((u32) (var_s1 & 0xFF) < (u32) (var_s3 & 0xFF));
                    }
                    var_fp -= var_s3;
                }
test_batch:
                do { do { var_s3 = var_fp; } while (0); } while (0);
                do { if ((u32) (var_fp & 0xFF) >= 9U) {
                    var_s3 = 8;
                } } while (0);
                if (var_s3 & 0xFF) goto loop_41;
            }
        }
    }
}

