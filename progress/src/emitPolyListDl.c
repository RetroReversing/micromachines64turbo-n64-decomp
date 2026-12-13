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

/* Walks the linked list of poly slots from the head, emitting each eligible slot's geometry into the render display list in batches of up to 8, and flushes each batch with its triangle commands. */ void emitPolyListDl(u16 cullMax, u16 cullMin) {
    u32 triUpper;
    s32 xz_count;
    u8 flushPartial;
    s16 headSlot;
    u16 oneConst;
    u8 modeBuf[8];
    u16 cullMaxLocal;
    u16 cullMinLocal;
    s16 temp_v1;
    s16 batchCount;
    s16 var_v0;
    s32 temp_a0;
    s32 rowOffset;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 dlCursor;
    u8 temp_a1_3;
    s32 physCursor;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a0;
    s32 i;
    s32 physAddr;
    s32 var_v0_3;
    s32 dlWord;
    u16 nextIndex;
    u8 drawMode;
    u8 modeCode;
    void *polyRow;
    void *temp_a1_2;
    s32 typeEntry;
    void *defEntry;
    void *temp_v1_2;
    void *temp_v1_3;

    cullMaxLocal = cullMax;
    cullMinLocal = cullMin;
    temp_a0 = M2C_FIELD(renderState, s32 *, 0x1130C);
    M2C_FIELD(renderState, s32 *, 0x1130C) = temp_a0;
    batchCount = 0;
    physCursor = osVirtualToPhysical(temp_a0);
    physAddr = (physCursor - osVirtualToPhysical((s32) renderState)) + 0x01000000;
    do { headSlot = (s16)polySlotStarts; } while (0);
    var_a0 = (s32)((u32)headSlot << 16);
    if ((headSlot) == -4) goto finished;
    if ((headSlot) == -2) goto finished;
    do { oneConst = 1; } while (0);
    {
        do {
            rowOffset = (var_a0 >> 16) * 0x24;
            polyRow = rowOffset + polyVertRows;
            typeEntry = (M2C_FIELD(polyRow, u8 *, 0x16) * 0x28) + D_80096C70;
            defEntry = (M2C_FIELD(typeEntry, u8 *, 0x24) * 0x10) + D_80097370;
            nextIndex = *(u16 *)(polyRows + rowOffset);
            drawMode = M2C_FIELD(typeEntry, u8 *, 0x24);
            do { temp_v0 = drawMode & 0xFF; } while (0);
            if ((temp_v0 != 1) & (temp_v0 != 4)) {
                temp_v1 = M2C_FIELD(polyRow, s16 *, 4);
                if (temp_v1 < (s16) cullMaxLocal) {
                    if (temp_v1 >= (s16) cullMinLocal) {
                        dlCursor = M2C_FIELD(renderState, s32 *, 0x1130C);
                        dlWord = dlCursor + 0x40;
                        M2C_FIELD(renderState, s32 *, 0x1130C) = dlWord;
                        modeCode = M2C_FIELD(typeEntry, u8 *, 0x26);
                        if (modeCode == oneConst) {
                            typeEntry = M2C_FIELD(polyRow, s16 *, 0x10);
                            buildQuadVertices(polyRow, polyRow + 0xC, typeEntry, (s32) M2C_FIELD(defEntry, u8 *, 0xB), (void *) dlCursor);
                            do { var_v0_3 = batchCount << 0x10; } while (0);
                        } else if (modeCode == 0) {
                            buildSpriteVertexBlock((s32) polyRow, polyRow + 0xC, M2C_FIELD(polyRow, s16 *, 0x10), (s32) M2C_FIELD(defEntry, u8 *, 0xB), (s32) M2C_FIELD(defEntry, u8 *, 0xC), (u8 *) dlCursor);
                            do { var_v0_3 = batchCount << 0x10; } while (0);
                        } else {
                            if (M2C_FIELD(typeEntry, u8 *, 0x26) == 2) {
                                buildQuadVerticesXZ(polyRow, polyRow + 0xC, (s32) M2C_FIELD(polyRow, s16 *, 0x10), (s32) M2C_FIELD(defEntry, u8 *, 0xB), (void *) dlCursor);
                                xz_count = batchCount << 0x10;
                            } else {
                                xz_count = batchCount << 0x10;
                            }
                            var_v0_3 = (s32)xz_count;
                        }
                        *(modeBuf + (var_v0_3 >> 0x10)) = drawMode;
                        batchCount += 1;
                    }
                }
            }
            temp_a0_4 = (s16)batchCount;
            if ((temp_a0_4 == 8) || (flushPartial = ((s16)nextIndex == -2) & (temp_a0_4 > 0),
                                      var_a0 = (s32)((u32)nextIndex << 16),
                                      flushPartial)) {
                temp_a1_2 = (*(DrawCommand **)&gfxCursor)++;
                M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) ((((batchCount << 0xC) | ((batchCount << 6) - 1)) & 0xFFFF) | 0x04000000);
                M2C_FIELD(temp_a1_2, s32 *, 4) = physAddr;
                i = 0;
                if (batchCount > 0) {
                    do {
                        temp_v1_2 = (*(DrawCommand **)&gfxCursor)++;
                        temp_a0_5 = i & 0xFF;
                        M2C_FIELD(temp_v1_2, s32 *, 0) = (s32) (((*(modeBuf + temp_a0_5) & 7) << 8) | 0xBB000001);
                        M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
                        temp_a1_3 = temp_a0_5 * 4;
                        temp_v1_3 = (*(DrawCommand **)&gfxCursor)++;
                        temp_v0_3 = temp_a1_3 & 0xFF;
                        if (temp_v0_3 == 0) {
                            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB1000206;
                            goto block_22;
                        }
                        temp_a0 = temp_a1_3 & 0xFF;
                        if (temp_v0_3 == oneConst) {
                            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB1040802;
                        } else {
                            dlWord = (((((temp_a0 + 3) * 2) & 0xFF) << 0x10) | ((temp_a0 << 9) & 0xF800));
                            temp_a0 += 1; temp_a0 <<= 1; temp_a0 &= 0xFF;
                            dlWord |= temp_a0; dlWord |= 0xB1000000;
                            M2C_FIELD(temp_v1_3, s32 *, 0) = dlWord;
block_22:
                            temp_a0 = temp_a1_3 & 0xFF;
                        }
                        temp_v0_4 = temp_a0 + 2;
                        if (temp_v0_4 == 0) {
                            dlWord = ((((temp_a0 + 1) * 2) & 0xFF) << 0x10) | (u8)((temp_a0 + 3) * 2);
                        } else if (temp_v0_4 == oneConst) {
                            triUpper = (((temp_a0 + 3) << 9) & 0xFE00) | 0x20000;
                            dlWord = triUpper | (((temp_a0 + 1) * 2) & 0xFF);
                        } else {
                            temp_a0_6 = temp_a1_3 & 0xFF;
                            dlWord = ((((temp_a0_6 + 3) * 2) & 0xFF) << 0x10) | (((temp_a0_6 + 1) << 9) & 0xFE00) | (((temp_a0_6 + 2) * 2) & 0xFF);
                        }
                        i += 1;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = dlWord;
                    } while ((i & 0xFF) < batchCount);
                }
                dlCursor = M2C_FIELD(renderState, s32 *, 0x1130C);
                M2C_FIELD(renderState, s32 *, 0x1130C) = dlCursor;
                batchCount = 0;
                temp_s0_2 = osVirtualToPhysical(dlCursor);
                physAddr = (temp_s0_2 - osVirtualToPhysical((s32) renderState)) + 0x01000000;
                do { var_a0 = (s32)((u32)nextIndex << 16); } while (0);
            }
        } while ((var_a0 >> 0x10) != -2);
    }
finished: ;
}
