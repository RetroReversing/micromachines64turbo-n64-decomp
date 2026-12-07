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

s32 drawRotatedSpriteQuad();
extern char D_205DD40[];
extern char D_205FD40[];
extern void *gfxCursor;

/* Appends RDP commands that load texture texIndex and its palette setup to the display list, then queues a rotated sprite quad centered at center. */ void func_800DAA24(s32 center, s32 texIndex) {
    void **gfxCursorPtr;
    void *cmdLoadSync2;
    void *cmdPipeSync2;
    void *cmdSetTimg;
    void *cmdSetTile3;
    void *cmdLoadTlut;
    void *cmdSetTile;
    void *cmdLoadSync;
    void *cmdLoadBlock;
    void *cmdPipeSync;
    void *cmdSetTile2;
    void *cmdSetTileSize;
    void *cmdSetTimgFallback;
    void *cmdTileSync;

    gfxCursorPtr = &gfxCursor;
    cmdSetTimg = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTimg + 8;
    M2C_FIELD(cmdSetTimg, s32 *, 0) = 0xFD500000;
    M2C_FIELD(cmdSetTimg, s32 **, 4) = (void *) (((texIndex & 0xFF) << 0xA) + D_205DD40);
    cmdSetTile = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTile + 8;
    M2C_FIELD(cmdSetTile, s32 *, 0) = 0xF5500000;
    M2C_FIELD(cmdSetTile, s32 *, 4) = 0x07080200;
    cmdLoadSync = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdLoadSync + 8;
    M2C_FIELD(cmdLoadSync, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmdLoadSync, s32 *, 4) = 0;
    cmdLoadBlock = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdLoadBlock + 8;
    M2C_FIELD(cmdLoadBlock, s32 *, 0) = 0xF3000000;
    M2C_FIELD(cmdLoadBlock, s32 *, 4) = 0x071FF200;
    cmdPipeSync = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdPipeSync + 8;
    M2C_FIELD(cmdPipeSync, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdPipeSync, s32 *, 4) = 0;
    cmdSetTile2 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTile2 + 8;
    M2C_FIELD(cmdSetTile2, s32 *, 0) = 0xF5480800;
    M2C_FIELD(cmdSetTile2, s32 *, 4) = 0x80200;
    cmdSetTileSize = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTileSize + 8;
    M2C_FIELD(cmdSetTileSize, s32 *, 0) = 0xF2000000;
    M2C_FIELD(cmdSetTileSize, s32 *, 4) = 0x7C07C;
    cmdSetTimgFallback = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTimgFallback + 8;
    M2C_FIELD(cmdSetTimgFallback, s32 *, 0) = 0xFD100000;
    M2C_FIELD(cmdSetTimgFallback, s32 **, 4) = D_205FD40;
    cmdTileSync = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdTileSync + 8;
    M2C_FIELD(cmdTileSync, s32 *, 0) = 0xE8000000;
    M2C_FIELD(cmdTileSync, s32 *, 4) = 0;
    cmdSetTile3 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdSetTile3 + 8;
    M2C_FIELD(cmdSetTile3, s32 *, 0) = 0xF5000100;
    M2C_FIELD(cmdSetTile3, s32 *, 4) = 0x07000000;
    cmdLoadSync2 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdLoadSync2 + 8;
    M2C_FIELD(cmdLoadSync2, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmdLoadSync2, s32 *, 4) = 0;
    cmdLoadTlut = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdLoadTlut + 8;
    M2C_FIELD(cmdLoadTlut, s32 *, 0) = 0xF0000000;
    M2C_FIELD(cmdLoadTlut, s32 *, 4) = 0x073FC000;
    cmdPipeSync2 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmdPipeSync2 + 8;
    M2C_FIELD(cmdPipeSync2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdPipeSync2, s32 *, 4) = 0;
    drawRotatedSpriteQuad(center, 0x50, 0x20, 0x20);
}

