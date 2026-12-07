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

s32 buildRotationMatrix();
extern s32 freeSlotListHead;
extern s32 activeSlotHead;
extern char transformSlots[];
extern char gSlotPool[];

/* Takes a slot from the free list, fills in its position, rotation and object id, and returns its index (-1 if none are free). */ s32 func_80044D48(s32 objectId, void *pos, void *rot, s16 scale, u16 flags, u8 layer) {
    s32 slotOffset;
    s32 slotIndex;
    void *slot;

    slotIndex = freeSlotListHead;
    if (slotIndex == -1) {
        return -1;
    }
    slotOffset = slotIndex * 0x54;
    freeSlotListHead = *(s32 *)(gSlotPool + slotOffset);
    *(s32 *)(gSlotPool + slotOffset) = activeSlotHead;
    activeSlotHead = slotIndex;
    slot = slotOffset + transformSlots;
    M2C_FIELD(slot, s32 *, 0x4C) = -1;
    M2C_FIELD(slot, u16 *, 0x20) = (u16) M2C_FIELD(rot, u16 *, 0);
    M2C_FIELD(slot, u16 *, 0x22) = (u16) M2C_FIELD(rot, u16 *, 2);
    M2C_FIELD(slot, u16 *, 0x24) = (u16) M2C_FIELD(rot, u16 *, 4);
    buildRotationMatrix(slot + 0x20, slot);
    M2C_FIELD(slot, u16 *, 0x28) = (u16) M2C_FIELD(pos, u16 *, 0);
    M2C_FIELD(slot, u16 *, 0x2A) = (u16) M2C_FIELD(pos, u16 *, 2);
    M2C_FIELD(slot, u16 *, 0x2C) = (u16) M2C_FIELD(pos, u16 *, 4);
    M2C_FIELD(slot, s32 *, 0x30) = objectId;
    M2C_FIELD(slot, s16 *, 0x3A) = 1;
    M2C_FIELD(slot, s16 *, 0x38) = 1;
    M2C_FIELD(slot, s16 *, 0x3C) = scale;
    M2C_FIELD(slot, u16 *, 0x3E) = flags;
    M2C_FIELD(slot, u8 *, 0x40) = layer;
    M2C_FIELD(slot, s32 *, 0x44) = 0;
    M2C_FIELD(slot, s32 *, 0x34) = 0;
    M2C_FIELD(slot, s8 *, 0x41) = 1;
    M2C_FIELD(slot, u8 *, 0x50) = 0xFF;
    return slotIndex;
}

