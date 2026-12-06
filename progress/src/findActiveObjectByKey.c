typedef struct Rec { u16 key; u16 pad; s32 pad2; struct Rec *next; } Rec;
extern Rec *activeObjectList;

void *findActiveObjectByKey(s32 arg0) {
    Rec *p;

    p = activeObjectList;
    if (p != NULL) {
        do {
            if (p->key == arg0) {
                return p;
            }
            p = p->next;
        } while (p != NULL);
    }
    return NULL;
}
