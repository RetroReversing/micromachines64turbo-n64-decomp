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

M2C_UNK setGroupSlotState(s32, M2C_UNK);                /* extern */
s32 countGroupSlots(s32);                             /* extern */
extern s32 currentGroupSlot;

/* Releases the current group's pool slots: clears their state, waits until none remain, then clears currentGroupSlot */ void func_800312AC(void) {
    if (currentGroupSlot != 0) {
        setGroupSlotState(currentGroupSlot, 0);
        do {

        } while (countGroupSlots(currentGroupSlot) != 0);
    }
    currentGroupSlot = 0;
}

