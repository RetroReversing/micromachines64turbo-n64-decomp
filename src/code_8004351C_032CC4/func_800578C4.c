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

/* Stores a HUD element's offset, then sets its screen X/Y from its origin plus an anchor-dependent offset on each axis (0 = origin, 1 = half size, 2 = full size). */
void func_800578C4(void *hudElement, s16 offsetX, s16 offsetY) {
    s16 anchoredX;
    s16 anchoredY;
    u16 sizeX;
    u16 sizeY;
    u8 anchorModeX;
    u8 anchorModeY;

    M2C_FIELD(hudElement, s16 *, 0x12) = offsetX;
    M2C_FIELD(hudElement, s16 *, 0x14) = offsetY;
    anchoredX = M2C_FIELD(hudElement, u16 *, 0) + offsetX;
    anchoredY = M2C_FIELD(hudElement, u16 *, 2) + offsetY;
    anchorModeX = M2C_FIELD(hudElement, u8 *, 8);
    switch (anchorModeX) {
    case 0:
        M2C_FIELD(hudElement, s16 *, 0xE) = anchoredX;
        break;

    case 1:
    {
        u16 centerOffsetX;
        sizeX = M2C_FIELD(hudElement, u16 *, 4);
        {
            u32 w = (u32) (sizeX << 0x10);
            s32 h = (s32) w >> 16;
            h += w >> 31;
            centerOffsetX = (u16) (h >> 1);
        }
        M2C_FIELD(hudElement, s16 *, 0xE) = (s16) (anchoredX + centerOffsetX);
        break;
    }

    case 2:
    {
        u16 centerOffsetX;
        centerOffsetX = M2C_FIELD(hudElement, u16 *, 4);
        M2C_FIELD(hudElement, s16 *, 0xE) = (s16) (anchoredX + centerOffsetX);
        break;
    }

    }
    anchorModeY = M2C_FIELD(hudElement, u8 *, 9);
    switch (anchorModeY) {
    case 0:
        M2C_FIELD(hudElement, s16 *, 0x10) = anchoredY;
        return;

    case 1:
    {
        u16 centerOffsetY;
        sizeY = M2C_FIELD(hudElement, u16 *, 6);
        {
            u32 w = (u32) (sizeY << 0x10);
            s32 h = (s32) w >> 16;
            h += w >> 31;
            centerOffsetY = (u16) (h >> 1);
        }
        M2C_FIELD(hudElement, s16 *, 0x10) = (s16) (anchoredY + centerOffsetY);
        return;
    }

    case 2:
    {
        u16 centerOffsetY;
        centerOffsetY = M2C_FIELD(hudElement, u16 *, 6);
        M2C_FIELD(hudElement, s16 *, 0x10) = (s16) (anchoredY + centerOffsetY);
        return;
    }

    }
}

