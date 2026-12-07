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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Fills a 0x40-byte sprite quad that lies in the XZ plane: four 0x10-byte corner vertices at offsets 0x00, 0x10, 0x20 and 0x30. Each corner offsets the rect's x and z (at +0 and +4) by halfSize, keeps y (+2) as it is, and copies the four colour bytes. The size term is shift << 6. */
void func_800DC5F0(void *rect, void *color, s32 halfSize, s32 shift, void *vtx) {
    s16 scaledSize;

    M2C_FIELD(vtx, s16 *, 0) = (s16) (M2C_FIELD(rect, u16 *, 0) - halfSize);
    M2C_FIELD(vtx, u16 *, 2) = (u16) M2C_FIELD(rect, u16 *, 2);
    M2C_FIELD(vtx, s16 *, 4) = (s16) (M2C_FIELD(rect, u16 *, 4) - halfSize);
    M2C_FIELD(vtx, s16 *, 6) = 0;
    M2C_FIELD(vtx, s16 *, 8) = 0;
    M2C_FIELD(vtx, s16 *, 0xA) = 0;
    M2C_FIELD(vtx, u8 *, 0xC) = (u8) M2C_FIELD(color, u8 *, 0);
    M2C_FIELD(vtx, u8 *, 0xD) = (u8) M2C_FIELD(color, u8 *, 1);
    M2C_FIELD(vtx, u8 *, 0xE) = (u8) M2C_FIELD(color, u8 *, 2);
    M2C_FIELD(vtx, u8 *, 0xF) = (u8) M2C_FIELD(color, u8 *, 3);
    M2C_FIELD(vtx, s16 *, 0x10) = (s16) (halfSize + M2C_FIELD(rect, u16 *, 0));
    M2C_FIELD(vtx, u16 *, 0x12) = (u16) M2C_FIELD(rect, u16 *, 2);
    M2C_FIELD(vtx, s16 *, 0x14) = (s16) (M2C_FIELD(rect, u16 *, 4) - halfSize);
    M2C_FIELD(vtx, s16 *, 0x16) = 0;
    scaledSize = shift << 6;
    M2C_FIELD(vtx, s16 *, 0x18) = scaledSize;
    M2C_FIELD(vtx, s16 *, 0x1A) = 0;
    M2C_FIELD(vtx, u8 *, 0x1C) = (u8) M2C_FIELD(color, u8 *, 0);
    M2C_FIELD(vtx, u8 *, 0x1D) = (u8) M2C_FIELD(color, u8 *, 1);
    M2C_FIELD(vtx, u8 *, 0x1E) = (u8) M2C_FIELD(color, u8 *, 2);
    M2C_FIELD(vtx, u8 *, 0x1F) = (u8) M2C_FIELD(color, u8 *, 3);
    M2C_FIELD(vtx, s16 *, 0x20) = (s16) (halfSize + M2C_FIELD(rect, u16 *, 0));
    M2C_FIELD(vtx, u16 *, 0x22) = (u16) M2C_FIELD(rect, u16 *, 2);
    M2C_FIELD(vtx, s16 *, 0x24) = (s16) (halfSize + M2C_FIELD(rect, u16 *, 4));
    M2C_FIELD(vtx, s16 *, 0x26) = 0;
    M2C_FIELD(vtx, s16 *, 0x28) = scaledSize;
    M2C_FIELD(vtx, s16 *, 0x2A) = scaledSize;
    M2C_FIELD(vtx, u8 *, 0x2C) = (u8) M2C_FIELD(color, u8 *, 0);
    M2C_FIELD(vtx, u8 *, 0x2D) = (u8) M2C_FIELD(color, u8 *, 1);
    M2C_FIELD(vtx, u8 *, 0x2E) = (u8) M2C_FIELD(color, u8 *, 2);
    M2C_FIELD(vtx, u8 *, 0x2F) = (u8) M2C_FIELD(color, u8 *, 3);
    M2C_FIELD(vtx, s16 *, 0x30) = (s16) (M2C_FIELD(rect, u16 *, 0) - halfSize);
    M2C_FIELD(vtx, u16 *, 0x32) = (u16) M2C_FIELD(rect, u16 *, 2);
    M2C_FIELD(vtx, s16 *, 0x34) = (s16) (halfSize + M2C_FIELD(rect, u16 *, 4));
    M2C_FIELD(vtx, s16 *, 0x36) = 0;
    M2C_FIELD(vtx, s16 *, 0x38) = 0;
    M2C_FIELD(vtx, s16 *, 0x3A) = scaledSize;
    M2C_FIELD(vtx, u8 *, 0x3C) = (u8) M2C_FIELD(color, u8 *, 0);
    M2C_FIELD(vtx, u8 *, 0x3D) = (u8) M2C_FIELD(color, u8 *, 1);
    M2C_FIELD(vtx, u8 *, 0x3E) = (u8) M2C_FIELD(color, u8 *, 2);
    M2C_FIELD(vtx, u8 *, 0x3F) = (u8) M2C_FIELD(color, u8 *, 3);
}
