#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
} Node;

typedef struct List {
    Node *head;
    Node *tail;
} List;

/* Moves target to the head of list by finding it in the list and relinking it in front of the current head; does nothing if it is not in the list. */ void func_800E5198(List *list, Node *target)
{
    Node *prev;
    Node *node;

    prev = list->tail;
    if (prev != NULL) {
        if (prev == target) {
            list->tail = prev->next;
            prev->next = list->head;
            list->head = prev;
            return;
        }
        while (prev->next != NULL) {
            node = prev->next;
            if (node == target) {
                prev->next = node->next;
                node->next = list->head;
                list->head = node;
                return;
            }
            prev = prev->next;
        }
    }
}

