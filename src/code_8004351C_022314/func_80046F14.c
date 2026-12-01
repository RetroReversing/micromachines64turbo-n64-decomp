#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8004624C (matched), with its names changed by decompdecomp */
typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *D_800B2FF8;
extern Node *D_800B2FF4;
void func_80046F14(Node *arg0) {
    Node *cur;
    cur = D_800B2FF8;
    if (cur == arg0) {
        D_800B2FF8 = arg0->next;
    } else {
        while (cur->next != arg0) {
            cur = cur->next;
        }
        cur->next = arg0->next;
    }
    arg0->next = D_800B2FF4;
    D_800B2FF4 = arg0;
}

