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

s32 initHudPanel();

/* Sets up a HUD panel with its origin at the given center point, so the panel's top-left lands at centerX - width/2 and centerY - height/2 - 1. */ void func_802248D4_code_80222D60(void *panel, s32 image, s8 spriteId, s8 layer, u8 kind, u8 variant, s32 centerX, s32 centerY, s32 width, s32 height) {
    M2C_FIELD(panel, s16 *, 0) = (s16) centerX;
    M2C_FIELD(panel, s16 *, 2) = (s16) centerY;
    M2C_FIELD(panel, s16 *, 4) = 0;
    M2C_FIELD(panel, s16 *, 6) = 0;
    M2C_FIELD(panel, s16 *, 0x34) = (s16) width;
    M2C_FIELD(panel, s8 *, 0x37) = spriteId;
    M2C_FIELD(panel, s8 *, 0x36) = 0;
    M2C_FIELD(panel, s8 *, 0x10) = layer;
    M2C_FIELD(panel, u8 *, 0x11) = kind;
    M2C_FIELD(panel, u8 *, 0x12) = variant;
    M2C_FIELD(panel, s8 *, 0x13) = 0;
    M2C_FIELD(panel, u8 *, 0xA) = 0xFF;
    initHudPanel(panel + 0x14, spriteId & 0xFF, 1, 1, (s32) (s16) (centerX - ((s32) ((s16) width + ((u32) (width << 0x10) >> 0x1F)) >> 1)), (s32) (s16) ((centerY - ((s32) ((s16) height + ((u32) (height << 0x10) >> 0x1F)) >> 1)) - 1), (s32) (s16) width, (s32) (s16) height);
}

