#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *collisionNodeList;
extern Node *freeSlotList;
/* Unlinks node from collisionNodeList and pushes it onto freeSlotList. Same code as releaseCollisionNode. */ void func_8004624C(Node *node) {
    Node *prev;
    prev = collisionNodeList;
    if (prev == node) {
        collisionNodeList = node->next;
    } else {
        while (prev->next != node) {
            prev = prev->next;
        }
        prev->next = node->next;
    }
    node->next = freeSlotList;
    freeSlotList = node;
}

