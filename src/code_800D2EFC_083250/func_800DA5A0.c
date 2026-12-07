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

s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
extern u8 D_2062040[];
extern s32 D_2062240;
extern s32 gfxCursor;
extern void *renderState;
extern s32 D_80100428;

/* Draws one textured object: loads its two images and tile setup into the display list, builds its transform matrix from position, rotation and scale, pushes it, calls the object's display list and pops the matrix. */ void func_800DA5A0(void *object) {
short __repair_constant = 0x100;

    s32 pos[3];
    s16 rot[3];
    s16 scale[3];
    s32 mtxBuf;
    s32 mtxPhys;
    void *gfxCmd14;
    void *gfxCmd11;
    void *gfxCmd13;
    void *gfxCmd1;
    void *gfxCmd10;
    void *gfxCmd12;
    void *gfxCmd15;
    void *gfxCmd16;
    void *gfxCmd2;
    void *gfxCmd3;
    void *gfxCmd4;
    void *gfxCmd5;
    void *gfxCmd6;
    void *gfxCmd7;
    void *gfxCmd8;
    void *gfxCmd9;

    gfxCmd1 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd1 + 8);
    (*(s32 *)((s8 *)gfxCmd1 + 0)) = 0xFD500000;
    (*(s32 **)((s8 *)gfxCmd1 + 4)) = D_2062040;
    gfxCmd2 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd2 + 8);
    (*(s32 *)((s8 *)gfxCmd2 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)gfxCmd2 + 4)) = 0x07080200;
    gfxCmd3 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd3 + 8);
    (*(s32 *)((s8 *)gfxCmd3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)gfxCmd3 + 4)) = 0;
    gfxCmd4 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd4 + 8);
    (*(s32 *)((s8 *)gfxCmd4 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)gfxCmd4 + 4)) = 0x070FF400;
    gfxCmd5 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd5 + 8);
    (*(s32 *)((s8 *)gfxCmd5 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)gfxCmd5 + 4)) = 0;
    gfxCmd6 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd6 + 8);
    (*(s32 *)((s8 *)gfxCmd6 + 0)) = 0xF5400400;
    (*(s32 *)((s8 *)gfxCmd6 + 4)) = 0x80200;
    gfxCmd7 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd7 + 8);
    (*(s32 *)((s8 *)gfxCmd7 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)gfxCmd7 + 4)) = 0x7C07C;
    gfxCmd8 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd8 + 8);
    (*(s32 *)((s8 *)gfxCmd8 + 0)) = 0xFD100000;
    (*(s32 **)((s8 *)gfxCmd8 + 4)) = &D_2062240;
    gfxCmd9 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd9 + 8);
    (*(s32 *)((s8 *)gfxCmd9 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)gfxCmd9 + 4)) = 0;
    gfxCmd10 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd10 + 8);
    (*(s32 *)((s8 *)gfxCmd10 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)gfxCmd10 + 4)) = 0x07000000;
    gfxCmd11 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd11 + 8);
    (*(s32 *)((s8 *)gfxCmd11 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)gfxCmd11 + 4)) = 0;
    gfxCmd12 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd12 + 8);
    (*(s32 *)((s8 *)gfxCmd12 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)gfxCmd12 + 4)) = 0x0703C000;
    gfxCmd13 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd13 + 8);
    (*(s32 *)((s8 *)gfxCmd13 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)gfxCmd13 + 4)) = 0;
    mtxBuf = (*(s32 *)((s8 *)renderState + 0x11308));
    (*(s32 *)((s8 *)renderState + 0x11308)) = (s32) (mtxBuf + 0x40);
    rot[0] = 0;
    rot[1] = 0;
    rot[2] = (*(u16 *)((s8 *)object + 0x50));
    pos[0] = (*(s32 *)((s8 *)object + 0x10)) << 0x10;
    pos[1] = (*(volatile s32 *)((s8 *)object + 0x14)) << 0x10;
    pos[2] = (*(volatile s32 *)((s8 *)object + 0x18)) << 0x10;
    scale[2] = 0x100;
    scale[1] = 0x100;
    scale[0] = 0x100;
    buildTransformMatrix(pos, rot, scale, mtxBuf);
    gfxCmd14 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd14 + 8);
    (*(s32 *)((s8 *)gfxCmd14 + 0)) = 0x01040040;
    mtxPhys = osVirtualToPhysical(mtxBuf);
    (*(s32 *)((s8 *)gfxCmd14 + 4)) = (s32) ((mtxPhys - osVirtualToPhysical((*(s32 *)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    gfxCmd15 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd15 + 8);
    (*(s32 *)((s8 *)gfxCmd15 + 0)) = 0x06000000;
    (*(s32 **)((s8 *)gfxCmd15 + 4)) = &D_80100428;
    gfxCmd16 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (gfxCmd16 + 8);
    (*(s32 *)((s8 *)gfxCmd16 + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)gfxCmd16 + 4)) = 0;
}

