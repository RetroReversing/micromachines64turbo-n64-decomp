#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 *freeObjectNodeList;
extern s32 activeObjectList;
extern s32 objectUpdateCount;
extern s32 freeObjectNodeCount;
extern char gObjectNodePool[];
extern char D_801DF460[];
extern char D_801DF490[];

/* Links the 30 pooled object nodes into the free list, then clears the active list and resets the stage counter */ void func_800CE950(void) {
    s32 nodeOffset;
    s32 lastNodeOffset;
    s32 nodeIndex;
    s32 scaledIndex;
    s32 lastScaledIndex;

    nodeIndex = 0;
    do {
        scaledIndex = (nodeIndex << 3) - nodeIndex;
        nodeOffset = scaledIndex << 3;
        *(s32 *)(D_801DF460 + nodeOffset) = (s32)(D_801DF490 + nodeOffset);
        nodeIndex++;
    } while (nodeIndex < 0x1D);
    lastScaledIndex = (nodeIndex << 3) - nodeIndex;
    lastNodeOffset = lastScaledIndex << 3;
    *(s32 *)(D_801DF460 + lastNodeOffset) = 0;
    freeObjectNodeList = (s32 *)gObjectNodePool;
    activeObjectList = 0;
    freeObjectNodeCount = 0x1E;
    objectUpdateCount = 0;
}

