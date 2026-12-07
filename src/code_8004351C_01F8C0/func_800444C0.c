#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; s32 f8; } Rec12;
extern void *gRecordTable;
extern Rec12 *hudSlotTable;

/* Copies a 0x20-byte HUD slot header to another slot and returns the offset after it; a nonzero newOffset resets the destination offset first. */ s32 func_800444C0(s16 srcSlot, s16 dstSlot, s32 newOffset) {
    s32 dstOffset;
    s32 headerSize = 0x20;
    u16 *srcHeader = (u16 *)((char *)gRecordTable + hudSlotTable[srcSlot].f4);
    if (newOffset != 0) {
        dstOffset = newOffset;
        hudSlotTable[dstSlot].f4 = dstOffset;
    } else {
        dstOffset = hudSlotTable[dstSlot].f4;
    }
    copyHalfwordBuffer(srcHeader, (u16 *)((char *)gRecordTable + dstOffset), headerSize);
    return dstOffset + headerSize;
}

