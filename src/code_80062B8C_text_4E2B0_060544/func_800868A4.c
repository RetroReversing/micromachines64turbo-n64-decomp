#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x44];
    s32 field44;
    s32 field48;
    char pad4C[0x2C];
    s32 field78;
    s32 field7C;
    char pad80[0x1E];
    s16 field9E;
    char padA0[0x10];
    s16 fieldB0;
    char padB2[0x7E];
} Rec_800868A4;

extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;
extern s32 allocateDynamicSlot(s32, s32, s16, s16, s32);

/* Reads one spawn record from a byte stream (a 1- or 2-byte index), allocates a dynamic slot for it and copies the spawner's fields into any pool slot that got the new id; returns the advanced stream pointer. */ u8 *func_800868A4(void *spawner, u8 *stream)
{
    s32 slotIndex;
    s32 recordIndex;
    Rec_800868A4 *slot;
    s32 slotId;

    recordIndex = *stream++;
    if (recordIndex >= 0x80) {
        recordIndex = ((recordIndex & 0x7F) << 8) + *stream++;
    }
    ++((Rec_800868A4 *)spawner)->field48;
    slotId = allocateDynamicSlot(
        ((Rec_800868A4 *)spawner)->field78,
        recordIndex,
        ((Rec_800868A4 *)spawner)->field9E,
        ((Rec_800868A4 *)spawner)->fieldB0,
        ((Rec_800868A4 *)spawner)->field48);
    --((Rec_800868A4 *)spawner)->field48;
    if (slotId != 0) {
        slotIndex = 0;
        slot = (Rec_800868A4 *)gObjectSlotPool;
        while (slotIndex < gObjectSlotCount) {
            if (slot->field44 == slotId) {
                slot->field44 = ((Rec_800868A4 *)spawner)->field44;
                slot->field7C = ((Rec_800868A4 *)spawner)->field7C;
            }
            slotIndex++;
            slot++;
        }
    }
    return stream;
}

