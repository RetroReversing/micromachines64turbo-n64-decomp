#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s32 D_800AD188;
extern s32 D_800AD18C;
extern void *gfxCursor;

/* Appends RDP setup commands (pipe sync, other modes, combine, primitive colour) and a fill rectangle to the display list. */ void func_8002E9AC(void)
{
    void **__base_D_800AD1E4;
    void *gfx0;
    void *gfx1;
    void *gfx2;
    void *gfx3;
    void *gfx4;
    void *gfx5;
    void *gfxFill;
    s32 rectX;

    __base_D_800AD1E4 = &gfxCursor;
    gfx0 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx0 + 8;
    M2C_FIELD(gfx0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(gfx0, s32 *, 4) = 0;
    gfx1 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx1 + 8;
    M2C_FIELD(gfx1, s32 *, 0) = 0xB900031D;
    M2C_FIELD(gfx1, s32 *, 4) = 0x5049D8;
    gfx2 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx2 + 8;
    M2C_FIELD(gfx2, s32 *, 0) = 0xBB000000;
    M2C_FIELD(gfx2, s32 *, 4) = 0x80008000;
    gfx3 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx3 + 8;
    M2C_FIELD(gfx3, s32 *, 0) = 0xBA001301;
    M2C_FIELD(gfx3, s32 *, 4) = 0;
    gfx4 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx4 + 8;
    M2C_FIELD(gfx4, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(gfx4, s32 *, 4) = 0xFFFDF6FB;
    gfx5 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfx5 + 8;
    M2C_FIELD(gfx5, s32 *, 0) = 0xFA000000;
    M2C_FIELD(gfx5, s32 *, 4) = 0xB4;
    gfxFill = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = gfxFill + 8;
    rectX = D_800AD188;
    M2C_FIELD(gfxFill, s32 *, 0) = (((rectX + D_800AD18C) & 0x3FF) * 4) | 0xF6500000;
    M2C_FIELD(gfxFill, s32 *, 4) = (rectX & 0x3FF) * 4;
}

