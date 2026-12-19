#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK loadTexturePiece(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK emitTextureLoadTileDl(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
M2C_UNK buildSpriteVertexBlock(void *, void *, s16, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_20725A0;
extern M2C_UNK D_20727A0;
extern M2C_UNK gfxCursor;
extern void *renderState;
typedef struct { u16 f0; u8 pad[34]; } Slot_8011745A;
extern Slot_8011745A polyRows[];
extern M2C_UNK polyVertRows;
extern M2C_UNK D_8011ACCE;

/* Emits display-list commands that draw each active position marker (kind 1) whose X lies between minX and maxX, bracketed by render-mode setup and restore. */ void func_800DD230(s16 maxX, s16 minX) {
    s16 markerX;
    s16 var_v1;
    s32 vertexBlockPhys;
    s32 vertexOffset;
    s32 vertexBlock;
    u16 markerIndex;
    int markerIndexShifted;
    u8 textureIndex;
    void *cmdPtrA0;
    void *marker;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    if (M2C_FIELD(&D_8011ACCE, s16 *, 0) > 0) {
        temp_v1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFF95FF;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFF0CFE7F;
        temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x100000;
        temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x0C184A50;
        temp_v1_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000001;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
        temp_v0 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0 + 8);
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        loadTexturePiece(&D_20725A0, 0, 0, 0x20, 0x20);
        markerIndex = M2C_FIELD(&D_8011ACCE, u16 *, -4);
        markerIndexShifted = (s32)((u32)markerIndex << 16);
        {
            while ((s16)markerIndex != -2) {
                marker = (char *)&polyVertRows + (s16)markerIndex * 0x24;
                if (M2C_FIELD(marker, u8 *, 0x14) != 1) goto shift_index;
                markerX = M2C_FIELD(marker, s16 *, 4);
                if (markerX >= maxX) goto shift_index;
                if (markerX >= minX) {
                    {{
                            temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
                            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                            cmdPtrA0 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (cmdPtrA0 + 8);
                            M2C_FIELD(cmdPtrA0, s32 *, 0) = 0xFA000000;
                            M2C_FIELD(cmdPtrA0, s32 *, 4) = (s32) (M2C_FIELD(marker, u8 *, 9) | ~0xFF);
                            temp_v1_8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
                            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
                            vertexBlock = M2C_FIELD(renderState, s32 *, 0x1130C);
                            M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (vertexBlock + 0x40);
                            vertexBlockPhys = osVirtualToPhysical(vertexBlock);
                            vertexOffset = (vertexBlockPhys - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
                            if ((u8) M2C_FIELD(marker, u8 *, 0xF) >= 8U) {
                                textureIndex = M2C_FIELD(marker, u8 *, 0xF) - 8;
                            } else {
                                textureIndex = M2C_FIELD(marker, u8 *, 0xF);
                            }
                            emitTextureLoadTileDl(((textureIndex & 0xFF) << 0xB) + (u8 *)&D_20727A0, 0x40, 2, 1, 0x20, 0x20);
                            buildSpriteVertexBlock(marker, marker + 6, M2C_FIELD(marker, s16 *, 0xC), 0x20, 0x20, vertexBlock);
                            if ((u8) M2C_FIELD(marker, u8 *, 0xF) >= 8U) {
                                temp_v1_9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                                M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
                                M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB2140000;
                                M2C_FIELD(temp_v1_9, s32 *, 4) = 0x08000800;
                                temp_v1_10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                                M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
                                M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB2140002;
                                M2C_FIELD(temp_v1_10, s32 *, 4) = 0x800;
                                temp_v1_11 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                                M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
                                M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB2140004;
                                M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
                                temp_v1_12 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                                M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
                                M2C_FIELD(temp_v1_12, s32 *, 0) = 0xB2140006;
                                M2C_FIELD(temp_v1_12, s32 *, 4) = 0x08000000;
                            }
                            temp_v1_13 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
                            M2C_FIELD(temp_v1_13, s32 *, 0) = 0x0400103F;
                            M2C_FIELD(temp_v1_13, s32 *, 4) = vertexOffset;
                            temp_v1_14 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
                            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB1000206;
                            M2C_FIELD(temp_v1_14, s32 *, 4) = 0x60204;
                        }
                    }
                }
shift_index:
                markerIndex = polyRows[(markerIndex * 0x10000) >> 0x10].f0;
                markerIndexShifted = (s32)((u32)markerIndex << 16);
            }
        }
        temp_v1_15 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
        temp_v1_16 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_16 + 8);
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA001402;
        M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
        temp_v1_17 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_17 + 8);
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_17, s32 *, 4) = 0x504A50;
        temp_v0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_2 + 8);
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    }
}

