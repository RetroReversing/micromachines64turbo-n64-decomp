#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern s16 gHuffParent[];
extern u16 gHuffWeight[];
extern s16 gHuffChild0[];
extern s16 gHuffChild1[];
extern s16 gHuffUpdateCount;

/* Adds a symbol's weight into each ancestor up to the root, then halves all weights when the update count hits 2000. */ void func_800D4618(s32 node, s32 otherNode) {
    s32 grandparent;
    s16 *childLink;
    s32 sibling = otherNode;
    s32 symbol;

    do {
        gHuffWeight[gHuffParent[node]] = gHuffWeight[node] + gHuffWeight[sibling];
        do { node = gHuffParent[node]; } while (0);
        if (node != 1) {
            grandparent = gHuffParent[node];
            if (gHuffChild0[grandparent] == node) {
                childLink = &gHuffChild1[grandparent];
            } else {
                childLink = &gHuffChild0[gHuffParent[node]];
            }
            sibling = *childLink;
        }
    } while (node != 1);
    if (gHuffUpdateCount == 0x7D0) {
        for (symbol = 1; symbol < 0x4EA; symbol++) {
            gHuffWeight[symbol] = (s16)gHuffWeight[symbol] >> 1;
        }
    }
}

