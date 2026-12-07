#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct Ctl {
    u8 p0[4];
    s32 count;
    u8 p8[4];
    s32 *a0c;
    s32 *a10;
    s32 *a14;
    u8 p18[0xC];
    s32 f24;
    s32 flags;
} Ctl;

typedef struct Rec {
    s32 w0;
    s32 w4;
    u8 p8[0x2C];
    s32 f34;
    s32 f38;
    u8 p3c[4];
    u8 p40[4];
    s32 f44;
    u8 p48[0x2C];
    Ctl *f74;
    u8 p78[8];
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8c;
    u8 p90[0x42];
    u8 fd2;
    u8 pd3[0x5D];
} Rec;

s32 initSynVoice(void *);
s32 findFreeObjectSlot(void *, s32);
void relocatePointerTable(s32 *, s32, s32);
extern s32 gObjectSlotPool;
extern s32 D_800CCF50;
extern s32 gPrimaryRecord;

/* Spawns a group of objects from a controller record: one head object plus one object per nonzero entry, all tagged with a shared group id. */ s32 func_8008B7B8(void *ctlArg) {
    Ctl *group;
    s32 entryIndex;
    s32 entryCount;
    Rec *objRec;
    s32 groupId;

    group = ctlArg;
    entryCount = group->count;
    if (group->flags == 0) {
        group->flags |= 1;
        relocatePointerTable((s32 *)&group->a0c, (s32)ctlArg, 7);
        relocatePointerTable(group->a0c, (s32)ctlArg, entryCount);
        relocatePointerTable(group->a10, (s32)ctlArg, entryCount);
        relocatePointerTable(group->a14, (s32)ctlArg, entryCount);
    }
    groupId = D_800CCF50++;
    objRec = (Rec *)(gObjectSlotPool + findFreeObjectSlot(group, -1) * 0x130);
    initSynVoice(objRec);
    objRec->fd2 = 1;
    objRec->w0 = objRec->w0 | 3;
    objRec->f74 = group;
    objRec->w4 = objRec->f80 = group->f24;
    objRec->f44 = groupId;
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        if (group->a0c[entryIndex] != 0) {
            objRec = (Rec *)(gObjectSlotPool + findFreeObjectSlot(group, entryIndex) * 0x130);
            initSynVoice(objRec);
            objRec->fd2 = 1;
            objRec->w0 = objRec->w0 | 1;
            objRec->f74 = group;
            objRec->f38 = objRec->f8c = group->a10[entryIndex];
            objRec->f34 = objRec->f88 = group->a14[entryIndex];
            objRec->w4 = objRec->f80 = group->a0c[entryIndex];
            objRec->f44 = groupId;
        }
    }
    gPrimaryRecord = 0;
    return groupId;
}

