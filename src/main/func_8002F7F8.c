#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical(s32);
extern s32 D_80094254;
extern s32 dmaRamBase;
extern s32 D_80094264;
extern u8 D_80094280;
extern void *gfxCursor;

/* Appends five RSP G_MOVEWORD commands to the display list that set segment table entries to physical addresses. */ void func_8002F7F8(void) {
    void **__base_D_800AD1E4;
    void *gfx0;
    void *gfx1;
    void *gfx2;
    void *gfx3;
    void *gfx4;

    __base_D_800AD1E4 = &gfxCursor;
    gfx0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = gfx0 + 8;
    M2C_FIELD(gfx0, s32 *, 0) = 0xBC000006;
    M2C_FIELD(gfx0, s32 *, 4) = 0;

    gfx1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = gfx1 + 8;
    M2C_FIELD(gfx1, s32 *, 0) = 0xBC000406;
    M2C_FIELD(gfx1, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C));

    gfx2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = gfx2 + 8;
    M2C_FIELD(gfx2, s32 *, 0) = 0xBC000806;
    M2C_FIELD(gfx2, s32 *, 4) = osVirtualToPhysical(dmaRamBase);

    gfx3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = gfx3 + 8;
    M2C_FIELD(gfx3, s32 *, 0) = (s32) ((D_80094280 << 0xA) | 0xBC000006);
    M2C_FIELD(gfx3, s32 *, 4) = osVirtualToPhysical(D_80094254);

    gfx4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = gfx4 + 8;
    M2C_FIELD(gfx4, s32 *, 0) = 0xBC000C06;
    M2C_FIELD(gfx4, s32 *, 4) = osVirtualToPhysical(D_80094264);
}

