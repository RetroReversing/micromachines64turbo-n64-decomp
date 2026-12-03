#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
} Node;

typedef struct List {
    Node *head;
    Node *tail;
} List;

void func_800E5198(List *arg0, Node *arg1)
{
    Node *var_v1;
    Node *temp_a2;

    var_v1 = arg0->tail;
    if (var_v1 != NULL) {
        if (var_v1 == arg1) {
            arg0->tail = var_v1->next;
            var_v1->next = arg0->head;
            arg0->head = var_v1;
            return;
        }
        while (var_v1->next != NULL) {
            temp_a2 = var_v1->next;
            if (temp_a2 == arg1) {
                var_v1->next = temp_a2->next;
                temp_a2->next = arg0->head;
                arg0->head = temp_a2;
                return;
            }
            var_v1 = var_v1->next;
        }
    }
}

