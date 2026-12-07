#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    s32 count;
    s32 field4;
    s32 field8;
    s32 flags;
    s32 field10;
    s32 *offset14;
    struct Entry {
        s32 offset;
        s32 pad;
    } offsets[1];
} Rec;

extern Rec *gVoiceRecQueue;

/* Marks a voice record as loaded, makes it the queue head if none is set, and turns its offsets into absolute pointers. */ void func_8008850C(Rec *recBase)
{
    s32 i;
    Rec *rec;

    rec = recBase;
    if (rec->flags & 1) {
        return;
    }
    if (gVoiceRecQueue == NULL) {
        gVoiceRecQueue = rec;
    }
    rec->flags = 1;
    rec->field10 = 0;
    rec->offset14 = (s32 *)((s32)recBase + (s32)rec->offset14);
    i = 0;
    while (i < rec->count) {
        rec->offsets[i].offset =
            (s32)((s32)recBase + rec->offsets[i].offset);
        i++;
    }
}

