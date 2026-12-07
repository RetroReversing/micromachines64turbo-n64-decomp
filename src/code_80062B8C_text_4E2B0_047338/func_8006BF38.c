#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 initTrackMarkerTableAlt();
s32 spawnRacerNode();
s32 spawnTrackMarkerNode();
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
extern s32 rightRacerNode;
extern char D_E0B4530[];
extern char D_E0B4880[];

/* Walks the collision node list and sets up each racer slot (the human and AI racers, by node type), then places the left and right racer nodes. */ void func_8006BF38(void) {
    s32 aiCount;
    void *slot;
    void *node;

    racerSlotNext = 0;
    aiCount = 0;
    initTrackMarkerTableAlt();
    node = collisionNodeList;
    if (node != NULL) {
        do {
            if (M2C_FIELD(node, s32 *, 0x10) == 3) {
                leftRacerNode = node;
            }
            if (M2C_FIELD(node, s32 *, 0x10) == 0x2C) {
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, M2C_FIELD(nodeDataTable, s32 *, 0xB0), 0, 2);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4880, 1);
                playerSlotIndex = racerSlotNext;
                playerRacerFound = 1;
                M2C_FIELD(node, u8 *, 0x74) = (u8) racerSlotNext;
                racerSlotNext += 1;
            }
            if (M2C_FIELD(node, s32 *, 0x10) == 0x18) {
                slot = (aiCount * 0x4D0) + aiRacerSlotArray;
                initRacerSlotEntries(slot, M2C_FIELD(nodeDataTable, s32 *, 0x60), 0, 2);
                setRacerSlotData(slot, D_E0B4530, 0);
                M2C_FIELD(node, u8 *, 0x74) = (u8) (aiCount - 0x1A);
                *(aiRacerSlotUsed + aiCount) = 1;
                *(s32 *)(aiRacerSlotNodes + (aiCount * 4)) = node;
                aiCount += 1;
            }
            node = M2C_FIELD(node, s32 **, 0x20);
        } while (node != NULL);
    }
    if (leftRacerNode != NULL) {
        spawnRacerNode(leftRacerNode, 0xA, -0x64);
    }
    rightRacerNode = 0;
    spawnTrackMarkerNode(0, 0xB, 0xFFD8);
    spawnTrackMarkerNode(5, 0xB, 0);
    spawnTrackMarkerNode(3, 9, 0xFFEC);
}

