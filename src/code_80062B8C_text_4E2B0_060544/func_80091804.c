#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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
extern Blk *D_800CD1F0;
extern Blk *D_800CD1F4;
extern s32 D_800CD1FC;
extern s32 D_800CD204;
extern s32 D_800CD208;
extern s32 D_800CD210;
extern s32 D_800CD228;
extern s32 D_800CD22C;
s32 osEPiStartDma(s32, void *, s32);

Blk *func_80091804(u32 arg0, s32 arg1) {
    Blk *sp10;
    Blk *sp14;
    Blk *sp18;
    u32 sp1C;
    s32 sp20;
    DmaRec *sp24;

    if ((arg0 & 0xFF000000) == 0xFF000000) {
        sp20 = D_800CD22C;
        arg0 &= 0xFFFFFF;
        arg0 += 0x140000;
    } else {
        if (D_800CCF8C & 1) {
            return NULL;
        }
        sp20 = D_800CD228;
    }
    sp1C = arg0 + arg1;
    sp18 = NULL;
    sp10 = D_800CD1F0;
    while (sp10 != NULL) {
        if (arg0 < sp10->start) {
            break;
        }
        if ((u32)(sp10->start + D_800CD204) >= sp1C) {
            return sp10;
        }
        sp18 = sp10;
        sp10 = sp10->next;
    }
    sp14 = D_800CD1F4;
    if (sp14 == NULL) {
        return D_800CD1F0;
    }
    D_800CD1F4 = sp14->next;
    if (sp18 != NULL) {
        sp14->next = sp18->next;
        if (sp14->next != NULL) {
            sp14->next->prev = sp14;
        }
        sp14->prev = sp18;
        sp18->next = sp14;
    } else {
        sp14->next = D_800CD1F0;
        sp14->prev = NULL;
        if (D_800CD1F0 != NULL) {
            D_800CD1F0->prev = sp14;
        }
        D_800CD1F0 = sp14;
    }
    sp14->start = arg0 & ~1;
    sp14->f8 = 2;
    sp24 = (DmaRec *)((u8 *)D_800CD1FC + (D_800CD208++ * 0x18));
    sp24->f2 = 0;
    sp24->f4 = (s32)&D_800CD210;
    sp24->f8 = sp14->f10;
    sp24->fC = sp14->start;
    sp24->f10 = D_800CD204;
    osEPiStartDma(sp20, sp24, 0);
    return sp14;
}

