#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct Rec { u16 key; u16 pad; s32 pad2; struct Rec *next; } Rec;
extern Rec *D_80108748;

void *func_800CEB10(s32 arg0) {
    Rec *p;

    p = D_80108748;
    if (p != NULL) {
        do {
            if (p->key == arg0) {
                return p;
            }
            p = p->next;
        } while (p != NULL);
    }
    return NULL;
}

