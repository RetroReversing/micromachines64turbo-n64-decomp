#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Fills four N64 Vtx entries as a white quad centred on the sprite position, with texture coordinates scaled by texScale. */ void func_800D9E04(void *sprite, s32 halfSize, s32 texScale, void *vtx) {
    s16 texCoord;

    M2C_FIELD(vtx, s16 *, 0) = (s16) (M2C_FIELD(sprite, u16 *, 2) - halfSize);
    M2C_FIELD(vtx, s16 *, 2) = (s16) (M2C_FIELD(sprite, u16 *, 6) - halfSize);
    M2C_FIELD(vtx, u16 *, 4) = (u16) M2C_FIELD(sprite, u16 *, 0xA);
    M2C_FIELD(vtx, s16 *, 6) = 0;
    M2C_FIELD(vtx, s16 *, 8) = 0;
    M2C_FIELD(vtx, s16 *, 0xA) = 0;
    M2C_FIELD(vtx, u8 *, 0xC) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0xD) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0xE) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0xF) = 0xFF;
    M2C_FIELD(vtx, s16 *, 0x10) = (s16) (halfSize + M2C_FIELD(sprite, u16 *, 2));
    M2C_FIELD(vtx, s16 *, 0x12) = (s16) (M2C_FIELD(sprite, u16 *, 6) - halfSize);
    M2C_FIELD(vtx, u16 *, 0x14) = (u16) M2C_FIELD(sprite, u16 *, 0xA);
    M2C_FIELD(vtx, s16 *, 0x16) = 0;
    texCoord = texScale << 6;
    M2C_FIELD(vtx, s16 *, 0x18) = texCoord;
    M2C_FIELD(vtx, s16 *, 0x1A) = 0;
    M2C_FIELD(vtx, u8 *, 0x1C) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x1D) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x1E) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x1F) = 0xFF;
    M2C_FIELD(vtx, s16 *, 0x20) = (s16) (halfSize + M2C_FIELD(sprite, u16 *, 2));
    M2C_FIELD(vtx, s16 *, 0x22) = (s16) (halfSize + M2C_FIELD(sprite, u16 *, 6));
    M2C_FIELD(vtx, u16 *, 0x24) = (u16) M2C_FIELD(sprite, u16 *, 0xA);
    M2C_FIELD(vtx, s16 *, 0x26) = 0;
    M2C_FIELD(vtx, s16 *, 0x28) = texCoord;
    M2C_FIELD(vtx, s16 *, 0x2A) = texCoord;
    M2C_FIELD(vtx, u8 *, 0x2C) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x2D) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x2E) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x2F) = 0xFF;
    M2C_FIELD(vtx, s16 *, 0x30) = (s16) (M2C_FIELD(sprite, u16 *, 2) - halfSize);
    M2C_FIELD(vtx, s16 *, 0x32) = (s16) (halfSize + M2C_FIELD(sprite, u16 *, 6));
    M2C_FIELD(vtx, u16 *, 0x34) = (u16) M2C_FIELD(sprite, u16 *, 0xA);
    M2C_FIELD(vtx, s16 *, 0x36) = 0;
    M2C_FIELD(vtx, s16 *, 0x38) = 0;
    M2C_FIELD(vtx, s16 *, 0x3A) = texCoord;
    M2C_FIELD(vtx, u8 *, 0x3C) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x3D) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x3E) = 0xFF;
    M2C_FIELD(vtx, u8 *, 0x3F) = 0xFF;
}

