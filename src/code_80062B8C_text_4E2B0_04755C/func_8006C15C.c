#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern int rightRacerNode;
s32 spawnRacerNode();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern s8 playerRacerFound;
extern u8 playerSlotIndex;
extern u8 racerSlotNext;
extern char aiRacerSlotArray[];
extern char racerSlots[];
extern void *leftRacerNode;
extern char D_E0B4530[];
extern char D_E0B4880[];

/* Walks the collision node list and fills the racer slot tables: node type 0x2C is the
 * player racer, type 0x18 are AI racers, and type 3 is the left racer node. */
void func_8006C15C(void)
{
    s32 aiRacerCount;
    void *aiSlot;
    void *node;

    racerSlotNext = 0;
    node = collisionNodeList;
    aiRacerCount = 0;
    if (node != NULL) {
        do {
            if ((*(s32 *)((s8 *)node + 0x10)) == 3) {
                leftRacerNode = node;
            }
            if ((*(s32 *)((s8 *)node + 0x10)) == 0x2C) {
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, (*(s32 *)((s8 *)nodeDataTable + 0xB0)), 0, 2);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4880, 1);
                (*(u8 *)((s8 *)node + 0x74)) = (u8) racerSlotNext;
                playerSlotIndex = racerSlotNext;
                playerRacerFound = 1;
                racerSlotNext += 1;
            }
            if ((*(s32 *)((s8 *)node + 0x10)) == 0x18) {
                aiSlot = (aiRacerCount * 0x4D0) + aiRacerSlotArray;
                initRacerSlotEntries(aiSlot, (*(s32 *)((s8 *)nodeDataTable + 0x60)), 0, 2);
                setRacerSlotData(aiSlot, D_E0B4530, 0);
                (*(u8 *)((s8 *)node + 0x74)) = (u8) (aiRacerCount - 0x1A);
                *(aiRacerSlotUsed + aiRacerCount) = 1;
                *(s32 *)(aiRacerSlotNodes + (aiRacerCount * 4)) = node;
                aiRacerCount += 1;
            }
            node = (*(s32 **)((s8 *)node + 0x20));
        } while (node != NULL);
    }
    *(s32 *)&rightRacerNode = 0;
    if ((*(s32 *)((s8 *)&rightRacerNode + (-4))) != 0) {
        spawnRacerNode((*(s32 *)((s8 *)&rightRacerNode + (-4))), 0xA, -0x64);
    }
}

