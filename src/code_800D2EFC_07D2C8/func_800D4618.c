#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern s16 gHuffParent[];
extern u16 gHuffWeight[];
extern s16 huffLeftChild[];
extern s16 huffRightChild[];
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
            if (huffLeftChild[grandparent] == node) {
                childLink = &huffRightChild[grandparent];
            } else {
                childLink = &huffLeftChild[gHuffParent[node]];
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

