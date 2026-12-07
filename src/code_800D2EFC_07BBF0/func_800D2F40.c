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

M2C_UNK releaseSlotFade(s16);                         /* extern */
M2C_UNK freeEffectSlot(s32);                         /* extern */
M2C_UNK setSpriteAngle(s32, s32);                    /* extern */
M2C_UNK freeObjectNode(void *);                      /* extern */
extern f32 sideMarkerTable[];

/* Advances a side marker's animation frame and lifetime, and frees its slots and node when the lifetime runs out. */ void func_800D2F40(void *marker) {
    u16 frame;
    u16 lifetime;

    setSpriteAngle(M2C_FIELD(marker, s32 *, 0x14), (((s32) (M2C_FIELD(marker, u16 *, 0xE) << 0x10) >> 0x12) + 0x40) & 0xFFFF);
    setSpriteAngle(M2C_FIELD(marker, s32 *, 0x18), (((s32) (M2C_FIELD(marker, u16 *, 0xE) << 0x10) >> 0x12) + 0x40) & 0xFFFF);
    frame = M2C_FIELD(marker, u16 *, 0xE) + 1;
    M2C_FIELD(marker, u16 *, 0xE) = frame;
    if ((s16) frame >= 0x10) {
        M2C_FIELD(marker, u16 *, 0xE) = 0U;
    }
    lifetime = M2C_FIELD(marker, u16 *, 0xC) - 1;
    M2C_FIELD(marker, u16 *, 0xC) = lifetime;
    if ((lifetime << 0x10) == 0) {
        freeEffectSlot(M2C_FIELD(marker, s32 *, 0x14));
        freeEffectSlot(M2C_FIELD(marker, s32 *, 0x18));
        releaseSlotFade(M2C_FIELD(marker, s16 *, 0x1C));
        freeObjectNode(marker);
        sideMarkerTable[M2C_FIELD(marker, s16 *, 0x10)] = 0;
    }
}

