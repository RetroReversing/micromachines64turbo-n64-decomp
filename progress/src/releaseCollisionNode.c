/* identical to releaseCollisionNodeCopy (matched), with its names changed by decompdecomp */
typedef struct Node {
    char pad[0x20];
    struct Node *next;
} Node;
extern Node *collisionNodeList;
extern Node *slotPoolHeaderPtr;
void releaseCollisionNode(Node *arg0) {
    Node *cur;
    cur = collisionNodeList;
    if (cur == arg0) {
        collisionNodeList = arg0->next;
    } else {
        while (cur->next != arg0) {
            cur = cur->next;
        }
        cur->next = arg0->next;
    }
    arg0->next = slotPoolHeaderPtr;
    slotPoolHeaderPtr = arg0;
}
