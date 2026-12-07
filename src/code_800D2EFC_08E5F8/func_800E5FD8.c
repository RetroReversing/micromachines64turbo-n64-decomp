#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 randomRoll32000(void);
extern s32 gSlotWeightTable[];
extern s32 gSlotWeightScale[];
s32 recordSlotHit(s32, u8);

typedef struct { u8 b[0x2C]; } Tbl;
typedef struct { u8 b[11]; } Tbl11;

/* Draws a weighted random slot from the table row for kind, records a hit on that slot in state, and returns the slot. */
u8 func_800E5FD8(s32 state, s32 kind) {
    Tbl weightTable;
    Tbl11 rowScale;
    u8 slot;
    s32 roll;
    s32 idx;
    u8 *rowPtr;

    weightTable = *(Tbl *)gSlotWeightTable;
    rowScale = *(Tbl11 *)gSlotWeightScale;
    roll = randomRoll32000();
    idx = roll / (s32)(0x8000 / (s32)rowScale.b[kind]);
    rowPtr = (u8 *)((kind << 2) + (s32)&weightTable);
    slot = *(rowPtr + idx);
    recordSlotHit(state, slot);
    return slot;
}
