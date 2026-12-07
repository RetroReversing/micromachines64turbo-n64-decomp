#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to releaseCollisionNodeCopy (matched), with its names changed by decompdecomp */
typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *collisionNodeList;
extern Node *freeSlotList;
/* Unlinks a node from collisionNodeList and pushes it onto the slot pool free list. */ void func_80046F14(Node *node) {
    Node *cursor;
    cursor = collisionNodeList;
    if (cursor == node) {
        collisionNodeList = node->next;
    } else {
        while (cursor->next != node) {
            cursor = cursor->next;
        }
        cursor->next = node->next;
    }
    node->next = freeSlotList;
    freeSlotList = node;
}

