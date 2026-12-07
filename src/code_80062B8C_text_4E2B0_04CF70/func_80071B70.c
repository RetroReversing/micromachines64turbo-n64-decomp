#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char eventPool[];
extern char D_800C40FC[];
extern u8 eventPoolLast[];
extern s32 *freeEventList;
extern s32 pendingEventList;

/* Chains the 20 nodes in eventPool into a singly linked free list, terminates it, and clears pendingEventList. */ void func_80071B70(void) {
    s32 *lastNode;
    s32 unusedV0;
    s32 i;
    s32 unusedVar;
    s32 nodeOffset;

    i = 0;
do {
        nodeOffset = ((i * 2) + i) * 4;
        *(s32 *)(eventPool + nodeOffset) = nodeOffset + D_800C40FC;
        i += 1;
    } while (i < 0x13);
    lastNode = eventPoolLast;
    (*lastNode) = 0;
    freeEventList = eventPoolLast - 0xEC;
    pendingEventList = 0;
}

