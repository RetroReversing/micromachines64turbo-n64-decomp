#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s16 minChildField2(void *, s16);
extern s16 minChildField4(void *, s16);
extern s16 maxChildField2(void *, s16);
extern s16 maxChildField4(void *, s16);

/* Walks the four track boundary edges in ring order, copying each edge's start into the bounds box and widening the box by the edge's extreme; recurses into the next unvisited edge. */ void func_80049F40(void *ringData, void *bounds, s16 edge) {
    u8 *edgeRecords = (u8 *)ringData + 0xC;
    s16 extent;
    edgeRecords[edge * 0x18] = 1;
    if (*(u16 *)(edgeRecords + edge * 0x18 + 0x16) == 0 &&
        *(u8 *)(edgeRecords + ((edge + 1) & 3) * 0x18 + 1) != 0) {
        if (!(edge & 1)) {
            *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)ringData + 0);
            *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)ringData + 4);
        } else {
            *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)ringData + 2);
            *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)ringData + 6);
        }
        if (*(u8 *)(edgeRecords + ((edge + 1) & 3) * 0x18) == 0) {
            func_80049F40(ringData, bounds, (edge + 1) & 3);
        }
    } else {
        switch (edge) {
        case 0:
            *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)ringData + 0);
            *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)ringData + 2);
            extent = minChildField2(ringData, edge);
            if (extent > (s16)*(u16 *)((u8 *)bounds + 4)) {
                *(u16 *)((u8 *)bounds + 4) = extent;
            }
            break;
        case 1:
            *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)ringData + 4);
            *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)ringData + 2);
            extent = minChildField4(ringData, edge);
            if (extent > (s16)*(u16 *)((u8 *)bounds + 6)) {
                *(u16 *)((u8 *)bounds + 6) = extent;
            }
            break;
        case 2:
            *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)ringData + 4);
            *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)ringData + 6);
            extent = maxChildField2(ringData, edge);
            if (extent < (s16)*(u16 *)((u8 *)bounds + 0)) {
                *(u16 *)((u8 *)bounds + 0) = extent;
            }
            break;
        case 3:
            *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)ringData + 0);
            *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)ringData + 6);
            extent = maxChildField4(ringData, edge);
            if (extent < (s16)*(u16 *)((u8 *)bounds + 2)) {
                *(u16 *)((u8 *)bounds + 2) = extent;
            }
            break;
        }
    }
}

