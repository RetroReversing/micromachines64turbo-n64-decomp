#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s8 addPolyDrawEntry();
s16 allocPolySlot();
s32 isPolyPoolNearlyFull();
extern char polyVertRows[];

/* Writes one poly vertex row for a slot: uses the given slot, or allocates one when slotIndex is -1. Sets its position (z pulled back by 0x1E), white opaque colour and draw flags, and sets the extra flag byte when isPolyPoolNearlyFull allows it. Returns the slot index. */
s32 func_800DCF1C(s32 x, s32 y, s32 z, s16 slotIndex) {
    s16 slot;
    void *vertex;

    slot = slotIndex;
    if ((slotIndex != -1) || (slot = allocPolySlot(1, 3), (slot != slotIndex))) {
        vertex = (void *)(s32)slot;
        vertex = ((s32)vertex * 0x24) + polyVertRows;
        M2C_FIELD(vertex, s16 *, 0) = x;
        M2C_FIELD(vertex, s16 *, 2) = y;
        M2C_FIELD(vertex, s16 *, 4) = (s16) (z - 0x1E);
        M2C_FIELD(vertex, u8 *, 6) = 0xFF;
        M2C_FIELD(vertex, u8 *, 7) = 0xFF;
        M2C_FIELD(vertex, u8 *, 8) = 0xFF;
        M2C_FIELD(vertex, u8 *, 9) = 0xFF;
        M2C_FIELD(vertex, s16 *, 0xC) = 0xA0;
        M2C_FIELD(vertex, s8 *, 0x10) = 0;
        M2C_FIELD(vertex, s8 *, 0x12) = 0;
        M2C_FIELD(vertex, s8 *, 0x13) = 1;
        if (!(isPolyPoolNearlyFull() & 0xFF)) {
            M2C_FIELD(vertex, s8 *, 0x11) = addPolyDrawEntry(vertex, 1, 6, 0, 0x1E, 1, 2, 4, 0x2D);
        }
    }
    return (s32) (slot << 0x10) >> 0x10;
}
