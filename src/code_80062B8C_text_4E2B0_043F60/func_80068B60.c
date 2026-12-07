#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char nodePool[];
extern char D_800BDA14[];
extern u8 nodePoolLast[];
extern s32 *freeNodeList;
extern s32 activeNodeList;

/* Chains the 20 nodes in nodePool into a singly linked free list, terminates it, and clears activeNodeList. */ void func_80068B60(void) {
    s32 *lastNode;
    s32 unusedV0;
    s32 i;
    s32 unusedVar;
    s32 nodeOffset;

    i = 0;
do {
        nodeOffset = ((i * 4) + i) * 4;
        *(s32 *)(nodePool + nodeOffset) = nodeOffset + D_800BDA14;
        i += 1;
    } while (i < 0x13);
    lastNode = nodePoolLast;
    (*lastNode) = 0;
    freeNodeList = nodePoolLast - 0x17C;
    activeNodeList = 0;
}

