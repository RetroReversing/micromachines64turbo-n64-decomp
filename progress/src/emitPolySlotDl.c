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

s32 osVirtualToPhysical(s32); /* matched callee */
typedef struct { u32 word0, word1; } DrawCommand;
extern void *gfxCursor;
typedef struct { u16 next; u8 pad[34]; } PolyRowLink;
extern PolyRowLink polyRows[];
typedef struct { s16 first; u8 pad[3]; u8 count; u8 pad2[2]; } PolySlotStart;
extern PolySlotStart polySlotStarts[];
extern u8 polyVertRows[];
extern void *renderState;

/* Emits one slot's vertex batches into the render display list, up to 16 polys at a time, writing their transformed vertices and the matching triangle commands, and advancing through the slot's row list. */ void emitPolySlotDl(s32 slotIndex) {
    s16 headRow;
    s32 temp_a0;
    s32 batchN;
    s32 rowOffset;
    s32 rowOffsetAlt;
    s32 physCursor;
    s32 physAddr;
    s32 batchSize;
    s32 vertexBase;
    s32 i;
    s32 batchCount;
    s32 remaining;
    u16 rowIndex;
    u32 rowCount;
    void *vtx;
    void *vtxAlt;
    void *dlCursor;
    void *polyRow;
    void *slotDef;
    void *dlWord;

    temp_a0 = (slotIndex & 0xFF) * 8;
    headRow = polySlotStarts[slotIndex & 0xFF].first;
    slotDef = (void *)((u32)(headRow * 0x24) + (u32)polyVertRows);
    rowIndex = polyRows[headRow].next;
    remaining = polySlotStarts[slotIndex & 0xFF].count - 1;
    if ((u32) (remaining & 0xFF) >= 0x11U) {
        batchCount = 0x10;
    } else {
        batchCount = remaining;
    }
    if (batchCount & 0xFF) {
        do {
            vertexBase = M2C_FIELD(renderState, s32 *, 0x1130C);
            batchSize = batchCount & 0xFF;
            do { M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) ((batchSize << 5) + vertexBase); } while (0);
            physCursor = osVirtualToPhysical(vertexBase);
            physAddr = (physCursor - osVirtualToPhysical((s32) renderState)) + 0x01000000;
            i = 0;
            if (M2C_FIELD(slotDef, u8 *, 0x19) == 1) {
                if (batchSize != 0) {
                    do {
                        rowOffset = (s16)rowIndex * 0x24;
                        polyRow = rowOffset + polyVertRows;
                        vtx = ((i & 0xFF) << 5) + vertexBase;
                        M2C_FIELD(vtx, s16 *, 0) = (s16) (M2C_FIELD(polyRow, u16 *, 0) + M2C_FIELD(slotDef, u16 *, 0));
                        M2C_FIELD(vtx, s16 *, 2) = (s16) (M2C_FIELD(polyRow, u16 *, 2) + M2C_FIELD(slotDef, u16 *, 2));
                        M2C_FIELD(vtx, s16 *, 4) = (s16) (M2C_FIELD(polyRow, u16 *, 4) + M2C_FIELD(slotDef, u16 *, 4));
                        M2C_FIELD(vtx, s16 *, 6) = 0;
                        M2C_FIELD(vtx, s16 *, 8) = 0;
                        M2C_FIELD(vtx, s16 *, 0xA) = 0;
                        M2C_FIELD(vtx, u8 *, 0xC) = (u8) M2C_FIELD(polyRow, u8 *, 0x12);
                        M2C_FIELD(vtx, u8 *, 0xD) = (u8) M2C_FIELD(polyRow, u8 *, 0x13);
                        M2C_FIELD(vtx, u8 *, 0xE) = (u8) M2C_FIELD(polyRow, u8 *, 0x14);
                        M2C_FIELD(vtx, u8 *, 0xF) = (u8) M2C_FIELD(polyRow, u8 *, 0x15);
                        M2C_FIELD(vtx, s16 *, 0x10) = (s16) (M2C_FIELD(polyRow, u16 *, 6) + M2C_FIELD(slotDef, u16 *, 0));
                        M2C_FIELD(vtx, s16 *, 0x12) = (s16) (M2C_FIELD(polyRow, u16 *, 8) + M2C_FIELD(slotDef, u16 *, 2));
                        M2C_FIELD(vtx, s16 *, 0x14) = (s16) (M2C_FIELD(polyRow, u16 *, 0xA) + M2C_FIELD(slotDef, u16 *, 4));
                        M2C_FIELD(vtx, s16 *, 0x16) = 0;
                        M2C_FIELD(vtx, s16 *, 0x18) = 0;
                        M2C_FIELD(vtx, s16 *, 0x1A) = 0;
                        M2C_FIELD(vtx, u8 *, 0x1C) = (u8) M2C_FIELD(polyRow, u8 *, 0x12);
                        M2C_FIELD(vtx, u8 *, 0x1D) = (u8) M2C_FIELD(polyRow, u8 *, 0x13);
                        M2C_FIELD(vtx, u8 *, 0x1E) = (u8) M2C_FIELD(polyRow, u8 *, 0x14);
                        M2C_FIELD(vtx, s8 *, 0x1F) = (s8) ((u8) M2C_FIELD(polyRow, u8 *, 0x15) >> 1);
                        rowIndex = *(u16 *)((u8 *)polyRows + rowOffset);
                        i += 1;
                    } while ((u32) (i & 0xFF) < (u32) (batchCount & 0xFF));
                }
            } else {
                u32 phaseLimit;
                rowCount = batchCount & 0xFF; phaseLimit = (s16)rowCount;
                if (rowCount != 0) {
                    do {
                        rowCount = (s32)(s16)rowIndex;
                        rowOffsetAlt = rowCount * 0x24;
                        polyRow = rowOffsetAlt + polyVertRows;
                        vtxAlt = ((i & 0xFF) << 5) + vertexBase;
                        M2C_FIELD(vtxAlt, u16 *, 0) = (u16) M2C_FIELD(polyRow, u16 *, 0);
                        M2C_FIELD(vtxAlt, u16 *, 2) = (u16) M2C_FIELD(polyRow, u16 *, 2);
                        M2C_FIELD(vtxAlt, u16 *, 4) = (u16) M2C_FIELD(polyRow, u16 *, 4);
                        M2C_FIELD(vtxAlt, s16 *, 6) = 0;
                        M2C_FIELD(vtxAlt, s16 *, 8) = 0;
                        M2C_FIELD(vtxAlt, s16 *, 0xA) = 0;
                        M2C_FIELD(vtxAlt, u8 *, 0xC) = (u8) M2C_FIELD(polyRow, u8 *, 0x12);
                        M2C_FIELD(vtxAlt, u8 *, 0xD) = (u8) M2C_FIELD(polyRow, u8 *, 0x13);
                        M2C_FIELD(vtxAlt, u8 *, 0xE) = (u8) M2C_FIELD(polyRow, u8 *, 0x14);
                        M2C_FIELD(vtxAlt, u8 *, 0xF) = (u8) M2C_FIELD(polyRow, u8 *, 0x15);
                        M2C_FIELD(vtxAlt, s16 *, 0x10) = (s16) (M2C_FIELD(polyRow, u16 *, 0) - M2C_FIELD(polyRow, u16 *, 6));
                        M2C_FIELD(vtxAlt, s16 *, 0x12) = (s16) (M2C_FIELD(polyRow, u16 *, 2) - M2C_FIELD(polyRow, u16 *, 8));
                        M2C_FIELD(vtxAlt, s16 *, 0x14) = (s16) (M2C_FIELD(polyRow, u16 *, 4) - M2C_FIELD(polyRow, u16 *, 0xA));
                        M2C_FIELD(vtxAlt, s16 *, 0x16) = 0;
                        M2C_FIELD(vtxAlt, s16 *, 0x18) = 0;
                        M2C_FIELD(vtxAlt, s16 *, 0x1A) = 0;
                        M2C_FIELD(vtxAlt, u8 *, 0x1C) = (u8) M2C_FIELD(polyRow, u8 *, 0x12);
                        M2C_FIELD(vtxAlt, u8 *, 0x1D) = (u8) M2C_FIELD(polyRow, u8 *, 0x13);
                        M2C_FIELD(vtxAlt, u8 *, 0x1E) = (u8) M2C_FIELD(polyRow, u8 *, 0x14);
                        M2C_FIELD(vtxAlt, s8 *, 0x1F) = (s8) ((u8) M2C_FIELD(polyRow, u8 *, 0x15) >> 2);
                        rowIndex = *(u16 *)((u8 *)polyRows + rowOffsetAlt);
                        i += 1;
                    } while ((u32) (i & 0xFF) < (u32)phaseLimit);
                }
            }
            dlCursor = (*(DrawCommand **)&gfxCursor)++;
            batchN = batchCount & 0xFF;
            M2C_FIELD(dlCursor, s32 *, 0) = (s32) ((((batchN << 0xB) | ((batchN << 5) - 1)) & 0xFFFF) | 0x04000000);
            M2C_FIELD(dlCursor, s32 *, 4) = physAddr;
            i = 0;
            if (batchN != 0) {
                do {
                    s32 index8;
                    dlWord = (*(DrawCommand **)&gfxCursor)++;
                    M2C_FIELD(dlWord, s32 *, 0) = 0xB5000000;
                    index8 = i & 0xFF;
                    if (index8 == 0) {
                        u32 attribute;
                        do { attribute = M2C_FIELD(slotDef, u8 *, 0x17); } while (0);
                        M2C_FIELD(dlWord, s32 *, 4) = (s32) ((((index8 * 4) & 0xFF) << 0x10) | ((u8)attribute | 0x200));
                    } else {
                        M2C_FIELD(dlWord, s32 *, 4) = (s32) ((((((i & 0xFF) * 4) | 2) & 0xFF) << 0x10) | (((i & 0xFF) << 0xA) & 0xFC00) | M2C_FIELD(slotDef, u8 *, 0x17));
                    }
                    i += 1;
                } while ((u32) (i & 0xFF) < (u32) (batchCount & 0xFF));
            }
            remaining -= batchCount;
            if ((u32) (remaining & 0xFF) >= 0x11U) {
                batchCount = 0x10;
            } else {
                batchCount = remaining;
            }
        } while (batchCount & 0xFF);
    }
}
