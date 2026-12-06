typedef struct ObjectNode {
    u16 key;
    u16 unk02;
    void (*update)(struct ObjectNode *);
    struct ObjectNode *next;
} ObjectNode;

extern ObjectNode *activeObjectList;
extern s32 objectUpdateCount;

/* Runs every active object's update callback once per frame. */
void updateActiveObjects(void) {
    ObjectNode *node;
    ObjectNode *next;

    objectUpdateCount += 1;
    node = activeObjectList;
    if (node != NULL) {
        do {
            next = node->next;
            node->update(node);
            node = next;
        } while (node != NULL);
    }
}
