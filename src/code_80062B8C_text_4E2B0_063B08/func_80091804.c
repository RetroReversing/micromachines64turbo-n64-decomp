#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct Blk {
    struct Blk *prev;
    struct Blk *next;
    s32 f8;
    u32 start;
    s32 f10;
} Blk;

typedef struct DmaRec {
    u8 pad0[2];
    u8 f2;
    u8 pad3[1];
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaRec;

extern s32 D_800CCF8C;
extern Blk *audioTimerList;
extern Blk *audioTimerFreeList;
extern s32 D_800CD1FC;
extern s32 D_800CD204;
extern s32 audioPendingMsgs;
extern s32 audioMsgQueue;
extern s32 D_800CD228;
extern s32 D_800CD22C;
s32 osEPiStartDma(s32, void *, s32);

/* Returns the cached block holding a ROM range, reusing an overlapping block from the LRU list or taking a free one and starting a DMA into it. */ Blk *func_80091804(u32 romAddr, s32 romSize) {
    Blk *cur;
    Blk *blk;
    Blk *prevBlk;
    u32 romEnd;
    s32 piHandle;
    DmaRec *dmaReq;

    if ((romAddr & 0xFF000000) == 0xFF000000) {
        piHandle = D_800CD22C;
        romAddr &= 0xFFFFFF;
        romAddr += 0x140000;
    } else {
        if (D_800CCF8C & 1) {
            return NULL;
        }
        piHandle = D_800CD228;
    }
    romEnd = romAddr + romSize;
    prevBlk = NULL;
    cur = audioTimerList;
    while (cur != NULL) {
        if (romAddr < cur->start) {
            break;
        }
        if ((u32)(cur->start + D_800CD204) >= romEnd) {
            return cur;
        }
        prevBlk = cur;
        cur = cur->next;
    }
    blk = audioTimerFreeList;
    if (blk == NULL) {
        return audioTimerList;
    }
    audioTimerFreeList = blk->next;
    if (prevBlk != NULL) {
        blk->next = prevBlk->next;
        if (blk->next != NULL) {
            blk->next->prev = blk;
        }
        blk->prev = prevBlk;
        prevBlk->next = blk;
    } else {
        blk->next = audioTimerList;
        blk->prev = NULL;
        if (audioTimerList != NULL) {
            audioTimerList->prev = blk;
        }
        audioTimerList = blk;
    }
    blk->start = romAddr & ~1;
    blk->f8 = 2;
    dmaReq = (DmaRec *)((u8 *)D_800CD1FC + (audioPendingMsgs++ * 0x18));
    dmaReq->f2 = 0;
    dmaReq->f4 = (s32)&audioMsgQueue;
    dmaReq->f8 = blk->f10;
    dmaReq->fC = blk->start;
    dmaReq->f10 = D_800CD204;
    osEPiStartDma(piHandle, dmaReq, 0);
    return blk;
}

