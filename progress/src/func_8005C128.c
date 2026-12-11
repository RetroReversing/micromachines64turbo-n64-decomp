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

void func_8005C128(s16 arg0, s16 arg1) {
    s32 entry;
    s16 temp_v1_6;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 var_v1_2;
    u16 var_s4;
    void *temp_a0;
    void *temp_s2;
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
    var_s4 = polySlotStarts; entry = (s32)((u32)var_s4 << 16); var_v1_2 = entry; entry >>= 16;
    if (entry != -2) { do {
            
            temp_s2 = (u8 *)&polyVertRows + ((var_v1_2 >> 16) * 36);
            if (M2C_FIELD(temp_s2, u8 *, 0x16) == 1) {
                temp_v1_6 = M2C_FIELD(temp_s2, s16 *, 4);
                if (temp_v1_6 >= arg0) goto next;
                if (temp_v1_6 >= arg1) {
                        temp_v1_7 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_7 + 8);
                        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                        temp_a0 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_a0 + 8);
                        M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_s2, u8 *, 0xF) | ~0xFF);
                        temp_v1_8 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_8 + 8);
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
                        temp_s1 = M2C_FIELD(renderState, s32 *, 0x1130C);
                        M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (temp_s1 + 0x40);
                        temp_s0 = osVirtualToPhysical(temp_s1);
                        temp_s0_2 = (temp_s0 - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
                        emitTextureLoadTileDl((M2C_FIELD(temp_s2, u8 *, 0x18) << 0xB) + D_020688C0, 0x40, 2, 1, 0x20, 0x20);
                        buildSpriteVertexBlock((s32) temp_s2, temp_s2 + 0xC, M2C_FIELD(temp_s2, s16 *, 0x10), 0x20, 0x20, (u8 *) temp_s1);
                        temp_v1_9 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_9 + 8);
                        M2C_FIELD(temp_v1_9, s32 *, 0) = 0x0400103F;
                        M2C_FIELD(temp_v1_9, s32 *, 4) = temp_s0_2;
                        temp_v1_10 = M2C_FIELD(&gfxCursor, s32 **, 0);
                        M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_10 + 8);
                        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB1000206;
                        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x60204;
                }
            }
next:
            var_s4 = polyRows[((s32)((u32)var_s4 << 16)) >> 16].next;
            var_v1_2 = (s32)((u32)var_s4 << 16);
    } while ((var_v1_2 >> 16) != -2); }
    temp_v1_11 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_11 + 8);
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
    temp_v1_12 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_12 + 8);
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xBA001402;
    entry = 0;
    M2C_FIELD(temp_v1_12, s32 *, 4) = entry;
    temp_v1_13 = M2C_FIELD(&gfxCursor, s32 **, 0);
    M2C_FIELD(&gfxCursor, s32 **, 0) = (void *) (temp_v1_13 + 8);
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0x504A50;
}
