#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
} Node;
extern Node *D_800BDB90;
extern Node *D_800BDB94;

void func_80068BF8(Node *arg0) {
    Node *cur;

    if (arg0 != NULL) {
        cur = D_800BDB94;
        if (cur == arg0) {
            D_800BDB94 = arg0->next;
        } else {
            while ((cur->next != arg0) & (cur != NULL)) {
                cur = cur->next;
            }
            if (cur != NULL) {
                cur->next = arg0->next;
            }
        }
        arg0->next = D_800BDB90;
        D_800BDB90 = arg0;
    }
}

