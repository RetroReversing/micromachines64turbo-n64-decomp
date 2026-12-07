#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 initTrackMarkers();
extern void createRacerObject(void *, s32, s32, s32, s32);
extern void initRacerSlotEntries(void *, s32, s32, s32);
extern void setRacerSlotData(void *, void *, s32);
extern s32 *nodeDataTable;
extern void *collisionNodeList;
extern u8 racerSlotNext;
extern char racerSlots[];
extern void *leftRacerNode;
extern void *rightRacerNode;
extern s32 D_800C2E68;
extern char D_E0B42F8[];

/* Clears racer slot state, then walks the collision node list and claims the first left (0x2C) and right (0x2D) racer-start nodes, creating a racer object for each. */ void func_8006B8B0(void)
{
    void *node;
    void **leftNodeSlot;
    void **rightNodeSlot;
    char *slotBase;
    s32 unitValue;
    s32 forwardOffset;

    racerSlotNext = 0;
    initTrackMarkers();
    node = collisionNodeList;
    if (node != NULL) {
        leftNodeSlot = &leftRacerNode;
        unitValue = 1;
        forwardOffset = -0x24F;
        slotBase = racerSlots;
        rightNodeSlot = &rightRacerNode;
        do {
            if (*(s32 *)((char *)node + 0x10) == 0x2C && *leftNodeSlot == NULL) {
                *leftNodeSlot = node;
                *(s16 *)((char *)node + 0) = 0;
                *(s16 *)((char *)node + 2) = unitValue;
                *(s16 *)((char *)node + 4) = forwardOffset;
                initRacerSlotEntries((void *)((racerSlotNext * 0x4D0) + (s32)slotBase), nodeDataTable[*(s32 *)((char *)node + 0x10)], 0, 3);
                setRacerSlotData((void *)((racerSlotNext * 0x4D0) + (s32)slotBase), D_E0B42F8, 1);
                *(u8 *)((char *)node + 0x74) = racerSlotNext;
                createRacerObject(*leftNodeSlot, 0, 5, 0x10, racerSlotNext);
                racerSlotNext = racerSlotNext + 1;
            }
            if (*(s32 *)((char *)node + 0x10) == 0x2D && *rightNodeSlot == NULL) {
                *rightNodeSlot = node;
                *(s16 *)((char *)node + 0) = unitValue;
                *(s16 *)((char *)node + 2) = 0;
                *(s16 *)((char *)node + 4) = forwardOffset;
                initRacerSlotEntries((void *)((racerSlotNext * 0x4D0) + (s32)slotBase), nodeDataTable[*(s32 *)((char *)node + 0x10)], 0, 3);
                setRacerSlotData((void *)((racerSlotNext * 0x4D0) + (s32)slotBase), D_E0B42F8, 1);
                *(u8 *)((char *)node + 0x74) = racerSlotNext;
                createRacerObject(*rightNodeSlot, 6, 0xD, 0x14, racerSlotNext);
                racerSlotNext = racerSlotNext + 1;
            }
            node = *(void **)((char *)node + 0x20);
        } while (node != NULL);
    }
    D_800C2E68 = 0;
}

