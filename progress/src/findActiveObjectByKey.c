typedef struct Rec { u16 key; u16 pad; s32 pad2; struct Rec *next; } Rec;
extern Rec *activeObjectList;

/* Walks activeObjectList and returns the first node whose key matches, or NULL. */ void *findActiveObjectByKey(s32 wantedKey) {
    Rec *current;

    current = activeObjectList;
    if (current != NULL) {
        do {
            if (current->key == wantedKey) {
                return current;
            }
            current = current->next;
        } while (current != NULL);
    }
    return NULL;
}
