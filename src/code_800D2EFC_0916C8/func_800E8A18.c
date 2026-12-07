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

extern void *gameState;
extern u8 groupSlotCounts[];
extern u8 groupSlotCountsAlt[];

/* Totals the slot counts of the first groupCount groups, using the alternate count table for two game states, and adds extraSlots. */ s32 func_800E8A18(s32 groupCount, s32 extraSlots) {
    s32 index;
    u8 total;
    s32 i;
    u8 stateByte;
    s32 slotCount;

    total = 0;
    i = 0;
    if (groupCount > 0) {
        stateByte = M2C_FIELD(gameState, u8 *, 0x70);
        do {
            index = i & 0xFF;
            if ((stateByte == 4) || (stateByte == 6)) {
                slotCount = *(groupSlotCountsAlt + index);
            } else {
                slotCount = *(groupSlotCounts + index);
            }
            total += slotCount;
            i += 1;
        } while ((i & 0xFF) < groupCount);
    }
    return (total & 0xFF) + extraSlots;
}

