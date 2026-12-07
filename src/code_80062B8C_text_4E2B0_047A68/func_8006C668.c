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

s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern char aiRacerSlotArray[];
extern s32 leftRacerNode;
extern char D_E0B4530[];

/* Walks the collision node list and initialises an AI racer slot for each node of type 0x18, then clears leftRacerNode. */ void func_8006C668(void) {
    s32 slotIndex;
    void *slot;
    void *node;

    node = collisionNodeList;
    slotIndex = 0;
    if (node != NULL) {
        do {
            if (M2C_FIELD(node, s32 *, 0x10) == 0x18) {
                slot = (slotIndex * 0x4D0) + aiRacerSlotArray;
                initRacerSlotEntries(slot, M2C_FIELD(nodeDataTable, s32 *, 0x60), 0, 2);
                setRacerSlotData(slot, D_E0B4530, 0);
                M2C_FIELD(node, s8 *, 0x74) = (s8) (slotIndex - 0x1A);
                *(aiRacerSlotUsed + slotIndex) = 1;
                *(s32 *)((slotIndex * 4) + aiRacerSlotNodes) = node;
                slotIndex += 1;
            }
            node = M2C_FIELD(node, s32 **, 0x20);
        } while (node != NULL);
    }
    leftRacerNode = 0;
}

