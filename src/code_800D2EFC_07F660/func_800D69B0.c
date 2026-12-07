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

s32 releaseSlot();
extern char gMissileTrackTable[];

/* Snaps a missile onto its track point: copies the 16-byte track entry's position into the missile as fixed-point values, derives integer positions, stores the entry's value in the owner, and releases the owner's active slot. */ void func_800D69B0(void *missile) {
    u16 xRaw;
    u16 yRaw;
    u16 zRaw;
    u16 xFirst;
    void *track;
    s32 slot;

    (void)&xFirst;
    (void)&yRaw;
    (void)&zRaw;
    track = ((*(s16 *)((s8 *)missile + 0x6A)) * 0x10) + gMissileTrackTable;
    xRaw = (*(u16 *)((s8 *)track + 4));
    xFirst = xRaw;
    yRaw = (*(u16 *)((s8 *)track + 6));
    zRaw = (*(u16 *)((s8 *)track + 8));
    (*(s32 *)((s8 *)missile + 0)) = (xRaw << 16) >> 8;
    (*(s32 *)((s8 *)missile + 4)) = (s16) yRaw << 8;
    (*(s32 *)((s8 *)missile + 8)) = (s16) zRaw << 8;
    (*(s32 *)((s8 *)missile + 0x10)) = (*(s32 *)((s8 *)missile + 0)) / 256;
    (*(s32 *)((s8 *)missile + 0x14)) = (*(s32 *)((s8 *)missile + 4)) / 256;
    (*(s32 *)((s8 *)missile + 0x18)) = (*(s32 *)((s8 *)missile + 8)) / 256;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)missile + 0x58)) + 0x68)) = (*(s32 *)((s8 *)track + 0xC));
    slot = (*(s32 *)((s8 *)(*(s32 **)((s8 *)missile + 0x58)) + 0x14));
    if (slot >= 0) {
        releaseSlot(slot);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)missile + 0x58)) + 0x14)) = -1;
    }
}

