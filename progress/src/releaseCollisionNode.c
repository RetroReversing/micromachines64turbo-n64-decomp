/* identical to releaseCollisionNodeCopy (matched), with its names changed by decompdecomp */
typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *collisionNodeList;
extern Node *slotPoolHeaderPtr;
/* Unlinks a node from collisionNodeList and pushes it onto the slot pool free list. */ void releaseCollisionNode(Node *node) {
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
    node->next = slotPoolHeaderPtr;
    slotPoolHeaderPtr = node;
}
