#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_800C2E6C[];
s32 spawnRacerNode();
s32 allocRacerSlot();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern s32 sequenceObject;
extern u8 racerSlotNext;
extern char aiRacerSlotArray[];
extern char racerSlots[];
extern void *leftRacerNode;
extern char rightRacerNode[];
extern void *D_800C2E68;
extern char D_E0B3BF0[];
extern char D_E0B3C90[];
extern char D_E0B4530[];

/* Walks the collision node list to find the racer nodes, fills a racer slot for each, and sets up the first and second racer pair entries. */ void func_8006C348(void) {
    char *slotUsedBase;
    s32 slotIndex;
    void *node;

    racerSlotNext = 0;
    node = collisionNodeList;
    do { do { do { slotIndex = 0; } while (0); } while (0); } while (0);
    if (node != NULL) {
        do {
            if ((*(s32 *)((s8 *)node + 0x10)) == 3) {
                leftRacerNode = node;
            }
            if ((*(s32 *)((s8 *)node + 0x10)) == 0x21) {
                if ((*(s32 **)((s8 *)rightRacerNode + 0)) == NULL) {
                    (*(s32 **)((s8 *)rightRacerNode + 0)) = node;
                } else {
                    D_800C2E68 = node;
                }
            }
            if ((*(s32 *)((s8 *)node + 0x10)) == 0x18) {
                void *slotData;

                slotData = aiRacerSlotArray + (slotIndex * 0x4D0);
                initRacerSlotEntries(slotData, (*(s32 *)((s8 *)nodeDataTable + 0x60)), 0, 2);
                setRacerSlotData(slotData, D_E0B4530, 0);
                (*(s8 *)((s8 *)node + 0x74)) = (s8) (slotIndex - 0x1A);
                slotUsedBase = aiRacerSlotUsed;
                *(slotUsedBase + slotIndex) = 1;
                *(s32 *)(aiRacerSlotNodes + (slotIndex * 4)) = node;
                do { do { slotIndex += 1; } while (0); } while (0);
            }
            node = (*(s32 **)((s8 *)node + 0x20));
        } while (node != NULL);
    }
    *(s32 *)D_800C2E6C = 0;
    if ((*(s32 *)(D_800C2E6C - 0xC)) != 0) {
        spawnRacerNode((*(s32 *)(D_800C2E6C - 0xC)), 0xA, -0x64);
    }
    if ((*(s32 * volatile *)((s8 *)rightRacerNode + 0)) != NULL) {
        sequenceObject = allocRacerSlot((*(s32 **)((s8 *)rightRacerNode + 0)), (*(s32 **)((s8 *)rightRacerNode + 4)), 0x12C, 0, (s32) racerSlotNext, (unsigned char)(racerSlotNext + 1));
        node = (*(s32 **)((s8 *)rightRacerNode + 0));
        initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *(s32 *)(((*(s32 *)((s8 *)node + 0x10)) * 4) + nodeDataTable), 0, 2);
        setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B3BF0, 0);
        (*(u8 *)((s8 *)node + 0x74)) = (u8) racerSlotNext;
        racerSlotNext += 1;
        node = (*(s32 **)((s8 *)rightRacerNode + 4));
        initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *(s32 *)(((*(s32 *)((s8 *)node + 0x10)) * 4) + nodeDataTable), 0, 2);
        setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B3C90, 0);
        (*(u8 *)((s8 *)node + 0x74)) = (u8) racerSlotNext;
        racerSlotNext += 1;
    }
}

