#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 osVirtualToPhysical();                   /* extern */
M2C_UNK buildSpriteVertices(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_2062260;
extern M2C_UNK D_2062460;
extern M2C_UNK D_2062480;
extern M2C_UNK D_2062680;
extern void *gfxCursor;
extern void *renderState;
extern M2C_UNK D_8010FB40;

/* Emits texture setup and sprite geometry for the selected effect variant into the display list. */ void drawEffectSprite(void *sprite, s32 variant) {
    s32 syncTileCmd;
    s32 syncPipeCmd;
    s32 physAddr;
    s32 texWord;
    s32 dlStart;
    void *cmdA;
    void *cmdB;
    void *cmd0;
    void *cmd9;
    void *cmd10;
    void *cmd11;
    void *cmd12;
    void *cmd13;
    void *cmd14;
    void *cmd15;
    void *cmd16;
    void *cmd17;
    void *cmd18;
    void *cmd19;
    void *cmd20;
    void *cmd21;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;
    M2C_UNK **dlPtr;

    /* Emits texture setup and sprite geometry for the selected effect variant. */
    if (!(variant & 0xFF)) {
        dlPtr = (M2C_UNK **)&gfxCursor;
        cmd0 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd0 + 8;
        M2C_FIELD(cmd0, s32 *, 0) = 0xFD500000;
        M2C_FIELD(cmd0, M2C_UNK **, 4) = &D_2062260;
        cmd1 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd1 + 8;
        M2C_FIELD(cmd1, s32 *, 0) = 0xF5500000;
        M2C_FIELD(cmd1, s32 *, 4) = 0x07080200;
        cmd2 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd2 + 8;
        M2C_FIELD(cmd2, s32 *, 0) = (syncTileCmd = 0xE6000000);
        M2C_FIELD(cmd2, s32 *, 4) = 0;
        cmd3 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd3 + 8;
        M2C_FIELD(cmd3, s32 *, 0) = 0xF3000000;
        M2C_FIELD(cmd3, s32 *, 4) = 0x070FF400;
        cmd4 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd4 + 8;
        M2C_FIELD(cmd4, s32 *, 0) = (syncPipeCmd = 0xE7000000);
        M2C_FIELD(cmd4, s32 *, 4) = 0;
        cmd5 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd5 + 8;
        M2C_FIELD(cmd5, s32 *, 0) = 0xF5400400;
        M2C_FIELD(cmd5, s32 *, 4) = 0x80200;
        cmd6 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd6 + 8;
        M2C_FIELD(cmd6, s32 *, 0) = 0xF2000000;
        M2C_FIELD(cmd6, s32 *, 4) = 0x7C07C;
        cmd7 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd7 + 8;
        M2C_FIELD(cmd7, s32 *, 0) = 0xFD100000;
        M2C_FIELD(cmd7, M2C_UNK **, 4) = &D_2062460;
    } else {
        dlPtr = (M2C_UNK **)&gfxCursor;
        cmd8 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd8 + 8;
        M2C_FIELD(cmd8, s32 *, 0) = 0xFD500000;
        M2C_FIELD(cmd8, M2C_UNK **, 4) = &D_2062480;
        cmd9 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd9 + 8;
        M2C_FIELD(cmd9, s32 *, 0) = 0xF5500000;
        M2C_FIELD(cmd9, s32 *, 4) = 0x07080200;
        cmd10 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd10 + 8;
        M2C_FIELD(cmd10, s32 *, 0) = (syncTileCmd = 0xE6000000);
        M2C_FIELD(cmd10, s32 *, 4) = 0;
        cmd11 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd11 + 8;
        M2C_FIELD(cmd11, s32 *, 0) = 0xF3000000;
        M2C_FIELD(cmd11, s32 *, 4) = 0x070FF400;
        cmd12 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd12 + 8;
        M2C_FIELD(cmd12, s32 *, 0) = (syncPipeCmd = 0xE7000000);
        M2C_FIELD(cmd12, s32 *, 4) = 0;
        cmd13 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd13 + 8;
        M2C_FIELD(cmd13, s32 *, 0) = 0xF5400400;
        M2C_FIELD(cmd13, s32 *, 4) = 0x80200;
        cmd14 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd14 + 8;
        M2C_FIELD(cmd14, s32 *, 0) = 0xF2000000;
        M2C_FIELD(cmd14, s32 *, 4) = 0x7C07C;
        cmd15 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
        M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd15 + 8;
        M2C_FIELD(cmd15, s32 *, 0) = 0xFD100000;
        M2C_FIELD(cmd15, M2C_UNK **, 4) = &D_2062680;
    }
    cmd16 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
    M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd16 + 8;
    M2C_FIELD(cmd16, s32 *, 0) = 0xE8000000;
    M2C_FIELD(cmd16, s32 *, 4) = 0;
    cmd17 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
    M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd17 + 8;
    M2C_FIELD(cmd17, s32 *, 0) = 0xF5000100;
    M2C_FIELD(cmd17, s32 *, 4) = 0x07000000;
    cmdA = M2C_FIELD(dlPtr, M2C_UNK **, 0);
    M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmdA + 8;
    { void *__fence_temp_v0; do { __fence_temp_v0 = cmdA; } while (0); M2C_FIELD(__fence_temp_v0, s32 *, 0) = syncTileCmd; }
    M2C_FIELD(cmdA, s32 *, 4) = 0;
    cmd18 = M2C_FIELD(dlPtr, M2C_UNK **, 0);
    M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmd18 + 8;
    M2C_FIELD(cmd18, s32 *, 0) = 0xF0000000;
    M2C_FIELD(cmd18, s32 *, 4) = 0x0703C000;
    cmdB = M2C_FIELD(dlPtr, M2C_UNK **, 0);
    M2C_FIELD(dlPtr, M2C_UNK **, 0) = cmdB + 8;
    M2C_FIELD(cmdB, s32 *, 0) = syncPipeCmd;
    { void *__fence_temp_v0_2; do { __fence_temp_v0_2 = cmdB; } while (0); M2C_FIELD(__fence_temp_v0_2, s32 *, 4) = 0; }
    cmd19 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd19 + 8;
    M2C_FIELD(cmd19, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd19, s32 *, 4) = 0;
    dlStart = M2C_FIELD(renderState, s32 *, 0x1130C);
    M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (dlStart + 0x40);
    physAddr = osVirtualToPhysical(dlStart);
    texWord = (physAddr - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
    M2C_FIELD(&D_8010FB40, s32 *, 0) = (s32) M2C_FIELD(sprite, s32 *, 0x10);
    M2C_FIELD(&D_8010FB40, s32 *, 4) = (s32) M2C_FIELD(sprite, s32 *, 0x14);
    M2C_FIELD(&D_8010FB40, s32 *, 8) = (s32) (M2C_FIELD(sprite, s32 *, 0x18) - 0xA);
    buildSpriteVertices(&D_8010FB40, 0x1E, 0x20, dlStart);
    cmd20 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd20 + 8;
    M2C_FIELD(cmd20, s32 *, 0) = 0x0400103F;
    M2C_FIELD(cmd20, s32 *, 4) = texWord;
    cmd21 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd21 + 8;
    M2C_FIELD(cmd21, s32 *, 0) = 0xB1000206;
    M2C_FIELD(cmd21, s32 *, 4) = 0x60204;
}

