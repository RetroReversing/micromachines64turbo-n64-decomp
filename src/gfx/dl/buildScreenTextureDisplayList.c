#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern u8 D_8009328D;
extern void *gameState;
extern void *gfxCursor;
extern M2C_UNK D_E032920;
extern M2C_UNK D_E033120;
extern M2C_UNK D_E033140;
extern M2C_UNK D_E033940;
extern M2C_UNK D_E033960;
extern M2C_UNK D_E034160;
extern M2C_UNK D_E034180;
extern M2C_UNK D_E034980;
extern M2C_UNK D_E0349A0;
extern M2C_UNK D_E0351A0;
extern M2C_UNK D_E0351C0;
extern M2C_UNK D_E0359C0;
extern M2C_UNK D_E0359E0;
extern M2C_UNK D_E0361E0;
extern M2C_UNK D_E036200;
extern M2C_UNK D_E036A00;
extern M2C_UNK D_E036A20;
extern M2C_UNK D_E037220;
extern M2C_UNK D_E037240;
extern M2C_UNK D_E037A40;
extern M2C_UNK D_E037A60;
extern M2C_UNK D_E038260;
extern M2C_UNK D_E038280;
extern M2C_UNK D_E038A80;

/* Appends the screen texture setup commands (image and palette selected by player or screen mode) to the RDP display list. */ void buildScreenTextureDisplayList(void) {
    void **gfxCursorPtr;
    M2C_UNK *textureImage;
    M2C_UNK *texturePalette;
    u8 playerIndex;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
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
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    /* Selects screen texture assets and appends their setup commands. */
    if (D_8009328D != 0) {
        textureImage = &D_E033940;
        texturePalette = &D_E033140;
    } else {
        playerIndex = M2C_FIELD(gameState, u8 *, 0x70);
        switch (playerIndex) {
        case 0: textureImage = &D_E033120; texturePalette = &D_E032920; break;
        case 1: textureImage = &D_E034160; texturePalette = &D_E033960; break;
        case 2: textureImage = &D_E037A40; texturePalette = &D_E037240; break;
        case 3: textureImage = &D_E038260; texturePalette = &D_E037A60; break;
        case 4: textureImage = &D_E038A80; texturePalette = &D_E038280; break;
        case 5: textureImage = &D_E0361E0; texturePalette = &D_E0359E0; break;
        case 6: textureImage = &D_E037220; texturePalette = &D_E036A20; break;
        case 7: textureImage = &D_E034980; texturePalette = &D_E034180; break;
        case 9: textureImage = &D_E0359C0; texturePalette = &D_E0351C0; break;
        case 11: textureImage = &D_E036A00; texturePalette = &D_E036200; break;
        default: textureImage = &D_E0351A0; texturePalette = &D_E0349A0; break;
        }
    }
    gfxCursorPtr = &gfxCursor;
    temp_v1_2 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_2 + 8; M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000; M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_3 + 8; M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402; M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_4 + 8; M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA000602; M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    temp_v1_5 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_5 + 8; M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA001301; M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v1_6 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_6 + 8; M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA000C02; M2C_FIELD(temp_v1_6, s32 *, 4) = 0x2000;
    temp_v1_7 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_7 + 8; M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBA000E02; M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_8 + 8; M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB6000000; M2C_FIELD(temp_v1_8, s32 *, 4) = -1;
    temp_v1_9 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_9 + 8; M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB7000000; M2C_FIELD(temp_v1_9, s32 *, 4) = 4;
    temp_v1_10 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_10 + 8; M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB900031D; M2C_FIELD(temp_v1_10, s32 *, 4) = 0x552048;
    temp_v1_11 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_11 + 8; M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFCFFFFFF; M2C_FIELD(temp_v1_11, s32 *, 4) = 0xFFFCF279;
    temp_v1_12 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_12 + 8; M2C_FIELD(temp_v1_12, s32 *, 0) = 0xBA000E02; M2C_FIELD(temp_v1_12, s32 *, 4) = 0x8000;
    temp_v1_13 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_13 + 8; M2C_FIELD(temp_v1_13, s32 *, 0) = 0xBB000001; M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
    temp_v1_14 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_14 + 8; M2C_FIELD(temp_v1_14, s32 *, 0) = 0xFD100000; M2C_FIELD(temp_v1_14, M2C_UNK **, 4) = textureImage;
    temp_v1_15 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_15 + 8; M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE8000000; M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
    temp_v1_16 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_16 + 8; M2C_FIELD(temp_v1_16, s32 *, 0) = 0xF5000100; M2C_FIELD(temp_v1_16, s32 *, 4) = 0x07000000;
    temp_v1_17 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_17 + 8; M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE6000000; M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
    temp_v1_18 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_18 + 8; M2C_FIELD(temp_v1_18, s32 *, 0) = 0xF0000000; M2C_FIELD(temp_v1_18, s32 *, 4) = 0x0703C000;
    temp_v0 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v0 + 8; M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000; M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_19 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_19 + 8; M2C_FIELD(temp_v1_19, s32 *, 0) = 0xFD500000; M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = texturePalette;
    temp_v1_20 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_20 + 8; M2C_FIELD(temp_v1_20, s32 *, 0) = 0xF5500000; M2C_FIELD(temp_v1_20, s32 *, 4) = 0x07018060;
    temp_v0_2 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v0_2 + 8; M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE6000000; M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    temp_v1_21 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_21 + 8; M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF3000000; M2C_FIELD(temp_v1_21, s32 *, 4) = 0x073FF200;
    temp_v0_3 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v0_3 + 8; M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000; M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    temp_v1_22 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_22 + 8; M2C_FIELD(temp_v1_22, s32 *, 0) = 0xF5400800; M2C_FIELD(temp_v1_22, s32 *, 4) = 0x18060;
    temp_v1_23 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_23 + 8; M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF2000000; M2C_FIELD(temp_v1_23, s32 *, 4) = 0xFC0FC;
    temp_v1_24 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_24 + 8; M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE45003C0; M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
    temp_v1_25 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_25 + 8; M2C_FIELD(temp_v1_25, s32 *, 0) = 0xB4000000; M2C_FIELD(temp_v1_25, s32 *, 4) = 0;
    temp_v1_26 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_26 + 8; M2C_FIELD(temp_v1_26, s32 *, 0) = 0xB3000000; M2C_FIELD(temp_v1_26, s32 *, 4) = 0x04000400;
    temp_v0_4 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v0_4 + 8; M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000; M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
    temp_v1_27 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_27 + 8; M2C_FIELD(temp_v1_27, s32 *, 0) = 0xB900031D; M2C_FIELD(temp_v1_27, s32 *, 4) = 0x552078;
    temp_v0_5 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v0_5 + 8; M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBA000E02; M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
    temp_v1_28 = (*gfxCursorPtr); (*gfxCursorPtr) = temp_v1_28 + 8; M2C_FIELD(temp_v1_28, s32 *, 0) = 0xBA001301; M2C_FIELD(temp_v1_28, s32 *, 4) = 0x80000;
}

