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
extern char D_2061FC0[];
extern void *gfxCursor;

/* Appends the RDP texture-state commands (SETTIMG, SETTILE, TILESIZE, pipe syncs) to the display list, then draws the sprite quad. */ void func_800DA83C(s32 arg0) {
    void **gfxCursorPtr;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;

    gfxCursorPtr = &gfxCursor;
    cmd0 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd0 + 8;
    M2C_FIELD(cmd0, s32 *, 0) = 0xFD900000;
    M2C_FIELD(cmd0, s32 **, 4) = D_2061FC0;
    cmd1 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd1 + 8;
    M2C_FIELD(cmd1, s32 *, 0) = 0xF5900000;
    M2C_FIELD(cmd1, s32 *, 4) = 0x07080200;
    cmd2 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmd2, s32 *, 4) = 0;
    cmd3 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xF3000000;
    M2C_FIELD(cmd3, s32 *, 4) = 0x0703F800;
    cmd4 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd4, s32 *, 4) = 0;
    cmd5 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd5 + 8;
    M2C_FIELD(cmd5, s32 *, 0) = 0xF5800200;
    M2C_FIELD(cmd5, s32 *, 4) = 0x80200;
    cmd6 = (*gfxCursorPtr);
    (*gfxCursorPtr) = cmd6 + 8;
    M2C_FIELD(cmd6, s32 *, 0) = 0xF2000000;
    M2C_FIELD(cmd6, s32 *, 4) = 0x3C03C;
    drawRotatedSpriteQuad(arg0, 0x1E, 0x10, 0x10);
}

