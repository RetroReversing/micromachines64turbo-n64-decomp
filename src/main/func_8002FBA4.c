#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK drainPendingSlots(s32);                         /* extern */
M2C_UNK releaseSlotFade(s32);                         /* extern */
extern s16 D_800936DA;
extern s16 segmentBTableIndex;
extern s16 segmentDTableIndex;

/* Resets the slot system: releases the fade on each of the 24 slots, drains pending slots, and clears the segment table indices. */ void func_8002FBA4(void) {
    s32 slotArg;
    s32 slot;

    do { slot = 0; } while (0);
    slotArg = slot << 0x10;
    do {
        releaseSlotFade(slotArg >> 0x10);
        slot += 1;
        slotArg = slot << 0x10;
    } while (slot < 0x18);
    drainPendingSlots(slotArg);
    D_800936DA = -0x63;
    segmentBTableIndex = -1;
    segmentDTableIndex = -1;
}

