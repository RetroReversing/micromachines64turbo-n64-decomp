extern void *freeObjectList;
extern void *gObjectListHead;
void recycleListNode(void *arg0);
void freeEffectSlot(void *arg0);

/* Releases an object: frees its type-specific resources, unlinks it from the object list, and pushes it onto the free object list. */ void freeObject(void *arg0) {
    void *prev;

    if (arg0 != NULL) {
        switch (*(u16 *)((s8 *)arg0 + 0x46)) {
        case 1:
            recycleListNode(*(void **)((s8 *)arg0 + 0x4C));
            freeEffectSlot(*(void **)((s8 *)arg0 + 0x38));
            break;
        case 2:
            freeEffectSlot(*(void **)((s8 *)arg0 + 0x38));
            break;
        case 23:
            recycleListNode(*(void **)((s8 *)arg0 + 0x4C));
            break;
        case 6:
        case 16:
        case 17:
        case 20:
        case 25:
        case 28:
            freeEffectSlot(*(void **)((s8 *)arg0 + 0x4C));
            break;
        case 0:
            break;
        }
        prev = gObjectListHead;
        if (prev == arg0) {
            gObjectListHead = *(void **)((s8 *)arg0 + 0x48);
        } else {
            while (*(s32 *)((s8 *)prev + 0x48) != (s32) arg0 && prev != NULL) {
                prev = *(void **)((s8 *)prev + 0x48);
            }
            if (prev != NULL) {
                *(void **)((s8 *)prev + 0x48) = *(void **)((s8 *)arg0 + 0x48);
            }
        }
        *(void **)((s8 *)arg0 + 0x48) = freeObjectList;
        freeObjectList = arg0;
    }
}
