#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 emitGridSurfaceTexture();
s32 osVirtualToPhysical();
extern void *gfxCursor;
extern void *renderState;
extern char terrainHeightMap[];
extern char D_80246154[];
extern char D_80246156[];
extern char D_8024A220[];
extern char D_8024A221[];
extern char D_8024A222[];

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Builds a 5x5 vertex grid from height and colour tables, then emits the display-list commands that draw it as quads. */ void func_80231464_code_8022EED0(s32 gridX, s32 gridY) {
    u8 *__base_D_802440C8;
    s32 __index_D_802440C8;
    s32 colorIndex;
    s32 xCoord;
    s32 clampedRow;
    s32 vertexSegAddr;
    s32 temp_s1_2;
s32 __repair_phase_temp_s1_2;
    
    s32 temp_s2;
s32 __repair_phase_temp_s2;
    
    s32 quadY3;
    s32 quadY1;
    s32 quadY2;
    s32 quadY0;
    s32 vertexSegOffset;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 colIndex;
    s32 rowIndex;
    void *temp_a0;
    void *temp_s1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;
    s32 temp2_unused;

    temp_s1 = M2C_FIELD(renderState, s32 **, 0x1130C);
    M2C_FIELD(renderState, s32 **, 0x1130C) = (void *) (temp_s1 + 0x190);
    vertexSegAddr = osVirtualToPhysical(temp_s1);
    vertexSegOffset = (vertexSegAddr - osVirtualToPhysical(renderState)) + 0x01000000;
    rowIndex = 0;
    do {
        s32 raw_row, row5, row4, z, rgb5, rgb19;
        u8 *heightRow;
        s8 *vertex;
        colIndex = 0;
        raw_row = rowIndex + gridY;
        row5 = (rowIndex & 0xFFFF) * 5;
        clampedRow = raw_row & 0xFFFF;
        heightRow = (u8 *)terrainHeightMap + clampedRow * 0x72;
        z = clampedRow << 5;
        row4 = row5 * 4;
        rgb5 = clampedRow << 2;
        rgb5 += clampedRow;
        do {
            xCoord = colIndex + gridX;
            temp = colIndex & 0xFFFF;
            vertex = (s8 *)((row5 + temp) * 16 + (u32)temp_s1);
            xCoord &= 0xFFFF;
            M2C_FIELD(vertex, s16 *, 0) = xCoord << 5;
            temp_v1_2 = xCoord * 2;
            M2C_FIELD(vertex, u16 *, 2) = *(u16 *)((s32)temp_v1_2 + (u32)heightRow);
            M2C_FIELD(vertex, s16 *, 4) = z;
            M2C_FIELD(vertex, s16 *, 6) = 0;
            temp <<= 2;
            temp += row4;
            M2C_FIELD(vertex, u16 *, 8) = *(u16 *)(D_80246154 + temp);
            M2C_FIELD(vertex, u16 *, 0xA) = *(u16 *)(D_80246156 + temp);
            colorIndex = temp_v1_2 + xCoord;
            temp_v1_2 = rgb5;
            temp_v1_2 <<= 2;
            temp_v1_2 -= clampedRow;
            colorIndex += temp_v1_2 + (temp_v1_2 << 3);
            M2C_FIELD(vertex, u8 *, 0xC) = *(D_8024A220 + colorIndex);
            M2C_FIELD(vertex, u8 *, 0xD) = *(D_8024A221 + colorIndex);
            M2C_FIELD(vertex, u8 *, 0xE) = *(D_8024A222 + colorIndex);
            colIndex++;
            M2C_FIELD(vertex, u8 *, 0xF) = 0xFF;
        } while ((colIndex & 0xFFFF) != 5);
        rowIndex++;
    } while ((rowIndex & 0xFFFF) != 5);
    temp_v1_4 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0x0400658F;
    M2C_FIELD(temp_v1_4, s32 *, 4) = vertexSegOffset;
    temp_v1_5 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000301;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
    temp_s2 = gridX & 0xFFFF;
    quadY0 = gridY & 0xFFFF;
    emitGridSurfaceTexture(temp_s2, quadY0, xCoord, clampedRow);
    temp_v1_6 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB1000C02;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0xA0C;
    quadY2 = (gridY + 2) & 0xFFFF;
    emitGridSurfaceTexture(temp_s2, quadY2);
    temp_v1_7 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB1142016;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x141E20;
    temp_s1_2 = (gridX + 2) & 0xFFFF;
    emitGridSurfaceTexture(temp_s1_2, quadY0);
    temp_v1_8 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB1041006;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x40E10;
    emitGridSurfaceTexture(temp_s1_2, quadY2);
    temp_v1_9 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB118241A;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x182224;
    temp_v1_10 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBB000501;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x80008000;
    quadY1 = (gridY + 1) & 0xFFFF;
    emitGridSurfaceTexture(temp_s2, quadY1);
    temp_v1_11 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB10A160C;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0xA1416;
    quadY3 = (gridY + 3) & 0xFFFF;
    emitGridSurfaceTexture(temp_s2, quadY3);
    temp_v1_12 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xB11E2A20;
    M2C_FIELD(temp_v1_12, s32 *, 4) = 0x1E282A;
    emitGridSurfaceTexture(temp_s1_2, quadY1);
    temp_v1_13 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB10E1A10;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0xE181A;
    emitGridSurfaceTexture(temp_s1_2, quadY3);
    temp_v1_14 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB1222E24;
    M2C_FIELD(temp_v1_14, s32 *, 4) = 0x222C2E;
    temp_v1_15 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBB000401;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x80008000;
    __repair_phase_temp_s2 = (gridX + 1) & 0xFFFF;
    emitGridSurfaceTexture(__repair_phase_temp_s2, quadY0);
    temp_v1_16 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xB1020E04;
    M2C_FIELD(temp_v1_16, s32 *, 4) = 0x20C0E;
    emitGridSurfaceTexture(__repair_phase_temp_s2, quadY2);
    temp_v1_17 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB1162218;
    M2C_FIELD(temp_v1_17, s32 *, 4) = 0x162022;
    __repair_phase_temp_s1_2 = (gridX + 3) & 0xFFFF;
    emitGridSurfaceTexture(__repair_phase_temp_s1_2, quadY0);
    temp_v1_18 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xB1061208;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x61012;
    emitGridSurfaceTexture(__repair_phase_temp_s1_2, quadY2);
    temp_v1_19 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xB11A261C;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x1A2426;
    temp_v1_20 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xBB000601;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0x80008000;
    emitGridSurfaceTexture(__repair_phase_temp_s2, quadY1);
    temp_v1_21 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xB10C180E;
    M2C_FIELD(temp_v1_21, s32 *, 4) = 0xC1618;
    emitGridSurfaceTexture(__repair_phase_temp_s2, quadY3);
    temp_v1_22 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xB1202C22;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0x202A2C;
    emitGridSurfaceTexture(__repair_phase_temp_s1_2, quadY1);
    temp_v1_23 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xB1101C12;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0x101A1C;
    emitGridSurfaceTexture(__repair_phase_temp_s1_2, quadY3);
    temp_v1_24 = (*(M2CCommandPair **) &gfxCursor)++;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xB1243026;
    M2C_FIELD(temp_v1_24, s32 *, 4) = 0x242E30;
}

