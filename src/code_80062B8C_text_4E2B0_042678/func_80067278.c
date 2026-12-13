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

extern int renderState;
s32 buildCircleSegmentVerts();
s32 osVirtualToPhysical();
extern char D_20713E0[];
extern char D_80097450[];
extern char D_80097451[];
extern char D_80097452[];
extern char gfxCursor[];

/* Writes the RDP commands that draw an object's icon: sets the primitive colour from the object's colour index, selects the icon texture, and draws a 64x64 quad. */
void func_80067278(void *object, s32 iconIndex) {
    s32 dlStart;
    s32 physStart;
    s32 physEnd;
    void *texAddr;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;

    cmd0 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd0 + 8);
    (*(s32 *)((s8 *)cmd0 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)cmd0 + 4)) = (s32) ((*(D_80097450 + ((*(u8 *)((s8 *)object + 0x19)) * 3)) << 0x18) | (*(D_80097451 + ((*(u8 *)((s8 *)object + 0x19)) * 3)) << 0x10) | (*(D_80097452 + ((*(u8 *)((s8 *)object + 0x19)) * 3)) << 8) | 0xFF);
    cmd1 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd1 + 8);
    (*(s32 *)((s8 *)cmd1 + 0)) = 0xFD100000;
    texAddr = ((s32) (iconIndex << 0x18) >> 0x13) + D_20713E0;
    (*(s32 **)((s8 *)cmd1 + 4)) = texAddr;
    cmd2 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd2 + 8);
    (*(s32 *)((s8 *)cmd2 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)cmd2 + 4)) = 0;
    cmd3 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd3 + 8);
    (*(s32 *)((s8 *)cmd3 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)cmd3 + 4)) = 0x07000000;
    cmd4 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd4 + 8);
    (*(s32 *)((s8 *)cmd4 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)cmd4 + 4)) = 0;
    cmd5 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd5 + 8);
    (*(s32 *)((s8 *)cmd5 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)cmd5 + 4)) = 0x0703C000;
    cmd6 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd6 + 8);
    (*(s32 *)((s8 *)cmd6 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)cmd6 + 4)) = 0;
    dlStart = (*(s32 *)((s8 *)renderState + 0x1130C));
    (*(s32 *)((s8 *)renderState + 0x1130C)) = (s32) (dlStart + 0x40);
    physStart = osVirtualToPhysical(dlStart, texAddr, cmd0);
    physEnd = (physStart - osVirtualToPhysical(*(s32 *)((s8 *)gfxCursor + 0x1C))) + 0x01000000;
    buildCircleSegmentVerts(dlStart, object, 0x64, 0x8000, 0x40, 0x40);
    cmd7 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd7 + 8);
    (*(s32 *)((s8 *)cmd7 + 0)) = 0x0400103F;
    (*(s32 *)((s8 *)cmd7 + 4)) = physEnd;
    cmd8 = (*(s32 **)((s8 *)gfxCursor + 0));
    (*(s32 **)((s8 *)gfxCursor + 0)) = (void *) (cmd8 + 8);
    (*(s32 *)((s8 *)cmd8 + 0)) = 0xB1000206;
    (*(s32 *)((s8 *)cmd8 + 4)) = 0x60204;
}

