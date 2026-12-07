#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct PoolNode {
    struct PoolNode *next;
} PoolNode;
extern PoolNode *freeNodeList;
extern PoolNode *activeNodeList;

/* Moves a node from the active pool list back onto the free pool list. */
void func_80068BF8(PoolNode *node) {
    PoolNode *cur;

    if (node != NULL) {
        cur = activeNodeList;
        if (cur == node) {
            activeNodeList = node->next;
        } else {
            while ((cur->next != node) & (cur != NULL)) {
                cur = cur->next;
            }
            if (cur != NULL) {
                cur->next = node->next;
            }
        }
        node->next = freeNodeList;
        freeNodeList = node;
    }
}
