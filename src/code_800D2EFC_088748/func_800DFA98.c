#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void addSortQueueEntry(s32 obj, u8 slotIndex);

typedef struct {
    void *data;
    u8 pad[0x60];
    u8 state;
    u8 pad2[3];
    void *obj;
    u8 pad3[0x20];
} SceneSlot;

extern SceneSlot sceneSlots[];
extern u8 sceneSlotCount;

/* Queues every scene slot whose state is 1 and whose object has its sort flag (+0xAE) set. */
void func_800DFA98(void) {
    s32 i;
    void *data;
    void *obj;

    if (sceneSlotCount != 0) {
        i = 0;
        do {
            data = sceneSlots[(u8)i].data;
            if (*(u8 *)((s8 *)data + 0x64) == 1) {
                obj = *(void **)((s8 *)data + 0x68);
                if (*(u8 *)((s8 *)obj + 0xAE) != 0) {
                    addSortQueueEntry((s32)obj, (u8)i);
                }
            }
            i++;
        } while ((u8)i < sceneSlotCount);
    }
}

