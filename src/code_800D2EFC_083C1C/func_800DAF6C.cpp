#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
M2C_UNK drawPaletteSprite(void *, u8, void *);          /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern M2C_UNK D_2064CA0;
extern M2C_UNK D_20708E0;
extern M2C_UNK gfxCursor;
extern void *renderState;
extern u8 D_800FFCD0;
extern M2C_UNK D_801002B8;
extern M2C_UNK D_80100310;
extern M2C_UNK D_80100358;
extern u8 D_8010045B;
extern void *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern s16 D_8010FB6A;
extern s16 D_8010FB6C;
extern s16 D_8010FB6E;
extern s16 D_8010FB70;
extern u16 D_8010FB76;
extern u16 D_8010FB7A;
extern u16 D_8010FB7E;
extern s16 D_8010FB80;
extern s16 D_8010FB82;
extern s16 D_8010FB84;
extern u16 D_8010FB8A;
extern u16 D_8010FB8E;
extern u16 D_8010FB92;
extern void *gObjectListHead;

/* Draws the minimap overlay: sprite nodes of type 0xA first, then the textured icons and the transform matrix (best guess from usage, not verified in-game). */ void func_800DAF6C(void) {
    s32 matrixPos[3];
    s16 matrixScale[3];
    s16 matrixSize[3];
    s32 matrixSlotAddr;
    s32 matrixPhysAddr;
    s32 matrixPosZ;
    void *nextSpriteNode;
    void *gfxMatrixCmd;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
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
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_29;
    void *temp_v1_2;
    void *temp_v1_30;
    void *temp_v1_31;
    void *temp_v1_32;
    void *temp_v1_33;
    void *temp_v1_34;
    void *temp_v1_35;
    void *temp_v1_36;
    void *temp_v1_37;
    void *temp_v1_38;
    void *temp_v1_39;
    void *temp_v1_3;
    void *temp_v1_40;
    void *temp_v1_41;
    void *temp_v1_42;
    void *temp_v1_43;
    void *temp_v1_44;
    void *temp_v1_45;
    void *temp_v1_46;
    void *temp_v1_47;
    void *temp_v1_48;
    void *temp_v1_49;
    void *temp_v1_4;
    void *temp_v1_50;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *spriteNode;

    temp_v1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 1;
    temp_v1_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x504240;
    temp_v0 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0 + 8);
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    spriteNode = gObjectListHead;
    temp_v1_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFD500000;
    M2C_FIELD(temp_v1_4, M2C_UNK **, 4) = &D_20708E0;
    temp_v1_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF5500000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x07080200;
    temp_v1_6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x0703F800;
    temp_v0_2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_2 + 8);
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    temp_v1_8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF5400200;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x80200;
    temp_v1_9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x3C03C;
    if (spriteNode != NULL) {
        do {
            nextSpriteNode = M2C_FIELD(spriteNode, M2C_UNK **, 0x48);
            if (M2C_FIELD(spriteNode, u16 *, 0x46) == 0xA) {
                drawPaletteSprite(spriteNode + 0x10, M2C_FIELD(spriteNode, u8 *, 0x58), spriteNode);
            }
            spriteNode = nextSpriteNode;
        } while (spriteNode != NULL);
    }
    if ((D_800FFCD0 != 0) && (D_8010FB6A > 0)) {
        temp_v1_10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0xFFFCF279;
        temp_v1_11 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0x504240;
        temp_v1_12 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_12, s32 *, 4) = -1;
        temp_v1_13 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB7000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0x22204;
        temp_v1_14 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
        temp_v1_15 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBB000001;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0x80008000;
        temp_v1_16 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_16 + 8);
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_16, s32 *, 4) = 0x8000;
        temp_v1_17 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_17 + 8);
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_17, M2C_UNK **, 4) = &D_2064CA0;
        temp_v1_18 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_18 + 8);
        M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
        temp_v1_19 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_19 + 8);
        M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_19, s32 *, 4) = 0x07000000;
        temp_v1_20 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_20 + 8);
        M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
        temp_v1_21 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_21 + 8);
        M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_21, s32 *, 4) = 0x0703C000;
        temp_v0_3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_3 + 8);
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
        temp_v0_4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_4 + 8);
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
        matrixSlotAddr = M2C_FIELD(renderState, s32 *, 0x11308);
        M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixSlotAddr + 0x40);
        if (D_8010045B == 0) {
            matrixScale[0] = D_8010FB76 * 0x10;
            matrixScale[1] = D_8010FB7A * 0x10;
            matrixScale[2] = D_8010FB7E * 0x10;
            matrixPos[0] = D_8010FB6C << 0x10;
            matrixPos[1] = D_8010FB6E << 0x10;
            matrixPosZ = D_8010FB70 << 0x10;
        } else {
            matrixScale[0] = D_8010FB8A * 0x10;
            matrixScale[1] = D_8010FB8E * 0x10;
            matrixScale[2] = D_8010FB92 * 0x10;
            matrixPos[0] = D_8010FB80 << 0x10;
            matrixPos[1] = D_8010FB82 << 0x10;
            matrixPosZ = D_8010FB84 << 0x10;
        }
        matrixPos[2] = matrixPosZ;
        matrixSize[2] = 0x118;
        matrixSize[1] = 0x118;
        matrixSize[0] = 0x118;
        buildTransformMatrix(matrixPos, matrixScale, matrixSize, matrixSlotAddr);
        gfxMatrixCmd = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (gfxMatrixCmd + 8);
        M2C_FIELD(gfxMatrixCmd, s32 *, 0) = 0x01040040;
        matrixPhysAddr = osVirtualToPhysical(matrixSlotAddr);
        M2C_FIELD(gfxMatrixCmd, s32 *, 4) = (s32) ((matrixPhysAddr - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
        void *texA = D_8010FB50;
        if (texA != NULL) {
            temp_v1_22 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_22 + 8);
            M2C_FIELD(temp_v1_22, s32 *, 0) = 0xFD500000;
            M2C_FIELD(temp_v1_22, s32 *, 4) = (s32) texA;
            temp_v1_23 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_23 + 8);
            M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF5500000;
            M2C_FIELD(temp_v1_23, s32 *, 4) = 0x07080200;
            temp_v1_24 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_24 + 8);
            M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
            temp_v1_25 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_25 + 8);
            M2C_FIELD(temp_v1_25, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_25, s32 *, 4) = 0x071FF200;
            temp_v1_26 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_26 + 8);
            M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
            temp_v1_27 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_27 + 8);
            M2C_FIELD(temp_v1_27, s32 *, 0) = 0xF5400800;
            M2C_FIELD(temp_v1_27, s32 *, 4) = 0x80200;
            temp_v1_28 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_28 + 8);
            M2C_FIELD(temp_v1_28, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_28, s32 *, 4) = 0xFC07C;
            temp_v1_29 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_29 + 8);
            M2C_FIELD(temp_v1_29, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_v1_29, M2C_UNK **, 4) = &D_801002B8;
        }
        void *texB = D_8010FB54;
        if (texB != NULL) {
            temp_v1_30 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_30 + 8);
            M2C_FIELD(temp_v1_30, s32 *, 0) = 0xFD500000;
            M2C_FIELD(temp_v1_30, s32 *, 4) = (s32) texB;
            temp_v1_31 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_31 + 8);
            M2C_FIELD(temp_v1_31, s32 *, 0) = 0xF5500000;
            M2C_FIELD(temp_v1_31, s32 *, 4) = 0x07080200;
            temp_v1_32 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_32 + 8);
            M2C_FIELD(temp_v1_32, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_32, s32 *, 4) = 0;
            temp_v1_33 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_33 + 8);
            M2C_FIELD(temp_v1_33, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_33, s32 *, 4) = 0x071FF200;
            temp_v1_34 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_34 + 8);
            M2C_FIELD(temp_v1_34, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_34, s32 *, 4) = 0;
            temp_v1_35 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_35 + 8);
            M2C_FIELD(temp_v1_35, s32 *, 0) = 0xF5400800;
            M2C_FIELD(temp_v1_35, s32 *, 4) = 0x80200;
            temp_v1_36 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_36 + 8);
            M2C_FIELD(temp_v1_36, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_36, s32 *, 4) = 0xFC07C;
            temp_v1_37 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_37 + 8);
            M2C_FIELD(temp_v1_37, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_v1_37, M2C_UNK **, 4) = &D_80100310;
        }
        void *texC = D_8010FB58;
        if (texC != NULL) {
            temp_v1_38 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_38 + 8);
            M2C_FIELD(temp_v1_38, s32 *, 0) = 0xFD500000;
            M2C_FIELD(temp_v1_38, s32 *, 4) = (s32) texC;
            temp_v1_39 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_39 + 8);
            M2C_FIELD(temp_v1_39, s32 *, 0) = 0xF5500000;
            M2C_FIELD(temp_v1_39, s32 *, 4) = 0x07080200;
            temp_v1_40 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_40 + 8);
            M2C_FIELD(temp_v1_40, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_40, s32 *, 4) = 0;
            temp_v1_41 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_41 + 8);
            M2C_FIELD(temp_v1_41, s32 *, 0) = 0xF3000000;
            M2C_FIELD(temp_v1_41, s32 *, 4) = 0x071FF200;
            temp_v1_42 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_42 + 8);
            M2C_FIELD(temp_v1_42, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_42, s32 *, 4) = 0;
            temp_v1_43 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_43 + 8);
            M2C_FIELD(temp_v1_43, s32 *, 0) = 0xF5400800;
            M2C_FIELD(temp_v1_43, s32 *, 4) = 0x80200;
            temp_v1_44 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_44 + 8);
            M2C_FIELD(temp_v1_44, s32 *, 0) = 0xF2000000;
            M2C_FIELD(temp_v1_44, s32 *, 4) = 0xFC07C;
            temp_v1_45 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
            M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_45 + 8);
            M2C_FIELD(temp_v1_45, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_v1_45, M2C_UNK **, 4) = &D_80100358;
        }
        temp_v1_46 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_46 + 8);
        M2C_FIELD(temp_v1_46, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_46, s32 *, 4) = 0;
    }
    temp_v1_47 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_47 + 8);
    M2C_FIELD(temp_v1_47, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_47, s32 *, 4) = 0;
    temp_v1_48 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_48 + 8);
    M2C_FIELD(temp_v1_48, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_48, s32 *, 4) = 1;
    temp_v1_49 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_49 + 8);
    M2C_FIELD(temp_v1_49, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_49, s32 *, 4) = 0x504A50;
    temp_v1_50 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v1_50 + 8);
    M2C_FIELD(temp_v1_50, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_50, s32 *, 4) = 0;
    temp_v0_5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (temp_v0_5 + 8);
    M2C_FIELD(temp_v0_5, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
}

