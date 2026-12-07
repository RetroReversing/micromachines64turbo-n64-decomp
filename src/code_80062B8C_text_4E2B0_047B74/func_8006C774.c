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
extern s8 D_800BE258;
extern s8 D_800BE259;
extern void *D_800BE25C;
extern s16 D_800BE260;
extern char racerSlots[];
extern s32 leftRacerNode;
extern char D_E0B47B0[];

/* Sets up a racer slot for each collision node of type 0x3D and records the state used by the left racer. */ void func_8006C774(void) {
    s32 slotIndex;
    void *slot;
    void *node;

    node = collisionNodeList;
    do { slotIndex = 0; } while (0);
    if (node != NULL) {
        do {
            if (M2C_FIELD(node, s32 *, 0x10) == 0x3D) {
                slot = (slotIndex * 0x4D0) + racerSlots;
                initRacerSlotEntries(slot, M2C_FIELD(nodeDataTable, s32 *, 0xF4), 0, 2);
                setRacerSlotData(slot, D_E0B47B0, 1);
                do { M2C_FIELD(node, s8 *, 0x74) = slotIndex; } while (0);
                D_800BE258 = 1;
                do { D_800BE259 = slotIndex; } while (0);
                D_800BE25C = node;
                D_800BE260 = 0x1E;
                do { slotIndex += 1; } while (0);
            }
            node = M2C_FIELD(node, s32 **, 0x20);
        } while (node != NULL);
    }
    leftRacerNode = 0;
}

