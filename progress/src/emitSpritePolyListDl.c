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

void buildSpriteVertexBlock(s32, u8 *, s16, s32, s32, u8 *); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
s32 loadTexturePiece();
s32 emitTextureLoadTileDl();
extern char D_020688C0[];
extern char D_020725A0[];
extern s32 gfxCursor;
typedef struct { u16 next; u8 pad[34]; } PolyRowLink;
extern PolyRowLink polyRows[];
extern u16 polySlotStarts;
extern s32 polyVertRows;
extern void *renderState;

/* Emits a fixed display-list prologue, then for each type-1 slot-list entry inside the cull window, emits its texture tile load and sprite quad, followed by a closing epilogue. */ void emitSpritePolyListDl(s16 cullMax, s16 cullMin) {
    s32 slotIdx;
    s16 rowX;
    s32 physStart;
    s32 physAddr;
    s32 dlStart;
    s32 rowWord;
    u16 rowIndex;
    void *temp_a0;
    void *row;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFF95FF;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFF0CFE7F;
    temp_v1_3 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x100000;
    temp_v1_4 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x0C184A50;
    temp_v1_5 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_5 + 8);
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
    loadTexturePiece(D_020725A0, 0, 0, 0x20, 0x20);
    rowIndex = polySlotStarts; slotIdx = (s32)((u32)rowIndex << 16); rowWord = slotIdx; slotIdx >>= 16;
    if (slotIdx != -2) { do {
            
            row = (u8 *)&polyVertRows + ((rowWord >> 16) * 36);
            if (M2C_FIELD(row, u8 *, 0x16) == 1) {
                rowX = M2C_FIELD(row, s16 *, 4);
                if (rowX >= cullMax) goto next;
                if (rowX >= cullMin) {
                        temp_v1_7 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_7 + 8);
                        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                        temp_a0 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_a0 + 8);
                        M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(row, u8 *, 0xF) | ~0xFF);
                        temp_v1_8 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_8 + 8);
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
                        dlStart = M2C_FIELD(renderState, s32 *, 0x1130C);
                        M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (dlStart + 0x40);
                        physStart = osVirtualToPhysical(dlStart);
                        physAddr = (physStart - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
                        emitTextureLoadTileDl((M2C_FIELD(row, u8 *, 0x18) << 0xB) + D_020688C0, 0x40, 2, 1, 0x20, 0x20);
                        buildSpriteVertexBlock((s32) row, row + 0xC, M2C_FIELD(row, s16 *, 0x10), 0x20, 0x20, (u8 *) dlStart);
                        temp_v1_9 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_9 + 8);
                        M2C_FIELD(temp_v1_9, s32 *, 0) = 0x0400103F;
                        M2C_FIELD(temp_v1_9, s32 *, 4) = physAddr;
                        temp_v1_10 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_10 + 8);
                        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB1000206;
                        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x60204;
                }
            }
next:
            rowIndex = polyRows[((s32)((u32)rowIndex << 16)) >> 16].next;
            rowWord = (s32)((u32)rowIndex << 16);
    } while ((rowWord >> 16) != -2); }
    temp_v1_11 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_11 + 8);
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
    temp_v1_12 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_12 + 8);
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xBA001402;
    slotIdx = 0;
    M2C_FIELD(temp_v1_12, s32 *, 4) = slotIdx;
    temp_v1_13 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_13 + 8);
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0x504A50;
}
