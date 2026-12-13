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

/* Emits the display list for one polygon row slot: loads its texture pieces when needed, then writes sprite vertex blocks and triangle command words into the render DL, in batches of up to 8 rows. */ void emitPolyRowDl(s32 slotIndex, s16 cullMin, s16 cullMax) {
    s32 oneConst = 1;
    s32 wordDefault = 0xB1000000;
    s32 wordOne = 0xB1040802;
    s32 wordZero = 0xB1000206;
    struct { s16 vertex[3]; } frame;
    s32 physAddr;
    u32 triUpper;
    void **gfxCursorPtr;
    s32 rowPtr;
    u8 hasTextureLoad;
    s16 temp_v0_2;
    s16 temp_v1;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s2;
    s32 dlCursor;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    u8 var_a2;
    s32 remaining;
    u16 var_s0;
    s32 i;
    s32 batchCount;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    u8 *vtxRow;
    u16 rowIndex;
    u8 temp_a3;
    u8 temp_a3_2;
    u8 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    u8 *slotDef;
    void *temp_v1_2;
    void *temp_v1_4;
    void *cmdStart;

    temp_v0 = (slotIndex & 0xFF) * 8;
    rowIndex = *(u16 *)(polySlotStarts + temp_v0);
    temp_v0_2 = *(s16 *)(polySlotStarts + temp_v0);
    rowPtr = temp_v0_2;
    rowPtr = (u32) (u16 *)(polyVertRows + ((8 * (s32)temp_v0_2 + (s32)rowPtr) * 4));
    do { temp_v1 = polyStyleTable[M2C_FIELD(((u16 *)(u32)rowPtr), u8 *, 0x15) * 6]; } while (0);
    if ((temp_v1 == 1) && ((temp_v1 = M2C_FIELD(((u16 *)(u32)rowPtr), s16 *, 4), ((temp_v1 < cullMin) != 0)) || (temp_v1 >= cullMax))) {
        slotDef = D_80097370 + (D_80096EE9[M2C_FIELD((u16 *)(u32)rowPtr, u8 *, 0x15) * 6] * 0x10);
        if (M2C_FIELD(slotDef, u8 *, 0xE) == 0) {
            temp_a3 = M2C_FIELD(slotDef, u8 *, 0xB);
            loadTexturePiece(M2C_FIELD(slotDef, u32 *, 0), 0, 0, temp_a3, temp_a3);
            gfxCursorPtr = &gfxCursor;
            temp_v1_2 = *gfxCursorPtr;
            *gfxCursorPtr = (u8 *)temp_v1_2 + 8;
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBB000001;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
            hasTextureLoad = 0;
            goto block_11;
        }
        temp_v1_3 = M2C_FIELD(slotDef, u8 *, 0xD);
        if (temp_v1_3 < 9U) {
            var_s0 = 0;
            if ((M2C_FIELD(slotDef, u16 *, 4) * temp_v1_3) < 0x201) {
                i = 0;
                if (temp_v1_3 != 0) {
                    do {
                        var_a2 = i & 0xFF;
                        temp_a3_2 = M2C_FIELD(slotDef, u8 *, 0xB);
                        loadTexturePiece((var_a2 * M2C_FIELD(slotDef, u16 *, 6)) + M2C_FIELD(slotDef, u32 *, 0), var_s0 & 0xFFFF, var_a2, temp_a3_2, temp_a3_2);
                        var_s0 += M2C_FIELD(slotDef, u16 *, 4);
                        i += 1;
                    } while ((u32) (i & 0xFF) < (u8) M2C_FIELD(slotDef, u8 *, 0xD));
                }
                hasTextureLoad = 1;
block_11:
                var_v1 = (s32)((u32)rowIndex << 16); var_v1 = (s32)var_v1 >> 16; rowIndex = *(u16 *)(polyRows + ((s32)var_v1 * 0x24));
                remaining = gPolySlotVertCount[(slotIndex & 0xFF) * 8] - 1;
                goto test_batch;
loop_41: {
                do { do { do { temp_s2 = batchCount & 0xFF; } while (0); } while (0); } while (0);
                    dlCursor = M2C_FIELD(renderState, s32 *, 0x1130C);
                    M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) ((temp_s2 << 6) + dlCursor);
                    do { do { do { do { temp_s0 = osVirtualToPhysical(dlCursor); } while (0); } while (0); } while (0); } while (0);
                    do { physAddr = (temp_s0 - osVirtualToPhysical((s32) renderState)) + 0x01000000; } while (0);
                    if (M2C_FIELD((u16 *)(u32)rowPtr, u8 *, 0x19) == oneConst) {
                        i = 0;
                        if (temp_s2 != 0) {
                            do { temp_s2 = (u8)batchCount; } while (0);
                            do {
                                do { var_v0_2 = (s16)rowIndex; } while (0);
                                temp_s0_3 = var_v0_2 * 0x24;
                                vtxRow = polyVertRows + temp_s0_3;
                                addVec3u16((u16 *)vtxRow, (u16 *)(u32)rowPtr, frame.vertex);
                                buildSpriteVertexBlock((s32)frame.vertex, vtxRow + 0x12, (s16) M2C_FIELD(vtxRow, u8 *, 0x1A), (s32) M2C_FIELD(slotDef, u8 *, 0xB), (s32) M2C_FIELD(slotDef, u8 *, 0xC), (u8 *)dlCursor + ((i & 0xFF) << 6));
                                rowIndex = *(u16 *)(polyRows + temp_s0_3);
                                i += 1;
                            } while ((u32) (i & 0xFF) < (u32)temp_s2);
                        }
                    } else {
                        i = 0;
                        if (batchCount & 0xFF) {
                            do { temp_s2 = (u8)batchCount; } while (0);
                            var_v0 = (s32)((u32)rowIndex << 16);
                            do {
                                temp_s0_2 = (var_v0 >> 0x10) * 0x24;
                                vtxRow = polyVertRows + temp_s0_2;
                                buildSpriteVertexBlock((s32) vtxRow, vtxRow + 0x12, (s16) M2C_FIELD((u16 *)(u32)rowPtr, u8 *, 0x17), (s32) M2C_FIELD(slotDef, u8 *, 0xB), (s32) M2C_FIELD(slotDef, u8 *, 0xC), (u8 *)dlCursor + ((i & 0xFF) << 6));
                                rowIndex = *(u16 *)(polyRows + temp_s0_2);
                                i += 1;
                            } while (((u32) (i & 0xFF) < (u32)temp_s2) && (var_v0 = (s32)((u32)rowIndex << 16), 1));
                        }
                    }
                    temp_a0 = gfxCursor;
                    gfxCursor = temp_a0 + 8;
                    do { temp_v0_4 = (u8)batchCount; } while (0);
                    M2C_FIELD(temp_a0, s32 *, 0) = (s32) ((((temp_v0_4 << 0xC) | ((temp_v0_4 << 6) - 1)) & 0xFFFF) | 0x04000000);
                    M2C_FIELD(temp_a0, s32 *, 4) = physAddr;
                    if (hasTextureLoad == oneConst) {
                        temp_a0_2 = gfxCursor;
                        gfxCursor = temp_a0_2 + 8;
                        do { M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (((M2C_FIELD(vtxRow, u8 *, 0x1B) & 7) << 8) | 0xBB000001); } while (0);
                        M2C_FIELD(temp_a0_2, s32 *, 4) = 0x80008000;
                        var_v0_3 = batchCount & 0xFF;
                    } else {
                        var_v0_3 = batchCount & 0xFF;
                    }
                    i = 0;
                    if (var_v0_3 != 0) {
                        do {
                            temp_a1 = (i & 0xFF) * 4;
                            cmdStart = gfxCursor;
                            gfxCursor = (u8 *)cmdStart + 8;
                            temp_v1_4 = cmdStart;
                            temp_v0_5 = temp_a1 & 0xFF;
                            if (temp_v0_5 == 0) {
                                M2C_FIELD(temp_v1_4, s32 *, 0) = wordZero;
                                goto block_31;
                            }
                            var_a0 = temp_a1 & 0xFF;
                            if (temp_v0_5 == oneConst) {
                                M2C_FIELD(temp_v1_4, s32 *, 0) = wordOne;
                            } else {
                                var_v1 = (((((var_a0 + 3) * 2) & 0xFF) << 0x10) | ((var_a0 << 9) & 0xF800));
                                var_a0 += 1; var_a0 <<= 1; var_a0 &= 0xFF;
                                var_v1 |= var_a0; var_v1 |= wordDefault;
                                M2C_FIELD(temp_v1_4, s32 *, 0) = var_v1;
block_31:
                                var_a0 = temp_a1 & 0xFF;
                            }
                            temp_v0_6 = var_a0 + 2;
                            if (temp_v0_6 == 0) {
                                var_v1 = ((((var_a0 + 1) * 2) & 0xFF) << 0x10) | (u8)((var_a0 + 3) * 2);
                            } else if (temp_v0_6 == oneConst) {
                                triUpper = (((var_a0 + 3) << 9) & 0xFE00) | 0x20000;
                                var_v1 = triUpper | (((var_a0 + 1) * 2) & 0xFF);
                            } else {
                                var_a0 = temp_a1 & 0xFF;
                                var_v1 = ((((var_a0 + 3) * 2) & 0xFF) << 0x10) | (((var_a0 + 1) << 9) & 0xFE00); var_a0 += 2; var_a0 <<= 1; var_a0 &= 0xFF; var_v1 |= var_a0;
                            }
                            i += 1;
                            M2C_FIELD(temp_v1_4, s32 *, 4) = var_v1;
                        } while ((u32) (i & 0xFF) < (u32) (batchCount & 0xFF));
                    }
                    remaining -= batchCount;
                }
test_batch:
                do { do { batchCount = remaining; } while (0); } while (0);
                do { if ((u32) (remaining & 0xFF) >= 9U) {
                    batchCount = 8;
                } } while (0);
                if (batchCount & 0xFF) goto loop_41;
            }
        }
    }
}

