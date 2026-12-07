#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s16 minChildField2(void *, s16);
s16 minChildField4(void *, s16);
s16 maxChildField2(void *, s16);
s16 maxChildField4(void *, s16);

/* Marks child `childIndex` as visited, then grows the output bounds from its previous sibling's bounds, recursing when that sibling is still unfinished. */
void func_8004A158(void *node, void *bounds, s32 childIndex) {
    s16 direction;
    s32 prevIndex;
    s16 siblingIndex;
    s32 index;
    u8 *children;
    s16 edge;

    direction = childIndex;
    children = (u8 *)node + 0xC;
    index = (s16)childIndex;
    do { children[index * 24] = 1; } while (0);
    prevIndex = childIndex - 1;
    siblingIndex = prevIndex & 3;
    if (*(u16 *)((u8 *)children + siblingIndex * 24 + 0x16) == 0) {
        if (*(u8 *)((u8 *)children + siblingIndex * 24 + 1) != 0) {
            if (!(prevIndex & 1)) {
                *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)node + 0);
                *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)node + 4);
            } else {
                *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)node + 2);
                *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)node + 6);
            }
            if (*(u8 *)(children + siblingIndex * 24) == 0) {
                func_8004A158(node, bounds, siblingIndex);
            }
            return;
        }
    }
    switch (direction) {
    case 0:
        *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)node + 0);
        *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)node + 2);
        edge = minChildField4(node, siblingIndex);
        if (edge > (s16)*(u16 *)((u8 *)bounds + 6)) {
            *(u16 *)((u8 *)bounds + 6) = edge;
        }
        break;
    case 1:
        *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)node + 4);
        *(u16 *)((u8 *)bounds + 2) = *(u16 *)((u8 *)node + 2);
        edge = maxChildField2(node, siblingIndex);
        if (edge < (s16)*(u16 *)((u8 *)bounds + 0)) {
            *(u16 *)((u8 *)bounds + 0) = edge;
        }
        break;
    case 2:
        *(u16 *)((u8 *)bounds + 4) = *(u16 *)((u8 *)node + 4);
        *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)node + 6);
        edge = maxChildField4(node, siblingIndex);
        if (edge < (s16)*(u16 *)((u8 *)bounds + 2)) {
            *(u16 *)((u8 *)bounds + 2) = edge;
        }
        break;
    case 3:
        *(u16 *)((u8 *)bounds + 0) = *(u16 *)((u8 *)node + 0);
        *(u16 *)((u8 *)bounds + 6) = *(u16 *)((u8 *)node + 6);
        edge = minChildField2(node, siblingIndex);
        if (edge > (s16)*(u16 *)((u8 *)bounds + 4)) {
            *(u16 *)((u8 *)bounds + 4) = edge;
        }
        break;
    }
}

