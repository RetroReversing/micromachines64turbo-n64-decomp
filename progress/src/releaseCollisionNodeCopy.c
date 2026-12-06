typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *collisionNodeList;
extern Node *freeSlotList;
/* Unlinks node from collisionNodeList and pushes it onto freeSlotList. Same code as releaseCollisionNode. */ void releaseCollisionNodeCopy(Node *node) {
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
