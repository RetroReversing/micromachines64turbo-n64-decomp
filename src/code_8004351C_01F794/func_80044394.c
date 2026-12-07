#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; u16 f8; u16 fA; } Rec12B;
extern s32 sHudBufferBase;
extern Rec12B *hudSlotTable;
void copyHalfwordBuffer(u16 *, u16 *, u32);

/* Copies a HUD slot's image from srcSlot into the HUD buffer as dstSlot, using dstOffset if nonzero, and returns the offset just past it. */ s32 func_80044394(s16 srcSlot, s16 dstSlot, s32 dstOffset) {
    s32 size;
    s32 offset;
    s32 srcPtr;

    size = ((s32)hudSlotTable[srcSlot].fA * hudSlotTable[srcSlot].f8) / 2;
    srcPtr = sHudBufferBase + hudSlotTable[srcSlot].f0;
    if (dstOffset != 0) {
        offset = dstOffset;
        hudSlotTable[dstSlot].f0 = offset;
    } else {
        offset = hudSlotTable[dstSlot].f0;
    }
    hudSlotTable[dstSlot].f8 = hudSlotTable[srcSlot].f8;
    hudSlotTable[dstSlot].fA = hudSlotTable[srcSlot].fA;
    copyHalfwordBuffer((u16 *)srcPtr, (u16 *)(offset + sHudBufferBase), size);
    return offset + size;
}

