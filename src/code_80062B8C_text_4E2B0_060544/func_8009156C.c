#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct Node8009156C {
    struct Node8009156C *field0;
    struct Node8009156C *field4;
    s32 field8;
} Node8009156C;

extern Node8009156C *D_800CD1F0;
extern Node8009156C *D_800CD1F4;
extern s32 D_800CD208;
extern s32 D_800CD210;
extern s32 osRecvMesg(s32 *, s32 *, s32);

void func_8009156C(void) {
    s32 sp10;
    Node8009156C *sp14;
    Node8009156C *sp18;

    while (D_800CD208 != 0) {
        osRecvMesg(&D_800CD210, &sp10, 0);
        --D_800CD208;
    }
    sp14 = D_800CD1F0;
    while (sp14 != NULL) {
        --sp14->field8;
        if (sp14->field8 == 0) {
            sp18 = sp14->field4;
            if (sp14->field4 != NULL) {
                sp14->field4->field0 = sp14->field0;
            }
            if (sp14->field0 != NULL) {
                sp14->field0->field4 = sp14->field4;
            } else {
                D_800CD1F0 = sp14->field4;
            }
            sp14->field0 = NULL;
            sp14->field4 = D_800CD1F4;
            D_800CD1F4 = sp14;
            sp14 = sp18;
        } else {
            sp14 = sp14->field4;
        }
    }
}

