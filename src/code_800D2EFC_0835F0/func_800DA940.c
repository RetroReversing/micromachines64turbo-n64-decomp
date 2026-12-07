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
extern char spritePaletteTable[];
extern void *gfxCursor;

/* Appends RDP commands to the display list that load a 16-entry palette (32 bytes per entry) into TMEM, then draws the sprite quad. */ void func_800DA940(s32 spriteId, s32 paletteIndex) {
    void **cursor;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;

    cursor = &gfxCursor;
    cmd1 = (*cursor);
    (*cursor) = cmd1 + 8;
    M2C_FIELD(cmd1, s32 *, 0) = 0xFD100000;
    M2C_FIELD(cmd1, s32 **, 4) = (void *) (((paletteIndex & 0xFF) << 5) + spritePaletteTable);
    cmd2 = (*cursor);
    (*cursor) = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xE8000000;
    M2C_FIELD(cmd2, s32 *, 4) = 0;
    cmd3 = (*cursor);
    (*cursor) = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xF5000100;
    M2C_FIELD(cmd3, s32 *, 4) = 0x07000000;
    cmd4 = (*cursor);
    (*cursor) = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmd4, s32 *, 4) = 0;
    cmd5 = (*cursor);
    (*cursor) = cmd5 + 8;
    M2C_FIELD(cmd5, s32 *, 0) = 0xF0000000;
    M2C_FIELD(cmd5, s32 *, 4) = 0x0703C000;
    cmd6 = (*cursor);
    (*cursor) = cmd6 + 8;
    M2C_FIELD(cmd6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd6, s32 *, 4) = 0;
    drawRotatedSpriteQuad(spriteId, 0x17, 0x10, 0x10);
}

