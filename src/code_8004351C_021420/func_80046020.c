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
extern char transformSlots[];

/* Stores the angles and position for a transform slot and rebuilds its rotation matrix from the angles. */ void func_80046020(s32 slotIndex, void *position, void *angles) {
    void *slot;

    slot = (slotIndex * 0x54) + transformSlots;
    M2C_FIELD(slot, u16 *, 0x20) = (u16) M2C_FIELD(angles, u16 *, 0);
    M2C_FIELD(slot, u16 *, 0x22) = (u16) M2C_FIELD(angles, u16 *, 2);
    M2C_FIELD(slot, u16 *, 0x24) = (u16) M2C_FIELD(angles, u16 *, 4);
    buildRotationMatrix(slot + 0x20, slot);
    M2C_FIELD(slot, u16 *, 0x28) = (u16) M2C_FIELD(position, u16 *, 0);
    M2C_FIELD(slot, u16 *, 0x2A) = (u16) M2C_FIELD(position, u16 *, 2);
    M2C_FIELD(slot, u16 *, 0x2C) = (u16) M2C_FIELD(position, u16 *, 4);
}

