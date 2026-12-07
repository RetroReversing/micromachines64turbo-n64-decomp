#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct Elem {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} Elem;

s32 osCreateMesgQueue(s32 *, s32, s32);
s32 osCartRomInit();
s32 osDriveRomInit();
s32 audioHeapAlloc(s32);
s32 memsetBytes(s32, s32, s32);
extern s32 audioTimerList;
extern s32 audioTimerFreeList;
extern s32 D_800CD1F8;
extern s32 D_800CD1FC;
extern s32 D_800CD200;
extern s32 D_800CD204;
extern s32 audioPendingMsgs;
extern s32 audioMsgQueue;
extern s32 D_800CD228;
extern s32 D_800CD22C;
extern s32 getRomAddressResolver;

/* Sets up the ROM transfer queue: a pool of nodeCount list entries, each with a nodeBufSize buffer, plus a message queue; returns the queue handle. */ s32 *func_800912A0(s32 nodeCount, s32 nodeBufSize) {
    s32 nodeIndex;

    D_800CD228 = osCartRomInit();
    D_800CD22C = osDriveRomInit();
    D_800CD1FC = audioHeapAlloc(nodeCount * 0x30);
    D_800CD200 = audioHeapAlloc(nodeCount * 8);
    D_800CD1F8 = audioHeapAlloc(nodeCount * 0x14);
    memsetBytes(D_800CD1F8, 0, nodeCount * 0x14);
    nodeIndex = 0;
    while (nodeIndex < nodeCount - 1) {
        ((Elem *)(D_800CD1F8 + nodeIndex * 0x14))->f4 = D_800CD1F8 + nodeIndex * 0x14 + 0x14;
        ((Elem *)(D_800CD1F8 + nodeIndex * 0x14 + 0x14))->f0 = D_800CD1F8 + nodeIndex * 0x14;
        ((Elem *)(D_800CD1F8 + nodeIndex * 0x14))->f10 = audioHeapAlloc(nodeBufSize);
        ((Elem *)(D_800CD1F8 + nodeIndex * 0x14))->fC = -1;
        nodeIndex++;
    }
    ((Elem *)(D_800CD1F8 + nodeIndex * 0x14))->f10 = audioHeapAlloc(nodeBufSize);
    ((Elem *)(D_800CD1F8 + nodeIndex * 0x14))->fC = -1;
    D_800CD204 = nodeBufSize;
    audioPendingMsgs = 0;
    audioTimerList = 0;
    audioTimerFreeList = D_800CD1F8;
    osCreateMesgQueue(&audioMsgQueue, D_800CD200, nodeCount * 2);
    return &getRomAddressResolver;
}

