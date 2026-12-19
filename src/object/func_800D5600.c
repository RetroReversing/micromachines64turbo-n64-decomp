#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern void *gFreeObjectList;
extern void *gObjectListHead;
void recycleListNode(void *node);
void freeEffectSlot(void *slot);

/* Releases an object: frees its type-specific resources, unlinks it from the object
 * list, and pushes it onto the free object list. */
void func_800D5600(void *obj) {
    void *prev;

    if (obj != NULL) {
        switch (*(u16 *)((s8 *)obj + 0x46)) {
        case 1:
            recycleListNode(*(void **)((s8 *)obj + 0x4C));
            freeEffectSlot(*(void **)((s8 *)obj + 0x38));
            break;
        case 2:
            freeEffectSlot(*(void **)((s8 *)obj + 0x38));
            break;
        case 23:
            recycleListNode(*(void **)((s8 *)obj + 0x4C));
            break;
        case 6:
        case 16:
        case 17:
        case 20:
        case 25:
        case 28:
            freeEffectSlot(*(void **)((s8 *)obj + 0x4C));
            break;
        case 0:
            break;
        }
        prev = gObjectListHead;
        if (prev == obj) {
            gObjectListHead = *(void **)((s8 *)obj + 0x48);
        } else {
            while (*(s32 *)((s8 *)prev + 0x48) != (s32) obj && prev != NULL) {
                prev = *(void **)((s8 *)prev + 0x48);
            }
            if (prev != NULL) {
                *(void **)((s8 *)prev + 0x48) = *(void **)((s8 *)obj + 0x48);
            }
        }
        *(void **)((s8 *)obj + 0x48) = gFreeObjectList;
        gFreeObjectList = obj;
    }
}
