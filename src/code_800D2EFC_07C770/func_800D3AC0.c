#include "decompdecomp_sync_998f9c48eec82c361211.h"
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

s32 freeObjectNode();
extern s32 gRaceMode;
extern s32 gRaceObjectCount;
extern u8 scriptSlotActive[];
extern char scriptSlotEffects[];

/* Advances a script node's cycle: finds the next active script slot, tags its effect, and frees the node when the scan runs out or the race is not in mode 1. */ void func_800D3AC0(void *node) {
    s16 newCounter;
    s32 slotIndex;
    s32 slotOffset;
    s32 unusedV0;
    void *effectsNode;
    int doubledIndex;
    int temp2;

    if (M2C_FIELD(node, s16 *, 0x1C) == 0) {
        slotIndex = M2C_FIELD(node, s16 *, 0x1E);
        while (*(scriptSlotActive + slotIndex * 0x18) == 0) {
            slotIndex += 1;
            if (slotIndex == gRaceObjectCount) {
                goto exhausted;
            }
        }
        goto scan_done;
exhausted:
        freeObjectNode(node);
        return;
scan_done:
        doubledIndex = slotIndex * 2;
        unusedV0 = doubledIndex;
         slotOffset = slotIndex * 0x18; 
        effectsNode = *(s32 *)(scriptSlotEffects + slotOffset);
        if (effectsNode != NULL) {
            M2C_FIELD(effectsNode, s16 *, 0x34) = -0x2EE0;
            M2C_FIELD(M2C_FIELD(*(s32 *)(scriptSlotEffects + slotOffset), s32 **, 0x4C), s8 *, 0x19) = 1;
            do { slotIndex += 1; } while (0);
        }
        if ((slotIndex == gRaceObjectCount) || (gRaceMode != 1)) {
            freeObjectNode(node);
        }
        M2C_FIELD(node, s16 *, 0x1C) = 0;
        do { M2C_FIELD(node, s16 *, 0x1E) = slotIndex; } while (0);
        goto block_13;
    }
block_13:
    newCounter = (u16) M2C_FIELD(node, s16 *, 0x1C) + 1;
    M2C_FIELD(node, s16 *, 0x1C) = newCounter;
    if (newCounter == 0xA) {
        M2C_FIELD(node, s16 *, 0x1C) = 0;
    }
}

