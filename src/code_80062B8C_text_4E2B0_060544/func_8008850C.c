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

extern Rec *D_800CCF68;

void func_8008850C(Rec *arg0)
{
    s32 sp0;
    Rec *sp4;

    sp4 = arg0;
    if (sp4->flags & 1) {
        return;
    }
    if (D_800CCF68 == NULL) {
        D_800CCF68 = sp4;
    }
    sp4->flags = 1;
    sp4->field10 = 0;
    sp4->offset14 = (s32 *)((s32)arg0 + (s32)sp4->offset14);
    sp0 = 0;
    while (sp0 < sp4->count) {
        sp4->offsets[sp0].offset =
            (s32)((s32)arg0 + sp4->offsets[sp0].offset);
        sp0++;
    }
}

