#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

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
extern char leftRacerNode[];
extern void *rightRacerNode;
extern s32 D_800C2E68;
extern char D_E0B3BF0[];
extern char D_E0B3C90[];
extern char D_E0B4530[];

typedef struct { void * value; } __repair_field_0;
/* Clears the racer slot table and assigns each collision node of type 0x18 to the next slot, then sets up the racers' start nodes. */ void func_8006BB28(void) {
    s32 slotIndex;
    
    void *slot;
    void *node;

    racerSlotNext = 0;
    node = collisionNodeList;
    slotIndex = 0;
    if (node != NULL) {
        do {
            if (M2C_FIELD(node, s32 *, 0x10) == 0x21) {
                if (((__repair_field_0 *)leftRacerNode)->value == NULL) {
                    ((__repair_field_0 *)leftRacerNode)->value = node;
                } else {
                    rightRacerNode = node;
                }
            }
            if (M2C_FIELD(node, s32 *, 0x10) == 0x18) {
                slot = (slotIndex * 0x4D0) + aiRacerSlotArray;
                initRacerSlotEntries(slot, M2C_FIELD(nodeDataTable, s32 *, 0x60), 0, 2);
                setRacerSlotData(slot, D_E0B4530, 0);
                M2C_FIELD(node, s8 *, 0x74) = (s8) (slotIndex - 0x1A);
                *(aiRacerSlotUsed + slotIndex) = 1;
                *(s32 *)((slotIndex * 4) + aiRacerSlotNodes) = node;/*__repair_loop_weight*/__repair_rows: {do {do {
                slotIndex += 1;} while (0);} while (0);}
if (0) goto __repair_rows;
            }
            node = M2C_FIELD(node, s32 **, 0x20);
        } while (node != NULL);
    }
    if ((((__repair_field_0 *)leftRacerNode)->value != NULL) && (M2C_FIELD(leftRacerNode, s32 **, 4) != NULL)) {
        sequenceObject = allocRacerSlot(M2C_FIELD(leftRacerNode, s32 **, 4), ((__repair_field_0 *)leftRacerNode)->value, 0x12C, 0, (s32) racerSlotNext, (unsigned char)(racerSlotNext + 1));
        node = M2C_FIELD(leftRacerNode, s32 **, 4);
        initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *(s32 *)((M2C_FIELD(node, s32 *, 0x10) * 4) + nodeDataTable), 0, 2);
        setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B3BF0, 0);
        M2C_FIELD(node, u8 *, 0x74) = (u8) racerSlotNext;
        racerSlotNext += 1;
        node = ((__repair_field_0 *)leftRacerNode)->value;
        initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *(s32 *)((M2C_FIELD(node, s32 *, 0x10) * 4) + nodeDataTable), 0, 2);
        setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B3C90, 0);
        M2C_FIELD(node, u8 *, 0x74) = (u8) racerSlotNext;
        racerSlotNext += 1;
    }
    D_800C2E68 = 0;
}

